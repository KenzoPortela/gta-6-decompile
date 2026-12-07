#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da1fb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da1f80.h"

void sub_142da1fb0(struct s_142da1fb0_0 *a1, struct s_142da1fb0_1 *a2, uint64_t a3)
{
    uint16_t v1;
    struct s_142da1fb0_32 *v2;
    uint32_t v3, v4, v6, v8, v9;
    uint64_t v5, v7;
    struct s_142da1fb0_33 *v10;

    sub_142da1f80(a1);
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = sub_142c465c0(*(uint64_u *)&g_149dc62c0, a2, a3);
    v1 = a2->f0x38_16;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_149dc62c0;
    } else {
        v3 = a1->f0x10_32;
        v4 = a1->f0x14_32;
        v2 = *(ptr_u *)&g_149dc62c0;
        if (v4 < v3) {
            v5 = v4;
            v6 = 0;
            do {
                if ((uint32_t)v5 < v3) {
                    v7 = sub_142c55cb0(v2->f0x38_64, v2->f0x40_16, a2, v6);
                    v8 = v5 + 1;
                    a1->f0x14_32 = v8;
                    *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v5 << 3) + 24) = v7;
                    v5 = v8;
                }
                v9 = v6 + 1;
                v6 = v9;
            } while (v6 < v1);
        }
    }
    a1->f0x30_64 = sub_142c465b0(v2->f0x50_64, v2->f0x58_16, a2);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = sub_142c8b020(v2->f0x110_64, v2->f0x118_16, a2);
    a1->f0x48_64 = sub_142c8af50(v2, a2, a3, 0);
    a1->f0x50_64 = sub_142c8af50(*(uint64_u *)&g_149dc62c0, a2, a3, 1);
    v10 = *(ptr_u *)&g_149dc62c0;
    a1->f0x58_64 = sub_140e3f450(v10->f0x158_64, v10->f0x160_16, a2);
    a1->f0x60_64 = sub_142c8afd0(v10->f0x1b8_64, v10->f0x1c0_16, a2);
    a1->f0x68_64 = sub_142c8aff0(v10->f0x1b8_64, v10->f0x1c0_16, a2);
    a1->f0x70_64 = sub_142c8bc10(v10->f0xf8_64, v10->f0x100_16, a2);
    a1->f0x78_64 = sub_142c8b000(v10->f0x1d0_64, v10->f0x1d8_16, a2);
    a1->f0x80_64 = 0;
    return;
}
