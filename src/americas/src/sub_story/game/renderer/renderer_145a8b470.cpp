#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b470.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ceb0.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/peds/peds_14281f320.h"
#include "americas/src/sub_story/game/system/system_144603ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446043c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ee20.h"
#include "americas/src/sub_story/game/system/system_145b2ebc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f24cb0.h"

uint64_t sub_145a8b470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d58fa0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d58fa0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144603ef0)), ((uint64_t)(sub_145b2ebc0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d58e2b = sub_145a8b500();
        *(uint64_u *)&g_146d58e87 = sub_14588ee20();
        *(uint64_u *)&g_146d58f23 = sub_145a8b510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14186ceb0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8b500(void)
{
    return sub_145a8b520();
}

uint64_t sub_145a8b510(void)
{
    return sub_145a8b570();
}

uint64_t sub_145a8b520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d58098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d58098)), ((uint64_t)(sub_144604380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144604390)), ((uint64_t)(sub_1446043c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a8b570(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d58dd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d58dd8)), ((uint64_t)(sub_145f24cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281f320)), ((uint64_t)(sub_14281f350)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d58d6f = sub_140435740();
    }
    return (uint64_t)v1;
}
