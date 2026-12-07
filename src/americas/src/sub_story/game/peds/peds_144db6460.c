#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144db6460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"

void sub_144db6460(struct s_144db6460_0 *a1, struct s_144db6460_1 *a2)
{
    int32_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_144db6460_32 *v4;

    v1 = a1->f0x280_32;
    if (v1 == 24) {
        return;
    }
    a1->f0x280_32 = v1 + 1;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)((void *)a1 + ((int64_t)v1 << 2) + 544) = v2;
    return;
}
