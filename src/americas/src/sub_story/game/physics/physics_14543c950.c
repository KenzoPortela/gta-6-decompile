#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543c950.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/physics/physics_14543f820.h"

void sub_14543c950(void *a1, void *a2, void *a3)
{
    void *v1, *v8, *v10, *v12, *v14, *v18, *v55, *v56, *v59, *v60, *v61;
    uint64_t v2, v16, v17, v82;
    uint128_t v3, v6, v7, v9, v11, v13, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v57, v58, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81;
    int32_t v4;
    struct s_14543c950_32 *v5;
    uint8_t v62;
    uint8_t local_208[64];
    uint8_t local_1c8[208];
    uint8_t local_f8[12];

    v1 = a1 + 16;
    *(uint64_u *)&local_208[56] = 0x100000000;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(local_208 + v2 + 56);
        v5 = *(ptr_u *)(a1 + ((int64_t)v4 << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(a3 + ((int64_t)v4 << 2));
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            *(uint128_t *)&local_1c8[192] = v3;
            v8 = v1 + ((int64_t)v4 << 7);
            v9 = *(uint128_t *)v8;
            v10 = v8 + 16;
            v11 = *(uint128_t *)v10;
            v12 = v8 + 32;
            v13 = *(uint128_t *)v12;
            v14 = v8 + 48;
            v15 = *(uint128_t *)v14;
            if ((v5->f0x26e_8 & 2) != 0) {
                v16 = (uint64_t)a1 + v4 + 384;
                v17 = *(uint8_t *)v16;
                *(ptr_u *)&local_208[48] = v5;
                v18 = *(ptr_u *)((void *)v5 + (v17 << 3) + 784);
                v19 = *(uint128_t *)(v18 + 64);
                v20 = *(uint128_t *)(v18 + 80);
                v21 = *(uint128_t *)(v18 + 96);
                v22 = *(uint128_t *)(v18 + 112);
                v23 = *(uint128_t *)(v18 + 144);
                v24 = *(uint128_t *)(v18 + 160);
                v25 = *(uint128_t *)(v18 + 176);
                v26 = *(uint128_t *)(v18 + 192);
                *(uint128_t *)&local_208[32] = *(uint128_t *)(v18 + 128);
                if ((v_fcmp_une32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v27 = *(uint128_t *)&local_208[32];
                    *(uint128_t *)&local_1c8[64] = v_fmul32x4(v19, v7);
                    *(uint128_t *)&local_1c8[80] = v_fmul32x4(v20, v7);
                    *(uint128_t *)&local_1c8[96] = v_fmul32x4(v7, v21);
                    *(uint128_t *)&local_208[32] = v_fmul32x4(v7, v27);
                    v23 = v_fmul32x4(v7, v23);
                    v22 = v_fmul32x4(v7, v22);
                    v24 = v_fmul32x4(v24, v7);
                    v25 = v_fmul32x4(v7, v25);
                    v26 = v_fmul32x4(v7, v26);
                } else {
                    *(uint128_t *)&local_1c8[64] = v19;
                    *(uint128_t *)&local_1c8[80] = v20;
                    *(uint128_t *)&local_1c8[96] = v21;
                }
                v28 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
                v29 = *(uint128_t *)&local_208[32];
                v30 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
                v31 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
                v32 = v_shuffle32x4(v28, v30, 0, 4, 1, 5);
                v33 = v_shuffle32x4(v28, v30, 2, 6, 3, 7);
                v34 = (uint32_t)v9;
                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                v36 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
                *(uint128_t *)&local_1c8[160] = v35;
                v37 = (uint32_t)v11;
                v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                *(uint128_t *)&local_1c8[176] = v36;
                *(uint128_t *)&local_1c8[128] = v38;
                v39 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
                v40 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
                *(uint128_t *)&local_1c8[144] = v40;
                v41 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
                v42 = (uint32_t)v15;
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                *(uint128_t *)&local_1c8[112] = v41;
                v44 = (uint32_t)v13;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
                v47 = *(uint128_t *)&local_1c8[64];
                v48 = *(uint128_t *)&local_1c8[80];
                v49 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
                v50 = v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v51 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
                v52 = v_fmuladd32x4(v51, v50, v_fmuladd32x4(v46, v33, v_fmuladd32x4(v32, v45, v_fmuladd32x4(v39, v26, v_fmuladd32x4(v36, v25, v_fmul32x4(v24, v35))))));
                v53 = v_fmuladd32x4(v49, v50, v_fmuladd32x4(v31, v33, v_fmuladd32x4(v43, v32, v_fmuladd32x4(v41, v26, v_fmuladd32x4(v40, v25, v_fmul32x4(v24, v38))))));
                v54 = *(uint128_t *)&local_1c8[96];
                v55 = v8 + 64;
                *(uint128_t *)v55 = v52;
                v56 = v8 + 80;
                *(uint128_t *)v56 = v53;
                v57 = v_fmuladd32x4(v23, *(uint128_u *)&local_1c8[112], v_fmuladd32x4(v29, *(uint128_u *)&local_1c8[144], v_fmuladd32x4(v22, *(uint128_u *)&local_1c8[128], v_fmuladd32x4(v49, v54, v_fmuladd32x4(v31, v48, v_fmul32x4(v47, v43))))));
                v58 = v_fmuladd32x4(v23, v39, v_fmuladd32x4(v29, *(uint128_u *)&local_1c8[176], v_fmuladd32x4(v22, *(uint128_u *)&local_1c8[160], v_fmuladd32x4(v54, v51, v_fmuladd32x4(v48, v46, v_fmul32x4(v47, v45))))));
                v59 = v8 + 96;
                *(uint128_t *)v59 = v58;
                v60 = v8 + 112;
                *(uint128_t *)v60 = v57;
                *(uint128_t *)local_1c8 = *(uint128_t *)a1;
                if ((uint8_t)sub_14543f820(local_1c8, a3, (uint32_t)v4) != 0) {
                    *(uint128_t *)local_1c8 = *(uint128_t *)v55;
                    *(uint128_t *)&local_1c8[16] = *(uint128_t *)v59;
                    v61 = (void *)(*(uint64_u *)&local_208[48] + 768);
                    *(uint128_t *)&local_1c8[32] = *(uint128_t *)v56;
                    *(uint128_t *)&local_1c8[48] = *(uint128_t *)v60;
                    v62 = *(uint8_t *)v16;
                    *(ptr_u *)local_f8 = local_1c8;
                    *(uint32_u *)&local_f8[8] = 2;
                    sub_14543ab80(v61, local_f8, v62);
                    v52 = *(uint128_t *)local_1c8;
                    v53 = *(uint128_t *)&local_1c8[32];
                    *(uint128_t *)v55 = v52;
                    *(uint128_t *)v56 = v53;
                    v58 = *(uint128_t *)&local_1c8[16];
                    v57 = *(uint128_t *)&local_1c8[48];
                    *(uint128_t *)v59 = v58;
                    *(uint128_t *)v60 = v57;
                    v9 = *(uint128_t *)v8;
                    v11 = *(uint128_t *)v10;
                    v15 = *(uint128_t *)v14;
                    v13 = *(uint128_t *)v12;
                }
            } else {
                v63 = (uint128_t)as_u32(as_f32((uint32_t)v7) * v5->f0x2c_f32);
                v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                sub_1451987d0(v5, local_1c8);
                v65 = v_fmul32x4(v7, *(uint128_u *)local_1c8);
                v66 = v_fmul32x4(v7, *(uint128_u *)&local_1c8[16]);
                v67 = v_fmul32x4(v7, *(uint128_u *)&local_1c8[32]);
                v68 = (uint32_t)v13;
                v69 = (uint32_t)v15;
                v52 = v_fmul32x4(v9, v64);
                v53 = v_fmul32x4(v11, v64);
                *(uint128_t *)(v8 + 64) = v52;
                *(uint128_t *)(v8 + 80) = v53;
                v58 = v_fmuladd32x4(v67, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
                v57 = v_fmuladd32x4(v67, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v66, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
                *(uint128_t *)(v8 + 96) = v58;
                *(uint128_t *)(v8 + 112) = v57;
            }
            v70 = v_shuffle32x4(v_fmul32x4(v9, v52), 0, 0, 1, 2, 7);
            v71 = v_shuffle32x4(v_fmul32x4(v53, v9), 0, 0, 1, 2, 7);
            v72 = v_shuffle32x4(v_fmul32x4(v11, v53), 0, 0, 1, 2, 7);
            v73 = v_shuffle32x4(v_fmul32x4(v15, v57), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
            v75 = v_shuffle32x4(v_fmul32x4(v11, v52), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v72, 0, 2, 4, 6), v_shuffle32x4(v75, v72, 1, 3, 5, 7));
            v77 = v_shuffle32x4(v_fmul32x4(v13, v57), 0, 0, 1, 2, 7);
            v78 = v_shuffle32x4(v_fmul32x4(v13, v58), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v77, 0, 2, 4, 6), v_shuffle32x4(v78, v77, 1, 3, 5, 7));
            v80 = v_shuffle32x4(v_fmul32x4(v15, v58), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v80, v73, 0, 2, 4, 6), v_shuffle32x4(v80, v73, 1, 3, 5, 7));
            v3 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v74, v76, 0, 2, 4, 6), v_shuffle32x4(v74, v76, 1, 3, 5, 7)), *(uint128_u *)&local_1c8[192]), v_fadd32x4(v_shuffle32x4(v79, v81, 0, 2, 4, 6), v_shuffle32x4(v79, v81, 1, 3, 5, 7)));
        }
        v82 = v2 + 4;
        if (v2 == 4) {
            *(uint128_t *)a2 = v3;
            return;
        }
        v2 = v82;
    }
}
