#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b0860.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142022260.h"
#include "americas/src/sub_story/game/network/network_1420ab7b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/task/ai_142d1d8e0.h"
#include "americas/src/sub_story/game/task/ai_142d1d8f0.h"
#include "americas/src/sub_story/game/task/ai_142d1d900.h"
#include "americas/src/sub_story/game/task/ai_142d1d910.h"
#include "americas/src/sub_story/game/task/ai_142d1d920.h"
#include "americas/src/sub_story/game/task/ai_142d1d950.h"
#include "americas/src/sub_story/game/task/ai_142d1d960.h"
#include "americas/src/sub_story/game/task/ai_142d1d990.h"
#include "americas/src/sub_story/game/task/ai_142d1d9a0.h"
#include "americas/src/sub_story/game/peds/peds_142d1d9e0.h"
#include "americas/src/sub_story/game/scene/scene_142d1d9f0.h"
#include "americas/src/sub_story/game/scene/scene_142d1da00.h"
#include "americas/src/sub_story/game/scene/scene_142d1da10.h"
#include "americas/src/sub_story/game/scene/scene_142d1da40.h"
#include "americas/src/sub_story/game/scene/scene_142d1da90.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/peds/peds_145818ff0.h"
#include "americas/src/sub_story/game/audio/audio_1458f3ef0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145d0d210.h"
#include "americas/src/sub_story/game/audio/audio_145ea8320.h"
#include "americas/src/sub_story/game/system/system_145eb3df0.h"

uint64_t sub_1459b0860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75588)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d0d210)), ((uint64_t)(sub_142d1d900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a1bbe1 = sub_1459b0940();
        *(uint64_u *)&g_146a1bc3d = sub_1459b0950();
        *(uint64_u *)&g_146a1bc99 = sub_1459b0930();
        *(uint64_u *)&g_146a1bcf5 = sub_1459b0930();
        *(uint64_u *)&g_146a1bdb4 = sub_1459b0960();
        *(uint64_u *)&g_146a1be54 = sub_1459b0970();
        *(uint64_u *)&g_146a1bf27 = sub_1458f3ef0();
        sub_141293be0(&g_146a1bb9d, 0xc17bca34);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0930(void)
{
    return sub_1459b0980();
}

uint64_t sub_1459b0940(void)
{
    return sub_1459b0ae0();
}

uint64_t sub_1459b0950(void)
{
    return sub_1459b0ba0();
}

uint64_t sub_1459b0960(void)
{
    return sub_1459b09d0();
}

uint64_t sub_1459b0970(void)
{
    return sub_1459b0a20();
}

uint64_t sub_1459b0980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a15fd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a15fd8)), ((uint64_t)(sub_142d1d910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142022260)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b09d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a15898));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a15898)), ((uint64_t)(sub_142d1d9f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab7b0)), ((uint64_t)(sub_145ea8320)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a15788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a15788)), ((uint64_t)(sub_142d1da00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1da10)), ((uint64_t)(sub_145eb3df0)), ((uint64_t)(sub_142d1da40)));
        *(uint64_u *)&g_146a156b2 = sub_1459b0a80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0a80(void)
{
    return sub_1459b0a90();
}

uint64_t sub_1459b0a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a15590));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a15590)), ((uint64_t)(sub_142d1da90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a754d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a754d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d960)), ((uint64_t)(sub_142d1d990)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b0b40());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0b40(void)
{
    return sub_1459b0b50();
}

uint64_t sub_1459b0b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a15988));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a15988)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d9a0)), ((uint64_t)(sub_142d1d9d0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b0ba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a75500));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a75500)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142d1d920)), ((uint64_t)(sub_142d1d950)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459b0b40());
    }
    return (uint64_t)v1;
}
