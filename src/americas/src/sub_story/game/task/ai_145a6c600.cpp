#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6c600.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1427d1320.h"
#include "americas/src/sub_story/game/audio/audio_142a214f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5880.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae6560.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae6570.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae6580.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae65b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15400.h"
#include "americas/src/sub_story/game/script/script_145cec300.h"

uint64_t sub_145a6c600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a50b20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a50b20)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a15400)), ((uint64_t)(sub_145cec300)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14698901b = sub_145a6c680();
        *(uint64_u *)&g_146989077 = sub_145a6c690();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c680(void)
{
    return sub_145a6c6a0();
}

uint64_t sub_145a6c690(void)
{
    return sub_145a6c6f0();
}

uint64_t sub_145a6c6a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146988f40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146988f40)), ((uint64_t)(sub_142ae65b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142a214f0)), ((uint64_t)(sub_1427d1380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6c6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146988fc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146988fc8)), ((uint64_t)(sub_142ae6570)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6580)), ((uint64_t)(sub_142ac5880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
