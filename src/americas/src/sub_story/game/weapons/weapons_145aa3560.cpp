#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa3560.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_142257160.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd260.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd570.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd580.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5b0.h"
#include "americas/src/sub_story/game/system/system_145eb13d0.h"

uint64_t sub_145aa3560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688d8e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688d8e0)), ((uint64_t)(sub_145eb13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1423fd260)));
        *(uint64_u *)&g_14688d85e = sub_145aa35c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa35c0(void)
{
    return sub_145aa35d0();
}

uint64_t sub_145aa35d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688d7b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688d7b8)), ((uint64_t)(sub_1423fd570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fd580)), ((uint64_t)(sub_1423fd5b0)), ((uint64_t)(sub_1422571a0)));
    }
    return (uint64_t)v1;
}
