#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d45190(struct s_145d45190_0 *a1)
{
    uint64_t v1, v5, v6, v9;
    void *v2, *v4, *v7, *v8;
    uint32_t v3;

    v1 = sub_144d9c140(16, 3200);
    if (a1->f0x4_32 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = v2 + 48;
            v5 = (uint64_t)v3 << 6;
            v6 = 0;
            do {
                v7 = (void *)(v1 + v6);
                if (v7 != NULL) {
                    v8 = v4 + v6;
                    *(uint128_t *)v7 = *(uint128_t *)(v8 - 48);
                    *(uint128_t *)(v7 + 16) = *(uint128_t *)(v8 - 32);
                    *(uint128_t *)(v7 + 32) = *(uint128_t *)(v8 - 16);
                    *(uint32_u *)(v7 + 48) = *(uint32_u *)v8;
                    *(uint16_u *)(v7 + 52) = *(uint16_u *)(v8 + 4);
                }
                v6 = v6 + 64;
            } while (v5 != v6);
        }
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 50;
    return;
}
