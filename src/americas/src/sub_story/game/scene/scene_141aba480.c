#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_14178f6f0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_14380c710.h"
#include "americas/src/sub_story/game/peds/peds_14380c800.h"
#include "americas/src/sub_story/game/peds/peds_14380c870.h"
#include "americas/src/sub_story/game/peds/peds_14380c8d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141aba480(struct s_141aba480_0 *a1, uint128_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1, v4, v5, v6;
    struct s_141aba480_33 *v2, *v12, *v13, *v14;
    struct s_141aba480_34 *v3;
    uint128_t v7;
    uint8_t v8;
    uint64_t v9;
    struct s_141aba480_37 *v10;
    int64_t v11;
    struct s_1402895d0_0 *v15;
    float v16, v17;
    struct s_141aba480_41 *v18;
    uint8_t local_90[17];
    uint8_t local_78[32];

    v1 = a1->f0x58_32;
    v2 = (struct s_141aba480_33 *)a1->f0x8_64;
    if ((((uint8_t)(v1 >> 18) | v2->f0x18_8) & 1) != 0) {
        return;
    }
    v3 = (struct s_141aba480_34 *)a5;
    v4 = (*(uint32_u *)a4 >> 21) & 1 ? v1 | 0x200000 : v1 & 0xffdbffdf;
    v5 = v4 & 0xfffbffdf;
    a1->f0x58_32 = v5;
    if (v3 == NULL) {
        v6 = v4 & 0xfdfbffdf;
    } else if ((uint8_t)sub_144da28f0(v3->f0x9c_32) == 0) {
        v6 = v4 & 0xfdfbffdf;
    } else {
        v6 = v5 | 0x2000000;
    }
    a1->f0x58_32 = v6;
    if ((*(uint8_t *)a4 & 0x40) != 0) {
        sub_14380c800(a1, 1, v3);
        v2 = (struct s_141aba480_33 *)a1->f0x8_64;
    }
    if (v2->f0x2c_32 != 2) {
        VCALL(v2, 7)(v2);
    } else {
        v7 = sub_14380c710(v2, (uint8_t)a1->f0x58_32, v2->f0xc_32, a2, a3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = a6;
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) {
            v11 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(4);
                v10 = *(ptr_u *)v9;
            }
            if (v10->f0x88_64 == 0) {
                v11 = 4;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v11 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
            }
        }
        *(ptr_u *)local_78 = local_90;
        *(ptr_u *)&local_78[8] = (void *)sub_14380c870;
        *(ptr_u *)local_90 = a1;
        *(uint32_u *)&local_90[8] = a2;
        *(uint32_u *)&local_90[12] = v7;
        *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
        *(uint8_t *)&local_90[16] = v8;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(v11, local_78);
    }
    v12 = (struct s_141aba480_33 *)a1->f0x8_64;
    VCALL(v12, 30)(v12);
    a1->f0x5a_8 = a1->f0x5a_8 & 0xfc;
    if ((uint8_t)sub_1419ed220(*(uint32_u *)(a1->f0x8_64 + 48), a1->f0x10_64) != 0) {
        v13 = (struct s_141aba480_33 *)a1->f0x8_64;
        VCALL(v13, 31)(v13);
        v14 = (struct s_141aba480_33 *)a1->f0x8_64;
        VCALL(v14, 32)(v14);
        sub_1405d39b0(*(uint32_u *)(a1->f0x8_64 + 48), a1->f0x10_64, 0);
    }
    if (*(uint32_u *)(a1->f0x8_64 + 44) != 2) {
        *(ptr_u *)local_78 = local_90;
        *(ptr_u *)&local_78[8] = (void *)sub_14380c8d0;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_90 = a1;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_78);
    }
    a1->f0x1c_32 = a3;
    v15 = (struct s_1402895d0_0 *)sub_144da0df0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v15 != NULL) {
        sub_1402895d0(v15);
        sub_1403dd6f0(v15);
    }
    v16 = *(float_u *)(a1->f0x8_64 + 8);
    v17 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32)));
    if (f32_lessgreater(v17, as_f32((uint32_t)a2)) || f32_unordered(v17, as_f32((uint32_t)a2))) {
        sub_14178f6f0(a1->f0x10_64);
    }
    if (f32_lessgreater(as_f32((uint32_t)a2), 0.0f) || f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        v18 = (struct s_141aba480_41 *)sub_144f1bf10(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v18 != NULL) {
            v18->f0x553_8 = 1;
        }
    }
    return;
}
