#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/task/ai_14237ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_14237ac20.h"
#include "americas/src/sub_story/game/task/ai_14237ad20.h"
#include "americas/src/sub_story/game/network/network_14237ad30.h"
#include "americas/src/sub_story/game/network/network_14587c5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14593f4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca7230.h"
#include "americas/src/sub_story/game/audio/audio_145ea7c90.h"
#include "americas/src/sub_story/game/system/system_145eae650.h"

uint64_t sub_145a61000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468855f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468855f8)), ((uint64_t)(sub_145eae650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ca7230)), ((uint64_t)(sub_14237ac00)), ((uint64_t)(sub_14237ac20)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a61060());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a61060(void)
{
    return sub_145a61070();
}

uint64_t sub_145a61070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468855d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468855d8)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_14688555b = sub_145a610c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14593f5a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a610c0(void)
{
    return sub_145a610d0();
}

uint64_t sub_145a610d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146849f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146849f30)), ((uint64_t)(sub_145ea7c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c97ab0)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_142255ea0)));
        *(uint64_u *)&g_146849eb1 = sub_14587c720();
    }
    return (uint64_t)v1;
}
