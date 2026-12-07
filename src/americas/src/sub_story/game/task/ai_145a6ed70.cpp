#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6ed70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_1420ab6b0.h"
#include "americas/src/sub_story/game/peds/peds_143984920.h"
#include "americas/src/sub_story/game/peds/peds_143984950.h"
#include "americas/src/sub_story/game/peds/peds_143984960.h"
#include "americas/src/sub_story/game/peds/peds_1439849b0.h"
#include "americas/src/sub_story/game/peds/peds_1439849c0.h"
#include "americas/src/sub_story/game/peds/peds_1439849d0.h"
#include "americas/src/sub_story/game/peds/peds_143984a00.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/peds/peds_145ef50d0.h"

uint64_t sub_145a6ed70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd4be8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd4be8)), ((uint64_t)(sub_145ef50d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143984920)), ((uint64_t)(sub_143984950)), ((uint64_t)(sub_143984960)));
        *(uint64_u *)&g_146bd4a7f = sub_145a6edf0();
        *(uint64_u *)&g_146bd4b67 = sub_145a6ee00();
        sub_141293be0(&g_146bd4a3b, 0xb946aef0);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6edf0(void)
{
    return sub_145a6ee10();
}

uint64_t sub_145a6ee00(void)
{
    return sub_145a6ee60();
}

uint64_t sub_145a6ee10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd4898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd4898)), ((uint64_t)(sub_1439849c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1439849d0)), ((uint64_t)(sub_143984a00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6ee60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bd4980));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bd4980)), ((uint64_t)(sub_1439849b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab6b0)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
