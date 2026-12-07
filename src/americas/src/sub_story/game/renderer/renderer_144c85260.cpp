#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c85260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/audio/audio_140e16550.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/task/ai_142127170.h"
#include "americas/src/sub_story/game/camera/camera_14314b2a0.h"
#include "americas/src/sub_story/game/scene/scene_1439c23e0.h"
#include "americas/src/sub_story/game/camera/camera_144c53980.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/renderer/renderer_144c851a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc370.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146700eb0::vf40(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    struct s_144c85260_32 *v1;
    struct s_144c85260_33 *v2;
    struct s_144c85260_34 *v3, *v4, *v5;
    uint128_t v6, v7, v8;
    struct s_1413f1bb0_0 *v9;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c85260_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c85260_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c85260_34 *)v2->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e16550(v3) == 0) {
        v4 = (struct s_144c85260_34 *)v2->f0x8_64;
        if (v4 == NULL) {
            return;
        }
        if ((uint8_t)sub_14314c5d0(v4) == 0) {
            v5 = (struct s_144c85260_34 *)v2->f0x8_64;
            if (v5 != NULL) {
                if ((uint8_t)sub_144c85390(v5) != 0) {
                    ((void (*)(FD_ANYARGS))sub_144c53980)(this->f0x8_64 + 56, a2,   &v6);
                    sub_144c853b0(v2, v6); return;
                }
            }
        } else {
            sub_144c651f0(v2);
            ((void (*)(FD_ANYARGS))sub_144c53980)(this->f0x8_64 + 56, a2,   &v7);
            v2->f0xe8_f32 = as_f32((uint32_t)v7) * 1000.0f;
        }
    } else {
        VCALL(v2, 52)(v2);
        ((void (*)(FD_ANYARGS))sub_144c53980)(this->f0x8_64 + 56, a2,   &v8);
        v9 = (struct s_1413f1bb0_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(v2->f0x160_64)));
        if (v9 != NULL) {
            sub_1413f1bb0(v9, v8); return;
        }
    }
    return;
}

int8_t sub_144c85390(void *a1)
{
    struct s_144d9f880_0 *v1;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 2)(a1);
    return sub_144d9f880(v1, ((void *)(*(uint64_u *)&g_146dd7e70)));
}

void sub_144c853b0(struct s_144c853b0_0 *a1, uint128_t a2)
{
    struct s_144c853b0_32 *v1;
    void *v2, *v3;
    uint8_t v4;
    uint64_t v5, v6, v7, v8, v9;

    if (a1->f0x138_32 == 0) {
        return;
    }
    v1 = (struct s_144c853b0_32 *)sub_140bbcd70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_1451dc370(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint8_t *)(((char *)(v3)) + 581);
    if (v4 == 0) {
        v5 = (__clobbered_r9 & 0xffffffffffffff00) | 8;
    } else {
        if (v4 != 1) {
            v6 = sub_1450bea70(1, 0);
            sub_1439c23e0(v2, a2, a1->f0x138_32, (uint32_t)v6);
            v7 = sub_1450bea70(1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1439c23e0(v2, a2, a1->f0x138_32, (uint32_t)v7);
            v8 = sub_1450bea70(1, (__clobbered_rdx & 0xffffffffffffff00) | 2);
            sub_1439c23e0(v2, a2, a1->f0x138_32, (uint32_t)v8);
            v9 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
        } else {
            v9 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v3)) + 582);
        }
        v5 = (uint32_t)sub_1450bea70(1, v9);
    }
    sub_1439c23e0(v2, a2, a1->f0x138_32, v5); return;
}
