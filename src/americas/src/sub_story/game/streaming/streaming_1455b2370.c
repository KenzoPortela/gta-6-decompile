#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2370.h"

int32_t sub_1455b2370(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v9;
    uint64_t v3;
    uint8_t v4, v6;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a3 - 1;
        v3 = 0;
        do {
            v4 = *(uint8_t *)(a1 + v3);
            if ((uint8_t)(v4 - 65) < 26) {
                v5 = (uint32_t)v4 | 0x20;
            } else {
                v5 = v4;
            }
            v6 = *(uint8_t *)(a2 + v3);
            if ((uint8_t)(v6 - 65) < 26) {
                v7 = (uint32_t)v6 | 0x20;
            } else {
                v7 = v6;
            }
            if (v5 == 92) {
                v8 = 47;
            } else {
                v8 = v5;
            }
            if (v7 == 92) {
                v9 = 47;
            } else {
                v9 = v7;
            }
            if (v2 == (uint32_t)v3) break;
            if (v8 == 0) break;
            v3 = v3 + 1;
        } while (v8 == v9);
        v1 = v8 - v9;
    }
    return v1;
}
