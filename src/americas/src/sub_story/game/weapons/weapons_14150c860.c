#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150c860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"

uint64_t sub_14150c860(struct s_14150c860_0 *a1)
{
    uint32_t v1, v18, v19;
    uint64_t v2, v3, v8, v13, v15, v17, v21;
    struct s_14150c860_32 *v4;
    void *v5;
    uint128_t v6, v7, v20, v22, v23, v30, v31, v32, v33;
    bool v9, v10;
    struct s_14150c860_33 *v11;
    uint8_t v12;
    int32_t v14, v16;
    float v24, v25, v26, v27, v28, v29;
    uint128_t local_b8;
    uint32_t local_84;
    uint8_t local_80[8];
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 128) & 0x10) != 0 || (*(uint8_t *)(v2 + 268) & 0x10) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v4 = (struct s_14150c860_32 *)sub_144dd1230(v1);
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (void *)a1 + 112;
    v6 = *(uint128_t *)v5;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_58 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v8 = sub_140a28be0(&local_58, 203);
    v9 = v4->f0x14_32 == 2;
    v10 = (uint8_t)v8 != 0;
    if (!v10 && (v9 & v4->f0x10_8) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v11 = (struct s_14150c860_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = v11->f0x190_64;
        if ((v13 >> 57) & 1) {
            v14 = v11->f0x188_32;
            if (v14 >= 1) {
                v15 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v11 + (v15 << 2) + 290) << 16 == 0x1390000) {
                        v12 = 1;
                        goto L_b22;
                    }
                    v15 = v15 + 1;
                } while ((uint64_t)v14 != v15);
            }
        }
        if ((v13 >> 48) & 1) {
            v16 = v11->f0x188_32;
            if (v16 < 1) {
                v12 = 0;
            } else {
                v17 = 0;
                for (;;) {
                    v18 = *(uint32_u *)((void *)v11 + (v17 << 2) + 288);
                    if ((v18 & 0xffff0000) == 0x1300000) {
                        v19 = v18;
                        break;
                    }
                    v17 = v17 + 1;
                    if ((uint64_t)v16 == v17) {
                        v19 = 0xffffffff;
                        break;
                    }
                }
                v12 = v19 != -1;
            }
        } else {
            v12 = 0;
        }
    }
L_b22:
    v20 = *(uint128_t *)((void *)v4 + 176);
    v21 = v10 ? (uint64_t)40 : 16;
    v22 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    v25 = as_f32(rsqrtss(as_u32(v24)));
    v26 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v24), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v25 * v25 * v24, -0.5f, 0.5f), v25, v25) * v24), 0, 32)));
    if (v12 == 0) {
        v27 = *(float_u *)(g_149e393b0 + v21);
        if (!(0.75f > v4->f0x78_f32) && !(v26 >= v27)) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v28 = *(float_u *)(g_149e393bc + v21);
        v29 = (v26 - v27) / (*(float_u *)(g_149e393b4 + v21) - v27);
        v30 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29))), *(float_u *)(g_149e393c0 + v21) - v28, v28));
    } else {
        if (!(0.75f > v4->f0x78_f32) && !(v26 >= *(float_u *)(g_149e393b8 + v21))) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v30 = *(uint32_u *)(g_149e393c4 + v21);
    }
    local_84 = 0;
    ((void (*)(FD_ANYARGS))sub_145362750)(local_80, 40);
    local_78 = *(uint128_t *)v5;
    sub_144dc3790(&local_78, local_68);
    local_b8 = 0;
    if ((uint32_t)sub_144f413e0(local_68, &local_84, 1, 0, __unset(stack_28), __unset(stack_30), 1, local_80, 0) == 0) {
        v31 = 0xbf800000;
    } else {
        v32 = sub_140faa580(a1);
        v33 = sub_140de03c0(a1);
        if ((uint8_t)v8 == 0) {
            v31 = insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v33))), 0, 32);
        } else {
            v31 = insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v33))), 0, 32);
        }
    }
    v3 = (uint32_t)(v_fcmp_olt32x4(v31, 0) | v_fcmp_ole32x4(v30, v31));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
