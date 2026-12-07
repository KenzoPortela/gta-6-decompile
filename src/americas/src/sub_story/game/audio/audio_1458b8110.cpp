#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8110.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/text/text_1432c4480.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c46c0.h"
#include "americas/src/sub_story/game/text/text_1432c46d0.h"
#include "americas/src/sub_story/game/text/text_1432c4700.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/text/text_1458cd340.h"

uint64_t sub_1458b8110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b03cd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b03cd8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c4480)), ((uint64_t)(sub_1458cd340)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b03ad3 = sub_1458b81c0();
        *(uint64_u *)&g_146b03b2f = sub_1458b81c0();
        *(uint64_u *)&g_146b03b8b = sub_1458b81c0();
        *(uint64_u *)&g_146b03be7 = sub_1458b81c0();
        *(uint64_u *)&g_146b03c43 = sub_1458b81c0();
        *(uint64_u *)&g_146b03c9f = sub_1458b81c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458b81c0(void)
{
    return sub_1458b81d0();
}

uint64_t sub_1458b81d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b039f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b039f8)), ((uint64_t)(sub_1432c46c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c46d0)), ((uint64_t)(sub_1432c4700)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
