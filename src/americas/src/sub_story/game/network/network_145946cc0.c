#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145946cc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a26c60.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_145946cc0(void)
{
    return sub_145946cd0();
}

int32_t sub_145946cd0(void)
{
    sub_145946cf0();
    return sub_145946d30(*(uint64_u *)&g_14abcd240);
}

void sub_145946cf0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1491ad530;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1491ad530 = 0;
    *(uint32_u *)&g_1491ad538 = 0;
    return;
}

int32_t sub_145946d30(struct s_144079490_0 *a1)
{
    return sub_141795170(a1, "common:/data/ai/Ladders", "meta", sub_145946d70(), &g_1491ad530);
}

struct class_14659e650 *sub_145946d70(void)
{
    return *(ptr_u *)&g_146bf3f20;
}
