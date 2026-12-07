#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a891f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1414d20f0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcfb80.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd01b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd01c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd01d0.h"
#include "americas/src/sub_story/game/task/ai_145765770.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a130.h"
#include "americas/src/sub_story/game/audio/audio_1458bb300.h"
#include "americas/src/sub_story/game/peds/peds_1459dc1d0.h"

uint64_t sub_145a891f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2ad20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2ad20)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14584a130)), ((uint64_t)(sub_142dcfb80)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146a2aa2a = sub_145765770();
        *(uint64_u *)&g_146a2aaca = sub_145a89280();
        *(uint64_u *)&g_146a2ab4e = sub_1459dc650();
        *(uint64_u *)&g_146a2aca1 = sub_145a89290();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1414d20f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89280(void)
{
    return sub_145a892f0();
}

uint64_t sub_145a89290(void)
{
    return sub_145a892a0();
}

uint64_t sub_145a892a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2a8e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2a8e8)), ((uint64_t)(sub_142dd01c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142dd01d0)), ((uint64_t)(sub_1458bb300)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a892f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a2a998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a2a998)), ((uint64_t)(sub_142dd01b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
