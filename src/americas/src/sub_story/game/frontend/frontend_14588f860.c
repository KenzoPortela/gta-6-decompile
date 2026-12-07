#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f860.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144f90330.h"

void sub_14588f860(struct s_14588f860_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v8;
    uint32_t v2;
    void *v6, *v7;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 5;
        v4 = a1->f0x8_64 + 16;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = (void *)(v4 + v5);
                *(uint128_t *)v6 = *(uint128_t *)(v7 - 16);
                *(uint128_t *)(v6 + 16) = *(uint128_t *)v7;
            }
            v5 = v5 + 32;
        } while (v3 != v5);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
