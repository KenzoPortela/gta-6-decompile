#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c993a0.h"

uint64_t sub_144c993a0(int32_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    return sub_144c993b0((uint32_t)a1, a2, a3, a4);
}

uint64_t sub_144c993b0(uint64_t a1, void *a2, float a3, float a4)
{
    float v1, v3, v6;
    uint64_t v2, v4;
    int64_t v5;

    if ((uint32_t)a1 == 0) {
        a2 = NULL;
        return (uint64_t)a2;
    }
    v1 = *(float_u *)(a2 + 12);
    if (a4 >= a3) {
        if (__builtin_expect(!!(v1 > a4), 0)) {
            a2 = NULL;
            return (uint64_t)a2;
        }
        if ((((int32_t)a1 < 1) | (a3 > *(float_u *)(a2 + (uint64_t)(uint32_t)(a1 - 1) * 24 + 12))) != 0) {
            a2 = NULL;
            return (uint64_t)a2;
        }
        v2 = (uint32_t)a1;
        do {
            v3 = *(float_u *)(a2 + 12);
            if (v3 > a3 && a4 >= v3) {
                return (uint64_t)a2;
            }
            a2 = a2 + 24;
            v2 = v2 - 1;
        } while (v2 != 0);
    } else {
        if (v1 > a3) {
            a2 = NULL;
            return (uint64_t)a2;
        }
        v4 = (uint32_t)(a1 - 1);
        a2 = a2 + v4 * 24;
        if ((((int32_t)a1 < 1) | (a4 > *(float_u *)(a2 + 12))) != 0) {
            a2 = NULL;
            return (uint64_t)a2;
        }
        v5 = v4 + 1;
        for (;;) {
            v6 = *(float_u *)(a2 + 12);
            if (v6 >= a4 && a3 > v6) {
                return (uint64_t)a2;
            }
            if (v5 > 1) {
                a2 = a2 - 24;
                v5 = v5 - 1;
            } else {
                break;
            }
        }
    }
    a2 = NULL;
    return (uint64_t)a2;
}
