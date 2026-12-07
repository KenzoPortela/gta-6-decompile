#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140634760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_140634760(struct s_140634760_0 *a1, struct s_140634760_1 *a2)
{
    struct s_140634760_33 *v1;
    uint32_t v2;

    if (a2 != NULL) {
        a1->f0xf9_8 = a1->f0xf9_8 | 0x40;
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = (uint32_t)((*(uint64_u *)(a2->f0xb0_64 + 72) - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x10c_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    }
    return;
}
