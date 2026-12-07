#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7ee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a46f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4730.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/system/system_1423ce460.h"
#include "americas/src/sub_story/game/streaming/streaming_1433371a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143337240.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7540.h"
#include "americas/src/sub_story/game/text/text_1458ce340.h"
#include "americas/src/sub_story/game/streaming/streaming_14597d4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a1d9f0.h"

uint64_t sub_1459a7ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b11cd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b11cd0)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433371a0)), ((uint64_t)(sub_145a1d9f0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b11b19 = sub_1459a7f70();
        *(uint64_u *)&g_146b11bb5 = sub_1459a7f80();
        *(uint64_u *)&g_146b11c51 = sub_1459a7f90();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14597d5f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a7f70(void)
{
    return sub_1459a80d0();
}

uint64_t sub_1459a7f80(void)
{
    return sub_1459a7fa0();
}

uint64_t sub_1459a7f90(void)
{
    return sub_1459a8000();
}

uint64_t sub_1459a7fa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ef08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0ef08)), ((uint64_t)(sub_143338330)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146b0ee8d = sub_1459a8070();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f0c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0f0c0)), ((uint64_t)(sub_143338320)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a46f0)), ((uint64_t)(sub_1422a4730)), ((uint64_t)(sub_14235e6e0)));
        *(uint64_u *)&g_146b0efa9 = sub_1459a8070();
        *(uint64_u *)&g_146b0f045 = sub_1459a8070();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a8070(void)
{
    return sub_1459a8080();
}

uint64_t sub_1459a8080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0ee18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0ee18)), ((uint64_t)(sub_143338340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a80d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b0f5f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b0f5f0)), ((uint64_t)(sub_143338150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8ab0)), ((uint64_t)(sub_1423ce460)), ((uint64_t)(sub_143338160)));
        *(uint64_u *)&g_146b0f4db = sub_1458ce3b0();
        *(uint64_u *)&g_146b0f577 = sub_1458ce3c0();
    }
    return (uint64_t)v1;
}
