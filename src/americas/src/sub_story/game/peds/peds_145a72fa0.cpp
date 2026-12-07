#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a72fa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142aea6c0.h"
#include "americas/src/sub_story/game/scene/scene_142e5aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/audio/audio_1458bcbe0.h"

uint64_t sub_145a72fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba89a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba89a0)), ((uint64_t)(class_146501a60__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143756480)), ((uint64_t)(sub_1437564b0)), ((uint64_t)(sub_1437564c0)));
        *(uint64_u *)&g_146ba8847 = sub_145a73010();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458bcbe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73010(void)
{
    return sub_145a73020();
}

uint64_t sub_145a73020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba8780)), ((uint64_t)(sub_1437567a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1437567b0)), ((uint64_t)(sub_1437567e0)), ((uint64_t)(sub_1437567f0)));
        *(uint64_u *)&g_146ba8708 = sub_145a73080();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a73080(void)
{
    return sub_145a73090();
}

uint64_t sub_145a73090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ba85e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ba85e8)), ((uint64_t)(sub_143756870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5aa10)), ((uint64_t)(sub_142aea6c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
