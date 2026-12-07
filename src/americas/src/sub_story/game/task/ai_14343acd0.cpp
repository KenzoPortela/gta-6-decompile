#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14343acd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t class_14640a8f0::sub_14343acd0()
{
    struct s_14343acd0_32 *v1;

    v1 = (struct s_14343acd0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_140c5ad70(v1->f0x9c_32, ((char *)((void *)this)) + 16);
    }
    return this->sub_14343ad10(0);
}

uint64_t class_14640a8f0::sub_14343ad10(uint32_t a2)
{
    struct s_14343ad10_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_14343ad10_33 *v4;
    uint64_t v5;

    v1 = (struct s_14343ad10_32 *)this->f0x8_64;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        this->f0x20_8 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_14343ad10_32 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v1 == NULL) {
        this->f0x20_8 = 0;
        return (uint64_t)v1;
    }
    v2 = this->f0x2c_32;
    if (v2 == 0) {
        this->f0x20_8 = 0;
        return (uint64_t)v1;
    }
    v3 = ((char *)((void *)v1)) + 0x6e40;
    v4 = (struct s_14343ad10_33 *)this->f0x30_64;
    v5 = (uint64_t)v2 << 2;
    do {
        v1 = (struct s_14343ad10_32 *)sub_144ddb170(v4->f0x0_16);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_14343ad10_32 *)sub_140470730(((struct s_140470730_0 *)(v3)), ((struct s_140132610_33 *)(v4)), a2);
        }
        v4 = ((struct s_1401bd0b0_0 *)(((char *)((void *)v4)) + 4));
        v5 = v5 - 4;
    } while (v5 != 0);
    this->f0x20_8 = 0;
    return (uint64_t)v1;
}
