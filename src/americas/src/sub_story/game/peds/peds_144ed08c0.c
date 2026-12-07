#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed08c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7ce0.h"

void sub_144ed08c0(struct s_144ed08c0_0 *a1, uint32_t a2, uint32_t a3)
{
    int8_t v1, v3, v6, v11, v12, v17, v21, v22, v23, v24;
    void *v2;
    uint64_t v4, v13, v14, v18, v19, v20;
    uint32_t v5, v7, v8, v10, v15, v16;
    struct s_144ed08c0_32 *v9;

    v1 = 1;
    if (a1->f0x28_64 != 0) {
        v2 = (void *)a1->f0x30_64;
        if (v2 != NULL) {
            v1 = *(uint8_t *)v2;
        }
    }
    v3 = v1 & (uint8_t)a2;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(a1->f0x18_64 + 88),   &v4);
    if (__builtin_expect(!!(v3 == 1), 0)) {
        if (__builtin_expect(!!((a1->f0xb8_8 & 0x10) != 0), 0)) {
            a1->f0xa4_32 = v4;
            v5 = v4;
            v6 = 0;
            v7 = a1->f0xa0_32;
        } else {
            a1->f0xa0_32 = v4;
            if (__builtin_expect(!!((uint8_t)a3 != 0), 0)) {
                v8 = (uint32_t)v4 - *(uint32_u *)&g_14abbef50;
                a1->f0xa4_32 = v8;
                v5 = v8;
            } else {
                v5 = a1->f0xa4_32;
            }
            v6 = 1;
            v7 = v4;
        }
    } else {
        a1->f0xa4_32 = v4;
        v5 = v4;
        v6 = 0;
        v7 = a1->f0xa0_32;
    }
    v9 = (struct s_144ed08c0_32 *)a1->f0x18_64;
    v10 = (uint32_t)v4 - v5;
    v11 = v9->f0x20_8;
    v12 = v9->f0x21_8;
    v13 = sub_144ed0a90(a1->f0x38_64, a1->f0x40_64, v9->f0x30_32);
    v14 = sub_144ed0a90(a1->f0x48_64, a1->f0x50_64, v9->f0x40_32);
    v15 = v9->f0x50_32;
    v16 = (uint32_t)sub_144ed0a90(a1->f0x58_64, a1->f0x60_64, v15);
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (v10 > v16) & v3;
    } else {
        v17 = 0;
    }
    v18 = a1->f0x0_64;
    v19 = *(uint64_u *)(v18 + 64);
    if (__builtin_expect(!!(v19 != (uint64_t)sub_1456e7ce0), 0)) {
        v20 = ((fn_t)v19)(a1, v19, v15);
    } else {
        v20 = (v18 & 0xffffffffffffff00) | 1;
    }
    v21 = a1->f0xb8_8;
    v22 = (v21 & 0xfb) | ((v21 << 1) & 4);
    a1->f0xb8_8 = v22;
    if ((v21 & 2) != 0) {
        v23 = v6 | (v11 ^ 1) | ((uint32_t)v4 - v7 < (uint32_t)v14);
    } else {
        v23 = v6 & ((v12 ^ 1) | (uint8_t)a3) & (v10 >= (uint32_t)v13);
    }
    if (((~v23 | v17) & 1) == 0 && a1->f0xa8_8 == 0) {
        v24 = ((uint8_t)v20 & (uint8_t)a2) << 1;
    } else {
        v24 = 0;
    }
    a1->f0xb8_8 = (v22 & 0xfc) | v3 | v24;
    a1->f0xa8_8 = 0;
    return;
}

int32_t sub_144ed0a90(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(((a2 != NULL) & (a1 != 0)) == 1 && *(uint8_t *)a2 != 1), 0)) {
        v1 = 0;
    } else {
        v1 = a3;
    }
    return v1;
}
