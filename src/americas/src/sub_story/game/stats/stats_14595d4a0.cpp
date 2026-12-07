#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14595d4a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_141789590.h"
#include "americas/src/sub_story/game/control/control_14199be10.h"
#include "americas/src/sub_story/game/network/network_141a5bf10.h"
#include "americas/src/sub_story/game/system/system_141c80150.h"
#include "americas/src/sub_story/game/peds/peds_141fa9230.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a8a0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350b70.h"
#include "americas/src/sub_story/game/frontend/frontend_1423516f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142351740.h"
#include "americas/src/sub_story/game/frontend/frontend_142351790.h"
#include "americas/src/sub_story/game/renderer/renderer_1423517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423517d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423517e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14237fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_1423895a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238cbe0.h"
#include "americas/src/sub_story/game/network/network_143e32970.h"
#include "americas/src/sub_story/game/network/network_143e329a0.h"
#include "americas/src/sub_story/game/network/network_143e32b70.h"
#include "americas/src/sub_story/game/network/network_143e32bc0.h"
#include "americas/src/sub_story/game/network/network_143e32bd0.h"
#include "americas/src/sub_story/game/network/network_143e32c20.h"
#include "americas/src/sub_story/game/network/network_143e32c60.h"
#include "americas/src/sub_story/game/network/network_143e32c90.h"
#include "americas/src/sub_story/game/network/network_143e32d60.h"
#include "americas/src/sub_story/game/network/network_143e32d90.h"
#include "americas/src/sub_story/game/network/network_143e32e50.h"
#include "americas/src/sub_story/game/network/network_143e32e90.h"
#include "americas/src/sub_story/game/network/network_143e32ec0.h"
#include "americas/src/sub_story/game/network/network_143e33330.h"
#include "americas/src/sub_story/game/network/network_143e33360.h"
#include "americas/src/sub_story/game/network/network_143e33370.h"
#include "americas/src/sub_story/game/network/network_143e33380.h"
#include "americas/src/sub_story/game/network/network_143e333b0.h"
#include "americas/src/sub_story/game/network/network_143e334e0.h"
#include "americas/src/sub_story/game/network/network_143e33580.h"
#include "americas/src/sub_story/game/network/network_143e34ef0.h"
#include "americas/src/sub_story/game/network/network_143e34f20.h"
#include "americas/src/sub_story/game/network/network_143e360e0.h"
#include "americas/src/sub_story/game/network/network_143e36680.h"
#include "americas/src/sub_story/game/network/network_143e36ca0.h"
#include "americas/src/sub_story/game/network/network_143e36cd0.h"
#include "americas/src/sub_story/game/network/network_143e37f80.h"
#include "americas/src/sub_story/game/network/network_143e395c0.h"
#include "americas/src/sub_story/game/network/network_143e395f0.h"
#include "americas/src/sub_story/game/network/network_143e39610.h"
#include "americas/src/sub_story/game/network/network_143e39640.h"
#include "americas/src/sub_story/game/network/network_143e39660.h"
#include "americas/src/sub_story/game/network/network_143e39690.h"
#include "americas/src/sub_story/game/network/network_143e398b0.h"
#include "americas/src/sub_story/game/network/network_143e39bc0.h"
#include "americas/src/sub_story/game/network/network_143e39c00.h"
#include "americas/src/sub_story/game/network/network_143e39c30.h"
#include "americas/src/sub_story/game/network/network_143e39c60.h"
#include "americas/src/sub_story/game/network/network_143e39c70.h"
#include "americas/src/sub_story/game/network/network_143e39ca0.h"
#include "americas/src/sub_story/game/network/network_143e39e40.h"
#include "americas/src/sub_story/game/network/network_143e39e70.h"
#include "americas/src/sub_story/game/network/network_143e3a2c0.h"
#include "americas/src/sub_story/game/network/network_143e3b970.h"
#include "americas/src/sub_story/game/network/network_143e3bf00.h"
#include "americas/src/sub_story/game/network/network_143e3bf30.h"
#include "americas/src/sub_story/game/network/network_143e3c000.h"
#include "americas/src/sub_story/game/network/network_143e3c030.h"
#include "americas/src/sub_story/game/network/network_143e3c4d0.h"
#include "americas/src/sub_story/game/network/network_143e3c500.h"
#include "americas/src/sub_story/game/network/network_143e3c9a0.h"
#include "americas/src/sub_story/game/network/network_143e3c9d0.h"
#include "americas/src/sub_story/game/network/network_143e3d000.h"
#include "americas/src/sub_story/game/network/network_143e3d030.h"
#include "americas/src/sub_story/game/network/network_143e3d160.h"
#include "americas/src/sub_story/game/network/network_143e3d2a0.h"
#include "americas/src/sub_story/game/network/network_143e3d2d0.h"
#include "americas/src/sub_story/game/network/network_143e3d6d0.h"
#include "americas/src/sub_story/game/network/network_143e3d9d0.h"
#include "americas/src/sub_story/game/network/network_143e3de20.h"
#include "americas/src/sub_story/game/network/network_143e3de50.h"
#include "americas/src/sub_story/game/network/network_143e3e9e0.h"
#include "americas/src/sub_story/game/network/network_143e3f410.h"
#include "americas/src/sub_story/game/network/network_143e3f440.h"
#include "americas/src/sub_story/game/network/network_143e3f450.h"
#include "americas/src/sub_story/game/network/network_143e3f480.h"
#include "americas/src/sub_story/game/network/network_143e3f4a0.h"
#include "americas/src/sub_story/game/network/network_143e3f4d0.h"
#include "americas/src/sub_story/game/network/network_143e3f580.h"
#include "americas/src/sub_story/game/network/network_143e3f5b0.h"
#include "americas/src/sub_story/game/network/network_1456c40e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_145791aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/stats/stats_1457d2d90.h"
#include "americas/src/sub_story/game/network/network_145863070.h"
#include "americas/src/sub_story/game/stats/stats_1458b3000.h"
#include "americas/src/sub_story/game/task/ai_145925b20.h"
#include "americas/src/sub_story/game/animation/animation_145936670.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88810.h"

uint64_t sub_14595d4a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468624c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468624c8)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b88810)), ((uint64_t)(sub_142350b70)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_14686248f = sub_14595d510();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d510(void)
{
    return sub_14595d520();
}

uint64_t sub_14595d520(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146862448));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146862448)), ((uint64_t)(sub_142351790)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423517a0)), ((uint64_t)(sub_1423517d0)), ((uint64_t)(sub_1423517e0)));
        *(uint64_u *)&g_146862409 = sub_14595d590();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d590(void)
{
    return sub_14595d5a0();
}

uint64_t sub_14595d5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146878ed8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146878ed8)), ((uint64_t)(class_1461c3fb0__vf2)));
        *(uint64_u *)&g_14687892d = sub_141a5bf10();
        *(uint64_u *)&g_146878989 = sub_14595d640();
        *(uint64_u *)&g_1468789e5 = sub_14595d630();
        *(uint64_u *)&g_146878a41 = sub_14595d650();
        *(uint64_u *)&g_146878a9d = sub_14595d660();
        *(uint64_u *)&g_146878af9 = sub_14595d670();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d680());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d630(void)
{
    return sub_14595d690();
}

uint64_t sub_14595d640(void)
{
    return sub_14595d830();
}

uint64_t sub_14595d650(void)
{
    return sub_14595ebf0();
}

uint64_t sub_14595d660(void)
{
    return ((uint64_t)(sub_14595d6d0()));
}

uint64_t sub_14595d670(void)
{
    return sub_14595d6f0();
}

uint64_t sub_14595d680(void)
{
    return sub_14595d730();
}

uint64_t sub_14595d690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687a548));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687a548)), ((uint64_t)(sub_142389600)));
        *(uint64_u *)&g_14687a3ef = sub_141a5bf10();
    }
    return (uint64_t)v1;
}

struct class_14659e650 *sub_14595d6d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146875a78));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146875a78)), ((uint64_t)(sub_14238cca0)));
}

uint64_t sub_14595d6f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146879128));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146879128)), ((uint64_t)(sub_140a64340)));
        *(uint64_u *)&g_146879049 = sub_141a5bf10();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468787d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468787d8)), ((uint64_t)(sub_14067edf0)));
        *(uint64_u *)&g_14687879c = sub_14595d780();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457d2d90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d780(void)
{
    return sub_14595d790();
}

uint64_t sub_14595d790(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38ee8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32bd0)), ((uint64_t)(sub_143e32c20)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c38e51 = sub_14595d810();
        *(uint64_u *)&g_146c38ead = sub_14595d820();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d970());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d810(void)
{
    return sub_14595d8d0();
}

uint64_t sub_14595d820(void)
{
    return sub_14595e6c0();
}

uint64_t sub_14595d830(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687df08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687df08)), ((uint64_t)(class_1461c6140__vf2)));
        *(uint64_u *)&g_14687de63 = sub_14595d880();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458b30a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d880(void)
{
    return sub_14595d890();
}

uint64_t sub_14595d890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14687e178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14687e178)), ((uint64_t)(sub_142381db0)));
        *(uint64_u *)&g_14687e0d3 = sub_145863070();
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38df8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32c60)), ((uint64_t)(sub_143e32c90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c38c49 = sub_14595d980();
        *(uint64_u *)&g_146c38ca5 = sub_14595d990();
        *(uint64_u *)&g_146c38d01 = sub_14595d9a0();
        *(uint64_u *)&g_146c38d5d = sub_14595d9b0();
        *(uint64_u *)&g_146c38db9 = sub_14595d9c0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d970());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595d970(void)
{
    return sub_14595d9d0();
}

uint64_t sub_14595d980(void)
{
    return sub_14595daa0();
}

uint64_t sub_14595d990(void)
{
    return sub_14595dc60();
}

uint64_t sub_14595d9a0(void)
{
    return sub_14595deb0();
}

uint64_t sub_14595d9b0(void)
{
    return sub_14595e280();
}

uint64_t sub_14595d9c0(void)
{
    return sub_14595da30();
}

uint64_t sub_14595d9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38f10));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38f10)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32b70)), ((uint64_t)(sub_143e32ba0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595da30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c36890));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c36890)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e36180)), ((uint64_t)(sub_143e361c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595da90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595da90(void)
{
    return sub_14595db80();
}

uint64_t sub_14595daa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c32a28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c32a28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3ea60)), ((uint64_t)(sub_143e3ea90)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c329eb = sub_14595db10();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595db10(void)
{
    return sub_14595db20();
}

uint64_t sub_14595db20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c324f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c324f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3f450)), ((uint64_t)(sub_143e3f480)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595db80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c36840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c36840)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e36a90)), ((uint64_t)(sub_143e36ac0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c36801 = sub_14595dbf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595dbf0(void)
{
    return sub_14595dc00();
}

uint64_t sub_14595dc00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c36518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c36518)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e36ad0)), ((uint64_t)(sub_143e36b00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595dc60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33560));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c33560)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3d1e0)), ((uint64_t)(sub_143e3d210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c3340f = sub_14595dcf0();
        *(uint64_u *)&g_146c3346b = sub_14595dd00();
        *(uint64_u *)&g_146c334c7 = sub_14595dd10();
        *(uint64_u *)&g_146c33523 = sub_14595dd20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595dcf0(void)
{
    return sub_14595dd30();
}

uint64_t sub_14595dd00(void)
{
    return sub_14595dd90();
}

uint64_t sub_14595dd10(void)
{
    return sub_14595ddf0();
}

uint64_t sub_14595dd20(void)
{
    return sub_14595de50();
}

uint64_t sub_14595dd30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c32ea0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c32ea0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3de20)), ((uint64_t)(sub_143e3de50)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595dd90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c330f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c330f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3da50)), ((uint64_t)(sub_143e3da80)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595ddf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c331e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c331e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3d890)), ((uint64_t)(sub_143e3d8c0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595de50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33390));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c33390)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3d2a0)), ((uint64_t)(sub_143e3d2d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595deb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c34800));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c34800)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3a350)), ((uint64_t)(sub_143e3a380)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c3459d = sub_14595df70();
        *(uint64_u *)&g_146c345f9 = sub_14595df80();
        *(uint64_u *)&g_146c34655 = sub_14595df90();
        *(uint64_u *)&g_146c346b1 = sub_14595dfa0();
        *(uint64_u *)&g_146c3470d = sub_14595dfb0();
        *(uint64_u *)&g_146c34769 = sub_14595dfc0();
        *(uint64_u *)&g_146c347c5 = sub_14595dfd0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595df70(void)
{
    return sub_14595dfe0();
}

uint64_t sub_14595df80(void)
{
    return sub_14595e0a0();
}

uint64_t sub_14595df90(void)
{
    return sub_14595e040();
}

uint64_t sub_14595dfa0(void)
{
    return sub_14595e100();
}

uint64_t sub_14595dfb0(void)
{
    return sub_14595e160();
}

uint64_t sub_14595dfc0(void)
{
    return sub_14595e1c0();
}

uint64_t sub_14595dfd0(void)
{
    return sub_14595e220();
}

uint64_t sub_14595dfe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c33600)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3d000)), ((uint64_t)(sub_143e3d030)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c338a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c338a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3c9a0)), ((uint64_t)(sub_143e3c9d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e0a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c33b40)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3c4d0)), ((uint64_t)(sub_143e3c500)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e100(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c33cf0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3c000)), ((uint64_t)(sub_143e3c030)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33d68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c33d68)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3bf00)), ((uint64_t)(sub_143e3bf30)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e1c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c33ee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c33ee0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3ba10)), ((uint64_t)(sub_143e3ba40)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e220(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c344b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c344b0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3a4e0)), ((uint64_t)(sub_143e3a510)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c35ee0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c35ee0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e36ca0)), ((uint64_t)(sub_143e36cd0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c35c7f = sub_14595e340();
        *(uint64_u *)&g_146c35cdb = sub_14595e350();
        *(uint64_u *)&g_146c35d37 = sub_14595e360();
        *(uint64_u *)&g_146c35d93 = sub_14595e370();
        *(uint64_u *)&g_146c35def = sub_14595e380();
        *(uint64_u *)&g_146c35e4b = sub_14595e390();
        *(uint64_u *)&g_146c35ea7 = sub_14595e3a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e340(void)
{
    return sub_14595e410();
}

uint64_t sub_14595e350(void)
{
    return sub_14595e3b0();
}

uint64_t sub_14595e360(void)
{
    return sub_14595e470();
}

uint64_t sub_14595e370(void)
{
    return sub_14595e600();
}

uint64_t sub_14595e380(void)
{
    return sub_14595e660();
}

uint64_t sub_14595e390(void)
{
    return sub_14595e540();
}

uint64_t sub_14595e3a0(void)
{
    return sub_14595e5a0();
}

uint64_t sub_14595e3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c349f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c349f0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e39e40)), ((uint64_t)(sub_143e39e70)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e410(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c34b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c34b70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e39c70)), ((uint64_t)(sub_143e39ca0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c35450));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c35450)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e39bc0)), ((uint64_t)(sub_143e39c00)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595e4d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e4d0(void)
{
    return sub_14595e4e0();
}

uint64_t sub_14595e4e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c353a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c353a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e39c30)), ((uint64_t)(sub_143e39c60)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c35538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c35538)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e39a90)), ((uint64_t)(sub_143e39ac0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e5a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c35738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c35738)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e39660)), ((uint64_t)(sub_143e39690)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e600(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c35770));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c35770)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e39610)), ((uint64_t)(sub_143e39640)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c35790));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c35790)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e395c0)), ((uint64_t)(sub_143e395f0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c39268));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c39268)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32970)), ((uint64_t)(sub_143e329a0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c38fdf = sub_14595e780();
        *(uint64_u *)&g_146c3903b = sub_14595e790();
        *(uint64_u *)&g_146c39097 = sub_14595e7a0();
        *(uint64_u *)&g_146c3911b = sub_14595e7b0();
        *(uint64_u *)&g_146c39177 = sub_14595e7c0();
        *(uint64_u *)&g_146c391d3 = sub_14595e7d0();
        *(uint64_u *)&g_146c3922f = sub_14595e7e0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595d970());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e780(void)
{
    return sub_14595e910();
}

uint64_t sub_14595e790(void)
{
    return sub_14595e970();
}

uint64_t sub_14595e7a0(void)
{
    return sub_14595e9d0();
}

uint64_t sub_14595e7b0(void)
{
    return sub_14595e7f0();
}

uint64_t sub_14595e7c0(void)
{
    return sub_14595e8b0();
}

uint64_t sub_14595e7d0(void)
{
    return sub_14595e850();
}

uint64_t sub_14595e7e0(void)
{
    return sub_14595ea40();
}

uint64_t sub_14595e7f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c323f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c323f8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3f580)), ((uint64_t)(sub_143e3f5b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c324c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c324c8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3f4a0)), ((uint64_t)(sub_143e3f4d0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e8b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c32680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c32680)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e3f410)), ((uint64_t)(sub_143e3f440)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e910(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c37010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c37010)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e34ef0)), ((uint64_t)(sub_143e34f20)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38580));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38580)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e335e0)), ((uint64_t)(sub_143e33610)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595e9d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38b60)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32e50)), ((uint64_t)(sub_143e32e90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14595ea30());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595ea30(void)
{
    return sub_14595eaa0();
}

uint64_t sub_14595ea40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38bd8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38bd8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e32d60)), ((uint64_t)(sub_143e32d90)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595eaa0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38b10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38b10)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e33330)), ((uint64_t)(sub_143e33360)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c3893d = sub_14595eb30();
        *(uint64_u *)&g_146c389f1 = sub_14595eb40();
        *(uint64_u *)&g_146c38a4d = sub_14595eb30();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141789590());
    }
    return (uint64_t)v1;
}

uint64_t sub_14595eb30(void)
{
    return sub_14595eb50();
}

uint64_t sub_14595eb40(void)
{
    return sub_14595eba0();
}

uint64_t sub_14595eb50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38768));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38768)), ((uint64_t)(sub_143e334e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224a8a0)), ((uint64_t)(sub_141fa9230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595eba0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c38818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c38818)), ((uint64_t)(sub_143e33370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e33380)), ((uint64_t)(sub_143e333b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14595ebf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146875a08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146875a08)), ((uint64_t)(sub_14238ccb0)));
        *(uint64_u *)&g_146875357 = sub_141c80150();
        *(uint64_u *)&g_1468753b3 = sub_141c80150();
        *(uint64_u *)&g_14687540f = sub_141c80150();
        *(uint64_u *)&g_14687546b = sub_141c80150();
        *(uint64_u *)&g_1468754c7 = sub_141c80150();
        *(uint64_u *)&g_146875523 = sub_141c80150();
        *(uint64_u *)&g_14687557f = sub_141c80150();
        *(uint64_u *)&g_1468755db = sub_141c80150();
        *(uint64_u *)&g_146875637 = sub_141c80150();
        *(uint64_u *)&g_146875693 = sub_141c80150();
        *(uint64_u *)&g_1468756ef = sub_141c80150();
        *(uint64_u *)&g_14687574b = sub_141c80150();
        *(uint64_u *)&g_1468757a7 = sub_141c80150();
        *(uint64_u *)&g_146875803 = sub_141c80150();
        *(uint64_u *)&g_14687585f = sub_141c80150();
        *(uint64_u *)&g_1468758bb = sub_141c80150();
        *(uint64_u *)&g_146875917 = sub_141c80150();
        *(uint64_u *)&g_146875973 = sub_141c80150();
    }
    return (uint64_t)v1;
}
