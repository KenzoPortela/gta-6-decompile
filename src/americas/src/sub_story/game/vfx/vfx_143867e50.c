#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_143867e50(struct s_143867e50_0 *a1)
{
    struct s_143867e50_32 *v1;
    struct s_143867e50_33 *v2;
    struct s_143867e50_35 *v3;
    uint32_t v4;
    uint64_t v5, v6;
    void *v7;

    v1 = (struct s_143867e50_32 *)sub_144dc3fe0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143867e50_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)(sub_144e4f2e0(v2->f0x9c_32) + 176);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xd00_32;
    if (v4 == 0) {
        return;
    }
    v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
    v6 = 0;
    do {
        v7 = (void *)v3 + v6;
        if (*(uint64_u *)(v7 + 136) == (uint64_t)a1) {
            *(uint8_t *)(v7 + 145) = 1;
        }
        v6 = v6 + 144;
    } while (v5 != v6);
    return;
}
