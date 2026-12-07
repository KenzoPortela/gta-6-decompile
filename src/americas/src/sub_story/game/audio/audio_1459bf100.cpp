#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459bf100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5060.h"
#include "americas/src/sub_story/game/peds/peds_1442f3310.h"
#include "americas/src/sub_story/game/peds/peds_1442f3320.h"
#include "americas/src/sub_story/game/peds/peds_1442f3350.h"
#include "americas/src/sub_story/game/system/system_1442f74b0.h"
#include "americas/src/sub_story/game/task/ai_1442f74f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08ad0.h"

uint64_t sub_1459bf100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc5638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc5638)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f74b0)), ((uint64_t)(sub_145e08ad0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cc55fb = sub_1459bf170();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1410c5060());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459bf170(void)
{
    return sub_1459bf180();
}

uint64_t sub_1459bf180(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6748)), ((uint64_t)(sub_1442f3310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f3320)), ((uint64_t)(sub_1442f3350)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
