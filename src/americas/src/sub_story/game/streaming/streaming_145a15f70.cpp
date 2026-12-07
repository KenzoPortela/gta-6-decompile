#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15f70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab860.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/scene/scene_14404f700.h"
#include "americas/src/sub_story/game/scene/scene_14404f780.h"
#include "americas/src/sub_story/game/scene/scene_14404f7f0.h"
#include "americas/src/sub_story/game/scene/scene_14404f840.h"
#include "americas/src/sub_story/game/scene/scene_14404f850.h"
#include "americas/src/sub_story/game/scene/scene_14404f880.h"
#include "americas/src/sub_story/game/scene/scene_14404f890.h"
#include "americas/src/sub_story/game/scene/scene_14404f8a0.h"
#include "americas/src/sub_story/game/scene/scene_14404f8b0.h"
#include "americas/src/sub_story/game/scene/scene_14404f910.h"
#include "americas/src/sub_story/game/scene/scene_14404f950.h"
#include "americas/src/sub_story/game/scene/scene_14404f960.h"
#include "americas/src/sub_story/game/system/system_145eaaf40.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/network/network_145f01bd0.h"

uint64_t sub_145a15f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3470)), ((uint64_t)(sub_145f01bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f700)), ((uint64_t)(sub_14404f780)), ((uint64_t)(sub_14404f7f0)));
        *(uint64_u *)&g_146ca3247 = sub_145a16000();
        *(uint64_u *)&g_146ca32e3 = sub_145a16010();
        *(uint64_u *)&g_146ca333f = sub_145a16020();
        *(uint64_u *)&g_146ca339b = sub_145a16030();
        *(uint64_u *)&g_146ca33f7 = sub_145a16040();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16000(void)
{
    return sub_145a16050();
}

uint64_t sub_145a16010(void)
{
    return sub_145a160a0();
}

uint64_t sub_145a16020(void)
{
    return sub_145a160f0();
}

uint64_t sub_145a16030(void)
{
    return sub_145a16140();
}

uint64_t sub_145a16040(void)
{
    return sub_145a16190();
}

uint64_t sub_145a16050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca1f00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca1f00)), ((uint64_t)(sub_14404f950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f960)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a160a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca2da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca2da8)), ((uint64_t)(sub_14404f8a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f8b0)), ((uint64_t)(sub_14404f910)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a160f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca2f68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca2f68)), ((uint64_t)(sub_14404f890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca3070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca3070)), ((uint64_t)(sub_14404f880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab860)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a16190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca31e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca31e0)), ((uint64_t)(sub_14404f840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404f850)), ((uint64_t)(sub_145eaaf40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
