#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14571b760.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"

int32_t sub_14571b760(void *a1)
{
    uint64_t rsi;
    uint8_t v1, v5;
    uint64_t v2, v4, v6, v7;
    uint32_t v3;

    v1 = *(uint8_t *)(a1 + 48);
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 != 3) {
            return 0;
        }
        v2 = sub_1452e9060(11);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        v4 = 12;
    } else {
        v5 = *(uint8_t *)(a1 + 250);
        if (__builtin_expect(!!((uint32_t)((uint64_t)v5 - 10) < 2), 0)) {
            v6 = sub_1452e9060(11);
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 == 0) {
                return 0;
            }
            return v3;
        }
        if (__builtin_expect(!!(v5 != 3), 1)) {
            if ((uint8_t)sub_1452e9060(11) != 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
        v7 = sub_1452e9060(11);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return v3;
        }
        v4 = 13;
    }
    v6 = sub_1452e9060(v4);
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    return v3;
}
