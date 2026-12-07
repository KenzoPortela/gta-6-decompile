#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbc650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/scene/scene_141580e40.h"
#include "americas/src/sub_story/game/stats/stats_141ab2380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cbc650(uint64_t a1, struct s_142cbc660_0 *a2)
{
    sub_142cbc660(a2); return;
}

void sub_142cbc660(struct s_142cbc660_0 *a1)
{
    uint16_t v1, v8;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v9, v10, v11;

    v1 = a1->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 * 88;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint16_u *)(v5 + 58) != 0) {
                v6 = *(uint64_u *)(v5 + 48);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (*(uint16_u *)(v5 + 42) == 0) goto continue_b8;
            v7 = *(uint64_u *)(v5 + 32);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v4 = v4 + 88;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v8 = a1->f0x12_16;
    if (v8 == 0) {
        return;
    }
    v9 = a1->f0x8_64;
    v10 = (uint64_t)((uint32_t)v8 << 5) * 0xfffffffffffffffd;
    v11 = 8;
    for (;;) {
        sub_142cbc720(v9 + v11);
        if (v10 + v11 != -88) {
            v11 = v11 + 96;
        } else {
            break;
        }
    }
    if (v9 != 0) {
        sub_144d9c130(v9); return;
    }
    return;
}

void sub_142cbc720(struct s_142cbc720_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_142cbc770(void)
{
    return *(ptr_u *)&g_146a05f00;
}

struct s_141ab2390_0 *sub_142cbc780(void)
{
    struct s_141ab2390_0 *v1;

    v1 = (struct s_141ab2390_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_141ab2390(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142cbc7b0(void)
{
    return *(ptr_u *)&g_146a05cf0;
}

struct class_14659e650 *sub_142cbc7c0(void)
{
    return *(ptr_u *)&g_146a05be0;
}

struct s_141580e50_0 *sub_142cbc7d0(void)
{
    struct s_141580e50_0 *v1;

    v1 = (struct s_141580e50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_141580e50(v1);
    }
    return v1;
}

void sub_142cbc800(uint64_t a1, struct s_142cbc720_0 *a2)
{
    sub_142cbc720(a2); return;
}
