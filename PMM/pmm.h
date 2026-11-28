#define MAX_OBJ 500
#define MAX_MOC 50

const int PESO_CAP = 100;
const int PESO_DUP = 100;

typedef struct tSolucao{
    int vet_pesos[MAX_MOC];
    int vet_sol[MAX_OBJ];
    int fo;
}Solucao;

typedef struct tSolucaoBIN{
    int mat_sol[MAX_MOC][MAX_OBJ];
    int fo;
}SolucaoBIN;


int num_obj;
int num_moc;
int vet_val_obj[MAX_OBJ];
int vet_pes_obj[MAX_OBJ];
int vet_cap_moc[MAX_MOC];
int vet_ind_obj_ord[MAX_OBJ];


void grasp(int lrc, float tem_max, Solucao& s,
           float& tem_exe, float& tem_mel, int& qtd_sol);

void simann(float alfa, int sa_max, float temp_ini, 
            float temp_fin, float tem_max, Solucao& s,
            float& tem_exe, float& tem_mel, int& qtd_sol);

void heu_bl_rand(Solucao& s, const int iter);
void heu_bl_mm(Solucao& s);
void heu_bl_pm(Solucao& s);
void heu_bl_pm_nd(Solucao& s);

void gerar_vizinha(Solucao& s);
void heu_con_ale(Solucao& s);
void heu_con_gul(Solucao& s);
void heu_con_ale_gul(Solucao& s, const double per_ale);
void ordenar_objetos();


void calcular_FO(Solucao& s);
void escrever_sol(Solucao& s);
void calcular_FOBIN(SolucaoBIN& s);
void escrever_solBIN(SolucaoBIN& s);
void testar_dados(char* arq);
void ler_dados(char* arq);
