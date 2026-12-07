#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ee20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1402ede60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"

int8_t sub_14032ee20(struct s_14032ee20_0 *a1)
{
    uint64_t rax;
    float v1, v8, v9, v10;
    struct s_14032ee20_32 *v2;
    struct s_14032ee20_33 *v3;
    struct s_14032ee20_34 *v4;
    uint32_t v5;
    uint128_t v6, v7;
    uint8_t v11;
    uint128_t local_38;

    v1 = a1->f0x18_f32;
    if (-1.0f > v1) {
        return 1;
    }
    v2 = (struct s_14032ee20_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x1c_16 == 0xffff) {
        return 0;
    }
    if (!(3.4028235e38f > v2->f0xac_f32)) {
        return 0;
    }
    v3 = (struct s_14032ee20_33 *)a1->f0x0_64;
    if (v3 == NULL || v3->f0x30_8 != 2) {
        return 0;
    }
    rax = sub_1402ede60(v3, 0.0, v1, 1.0f);
    if ((uint8_t)rax == 0) {
        return 1;
    }
    v4 = (struct s_14032ee20_34 *)sub_144f4a7b0(a1->f0x8_64);
    if (v4 == NULL || (v4->f0x4b_8 & 0x30) == 0) {
        v5 = *(uint32_u *)(a1->f0x8_64 + 144);
        sub_14032ef70(sub_144eb3750(v3->f0x9c_32), v3, v5);
    } else {
        sub_144fe3470(&local_38, v3, 0);
        if (v1 > 0.0f) {
            v6 = local_38;
            v7 = v_fmul32x4(v6, v6);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8));
            if (v10 > 0.0f) {
                v11 = 1;
                if (a1->f0x1c_f32 + -0.25f > v1 / v10) {
                    return v11;
                }
            }
        }
    }
    return 0;
}

int8_t sub_14032ef70(struct s_14505a210_0 *a1, struct s_14032ef70_1 *a2, uint32_t a3)
{
    uint128_t v1, v4;
    uint64_t v2;
    struct s_14032ef70_32 *v3;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    if (a3 != 1) {
        if (a3 != 4) {
            if (a3 != 2) {
                return as_f32((uint32_t)v1) >= as_f32((uint32_t)0);
            }
            if (v2 == 0) {
                v3 = (struct s_14032ef70_32 *)&g_14a1e85a4;
            } else {
                v3 = (struct s_14032ef70_32 *)(v2 + 56);
            }
        } else if (v2 == 0) {
            v3 = (struct s_14032ef70_32 *)&g_14a1e859c;
        } else {
            v3 = (struct s_14032ef70_32 *)(v2 + 48);
        }
    } else if (v2 == 0) {
        v3 = (struct s_14032ef70_32 *)&g_14a1e8594;
    } else {
        v3 = (struct s_14032ef70_32 *)(v2 + 40);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(v3->f0x0_32, v3->f0x4_32,   &v4);
    return as_f32((uint32_t)v1) >= as_f32((uint32_t)v4);
}
