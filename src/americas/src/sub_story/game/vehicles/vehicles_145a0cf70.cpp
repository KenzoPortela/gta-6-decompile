#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145a0cf70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e40.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d200.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d210.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d220.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d250.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d260.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac6790.h"
#include "americas/src/sub_story/game/scene/scene_143e521f0.h"
#include "americas/src/sub_story/game/scene/scene_143e52220.h"
#include "americas/src/sub_story/game/physics/physics_1440a3c40.h"
#include "americas/src/sub_story/game/physics/physics_1440a3c70.h"
#include "americas/src/sub_story/game/physics/physics_1440a3c80.h"
#include "americas/src/sub_story/game/physics/physics_1440a3c90.h"
#include "americas/src/sub_story/game/physics/physics_1440a3cc0.h"
#include "americas/src/sub_story/game/physics/physics_1440a3cd0.h"
#include "americas/src/sub_story/game/physics/physics_1440a3ce0.h"
#include "americas/src/sub_story/game/physics/physics_1440a3cf0.h"
#include "americas/src/sub_story/game/physics/physics_1440a3d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458f3500.h"
#include "americas/src/sub_story/game/scene/scene_145a859e0.h"
#include "americas/src/sub_story/game/audio/audio_145de46e0.h"

uint64_t sub_145a0cf70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c612e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c612e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e521f0)), ((uint64_t)(sub_145a859e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c611bf = sub_145a0cff0();
        *(uint64_u *)&g_146c6121b = sub_1458f3580();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141139e40());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0cff0(void)
{
    return sub_145a0d000();
}

uint64_t sub_145a0d000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca8b40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a3c40)), ((uint64_t)(sub_145de46e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ca88cb = sub_145a0d080();
        *(uint64_u *)&g_146ca8967 = sub_145a0d090();
        *(uint64_u *)&g_146ca8a03 = sub_145a0d0a0();
        *(uint64_u *)&g_146ca8a9f = sub_145a0d0b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d080(void)
{
    return sub_145a0d0c0();
}

uint64_t sub_145a0d090(void)
{
    return sub_145a0d1f0();
}

uint64_t sub_145a0d0a0(void)
{
    return sub_145a0d2b0();
}

uint64_t sub_145a0d0b0(void)
{
    return sub_145a0d370();
}

uint64_t sub_145a0d0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca8668)), ((uint64_t)(sub_1440a3ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a3cf0)), ((uint64_t)(sub_1440a3d30)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ca8605 = sub_145a0d120();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d120(void)
{
    return sub_145a0d130();
}

uint64_t sub_145a0d130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146892cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146892cf8)), ((uint64_t)(sub_14249d210)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d220)), ((uint64_t)(sub_14249d250)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146892bdf = sub_145a0d190();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d190(void)
{
    return sub_145a0d1a0();
}

uint64_t sub_145a0d1a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146892af8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146892af8)), ((uint64_t)(sub_14249d260)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d1f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8718));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca8718)), ((uint64_t)(sub_1440a3cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a3c90)), ((uint64_t)(sub_142ac6790)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ca86b5 = sub_145a0d250();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d250(void)
{
    return sub_145a0d260();
}

uint64_t sub_145a0d260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146892da0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146892da0)), ((uint64_t)(sub_14249d200)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d2b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca87c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca87c8)), ((uint64_t)(sub_1440a3cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a3c90)), ((uint64_t)(sub_142ac6790)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ca8765 = sub_145a0d310();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d310(void)
{
    return sub_145a0d320();
}

uint64_t sub_145a0d320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146892e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146892e38)), ((uint64_t)(sub_14249d1f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d370(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca8878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca8878)), ((uint64_t)(sub_1440a3c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440a3c90)), ((uint64_t)(sub_142ac6790)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146ca8815 = sub_145a0d3d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a0d3d0(void)
{
    return sub_145a0d3e0();
}

uint64_t sub_145a0d3e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146892ed0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146892ed0)), ((uint64_t)(sub_14249d1d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14249d1e0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
