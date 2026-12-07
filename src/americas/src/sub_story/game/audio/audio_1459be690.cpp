#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459be690.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/task/ai_142cb1410.h"
#include "americas/src/sub_story/game/task/ai_145ec6000.h"

uint64_t sub_1459be690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a115f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a115f8)), ((uint64_t)(sub_145ec6000)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb1ce0)), ((uint64_t)(sub_142cb1d10)), ((uint64_t)(sub_142cb1d20)));
        *(uint64_u *)&g_146a115bf = sub_1459be6f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be6f0(void)
{
    return sub_1459be700();
}

uint64_t sub_1459be700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a11568));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a11568)), ((uint64_t)(sub_142cb1d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb1ce0)), ((uint64_t)(sub_142cb1d10)), ((uint64_t)(sub_142cb1d20)));
        *(uint64_u *)&g_146a11423 = sub_1459be790();
        *(uint64_u *)&g_146a1147f = sub_1459be780();
        *(uint64_u *)&g_146a114db = sub_1459be780();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be780(void)
{
    return sub_1459be7a0();
}

uint64_t sub_1459be790(void)
{
    return sub_1459be7f0();
}

uint64_t sub_1459be7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a113d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a113d0)), ((uint64_t)(sub_142cb1d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1421bdc40)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459be7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a112f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a112f8)), ((uint64_t)(sub_142cb1d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cb1da0)), ((uint64_t)(sub_142cb1dd0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
