#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145728360.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145728360(uint32_t a1)
{
    uint64_t v1, v2, v6, v7;
    uint32_t v3;
    void *v4, *v5, *v8, *v9;
    v256_t v10;

    v1 = a1;
    v2 = sub_144d9c140(16, (v1 << 5) + (v1 << 6));
    v3 = *(uint32_u *)&g_149e518e4;
    v4 = *(ptr_u *)&g_149e518e8;
    if (v3 != 0) {
        v5 = v4 + 80;
        v6 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                v10 = *(v256_u *)(v9 - 80);
                *(v256_u *)(v8 + 16) = *(v256_u *)(v9 - 64);
                *(v256_u *)v8 = v10;
                *(uint128_t *)(v8 + 48) = *(uint128_t *)(v9 - 32);
                *(uint128_t *)(v8 + 64) = *(uint128_t *)(v9 - 16);
                *(uint32_u *)(v8 + 80) = *(uint32_u *)v9;
            }
            v7 = v7 + 96;
        } while (v6 != v7);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_149e518e8 = v2;
    *(uint32_u *)&g_149e518e0 = a1;
    return;
}
