#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"

int32_t sub_144583150(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v6;

    v1 = a1 & 0xffefffff;
    v2 = a4;
    v3 = v1 - 1;
    if (v3 > 8) {
        if (v1 == 0x3001) {
            *(uint32_u *)(a2 + (a3 << 2)) = bswap32(a4);
        }
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v4 = a2 + (a3 << 2);
            *(uint8_t *)v4 = (uint8_t)(a4 >> 16);
            *(uint8_t *)(v4 + 1) = (uint8_t)(a4 >> 8);
            *(uint8_t *)(v4 + 2) = a4;
            *(uint8_t *)(v4 + 3) = (uint8_t)(a4 >> 24);
            v2 = a4 >> 24;
            break;
        case 1:
            *(uint32_u *)(a2 + (a3 << 2)) = a4;
            break;
        case 2:
            v5 = a2 + a3 * 3;
            *(uint8_t *)v5 = (uint8_t)(a4 >> 16);
            *(uint8_t *)(v5 + 1) = (uint8_t)(a4 >> 8);
            *(uint8_t *)(v5 + 2) = a4;
            break;
        case 3:
            v6 = a2 + a3 * 3;
            *(uint8_t *)v6 = a4;
            *(uint8_t *)(v6 + 1) = (uint8_t)(a4 >> 8);
            *(uint8_t *)(v6 + 2) = (uint8_t)(a4 >> 16);
            v2 = a4 >> 16;
            break;
        case 4: case 5: case 6: case 7:
            break;
        case 8:
            *(uint8_t *)(a2 + a3) = (uint8_t)(a4 >> 24);
            v2 = a4 >> 24;
            break;
        default:
            __unreachable();
        }
    }
    return v2;
}

void sub_1445831e0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a1 & 0xffefffff;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 > 8), 1)) {
        if (v1 != 0x3001) {
            return;
        }
        v3 = pshufb((uint128_t)*(uint32_u *)(a3 + (a4 << 2)), 0x10203);
    } else {
        switch ((uint64_t)v2) {
        case 0:
            v3 = pshufb((uint128_t)*(uint32_u *)(a3 + (a4 << 2)), 0x3000102);
            break;
        case 1:
            v3 = *(uint32_u *)(a3 + (a4 << 2));
            break;
        case 2:
            v4 = a3 + (a4 << 2);
            v3 = insert128(insert128(insert128((uint128_t)*(uint8_t *)(v4 + 2), *(uint8_t *)(v4 + 1), 8, 8), *(uint8_t *)v4, 16, 8), 255, 24, 8);
            break;
        case 3: case 8:
            v3 = insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), *(uint8_t *)(a3 + (a4 << 2)), 24, 8);
            break;
        case 4: case 5: case 6: case 7:
            return;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a2 = v3;
    return;
}

struct s_144583280_16 *sub_144583280(uint64_t a1, struct s_144583280_1 *a2, uint32_t a3)
{
    struct s_144583280_16 *v1;

    v1 = *(ptr_u *)(a2->f0x10_64 + 16);
    a2->f0x8_64 = a3 * v1->f0x8_64 + v1->f0x18_64;
    return v1;
}

uint64_t sub_1445832a0(void *a1, uint64_t a2, uint64_t a3, void *a4)
{
    return VCALL(a1, 3)(a1, a2, a3, *(uint32_u *)a4);
}

int32_t sub_1445832b0(uint64_t a1, struct s_1445832b0_1 *a2, uint32_t a3, uint32_t a4)
{
    return sub_144583150(*(uint32_u *)a2->f0x10_64, a2->f0x8_64, a3, a4);
}

void *sub_1445832d0(uint64_t a1, void *a2, struct s_1445832d0_2 *a3, uint32_t a4)
{
    sub_1445831e0(*(uint32_u *)a3->f0x10_64, a2, a3->f0x8_64, a4);
    return a2;
}
