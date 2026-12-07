#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459e97a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc680.h"
#include "americas/src/sub_story/game/system/system_141f7ade0.h"
#include "americas/src/sub_story/game/peds/peds_141facec0.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe94f0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3530.h"
#include "americas/src/sub_story/game/system/system_1423ce3b0.h"
#include "americas/src/sub_story/game/system/system_1423ce3c0.h"
#include "americas/src/sub_story/game/system/system_1423ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a1860.h"
#include "americas/src/sub_story/game/peds/peds_1424a5220.h"
#include "americas/src/sub_story/game/audio/audio_142e80b30.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1f000.h"
#include "americas/src/sub_story/game/task/ai_14300f930.h"
#include "americas/src/sub_story/game/task/ai_14300f960.h"
#include "americas/src/sub_story/game/network/network_143e50180.h"
#include "americas/src/sub_story/game/network/network_143e50190.h"
#include "americas/src/sub_story/game/network/network_143e505e0.h"
#include "americas/src/sub_story/game/network/network_143e505f0.h"
#include "americas/src/sub_story/game/network/network_143e50600.h"
#include "americas/src/sub_story/game/network/network_143e50610.h"
#include "americas/src/sub_story/game/network/network_143e50620.h"
#include "americas/src/sub_story/game/network/network_143e50630.h"
#include "americas/src/sub_story/game/network/network_143e50640.h"
#include "americas/src/sub_story/game/network/network_143e50680.h"
#include "americas/src/sub_story/game/network/network_143e506a0.h"
#include "americas/src/sub_story/game/network/network_143e506b0.h"
#include "americas/src/sub_story/game/network/network_143e506c0.h"
#include "americas/src/sub_story/game/network/network_143e506d0.h"
#include "americas/src/sub_story/game/network/network_143e50730.h"
#include "americas/src/sub_story/game/network/network_143e50740.h"
#include "americas/src/sub_story/game/network/network_143e50750.h"
#include "americas/src/sub_story/game/network/network_143e50820.h"
#include "americas/src/sub_story/game/network/network_143e50830.h"

uint64_t sub_1459e97a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c69478));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c69478)), ((uint64_t)(sub_143e50180)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50190)), ((uint64_t)(sub_143e501c0)), ((uint64_t)(sub_143e501d0)));
        *(uint64_u *)&g_146c68bb5 = sub_1459e98a0();
        *(uint64_u *)&g_146c68c51 = sub_1459e98b0();
        *(uint64_u *)&g_146c68ced = sub_1459e98c0();
        *(uint64_u *)&g_146c68d89 = sub_1459e98d0();
        *(uint64_u *)&g_146c68e25 = sub_1459e98e0();
        *(uint64_u *)&g_146c68ec1 = sub_1459e98f0();
        *(uint64_u *)&g_146c68f5d = sub_1459e9900();
        *(uint64_u *)&g_146c68ff9 = sub_1459e9910();
        *(uint64_u *)&g_146c69095 = sub_1459e9920();
        *(uint64_u *)&g_146c69131 = sub_1459e9930();
        *(uint64_u *)&g_146c691f5 = sub_1459e9940();
        *(uint64_u *)&g_146c692bd = sub_1459e9950();
        *(uint64_u *)&g_146c6935d = sub_1459e9960();
        *(uint64_u *)&g_146c693f9 = sub_1459e9970();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e98a0(void)
{
    return sub_1459e9a70();
}

uint64_t sub_1459e98b0(void)
{
    return sub_1459e9a20();
}

uint64_t sub_1459e98c0(void)
{
    return sub_1459e9ac0();
}

uint64_t sub_1459e98d0(void)
{
    return sub_1459e9b10();
}

uint64_t sub_1459e98e0(void)
{
    return sub_1459e9b60();
}

uint64_t sub_1459e98f0(void)
{
    return sub_1459e9c00();
}

uint64_t sub_1459e9900(void)
{
    return sub_1459e9c50();
}

uint64_t sub_1459e9910(void)
{
    return sub_1459e9ca0();
}

uint64_t sub_1459e9920(void)
{
    return sub_1459e9cf0();
}

uint64_t sub_1459e9930(void)
{
    return sub_1459e99d0();
}

uint64_t sub_1459e9940(void)
{
    return sub_1459e9d40();
}

uint64_t sub_1459e9950(void)
{
    return sub_1459e9d90();
}

uint64_t sub_1459e9960(void)
{
    return sub_1459e9bb0();
}

uint64_t sub_1459e9970(void)
{
    return sub_1459e9980();
}

uint64_t sub_1459e9980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146888c18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146888c18)), ((uint64_t)(sub_1423ce840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1423ce850)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e99d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688a310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688a310)), ((uint64_t)(sub_1423ce3b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce3c0)), ((uint64_t)(sub_1423ce410)), ((uint64_t)(sub_1422c3530)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68038));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68038)), ((uint64_t)(sub_143e50820)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50830)), ((uint64_t)(sub_143e50860)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68230));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68230)), ((uint64_t)(sub_143e50740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50750)), ((uint64_t)(sub_143e50780)), ((uint64_t)(sub_143e50790)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c682e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c682e8)), ((uint64_t)(sub_143e50730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141facec0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68430)), ((uint64_t)(sub_143e506c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e506d0)), ((uint64_t)(sub_143e50700)), ((uint64_t)(sub_142e80de0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68530));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68530)), ((uint64_t)(sub_143e506b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7ade0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c685f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c685f8)), ((uint64_t)(sub_143e506a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a20e0)), ((uint64_t)(sub_140ddc680)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68748)), ((uint64_t)(sub_143e50630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50640)), ((uint64_t)(sub_143e50680)), ((uint64_t)(sub_1424a5220)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9c50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68810)), ((uint64_t)(sub_143e50620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c688d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c688d0)), ((uint64_t)(sub_143e50610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9cf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68990)), ((uint64_t)(sub_143e50600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68a68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68a68)), ((uint64_t)(sub_143e505f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14300f930)), ((uint64_t)(sub_14300f960)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459e9d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c68b48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c68b48)), ((uint64_t)(sub_143e505e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142f1f000)), ((uint64_t)(sub_141fe94f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
