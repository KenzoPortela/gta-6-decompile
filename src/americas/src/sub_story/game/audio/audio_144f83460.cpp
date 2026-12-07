#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f83460.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

uint64_t class_1465bb960::vf5(struct class_146641410 *a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)a2->vt->vf1__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146641410__vf1), 0)) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v2 = class_146641410__vf1(a2);
    }
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    return sub_144f834f0(((struct class_1465bb8e0 *)(this)), a2);
}

int8_t class_146641410__vf1(struct class_146641410 *self)
{
    return sub_144f834c0(self->f0x18_32);
}

int8_t sub_144f834c0(float a1)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a1);
    return (~v_fcmp_olt32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_144f834f0(struct class_1465bb8e0 *a1, struct class_146641410 *a2)
{
    uint64_t v1, v2, v3, v5;
    uint128_t v4;

    v1 = (uint64_t)a1->vt;
    v2 = *(uint64_u *)(v1 + 112);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_1456e7ce0), 0)) {
        if (v2 != (uint64_t)class_1465c2530__vf14) {
            return ((fn_t)v2)(a1, a2, v2, sub_1456e7ce0);
        }
        v3 = a2->vt->vf3(a2, a2, v2, sub_1456e7ce0,   &v4);
        v5 = (v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v4) >= 0.0f);
    } else {
        v5 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v5;
}
