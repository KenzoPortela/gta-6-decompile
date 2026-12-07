#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458efcb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f42ff0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vfx/vfx_141500f40.h"
#include "americas/src/sub_story/game/system/system_141c09110.h"
#include "americas/src/sub_story/game/script/script_141f93a50.h"
#include "americas/src/sub_story/game/peds/peds_141fa90d0.h"
#include "americas/src/sub_story/game/peds/peds_141fa90e0.h"
#include "americas/src/sub_story/game/peds/peds_141fa90f0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9100.h"
#include "americas/src/sub_story/game/peds/peds_141fa9140.h"
#include "americas/src/sub_story/game/scene/scene_141fa9190.h"
#include "americas/src/sub_story/game/peds/peds_141fa91a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/animation/animation_1423cdbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c5d70.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/peds/peds_1427711e0.h"
#include "americas/src/sub_story/game/peds/peds_1427711f0.h"
#include "americas/src/sub_story/game/peds/peds_142771220.h"
#include "americas/src/sub_story/game/peds/peds_142771230.h"
#include "americas/src/sub_story/game/peds/peds_142771260.h"
#include "americas/src/sub_story/game/audio/audio_142771270.h"
#include "americas/src/sub_story/game/peds/peds_142771280.h"
#include "americas/src/sub_story/game/peds/peds_142771290.h"
#include "americas/src/sub_story/game/peds/peds_1427712c0.h"
#include "americas/src/sub_story/game/peds/peds_1427712e0.h"
#include "americas/src/sub_story/game/peds/peds_1427712f0.h"
#include "americas/src/sub_story/game/peds/peds_142771330.h"
#include "americas/src/sub_story/game/peds/peds_142771360.h"
#include "americas/src/sub_story/game/peds/peds_142771370.h"
#include "americas/src/sub_story/game/peds/peds_1427713a0.h"
#include "americas/src/sub_story/game/peds/peds_142771410.h"
#include "americas/src/sub_story/game/peds/peds_142771420.h"
#include "americas/src/sub_story/game/peds/peds_142771450.h"
#include "americas/src/sub_story/game/peds/peds_142771460.h"
#include "americas/src/sub_story/game/peds/peds_142771470.h"
#include "americas/src/sub_story/game/peds/peds_1427714a0.h"
#include "americas/src/sub_story/game/peds/peds_1427714b0.h"
#include "americas/src/sub_story/game/peds/peds_1427714d0.h"
#include "americas/src/sub_story/game/peds/peds_1427714e0.h"
#include "americas/src/sub_story/game/peds/peds_142771510.h"
#include "americas/src/sub_story/game/peds/peds_142771530.h"
#include "americas/src/sub_story/game/peds/peds_142771540.h"
#include "americas/src/sub_story/game/peds/peds_142771570.h"
#include "americas/src/sub_story/game/peds/peds_142771580.h"
#include "americas/src/sub_story/game/peds/peds_142771590.h"
#include "americas/src/sub_story/game/peds/peds_1427715c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145807020.h"
#include "americas/src/sub_story/game/network/network_145810780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813920.h"
#include "americas/src/sub_story/game/stats/stats_145eb7c90.h"
#include "americas/src/sub_story/game/scene/scene_145ebbcc0.h"

uint64_t sub_1458efcb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469126c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469126c8)), ((uint64_t)(sub_145ebbcc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142771230)), ((uint64_t)(sub_142771260)), ((uint64_t)(sub_142771270)));
        *(uint64_u *)&g_1469124df = sub_1458efd40();
        *(uint64_u *)&g_14691253b = sub_1458efd50();
        *(uint64_u *)&g_146912597 = sub_1458efd60();
        *(uint64_u *)&g_1469125f3 = sub_1458efd70();
        *(uint64_u *)&g_14691264f = sub_1458efd80();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458efd40(void)
{
    return sub_1458efec0();
}

uint64_t sub_1458efd50(void)
{
    return sub_1458f0360();
}

uint64_t sub_1458efd60(void)
{
    return sub_1458f0730();
}

uint64_t sub_1458efd70(void)
{
    return sub_1458efde0();
}

uint64_t sub_1458efd80(void)
{
    return sub_1458efd90();
}

uint64_t sub_1458efd90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146912488));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146912488)), ((uint64_t)(sub_142771280)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142771290)), ((uint64_t)(sub_1427712c0)), ((uint64_t)(sub_1423cdbe0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458efde0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911f30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911f30)), ((uint64_t)(sub_142771460)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_142771470)));
        *(uint64_u *)&g_146911e15 = sub_1458efe50();
        *(uint64_u *)&g_146911eb1 = sub_1458efe60();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458efe50(void)
{
    return sub_1458effb0();
}

uint64_t sub_1458efe60(void)
{
    return sub_1458efe70();
}

uint64_t sub_1458efe70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911db0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911db0)), ((uint64_t)(sub_1427714a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427714b0)), ((uint64_t)(sub_145eb7c90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458efec0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469157f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469157f0)), ((uint64_t)(sub_14276f6d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f6e0)), ((uint64_t)(sub_14276f710)), ((uint64_t)(sub_14276f720)));
        *(uint64_u *)&g_1469156d9 = sub_1458eff30();
        *(uint64_u *)&g_146915775 = sub_1458eff40();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458eff30(void)
{
    return sub_1458f0190();
}

uint64_t sub_1458eff40(void)
{
    return sub_1458eff50();
}

uint64_t sub_1458eff50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146915680));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146915680)), ((uint64_t)(sub_14276f730)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f740)), ((uint64_t)(sub_141fa90d0)), ((uint64_t)(sub_14276f770)));
        *(uint64_u *)&g_14691556f = sub_1458f0210();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458effb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911c08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911c08)), ((uint64_t)(sub_1427714d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427714e0)), ((uint64_t)(sub_141fa91a0)), ((uint64_t)(sub_142771510)));
        *(uint64_u *)&g_1469119e7 = sub_1458f0030();
        *(uint64_u *)&g_146911a43 = sub_1458f0030();
        *(uint64_u *)&g_146911a9f = sub_1458f0040();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0030(void)
{
    return sub_1458f0050();
}

uint64_t sub_1458f0040(void)
{
    return sub_1458f0120();
}

uint64_t sub_1458f0050(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911728)), ((uint64_t)(sub_142771580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142771590)), ((uint64_t)(sub_1427715c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14691168f = sub_1458f00c0();
        *(uint64_u *)&g_1469116eb = sub_1458f0950();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f00c0(void)
{
    return sub_1458f00d0();
}

uint64_t sub_1458f00d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469127e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469127e0)), ((uint64_t)(sub_1427711e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427711f0)), ((uint64_t)(sub_142771220)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146911948));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146911948)), ((uint64_t)(sub_142771530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142771540)), ((uint64_t)(sub_142771570)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146911785 = sub_1458f0950();
        sub_141293be0(&g_1469118f9, 0x65c83cbb);
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146915468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146915468)), ((uint64_t)(sub_14276f780)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f790)), ((uint64_t)(sub_145810780)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14691523d = sub_1458f0210();
        *(uint64_u *)&g_146915299 = sub_1458f0220();
        *(uint64_u *)&g_1469152f5 = sub_1458f0220();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0210(void)
{
    return sub_1458f0230();
}

uint64_t sub_1458f0220(void)
{
    return sub_1458f0280();
}

uint64_t sub_1458f0230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146912028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146912028)), ((uint64_t)(sub_142771410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142771420)), ((uint64_t)(sub_142771450)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146912348));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146912348)), ((uint64_t)(sub_1427712e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427712f0)), ((uint64_t)(sub_142771330)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469121f5 = sub_1458f0300();
        *(uint64_u *)&g_146912251 = sub_1458f0300();
        *(uint64_u *)&g_1469122ad = sub_1458f0300();
        *(uint64_u *)&g_146912309 = sub_1458f0300();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0300(void)
{
    return sub_1458f0310();
}

uint64_t sub_1458f0310(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469121a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469121a0)), ((uint64_t)(sub_142771360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142771370)), ((uint64_t)(sub_1427713a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146913e18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146913e18)), ((uint64_t)(sub_14276fb40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fb50)), ((uint64_t)(sub_14276fba0)), ((uint64_t)(sub_14276fbe0)));
        *(uint64_u *)&g_146913b27 = sub_1458f03e0();
        *(uint64_u *)&g_146913bc3 = sub_1458f03f0();
        *(uint64_u *)&g_146913c5f = sub_1458f0400();
        *(uint64_u *)&g_146913cfb = sub_1458f0410();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f03e0(void)
{
    return sub_1458f0640();
}

uint64_t sub_1458f03f0(void)
{
    return sub_1458f0550();
}

uint64_t sub_1458f0400(void)
{
    return sub_1458f0420();
}

uint64_t sub_1458f0410(void)
{
    return sub_1458f0490();
}

uint64_t sub_1458f0420(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146913878));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146913878)), ((uint64_t)(sub_14276fcb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fcc0)), ((uint64_t)(sub_141fa9100)), ((uint64_t)(sub_14276fd10)));
        *(uint64_u *)&g_146913775 = sub_1458f0480();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0480(void)
{
    return sub_1458f05c0();
}

uint64_t sub_1458f0490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146913ad0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146913ad0)), ((uint64_t)(sub_14276fbf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fc00)), ((uint64_t)(sub_145813920)), ((uint64_t)(sub_14276fc50)));
        *(uint64_u *)&g_14691397f = sub_1458f04f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f04f0(void)
{
    return sub_1458f0500();
}

uint64_t sub_1458f0500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146913908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146913908)), ((uint64_t)(sub_14276fc60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fc70)), ((uint64_t)(sub_145807020)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146913310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146913310)), ((uint64_t)(sub_14276fd90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fda0)), ((uint64_t)(sub_141fa9140)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_1469130db = sub_1458f0950();
        *(uint64_u *)&g_146913137 = sub_1458f06d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f05c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469135c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469135c0)), ((uint64_t)(sub_14276fd50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fd60)), ((uint64_t)(sub_140f42ff0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146913391 = sub_1458f00c0();
        *(uint64_u *)&g_1469133ed = sub_1458f0950();
        *(uint64_u *)&g_146913449 = sub_1458f06d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146913028));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146913028)), ((uint64_t)(sub_14276fe00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fe10)), ((uint64_t)(sub_141fa9190)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146912b5b = sub_1458f0950();
        *(uint64_u *)&g_146912bb7 = sub_1458f0950();
        *(uint64_u *)&g_146912c13 = sub_1458f0950();
        *(uint64_u *)&g_146912c6f = sub_1458f06d0();
        *(uint64_u *)&g_146912ccb = sub_1458f00c0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f06d0(void)
{
    return sub_1458f06e0();
}

uint64_t sub_1458f06e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146912ad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146912ad8)), ((uint64_t)(sub_14276fe40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fe50)), ((uint64_t)(sub_14276fe90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146915120));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146915120)), ((uint64_t)(sub_14276f7c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f7d0)), ((uint64_t)(sub_14276f820)), ((uint64_t)(sub_14276f860)));
        *(uint64_u *)&g_146914e33 = sub_1458f07c0();
        *(uint64_u *)&g_146914ecf = sub_1458f07d0();
        *(uint64_u *)&g_146914f6b = sub_1458f07e0();
        *(uint64_u *)&g_146915007 = sub_1458f07f0();
        *(uint64_u *)&g_1469150a3 = sub_1458f0800();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f07c0(void)
{
    return sub_1458f0960();
}

uint64_t sub_1458f07d0(void)
{
    return sub_1458f0a60();
}

uint64_t sub_1458f07e0(void)
{
    return sub_1458f08d0();
}

uint64_t sub_1458f07f0(void)
{
    return sub_1458f0810();
}

uint64_t sub_1458f0800(void)
{
    return sub_1458f0870();
}

uint64_t sub_1458f0810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146914a00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146914a00)), ((uint64_t)(sub_14276f9c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f9d0)), ((uint64_t)(sub_141fa90e0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14691499b = sub_1458f0950();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0870(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146914de0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146914de0)), ((uint64_t)(sub_14276f870)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f880)), ((uint64_t)(sub_14276f8c0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146914da5 = sub_1458f0950();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f08d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146914280));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146914280)), ((uint64_t)(sub_14276fb00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fb10)), ((uint64_t)(sub_141fa90f0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146913ebb = sub_1458f0950();
        *(uint64_u *)&g_146913f17 = sub_1458f0950();
        *(uint64_u *)&g_146913f73 = sub_1458f0950();
        *(uint64_u *)&g_146913fcf = sub_1458f0950();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0950(void)
{
    return sub_141c09110();
}

uint64_t sub_1458f0960(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146914740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146914740)), ((uint64_t)(sub_14276fa00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fa10)), ((uint64_t)(sub_141500f40)), ((uint64_t)(sub_14276fa40)));
        *(uint64_u *)&g_146914520 = sub_1458f09e0();
        *(uint64_u *)&g_14691457c = sub_1458f09e0();
        *(uint64_u *)&g_1469145d8 = sub_1458f09e0();
        *(uint64_u *)&g_146914634 = sub_1458f09e0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f09e0(void)
{
    return sub_1458f09f0();
}

uint64_t sub_1458f09f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146914430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146914430)), ((uint64_t)(sub_14276fa60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276fa70)), ((uint64_t)(sub_14276fac0)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_14691433f = sub_1458f0950();
        *(uint64_u *)&g_14691439b = sub_1458f0950();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146914d20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146914d20)), ((uint64_t)(sub_14276f8e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14276f8f0)), ((uint64_t)(sub_14276f950)), ((uint64_t)(sub_14276f990)));
        *(uint64_u *)&g_146914af9 = sub_1458f0ae0();
        *(uint64_u *)&g_146914b55 = sub_1458f0ae0();
        *(uint64_u *)&g_146914bb1 = sub_1458f0ae0();
        *(uint64_u *)&g_146914c0d = sub_1458f0ae0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458f0ae0(void)
{
    return sub_1458f0af0();
}

uint64_t sub_1458f0af0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146914a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146914a80)), ((uint64_t)(sub_14276f9b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f93a50)), ((uint64_t)(sub_1425c5d70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
