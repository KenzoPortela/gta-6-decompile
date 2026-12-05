#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e0370.h"
#include "unsorted/1403e0310.h"
#include "unsorted/144fc3c00.h"
#include "unsorted/144fc3ce0.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145251b10.h"

uint64_t sub_1403e0370(struct s_1403e0370_0 *a1, struct s_1403e0370_1 *a2)
{
    uint64_t v1;
    uint8_t v2, v5;
    uint32_t v3, v4, v6, v7;

    v1 = sub_145252000(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    memset(a1, 0, *(uint32_u *)(g_14633bcb0 + ((uint64_t)a2->f0x2_8 << 2)));
    v2 = a2->f0x2_8;
    if (v2 > 30) {
        return v2;
    }
    v1 = *(int32_u *)(g_146752a00 + ((uint64_t)v2 << 2)) + (uint64_t)g_146752a00;
    switch ((uint64_t)v2) {
    case 0: case 1: case 23: case 24:
        if (a1 != NULL) {
            *(uint128_u *)a1 = *(uint128_u *)a2;
        }
        break;
    case 2: case 6: case 15:
        if (a1 != NULL) {
            v1 = a2->f0x10_64;
            a1->f0x10_64 = v1;
            *(uint128_u *)a1 = *(uint128_u *)a2;
        }
        break;
    case 3: case 7: case 29:
        if (a1 != NULL) {
            v1 = a2->f0x0_64;
            a1->f0x0_64 = v1;
        }
        break;
    case 4: case 5: case 8: case 9: case 10: case 11: case 12: case 18: case 19: case 20: case 21: case 22: case 25: case 27: case 28:
        if (a1 != NULL) {
            v3 = a2->f0x0_32;
            a1->f0x0_32 = v3;
            v1 = v3;
        }
        break;
    case 13:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x8_64 = a2->f0x8_64;
            v4 = a2->f0x10_32;
            a1->f0x10_32 = v4;
            *(uint128_u *)((void *)a1 + 20) = *(uint128_u *)((void *)a2 + 20);
            a1->f0x24_64 = a2->f0x24_64;
            a1->f0x2c_32 = a2->f0x2c_32;
            v5 = a2->f0x30_8;
            a1->f0x30_8 = v5;
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
        break;
    case 14:
        if (a1 != NULL) {
            v6 = a2->f0x0_32;
            a1->f0x0_32 = v6;
            *(uint128_u *)&a1->f0x8_64 = *(uint128_u *)&a2->f0x8_64;
            a1->f0x18_64 = a2->f0x18_64;
            a1->f0x20_32 = a2->f0x20_32;
            v1 = v6;
            *(uint128_u *)&a1->f0x24_64 = *(uint128_u *)&a2->f0x24_64;
        }
        break;
    case 16: case 17:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
            v1 = a2->f0x8_64;
            a1->f0x8_64 = v1;
            a1->f0x10_64 = a2->f0x10_64;
            a1->f0x18_32 = a2->f0x18_32;
        }
        break;
    case 26:
        if (a1 != NULL) {
            sub_144fc3ce0(a1, 26);
            sub_1451fb610((void *)a1 + 4, (void *)a2 + 4);
            a1->f0x8_64 = a2->f0x8_64;
            a1->f0x10_8 = a2->f0x10_8;
            a1->f0x11_8 = a2->f0x11_8;
            return sub_144fc3c00(a1);
        }
        break;
    case 30:
        if (a1 != NULL) {
            a1->f0x0_32 = a2->f0x0_32;
            a1->f0x8_64 = a2->f0x8_64;
            v7 = a2->f0x10_32;
            a1->f0x10_32 = v7;
            *(uint128_u *)((void *)a1 + 20) = *(uint128_u *)((void *)a2 + 20);
            v1 = v7;
            *(uint128_u *)&a1->f0x24_64 = *(uint128_u *)&a2->f0x24_64;
        }
        break;
    default:
        __unreachable();
    }
    return v1;
}
