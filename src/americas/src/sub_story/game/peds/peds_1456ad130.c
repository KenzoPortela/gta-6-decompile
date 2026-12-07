#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ad130.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"

void sub_1456ad130(struct s_1441d2560_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1;
    uint32_t local_24;

    local_24 = 0;
    for (;;) {
        v1 = (uint32_t)(uint8_t)sub_1456ad1e0(a2, &local_24) - 1;
        if (v1 >= 9) break;
        switch ((uint64_t)v1) {
        case 0:
            break;
        case 1:
            sub_1441d2540(a1, *(uint32_u *)a3);
            break;
        case 2:
            sub_1441d2550(a1, *(uint32_u *)a3);
            break;
        case 3:
            sub_1441d2560(a1, *(uint64_u *)a3);
            break;
        case 4: case 5: case 8:
            sub_1441d25a0(a1, *(uint64_u *)a3);
            break;
        case 6:
            sub_1441d25e0(a1, *(uint64_u *)a3);
            break;
        case 7:
            sub_1441d2620(a1, *(uint64_u *)a3);
            break;
        default:
            __unreachable();
        }
        if (local_24 >= 8) break;
        a3 = a3 + 8;
    }
    return;
}

uint64_t sub_1456ad1e0(uint32_t a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 > 7), 0)) {
        return 0;
    }
    v2 = a1 >> ((uint8_t)(v1 << 2) & 0x1f);
    *(uint32_u *)a2 = v1 + 1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 0xf);
}
