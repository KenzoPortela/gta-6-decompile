#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a192c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/animation/animation_142bae7d0.h"
#include "americas/src/sub_story/game/animation/animation_142bae9e0.h"
#include "americas/src/sub_story/game/animation/animation_142bae9f0.h"
#include "americas/src/sub_story/game/animation/animation_142baea20.h"
#include "americas/src/sub_story/game/animation/animation_142baea30.h"
#include "americas/src/sub_story/game/animation/animation_142baea40.h"
#include "americas/src/sub_story/game/animation/animation_142baea50.h"
#include "americas/src/sub_story/game/animation/animation_142baea60.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145a192c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3ee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3ee0)), ((uint64_t)(sub_145ec3870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_142bae970)));
        *(uint64_u *)&g_1469c3ccf = sub_145a19340();
        *(uint64_u *)&g_1469c3d97 = sub_145a19350();
        *(uint64_u *)&g_1469c3e5f = sub_145a19360();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19340(void)
{
    return sub_145a19370();
}

uint64_t sub_145a19350(void)
{
    return sub_145a19480();
}

uint64_t sub_145a19360(void)
{
    return sub_145a193c0();
}

uint64_t sub_145a19370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3c58)), ((uint64_t)(sub_142bae9e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_142bae9f0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a193c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c39f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c39f8)), ((uint64_t)(sub_142baea40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_1469c397d = sub_145a19420();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19420(void)
{
    return sub_145a19430();
}

uint64_t sub_145a19430(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c38f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c38f0)), ((uint64_t)(sub_142baea50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142baea60)), ((uint64_t)(sub_142baea90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a19480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3b68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3b68)), ((uint64_t)(sub_142baea20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_1469c3aed = sub_145a194e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a194e0(void)
{
    return sub_145a194f0();
}

uint64_t sub_145a194f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469c3a78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469c3a78)), ((uint64_t)(sub_142baea30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
