#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450f81c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/vfx/vfx_140fa58c0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450f83a0.h"

void sub_1450f81c0(struct s_1450f81c0_0 *a1, struct s_1450f81c0_1 *a2, struct s_1450f81c0_2 *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    int8_t v6;
    uint8_t v7;
    float v8;
    uint8_t local_70[12];
    uint8_t local_60[64];

    v1 = a3->f0x8_32;
    *(uint64_u *)local_70 = a3->f0x0_64;
    *(uint32_u *)&local_70[8] = v1;
    v2 = *(uint64_u *)(a1->f0x0_64 + 224);
    if (v2 != (uint64_t)class_146727850__vf28) {
        ((fn_t)v2)(a1, local_70);
    } else {
        class_146727850__vf28((struct class_146727850 *)a1, local_70);
    }
    v3 = a1->f0x380_32;
    if (v3 == 4) {
        v4 = a2->f0x18_64;
        sub_144e3f530(local_60, class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)), v4);
        sub_145026ee0(a1, local_60);
        sub_144e3f340(local_60);
        v5 = a1->f0x380_32;
    } else {
        v5 = v3;
    }
    if (v5 != 0) {
        v6 = a1->f0xa9d_8;
        if ((v6 & 0x20) == 0) {
            a1->f0xa9d_8 = v6 | 0x20;
            if (v6 <= -1 && a1->f0xa98_8 >= 2) {
                v7 = a1->f0xa9e_8;
                if ((v7 & 0x20) != 0) {
                    a1->f0xa9e_8 = v7 | 4;
                }
            }
        } else {
            v8 = a1->f0x708_f32 - a1->f0x774_f32;
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v8) ^ u128(0x8000000080000000, 0x8000000080000000))), v8) > 1.1920929e-7f) {
                a1->f0xa58_32 = (uint32_t)!(v8 > 0.0f) + 1;
            }
        }
    }
    if ((uint8_t)sub_144ee2e60(a1->f0x40_64, 14) != 0) {
        VCALL(a1, 14)(a1, 14);
    } else {
        sub_140fa58c0(a1, a2);
    }
    return;
}

void class_146727850__vf28(struct class_146727850 *self, void *a2)
{
    struct s_1450f83a0_1 *v1;

    sub_1450f8430(self, *(uint64_u *)a2, 0);
    if (self->f0xaa0_8 != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1450f83a0_1 *)(*(uint64_u *)a2 + 64);
    }
    sub_1450f83a0(self, v1, 0);
    if (self->f0xaa0_8 != 0 || self->f0x6d0_64 == 0) {
        return;
    }
    sub_140a62af0(self); return;
}
