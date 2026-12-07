#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d9380.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e70.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d00.h"
#include "americas/src/sub_story/game/system/system_1423ceab0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ac5a70.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca910.h"
#include "americas/src/sub_story/game/frontend/frontend_143e28aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e292a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e292b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e292e0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e292f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29300.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29310.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29320.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29350.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29360.h"
#include "americas/src/sub_story/game/peds/peds_143e2be00.h"
#include "americas/src/sub_story/game/peds/peds_143e2be10.h"
#include "americas/src/sub_story/game/peds/peds_143e2be40.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e0a0.h"

uint64_t sub_1458d9380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9d98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9d98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e28aa0)), ((uint64_t)(sub_145b3e0a0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c4e013 = sub_1458d9420();
        *(uint64_u *)&g_146c4e06f = sub_1458d9430();
        *(uint64_u *)&g_146c4e10b = sub_1458d9440();
        *(uint64_u *)&g_146c4e1de = sub_1458d9410();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d9410(void)
{
    return sub_1458d9450();
}

uint64_t sub_1458d9420(void)
{
    return sub_1458d9540();
}

uint64_t sub_1458d9430(void)
{
    return sub_1458d94f0();
}

uint64_t sub_1458d9440(void)
{
    return sub_1458d94a0();
}

uint64_t sub_1458d9450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c49270));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c49270)), ((uint64_t)(sub_143e2be00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2be10)), ((uint64_t)(sub_143e2be40)), ((uint64_t)(sub_1423ceaf0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d94a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4d970));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4d970)), ((uint64_t)(sub_143e29310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e29320)), ((uint64_t)(sub_143e29350)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d94f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4da08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4da08)), ((uint64_t)(sub_143e29300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d00)), ((uint64_t)(sub_141fb6e70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d9540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4df98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4df98)), ((uint64_t)(sub_143e292a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e292b0)), ((uint64_t)(sub_143e292e0)), ((uint64_t)(sub_143e292f0)));
        *(uint64_u *)&g_146c4db19 = sub_1458d9600();
        *(uint64_u *)&g_146c4dbb5 = sub_1458d9600();
        *(uint64_u *)&g_146c4dc51 = sub_1458d9600();
        *(uint64_u *)&g_146c4dced = sub_1458d9600();
        *(uint64_u *)&g_146c4dd89 = sub_1458d9600();
        *(uint64_u *)&g_146c4de25 = sub_1458d9600();
        *(uint64_u *)&g_146c4dec1 = sub_1458d9600();
        *(uint64_u *)&g_146c4df5d = sub_1458d9600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458d9600(void)
{
    return sub_1458d9610();
}

uint64_t sub_1458d9610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c4d7e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c4d7e0)), ((uint64_t)(sub_143e29360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aca910)), ((uint64_t)(sub_142ac5a70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
