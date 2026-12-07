#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145102de0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ba90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/animation/animation_140a64370.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/system/system_140c8eae0.h"
#include "americas/src/sub_story/game/script/script_144cab560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/scene/scene_144f80760.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/audio/audio_145103140.h"
#include "americas/src/sub_story/game/scene/scene_145386cc0.h"

int32_t sub_145102de0(struct class_14671a240 *a1, struct s_145102de0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    struct s_145102de0_32 *v5;
    uint8_t local_11;

    if (__builtin_expect(!!(a2->f0x32_8 == 1), 0)) {
        local_11 = 0;
        v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32(((uint32_t (*)(FD_ANYARGS))a1->vt->vf4)(a1, a2, &local_11)) >= 1.0f);
    } else {
        v2 = (uint64_t)a1->vt->vf2;
        if (v2 != (uint64_t)class_14671a4c0__vf2) {
            if (v2 == (uint64_t)class_14671dc50__vf2) {
                v3 = class_14671dc50__vf2((struct class_14671dc50 *)a1, a2);
            } else if (v2 != (uint64_t)class_14671a240__vf2) {
                v3 = ((fn_t)v2)(a1, a2);
            } else {
                v3 = class_14671a240__vf2(a1, a2);
            }
        } else {
            v3 = class_14671a4c0__vf2((struct class_14671a4c0 *)a1, a2);
        }
        v1 = (uint32_t)v3;
    }
    v4 = (uint64_t)a1->vt->vf1;
    if (v4 != (uint64_t)class_14671a4c0__vf1) {
        if (v4 == (uint64_t)class_14671dc50__vf1) {
            v5 = *(ptr_u *)&g_146de1570;
        } else if (v4 != (uint64_t)class_14671a240__vf1) {
            v5 = (struct s_145102de0_32 *)((fn_t)v4)(a1);
        } else {
            v5 = *(ptr_u *)&g_146ddf798;
        }
    } else {
        v5 = *(ptr_u *)&g_146de03d8;
    }
    if ((uint8_t)sub_144d9f880(v5->f0x8_64, *(uint64_u *)&g_146ddffe8) != 0) {
        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ a1->f0x8_8);
    }
    return v1;
}

int8_t class_14671a4c0__vf2(struct class_14671a4c0 *self, struct s_145102ee0_1 *a2)
{
    struct s_145102ee0_32 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_140240750(a2->f0x18_64, &local_18, self->f0x10_32, 1, 0);
    v1 = (struct s_145102ee0_32 *)local_18;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 48);
        if (v2 != (uint64_t)sub_145386cc0) {
            v2 = ((fn_t)v2)(v1);
            if ((uint32_t)v2 != 5) {
                return 0;
            }
        }
        return self->f0x18_8 == v1->f0x108_8;
    }
    return 0;
}

int8_t class_14671dc50__vf2(struct class_14671dc50 *self, struct s_145102f50_1 *a2)
{
    struct s_145103080_0 *v1;
    struct s_140241330_0 *v2;
    uint64_t v3;
    struct s_140240aa0_0 *v4;
    uint8_t local_78[16];
    uint8_t local_68[33];

    a2->f0x35_8 = 1;
    sub_1450e5730(local_78);
    *(uint32_u *)&local_68[8] = 0x42480000;
    *(uint16_u *)&local_68[31] = 257;
    sub_140240890(local_78, local_68, a2->f0x18_64, a2->f0x28_64, self->f0x20_32);
    v1 = (struct s_145103080_0 *)sub_145103010(*(uint64_u *)&g_14ab5cdf8, local_78);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140241330_0 *)sub_145103140(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = sub_140241330(v2, self->f0x10_32);
    } else {
        v4 = (struct s_140240aa0_0 *)sub_145103000(v1);
        if (v4 == NULL) {
            return 0;
        }
        v3 = sub_140240aa0(v4, self->f0x10_32);
    }
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}
