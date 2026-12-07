#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_1421a421c.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f1c50.h"

uint64_t sub_1427d1320(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14691bf90 : 0;
}

struct class_14659e650 *sub_1427d1340(void)
{
    return *(ptr_u *)&g_14691b7e0;
}

void *sub_1427d1350(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14573bc70(v1);
    }
    return v1;
}

void sub_1427d1380(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14573bc70(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1427d1390(void)
{
    return *(ptr_u *)&g_14691b6e0;
}

uint64_t sub_1427d13a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14691bf74 : 0;
}

struct class_14659e650 *sub_1427d13c0(void)
{
    return *(ptr_u *)&g_14691b610;
}

struct s_1459f44e0_0 *sub_1427d13d0(void)
{
    struct s_1459f44e0_0 *v1;

    v1 = (struct s_1459f44e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459f44e0(v1);
    }
    return v1;
}

void sub_1427d1400(uint64_t a1, struct s_1459f44e0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1459f44e0(a2); return;
    }
    return;
}

void sub_1427d1410(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = 48;
    do {
        sub_144fb0750(*(uint64_u *)(a2 + v1));
        v1 = v1 - 24;
    } while (v1 != -24);
    return;
}

uint64_t sub_1427d1440(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14691bf64 : 0;
}

uint64_t sub_1427d1460(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14691bf60 : 0;
}
