#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/camera/camera_140b28820.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_141184770.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14337c5d0(uint64_t a1, uint64_t a2)
{
    sub_145003f30(g_14a94bbb0 + (int64_t)*(int32_u *)&g_14a210d14 * 1840, (a2 & 0xffffffffffffff00) | 1);
    sub_140b28820();
    sub_145338ca0(0);
    sub_14337c610(); return;
}

void sub_14337c610(void)
{
    struct s_14337c610_33 *v1;
    struct s_14337c610_35 *v2;
    struct s_14337c610_36 *v3;
    uint32_t v4, v16, v17, v23;
    void *v5, *v6, *v11, *v15, *v25;
    float v7, v8, v9, v10, v24;
    uint64_t v12, v14;
    int32_t v13;
    uint128_t v18, v19, v20, v21, v22, v26;
    struct s_144e6cf90_0 *v27;
    struct s_14337c610_40 *v28;
    struct s_14337c610_41 *v29;
    uint8_t local_11e[6];
    uint8_t local_118[61];

    *(uint32_u *)&g_148618300 = 0;
    v1 = *(ptr_u *)&g_1486181b8;
    *(uint128_u *)&local_118[12] = 0;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)&local_118[32] = 0;
    *(uint128_u *)&local_118[44] = 0;
    *(uint8_t *)&local_118[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if ((uint8_t)sub_144db7900(v1, local_118) != 0) {
        v3 = (struct s_14337c610_36 *)v1->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_118[12] = v4;
        *(uint32_u *)&local_118[8] = v4;
    }
    v5 = (void *)v2 + 4776;
    v6 = *(ptr_u *)local_118;
    if (v6 != NULL) {
        if (*(uint16_u *)&g_14999f318 != 0) {
            v7 = *(float_u *)&g_146b164b0;
            v8 = *(float_u *)&g_146b1649c;
            v9 = *(float_u *)&g_146b16498 * *(float_u *)&g_146b164ac;
            v10 = *(float_u *)&g_146b164b4 - v7;
            v11 = *(ptr_u *)&g_14999f310;
            v12 = 28;
            v13 = *(uint32_u *)&g_148618300;
            v14 = 0;
            do {
                v15 = v11 + v12;
                if (*(float_u *)v15 > 0.0f) {
                    v16 = *(uint32_u *)(v15 - 12);
                    v17 = *(uint32_u *)(v15 - 8);
                    v18 = cosf(v16);
                    v19 = sinf(v16);
                    v20 = sinf(v17);
                    v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v19)), 0, 32);
                    v22 = cosf(v17);
                    v23 = v13 + 1;
                    v24 = *(float_u *)&g_14ab4ba70;
                    v25 = v6 + ((int64_t)v13 << 5);
                    *(uint128_t *)v25 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v19)), 0, 32), v21, 0, 4, 2, 3), v18, 0, 1, 4, 3), u128(0x469c4000469c4000, 0x469c4000469c4000)), (uint128_t)as_u32(v9 * *(float_u *)(v15 - 4)), 0, 1, 2, 4);
                    v26 = (uint128_t)as_u32(v8 * f32_fma(v10, v24, v7) * *(float_u *)v15);
                    *(uint128_t *)(v25 + 16) = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(v15 - 28)), 0, 0, 1, 2, 7);
                    *(uint32_u *)&g_148618300 = v23;
                    v13 = v23;
                    v11 = *(ptr_u *)&g_14999f310;
                }
                if (v13 > 1349) break;
                v14 = v14 + 1;
                v12 = v12 + 48;
            } while (v14 < *(uint16_u *)&g_14999f318);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144e8abd0(local_118);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b17;
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
L_b17:
    v27 = *(ptr_u *)&g_1486181b8;
    v28 = *(ptr_u *)v5;
    v29 = *(ptr_u *)((void *)v27 + ((uint64_t)(uint32_t)sub_144e6cf90(v27) << 3));
    if (v29 != NULL) {
        if ((uint16_t)((uint32_t)v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v28->f0x121a4_8 = 1;
            *(uint32_u *)local_11e = 0xffffffff;
            *(uint16_u *)&local_11e[4] = 0xffff;
            sub_144dbce00(v28, 0, v29, local_11e, 257);
        }
    }
    return;
}
