#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f7b0b0.h"

void sub_144f7b0b0(uint32_t a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        v1 = a1 - 2;
        if (v1 > 4) {
            return;
        }
        switch ((uint64_t)v1) {
        case 0:
            v2 = u128(0x8000000080000000, 0x80000000bf800000);
            v3 = 0x3f80000000000000;
            v4 = u128(0x80000000bf800000, 0x8000000080000000);
            break;
        case 1:
            v2 = 0x3f800000;
            v3 = u128(0x3f800000, 0x0);
            v4 = u128(0x8000000080000000, 0xbf80000080000000);
            break;
        case 2:
            v2 = 0x3f800000;
            v3 = u128(0x80000000bf800000, 0x8000000080000000);
            v4 = 0x3f80000000000000;
            break;
        case 3:
            v2 = u128(0x3f800000, 0x0);
            v3 = 0x3f80000000000000;
            v4 = u128(0x8000000080000000, 0x80000000bf800000);
            break;
        case 4:
            v2 = u128(0x80000000bf800000, 0x8000000080000000);
            v3 = 0x3f80000000000000;
            v4 = 0x3f800000;
            break;
        default:
            __unreachable();
        }
    } else {
        v2 = 0x3f800000;
        v3 = 0x3f80000000000000;
        v4 = u128(0x3f800000, 0x0);
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)(a2 + 16) = v3;
    *(uint128_t *)(a2 + 32) = v4;
    return;
}
