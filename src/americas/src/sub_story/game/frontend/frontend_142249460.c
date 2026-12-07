#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142249460.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/control/control_14006fbc0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

uint64_t sub_142249460(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14684d84c : 0;
}

struct class_14659e650 *sub_142249480(void)
{
    return *(ptr_u *)&g_14684d5c0;
}

struct s_1459f4190_0 *sub_142249490(void)
{
    struct s_1459f4190_0 *v1;

    v1 = (struct s_1459f4190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(124, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459f4190(v1);
    }
    return v1;
}

void sub_1422494c0(uint64_t a1, struct s_1459f4190_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459f4190(a2); return;
    }
    return;
}

uint64_t sub_1422494d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14684d844 : 0;
}

struct class_14659e650 *sub_1422494f0(void)
{
    return *(ptr_u *)&g_14684d4d8;
}

struct s_1459f41f0_0 *sub_142249500(void)
{
    struct s_1459f41f0_0 *v1;

    v1 = (struct s_1459f41f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(84, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459f41c0(v1);
    }
    return v1;
}

void sub_142249530(uint64_t a1, struct s_1459f41f0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459f41c0(a2); return;
    }
    return;
}

uint64_t sub_142249540(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14684d81c : 0;
}
