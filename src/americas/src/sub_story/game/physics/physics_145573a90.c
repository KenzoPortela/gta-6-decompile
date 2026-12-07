#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145573a90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/scene/scene_140950df0.h"

void sub_145573a90(struct s_145573a90_0 *a1, struct s_145573a90_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5, *v7;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_32;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = (uint32_t)1 << (a2->f0x4_8 & 0x1f);
    v5 = (void *)a1->f0x8_64;
    v6 = 0;
    do {
        v7 = v5 + v6;
        if (*(uint32_u *)v7 == v2 && (v4 & *(uint8_t *)(v7 + 5)) != 0 && ((*(uint8_t *)(v7 + 4) >> 3) & a3) != 0) {
            sub_140437e10(a1, a2->f0x0_64, 0); return;
        }
        v6 = v6 + 24;
    } while (v3 != v6);
    return;
}
