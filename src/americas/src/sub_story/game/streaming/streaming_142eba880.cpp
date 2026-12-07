#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eba880.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_140b7c840.h"
#include "americas/src/sub_story/game/renderer/renderer_140cee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebaa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

void class_146393bb0::sub_142eba880(uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    if ((a2 | a3) == 1 && this->f0xec_32 == 4) {
        sub_142eba8f0(((struct class_1463943d0 *)(this)));
        v1 = this->f0x8_32;
        if ((uint8_t)sub_144fa9750(v1) == 0) {
            if ((((v1 & 0xff00) == 0) | (uint8_t)sub_144fc2ca0(v1)) != 1) {
                return;
            }
        }
        this->sub_142eba930(((struct s_142eba930_1 *)(((char *)((void *)this)) + 8))); return;
    }
    return;
}

int32_t sub_142eba8f0(struct s_142eba8f0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xec_32 - 2;
    if (v1 > 2) {
        v2 = v1;
    } else {
        sub_1408f70c0(a1, 5);
        v3 = *(uint32_u *)&g_14ab5d014;
        a1->f0xf0_32 = v3;
        v2 = v3;
    }
    return v2;
}

void class_146393bb0::sub_142eba930(struct s_142eba930_1 *a2)
{
    uint32_t v1, v8;
    struct s_140cee0b0_3 *v2;
    uint64_t v3, v5, v6, v9, v10;
    struct s_140cee0b0_0 *v4;
    struct s_14093e830_0 *v7;
    uint32_t local_34;

    if (this->f0xec_32 != 5) {
        return;
    }
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_140cee0b0_3 *)a2->f0x10_64;
        v3 = (uint64_t)v1 * 216;
        do {
            v4 = ((struct s_1404dd080_0 *)(*(ptr_u *)(this->f0x50_64 + 16)));
            local_34 = a2->f0x0_32;
            sub_140cee0b0(v4, ((void *)(a2->f0x48_64)), &local_34, v2);
            v2 = ((struct s_140cee0b0_3 *)(((char *)((void *)v2)) + 216));
            v3 = v3 - 216;
        } while (v3 != 0);
    }
    if ((uint8_t)sub_144fd5ee0(((struct class_146393b60 *)(this->f0x50_64))) != 0) {
        if (a2->f0x2c_32 != 0) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
                v8 = *(uint32_u *)(this->vt->vf13__purecall(this)   + 16);
                sub_140b7cb20(((void *)(this->f0x50_64)));
                sub_14093e830(v7, ((struct s_1400554e0_0 *)(a2->f0x30_64 + v5)), v8);
                v6 = v6 + 1;
                v5 = v5 + 12;
            } while (v6 < a2->f0x2c_32);
        }
    }
    if (a2->f0x3c_32 != 0) {
        v9 = 0;
        do {
            v10 = a2->f0x40_64 + (v9 << 3);
            sub_142ebaa30(((struct class_146396ba0 *)(this->f0x50_64 + 1248)), *(uint32_u *)v10, *(uint32_u *)(v10 + 4));
            v9 = v9 + 1;
        } while (v9 < a2->f0x3c_32);
    }
    this->f0x14d_8 = this->f0x14d_8 | 4;
    return;
}
