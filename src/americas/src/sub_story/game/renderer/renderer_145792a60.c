#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145792a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/network/network_141a53810.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int8_t sub_145792a60(struct s_145792a60_0 *a1, struct s_145792a60_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v11, v15, v17, v21, v25, v29, v30, v35, v39, v46, v52, v53;
    uint16_t v3, v4, v9, v10, v49;
    uint8_t v5, v33, v48;
    struct s_145792a60_34 *v6;
    uint32_t v7, v8, v16, v19, v23, v27, v32, v34, v47, v50, v51;
    struct s_145792a60_1 *v12;
    int32_t v13, v14, v18, v36, v40, v41, v42;
    bool v20, v24, v28, v31;
    struct s_145792a60_35 *v22;
    struct s_145792a60_36 *v26;
    float v37, v38, v64;
    struct s_145792a60_32 *v43;
    struct s_145792a60_33 *v44;
    uint128_t v45, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66;
    uint8_t local_2b2;
    uint8_t local_2b1;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint8_t local_2a4[12];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[45];
    uint32_t local_1b8;
    uint8_t local_1b4[10];

    v1 = sub_144f85630(a2->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(*(uint16_u *)v1, *(uint16_u *)(v1 + 8)) == 0) {
        return 0;
    }
    v2 = sub_144f85630(a1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14198f770(a2, 0.1f) == 0) {
        return 0;
    }
    sub_141a54de0(&local_1b8);
    v3 = *(uint16_u *)v2;
    v4 = *(uint16_u *)(v2 + 8);
    if ((uint8_t)sub_144eb5740(v3, v4) == 0) {
        sub_14064c4e0(&local_1b8);
        v5 = a1->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000;
        local_1b8 = (((uint32_t)v5 & 0x1f) << 17) | v7 | v8;
        sub_1406492d0(&local_1b8, ((uint64_t)v8 & 0xffffffffffffff00) | 1, 0);
        v9 = *(uint16_u *)local_1b4;
        v10 = *(uint16_u *)&local_1b4[8];
        v2 = (uint64_t)local_1b4;
    } else {
        v9 = v3;
        v10 = v4;
    }
    if ((uint8_t)sub_144eb5740(v9, v10) == 0) {
        return 0;
    }
    v11 = sub_144fe3840(a2, 0);
    v12 = (struct s_145792a60_1 *)sub_1416417c0(v2, v1, local_2a4, &local_2ac);
    if ((uint8_t)(uint64_t)v12 != 0) {
        if (a3 == 0) {
            return 1;
        }
        v13 = *(uint32_u *)local_2a4;
        v14 = local_2ac;
        if (((v14 > 0) & (v13 > 0)) != 1) {
            v15 = v2 + ((int64_t)v13 << 3);
            v16 = *(uint32_u *)v15;
            v17 = sub_144eb6c10(v2);
            v18 = local_2ac;
            if (v13 < (int32_t)((uint32_t)v17 - 1)) {
                if (v18 < (int32_t)((uint32_t)sub_144eb6c10(v1) - 1)) {
                    v19 = *(uint32_u *)(v15 + 8);
                    v20 = v19 == *(uint32_u *)(v1 + ((int64_t)v18 << 3) + 8);
                    v21 = v19;
                    v12 = (struct s_145792a60_1 *)((v21 & 0xffffffffffffff00) | (uint8_t)v20);
                    goto L_b36;
                }
            }
            if (v13 >= 1) {
                if (v18 < (int32_t)((uint32_t)sub_144eb6c10(v1) - 1)) {
                    v22 = (struct s_145792a60_35 *)sub_1451b68d0(*(uint64_u *)&g_14a9e88c0, v16, *(uint32_u *)(v1 + ((int64_t)v18 << 3) + 8));
                    if (v22 == NULL) {
                        v12 = NULL;
                        goto L_b36;
                    }
                    v23 = v22->f0x14_32;
                    v24 = v23 == *(uint32_u *)(v15 - 8);
                    v25 = v23;
                    v12 = (struct s_145792a60_1 *)((v25 & 0xffffffffffffff00) | (uint8_t)v24);
                    goto L_b36;
                }
            }
            if (v18 < 1) {
                v12 = NULL;
            } else if (v13 >= (int32_t)((uint32_t)sub_144eb6c10(v2) - 1)) {
                v12 = NULL;
            } else {
                v26 = (struct s_145792a60_36 *)sub_1451b68d0(*(uint64_u *)&g_14a9e88c0, v16, *(uint32_u *)(v15 + 8));
                if (v26 == NULL) {
                    v12 = NULL;
                } else {
                    v27 = v26->f0x14_32;
                    v28 = v27 == *(uint32_u *)(v1 + ((int64_t)(int32_t)local_2ac << 3) - 8);
                    v29 = v27;
                    v12 = (struct s_145792a60_1 *)((v29 & 0xffffffffffffff00) | (uint8_t)v28);
                }
            }
        } else {
            v30 = (uint32_t)(v14 - 1);
            v31 = *(uint32_u *)(v2 + ((uint64_t)(uint32_t)(v13 - 1) << 3)) == *(uint32_u *)(v1 + (v30 << 3));
            v12 = (struct s_145792a60_1 *)((v30 & 0xffffffffffffff00) | (uint8_t)v31);
        }
    L_b36:
        if ((uint8_t)v11 == 0) {
            if ((uint8_t)(uint64_t)v12 == 0) {
                return 0;
            }
        } else if ((uint8_t)(uint64_t)v12 != 0) {
            return 0;
        }
    } else {
        local_2b2 = a3;
        *(ptr_u *)&local_2a4[4] = a1;
        local_2b1 = v11;
        local_298 = 0;
        local_2b0 = 0xffffffff;
        local_2a8 = 0xbf800000;
        v32 = (uint32_t)sub_144eb6c10(v2) - 1;
        local_258 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_258, local_238);
        v33 = (uint8_t)sub_140ce5ac0(v2, local_238, &local_298, &local_2b0, &local_2a8, 0, v32, 0x7f7fffff);
        if (v33 == 0) {
            v34 = (uint32_t)sub_144eb6c10(v1) - 1;
            local_268 = *(uint128_t *)(*(uint64_u *)&local_2a4[4] + 112);
            sub_144dc3790(&local_268, local_248);
            if ((uint8_t)sub_140ce5ac0(v1, local_248, &local_298, &local_2b0, &local_2a8, 0, v34, 0x7f7fffff) == 0) {
                return 0;
            }
            v35 = v1;
        } else {
            v35 = v2;
        }
        v36 = local_2b0;
        if (v36 <= 0) {
            v37 = as_f32(local_2a8);
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37)) {
                return 0;
            }
        }
        if (v36 >= (int32_t)((uint32_t)sub_144eb6c10(v35) - 2)) {
            v38 = as_f32(local_2a8) + -1.0f;
            if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38)) {
                return 0;
            }
        }
        v39 = sub_144eb6c10(v35);
        v40 = local_2b0;
        v41 = (uint32_t)v39 - 2;
        v42 = v40 < v41 ? v40 : v41;
        if (v42 < 0) {
            return 0;
        }
        v43 = (struct s_145792a60_32 *)sub_144eb7050(v35, (uint32_t)v42);
        v44 = (struct s_145792a60_33 *)sub_144eb7050(v35, (uint32_t)(v42 + 1));
        if (v43 == NULL || v44 == NULL) {
            return 0;
        }
        v45 = v_fsub32x4(*(uint128_u *)v44, *(uint128_u *)v43);
        if (local_2b2 != 0) {
            v46 = v33 != 0 ? v1 : v2;
            if ((int32_t)sub_144eb6c10(v46) < 2) {
                return 0;
            }
            v47 = *(uint32_u *)(v46 + 280);
            v48 = local_2b1 & v33;
            v49 = (int16_t)v47 > 1 ? v47 : 1;
            v50 = (uint64_t)v49 - 1;
            v51 = v48 == 0 ? (uint32_t)v49 : v50;
            v52 = sub_144eb7050(v46, v48 != 0 ? (uint32_t)v49 : v50);
            v53 = sub_144eb7050(v46, v51);
            if (v52 != 0 && v53 != 0) {
                v54 = v_fmul32x4(v_fsub32x4(*(uint128_u *)v53, *(uint128_u *)v52), v45);
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
                    return 0;
                }
            }
        }
        v12 = (struct s_145792a60_1 *)(v33 != 0 ? (uint64_t)a2 : *(uint64_u *)&local_2a4[4]);
        local_278 = *(uint128_t *)((void *)v12 + 112);
        sub_144dc3790(&local_278, &local_288);
        if ((v43->f0xc_8 & 0x16) != 0 || (v44->f0xc_8 & 0x16) != 0) {
            v55 = v_fsub32x4(local_288, local_298);
            v56 = v_fmul32x4(v55, v55);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) >= 1600.0f) {
                return 0;
            }
        } else {
            v57 = v_shuffle32x4(v45, 0, 0, 1, 6, 3);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))), v57);
            v61 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 2, 4, 7), 0x3f800000));
            sub_1403781b0(local_228);
            *(uint128_t *)local_228 = local_298;
            *(uint128_t *)&local_228[16] = v61;
            *(uint32_u *)&local_228[32] = 0x42480000;
            *(uint8_t *)&local_228[44] = 1;
            *(uint8_t *)&local_228[36] = *(uint8_t *)&local_228[36] | 5;
            if ((uint8_t)sub_140378120(local_228) == 0) {
                return 0;
            }
            v62 = local_298;
            v63 = v_fmul32x4(v_fsub32x4(local_288, v62), v61);
            v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
            v12 = (struct s_145792a60_1 *)(uint64_t)((uint32_t)(0.0f > v64) << 4);
            v65 = v_fsub32x4(*(uint128_t *)((void *)v12 + (uint64_t)local_228 + 80), v62);
            v66 = v_fmul32x4(v65, v65);
            if (v64 * v64 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    return 1;
}
