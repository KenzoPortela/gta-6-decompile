#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141195200.h"
#include "americas/src/sub_story/game/animation/animation_142b7ddb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

void sub_14573f7f0(struct s_14573f7f0_0 *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_14573f7f0_32 *v2;
    void *v3, *v7, *v8, *v9, *v10;
    v256_t v5;
    uint32_t v6;

    v1 = a1->f0x4_32;
    v2 = a2 + 120;
    v3 = (void *)a1 + 8;
    v4 = (uint64_t)a1 + v1 * 120 + 8;
    if ((uint64_t)v2 != v4) {
        do {
            sub_144fdafd0((void *)v2 - 120, v2);
            v5 = *(v256_u *)((void *)v2 + 40);
            *(v256_u *)((void *)v2 - 96) = *(v256_u *)((void *)v2 + 24);
            *(v256_u *)((void *)v2 - 80) = v5;
            sub_141195200((void *)v2 - 48, (void *)v2 + 72);
            *(uint8_t *)((void *)v2 - 8) = v2->f0x70_8;
            v2 = (void *)v2 + 120;
        } while ((uint64_t)v2 != v4);
        v1 = a1->f0x4_32;
    }
    v6 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v6;
    v7 = v3 + (uint64_t)v6 * 120;
    v8 = v7 + 72;
    *(uint32_u *)(v7 + 76) = 0;
    v9 = v7 + 80;
    v10 = *(ptr_u *)v9;
    if ((uint64_t)v7 + 88 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)v8 = 3;
    *(uint64_u *)v9 = 0;
    return;
}
