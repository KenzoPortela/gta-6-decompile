#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150bc70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14659d720::vf3(struct s_14150bd40_1 *a2, struct s_1401506a0_32 *a3)
{
    struct s_14150bc70_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct s_14150bc70_32 *)sub_144f97130(64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1->f0x24_32 = 0;
    v2 = this->f0x10_16;
    v3 = (void *)this->f0x8_64;
    if (v2 != this->f0x12_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x12_16 = v2 + 16;
        this->f0x8_64 = (uint64_t)v5;
        v4 = this->f0x10_16;
    }
    this->f0x10_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v1;
    v1 = (struct s_14150bc70_32 *)sub_14150bd40(((struct s_14150bd40_0 *)(v1)), a2);
    a3->f0x99_8 = a3->f0x99_8 | 0x10;
    return (uint64_t)v1;
}

uint64_t sub_14150bd40(struct s_14150bd40_0 *a1, struct s_14150bd40_1 *a2)
{
    uint64_t v1;

    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x10_32 = a2->f0x20_32;
    a1->f0x14_32 = a2->f0x24_32;
    a1->f0x18_32 = a2->f0x28_32;
    a1->f0x1c_32 = a2->f0x2c_32;
    v1 = a2->f0x30_64;
    a1->f0x20_64 = v1;
    a1->f0x28_32 = a2->f0x40_32;
    a1->f0x2c_32 = a2->f0x44_32;
    a1->f0x30_32 = a2->f0x48_32;
    a1->f0x34_64 = a2->f0x4c_64;
    return v1;
}
