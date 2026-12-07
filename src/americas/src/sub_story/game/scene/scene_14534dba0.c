#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534dba0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"

void sub_14534dba0(struct s_14534dba0_0 *a1, void *a2, uint32_t a3, void *a4)
{
    int32_t v1, v7, v16, v24, v27, v37;
    void *v2, *v3, *v5, *v6, *v17, *v28, *v33, *v68;
    uint64_t v4, v8, v9, v10, v11, v12, v15, v19, v25, v30, v44, v64;
    uint16_t v13;
    int16_t v14, v18, v29;
    v256_t v20, v26, v31;
    uint128_t v21, v22, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67;
    struct s_144da5a50_0 *v23;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_cc;
    uint8_t local_c8[48];

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x1d8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1 + 416;
    v4 = (uint64_t)v2 + (uint64_t)(uint32_t)v1 * 48 + 48;
    v5 = v2 + (int64_t)v1 * 96;
    v6 = v5 + 48;
    v7 = a1->f0x1d4_32;
    v8 = (uint64_t)v5 + ((int64_t)v7 << 2) + 48;
    v9 = 0;
    v10 = (uint64_t)v5 + ((uint64_t)(uint32_t)v7 << 1) + 48;
    do {
        v11 = *(uint16_u *)(a4 + (v9 << 1));
        v12 = v11 << 1;
        v13 = *(uint16_u *)(v6 + v12);
        if (v13 != 0xffff) {
            v14 = v13;
        } else {
            v11 = *(int16_u *)(v10 + v12);
            v14 = *(uint16_u *)(v6 + (v11 << 1));
        }
        if ((*(uint32_u *)(v8 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1) {
            local_e8 = v10;
            local_e0 = (uint64_t)a2;
            local_d8 = (uint64_t)a4;
            local_f0 = (uint64_t)a1;
            v15 = (uint32_t)v11;
            for (;;) {
                if ((uint32_t)v15 != 0) goto continue_14534de08;
                v16 = a1->f0x1d8_32;
                v17 = (void *)a1->f0x0_64;
                v18 = *(uint16_u *)(v17 + (int64_t)v16 * 96 + 48);
                if (v18 == -1) {
                    sub_144da5ae0(local_f0, local_c8, 0);
                } else {
                    v19 = (int64_t)v18 * 48 + ((uint64_t)v17 + (uint64_t)(uint32_t)v16 * 48);
                    v20 = *(v256_u *)(v19 + 48);
                    *(v256_u *)&local_c8[16] = *(v256_u *)(v19 + 64);
                    *(v256_u *)local_c8 = v20;
                }
                v21 = *(uint128_t *)local_c8;
                a1 = (struct s_14534dba0_0 *)local_f0;
                v22 = *(uint128_t *)&local_c8[16];
                a2 = (void *)local_e0;
                a4 = (void *)local_d8;
                break;
            continue_14534de08:
                v23 = (struct s_144da5a50_0 *)local_f0;
                local_cc = v15;
                v15 = sub_144da5a50(v23, (uint32_t)v15);
                a1 = (struct s_14534dba0_0 *)local_f0;
                if (!((*(uint32_u *)(v8 + ((uint64_t)((uint32_t)v15 >> 5) << 2)) >> ((uint32_t)v15 & 0x1f)) & 1)) {
                    v24 = local_cc;
                    if (v24 == -1) {
                        a4 = (void *)local_d8;
                        v25 = a1->f0x0_64 + (uint64_t)a1->f0x1d8_32 * 48;
                        v26 = *(v256_u *)v25;
                        a2 = (void *)local_e0;
                        *(v256_u *)&local_c8[16] = *(v256_u *)(v25 + 16);
                        *(v256_u *)local_c8 = v26;
                    } else {
                        v27 = a1->f0x1d8_32;
                        v28 = (void *)a1->f0x0_64;
                        v29 = *(uint16_u *)(v28 + (int64_t)v27 * 96 + ((int64_t)v24 << 1) + 48);
                        a2 = (void *)local_e0;
                        if (v29 == -1) {
                            sub_144da5ae0(local_f0, local_c8, (uint32_t)v24);
                            a1 = (struct s_14534dba0_0 *)local_f0;
                            a2 = (void *)local_e0;
                        } else {
                            v30 = (int64_t)v29 * 48 + ((uint64_t)v28 + (uint64_t)(uint32_t)v27 * 48);
                            v31 = *(v256_u *)(v30 + 48);
                            *(v256_u *)&local_c8[16] = *(v256_u *)(v30 + 64);
                            *(v256_u *)local_c8 = v31;
                        }
                        a4 = (void *)local_d8;
                    }
                    v21 = *(uint128_t *)local_c8;
                    v22 = *(uint128_t *)&local_c8[16];
                    break;
                }
            }
            v32 = 0;
            v10 = local_e8;
        } else {
            v33 = (void *)(v4 + (int64_t)v14 * 48);
            v21 = *(uint128_t *)v33;
            v32 = *(uint128_t *)(v33 + 32);
            v22 = *(uint128_t *)(v33 + 16);
        }
        v34 = v_fadd32x4(v21, v21);
        v35 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
        v36 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v37 = a1->f0x1d0_32;
        v38 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v39 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v41 = v_fmuladd32x4(v38, v34, v_fmul32x4(v39, v35));
        v42 = v_fmuladd32x4(v_fneg32x4(v35), v40, v_fmul32x4(v36, v34));
        v43 = v_fmuladd32x4(v_fneg32x4(v40), v38, v_fneg32x4(v_fmuladd32x4(v36, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v44 = *(uint64_u *)(v37 <= (int32_t)v11 ? (uint64_t)v3 : a1->f0x18_64 + 48) + ((int64_t)(int32_t)((uint32_t)v11 - (v37 > (int32_t)v11 ? 0 : v37)) << 6);
        v45 = *(uint32_u *)(v44 + 24);
        v46 = *(uint32_u *)(v44 + 56);
        v47 = *(uint32_u *)(v44 + 8);
        v48 = (uint32_t)v32;
        v49 = *(uint32_u *)(v44 + 40);
        v50 = v_fmul32x4(v_shuffle32x4(v42, v_shuffle32x4(v43, v41, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v48, v48, 0, 0, 0, 0));
        v51 = v_fmul32x4(v_shuffle32x4(v43, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v32, v32, 2, 2, 6, 6));
        v52 = *(uint32_u *)v44;
        v53 = v_fmul32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v32, v32, 1, 1, 5, 5));
        v54 = *(uint32_u *)(v44 + 4);
        v55 = *(uint32_u *)(v44 + 16);
        v56 = v_fmuladd32x4(v51, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50)));
        v57 = *(uint32_u *)(v44 + 20);
        v58 = *(uint32_u *)(v44 + 32);
        v59 = v_fmuladd32x4(v51, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v50)));
        v60 = *(uint32_u *)(v44 + 36);
        v61 = *(uint32_u *)(v44 + 48);
        v62 = v_fmuladd32x4(v51, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v50)));
        v63 = *(uint32_u *)(v44 + 52);
        v64 = v9 + 1;
        v65 = v_shuffle32x4(v56, v62, 0, 4, 1, 5);
        v66 = v_fmuladd32x4(v51, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v22)));
        v67 = v_shuffle32x4(v59, v66, 0, 4, 1, 5);
        v68 = a2 + v9 * 48;
        *(uint128_t *)v68 = v_shuffle32x4(v65, v67, 0, 4, 1, 5);
        *(uint128_t *)(v68 + 16) = v_shuffle32x4(v65, v67, 2, 6, 3, 7);
        *(uint128_t *)(v68 + 32) = v_shuffle32x4(v_shuffle32x4(v56, v62, 2, 6, 3, 7), v_shuffle32x4(v59, v66, 2, 6, 3, 7), 0, 4, 1, 5);
        v9 = v64;
    } while (v9 != a3);
    return;
}
