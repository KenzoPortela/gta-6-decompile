#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c9290.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"

int8_t sub_1455c9290(struct s_1455c9290_0 *a1, uint64_t a2)
{
    uint8_t v1;
    int32_t v2, v5;
    uint64_t v3, v4;
    bool v6;

    v1 = *(uint8_t *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 != 101), 0)) {
        v2 = (uint32_t)v1 - 99;
        if (v2 > 5) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = *(uint8_t *)(a1->f0x10_64 + ((uint32_t)a2 >> 3));
            a2 = (uint32_t)a2 & 7;
            break;
        case 1:
            v3 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)a2 >> 4) << 1));
            a2 = (uint32_t)a2 & 0xf;
            break;
        case 2:
            return 0;
        case 3: case 4:
            v4 = (uint32_t)a2 >> 5;
            v5 = *(uint32_u *)(sub_14407cf50(*(uint64_u *)a1->f0x8_64, *(uint64_u *)a1->f0x10_64) + (v4 << 2));
            v6 = (v5 >> ((uint32_t)a2 & 0x1f)) & 1;
            v3 = v5;
            return v6;
        case 5:
            v3 = *(uint64_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)a2 >> 6) << 3));
            v6 = (v3 >> (a2 & 0x3f)) & 1;
            return v6;
        default:
            __unreachable();
        }
    } else {
        v3 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)a2 >> 5) << 2));
    }
    v6 = ((uint32_t)v3 >> ((uint32_t)a2 & 0x1f)) & 1;
    return v6;
}
