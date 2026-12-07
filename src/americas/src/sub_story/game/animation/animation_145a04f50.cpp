#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a04f50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8860.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac9540.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac9fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac9fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ac9ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca030.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca060.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca120.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca130.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca140.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca520.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca530.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca560.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca570.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca5f0.h"
#include "americas/src/sub_story/game/peds/peds_145ec11f0.h"

uint64_t sub_145a04f50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a0b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a0b78)), ((uint64_t)(sub_145ec11f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac9540)), ((uint64_t)(sub_142ac9570)), ((uint64_t)(sub_142ac9580)));
        *(uint64_u *)&g_1469a098b = sub_145a04fd0();
        *(uint64_u *)&g_1469a0a3f = sub_145a04fe0();
        *(uint64_u *)&g_1469a0adf = sub_145a04ff0();
        *(uint64_u *)&g_1469a0b3b = sub_145a05000();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a04fd0(void)
{
    return sub_145a05010();
}

uint64_t sub_145a04fe0(void)
{
    return sub_145a05100();
}

uint64_t sub_145a04ff0(void)
{
    return sub_145a05060();
}

uint64_t sub_145a05000(void)
{
    return sub_145a050b0();
}

uint64_t sub_145a05010(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699e768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699e768)), ((uint64_t)(sub_142aca120)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05060(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699f8b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699f8b0)), ((uint64_t)(sub_142ac9fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac9e90)), ((uint64_t)(sub_142ac9ec0)), ((uint64_t)(sub_142ac9ed0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a050b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469a0908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469a0908)), ((uint64_t)(sub_142ac9e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac9e90)), ((uint64_t)(sub_142ac9ec0)), ((uint64_t)(sub_142ac9ed0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699e888));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699e888)), ((uint64_t)(sub_142ac9fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ac9ff0)), ((uint64_t)(sub_142aca030)), ((uint64_t)(sub_142aca060)));
        *(uint64_u *)&g_14699e7ef = sub_145a05170();
        *(uint64_u *)&g_14699e84b = sub_145a05180();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05170(void)
{
    return sub_145a05190();
}

uint64_t sub_145a05180(void)
{
    return sub_145a05250();
}

uint64_t sub_145a05190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699db88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699db88)), ((uint64_t)(sub_142aca520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142aca530)), ((uint64_t)(sub_142aca560)), ((uint64_t)(sub_142aca570)));
        *(uint64_u *)&g_14699dadc = sub_145a051f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a051f0(void)
{
    return sub_145a05200();
}

uint64_t sub_145a05200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699da58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699da58)), ((uint64_t)(sub_142aca5f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8860)), ((uint64_t)(sub_14224d3d0)), ((uint64_t)(sub_1424a2d90)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a05250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699e638));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699e638)), ((uint64_t)(sub_142aca130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_14699e5bf = sub_145a052b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a052b0(void)
{
    return sub_145a052c0();
}

uint64_t sub_145a052c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14699e578));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14699e578)), ((uint64_t)(sub_142aca140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a1ca0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
