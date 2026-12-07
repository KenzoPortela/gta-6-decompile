#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5a860.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427220a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427222f0.h"

uint64_t sub_145a5a860(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690bfa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690bfa8)), ((uint64_t)(sub_142722090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_1427220a0)));
        *(uint64_u *)&g_14690bf2f = sub_145a5a8c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a8c0(void)
{
    return sub_145a5a8d0();
}

uint64_t sub_145a5a8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690bee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690bee0)), ((uint64_t)(sub_142722100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142722110)), ((uint64_t)(sub_142722140)), ((uint64_t)(sub_142722150)));
        *(uint64_u *)&g_14690be53 = sub_145a5a930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5a930(void)
{
    return sub_145a5a940();
}

uint64_t sub_145a5a940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14690bc50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14690bc50)), ((uint64_t)(sub_1427222f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423fbd80)), ((uint64_t)(sub_1423fbdc0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}
