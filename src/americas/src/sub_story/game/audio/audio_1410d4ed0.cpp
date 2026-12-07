#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410d4ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

uint64_t class_1463c6900::vf169(struct s_1410d4f70_1 *a2)
{
    struct s_1410d4ed0_32 *v1;
    struct s_1410d4ed0_33 *v2;
    uint8_t local_48[25];
    uint128_t local_28;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf169(a2);
    v1 = (struct s_1410d4ed0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v1 = (struct s_1410d4ed0_32 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1410d4ed0_33 *)sub_144e2c880(v1);
            *(uint128_t *)local_48 = *(uint128_t *)v2;
            *(uint64_u *)&local_48[16] = v2->f0x10_64;
            *(uint8_t *)&local_48[24] = v2->f0x18_8;
            sub_1452448d0(((struct s_140030e40_0 *)(local_48)), &local_28);
            *(uint128_t *)(((char *)((void *)this)) + 2176) = local_28;
            v1 = (struct s_1410d4ed0_32 *)sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v1))), local_48);
            *(uint128_t *)(((char *)((void *)this)) + 1952) = *(uint128_t *)local_48;
        }
    }
    return (uint64_t)v1;
}

void class_1463c2af0::vf169(struct s_1410d4f70_1 *a2)
{
    struct s_1410d4f70_32 *v1;
    void *v2;
    struct s_1410d4f70_33 *v3;
    uint32_t v4;
    uint64_t v5;
    bool v6;
    float v7, v8, v9;
    uint32_t local_24;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1410d4f70_32 *)a2->f0x298_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x290_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410d4f70_33 *)this->f0x298_64;
    if (v3 == NULL) {
        return;
    }
    if (v1->f0xf7_8 == 0) {
        v4 = 5;
    } else {
        v4 = *(uint32_u *)v1->f0x70_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 12))(v2, v4, this->f0x440_32)   != 0) {
            return;
        }
    }
    if (v4 != 5) {
        if ((uint8_t)sub_1450bd860(((void *)(v3->f0x70_64)), v3->f0xf7_8, v4) == 0) {
            this->f0x43c_8 = 1;
        }
    }
    v5 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v5 == 0) {
        return;
    }
    local_24 = 0;
    if (v4 != 1 && this->f0x440_32 != 1) {
        return;
    }
    if ((uint8_t)sub_14027f120(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0xd2658041, &local_24) == 0) {
        return;
    }
    v6 = this->f0x440_32 == 0;
    if (v6) {
        v7 = 1.0f;
    } else {
        v7 = 0.0f;
    }
    v8 = as_f32(local_24) - v7;
    if (v8 != 0.0f) {
        v9 = v8 / *(float_u *)(g_14615eac0 + ((uint64_t)v6 << 2));
        if (!(0.0f > v9)) {
            if (!(0.6f > f32_min_x86(1.0f, v9))) {
                return;
            }
        }
    }
    this->f0x43c_8 = 1;
    return;
}
