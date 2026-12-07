#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141666be0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/physics/physics_140bdab70.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/text/text_1410fbc80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141666be0(struct s_141666be0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v4, *v5, *v22, *v23, *v24, *v25, *v80, *v85;
    struct s_141666be0_32 *v2;
    v256_t v3;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint16_t v81;
    uint64_t v82, v84;
    int64_t v83;
    uint8_t local_138[64];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm13;
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (void *)a1->f0x38_64;
    v2 = (struct s_141666be0_32 *)sub_140db71e0(a1, a3);
    v3 = *(v256_u *)a2;
    v4 = a2 + 32;
    v5 = (void *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)(v1 + ((uint64_t)a3 << 2)) * 608);
    *(v256_u *)(v5 + 112) = *(v256_u *)v4;
    *(v256_u *)(v5 + 80) = v3;
    v6 = *(uint128_t *)a2;
    v7 = *(uint32_u *)(v5 + 16);
    v8 = *(uint128_t *)(a2 + 16);
    v9 = *(uint32_u *)(v5 + 20);
    v10 = *(uint128_t *)v4;
    v11 = *(uint32_u *)(v5 + 24);
    v12 = *(uint32_u *)(v5 + 40);
    v13 = *(uint32_u *)(v5 + 56);
    v14 = *(uint32_u *)(v5 + 72);
    v15 = *(uint32_u *)(v5 + 32);
    v16 = *(uint32_u *)(v5 + 36);
    v17 = *(uint32_u *)(v5 + 48);
    v18 = *(uint32_u *)(v5 + 52);
    v19 = *(uint32_u *)(v5 + 64);
    v20 = v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(a2 + 48));
    v21 = *(uint32_u *)(v5 + 68);
    v22 = v5 + 240;
    *(uint128_t *)v22 = v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0))));
    v23 = v5 + 256;
    *(uint128_t *)v23 = v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v24 = v5 + 272;
    *(uint128_t *)v24 = v_fmuladd32x4(v10, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v6, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v25 = v5 + 288;
    *(uint128_t *)v25 = v_fmuladd32x4(v10, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20));
    sub_1410fbc80(local_138, v5, v2);
    v26 = *(uint128_t *)((void *)v2 + 112);
    v27 = *(uint128_t *)v22;
    v28 = *(uint128_t *)((void *)v2 + 128);
    v29 = *(uint128_t *)((void *)v2 + 144);
    v30 = *(uint128_t *)v23;
    v31 = *(uint128_t *)v24;
    v32 = v_fsub32x4(*(uint128_t *)v25, *(uint128_u *)((void *)v2 + 160));
    v33 = v_shuffle32x4(v_fmul32x4(v27, v26), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v27, v28), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v27, v29), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v30, v26), 0, 0, 1, 2, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v30, v28), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v30, v29), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v31, v26), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v31, v28), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v31, v29), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
    v46 = v_shuffle32x4(v_fmul32x4(v32, v26), 0, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v_fmul32x4(v32, v28), 0, 0, 1, 2, 7);
    v48 = v_shuffle32x4(v_fmul32x4(v32, v29), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v46, v47, 0, 2, 4, 6), v_shuffle32x4(v46, v47, 1, 3, 5, 7));
    v51 = *(uint128_t *)local_138;
    v52 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
    v54 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7)), *(uint128_u *)&local_138[48]);
    v55 = *(uint128_t *)&local_138[16];
    v56 = v_fadd32x4(v_shuffle32x4(v53, v44, 0, 2, 4, 6), v_shuffle32x4(v53, v44, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
    v58 = v_shuffle32x4(v_fmul32x4(v51, v52), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v57, v45, 0, 2, 4, 6), v_shuffle32x4(v57, v45, 1, 3, 5, 7));
    v60 = *(uint128_t *)&local_138[32];
    v61 = v_shuffle32x4(v_fmul32x4(v55, v52), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v_fmul32x4(v51, v56), 0, 0, 1, 2, 7);
    v63 = v_shuffle32x4(v_fmul32x4(v55, v56), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v51, v59), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v_fmul32x4(v55, v59), 0, 0, 1, 2, 7);
    v66 = v_shuffle32x4(v_fmul32x4(v51, v54), 0, 0, 1, 2, 7);
    v67 = v_shuffle32x4(v_fmul32x4(v54, v55), 0, 0, 1, 2, 7);
    v68 = v_shuffle32x4(v_fmul32x4(v60, v52), 0, 0, 1, 2, 7);
    v69 = v_shuffle32x4(v_fmul32x4(v60, v56), 0, 0, 1, 2, 7);
    v70 = v_shuffle32x4(v_fmul32x4(v60, v59), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v_fmul32x4(v54, v60), 0, 0, 1, 2, 7);
    v72 = v_fadd32x4(v_shuffle32x4(v66, v67, 0, 2, 4, 6), v_shuffle32x4(v66, v67, 1, 3, 5, 7));
    v73 = v_fadd32x4(v_shuffle32x4(v68, v61, 0, 2, 4, 6), v_shuffle32x4(v68, v61, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v58, v61, 0, 2, 4, 6), v_shuffle32x4(v58, v61, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v71, v67, 0, 2, 4, 6), v_shuffle32x4(v71, v67, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v62, v63, 0, 2, 4, 6), v_shuffle32x4(v62, v63, 1, 3, 5, 7));
    *(uint128_t *)local_f8 = v_fadd32x4(v_shuffle32x4(v74, v73, 0, 2, 4, 6), v_shuffle32x4(v74, v73, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v69, v63, 0, 2, 4, 6), v_shuffle32x4(v69, v63, 1, 3, 5, 7));
    v78 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[16] = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v70, v65, 0, 2, 4, 6), v_shuffle32x4(v70, v65, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[32] = v_fadd32x4(v_shuffle32x4(v78, v79, 0, 2, 4, 6), v_shuffle32x4(v78, v79, 1, 3, 5, 7));
    *(uint128_t *)&local_f8[48] = v_fadd32x4(v_shuffle32x4(v72, v75, 0, 2, 4, 6), v_shuffle32x4(v72, v75, 1, 3, 5, 7));
    v80 = v5 + 8;
    v81 = *(uint16_u *)v80;
    if (v81 == 0) {
        v82 = 0;
        v83 = 0;
    } else {
        v84 = (uint32_t)v81 << 4;
        __chkstk();
        v82 = (uint64_t)local_138 - v84;
        v83 = v81;
    }
    v85 = v5 + 12;
    sub_140bdab70(v2, *(uint32_u *)v85, v82, v83);
    sub_1401cefd0(v2->f0x108_64, *(uint64_u *)(v2->f0x2f8_64 + 8), *(uint32_u *)v85, local_f8);
    sub_1401cf010(v2, *(uint32_u *)v85, v82, *(uint16_u *)v80);
    return;
}
