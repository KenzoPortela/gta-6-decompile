#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_140073cd0(struct s_140073cd0_0 *a1)
{
    int32_t v1, v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_140073cd0_32 *v5;

    v1 = atomic_add32((uint64_t)&g_149096cf0, 1);
    v2 = v1 + 1;
    if (v2 > 350) {
        return;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = a1->f0x30_8;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)(g_1468fdce0 + ((int64_t)v1 << 2)) = v3;
    return;
}
