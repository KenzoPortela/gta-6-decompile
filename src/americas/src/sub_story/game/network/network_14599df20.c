#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599df20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_14599df20(void *a1)
{
    sub_14599df50(*(uint64_u *)&g_14abcd240, a1);
    sub_14599dfa0(*(uint64_u *)&g_14abcd240, a1 + 104); return;
}

void sub_14599df50(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/ai/conversations", "meta", sub_14599df90(), a2);
    return;
}

struct class_14659e650 *sub_14599df90(void)
{
    return *(ptr_u *)&g_146a105f8;
}

void sub_14599dfa0(struct s_144079490_0 *a1, uint64_t a2)
{
    sub_141795170(a1, "common:/data/ai/conversationlist", "meta", sub_14599dfe0(), a2);
    return;
}

struct class_14659e650 *sub_14599dfe0(void)
{
    return *(ptr_u *)&g_146a10718;
}
