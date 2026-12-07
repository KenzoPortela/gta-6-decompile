#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cffa0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f160.h"
#include "americas/src/sub_story/game/peds/peds_1416f8230.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aea0.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ab510.h"
#include "americas/src/sub_story/game/network/network_1420ab540.h"
#include "americas/src/sub_story/game/network/network_1420ab570.h"
#include "americas/src/sub_story/game/network/network_1420ab5a0.h"
#include "americas/src/sub_story/game/network/network_1420ab5c0.h"
#include "americas/src/sub_story/game/network/network_1420ab620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/task/ai_14235ed90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14237fcb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fd5f0.h"
#include "americas/src/sub_story/game/task/ai_142646930.h"
#include "americas/src/sub_story/game/script/script_142928fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ac5720.h"
#include "americas/src/sub_story/game/streaming/streaming_142aca980.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fd80.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14404fdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_14404feb0.h"
#include "americas/src/sub_story/game/audio/audio_14404ff10.h"
#include "americas/src/sub_story/game/audio/audio_14404ff20.h"
#include "americas/src/sub_story/game/audio/audio_14404ff80.h"
#include "americas/src/sub_story/game/audio/audio_14404ff90.h"
#include "americas/src/sub_story/game/audio/audio_14404ffa0.h"
#include "americas/src/sub_story/game/audio/audio_14404ffc0.h"
#include "americas/src/sub_story/game/audio/audio_14404ffd0.h"
#include "americas/src/sub_story/game/audio/audio_14404ffe0.h"
#include "americas/src/sub_story/game/audio/audio_144050140.h"
#include "americas/src/sub_story/game/audio/audio_144050190.h"
#include "americas/src/sub_story/game/audio/audio_1440501a0.h"
#include "americas/src/sub_story/game/audio/audio_1440501b0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/peds/peds_145766960.h"
#include "americas/src/sub_story/game/task/ai_1457f5950.h"
#include "americas/src/sub_story/game/audio/audio_145822c70.h"
#include "americas/src/sub_story/game/streaming/streaming_1459d22f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459d23b0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2470.h"
#include "americas/src/sub_story/game/audio/audio_1459d2530.h"
#include "americas/src/sub_story/game/audio/audio_1459d25f0.h"
#include "americas/src/sub_story/game/audio/audio_1459d2790.h"
#include "americas/src/sub_story/game/animation/animation_145cad390.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad3d0.h"
#include "americas/src/sub_story/game/physics/physics_145cd0450.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/scene/scene_145d9af60.h"
#include "americas/src/sub_story/game/text/text_145de1380.h"
#include "americas/src/sub_story/game/text/text_145de13d0.h"
#include "americas/src/sub_story/game/text/text_145de14c0.h"
#include "americas/src/sub_story/game/text/text_145de14f0.h"
#include "americas/src/sub_story/game/text/text_145de1520.h"
#include "americas/src/sub_story/game/text/text_145de1540.h"
#include "americas/src/sub_story/game/text/text_145de1560.h"
#include "americas/src/sub_story/game/text/text_145de1590.h"
#include "americas/src/sub_story/game/text/text_145de15c0.h"
#include "americas/src/sub_story/game/text/text_145de1600.h"
#include "americas/src/sub_story/game/text/text_145de1620.h"
#include "americas/src/sub_story/game/text/text_145de1650.h"
#include "americas/src/sub_story/game/text/text_145de1670.h"
#include "americas/src/sub_story/game/text/text_145de1690.h"
#include "americas/src/sub_story/game/text/text_145de16c0.h"
#include "americas/src/sub_story/game/text/text_145de16d0.h"
#include "americas/src/sub_story/game/text/text_145de16f0.h"
#include "americas/src/sub_story/game/text/text_145de1720.h"
#include "americas/src/sub_story/game/text/text_145de1750.h"
#include "americas/src/sub_story/game/text/text_145de1770.h"
#include "americas/src/sub_story/game/text/text_145de1790.h"
#include "americas/src/sub_story/game/text/text_145de17c0.h"
#include "americas/src/sub_story/game/text/text_145de17e0.h"
#include "americas/src/sub_story/game/text/text_145de1810.h"
#include "americas/src/sub_story/game/text/text_145de1830.h"
#include "americas/src/sub_story/game/text/text_145de1860.h"
#include "americas/src/sub_story/game/text/text_145de1890.h"
#include "americas/src/sub_story/game/network/network_145f01be0.h"
#include "americas/src/sub_story/game/network/network_145f01bf0.h"
#include "americas/src/sub_story/game/network/network_145f01c10.h"
#include "americas/src/sub_story/game/network/network_145f01c20.h"
#include "americas/src/sub_story/game/network/network_145f01c30.h"
#include "americas/src/sub_story/game/network/network_145f01c40.h"
#include "americas/src/sub_story/game/network/network_145f01c50.h"
#include "americas/src/sub_story/game/network/network_145f01c60.h"
#include "americas/src/sub_story/game/network/network_145f01c70.h"
#include "americas/src/sub_story/game/network/network_145f01c80.h"
#include "americas/src/sub_story/game/network/network_145f01c90.h"
#include "americas/src/sub_story/game/network/network_145f01ca0.h"
#include "americas/src/sub_story/game/network/network_145f01cb0.h"
#include "americas/src/sub_story/game/network/network_145f01cc0.h"
#include "americas/src/sub_story/game/network/network_145f01cd0.h"
#include "americas/src/sub_story/game/network/network_145f01ce0.h"
#include "americas/src/sub_story/game/network/network_145f01cf0.h"
#include "americas/src/sub_story/game/network/network_145f01d10.h"
#include "americas/src/sub_story/game/network/network_145f01d20.h"
#include "americas/src/sub_story/game/network/network_145f01d30.h"
#include "americas/src/sub_story/game/network/network_145f01d40.h"
#include "americas/src/sub_story/game/network/network_145f01d50.h"
#include "americas/src/sub_story/game/network/network_145f01d60.h"
#include "americas/src/sub_story/game/network/network_145f01d70.h"
#include "americas/src/sub_story/game/network/network_145f01d80.h"
#include "americas/src/sub_story/game/network/network_145f01d90.h"
#include "americas/src/sub_story/game/network/network_145f01da0.h"
#include "americas/src/sub_story/game/network/network_145f01db0.h"
#include "americas/src/sub_story/game/network/network_145f01dc0.h"
#include "americas/src/sub_story/game/network/network_145f01dd0.h"
#include "americas/src/sub_story/game/network/network_145f01de0.h"
#include "americas/src/sub_story/game/network/network_145f01df0.h"
#include "americas/src/sub_story/game/network/network_145f01e00.h"
#include "americas/src/sub_story/game/network/network_145f01e10.h"
#include "americas/src/sub_story/game/network/network_145f01e20.h"
#include "americas/src/sub_story/game/network/network_145f01e30.h"
#include "americas/src/sub_story/game/network/network_145f01e40.h"
#include "americas/src/sub_story/game/network/network_145f01e50.h"
#include "americas/src/sub_story/game/network/network_145f01e60.h"
#include "americas/src/sub_story/game/network/network_145f01e70.h"
#include "americas/src/sub_story/game/network/network_145f01e80.h"
#include "americas/src/sub_story/game/network/network_145f01e90.h"
#include "americas/src/sub_story/game/network/network_145f01ea0.h"
#include "americas/src/sub_story/game/network/network_145f01eb0.h"
#include "americas/src/sub_story/game/network/network_145f01ec0.h"
#include "americas/src/sub_story/game/network/network_145f01ed0.h"
#include "americas/src/sub_story/game/network/network_145f01ee0.h"
#include "americas/src/sub_story/game/network/network_145f01ef0.h"
#include "americas/src/sub_story/game/network/network_145f01f00.h"
#include "americas/src/sub_story/game/network/network_145f01f10.h"
#include "americas/src/sub_story/game/network/network_145f01f20.h"
#include "americas/src/sub_story/game/network/network_145f01f30.h"
#include "americas/src/sub_story/game/network/network_145f01f40.h"
#include "americas/src/sub_story/game/network/network_145f01f50.h"
#include "americas/src/sub_story/game/network/network_145f01f60.h"
#include "americas/src/sub_story/game/network/network_145f01f80.h"
#include "americas/src/sub_story/game/network/network_145f01fa0.h"
#include "americas/src/sub_story/game/network/network_145f01fb0.h"
#include "americas/src/sub_story/game/network/network_145f01fc0.h"
#include "americas/src/sub_story/game/network/network_145f01fd0.h"
#include "americas/src/sub_story/game/network/network_145f01fe0.h"
#include "americas/src/sub_story/game/network/network_145f01ff0.h"
#include "americas/src/sub_story/game/network/network_145f02020.h"
#include "americas/src/sub_story/game/network/network_145f02030.h"
#include "americas/src/sub_story/game/network/network_145f02040.h"
#include "americas/src/sub_story/game/network/network_145f02050.h"
#include "americas/src/sub_story/game/network/network_145f02060.h"
#include "americas/src/sub_story/game/network/network_145f02070.h"
#include "americas/src/sub_story/game/network/network_145f02080.h"
#include "americas/src/sub_story/game/network/network_145f02090.h"
#include "americas/src/sub_story/game/network/network_145f020a0.h"

uint64_t sub_1459cffa0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ca1b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ca1b38)), ((uint64_t)(sub_145f01be0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14404fd80)), ((uint64_t)(sub_14404fdb0)), ((uint64_t)(sub_14404fdc0)));
        *(uint64_u *)&g_146c9d851 = sub_1459d0490();
        *(uint64_u *)&g_146c9d919 = sub_1459d04a0();
        *(uint64_u *)&g_146c9d9e1 = sub_1459d04b0();
        *(uint64_u *)&g_146c9daa9 = sub_1459d04c0();
        *(uint64_u *)&g_146c9db71 = sub_1459d04d0();
        *(uint64_u *)&g_146c9dc39 = sub_1459d04e0();
        *(uint64_u *)&g_146c9dd01 = sub_1459d04f0();
        *(uint64_u *)&g_146c9ddc9 = sub_1459d0500();
        *(uint64_u *)&g_146c9de91 = sub_1459d0510();
        *(uint64_u *)&g_146c9df59 = sub_1459d0520();
        *(uint64_u *)&g_146c9e021 = sub_1459d0530();
        *(uint64_u *)&g_146c9e0e9 = sub_1459d0540();
        *(uint64_u *)&g_146c9e1b1 = sub_1459d0550();
        *(uint64_u *)&g_146c9e279 = sub_1459d0560();
        *(uint64_u *)&g_146c9e341 = sub_1459d0570();
        *(uint64_u *)&g_146c9e409 = sub_1459d0580();
        *(uint64_u *)&g_146c9e4d1 = sub_1459d0590();
        *(uint64_u *)&g_146c9e599 = sub_1459d05a0();
        *(uint64_u *)&g_146c9e661 = sub_1459d05b0();
        *(uint64_u *)&g_146c9e729 = sub_1459d05c0();
        *(uint64_u *)&g_146c9e7f1 = sub_1459d05d0();
        *(uint64_u *)&g_146c9e8b9 = sub_1459d05e0();
        *(uint64_u *)&g_146c9e981 = sub_1459d05f0();
        *(uint64_u *)&g_146c9ea49 = sub_1459d0600();
        *(uint64_u *)&g_146c9eb11 = sub_1459d0610();
        *(uint64_u *)&g_146c9ebd9 = sub_1459d0620();
        *(uint64_u *)&g_146c9eca1 = sub_1459d0630();
        *(uint64_u *)&g_146c9ed69 = sub_1459d0640();
        *(uint64_u *)&g_146c9ee31 = sub_1459d0650();
        *(uint64_u *)&g_146c9eef9 = sub_1459d0660();
        *(uint64_u *)&g_146c9efc1 = sub_1459d0670();
        *(uint64_u *)&g_146c9f089 = sub_1459d0680();
        *(uint64_u *)&g_146c9f151 = sub_1459d0690();
        *(uint64_u *)&g_146c9f219 = sub_1459d06a0();
        *(uint64_u *)&g_146c9f2e1 = sub_1459d06b0();
        *(uint64_u *)&g_146c9f3a9 = sub_1459d06c0();
        *(uint64_u *)&g_146c9f471 = sub_1459d06d0();
        *(uint64_u *)&g_146c9f539 = sub_1459d06e0();
        *(uint64_u *)&g_146c9f601 = sub_1459d06f0();
        *(uint64_u *)&g_146c9f6c9 = sub_1459d0700();
        *(uint64_u *)&g_146c9f791 = sub_1459d0710();
        *(uint64_u *)&g_146c9f859 = sub_1459d0720();
        *(uint64_u *)&g_146c9f921 = sub_1459d0730();
        *(uint64_u *)&g_146c9f9e9 = sub_1459d0740();
        *(uint64_u *)&g_146c9fab1 = sub_1459d0750();
        *(uint64_u *)&g_146c9fb79 = sub_1459d0760();
        *(uint64_u *)&g_146c9fc41 = sub_1459d0770();
        *(uint64_u *)&g_146c9fd09 = sub_1459d0780();
        *(uint64_u *)&g_146c9fdd1 = sub_1459d0790();
        *(uint64_u *)&g_146c9fe99 = sub_1459d07a0();
        *(uint64_u *)&g_146c9ff61 = sub_1459d07b0();
        *(uint64_u *)&g_146ca0029 = sub_1459d07c0();
        *(uint64_u *)&g_146ca00f1 = sub_1459d07d0();
        *(uint64_u *)&g_146ca01b9 = sub_1459d07e0();
        *(uint64_u *)&g_146ca0281 = sub_1459d07f0();
        *(uint64_u *)&g_146ca0349 = sub_1459d0800();
        *(uint64_u *)&g_146ca0411 = sub_1459d0810();
        *(uint64_u *)&g_146ca04d9 = sub_1459d0820();
        *(uint64_u *)&g_146ca05a1 = sub_1459d0830();
        *(uint64_u *)&g_146ca0669 = sub_1459d0840();
        *(uint64_u *)&g_146ca0731 = sub_1459d0850();
        *(uint64_u *)&g_146ca07f9 = sub_1459d0860();
        *(uint64_u *)&g_146ca08c1 = sub_1459d0870();
        *(uint64_u *)&g_146ca0989 = sub_1459d0880();
        *(uint64_u *)&g_146ca0a51 = sub_1459d0890();
        *(uint64_u *)&g_146ca0b19 = sub_1459d08a0();
        *(uint64_u *)&g_146ca0be1 = sub_1459d08b0();
        *(uint64_u *)&g_146ca0ca9 = sub_1459d08c0();
        *(uint64_u *)&g_146ca0d71 = sub_1459d08d0();
        *(uint64_u *)&g_146ca0e39 = sub_1459d08e0();
        *(uint64_u *)&g_146ca0f01 = sub_1459d08f0();
        *(uint64_u *)&g_146ca0fc9 = sub_1459d0900();
        *(uint64_u *)&g_146ca1091 = sub_1459d0910();
        *(uint64_u *)&g_146ca1159 = sub_1459d0920();
        *(uint64_u *)&g_146ca1221 = sub_1459d0930();
        *(uint64_u *)&g_146ca12e9 = sub_1459d0940();
        *(uint64_u *)&g_146ca13b1 = sub_1459d0950();
        *(uint64_u *)&g_146ca1479 = sub_1459d0960();
        *(uint64_u *)&g_146ca1541 = sub_1459d0970();
        *(uint64_u *)&g_146ca1609 = sub_1459d0980();
        *(uint64_u *)&g_146ca16d1 = sub_1459d0990();
        *(uint64_u *)&g_146ca1799 = sub_1459d09a0();
        *(uint64_u *)&g_146ca1861 = sub_1459d09b0();
        *(uint64_u *)&g_146ca1929 = sub_1459d09c0();
        *(uint64_u *)&g_146ca19f1 = sub_1459d09d0();
        *(uint64_u *)&g_146ca1ab9 = sub_1459d09e0();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145766960(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0490(void)
{
    return sub_1459d09f0();
}

uint64_t sub_1459d04a0(void)
{
    return sub_1459d0a40();
}

uint64_t sub_1459d04b0(void)
{
    return sub_1459d0a90();
}

uint64_t sub_1459d04c0(void)
{
    return sub_1459d0ae0();
}

uint64_t sub_1459d04d0(void)
{
    return sub_1459d0b30();
}

uint64_t sub_1459d04e0(void)
{
    return sub_1459d0b80();
}

uint64_t sub_1459d04f0(void)
{
    return sub_1459d0bd0();
}

uint64_t sub_1459d0500(void)
{
    return sub_1459d0c20();
}

uint64_t sub_1459d0510(void)
{
    return sub_1459d0c70();
}

uint64_t sub_1459d0520(void)
{
    return sub_1459d0cc0();
}

uint64_t sub_1459d0530(void)
{
    return sub_1459d0d10();
}

uint64_t sub_1459d0540(void)
{
    return sub_1459d0d60();
}

uint64_t sub_1459d0550(void)
{
    return sub_1459d25f0();
}

uint64_t sub_1459d0560(void)
{
    return sub_1459d0db0();
}

uint64_t sub_1459d0570(void)
{
    return sub_1459d0e00();
}

uint64_t sub_1459d0580(void)
{
    return sub_1459d0e50();
}

uint64_t sub_1459d0590(void)
{
    return sub_1459d0ea0();
}

uint64_t sub_1459d05a0(void)
{
    return sub_1459d0ef0();
}

uint64_t sub_1459d05b0(void)
{
    return sub_1459d0f40();
}

uint64_t sub_1459d05c0(void)
{
    return sub_1459d0f90();
}

uint64_t sub_1459d05d0(void)
{
    return sub_1459d23b0();
}

uint64_t sub_1459d05e0(void)
{
    return sub_1459d0fe0();
}

uint64_t sub_1459d05f0(void)
{
    return sub_1459d22f0();
}

uint64_t sub_1459d0600(void)
{
    return sub_1459d1030();
}

uint64_t sub_1459d0610(void)
{
    return sub_1459d1080();
}

uint64_t sub_1459d0620(void)
{
    return sub_1459d10d0();
}

uint64_t sub_1459d0630(void)
{
    return sub_1459d1120();
}

uint64_t sub_1459d0640(void)
{
    return sub_1459d1170();
}

uint64_t sub_1459d0650(void)
{
    return sub_1459d11c0();
}

uint64_t sub_1459d0660(void)
{
    return sub_1459d1210();
}

uint64_t sub_1459d0670(void)
{
    return sub_1459d1260();
}

uint64_t sub_1459d0680(void)
{
    return sub_1459d1300();
}

uint64_t sub_1459d0690(void)
{
    return sub_1459d1350();
}

uint64_t sub_1459d06a0(void)
{
    return sub_1459d13a0();
}

uint64_t sub_1459d06b0(void)
{
    return sub_1459d13f0();
}

uint64_t sub_1459d06c0(void)
{
    return sub_1459d1440();
}

uint64_t sub_1459d06d0(void)
{
    return sub_1459d1490();
}

uint64_t sub_1459d06e0(void)
{
    return sub_1459d14e0();
}

uint64_t sub_1459d06f0(void)
{
    return sub_1459d1530();
}

uint64_t sub_1459d0700(void)
{
    return sub_1459d1580();
}

uint64_t sub_1459d0710(void)
{
    return sub_1459d15d0();
}

uint64_t sub_1459d0720(void)
{
    return sub_1459d2470();
}

uint64_t sub_1459d0730(void)
{
    return sub_1459d1620();
}

uint64_t sub_1459d0740(void)
{
    return sub_1459d1670();
}

uint64_t sub_1459d0750(void)
{
    return sub_1459d16c0();
}

uint64_t sub_1459d0760(void)
{
    return sub_1459d1710();
}

uint64_t sub_1459d0770(void)
{
    return sub_1459d1760();
}

uint64_t sub_1459d0780(void)
{
    return sub_1459d17b0();
}

uint64_t sub_1459d0790(void)
{
    return sub_1459d1800();
}

uint64_t sub_1459d07a0(void)
{
    return sub_1459d1850();
}

uint64_t sub_1459d07b0(void)
{
    return sub_1459d18a0();
}

uint64_t sub_1459d07c0(void)
{
    return sub_1459d18f0();
}

uint64_t sub_1459d07d0(void)
{
    return sub_1459d1940();
}

uint64_t sub_1459d07e0(void)
{
    return sub_1459d1990();
}

uint64_t sub_1459d07f0(void)
{
    return sub_1459d19e0();
}

uint64_t sub_1459d0800(void)
{
    return sub_1459d1a30();
}

uint64_t sub_1459d0810(void)
{
    return sub_1459d1a80();
}

uint64_t sub_1459d0820(void)
{
    return sub_1459d1ad0();
}

uint64_t sub_1459d0830(void)
{
    return sub_1459d1b20();
}

uint64_t sub_1459d0840(void)
{
    return sub_1459d1b70();
}

uint64_t sub_1459d0850(void)
{
    return sub_1459d1bc0();
}

uint64_t sub_1459d0860(void)
{
    return sub_1459d1c10();
}

uint64_t sub_1459d0870(void)
{
    return sub_1459d1c60();
}

uint64_t sub_1459d0880(void)
{
    return sub_1459d1cb0();
}

uint64_t sub_1459d0890(void)
{
    return sub_1459d1d00();
}

uint64_t sub_1459d08a0(void)
{
    return sub_1459d1d50();
}

uint64_t sub_1459d08b0(void)
{
    return sub_1459d1da0();
}

uint64_t sub_1459d08c0(void)
{
    return sub_1459d2530();
}

uint64_t sub_1459d08d0(void)
{
    return sub_1459d1df0();
}

uint64_t sub_1459d08e0(void)
{
    return sub_1459d1e40();
}

uint64_t sub_1459d08f0(void)
{
    return sub_1459d1e90();
}

uint64_t sub_1459d0900(void)
{
    return sub_1459d1ee0();
}

uint64_t sub_1459d0910(void)
{
    return sub_1459d1f30();
}

uint64_t sub_1459d0920(void)
{
    return sub_1459d1f80();
}

uint64_t sub_1459d0930(void)
{
    return sub_1459d1fd0();
}

uint64_t sub_1459d0940(void)
{
    return sub_1459d2020();
}

uint64_t sub_1459d0950(void)
{
    return sub_1459d2070();
}

uint64_t sub_1459d0960(void)
{
    return sub_1459d20c0();
}

uint64_t sub_1459d0970(void)
{
    return sub_1459d2110();
}

uint64_t sub_1459d0980(void)
{
    return sub_1459d2160();
}

uint64_t sub_1459d0990(void)
{
    return sub_1459d21b0();
}

uint64_t sub_1459d09a0(void)
{
    return sub_1459d2200();
}

uint64_t sub_1459d09b0(void)
{
    return sub_1459d2250();
}

uint64_t sub_1459d09c0(void)
{
    return sub_1459d2790();
}

uint64_t sub_1459d09d0(void)
{
    return sub_1459d22a0();
}

uint64_t sub_1459d09e0(void)
{
    return sub_1459d12b0();
}

uint64_t sub_1459d09f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94918));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94918)), ((uint64_t)(sub_1440501b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416f8230)), ((uint64_t)(sub_143554ec0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94b00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94b00)), ((uint64_t)(sub_145f020a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f5950)), ((uint64_t)(sub_142aca980)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0a90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94ce0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94ce0)), ((uint64_t)(sub_145f02090)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1650)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94da8)), ((uint64_t)(sub_145f02080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1540)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94ee8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94ee8)), ((uint64_t)(sub_145f02070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1600)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94f78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94f78)), ((uint64_t)(sub_145f02060)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c94ff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c94ff8)), ((uint64_t)(sub_145f02050)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c95078));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c95078)), ((uint64_t)(sub_145f02040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c950f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c950f8)), ((uint64_t)(sub_145f02030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c95178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c95178)), ((uint64_t)(sub_145f02020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c95368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c95368)), ((uint64_t)(sub_1440501a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142646930)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c95430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c95430)), ((uint64_t)(sub_144050190)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0db0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c95c98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c95c98)), ((uint64_t)(sub_144050140)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab620)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c96430));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c96430)), ((uint64_t)(sub_145f01ff0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c96540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c96540)), ((uint64_t)(sub_145f01fe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de13d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0ea0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c965f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c965f0)), ((uint64_t)(sub_145f01fd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad390)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c966d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c966d0)), ((uint64_t)(sub_145f01fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0f40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c967b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c967b8)), ((uint64_t)(sub_145f01fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0f90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c968c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c968c8)), ((uint64_t)(sub_145f01fa0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de13d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d0fe0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c96e90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c96e90)), ((uint64_t)(sub_145f01f80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1030(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c97070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c97070)), ((uint64_t)(sub_14404ffe0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5c0)), ((uint64_t)(sub_141f6aea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c97240));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c97240)), ((uint64_t)(sub_14404ffd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab5a0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d10d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c972e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c972e0)), ((uint64_t)(sub_145f01f60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1890)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c97360));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c97360)), ((uint64_t)(sub_145f01f50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1170(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c973e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c973e0)), ((uint64_t)(sub_145f01f40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d11c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c974c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c974c0)), ((uint64_t)(sub_145f01f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c97600));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c97600)), ((uint64_t)(sub_145f01f20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1600)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c97760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c97760)), ((uint64_t)(sub_145f01f10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145822c70)), ((uint64_t)(sub_14404ffc0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d12b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c977c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c977c8)), ((uint64_t)(sub_145f01f00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1380)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1300(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c97c80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c97c80)), ((uint64_t)(sub_145f01ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1860)), ((uint64_t)(sub_14404ffa0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c97e78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c97e78)), ((uint64_t)(sub_145f01ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1520)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d13a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98018)), ((uint64_t)(sub_145f01ed0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1830)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d13f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c980b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c980b0)), ((uint64_t)(sub_145f01ec0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1440(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98130)), ((uint64_t)(sub_145f01eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c981b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c981b0)), ((uint64_t)(sub_145f01ea0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1810)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d14e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98340));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98340)), ((uint64_t)(sub_145f01e90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de17e0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98498)), ((uint64_t)(sub_145f01e80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad3d0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1580(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98538));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98538)), ((uint64_t)(sub_14404ff90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_141fc3d20)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d15d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98788));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98788)), ((uint64_t)(sub_14404ff80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab570)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98c28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98c28)), ((uint64_t)(sub_14404ff20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab540)), ((uint64_t)(sub_141ff0ef0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1670(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c98fa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c98fa8)), ((uint64_t)(sub_145f01e70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de17c0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d16c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c994e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c994e0)), ((uint64_t)(sub_145f01e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1790)), ((uint64_t)(sub_1423fd5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c996b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c996b0)), ((uint64_t)(sub_145f01e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1670)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c99998));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c99998)), ((uint64_t)(sub_145f01e40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1770)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d17b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c99b30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c99b30)), ((uint64_t)(sub_145f01e30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1670)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1800(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c99dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c99dc0)), ((uint64_t)(sub_145f01e20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1750)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c99f18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c99f18)), ((uint64_t)(sub_145f01e10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1720)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d18a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9a0e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9a0e0)), ((uint64_t)(sub_145f01e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de16f0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d18f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9a2f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9a2f0)), ((uint64_t)(sub_145f01df0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de16d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1940(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9a4d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9a4d8)), ((uint64_t)(sub_145f01de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de16c0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1990(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9a7c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9a7c8)), ((uint64_t)(sub_14404ff10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab510)), ((uint64_t)(sub_14167f160)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d19e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9a908));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9a908)), ((uint64_t)(sub_145f01dd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de13d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1a30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9aa20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9aa20)), ((uint64_t)(sub_145f01dc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de13d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1a80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9adb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9adb8)), ((uint64_t)(sub_145f01db0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1690)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1ad0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9af60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9af60)), ((uint64_t)(sub_145f01da0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1670)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1b20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b080));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b080)), ((uint64_t)(sub_145f01d90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de13d0)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1b70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b250));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b250)), ((uint64_t)(sub_145f01d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1650)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1bc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b400));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b400)), ((uint64_t)(sub_145f01d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1620)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b550)), ((uint64_t)(sub_145f01d60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1600)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b640)), ((uint64_t)(sub_145f01d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b728));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b728)), ((uint64_t)(sub_145f01d40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b868)), ((uint64_t)(sub_145f01d30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1600)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1d50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9b9b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9b9b0)), ((uint64_t)(sub_145f01d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1600)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9ba68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9ba68)), ((uint64_t)(sub_145f01d10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cad390)), ((uint64_t)(sub_14235ed90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9c310));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9c310)), ((uint64_t)(sub_145f01cf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de15c0)), ((uint64_t)(sub_14404feb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1e40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9c420));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9c420)), ((uint64_t)(sub_145f01ce0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1590)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9c520));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9c520)), ((uint64_t)(sub_145f01cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1560)), ((uint64_t)(sub_14237fcb0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1ee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9c5d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9c5d8)), ((uint64_t)(sub_145f01cc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1540)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1f30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9c6b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9c6b8)), ((uint64_t)(sub_145f01cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9c7a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9c7a0)), ((uint64_t)(sub_145f01ca0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d1fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9c940));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9c940)), ((uint64_t)(sub_145f01c90)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de1520)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9ca40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9ca40)), ((uint64_t)(sub_145f01c80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de14f0)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9cb68));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9cb68)), ((uint64_t)(sub_145f01c70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d101d0)), ((uint64_t)(sub_142ac5720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d20c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9ccb0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9ccb0)), ((uint64_t)(sub_145f01c60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145de14c0)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9cda0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9cda0)), ((uint64_t)(sub_145f01c50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9ce88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9ce88)), ((uint64_t)(sub_145f01c40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d21b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9cf70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9cf70)), ((uint64_t)(sub_145f01c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9d058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9d058)), ((uint64_t)(sub_145f01c20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d2250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9d140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9d140)), ((uint64_t)(sub_145f01c10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d9af60)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459d22a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c9d738));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c9d738)), ((uint64_t)(sub_145f01bf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cd0450)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142928fa0)));
    }
    return (uint64_t)v1;
}
