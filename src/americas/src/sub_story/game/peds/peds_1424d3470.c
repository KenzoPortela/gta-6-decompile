#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d3470.h"

void sub_1424d3470(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint128_t v1;

    if (a4 == 0) {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            *(uint128_t *)a1 = 0;
            return;
        }
        switch ((uint64_t)a2) {
        case 0: case 1:
            v1 = *(uint128_t *)(a3 + 48);
            break;
        case 2:
            v1 = *(uint128_t *)(a3 + 80);
            break;
        case 3: case 4:
            v1 = *(uint128_t *)(a3 + 112);
            break;
        default:
            __unreachable();
        }
    } else {
        if (a2 > 4) {
            *(uint128_t *)a1 = 0;
            return;
        }
        switch ((uint64_t)a2) {
        case 0: case 1:
            v1 = *(uint128_t *)(a3 + 32);
            break;
        case 2:
            v1 = *(uint128_t *)(a3 + 64);
            break;
        case 3: case 4:
            v1 = *(uint128_t *)(a3 + 96);
            break;
        default:
            __unreachable();
        }
    }
    *(uint128_t *)a1 = v1;
    return;
}
