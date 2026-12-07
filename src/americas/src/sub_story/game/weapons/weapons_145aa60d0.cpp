#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa60d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/task/ai_142bf11b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1670.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf16b0.h"
#include "americas/src/sub_story/game/network/network_142bf16d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1750.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1760.h"

uint64_t sub_145aa60d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c54d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c54d8)), ((uint64_t)(sub_142bf12b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bf1670)), ((uint64_t)(sub_142bf16b0)), ((uint64_t)(sub_142bf16d0)));
        *(uint64_u *)&g_1469c545b = sub_145aa6130();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa6130(void)
{
    return sub_145aa6140();
}

uint64_t sub_145aa6140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c5410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c5410)), ((uint64_t)(sub_142bf1750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142bf1760)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_14238b530)));
    }
    return (uint64_t)v1;
}
