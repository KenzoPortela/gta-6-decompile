#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da10c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/scene/scene_1403446e0.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/network/network_140d39250.h"
#include "americas/src/sub_story/game/network/network_1414796c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1df0.h"

void sub_142da10c0(uint64_t a1, struct s_142da10c0_1 *a2, struct s_142da10c0_2 *a3, float a4)
{
    struct s_142c10550_1 *v1;
    uint64_t v2, v8, v9, v15, v18;
    uint32_t v3, v5, v6, v16;
    uint16_t v4;
    void *v7, *v10;
    struct s_1414796c0_0 *v11;
    struct s_1414796c0_0 *v12;
    struct s_1414796c0_0 *v13;
    uint8_t v14, v17, v19;

    v1 = (struct s_142c10550_1 *)sub_1406efeb0(a1);
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = sub_1403446e0(a2->f0x0_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = (v2 & 0xffffffffffffff00) | *(uint8_t *)v2;
    }
    v4 = a2->f0x70_16;
    if (v4 == 0) {
        return;
    }
    v5 = a3->f0xf0_32;
    v6 = *(uint32_u *)&g_14abbef44;
    v7 = (void *)a2->f0x68_64;
    v8 = (uint32_t)v4 << 7;
    v9 = 0;
    do {
        v10 = v7 + v9;
        v11 = (struct s_1414796c0_0 *)sub_140d39360(*(uint64_u *)(v10 + 64));
        v12 = (struct s_1414796c0_0 *)sub_142c101e0(*(uint64_u *)(v10 + 72));
        v13 = (struct s_1414796c0_0 *)sub_142c101e0(*(uint64_u *)(v10 + 80));
        if (v11 == NULL && v12 == NULL && v13 == NULL) goto continue_b9;
        if (v12 == NULL) {
            v14 = v3;
        } else {
            v15 = sub_142c10550(v12, v1, 0);
            v14 = 1;
            v16 = v15 - 519;
            if (v16 <= 13) {
                if (((uint32_t)0x2801 >> (v16 & 0x1f)) & 1) goto L_b16;
            }
            if ((uint32_t)v15 != 1) {
                v14 = v3;
            }
        }
    L_b16:
        v17 = v12 != NULL;
        v18 = VCALL(a3, 38)(a3, 8);
        v19 = ((void *)v12 != v11) & v17;
        if ((uint8_t)v18 == 0 || v14 == 0) {
            if (v19 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 39))(a3, v12)   == 0) {
                    sub_1414796c0(v12, v5 == v6);
                }
            }
            if ((((void *)v13 == v11) | (v13 == NULL)) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 39))(a3, v13)   == 0) {
                    sub_1414796c0(v13, v5 == v6);
                }
            }
            if (v11 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 39))(a3, v11)   == 0) {
                sub_1414796c0(v11, v5 == v6);
            }
        } else {
            if (v19 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 39))(a3, v12)   == 0) {
                    VCALL(a3, 47)(a3, v12, v5 == v6, 0, 0, a4);
                }
            }
            if ((((void *)v13 == v11) | (v13 == NULL)) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 39))(a3, v13)   == 0) {
                    VCALL(a3, 47)(a3, v13, v5 == v6, 0, 0, a4);
                }
            }
            if (v11 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 39))(a3, v11)   == 0) {
                VCALL(a3, 47)(a3, v11, v5 == v6, 0, 0, a4);
            }
        }
    continue_b9:
        v9 = v9 + 128;
    } while (v8 != v9);
    return;
}

float sub_142da1390(uint8_t a1, float a2)
{
    float v1, v2, v4;
    uint128_t v3;

    v1 = *(float_u *)&g_1478b1f2c;
    if (a2 >= 0.0f) {
        v2 = a2;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(*(uint64_u *)&g_14ab56e38,   &v3);
        v2 = as_f32((uint32_t)v3);
    }
    if (a1 != 0) {
        v4 = 2.0f;
    } else {
        v4 = 3.0f;
    }
    return v1 * v4 * v2;
}

void sub_142da13f0(struct s_142da13f0_0 *a1)
{
    struct s_142da13f0_32 *v1;
    struct s_142da10c0_2 *v2;
    uint64_t v3, v21, v22;
    uint128_t v4, v6, v8, v15, v16, v17;
    uint32_t v5, v10, v12, v14, v18, v20;
    int32_t v7, v11, v19;
    float v9;
    struct s_142da10c0_1 *v13;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c0[8];

    v1 = (struct s_142da13f0_32 *)sub_1406efeb0(a1->f0x8_64);
    v2 = (struct s_142da10c0_2 *)sub_1451d1df0();
    if (v1 == NULL) {
        return;
    }
    v3 = sub_144da28f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)v3 == 0) {
        return;
    }
    local_d8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_d8, &local_e8);
    ((__regs_t (*)(FD_ANYARGS))sub_140d0ca20)(v1,   &v4);
    if ((uint8_t)sub_1403132d0() == 0) {
        v5 = (uint32_t)sub_142c10b20();
        if (v5 == 0) {
            return;
        }
        v6 = sub_142da1390(0, v4);
        v7 = f32_to_i32_trunc(f32_round_ceil(f32_min_x86(*(float_u *)&g_14a943774 * 10.0f, 1.0f) * (float)(int64_t)(uint64_t)v5));
        if (v7 < 1) {
            return;
        }
        v8 = local_e8;
        v9 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6);
        v10 = *(uint32_u *)&g_147c32fac;
        v11 = v7 + 1;
        do {
            v12 = v10 % v5;
            *(uint32_u *)&g_147c32fac = v12;
            v13 = (struct s_142da10c0_1 *)sub_142c10b60(v12);
            if (v13 == NULL) {
                v14 = v12;
                goto continue_b15;
            }
            v15 = *(uint128_t *)((void *)v13 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v15)) & 7) == 0) {
                v14 = v12;
                goto continue_b15;
            }
            v16 = v_fsub32x4(v15, v8);
            v17 = v_fmul32x4(v16, v16);
            if (!(v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))))) {
                v14 = v12;
            } else {
                sub_142da10c0(a1->f0x8_64, v13, v2, v4);
                v14 = *(uint32_u *)&g_147c32fac;
            }
        continue_b15:
            v18 = v14 + 1;
            v19 = v11 - 1;
            *(uint32_u *)&g_147c32fac = v18;
            v10 = v18;
            v11 = v19;
        } while (v11 > 1);
    } else {
        *(uint64_u *)local_c0 = 10;
        sub_142c109e0(&local_e8, sub_142da1390(1, v4), local_c0);
        v20 = *(uint32_u *)&local_c0[4];
        if (v20 != 0) {
            v21 = (uint64_t)v20 << 3;
            v22 = 0;
            do {
                sub_142da10c0(a1->f0x8_64, *(uint64_u *)(local_108 + v22 + 80), v2, v4);
                v22 = v22 + 8;
            } while (v21 != v22);
        }
    }
    return;
}
