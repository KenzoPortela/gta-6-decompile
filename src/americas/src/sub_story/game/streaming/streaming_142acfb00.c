#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfb00.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142acfb00(uint64_t a1, struct s_142acfb00_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7, v8;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_140c7bd70(a2);
    v8 = a2->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
