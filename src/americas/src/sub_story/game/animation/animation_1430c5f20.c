#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1430c5f20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_141db71b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145badd90.h"

void sub_1430c5f20(struct s_1430c5f20_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7, v8, v10, v11;
    struct s_1430c5f20_0 *v2;
    uint16_t v5;
    void *v6, *v9;

    v1 = (uint64_t)a2 * 88 + (uint64_t)a1;
    v2 = a1;
    do {
        if (v2->f0x42_16 != 0) {
            v3 = v2->f0x38_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (v2->f0x32_16 != 0) {
            v4 = v2->f0x28_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = v2->f0x22_16;
        if (v5 != 0) {
            v6 = (void *)v2->f0x18_64;
            v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
            v8 = 0;
            do {
                v9 = v6 + v8;
                if (*(uint16_u *)(v9 + 18) == 0) goto continue_b12;
                v10 = *(uint64_u *)(v9 + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b12:
                v8 = v8 + 24;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
        }
        if (v2->f0x12_16 == 0) goto continue_b18;
        v11 = v2->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    continue_b18:
        v2 = (void *)v2 + 88;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}

struct class_14659e650 *sub_1430c6000(void)
{
    return *(ptr_u *)&g_146ab1120;
}

void sub_1430c6010(uint64_t a1, struct s_1430c6010_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xa_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145badd90(a2->f0x0_64, v1); return;
    }
    return;
}

struct s_1430c6030_16 *sub_1430c6030(void)
{
    struct s_1430c6030_16 *v1;

    v1 = (struct s_1430c6030_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x0_8 = 1;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}

void sub_1430c6070(uint64_t a1, struct s_1430c6070_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}

void sub_1430c60a0(uint64_t a1, struct s_1430c60a0_1 *a2)
{
    uint64_t v1, v2;
    uint16_t v3;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x22_16 != 0) {
        v2 = a2->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x12_16;
    if (v3 == 0) {
        return;
    }
    sub_1430c5f20(a2->f0x8_64, v3); return;
}
