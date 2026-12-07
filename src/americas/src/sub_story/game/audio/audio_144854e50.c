#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144854e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"

void sub_144854e50(struct s_144854e50_0 *a1, struct s_144854e50_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v6, *v7, *v8, *v9;

    if (a2->f0x28_32 != 0) {
        v1 = a1->f0x4_32;
        v2 = (void *)a1 + 8;
        v3 = 0;
        v4 = 0;
        do {
            v5 = v1 + v3;
            v6 = (void *)a2->f0x20_64;
            v3 = v3 + 1;
            a1->f0x4_32 = v5 + 1;
            v7 = v2 + (uint64_t)(uint32_t)v5 * 12;
            *(uint64_u *)v7 = 0xffffffffffffffff;
            v8 = v7 + 8;
            *(uint32_u *)v8 = 0xe4df46d5;
            v9 = v6 + v4;
            *(uint32_u *)v8 = *(uint32_u *)(v9 + 8);
            *(uint64_u *)v7 = *(uint64_u *)v9;
            v4 = v4 + 12;
        } while (v3 < a2->f0x28_32);
    }
    return;
}
