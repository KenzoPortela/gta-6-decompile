#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f4e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/control/control_1422f08e0.h"
#include "americas/src/sub_story/game/control/control_1422f0900.h"
#include "americas/src/sub_story/game/control/control_1422f09f0.h"
#include "americas/src/sub_story/game/network/network_1422f0a00.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"
#include "americas/src/sub_story/game/script/script_145ca0950.h"
#include "americas/src/sub_story/game/audio/audio_145ea9890.h"

uint64_t sub_14593f4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685cd20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685cd20)), ((uint64_t)(sub_145ea9890)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca0950)), ((uint64_t)(sub_1422f08e0)), ((uint64_t)(sub_1422f0900)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593f540());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f540(void)
{
    return sub_14593f550();
}

uint64_t sub_14593f550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685cd00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685cd00)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_14685cc83 = sub_14587c7e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593f5a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14593f5a0(void)
{
    return ((uint64_t)(sub_14593f5b0()));
}

struct class_14659e650 *sub_14593f5b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c6fbc0));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c6fbc0)), ((uint64_t)(sub_1407b9740)));
    }
    return v1;
}
