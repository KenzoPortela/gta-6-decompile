#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145592820.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"

void sub_145592820(struct s_145592820_0 *a1, void *a2, void *a3, uint8_t a4)
{
    int32_t v1, v15;
    uint32_t v2, v5, v6, v11, v12, v24, v46, v62, v63;
    void *v3, *v14, *v16, *v27;
    uint128_t v4, v7, v8, v9, v10, v21, v22, v23, v30, v31, v32, v33, v38, v39, v40, v41, v42, v43, v44,
        v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    int64_t v13;
    uint64_t v17, v19, v35;
    int16_t v18, v26, v34;
    v256_t v20, v28, v29, v36, v37;
    bool v25;
    uint8_t local_118[48];

    v1 = a1->f0x1d4_32;
    if (a4 != 0) {
        v2 = 0;
        v3 = a3 + 4;
        while ((uint32_t)v1 != v2) {
            sub_144e35140(a1, v2, local_118);
            v4 = *(uint128_t *)local_118;
            v5 = *(uint16_u *)(v3 - 2);
            v6 = v2 + 1;
            v7 = v_fmul32x4(v4, v4);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = rsqrtps(v9);
            *(uint128_t *)(a2 + (((v5 & 0x7fff) + ((uint64_t)(v5 >> 15) << 2)) << 2)) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4);
            v11 = *(uint16_u *)(v3 - 4);
            *(uint128_t *)(a2 + (((v11 & 0x7fff) + ((uint64_t)(v11 >> 15) << 2)) << 2)) = *(uint128_t *)&local_118[16];
            v12 = *(uint16_u *)v3;
            *(uint128_t *)(a2 + (((v12 & 0x7fff) + ((uint64_t)(v12 >> 15) << 2)) << 2)) = *(uint128_t *)&local_118[32];
            v2 = v6;
            v3 = v3 + 12;
        }
    } else {
        if (v1 < 1) {
            return;
        }
        v13 = 0;
        v14 = a3 + 6;
        do {
            v15 = a1->f0x1d8_32;
            v16 = (void *)a1->f0x0_64;
            v17 = (int64_t)v15 * 96 + (uint64_t)v16;
            v18 = *(uint16_u *)(v17 + (v13 << 1) + 48);
            if (v18 == -1) {
                sub_144da5ae0(a1, local_118, (uint32_t)v13);
            } else {
                v19 = (int64_t)v18 * 48 + ((uint64_t)(uint32_t)v15 * 48 + (uint64_t)v16);
                v20 = *(v256_u *)(v19 + 48);
                *(v256_u *)&local_118[16] = *(v256_u *)(v19 + 64);
                *(v256_u *)local_118 = v20;
            }
            v21 = *(uint128_t *)local_118;
            v22 = *(uint128_t *)&local_118[16];
            v23 = *(uint128_t *)&local_118[32];
            v24 = (uint32_t)*(uint16_u *)v14 & 0x7ff;
            v25 = v24 == 2047;
            v26 = v25 ? 0xffff : v24;
            if (v25) {
                v27 = v16 + (uint64_t)(uint32_t)v15 * 48;
                v28 = *(v256_u *)v27;
                v29 = *(v256_u *)(v27 + 16);
                v30 = trunc128_256(v29);
                v31 = extract128_256(v29, 128);
                v32 = trunc128_256(v28);
                v33 = extract128_256(v28, 128);
            } else {
                v34 = *(uint16_u *)(v17 + ((uint64_t)v24 << 1) + 48);
                if (v34 == -1) {
                    sub_144da5ae0(a1, local_118, (uint32_t)v26);
                    goto continue_b9;
                }
                v35 = (int64_t)v34 * 48 + ((uint64_t)v16 + (uint64_t)(uint32_t)v15 * 48);
                v36 = *(v256_u *)(v35 + 48);
                v37 = *(v256_u *)(v35 + 64);
                v30 = trunc128_256(v37);
                v31 = extract128_256(v37, 128);
                v32 = trunc128_256(v36);
                v33 = extract128_256(v36, 128);
            }
            *(v256_u *)&local_118[16] = concat256_128(v31, v30);
            *(v256_u *)local_118 = concat256_128(v33, v32);
        continue_b9:
            v38 = *(uint128_t *)local_118;
            v39 = *(uint128_t *)&local_118[32];
            v40 = v_fsub32x4(v22, *(uint128_u *)&local_118[16]);
            v41 = *(uint32_u *)&local_118[12];
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = *(uint32_u *)local_118;
            v44 = *(uint32_u *)&local_118[4];
            v45 = *(uint32_u *)&local_118[8];
            v46 = *(uint16_u *)(v14 - 4);
            v13 = v13 + 1;
            v47 = v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38, 0, 1, 2, 7);
            v48 = rcpps(v39);
            v49 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v48, u128(0xbf800000bf800000, 0xbf800000bf800000))), v48, v48) & v_fcmp_une32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39);
            v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
            v51 = v_fneg32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7));
            v52 = v_fmuladd32x4(v51, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v50));
            v53 = v_fadd32x4(v52, v52);
            v54 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = v_shuffle32x4(v54, v21, 0, 5, 2, 7);
            v56 = v_shuffle32x4(v54, v21, 4, 1, 2, 7);
            v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0)), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_shuffle64x2(v21, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v21, v42))))));
            v58 = v_fmul32x4(v57, v57);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            *(uint128_t *)(a2 + (((v46 & 0x7fff) + ((uint64_t)(v46 >> 15) << 2)) << 2)) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
            v62 = *(uint16_u *)(v14 - 6);
            *(uint128_t *)(a2 + (((v62 & 0x7fff) + ((uint64_t)(v62 >> 15) << 2)) << 2)) = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v42, v53, v40), v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 0, 5, 7), v50))), v49);
            v63 = *(uint16_u *)(v14 - 2);
            *(uint128_t *)(a2 + (((v63 & 0x7fff) + ((uint64_t)(v63 >> 15) << 2)) << 2)) = v_fmul32x4(v23, v49);
            v14 = v14 + 12;
        } while (v13 < (int32_t)a1->f0x1d4_32);
    }
    return;
}
