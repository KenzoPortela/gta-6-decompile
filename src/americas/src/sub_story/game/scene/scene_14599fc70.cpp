#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14599fc70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db070.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f7aec0.h"
#include "americas/src/sub_story/game/system/system_141f7aef0.h"
#include "americas/src/sub_story/game/peds/peds_141facea0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fccb80.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ab0.h"
#include "americas/src/sub_story/game/task/ai_142025680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/scene/scene_14238f280.h"
#include "americas/src/sub_story/game/system/system_1423ce460.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a4780.h"
#include "americas/src/sub_story/game/peds/peds_1424a47c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f4e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142993ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429ca380.h"
#include "americas/src/sub_story/game/audio/audio_142ae5e60.h"
#include "americas/src/sub_story/game/scene/scene_142e660a0.h"
#include "americas/src/sub_story/game/peds/peds_143e2bcd0.h"
#include "americas/src/sub_story/game/peds/peds_143e2bd00.h"
#include "americas/src/sub_story/game/network/network_143e512d0.h"
#include "americas/src/sub_story/game/network/network_143e512e0.h"
#include "americas/src/sub_story/game/network/network_143e512f0.h"
#include "americas/src/sub_story/game/network/network_143e51300.h"
#include "americas/src/sub_story/game/network/network_143e51310.h"
#include "americas/src/sub_story/game/network/network_143e51320.h"
#include "americas/src/sub_story/game/network/network_143e51350.h"
#include "americas/src/sub_story/game/network/network_143e51360.h"
#include "americas/src/sub_story/game/network/network_143e514c0.h"
#include "americas/src/sub_story/game/network/network_143e514d0.h"
#include "americas/src/sub_story/game/network/network_143e514e0.h"
#include "americas/src/sub_story/game/network/network_143e514f0.h"
#include "americas/src/sub_story/game/network/network_143e51500.h"
#include "americas/src/sub_story/game/network/network_143e51510.h"
#include "americas/src/sub_story/game/network/network_143e51540.h"
#include "americas/src/sub_story/game/network/network_143e515a0.h"
#include "americas/src/sub_story/game/network/network_143e515b0.h"
#include "americas/src/sub_story/game/network/network_143e515e0.h"
#include "americas/src/sub_story/game/network/network_143e51620.h"
#include "americas/src/sub_story/game/network/network_143e51630.h"
#include "americas/src/sub_story/game/network/network_143e51640.h"
#include "americas/src/sub_story/game/network/network_143e51670.h"
#include "americas/src/sub_story/game/network/network_143e516c0.h"
#include "americas/src/sub_story/game/network/network_143e516d0.h"
#include "americas/src/sub_story/game/network/network_143e51700.h"
#include "americas/src/sub_story/game/network/network_143e51710.h"
#include "americas/src/sub_story/game/network/network_143e51780.h"
#include "americas/src/sub_story/game/network/network_143e51790.h"
#include "americas/src/sub_story/game/network/network_143e517f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_145903930.h"
#include "americas/src/sub_story/game/scene/scene_14591d360.h"
#include "americas/src/sub_story/game/animation/animation_14592c990.h"
#include "americas/src/sub_story/game/network/network_145dc2350.h"

uint64_t sub_14599fc70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c647e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c647e8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1413db070)), ((uint64_t)(sub_145dc2350)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c64285 = sub_145904460();
        *(uint64_u *)&g_146c64321 = sub_1459a0360();
        *(uint64_u *)&g_146c643bd = sub_1459a0370();
        *(uint64_u *)&g_146c64459 = sub_14599fd70();
        *(uint64_u *)&g_146c644f5 = sub_14599fd80();
        *(uint64_u *)&g_146c64591 = sub_14599fd90();
        *(uint64_u *)&g_146c6462d = sub_14599fd50();
        *(uint64_u *)&g_146c646c9 = sub_14599fd50();
        *(uint64_u *)&g_146c64751 = sub_14599fda0();
        *(uint64_u *)&g_146c647ad = sub_14599fd60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591d360());
    }
    return (uint64_t)v1;
}

uint64_t sub_14599fd50(void)
{
    return sub_14599fe20();
}

uint64_t sub_14599fd60(void)
{
    return sub_14599fdb0();
}

uint64_t sub_14599fd70(void)
{
    return sub_14599ff70();
}

uint64_t sub_14599fd80(void)
{
    return sub_14599fe80();
}

uint64_t sub_14599fd90(void)
{
    return sub_14599fed0();
}

uint64_t sub_14599fda0(void)
{
    return sub_14599ffd0();
}

uint64_t sub_14599fdb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63fb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63fb0)), ((uint64_t)(sub_143e51300)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4780)), ((uint64_t)(sub_1424a47c0)), ((uint64_t)(sub_1429ca380)));
        *(uint64_u *)&g_146c63f31 = sub_14599fe10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599fe10(void)
{
    return sub_14599ff20();
}

uint64_t sub_14599fe20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c641f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c641f8)), ((uint64_t)(sub_143e512d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ae5e60)), ((uint64_t)(sub_142025680)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c64183 = sub_14592ca30();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599fe80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c62cc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c62cc8)), ((uint64_t)(sub_143e517f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e2bcd0)), ((uint64_t)(sub_143e2bd00)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599fed0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c62eb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c62eb0)), ((uint64_t)(sub_143e51780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51790)), ((uint64_t)(sub_143e517c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599ff20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63880));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63880)), ((uint64_t)(sub_143e514e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aec0)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14599ff70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c64110));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c64110)), ((uint64_t)(sub_143e512e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8ab0)), ((uint64_t)(sub_1423ce460)), ((uint64_t)(sub_143e512f0)));
        *(uint64_u *)&g_146c64093 = sub_145904460();
    }
    return (uint64_t)v1;
}

uint64_t sub_14599ffd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63e38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63e38)), ((uint64_t)(sub_143e51310)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51320)), ((uint64_t)(sub_143e51350)), ((uint64_t)(sub_143e51360)));
        *(uint64_u *)&g_146c63b2d = sub_1459a0070();
        *(uint64_u *)&g_146c63b89 = sub_1459a0080();
        *(uint64_u *)&g_146c63c25 = sub_1459a0090();
        *(uint64_u *)&g_146c63cc1 = sub_1459a00a0();
        *(uint64_u *)&g_146c63d5d = sub_1459a00b0();
        *(uint64_u *)&g_146c63df9 = sub_1459a00c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0070(void)
{
    return sub_1459a02e0();
}

uint64_t sub_1459a0080(void)
{
    return sub_1459a0170();
}

uint64_t sub_1459a0090(void)
{
    return sub_1459a0120();
}

uint64_t sub_1459a00a0(void)
{
    return sub_1459a00d0();
}

uint64_t sub_1459a00b0(void)
{
    return sub_1459a0280();
}

uint64_t sub_1459a00c0(void)
{
    return sub_1459a01c0();
}

uint64_t sub_1459a00d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c636f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c636f0)), ((uint64_t)(sub_143e515a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e515b0)), ((uint64_t)(sub_143e515e0)), ((uint64_t)(sub_14238f280)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c637d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c637d8)), ((uint64_t)(sub_143e51500)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51510)), ((uint64_t)(sub_143e51540)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63830));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63830)), ((uint64_t)(sub_143e514f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e660a0)), ((uint64_t)(sub_141facea0)), ((uint64_t)(sub_14235dac0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a01c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469532c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469532c0)), ((uint64_t)(sub_14297f4e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146953247 = sub_1459a0220();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0220(void)
{
    return sub_1459a0230();
}

uint64_t sub_1459a0230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469531f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469531f0)), ((uint64_t)(sub_14297f4f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7aef0)), ((uint64_t)(sub_141fccb80)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63670));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63670)), ((uint64_t)(sub_143e51620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146c63605 = sub_145904460();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a02e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63a80)), ((uint64_t)(sub_143e514c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_143e514d0)));
        *(uint64_u *)&g_146c638cb = sub_145904460();
        *(uint64_u *)&g_146c63967 = sub_1459a0360();
        *(uint64_u *)&g_146c63a03 = sub_1459a0370();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a0360(void)
{
    return sub_1459a03d0();
}

uint64_t sub_1459a0370(void)
{
    return sub_1459a0380();
}

uint64_t sub_1459a0380(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63588));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63588)), ((uint64_t)(sub_143e51630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51640)), ((uint64_t)(sub_143e51670)), ((uint64_t)(sub_142993f20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a03d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c63210));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c63210)), ((uint64_t)(sub_143e516c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e516d0)), ((uint64_t)(sub_143e51700)), ((uint64_t)(sub_143e51710)));
        *(uint64_u *)&g_146c63197 = sub_145903a30();
    }
    return (uint64_t)v1;
}
