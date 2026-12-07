#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144831840.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void *sub_144831840(struct s_144831840_0 *a1, void *a2, struct s_144831840_2 *a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59;
    void *v2, *v4, *v8;
    uint64_t v3, v5, v6;
    uint32_t v24, v29;
    uint8_t v30, v31, v32, v33, v34;
    uint8_t local_138[48];
    uint8_t local_108[48];
    uint8_t local_d8[48];

    v1 = a5;
    if (a1->f0x150_8 != 1) {
        v2 = (void *)a1->f0x20_64;
        VCALL(v2, 9)(v2, local_138, a4, v1);
        v3 = (uint64_t)local_138;
    } else {
        if (a1->f0x80_8 == 0) {
            if (a1->f0x50_8 == 0) {
                v4 = (void *)a1->f0x20_64;
                VCALL(v4, 9)(v4, local_138, a4, v1);
                v3 = (uint64_t)local_138;
                goto L_b7;
            }
            v5 = 96;
            v6 = 112;
        } else {
            v5 = 144;
            v6 = 160;
        }
        v7 = *(uint128_t *)((void *)a1 + 208);
        v8 = (void *)a1 + v5;
        v9 = *(uint128_t *)v8;
        v10 = *(uint128_t *)((void *)a1 + 192);
        v11 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v12 = v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7));
        v13 = v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v11));
        v14 = v_fadd32x4(v13, v13);
        v15 = *(uint32_u *)(v8 + 4);
        v16 = *(uint32_u *)(v8 + 12);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = *(uint32_u *)(v8 + 8);
        v19 = *(uint32_u *)v8;
        v20 = v_fadd32x4(v_fmuladd32x4(v17, v14, v_fadd32x4(v7, *(uint128_u *)((void *)a1 + v6))), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7), v11)));
        v21 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = v_shuffle32x4(v21, v10, 0, 5, 2, 7);
        v23 = v_shuffle32x4(v21, v10, 4, 1, 2, 7);
        *(uint128_t *)local_138 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle64x2(v10, v21, 1, 2), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_fmul32x4(v10, v17))));
        *(uint64_u *)&local_138[16] = v20;
        *(uint32_u *)&local_138[24] = (uint32_t)(v20 >> 64);
        *(uint64_u *)&local_138[28] = 0x3f80000000000000;
        *(uint64_u *)&local_138[36] = 0x3f8000003f800000;
        *(uint32_u *)&local_138[44] = 0;
        v24 = a1->f0x16c_32;
        v25 = *(uint128_t *)((void *)a3 + 48);
        v26 = *(uint128_t *)a3;
        v27 = *(uint128_t *)((void *)a3 + 16);
        v28 = *(uint128_t *)((void *)a3 + 32);
        v29 = a1->f0x170_32;
        v30 = a1->f0x176_8;
        v31 = a1->f0x179_8;
        v32 = a1->f0x178_8;
        v33 = a1->f0x177_8;
        v34 = a1->f0x175_8;
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v25);
        v37 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
        v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
        v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v41 = rsqrtps(v40);
        v42 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
        v43 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 4);
        v45 = v_fadd32x4(v42, v44);
        v46 = v_fsub32x4(v42, v44);
        v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v48 = a3->f0x28_32;
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        v50 = v_shuffle32x4(v45, v46, 1, 0, 4, 6);
        v51 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
        v52 = (uint32_t)v47;
        v53 = a3->f0x0_32;
        v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v55 = a3->f0x14_32;
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = (uint32_t)v_fcmp_olt32x4(0, v39);
        *(uint128_t *)local_108 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v49) & v_fcmp_olt32x4(v56, v49), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v50, v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v56), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v50, 0, 2, 4, 6), v40, 4, 1, 2, 3)))));
        *(uint64_u *)&local_108[16] = v36;
        *(uint32_u *)&local_108[24] = (uint32_t)(v36 >> 64);
        *(uint64_u *)&local_108[28] = 0x3f80000000000000;
        *(uint64_u *)&local_108[36] = 0x3f8000003f800000;
        *(uint32_u *)&local_108[44] = 0;
        sub_14217d190((void *)a1 + 384, local_d8, v1, local_108, v24, v29, local_138, v34, v30, v33, v32, v31);
        v3 = (uint64_t)local_d8;
    }
L_b7:
    v58 = *(uint128_u *)(v3 + 20);
    v59 = *(uint32_u *)(v3 + 16);
    *(uint128_t *)a2 = *(uint128_t *)v3;
    *(uint128_t *)(a2 + 16) = v_shuffle32x4(v_shuffle32x4(insert128(v59, (uint64_t)v58, 64, 64), v58, 0, 2, 5, 7), v59, 0, 1, 2, 4);
    return a2;
}
