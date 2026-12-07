#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d82e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

uint64_t sub_1451d82e0(struct s_1451d82e0_0 *a1, struct s_1451d82e0_1 *a2, struct s_1451d82e0_2 *a3, struct s_1451d82e0_3 *a4)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1451d82e0_32 *v3;
    int16_t v5, v6;
    uint64_t v7;

    a1->f0x0_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a3->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)(((uint64_t)a3 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x10_32 = v1;
    v5 = a2->f0x76_16;
    if (__builtin_expect(!!(((a4 == NULL) | (v5 == -1)) == 0), 0)) {
        v6 = *(uint16_u *)(a4->f0x0_64 + ((uint64_t)(uint32_t)v5 << 1));
        if (v6 == -1) {
            v7 = v6;
        } else {
            v7 = ((uint64_t)(uint32_t)v6 << 5) + a4->f0x10_64;
            a1->f0x8_64 = v7;
        }
    } else {
        v7 = v5;
    }
    return v7;
}
