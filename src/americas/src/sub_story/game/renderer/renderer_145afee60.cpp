#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afee60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_140c99360.h"
#include "americas/src/sub_story/game/audio/audio_140c993b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/script/script_142ae7170.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a0d0.h"
#include "americas/src/sub_story/game/task/ai_145928ef0.h"
#include "americas/src/sub_story/game/animation/animation_1459695a0.h"
#include "americas/src/sub_story/game/script/script_145cec480.h"
#include "americas/src/sub_story/game/task/ai_145d07300.h"

uint64_t sub_145afee60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146986f98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146986f98)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145928ef0)), ((uint64_t)(sub_145cec480)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146986f5f = sub_145afeed0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afeed0(void)
{
    return sub_145afeee0();
}

uint64_t sub_145afeee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a0f2c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a0f2c8)), ((uint64_t)(sub_140c99360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1459695a0)), ((uint64_t)(sub_145d07300)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591a1b0());
    }
    return (uint64_t)v1;
}
