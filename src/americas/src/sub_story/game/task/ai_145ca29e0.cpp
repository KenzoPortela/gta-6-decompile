#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca29e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416183d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142300ed0.h"
#include "americas/src/sub_story/game/control/control_142328bc0.h"
#include "americas/src/sub_story/game/control/control_142328bd0.h"
#include "americas/src/sub_story/game/peds/peds_1457c3dd0.h"

uint64_t sub_145ca29e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869300));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869300)), ((uint64_t)(class_1461ba7c0__vf7)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142328bd0)), ((uint64_t)(sub_142328c00)), ((uint64_t)(sub_142300ed0)));
        *(uint64_u *)&g_146869299 = sub_1416183d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c3dd0());
    }
    return (uint64_t)v1;
}
