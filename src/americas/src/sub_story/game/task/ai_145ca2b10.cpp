#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ca2b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1423285f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142328600.h"
#include "americas/src/sub_story/game/peds/peds_1457c3dd0.h"
#include "americas/src/sub_story/game/audio/audio_1458bbb70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fcbb0.h"

uint64_t sub_145ca2b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146869688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146869688)), ((uint64_t)(sub_1423285f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1458fcbb0)), ((uint64_t)(sub_142328600)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14686964c = sub_1458bbb70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c3dd0());
    }
    return (uint64_t)v1;
}
