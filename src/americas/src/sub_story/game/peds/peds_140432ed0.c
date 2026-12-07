#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140432ed0.h"
#include "americas/src/sub_story/game/scene/scene_1401287a0.h"
#include "americas/src/sub_story/game/physics/physics_1401d83e0.h"
#include "americas/src/sub_story/game/network/network_145097530.h"

int8_t sub_140432ed0(void)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_140432f10();
    v2 = sub_140432f00();
    v3 = (uint32_t)sub_1401287f0() + (uint32_t)v2 <= (uint32_t)v1;
    return v3;
}

int32_t sub_140432f00(void)
{
    return sub_140128870();
}

uint64_t sub_140432f10(void)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1401d8470)(  &v1);
    return sub_140432f30(v1);
}

uint64_t sub_140432f30(uint128_t a1)
{
    uint64_t v1;

    v1 = sub_145097530();
    return sub_1401d84d0(a1, (uint32_t)v1);
}
