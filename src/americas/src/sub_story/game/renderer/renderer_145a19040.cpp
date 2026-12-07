#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19040.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/frontend/frontend_142353850.h"
#include "americas/src/sub_story/game/frontend/frontend_142353860.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423538c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353b70.h"
#include "americas/src/sub_story/game/frontend/frontend_142353b80.h"
#include "americas/src/sub_story/game/frontend/frontend_142353b90.h"
#include "americas/src/sub_story/game/frontend/frontend_142353bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353be0.h"
#include "americas/src/sub_story/game/frontend/frontend_142353c70.h"
#include "americas/src/sub_story/game/frontend/frontend_142353c80.h"

uint64_t sub_145a19040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861da8)), ((uint64_t)(sub_142353850)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353860)), ((uint64_t)(sub_1423538a0)), ((uint64_t)(sub_1423538c0)));
        *(uint64_u *)&g_146861c8c = sub_145a190b0();
        *(uint64_u *)&g_146861d2c = sub_145a190c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a190b0(void)
{
    return sub_145a190d0();
}

uint64_t sub_145a190c0(void)
{
    return sub_145a19120();
}

uint64_t sub_145a190d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861c08)), ((uint64_t)(sub_142353a60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861b70)), ((uint64_t)(sub_142353a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353a80)), ((uint64_t)(sub_142353ab0)), ((uint64_t)(sub_142353ac0)));
        *(uint64_u *)&g_146861a26 = sub_145a19190();
        *(uint64_u *)&g_146861aee = sub_145a191a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19190(void)
{
    return sub_145a191b0();
}

uint64_t sub_145a191a0(void)
{
    return sub_145a19200();
}

uint64_t sub_145a191b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861880)), ((uint64_t)(sub_142353b70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468617d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468617d0)), ((uint64_t)(sub_142353b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142353b90)), ((uint64_t)(sub_142353bc0)), ((uint64_t)(sub_142353be0)));
        *(uint64_u *)&g_146861753 = sub_145a19260();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19260(void)
{
    return sub_145a19270();
}

uint64_t sub_145a19270(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146861658));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146861658)), ((uint64_t)(sub_142353c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_142353c80)));
    }
    return (uint64_t)v1;
}
