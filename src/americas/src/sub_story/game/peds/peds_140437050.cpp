#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140437050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403693c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140437100.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/peds/peds_140437190.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

void sub_140437050(struct s_140437050_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_140437050_32 *v2;
    void *v5;
    uint64_t v6, v8;
    struct s_14526df80_0 *v7;

    v1 = a1->f0xc0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v3 * v2->f0x8_32;
            v7 = (struct s_14526df80_0 *)a1->f0x18_64;
            v8 = sub_14526df80(v7, (uint8_t)a1->f0xfc_32);
            sub_140437100(a1);
            sub_140437190(a1);
            if ((uint8_t)v8 != 0) {
                ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v5 + v6)))->class_14633e180__vf79_off1(); return;
            }
        }
    }
    return;
}
