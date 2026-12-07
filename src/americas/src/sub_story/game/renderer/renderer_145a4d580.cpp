#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d580.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142ae6c90.h"
#include "americas/src/sub_story/game/script/script_142ae6d40.h"
#include "americas/src/sub_story/game/script/script_142ae6e00.h"
#include "americas/src/sub_story/game/script/script_142ae6e10.h"
#include "americas/src/sub_story/game/script/script_142ae6e20.h"
#include "americas/src/sub_story/game/audio/audio_1459441a0.h"

uint64_t sub_145a4d580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146987928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146987928)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6c90)), ((uint64_t)(sub_142ae6cc0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a4d5e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4d5e0(void)
{
    return sub_145a4d5f0();
}

uint64_t sub_145a4d5f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146987608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146987608)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_14698758b = sub_145a4d640();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145944260());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a4d640(void)
{
    return sub_145a4d650();
}

uint64_t sub_145a4d650(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146987540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146987540)), ((uint64_t)(sub_142ae6e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae6e20)), ((uint64_t)(sub_142ae6e50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
