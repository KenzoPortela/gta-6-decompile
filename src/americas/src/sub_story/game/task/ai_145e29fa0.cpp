#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e29fa0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/peds/peds_1409aeac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441ccc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14441cdc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14500.h"

uint64_t sub_145e29fa0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146cff098;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146cff098, sub_1409aeac0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14441ccc0, sub_145f14500, sub_1457980f0);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140435740());
    }
    return (uint64_t)v1;
}
