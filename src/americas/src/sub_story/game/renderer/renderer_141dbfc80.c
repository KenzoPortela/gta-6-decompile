#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfc80.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfc10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dbfc80(struct s_141dbfc80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v5, *v8, *v9, *v10, *v12, *v13, *v15;
    uint64_t v2, v3, v4, v6, v7, v14, v16;
    v256_t v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 7;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v1 + 122;
        v6 = v4 << 7;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                v9 = v5 + v7;
                *(uint32_u *)(v8 + 32) = *(uint32_u *)(v9 - 90);
                *(v256_u *)v8 = *(v256_u *)(v9 - 122);
                v10 = v9 - 82;
                *(uint128_u *)(v8 + 40) = *(uint128_u *)v10;
                *(uint128_u *)v10 = 0;
                v11 = *(v256_u *)(v9 - 58);
                *(v256_u *)(v8 + 80) = *(v256_u *)(v9 - 42);
                *(v256_u *)(v8 + 64) = v11;
                v12 = v9 - 10;
                *(uint64_u *)(v8 + 112) = *(uint64_u *)v12;
                v13 = v9 - 2;
                *(uint32_u *)(v8 + 120) = *(uint32_u *)v13;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v13 = 0;
            }
            v7 = v7 + 128;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v14 = v4 << 7;
        v15 = (void *)(v3 + v14);
        v16 = v2 - v14;
        do {
            if (v15 != NULL) {
                sub_1401bd1f0(v15 + 40, 0, 0);
                *(uint128_u *)(v15 + 108) = 0;
                *(uint128_u *)(v15 + 96) = 0;
            }
            v15 = v15 + 128;
            v16 = v16 - 128;
        } while (v16 != 0);
    }
    sub_141dbfc10(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
