#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b00520.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffa80.h"
#include "americas/src/sub_story/game/script/script_143643840.h"
#include "americas/src/sub_story/game/script/script_1436438a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144305460.h"
#include "americas/src/sub_story/game/renderer/renderer_1443054c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/camera/camera_145886870.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae350.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12300.h"

uint64_t sub_145b00520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cc3078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cc3078)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144305460)), ((uint64_t)(sub_145a12300)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145b00580());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b00580(void)
{
    return sub_145b00590();
}

uint64_t sub_145b00590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b6dfe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b6dfe8)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143643840)), ((uint64_t)(sub_1459ae350)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b6ddad = sub_145886870();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411ffa80());
    }
    return (uint64_t)v1;
}
