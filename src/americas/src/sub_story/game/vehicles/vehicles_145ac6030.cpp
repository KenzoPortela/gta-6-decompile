#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ac6030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1401ebaa0.h"
#include "americas/src/sub_story/game/peds/peds_1401ebac0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_141fc3b00.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/audio/audio_142addaf0.h"
#include "americas/src/sub_story/game/script/script_1457e6b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813860.h"
#include "americas/src/sub_story/game/script/script_145cec060.h"

uint64_t sub_145ac6030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146990f88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146990f88)), ((uint64_t)(sub_1401ebaa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc3b00)), ((uint64_t)(sub_145cec060)), ((uint64_t)(sub_1457e6b20)));
        *(uint64_u *)&g_146990eb1 = sub_145ac60a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145813860());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac60a0(void)
{
    return sub_145ac60b0();
}

uint64_t sub_145ac60b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146990df0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146990df0)), ((uint64_t)(sub_142addaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}
