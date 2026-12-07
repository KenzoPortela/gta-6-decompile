#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435310.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"

int32_t sub_140435310(uint32_t a1, struct s_140435310_1 *a2, uint8_t a3)
{
    struct s_140435310_32 *v1;
    uint32_t v2, v6, v7;
    struct s_140435310_33 *v3;
    uint16_t v4;
    uint64_t v5, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14800a0e8;
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_140435310_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a3 != 0 && v3->f0x8_32 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v3->f0xc_8 != 0), 0)) {
        return 1;
    }
    if (a2 == NULL || a2->f0x30_32 != a1) {
        a2 = (struct s_140435310_1 *)sub_142274a20(a1);
        if (a2 == NULL) {
            return 0;
        }
    }
    v4 = a2->f0x28_16;
    if (v4 != 0) {
        v5 = 0;
        do {
            if ((v3->f0x4_32 >> ((uint32_t)v5 & 0x1f)) & 1) goto continue_b18;
            if ((uint8_t)sub_142274b40(*(uint32_u *)(a2->f0x20_64 + (v5 << 2))) == 0) {
                return 0;
            }
            v6 = atomic_or32((uint64_t)&v3->f0x4_32, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
        continue_b18:
            v5 = v5 + 1;
        } while (v4 != v5);
    }
    v7 = a2->f0x40_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = v4;
    } else {
        if ((uint8_t)sub_140435310(v7, 0, 1)   == 0) {
            return 0;
        }
        v8 = 0;
    }
    v3->f0xc_8 = 1;
    return (v8 & 0xffffffffffffff00) | 1;
}
