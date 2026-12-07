#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7fef0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/system/system_141f7adb0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/script/script_142ae8620.h"
#include "americas/src/sub_story/game/task/ai_142cbc610.h"
#include "americas/src/sub_story/game/task/ai_142cbc640.h"
#include "americas/src/sub_story/game/animation/animation_1435fa980.h"
#include "americas/src/sub_story/game/animation/animation_1435fa990.h"
#include "americas/src/sub_story/game/animation/animation_1435faa50.h"
#include "americas/src/sub_story/game/animation/animation_1435faa60.h"
#include "americas/src/sub_story/game/system/system_145827260.h"

uint64_t sub_145a7fef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b58410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b58410)), ((uint64_t)(sub_1435fa980)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbc610)), ((uint64_t)(sub_142cbc640)), ((uint64_t)(sub_1435fa990)));
        *(uint64_u *)&g_146b582c5 = sub_145a7ff60();
        *(uint64_u *)&g_146b5838d = sub_145a7ff70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7ff60(void)
{
    return sub_145a7ffe0();
}

uint64_t sub_145a7ff70(void)
{
    return sub_145a7ff80();
}

uint64_t sub_145a7ff80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b58160));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b58160)), ((uint64_t)(sub_1435faa60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7adb0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146b58127 = sub_145827260();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a7ffe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b58250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b58250)), ((uint64_t)(sub_1435faa50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_142ae8660)));
        *(uint64_u *)&g_146b581d1 = sub_145827260();
    }
    return (uint64_t)v1;
}
