#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db7db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/animation/animation_140c381f0.h"
#include "americas/src/sub_story/game/peds/peds_1412cfeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/animation/animation_142f1c580.h"
#include "americas/src/sub_story/game/animation/animation_142f1c5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14639abf0::sub_141db7db0()
{
    struct s_141db7db0_33 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4, v7, v8, v9, v10;
    struct s_140312600_0 *v5;
    uint8_t local_275;
    uint32_t local_274;
    uint8_t local_270[64];
    uint8_t local_221[249];
    uint8_t local_128[15];
    uint8_t local_119[249];

    v1 = (struct s_141db7db0_33 *)sub_142f1c580(this->f0x10_32);
    if (v1 == NULL) {
        this->f0x14_8 = 0;
        return;
    }
    v2 = this->f0x8_32;
    if (v2 != *(uint32_u *)&g_14ab3cd80) {
        if ((uint32_t)sub_140c381f0(((struct s_1404dd080_0 *)(v1->f0x10_64)), v2) != 0) {
            this->f0x14_8 = 0;
            return;
        }
    }
    v3 = this->f0xc_32;
    if (v3 == 0) {
        this->f0x14_8 = 0;
        return;
    }
    this->f0x15_8 = 0;
    v4 = (uint64_t)local_221 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = this;
    }
    *(uint64_u *)&local_270[8] = 0;
    *(uint32_u *)&local_270[16] = 0x43b7248b;
    *(uint8_t *)&local_270[20] = 0;
    *(ptr_u *)&local_221[225] = (void *)sub_142f1c5b0;
    *(ptr_u *)&local_221[233] = (void *)sub_1401167b0;
    *(ptr_u *)&local_221[241] = (void *)sub_140004380;
    *(ptr_u *)local_270 = (void *)&g_14670ed20;
    v5 = ((struct s_140067900_33 *)(*(ptr_u *)&g_14abb81f8));
    *(uint32_u *)&local_270[24] = v3;
    *(v256_u *)&local_270[28] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_270[60] = 0;
    if (sub_140312600(v5, v3) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_275 = 0;
        }
        sub_141bdfa40(v1, &local_274, ((struct s_141bdfab0_2 *)(local_270)), &local_275);
        v6 = local_274;
        this->f0x8_32 = v6;
        v7 = *(uint64_u *)&local_221[233];
        if (v7 == 0) {
            v8 = v6;
        } else {
            ((fn_t)v7)((uint64_t)local_119 & 0xfffffffffffffff0, v4);
            v8 = this->f0x8_32;
        }
        v9 = *(uint64_u *)&local_221[241];
        *(uint64_u *)&local_119[225] = *(uint64_u *)&local_221[225];
        *(uint64_u *)&local_119[233] = v7;
        *(uint64_u *)&local_119[241] = v9;
        sub_1413b3e70(((struct s_1404dd080_0 *)(v1->f0x10_64)), v8, ((struct s_1413b3e70_2 *)(local_128)));
    }
    v10 = *(uint64_u *)&local_221[241];
    if (v10 != 0) {
        ((fn_t)v10)(v4);
    }
    this->f0x14_8 = 0;
    return;
}
