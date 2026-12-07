#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456aa010.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/physics/physics_1456aa0e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"

void sub_1456aa010(struct s_1456aa010_0 *a1)
{
    float v1;
    struct s_1456aa010_32 *v2;
    uint8_t v3;

    v1 = as_f32((uint32_t)sub_1456aa0b0(a1->f0x504_32));
    if (v1 > 2.0f) {
        v2 = ((struct s_140455620_33 *)(*(ptr_u *)&g_149fe6500));
        ((fn_t)v2->f0x290_64)(((char *)((void *)v2)) + 632, a1->f0x100_64);
    }
    if (!(v1 > 4.0f)) {
        if ((uint8_t)((struct class_146208c60 *)(*(uint64_u *)&g_149fe6500))->sub_1456aa0e0(((struct s_14002cd70_0 *)(a1->f0x100_64))) != 0) {
            return;
        }
    }
    v3 = a1->f0x518_8;
    if ((v3 & 1) != 0) {
        return;
    }
    a1->f0x518_8 = v3 | 1;
    sub_145022920(a1, 1);
    *(uint32_u *)&g_149251cf4 = 1;
    return;
}

float sub_1456aa0b0(uint32_t a1)
{
    return (float)(int64_t)(uint64_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 24) - a1) * 0.001f;
}
