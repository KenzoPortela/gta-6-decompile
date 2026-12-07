#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456a6640.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/control/control_14001b840.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144e23010.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"

void sub_1456a6640(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1456a6680(a1, &local_18);
    return;
}

void sub_1456a6660(void *a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_1456a6740(a1, &local_18);
    return;
}

void sub_1456a6680(void *a1, void *a2)
{
    uint128_t local_68;
    uint8_t local_50[24];
    uint8_t local_38[32];

    ((struct class_146681240 *)((struct class_146681240 *)local_50))->ctor();
    ((struct class_146681240 *)(local_50))->sub_14002b5a0();
    local_68 = *(uint128_t *)a2;
    sub_1456a66d0(local_38, a1, ((struct s_140025f40_1 *)(local_50)), &local_68);
    return;
}

uint64_t sub_1456a66d0(void *a1, void *a2, struct s_140025f40_1 *a3, void *a4)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    ((void (*)(FD_ANYARGS))sub_1456a66f0)(a1, a2, a3, &local_18,   &v1);
    return v1;
}

void sub_1456a66f0(void *a1, void *a2, struct s_140025f40_1 *a3, void *a4)
{
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    sub_140025f40(a1, a3, ((struct s_140025f40_2 *)(&local_28)));
    local_38 = *(uint128_t *)a1;
    sub_14002b5c0(a2, a3, ((struct s_14002b5c0_2 *)(&local_38)));
    return;
}

void sub_1456a6740(void *a1, void *a2)
{
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    ((struct class_146681060 *)((struct class_146681060 *)local_38))->ctor();
    ((struct class_146681060 *)(local_38))->sub_14001b430();
    local_68 = *(uint128_t *)a2;
    sub_1456a6790(local_58, a1, local_38, &local_68);
    return;
}

void sub_1456a6790(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    sub_1456a67b0(a1, a2, a3, &local_18);
    return;
}

void sub_1456a67b0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)a4;
    sub_144e23010(a1, a3, &local_28);
    v1 = *(uint128_t *)(((char *)(a3)) + 16);
    local_48 = *(uint128_t *)a1;
    local_38 = v1;
    sub_14001b840(a2, &local_38, &local_48);
    return;
}
