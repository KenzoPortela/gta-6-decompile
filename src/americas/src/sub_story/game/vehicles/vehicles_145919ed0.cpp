#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145919ed0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140ed2170.h"
#include "americas/src/sub_story/game/audio/audio_141079720.h"
#include "americas/src/sub_story/game/animation/animation_1410ffc20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"
#include "americas/src/sub_story/game/text/text_14582d2c0.h"
#include "americas/src/sub_story/game/scene/scene_145ecf680.h"

uint64_t sub_145919ed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a71f70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a71f70)), ((uint64_t)(sub_145ecf680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_142ef2f50)));
        *(uint64_u *)&g_146a71e29 = sub_145919f40();
        *(uint64_u *)&g_146a71ef1 = sub_145919f50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145919f40(void)
{
    return sub_145919f60();
}

uint64_t sub_145919f50(void)
{
    return sub_14591a010();
}

uint64_t sub_145919f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a71b88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a71b88)), ((uint64_t)(sub_142ef3100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef3110)), ((uint64_t)(sub_1410ffc20)), ((uint64_t)(sub_142ef3140)));
        *(uint64_u *)&g_146a71935 = sub_145919fc0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145919fc0(void)
{
    return sub_145919fd0();
}

uint64_t sub_145919fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a72358));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a72358)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_146a722ac = sub_14582d2c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591a010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a71db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a71db0)), ((uint64_t)(sub_142ef3080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef3090)), ((uint64_t)(sub_141079720)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146a71d0b = sub_14591a070();
    }
    return (uint64_t)v1;
}

uint64_t sub_14591a070(void)
{
    return sub_14591a080();
}

uint64_t sub_14591a080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a71c88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a71c88)), ((uint64_t)(sub_142ef30c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ef30d0)), ((uint64_t)(sub_140ed2170)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
