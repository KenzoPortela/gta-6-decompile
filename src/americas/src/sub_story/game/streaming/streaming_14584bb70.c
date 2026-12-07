#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bb70.h"
#include "americas/src/sub_story/game/network/network_141b25d00.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14584bb70(uint32_t a1)
{
    uint64_t v1, v4, v6, v13;
    uint32_t v2;
    struct s_143dde0d0_0 *v3;
    void *v5, *v7, *v8, *v9, *v10, *v11, *v12;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 6);
    v2 = *(uint32_u *)&g_1498c1904;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498c1908;
        v4 = (uint64_t)v2 << 6;
        v5 = (void *)v3 + 52;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                v8 = v5 + v6;
                *(uint128_u *)v7 = *(uint128_u *)(v8 - 52);
                *(uint64_u *)(v7 + 16) = *(uint64_u *)(v8 - 36);
                v9 = v8 - 28;
                *(uint64_u *)(v7 + 24) = *(uint64_u *)v9;
                *(uint64_u *)(v7 + 32) = *(uint64_u *)(v8 - 20);
                *(uint128_u *)v9 = 0;
                v10 = v8 - 12;
                *(uint32_u *)(v7 + 40) = *(uint32_u *)v10;
                *(uint32_u *)v10 = 0;
                v11 = v8 - 8;
                *(uint32_u *)(v7 + 44) = *(uint32_u *)v11;
                *(uint32_u *)v11 = 0;
                v12 = v8 - 4;
                *(uint32_u *)(v7 + 48) = *(uint32_u *)v12;
                *(uint32_u *)v12 = 0;
                *(uint8_t *)(v7 + 60) = *(uint8_t *)(v8 + 8);
                *(uint64_u *)(v7 + 52) = *(uint64_u *)v8;
            }
            v6 = v6 + 64;
        } while (v4 != v6);
        do {
            sub_143dde0d0(v3);
            v3 = (void *)v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v13 = *(uint64_u *)&g_1498c1908;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_1498c1908 = v1;
    *(uint32_u *)&g_1498c1900 = a1;
    return;
}
