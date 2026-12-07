#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20600.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174b0.h"
#include "americas/src/sub_story/game/script/script_141f93a50.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/peds/peds_141fc1ce0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14281e820.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/audio/audio_1429c9810.h"
#include "americas/src/sub_story/game/audio/audio_1429c9860.h"
#include "americas/src/sub_story/game/script/script_1429ca6e0.h"
#include "americas/src/sub_story/game/network/network_1429cb8b0.h"
#include "americas/src/sub_story/game/network/network_1429cb8c0.h"
#include "americas/src/sub_story/game/network/network_1429cb8d0.h"
#include "americas/src/sub_story/game/network/network_1429cb8e0.h"

uint64_t sub_145a20600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961398)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9810)), ((uint64_t)(sub_1429c9860)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14696135f = sub_145a20670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20670(void)
{
    return sub_145a20680();
}

uint64_t sub_145a20680(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695ee20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695ee20)), ((uint64_t)(sub_1429ca6e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
        *(uint64_u *)&g_14695ebcd = sub_145a20700();
        *(uint64_u *)&g_14695ec69 = sub_145a20710();
        *(uint64_u *)&g_14695ed05 = sub_145a20720();
        *(uint64_u *)&g_14695eda1 = sub_145a20730();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20700(void)
{
    return sub_145a20740();
}

uint64_t sub_145a20710(void)
{
    return sub_145a20790();
}

uint64_t sub_145a20720(void)
{
    return sub_145a207e0();
}

uint64_t sub_145a20730(void)
{
    return sub_145a20830();
}

uint64_t sub_145a20740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956b40)), ((uint64_t)(sub_1429cb8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956bc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956bc0)), ((uint64_t)(sub_1429cb8d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f93a50)), ((uint64_t)(sub_1425c5d70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a207e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956c98)), ((uint64_t)(sub_1429cb8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281e820)), ((uint64_t)(sub_1411174b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146956cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146956cf0)), ((uint64_t)(sub_1429cb8b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1ce0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
