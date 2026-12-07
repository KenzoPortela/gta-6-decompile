#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a20380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/scene/scene_14095c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141029f80.h"
#include "americas/src/sub_story/game/renderer/renderer_14127e930.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fab810.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/peds/peds_1422740e0.h"
#include "americas/src/sub_story/game/peds/peds_142274120.h"
#include "americas/src/sub_story/game/peds/peds_142274150.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9b60.h"
#include "americas/src/sub_story/game/script/script_1429c9bb0.h"
#include "americas/src/sub_story/game/script/script_1429ca8c0.h"
#include "americas/src/sub_story/game/peds/peds_1429caf40.h"
#include "americas/src/sub_story/game/peds/peds_1429caf50.h"
#include "americas/src/sub_story/game/peds/peds_1429caf60.h"
#include "americas/src/sub_story/game/peds/peds_1429caf90.h"
#include "americas/src/sub_story/game/peds/peds_1429cafa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cafb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429cafe0.h"

uint64_t sub_145a20380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146961118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146961118)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429c9b60)), ((uint64_t)(sub_1429c9bb0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1469610df = sub_145a203f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f80());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a203f0(void)
{
    return sub_145a20400();
}

uint64_t sub_145a20400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695db58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695db58)), ((uint64_t)(sub_1429ca8c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422740e0)), ((uint64_t)(sub_142274120)), ((uint64_t)(sub_142274150)));
        *(uint64_u *)&g_14695d909 = sub_145a20480();
        *(uint64_u *)&g_14695d9a5 = sub_145a20490();
        *(uint64_u *)&g_14695da41 = sub_145a204a0();
        *(uint64_u *)&g_14695dadd = sub_145a204b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20480(void)
{
    return sub_145a204c0();
}

uint64_t sub_145a20490(void)
{
    return sub_145a20510();
}

uint64_t sub_145a204a0(void)
{
    return sub_145a20560();
}

uint64_t sub_145a204b0(void)
{
    return sub_145a205b0();
}

uint64_t sub_145a204c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a690)), ((uint64_t)(sub_1429cafa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429cafb0)), ((uint64_t)(sub_1429cafe0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a760)), ((uint64_t)(sub_1429caf90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a20560(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a870));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a870)), ((uint64_t)(sub_1429caf50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429caf60)), ((uint64_t)(sub_14127e930)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a205b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14695a900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14695a900)), ((uint64_t)(sub_1429caf40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fab810)), ((uint64_t)(sub_14095c7a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
