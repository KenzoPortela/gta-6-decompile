#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c760.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/system/system_1408cf0c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a98610.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b27720.h"
#include "americas/src/sub_story/game/renderer/renderer_1420782a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/scene/scene_1431c2b00.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3fa0.h"
#include "americas/src/sub_story/game/network/network_1431c3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431c5ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6400.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_145854cc0.h"
#include "americas/src/sub_story/game/stats/stats_14586e3a0.h"
#include "americas/src/sub_story/game/network/network_1458a3730.h"
#include "americas/src/sub_story/game/streaming/streaming_1458abad0.h"
#include "americas/src/sub_story/game/network/network_145d3f780.h"

uint64_t sub_14584c760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad03d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad03d0)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c2b00)), ((uint64_t)(sub_1458a3730)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ad0335 = sub_14584c890();
        *(uint64_u *)&g_146ad0391 = sub_14584c7e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458abad0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14584c7e0(void)
{
    return sub_14584c7f0();
}

uint64_t sub_14584c7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146acbe18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146acbe18)), ((uint64_t)(sub_1431c3fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c3fb0)), ((uint64_t)(sub_1431c3fe0)), ((uint64_t)(sub_1431c3ff0)));
        *(uint64_u *)&g_146acbc0d = sub_14584c890();
        *(uint64_u *)&g_146acbc69 = sub_14584c890();
        *(uint64_u *)&g_146acbcc5 = sub_14584c890();
        *(uint64_u *)&g_146acbd21 = sub_14584c890();
        *(uint64_u *)&g_146acbd7d = sub_14584c890();
        *(uint64_u *)&g_146acbdd9 = sub_14584c890();
    }
    return (uint64_t)v1;
}

uint64_t sub_14584c890(void)
{
    return sub_14584c8a0();
}

uint64_t sub_14584c8a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac8100));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac8100)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c5ae0)), ((uint64_t)(sub_145d3f780)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ac7f61 = sub_141b27720();
        *(uint64_u *)&g_146ac7fbd = sub_141b27720();
        *(uint64_u *)&g_146ac8019 = sub_14586e410();
        *(uint64_u *)&g_146ac80c5 = sub_14584c930();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145854cc0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14584c930(void)
{
    return sub_14584c940();
}

uint64_t sub_14584c940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac7428));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac7428)), ((uint64_t)(sub_1431c6400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420782a0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
