#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f55ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54c70.h"
#include "americas/src/sub_story/game/renderer/renderer_144767c20.h"

void sub_142f55ef0(struct s_142f55ef0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142f55ef0_32 *v2;
    void *v6, *v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56668;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + v3 * v2->f0x8_32;
        if (a1->f0x4_8 == 0) {
            if ((uint8_t)sub_144767c20(*(uint64_u *)(v7 + 800)) != 0) {
                return;
            }
        }
        *(uint8_t *)(v7 + 1248) = 0;
        sub_141d54c70(v7, 0, 0, 0); return;
    }
    return;
}
