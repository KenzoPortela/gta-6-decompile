#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9070.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fe9070(struct s_141fe9070_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v9;
    uint32_t v3;
    void *v4, *v7, *v8;

    v1 = a2;
    v2 = sub_144d9c140(4, (v1 << 2) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v8 + 16);
                *(uint128_u *)v7 = *(uint128_u *)v8;
            }
            v6 = v6 + 20;
        } while (v5 != v6);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
