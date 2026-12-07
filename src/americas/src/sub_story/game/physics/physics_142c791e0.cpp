#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c791e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"

void sub_142c791e0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142c791e0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v6 + v3 * v2->f0x8_32)))->class_14633e180__vf60_off1(4, 0, ((uint64_t)v5 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
