#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d86e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b79a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/camera/camera_1433d6040.h"
#include "americas/src/sub_story/game/audio/audio_1433d6050.h"
#include "americas/src/sub_story/game/camera/camera_1433d6080.h"
#include "americas/src/sub_story/game/camera/camera_1433d6090.h"
#include "americas/src/sub_story/game/camera/camera_1433d6130.h"
#include "americas/src/sub_story/game/camera/camera_1433d6140.h"
#include "americas/src/sub_story/game/camera/camera_1433d6170.h"
#include "americas/src/sub_story/game/audio/audio_1433d6180.h"
#include "americas/src/sub_story/game/text/text_1433d9770.h"
#include "americas/src/sub_story/game/physics/physics_1433d9900.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7170.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/camera/camera_1457f3a10.h"
#include "americas/src/sub_story/game/audio/audio_145810480.h"
#include "americas/src/sub_story/game/frontend/frontend_145887a20.h"
#include "americas/src/sub_story/game/task/ai_14594ead0.h"
#include "americas/src/sub_story/game/task/ai_145edbec0.h"

uint64_t sub_1459d86e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b206a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b206a0)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d9770)), ((uint64_t)(sub_14594ead0)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146b20627 = sub_1459d8750();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8750(void)
{
    return sub_1459d8760();
}

uint64_t sub_1459d8760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b236c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b236c8)), ((uint64_t)(sub_1433d6040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d6050)), ((uint64_t)(sub_1411b79a0)), ((uint64_t)(sub_1433d6080)));
        *(uint64_u *)&g_146b2340d = sub_1459d87e0();
        *(uint64_u *)&g_146b23634 = sub_1459d87f0();
        *(uint64_u *)&g_146b23690 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d87e0(void)
{
    return sub_1459d8850();
}

uint64_t sub_1459d87f0(void)
{
    return sub_1459d8800();
}

uint64_t sub_1459d8800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b23328));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b23328)), ((uint64_t)(sub_1433d6100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256c820)), ((uint64_t)(sub_14256c850)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b23268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b23268)), ((uint64_t)(sub_145edbec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145887a20)), ((uint64_t)(sub_1433d6110)), ((uint64_t)(sub_1433d6120)));
        *(uint64_u *)&g_146b231eb = sub_1459d88b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d88b0(void)
{
    return sub_1459d88c0();
}

uint64_t sub_1459d88c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b23080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b23080)), ((uint64_t)(sub_1433d6130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433d6140)), ((uint64_t)(sub_1457f3a10)), ((uint64_t)(sub_1433d6170)));
        *(uint64_u *)&g_146b23042 = sub_1459d8920();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d8920(void)
{
    return sub_1459d8930();
}

uint64_t sub_1459d8930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b22ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b22ed8)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145810480)), ((uint64_t)(sub_1433d6180)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
