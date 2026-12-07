#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/script/script_142940590.h"
#include "americas/src/sub_story/game/script/script_1429405a0.h"
#include "americas/src/sub_story/game/script/script_142940620.h"
#include "americas/src/sub_story/game/script/script_142940630.h"
#include "americas/src/sub_story/game/script/script_142940660.h"
#include "americas/src/sub_story/game/script/script_142940680.h"

uint64_t sub_145a5b020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694a4b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694a4b8)), ((uint64_t)(sub_142940590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1429405a0)));
        *(uint64_u *)&g_14694a43b = sub_145a5b080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b080(void)
{
    return sub_145a5b090();
}

uint64_t sub_145a5b090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694a3d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694a3d0)), ((uint64_t)(sub_142940620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142940630)), ((uint64_t)(sub_142940660)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_14694a1c9 = sub_145a5b0f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b0f0(void)
{
    return sub_145a5b100();
}

uint64_t sub_145a5b100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694a160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694a160)), ((uint64_t)(sub_142940680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
