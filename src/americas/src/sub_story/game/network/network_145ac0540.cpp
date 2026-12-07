#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ac0540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/scene/scene_14238d320.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd750.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd760.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd790.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd820.h"
#include "americas/src/sub_story/game/streaming/streaming_1458bfcf0.h"

uint64_t sub_145ac0540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688ce18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688ce18)), ((uint64_t)(sub_1423fd750)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd760)), ((uint64_t)(sub_1423fd790)), ((uint64_t)(sub_1423fd7a0)));
        *(uint64_u *)&g_14688cd9b = sub_145ac05a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac05a0(void)
{
    return sub_145ac05b0();
}

uint64_t sub_145ac05b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688ccd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688ccd0)), ((uint64_t)(sub_1423fd820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14238d320)));
        *(uint64_u *)&g_14688cc57 = sub_1458bfcf0();
    }
    return (uint64_t)v1;
}
