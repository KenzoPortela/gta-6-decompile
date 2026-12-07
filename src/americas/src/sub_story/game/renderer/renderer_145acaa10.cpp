#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acaa10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1442f32b0.h"
#include "americas/src/sub_story/game/peds/peds_1442f32c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430df00.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a530.h"
#include "americas/src/sub_story/game/renderer/renderer_145f08fd0.h"

uint64_t sub_145acaa10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cbf8c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cbf8c8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14430df00)), ((uint64_t)(sub_145f08fd0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cbf84b = sub_145acaa80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584a530());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acaa80(void)
{
    return sub_145acaa90();
}

uint64_t sub_145acaa90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc6860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc6860)), ((uint64_t)(sub_1442f32b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442f32c0)), ((uint64_t)(sub_1442f32f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
