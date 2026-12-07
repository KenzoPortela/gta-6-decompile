#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455ca010.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1455ca010(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4, v9;
    uint32_t v3, v7;
    void *v5, *v8;
    uint128_t v6;
    uint8_t local_4058[32];
    uint8_t local_4038[16384];

    __chkstk();
    if ((int32_t)a2 < 1) {
        memcpy(a3, local_4038, (int64_t)(int32_t)a2);
        return;
    }
    if (a2 < 8) {
        v1 = 0;
    } else {
        if (a2 < 16) {
            v2 = 0;
        } else {
            v3 = a2 & 0x7ffffff0;
            v4 = 0;
            do {
                v5 = a1 + (v4 << 1);
                v6 = insert128(insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(a3 + *(uint16_u *)v5), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 2)), 8, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 4)), 16, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 6)), 24, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 8)), 32, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 10)), 40, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 12)), 48, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 14)), 56, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 16)), 64, 8);
                *(uint128_t *)(local_4058 + v4 + 32) = insert128(insert128(insert128(insert128(insert128(insert128(insert128(v6, *(uint8_t *)(a3 + *(uint16_u *)(v5 + 18)), 72, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 20)), 80, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 22)), 88, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 24)), 96, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 26)), 104, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 28)), 112, 8), *(uint8_t *)(a3 + *(uint16_u *)(v5 + 30)), 120, 8);
                v4 = v4 + 16;
            } while (v3 != v4);
            if (__builtin_expect(!!(v3 == a2), 0)) {
                memcpy(a3, local_4038, (int64_t)(int32_t)a2);
                return;
            }
            if (((uint8_t)a2 & 8) == 0) {
                v1 = v3;
                goto L_b7;
            }
            v2 = v3;
        }
        v7 = a2 & 0x7ffffff8;
        do {
            v8 = a1 + (v2 << 1);
            v9 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint8_t *)(a3 + *(uint16_u *)v8), *(uint8_t *)(a3 + *(uint16_u *)(v8 + 2)), 8, 8), *(uint8_t *)(a3 + *(uint16_u *)(v8 + 4)), 16, 8), *(uint8_t *)(a3 + *(uint16_u *)(v8 + 6)), 24, 8), *(uint8_t *)(a3 + *(uint16_u *)(v8 + 8)), 32, 8), *(uint8_t *)(a3 + *(uint16_u *)(v8 + 10)), 40, 8), *(uint8_t *)(a3 + *(uint16_u *)(v8 + 12)), 48, 8), *(uint8_t *)(a3 + *(uint16_u *)(v8 + 14)), 56, 8);
            *(uint64_u *)(local_4058 + v2 + 32) = v9;
            v2 = v2 + 8;
        } while (v7 != v2);
        if (v7 == a2) {
            memcpy(a3, local_4038, (int64_t)(int32_t)a2);
            return;
        }
        v1 = v7;
    }
    do {
    L_b7:
        *(uint8_t *)(local_4058 + v1 + 32) = *(uint8_t *)(a3 + *(uint16_u *)(a1 + (v1 << 1)));
        v1 = v1 + 1;
    } while (a2 != v1);
    memcpy(a3, local_4038, (int64_t)(int32_t)a2);
    return;
}
