#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d0e0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/text/text_145f18e20.h"

void sub_14574d0e0(struct s_14574d0e0_0 *a1, uint32_t a2)
{
    struct s_144da31b0_0 *v1, *v3, *v7;
    uint32_t v2;
    uint64_t v4, v5;
    void *v6;

    if (a2 < 7) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (struct s_144da31b0_0 *)sub_144d9c140(4, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_144da31b0_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                *(uint128_u *)v6 = *(uint128_u *)((void *)v3 + v5);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        do {
            sub_145f18e20(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v7 = (struct s_144da31b0_0 *)a1->f0x8_64;
    if (((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
