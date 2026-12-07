#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141993490.h"

void sub_141993490(struct s_1419934a0_0 *a1, struct s_1419934a0_1 *a2)
{
    sub_1419934a0(a1, a2); return;
}

struct s_1419934a0_0 *sub_1419934a0(struct s_1419934a0_0 *a1, struct s_1419934a0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    v256_t v3, v6;
    uint128_t v4, v5;

    v1 = a2->f0x40_64;
    a1->f0x40_64 = v1;
    v2 = (uint32_t)v1 - 1;
    a1->f0x48_32 = a2->f0x48_32;
    if (v2 > 18) {
        return a1;
    }
    switch ((uint64_t)v2) {
    case 0: case 3: case 4: case 7: case 18:
        a1->f0x0_32 = a2->f0x0_32;
        return a1;
    case 1:
        a1->f0x10_32 = a2->f0x10_32;
        *(uint128_t *)a1 = *(uint128_t *)a2;
        return a1;
    case 10: case 15: case 17:
        a1->f0x8_32 = a2->f0x8_32;
    case 2: case 9:
        a1->f0x0_64 = a2->f0x0_64;
        return a1;
    case 5: case 6: case 8: case 11: case 12: case 16:
        return a1;
    case 13:
        v3 = *(v256_u *)a2;
        *(v256_u *)&a1->f0x10_32 = *(v256_u *)&a2->f0x10_32;
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        break;
    case 14:
        v6 = *(v256_u *)a2;
        *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
        v4 = trunc128_256(v6);
        v5 = extract128_256(v6, 128);
        break;
    default:
        __unreachable();
    }
    *(v256_u *)a1 = concat256_128(v5, v4);
    return a1;
}
