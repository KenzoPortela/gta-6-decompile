#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a7e70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456a7e70(struct s_1456a7e70_0 *a1, void *a2)
{
    uint64_t v1, v8;
    void *v2, *v4, *v6, *v7;
    struct s_1456a7e70_32 *v3;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 + 24;
    v4 = v2 + v1 * 24;
    if (v3 != v4) {
        do {
            sub_14082a380((void *)v3 - 24, v3);
            *(uint32_u *)((void *)v3 - 8) = v3->f0x10_32;
            v3 = (void *)v3 + 24;
        } while (v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    v6 = v2 + (uint64_t)v5 * 24;
    *(uint32_u *)(v6 + 4) = 0;
    v7 = v6 + 8;
    v8 = *(uint64_u *)v7;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)v6 = 0;
    *(uint64_u *)v7 = 0;
    return;
}
