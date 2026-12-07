#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145ac1b00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222700.h"
#include "americas/src/sub_story/game/task/ai_1436cb140.h"
#include "americas/src/sub_story/game/task/ai_1436cb150.h"
#include "americas/src/sub_story/game/frontend/frontend_1436cb160.h"
#include "americas/src/sub_story/game/frontend/frontend_1458012f0.h"
#include "americas/src/sub_story/game/text/text_1458cc8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145ee34c0.h"

uint64_t sub_145ac1b00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b84a48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b84a48)), ((uint64_t)(sub_145ee34c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1436cb140)));
        *(uint64_u *)&g_146b849ca = sub_145ac1b60();
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac1b60(void)
{
    return sub_145ac1b70();
}

uint64_t sub_145ac1b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b84940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b84940)), ((uint64_t)(sub_1436cb150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cb160)), ((uint64_t)(sub_1458012f0)), ((uint64_t)(sub_142222700)));
        *(uint64_u *)&g_146b84905 = sub_1458cc8a0();
    }
    return (uint64_t)v1;
}
