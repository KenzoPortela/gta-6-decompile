#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e9cdc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_140cfe780.h"
#include "americas/src/sub_story/game/animation/animation_140cfe800.h"
#include "americas/src/sub_story/game/peds/peds_140e9cf90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"

void class_1467068d0::sub_140e9cdc0(struct s_140200cf0_0 *a2)
{
    uint128_t v1, v2, v3;
    struct s_140e9cdc0_32 *v4;
    uint64_t v5;
    float v6;
    uint8_t local_60[37];

    if (this->f0xf8_64 != 0) {
        if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 248))) == 0) {
            return;
        }
    }
    if (this->f0x108_64 != 0) {
        if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 264))) == 0) {
            return;
        }
    }
    if (this->f0x118_64 != 0) {
        if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 280))) == 0) {
            return;
        }
    }
    if (this->f0x128_64 != 0) {
        if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(((char *)((void *)this)) + 296))) == 0) {
            return;
        }
    }
    *(uint64_u *)&local_60[12] = 0x3f80000000000000;
    *(uint64_u *)&local_60[20] = 0x3f8000003f800000;
    *(uint8_t *)&local_60[28] = 0;
    *(uint32_u *)&local_60[32] = 0;
    *(uint8_t *)&local_60[36] = 0;
    v1 = this->sub_140cfe800(this->f0x40_32);
    v2 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v3);
    v4 = (struct s_140e9cdc0_32 *)this->f0x8_64;
    v5 = v4->f0x50_64;
    *(uint64_u *)local_60 = v5;
    v6 = as_f32((uint32_t)v2) + as_f32((uint32_t)(v5 >> 32)) - (as_f32((uint32_t)v3) + as_f32((uint32_t)v1));
    *(float_u *)&local_60[8] = v6;
    if (0.0f >= v6) {
        return;
    }
    this->f0x138_32 = (uint32_t)sub_140e9cf10(a2, ((char *)((void *)v4)) + 96, ((struct s_140e9cf90_2 *)(local_60)));
    return;
}

int32_t sub_140e9cf10(struct s_140e9cf10_0 *a1, void *a2, struct s_140e9cf90_2 *a3)
{
    struct s_140e9cf10_32 *v1;
    uint32_t v2, v3;

    if ((int32_t)a1->f0xf0_32 > 10) {
        return 0;
    }
    v1 = (struct s_140e9cf10_32 *)sub_1451dc340(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_140e9cf90(((struct class_14651f8c0 *)(v1)), a2, a3, 0);
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v1->f0x320_32 == v2) {
            a1->f0xec_64 = 0xad775d10b;
        }
        v3 = v2;
    }
    return v3;
}
