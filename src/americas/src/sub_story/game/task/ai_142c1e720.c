#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142c1e720.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c1e720(struct s_142c1e720_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v6, v7, v8, v9, v10;
    void *v4;

    v1 = a1->f0x50_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x48_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x50_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x68_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 28);
    }
    v6 = a1->f0x70_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 8);
    }
    if (a1->f0x52_16 != 0) {
        v7 = a1->f0x48_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x42_16 != 0) {
        v8 = a1->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x32_16 != 0) {
        v9 = a1->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x12_16 != 0) {
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142c1e7f0(void)
{
    return *(ptr_u *)&g_1469e7ab8;
}

struct class_14659e650 *sub_142c1e800(void)
{
    return *(ptr_u *)&g_1469e7968;
}

struct s_142c1e860_0 *sub_142c1e810(void)
{
    struct s_142c1e860_0 *v1;

    v1 = (struct s_142c1e860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        sub_142c1e860(v1);
    }
    return v1;
}

void sub_142c1e840(uint64_t a1, struct s_142c1e860_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1e860(a2); return;
}

void sub_142c1e850(uint64_t a1, struct s_142c1e720_0 *a2)
{
    sub_142c1e720(a2); return;
}

struct s_142c1e860_0 *sub_142c1e860(struct s_142c1e860_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    a1->f0x58_64 = 0x42b40000c2b40000;
    a1->f0x60_16 = 0;
    a1->f0x62_8 = 0;
    *(uint128_u *)((void *)a1 + 104) = 0;
    return a1;
}
