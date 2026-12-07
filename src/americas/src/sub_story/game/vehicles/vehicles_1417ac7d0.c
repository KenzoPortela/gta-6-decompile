#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

struct s_1417ac7d0_0 *sub_1417ac7d0(struct s_1417ac7d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1417ac7d0_32 *v2;
    uint32_t v3, v4;

    v1 = a5;
    a1->f0xc_32 = 0x1ffff;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = (uint32_t)((v1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    } else {
        v4 = 0x1ffff;
    }
    a1->f0xc_32 = v4;
    return a1;
}
