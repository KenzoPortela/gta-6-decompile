#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142018990.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142018990(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v11, v13;
    void *v2, *v8, *v9, *v12;
    v256_t v10;

    v1 = a1;
    v2 = *(ptr_u *)&g_149588638;
    v3 = (v1 << 5) + (v1 << 6);
    v4 = sub_144d9c140(16, v3);
    v5 = a2;
    if (a2 != 0) {
        v6 = (v5 << 5) + (v5 << 6);
        v7 = 0;
        do {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = v2 + v7;
                *(uint128_t *)v8 = *(uint128_t *)v9;
                *(uint128_t *)(v8 + 16) = *(uint128_t *)(v9 + 16);
                v10 = *(v256_u *)(v9 + 32);
                *(v256_u *)(v8 + 48) = *(v256_u *)(v9 + 48);
                *(v256_u *)(v8 + 32) = v10;
                *(uint8_t *)(v8 + 84) = *(uint8_t *)(v9 + 84);
                *(uint32_u *)(v8 + 80) = *(uint32_u *)(v9 + 80);
            }
            v7 = v7 + 96;
        } while (v6 != v7);
    }
    if (a2 != a1) {
        v11 = (v5 << 5) + (v5 << 6);
        v12 = (void *)(v4 + v11);
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                *(v256_u *)(v12 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)(v12 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v12 = v256(0, 0, 0, 0);
            }
            v12 = v12 + 96;
            v13 = v13 - 96;
        } while (v13 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_149588642 = a1;
    *(uint64_u *)&g_149588638 = v4;
    return;
}
