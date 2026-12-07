#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b6e120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_14380ba80.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b6e120(struct s_141b6e120_0 *a1)
{
    uint64_t v1, v2, v3;
    struct s_141b6e120_32 *v4;
    uint128_t v5, v9;
    struct s_141b6e120_33 *v6;
    float v7, v8, v10;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint32_t)v1;
    v3 = v2 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = (struct s_141b6e120_32 *)a1->f0x0_64;
    if ((uint8_t)sub_144da4370((v2 & 0xffffffffffffff00) | v4->f0xc_8) != 0) {
        v5 = 0x3cf5c28f;
    } else if ((uint8_t)sub_144da4370((v2 & 0xffffffffffffff00) | v4->f0xd_8) != 0) {
        v5 = 0x3cf5c28f;
    } else if (a1->f0x9c_f32 > 0.0f) {
        v5 = v4->f0x18_32;
    } else {
        v5 = insert128(0x35872c10, as_u32(f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 1.0071108e-6f, 0.017f)), 0, 32);
    }
    v6 = (struct s_141b6e120_33 *)a1->f0x8_64;
    v7 = v6->f0x10_f32;
    local_3c = v6->f0x14_32;
    VCALL(v6, 1)(v6, &local_3c, &local_40);
    v8 = as_f32(local_40);
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 < v7), v5, v5 ^ u128(0x8000000080000000, 0x8000000080000000));
    v10 = as_f32((uint32_t)v9) + v8;
    local_40 = as_u32(v10);
    sub_141b6e220(a1, insert128(v9, as_u32(v10), 0, 32), v7);
    return;
}

void sub_141b6e220(void *a1, float a2, float a3)
{
    uint64_t v1;
    struct s_141b6e220_35 *v2;
    uint32_t v3;
    uint8_t local_68[16];
    uint8_t local_58[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = 4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        if (v2->f0x88_64 == 0) {
            v3 = 4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5153) & 1) == 0 ? (uint32_t)17 : 4;
        }
    }
    *(ptr_u *)local_68 = a1;
    *(ptr_u *)local_58 = local_68;
    *(ptr_u *)&local_58[8] = (void *)sub_14380ba80;
    *(float_u *)&local_68[8] = a2;
    *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
    *(float_u *)&local_68[12] = a3;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(v3, local_58);
    return;
}
