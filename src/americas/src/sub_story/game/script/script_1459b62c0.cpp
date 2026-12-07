#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b62c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_141f7a630.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc1d60.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224f0.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a040.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ea3a0.h"
#include "americas/src/sub_story/game/animation/animation_1423cde50.h"
#include "americas/src/sub_story/game/peds/peds_1424a4a20.h"
#include "americas/src/sub_story/game/task/ai_142647be0.h"
#include "americas/src/sub_story/game/peds/peds_14281ef40.h"
#include "americas/src/sub_story/game/audio/audio_142ac6570.h"
#include "americas/src/sub_story/game/renderer/renderer_143762940.h"
#include "americas/src/sub_story/game/task/ai_143a939c0.h"
#include "americas/src/sub_story/game/task/ai_144053400.h"
#include "americas/src/sub_story/game/task/ai_144053cd0.h"
#include "americas/src/sub_story/game/task/ai_1440548c0.h"
#include "americas/src/sub_story/game/task/ai_1440548d0.h"
#include "americas/src/sub_story/game/task/ai_144054910.h"
#include "americas/src/sub_story/game/task/ai_144054920.h"
#include "americas/src/sub_story/game/task/ai_144054950.h"
#include "americas/src/sub_story/game/renderer/renderer_144054960.h"
#include "americas/src/sub_story/game/renderer/renderer_144054990.h"
#include "americas/src/sub_story/game/renderer/renderer_1440549c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1440549f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144054a20.h"
#include "americas/src/sub_story/game/renderer/renderer_144054a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144054a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144054a80.h"
#include "americas/src/sub_story/game/renderer/renderer_144054a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144054ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144054b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144054b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144054b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144054bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144054c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144054c40.h"
#include "americas/src/sub_story/game/peds/peds_145876dd0.h"
#include "americas/src/sub_story/game/network/network_145f02600.h"
#include "americas/src/sub_story/game/network/network_145f02610.h"
#include "americas/src/sub_story/game/network/network_145f02620.h"
#include "americas/src/sub_story/game/network/network_145f02630.h"
#include "americas/src/sub_story/game/network/network_145f02640.h"
#include "americas/src/sub_story/game/network/network_145f02650.h"
#include "americas/src/sub_story/game/network/network_145f02660.h"
#include "americas/src/sub_story/game/network/network_145f02670.h"
#include "americas/src/sub_story/game/network/network_145f02680.h"
#include "americas/src/sub_story/game/network/network_145f02690.h"
#include "americas/src/sub_story/game/network/network_145f026a0.h"
#include "americas/src/sub_story/game/network/network_145f026b0.h"
#include "americas/src/sub_story/game/network/network_145f026c0.h"
#include "americas/src/sub_story/game/network/network_145f026d0.h"
#include "americas/src/sub_story/game/network/network_145f026e0.h"
#include "americas/src/sub_story/game/network/network_145f026f0.h"
#include "americas/src/sub_story/game/network/network_145f02700.h"

uint64_t sub_1459b62c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7d668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7d668)), ((uint64_t)(sub_145f02600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144053cd0)), ((uint64_t)(sub_144053d00)), ((uint64_t)(sub_144053d10)));
        *(uint64_u *)&g_146c7c45d = sub_1459b6450();
        *(uint64_u *)&g_146c7c525 = sub_1459b6460();
        *(uint64_u *)&g_146c7c5ed = sub_1459b6470();
        *(uint64_u *)&g_146c7c6b5 = sub_1459b6480();
        *(uint64_u *)&g_146c7c77d = sub_1459b6490();
        *(uint64_u *)&g_146c7c845 = sub_1459b64a0();
        *(uint64_u *)&g_146c7c90d = sub_1459b6440();
        *(uint64_u *)&g_146c7c9d5 = sub_1459b6440();
        *(uint64_u *)&g_146c7ca9d = sub_1459b64b0();
        *(uint64_u *)&g_146c7cb65 = sub_1459b6df0();
        *(uint64_u *)&g_146c7cc2d = sub_1459b64c0();
        *(uint64_u *)&g_146c7ccf5 = sub_1459b64d0();
        *(uint64_u *)&g_146c7cdbd = sub_1459b64e0();
        *(uint64_u *)&g_146c7ce85 = sub_1459b64f0();
        *(uint64_u *)&g_146c7cf4d = sub_1459b6500();
        *(uint64_u *)&g_146c7d015 = sub_1459b6510();
        *(uint64_u *)&g_146c7d0dd = sub_1459b6520();
        *(uint64_u *)&g_146c7d1a5 = sub_1459b6530();
        *(uint64_u *)&g_146c7d26d = sub_1459b6540();
        *(uint64_u *)&g_146c7d335 = sub_1459b6550();
        *(uint64_u *)&g_146c7d3fd = sub_1459b6560();
        *(uint64_u *)&g_146c7d4c5 = sub_1459b6570();
        *(uint64_u *)&g_146c7d58d = sub_1459b6580();
        *(uint64_u *)&g_146c7d62d = sub_1459b6590();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6440(void)
{
    return sub_1459b65a0();
}

uint64_t sub_1459b6450(void)
{
    return sub_1459b6cd0();
}

uint64_t sub_1459b6460(void)
{
    return sub_1459b6bb0();
}

uint64_t sub_1459b6470(void)
{
    return sub_1459b6610();
}

uint64_t sub_1459b6480(void)
{
    return sub_1459b6c10();
}

uint64_t sub_1459b6490(void)
{
    return sub_1459b6660();
}

uint64_t sub_1459b64a0(void)
{
    return sub_1459b66b0();
}

uint64_t sub_1459b64b0(void)
{
    return sub_1459b6d90();
}

uint64_t sub_1459b64c0(void)
{
    return sub_1459b6750();
}

uint64_t sub_1459b64d0(void)
{
    return sub_1459b67a0();
}

uint64_t sub_1459b64e0(void)
{
    return sub_1459b67f0();
}

uint64_t sub_1459b64f0(void)
{
    return sub_1459b6840();
}

uint64_t sub_1459b6500(void)
{
    return sub_1459b6890();
}

uint64_t sub_1459b6510(void)
{
    return sub_1459b68e0();
}

uint64_t sub_1459b6520(void)
{
    return sub_1459b6930();
}

uint64_t sub_1459b6530(void)
{
    return sub_1459b6980();
}

uint64_t sub_1459b6540(void)
{
    return sub_1459b69d0();
}

uint64_t sub_1459b6550(void)
{
    return sub_1459b6a20();
}

uint64_t sub_1459b6560(void)
{
    return sub_1459b6a70();
}

uint64_t sub_1459b6570(void)
{
    return sub_1459b6ac0();
}

uint64_t sub_1459b6580(void)
{
    return sub_1459b6b10();
}

uint64_t sub_1459b6590(void)
{
    return sub_1459b6b60();
}

uint64_t sub_1459b65a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a648));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a648)), ((uint64_t)(sub_144054a70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c7a5cf = sub_1459b6600();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6600(void)
{
    return sub_1459b6700();
}

uint64_t sub_1459b6610(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a020));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a020)), ((uint64_t)(sub_144054bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054bd0)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6660(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a308));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a308)), ((uint64_t)(sub_145f026f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd5d50)), ((uint64_t)(sub_1422ea3a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b66b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a410));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a410)), ((uint64_t)(sub_145f026e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054ae0)), ((uint64_t)(sub_143762940)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6700(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a570));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a570)), ((uint64_t)(sub_144054a80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054a90)), ((uint64_t)(sub_144054ac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6750(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7aa70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7aa70)), ((uint64_t)(sub_145f026d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440549c0)), ((uint64_t)(sub_1440549f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b67a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7ab38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7ab38)), ((uint64_t)(sub_145f026c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f7a630)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b67f0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7abc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7abc0)), ((uint64_t)(sub_145f026b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6840(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7ae58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7ae58)), ((uint64_t)(sub_145f026a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054990)), ((uint64_t)(sub_1422071a0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7b248));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7b248)), ((uint64_t)(sub_145f02690)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142647be0)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b68e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7b368));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7b368)), ((uint64_t)(sub_145f02680)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054960)), ((uint64_t)(sub_144053400)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7b3f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7b3f0)), ((uint64_t)(sub_145f02670)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6980(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7b4d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7b4d0)), ((uint64_t)(sub_145f02660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef40)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b69d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7b5b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7b5b8)), ((uint64_t)(sub_145f02650)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef40)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6a20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7b640));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7b640)), ((uint64_t)(sub_145f02640)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6a70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7b720));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7b720)), ((uint64_t)(sub_145f02630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281ef40)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6ac0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7ba30));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7ba30)), ((uint64_t)(sub_145f02620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a4a20)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7bc38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7bc38)), ((uint64_t)(sub_144054950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fc1d60)), ((uint64_t)(sub_1423cde50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7bdb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7bdb8)), ((uint64_t)(sub_144054910)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054920)), ((uint64_t)(sub_1421bdf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c79df8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c79df8)), ((uint64_t)(sub_145f02700)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054c00)), ((uint64_t)(sub_144054c40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c79dbf = sub_145876dd0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a288)), ((uint64_t)(sub_144054b10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_144054b20)));
        *(uint64_u *)&g_146c7a20b = sub_1459b6c70();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6c70(void)
{
    return sub_1459b6c80();
}

uint64_t sub_1459b6c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a1b0)), ((uint64_t)(sub_144054b80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054b90)), ((uint64_t)(sub_143a939c0)), ((uint64_t)(sub_14224a040)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6cd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7c2d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7c2d0)), ((uint64_t)(sub_1440548a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_1440548b0)));
        *(uint64_u *)&g_146c7c253 = sub_1459b6d30();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6d30(void)
{
    return sub_1459b6d40();
}

uint64_t sub_1459b6d40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7c190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7c190)), ((uint64_t)(sub_1440548c0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1440548d0)), ((uint64_t)(sub_142ac6570)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6d90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7c3c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7c3c0)), ((uint64_t)(sub_145f02610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fff780)), ((uint64_t)(sub_1422224f0)), ((uint64_t)(sub_144054890)));
        *(uint64_u *)&g_146c7c33f = sub_1459b6df0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459b6df0(void)
{
    return sub_1459b6e00();
}

uint64_t sub_1459b6e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c7a8e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c7a8e8)), ((uint64_t)(sub_144054a10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144054a20)), ((uint64_t)(sub_144054a50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
