#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455c9dc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1455c9dc0(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v4, v11, v12, v14;
    uint32_t v2;
    void *v5;
    uint128_t v6, v7, v8, v9, v10, v13;
    uint8_t local_200c8[32];
    uint8_t local_200a8[131072];

    __chkstk();
    if ((int32_t)a2 < 1) {
        memcpy(a3, local_200a8, (int64_t)(int32_t)a2 << 3);
        return;
    }
    if (a2 < 16) {
        v1 = 0;
    } else {
        v2 = a2 & 0x7ffffff0;
        v3 = a2 >> 4 << 5;
        v4 = 0;
        do {
            v5 = a1 + v4;
            v6 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 2) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)v5 << 3));
            v7 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 10) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 8) << 3));
            v8 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 14) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 12) << 3));
            v9 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 18) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 16) << 3));
            v10 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 22) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 20) << 3));
            v11 = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 30) << 3));
            v12 = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 28) << 3));
            v13 = ((uint128_t)*(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 26) << 3)) << 64) | *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 24) << 3));
            v14 = (uint64_t)local_200c8 + (v4 << 2);
            *(uint64_u *)(v14 + 48) = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 4) << 3));
            *(uint64_u *)((void *)(v14 + 48) + 8) = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(v5 + 6) << 3));
            *(uint128_t *)(v14 + 32) = v6;
            *(uint128_t *)(v14 + 80) = v8;
            *(uint128_t *)(v14 + 64) = v7;
            *(uint128_t *)(v14 + 112) = v10;
            *(uint128_t *)(v14 + 96) = v9;
            *(uint128_t *)(v14 + 128) = v13;
            *(uint64_u *)(v14 + 144) = v12;
            *(uint64_u *)((void *)(v14 + 144) + 8) = v11;
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 == a2) {
            memcpy(a3, local_200a8, (int64_t)(int32_t)a2 << 3);
            return;
        }
        v1 = v2;
    }
    do {
        *(uint64_u *)(local_200c8 + (v1 << 3) + 32) = *(uint64_u *)(a3 + ((uint64_t)*(uint16_u *)(a1 + (v1 << 1)) << 3));
        v1 = v1 + 1;
    } while (a2 != v1);
    memcpy(a3, local_200a8, (int64_t)(int32_t)a2 << 3);
    return;
}
