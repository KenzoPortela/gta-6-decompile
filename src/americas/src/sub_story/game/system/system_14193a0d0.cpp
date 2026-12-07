#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193a0d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/animation/animation_141116690.h"
#include "americas/src/sub_story/game/physics/physics_1416c45e0.h"
#include "americas/src/sub_story/game/audio/audio_144525b00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144f12bf0.h"

void sub_14193a0d0(struct class_1466279e0 *a1, struct s_144f13090_0 *a2, uint32_t a3)
{
    struct s_14193a0d0_32 *v1;
    uint16_t v2;
    double v3, v4;
    struct s_14193a0d0_36 *v5;
    uint8_t local_2c[4];

    v1 = (struct s_14193a0d0_32 *)sub_144f13090(a2, local_2c);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (double)(int64_t)(uint64_t)v1->f0x0_32 / (double)(int32_t)(uint32_t)v2;
    if (a3 != 0) {
        v3 = v3 / (double)(int64_t)(uint64_t)a3;
    }
    a1->f0x270_f64 = v3;
    v4 = as_f64((uint64_t)sub_14193a1f0(*(uint32_u *)(a1->f0x208_64 + 23), ((struct class_146627e80 *)(a1->f0x218_64))));
    if (!(v4 > 0.0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x210_64 + 5) == 1), 0)) {
        sub_144528790(((struct class_146627e80 *)(a1->f0x218_64)), (float)v4); return;
    }
    if ((*(uint32_u *)(a1->f0x200_64 + 1) & 0xc) == 4) {
        v5 = (struct s_14193a0d0_36 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 560)));
        if (v5 != NULL) {
            *(float_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1556) = (float)v4;
        }
    }
    return;
}

uint128_t sub_14193a1f0(uint128_t a1, struct class_146627e80 *a2)
{
    if (__builtin_expect(!!(!(as_f32((uint32_t)a1) > 0.0f)), 0)) {
        return ((struct class_146627e80 *)(a2))->vf43();
    }
    return insert128(a1, as_u64((double)as_f32((uint32_t)a1)), 0, 64);
}
