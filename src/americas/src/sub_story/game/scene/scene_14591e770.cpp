#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591e770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_14154e770.h"
#include "americas/src/sub_story/game/script/script_14154e790.h"
#include "americas/src/sub_story/game/script/script_14154e7a0.h"
#include "americas/src/sub_story/game/peds/peds_1419350d0.h"
#include "americas/src/sub_story/game/physics/physics_14207ed90.h"
#include "americas/src/sub_story/game/audio/audio_14207f7d0.h"
#include "americas/src/sub_story/game/physics/physics_143ba1960.h"
#include "americas/src/sub_story/game/physics/physics_143ba1970.h"
#include "americas/src/sub_story/game/physics/physics_143ba19a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba27e0.h"

uint64_t sub_14591e770(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c18558));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c18558)), ((uint64_t)(sub_14154e770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207ed90)), ((uint64_t)(sub_143ba1970)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591e820());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14591e830(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e820(void)
{
    return sub_14591e840();
}

void sub_14591e830(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143ba19a0;
    return;
}

uint64_t sub_14591e840(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c18018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c18018)), ((uint64_t)(sub_14154e770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14207f7d0)), ((uint64_t)(sub_143ba27e0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591e8f0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14591e920(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591e8f0(void)
{
    return ((uint64_t)(sub_14591e900()));
}

struct class_14659e650 *sub_14591e900(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c178b8));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c178b8)), ((uint64_t)(sub_14154e770)));
    }
    return v1;
}

void sub_14591e920(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1419350d0;
    return;
}
