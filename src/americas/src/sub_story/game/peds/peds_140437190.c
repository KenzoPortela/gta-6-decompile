#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140437190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_141162450.h"

void sub_140437190(struct s_140437190_0 *a1)
{
    uint32_t v1, v3;
    struct s_140437190_32 *v2;

    v1 = a1->f0xc0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v2->f0x0_64 != 0) {
                a1->f0xc0_32 = 0x1ffff;
                sub_1411624d0(a1);
                sub_141162450((void *)a1 + 360, 0);
                a1->f0x108_8 = 0;
            }
        }
    }
    return;
}
