#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e5d20.h"
#include "americas/src/sub_story/game/peds/peds_141a0ea10.h"

uint64_t sub_1435e5d20(struct s_1435e5d20_0 *a1, struct s_1435e5d20_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v10;
    bool v2, v7;
    uint64_t v6;
    uint8_t v9;

    v1 = a1->f0xb0_32;
    v2 = v1 != 2;
    if (__builtin_expect(!!(v2), 0)) {
        if (v1 != 0) {
            v3 = a2->f0x30_32;
            if (__builtin_expect(!!(v1 != 1), 1)) {
                v4 = v3;
            } else {
                if (__builtin_expect(!!(v3 == -1), 1)) {
                    return 0;
                }
                v4 = v3;
            }
        } else {
            if (a2->f0x34_8 == 0) {
                return 0;
            }
            v4 = a2->f0x30_32;
        }
    } else {
        if (a2->f0x44_32 == 0 || a2->f0x48_64 == 0) {
            return 0;
        }
        v4 = a2->f0x30_32;
    }
    v5 = a1->f0x28_32;
    if (v5 != a2->f0x38_32 || a1->f0xa9_8 != a2->f0x3c_8 || a1->f0xab_8 != a2->f0x3d_8 || a1->f0xac_8 != a2->f0x3e_8) {
        return 0;
    }
    if (v2) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v6 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            if (v1 != 1) {
                return v6;
            }
            v7 = a1->f0x30_32 == v4;
        } else {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a2 + 16), *(uint128_u *)a1)) & 7) != 0) {
                return 0;
            }
            v8 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a1 + 16)));
            v9 = ~(uint8_t)v8;
            v7 = (v9 & 7) == 0;
            v6 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
        }
    } else {
        v10 = a1->f0x2c_32;
        v7 = v10 == a2->f0x44_32;
        v6 = v10;
    }
    return (v6 & 0xffffffffffffff00) | (uint8_t)v7;
}
