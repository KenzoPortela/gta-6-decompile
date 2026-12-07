#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1dfa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1417b1c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c1dfa0(struct s_142c1dfa0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
    }
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_14659e650 *class_146348810__vf1(void)
{
    return *(ptr_u *)&g_1469e26d0;
}

struct class_14659e650 *sub_142c1e010(void)
{
    return *(ptr_u *)&g_1469e9300;
}

struct s_142c1e070_0 *sub_142c1e020(void)
{
    struct s_142c1e070_0 *v1;

    v1 = (struct s_142c1e070_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        sub_142c1e070(v1);
    }
    return v1;
}

void sub_142c1e050(uint64_t a1, struct s_142c1e070_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142c1e070(a2); return;
}

void sub_142c1e060(uint64_t a1, struct s_142c1dfa0_0 *a2)
{
    sub_142c1dfa0(a2); return;
}

struct s_142c1e070_0 *sub_142c1e070(struct s_142c1e070_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_32 = 0;
    return a1;
}
