#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e7b8f0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

uint64_t class_1465e5b10__vf8(struct class_1465e5b10 *self, void *a2, void *a3)
{
    struct class_146681060 *v1;
    uint128_t v2, v9, v10, v11;
    uint8_t v3, v7;
    uint64_t v4, v5;
    uint32_t v6, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct class_146681060 *)self->f0x30_64;
    v2 = v_fcmp_olt32x4(*(uint128_u *)((void *)self + 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    if (v1 == NULL) {
        v3 = 1;
    } else {
        local_88 = *(uint128_t *)a3;
        v4 = (uint64_t)v1->vt->vf5;
        if (__builtin_expect(!!(v4 != (uint64_t)class_146681060__vf5), 0)) {
            if (__builtin_expect(!!(v4 != (uint64_t)class_1466811f0__vf5), 0)) {
                v5 = ((fn_t)v4)(v1, &local_88);
            } else {
                v5 = class_1466811f0__vf5((struct class_1466811f0 *)v1, &local_88);
            }
        } else {
            v5 = class_146681060__vf5(v1, &local_88);
        }
        v3 = v5;
    }
    v6 = self->f0x40_32;
    if (__builtin_expect(!!(v6 != 2), 0)) {
        if (v6 != 1) {
            if (v6 != 0) {
                v7 = 0;
                v8 = movemask32x4(v2);
                return ((uint64_t)v8 & 0xffffffffffffff00) | (((~(uint8_t)v8 & 7) == 0) & v3 & v7);
            }
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 26))(a2)   != 3;
            v8 = movemask32x4(v2);
            return ((uint64_t)v8 & 0xffffffffffffff00) | (((~(uint8_t)v8 & 7) == 0) & v3 & v7);
        }
        local_58 = *(uint128_t *)((void *)self + 16);
        sub_144e46d90(&local_58, &local_78);
        v9 = v_fcmp_olt32x4(local_78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    } else {
        local_68 = *(uint128_t *)((void *)self + 16);
        sub_144e46d90(&local_68, &local_78);
        v10 = local_78;
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    }
    v7 = (~(uint8_t)movemask32x4(v9) & 7) == 0;
    v8 = movemask32x4(v2);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (((~(uint8_t)v8 & 7) == 0) & v3 & v7);
}

uint64_t class_146681060__vf5(struct class_146681060 *self, void *a2)
{
    uint128_t v1;
    uint32_t v2;

    v1 = *(uint128_t *)((void *)self + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return 0;
    }
    v2 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)a2, v1));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
}

uint64_t class_1466811f0__vf5(struct class_1466811f0 *self, void *a2)
{
    uint128_t v1, v2;
    uint32_t v3;

    v1 = self->f0x8_64;
    v2 = v_shuffle32x4(v1, v1, 0, 1, 4, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
        return 0;
    }
    v3 = movemask32x4(v_fcmp_olt32x4(*(uint128_t *)a2, v2));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 3) == 0);
}
