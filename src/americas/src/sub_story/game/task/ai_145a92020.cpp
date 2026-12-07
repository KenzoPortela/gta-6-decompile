#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a92020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cb210.h"
#include "americas/src/sub_story/game/script/script_142ac5c00.h"
#include "americas/src/sub_story/game/script/script_142aea9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c2f60.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/audio/audio_1458fc490.h"
#include "americas/src/sub_story/game/task/ai_145a03a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5e4e0.h"

uint64_t sub_145a92020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b06320));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b06320)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432c2c00)), ((uint64_t)(sub_145b5e4e0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b05f1f = sub_1458fc490();
        *(uint64_u *)&g_146b06123 = sub_145a920c0();
        *(uint64_u *)&g_146b0617f = sub_141408580();
        *(uint64_u *)&g_146b061db = sub_145a03ab0();
        *(uint64_u *)&g_146b0629f = sub_145a920d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e1f9f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a920c0(void)
{
    return sub_145a920e0();
}

uint64_t sub_145a920d0(void)
{
    return sub_145a92130();
}

uint64_t sub_145a920e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b05c48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b05c48)), ((uint64_t)(sub_1432c2f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aea9c0)), ((uint64_t)(sub_142ac5c00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a92130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b05e68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b05e68)), ((uint64_t)(sub_1432c2ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cb1e0)), ((uint64_t)(sub_1429cb210)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
