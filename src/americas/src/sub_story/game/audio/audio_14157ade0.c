#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14157ade0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

struct s_14157ade0_0 *sub_14157ade0(struct s_14157ade0_0 *a1, void *a2)
{
    struct s_14157ade0_32 *v1;
    uint32_t v2, v3;

    a1->f0xc_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    } else {
        v3 = 0x1ffff;
    }
    a1->f0xc_32 = v3;
    a1->f0x0_32 = 0;
    return a1;
}
