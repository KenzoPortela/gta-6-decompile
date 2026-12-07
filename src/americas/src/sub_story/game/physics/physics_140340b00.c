#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140340b00.h"
#include "americas/src/sub_story/game/audio/audio_144e99720.h"
#include "americas/src/sub_story/game/audio/audio_14559a040.h"

void sub_140340b00(struct s_140340b00_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v4, v7;
    void *v2, *v3, *v6;
    uint32_t v5;

    sub_14559a040(a2, a3, a1);
    v1 = a1->f0x4030_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 32;
        v3 = (void *)a1 + 48;
        v4 = v1;
        do {
            v5 = v4 - 1;
            a1->f0x4030_32 = v5;
            v6 = v3 + ((uint64_t)v5 << 4);
            sub_144e99720(*(uint64_u *)v6, *(uint64_u *)(v6 + 8), v2);
            v7 = a1->f0x4030_32;
            v4 = v7;
        } while (v4 > 0);
    }
    return;
}
