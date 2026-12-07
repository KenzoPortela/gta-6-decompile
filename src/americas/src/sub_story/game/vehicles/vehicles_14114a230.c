#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114a130.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_14114a230(struct s_14114a230_0 *a1, struct s_14114a2c0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
        if (a1->f0xc4_32 == 1 || a1->f0x105_8 != 0) {
            return;
        }
        v1 = a1->f0xfc_32;
        a1->f0xfc_32 = v1 | 0x12;
        if (((uint8_t)v1 & 2) != 0) {
            return;
        }
    } else {
        v2 = a1->f0xfc_32;
        a1->f0xfc_32 = v2 & 0xfffffffd;
        if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
            sub_14114a130(a1, a2, 0);
            a3 = (uint32_t)a3;
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 2) == 0), 1)) {
            return;
        }
    }
    sub_14114a2c0(a1, a2, a3); return;
}

int32_t sub_14114a2c0(struct s_14114a2c0_0 *a1, struct s_14114a2c0_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        a1->f0x104_8 = 0;
        a1->f0x134_32 = 0;
        a1->f0x124_32 = 0;
        v1 = 0;
    } else {
        if (a2 != NULL) {
            sub_14114a3b0(a1->f0xc0_32, a2->f0x9c_32);
        }
        sub_14114a330(a1->f0xc0_32, a1->f0xe8_64);
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x124_32 = v2;
        a1->f0x178_32 = 0;
        a1->f0xfc_8 = a1->f0xfc_8 & 0xbf;
        v1 = v2;
    }
    return v1;
}

void sub_14114a330(uint32_t a1, struct s_14114a330_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_14114a330_32 *v2;
    void *v5;
    uint64_t v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(((a1 == 0x1ffff) | (v1 == 0)) != 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 136;
            if (v1 < *(uint16_u *)v6) {
                *(uint16_u *)v6 = v1;
            }
        }
    }
    return;
}

void sub_14114a3b0(uint32_t a1, uint32_t a2)
{
    struct s_14114a3b0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v6;
    struct s_14114a3b0_33 *v5;
    uint128_t v7;

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2) == 0), 1)) {
        return;
    }
    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v4 + v2 * v1->f0x8_32 + 56);
    if (v5 != NULL && v5->f0x10_32 != 0) {
        v6 = *(ptr_u *)(v5->f0x8_64 + 32);
        v7 = v_fsub32x4(*(uint128_t *)(v6 + 32), *(uint128_u *)(v6 + 48));
        if (0.125f > as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3)) * as_f32((uint32_t)v7) * as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) && (v5->f0x19_8 & 0x10) == 0) {
            v5->f0x102_8 = v5->f0x102_8 & 0xbf;
        }
    }
    return;
}
