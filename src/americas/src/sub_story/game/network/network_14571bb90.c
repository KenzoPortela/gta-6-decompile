#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571bb90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14571bb90(struct s_14571bb90_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a2 < 3), 0)) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                sub_144df8490(v6, *(uint32_u *)(v3 + v5));
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    v7 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
