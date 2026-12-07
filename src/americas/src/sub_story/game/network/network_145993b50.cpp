#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993b50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_141737990.h"
#include "americas/src/sub_story/game/system/system_141f7af20.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/task/ai_14235eaf0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a52e0.h"
#include "americas/src/sub_story/game/script/script_143177110.h"
#include "americas/src/sub_story/game/task/ai_143b9ffa0.h"
#include "americas/src/sub_story/game/physics/physics_143ba03f0.h"
#include "americas/src/sub_story/game/physics/physics_143ba0400.h"
#include "americas/src/sub_story/game/physics/physics_143ba0410.h"
#include "americas/src/sub_story/game/physics/physics_143ba0420.h"
#include "americas/src/sub_story/game/physics/physics_143ba0430.h"
#include "americas/src/sub_story/game/physics/physics_143ba0440.h"
#include "americas/src/sub_story/game/physics/physics_143ba0450.h"
#include "americas/src/sub_story/game/physics/physics_143ba0460.h"
#include "americas/src/sub_story/game/physics/physics_143ba04a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba04d0.h"
#include "americas/src/sub_story/game/physics/physics_143ba05d0.h"
#include "americas/src/sub_story/game/physics/physics_143ba05e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba0620.h"
#include "americas/src/sub_story/game/physics/physics_143ba0690.h"
#include "americas/src/sub_story/game/physics/physics_143ba06a0.h"
#include "americas/src/sub_story/game/physics/physics_143ba06d0.h"
#include "americas/src/sub_story/game/physics/physics_143ba06e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba0700.h"
#include "americas/src/sub_story/game/physics/physics_143ba0710.h"
#include "americas/src/sub_story/game/physics/physics_143ba0720.h"
#include "americas/src/sub_story/game/physics/physics_143ba0780.h"
#include "americas/src/sub_story/game/physics/physics_143ba07d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a4130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/stats/stats_145efa140.h"
#include "americas/src/sub_story/game/stats/stats_145efa150.h"

uint64_t sub_145993b50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1a8d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1a8d8)), ((uint64_t)(sub_145efa140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ba03a0)), ((uint64_t)(sub_143ba03d0)), ((uint64_t)(sub_143ba03e0)));
        *(uint64_u *)&g_146c1a5f9 = sub_145993bf0();
        *(uint64_u *)&g_146c1a67d = sub_145993c00();
        *(uint64_u *)&g_146c1a745 = sub_1458a4130();
        *(uint64_u *)&g_146c1a7e5 = sub_145993c10();
        *(uint64_u *)&g_146c1a841 = sub_145993c20();
        *(uint64_u *)&g_146c1a89d = sub_145993c30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145993bf0(void)
{
    return sub_145993c90();
}

uint64_t sub_145993c00(void)
{
    return sub_145993c40();
}

uint64_t sub_145993c10(void)
{
    return sub_145993da0();
}

uint64_t sub_145993c20(void)
{
    return sub_145993f60();
}

uint64_t sub_145993c30(void)
{
    return sub_145993ce0();
}

uint64_t sub_145993c40(void)
{
    struct class_1465a1960 *v1;

    v1 = ((struct class_1465a1960 *)(*(ptr_u *)&g_146c19708));
    if (v1 == NULL) {
        v1 = (struct class_1465a1960 *)sub_141737990(((struct s_140c884b0_0 *)(&g_146c19708)), ((uint64_t)(sub_143ba0710)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ba0720)), ((uint64_t)(sub_143ba0780)), ((uint64_t)(sub_143ba07d0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145993c90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1a488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1a488)), ((uint64_t)(sub_143ba03f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235eaf0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145993ce0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1a298));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1a298)), ((uint64_t)(sub_143ba0400)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c1a217 = sub_145993d40();
    }
    return (uint64_t)v1;
}

uint64_t sub_145993d40(void)
{
    return sub_145993d50();
}

uint64_t sub_145993d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1a190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1a190)), ((uint64_t)(sub_143ba0410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a52e0)), ((uint64_t)(sub_145955790)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145993da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c19cc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c19cc8)), ((uint64_t)(sub_143ba0450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ba0460)), ((uint64_t)(sub_143ba04a0)), ((uint64_t)(sub_143ba04d0)));
        *(uint64_u *)&g_146c19bed = sub_145993e10();
        *(uint64_u *)&g_146c19c8d = sub_145993e10();
    }
    return (uint64_t)v1;
}

uint64_t sub_145993e10(void)
{
    return sub_145993e20();
}

uint64_t sub_145993e20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c19b78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c19b78)), ((uint64_t)(sub_143ba05d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ba05e0)), ((uint64_t)(sub_145efa150)), ((uint64_t)(sub_143ba0620)));
        *(uint64_u *)&g_146c19a9d = sub_145993e90();
        *(uint64_u *)&g_146c19b3d = sub_145993e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145993e90(void)
{
    return sub_145993ea0();
}

uint64_t sub_145993ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c19a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c19a00)), ((uint64_t)(sub_143ba0690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143ba06a0)), ((uint64_t)(sub_143ba06d0)), ((uint64_t)(sub_143ba06e0)));
        *(uint64_u *)&g_146c197e1 = sub_145993f00();
    }
    return (uint64_t)v1;
}

uint64_t sub_145993f00(void)
{
    return sub_145993f10();
}

uint64_t sub_145993f10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c19788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c19788)), ((uint64_t)(sub_143ba0700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7af20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145993f60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c1a028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c1a028)), ((uint64_t)(sub_143ba0420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143177490)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1422a4070)));
        *(uint64_u *)&g_146c19f49 = sub_145993fd0();
        *(uint64_u *)&g_146c19fe9 = sub_145993fd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145993fd0(void)
{
    return sub_145993fe0();
}

uint64_t sub_145993fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c19ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c19ed8)), ((uint64_t)(sub_143ba0430)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c19e9b = sub_145994040();
    }
    return (uint64_t)v1;
}

uint64_t sub_145994040(void)
{
    return sub_145994050();
}

uint64_t sub_145994050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c19e40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c19e40)), ((uint64_t)(sub_143ba0440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4ac0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
