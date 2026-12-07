#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f91f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/network/network_141a3f520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1422f91f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686015c : 0;
}

struct class_14659e650 *sub_1422f9210(void)
{
    return *(ptr_u *)&g_14685ab18;
}

struct s_141a3f520_0 *sub_1422f9220(void)
{
    struct s_141a3f520_0 *v1;

    v1 = (struct s_141a3f520_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        sub_141a3f520(v1);
    }
    return v1;
}

void sub_1422f9250(uint64_t a1, struct s_141a3f520_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a3f520(a2); return;
}

uint64_t sub_1422f9260(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860158 : 0;
}

uint64_t sub_1422f9280(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860154 : 0;
}
