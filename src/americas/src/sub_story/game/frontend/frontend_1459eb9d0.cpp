#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb9d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14097a0a0.h"
#include "americas/src/sub_story/game/scene/scene_14097a400.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/system/system_1428c4e60.h"
#include "americas/src/sub_story/game/script/script_14364a850.h"
#include "americas/src/sub_story/game/script/script_14364a950.h"
#include "americas/src/sub_story/game/script/script_14364aae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_14587d390.h"
#include "americas/src/sub_story/game/renderer/renderer_145d6f350.h"
#include "americas/src/sub_story/game/system/system_145d6f400.h"

uint64_t sub_1459eb9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69aa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69aa8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364a850)), ((uint64_t)(sub_145d6f350)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b69a2b = sub_1459eba40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459eba50());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eba40(void)
{
    return sub_1459eba60();
}

uint64_t sub_1459eba50(void)
{
    return sub_1459ebac0();
}

uint64_t sub_1459eba60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b699e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b699e0)), ((uint64_t)(sub_14364a950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1428c4e60)));
        *(uint64_u *)&g_146b69965 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ebac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b69818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b69818)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364aae0)), ((uint64_t)(sub_145d6f400)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14587d400());
    }
    return (uint64_t)v1;
}
