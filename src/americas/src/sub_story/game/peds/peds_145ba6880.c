#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ba6880.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_145ba6880(struct s_145ba6880_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x0_32;
    if (v1 >= a2) {
        if (v1 == 0) {
            return;
        }
        v2 = (uint64_t)v1 * 5;
        v3 = (void *)a1->f0x8_64;
    } else {
        sub_145507240(a1->f0x8_64);
        v4 = a2;
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_145ba6900((void *)a1 + 8, v4);
        a1->f0x0_32 = a2;
        v2 = v4 * 5;
        v3 = (void *)a1->f0x8_64;
    }
    v5 = (v2 << 4) + (uint64_t)v3;
    for (;;) {
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)(v3 + 8) = 0x8080808080808080;
        v3 = v3 + 80;
        if ((uint64_t)v3 == v5) {
            return;
        }
    }
}

void sub_145ba6900(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint64_t local_20;

    if (*(uint64_u *)a1 == 0) {
        v1 = (a2 << 4) + (a2 << 6);
        sub_144fc9930(&local_20, 0);
        v2 = sub_144d9c140(16, v1);
        sub_144fd9d80(local_20);
        *(uint64_u *)a1 = v2;
        if (v2 == 0) {
            __trap("bp");
        }
    }
    return;
}
