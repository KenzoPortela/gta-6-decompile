#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145903930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/weapons/weapons_141d88780.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/audio/audio_141fd2030.h"
#include "americas/src/sub_story/game/scene/scene_141fe8ab0.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7d50.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/animation/animation_142222a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4640.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4670.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/system/system_1423ce2a0.h"
#include "americas/src/sub_story/game/system/system_1423ce450.h"
#include "americas/src/sub_story/game/system/system_1423ce460.h"
#include "americas/src/sub_story/game/system/system_1423ce480.h"
#include "americas/src/sub_story/game/animation/animation_1423ce520.h"
#include "americas/src/sub_story/game/animation/animation_1423ce550.h"
#include "americas/src/sub_story/game/system/system_1423ce5f0.h"
#include "americas/src/sub_story/game/system/system_1423ce600.h"
#include "americas/src/sub_story/game/system/system_1423ce610.h"
#include "americas/src/sub_story/game/system/system_1423ce620.h"
#include "americas/src/sub_story/game/system/system_1423ce650.h"
#include "americas/src/sub_story/game/system/system_1423ce660.h"
#include "americas/src/sub_story/game/system/system_1423ce670.h"
#include "americas/src/sub_story/game/system/system_1423ce6c0.h"
#include "americas/src/sub_story/game/system/system_1423ce6f0.h"
#include "americas/src/sub_story/game/system/system_1423ce700.h"
#include "americas/src/sub_story/game/system/system_1423ce730.h"
#include "americas/src/sub_story/game/system/system_1423ce750.h"
#include "americas/src/sub_story/game/system/system_1423ce780.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce7d0.h"
#include "americas/src/sub_story/game/system/system_1423ce8a0.h"
#include "americas/src/sub_story/game/system/system_1423ce8b0.h"
#include "americas/src/sub_story/game/system/system_1423ce900.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281d320.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1ede0.h"
#include "americas/src/sub_story/game/system/system_14378c5f0.h"
#include "americas/src/sub_story/game/network/network_143e50bd0.h"
#include "americas/src/sub_story/game/network/network_143e50be0.h"
#include "americas/src/sub_story/game/network/network_143e50c30.h"
#include "americas/src/sub_story/game/streaming/streaming_143e50c40.h"
#include "americas/src/sub_story/game/streaming/streaming_143e50c70.h"
#include "americas/src/sub_story/game/network/network_143e50c80.h"
#include "americas/src/sub_story/game/network/network_143e50d00.h"
#include "americas/src/sub_story/game/network/network_143e50d10.h"
#include "americas/src/sub_story/game/network/network_143e50d40.h"
#include "americas/src/sub_story/game/network/network_143e50d50.h"
#include "americas/src/sub_story/game/audio/audio_143e50d60.h"
#include "americas/src/sub_story/game/network/network_143e50dd0.h"
#include "americas/src/sub_story/game/network/network_143e50de0.h"
#include "americas/src/sub_story/game/network/network_143e50df0.h"
#include "americas/src/sub_story/game/network/network_143e50e60.h"
#include "americas/src/sub_story/game/network/network_143e50e70.h"
#include "americas/src/sub_story/game/network/network_143e50ea0.h"
#include "americas/src/sub_story/game/network/network_143e50ee0.h"
#include "americas/src/sub_story/game/network/network_143e50ef0.h"
#include "americas/src/sub_story/game/network/network_143e50f00.h"
#include "americas/src/sub_story/game/network/network_143e50fb0.h"
#include "americas/src/sub_story/game/network/network_143e50fc0.h"
#include "americas/src/sub_story/game/network/network_143e50ff0.h"
#include "americas/src/sub_story/game/network/network_143e51000.h"
#include "americas/src/sub_story/game/network/network_143e51010.h"
#include "americas/src/sub_story/game/network/network_143e51020.h"
#include "americas/src/sub_story/game/network/network_143e51030.h"
#include "americas/src/sub_story/game/network/network_143e51040.h"
#include "americas/src/sub_story/game/network/network_143e51070.h"
#include "americas/src/sub_story/game/network/network_143e51080.h"
#include "americas/src/sub_story/game/network/network_143e51090.h"
#include "americas/src/sub_story/game/network/network_143e510c0.h"
#include "americas/src/sub_story/game/network/network_143e510d0.h"
#include "americas/src/sub_story/game/network/network_143e510e0.h"
#include "americas/src/sub_story/game/network/network_143e51150.h"
#include "americas/src/sub_story/game/network/network_143e51160.h"
#include "americas/src/sub_story/game/network/network_143e511f0.h"
#include "americas/src/sub_story/game/network/network_143e51200.h"
#include "americas/src/sub_story/game/network/network_143e53870.h"
#include "americas/src/sub_story/game/camera/camera_143e538a0.h"
#include "americas/src/sub_story/game/camera/camera_143e54d70.h"
#include "americas/src/sub_story/game/camera/camera_143e54d80.h"
#include "americas/src/sub_story/game/camera/camera_143e54db0.h"
#include "americas/src/sub_story/game/camera/camera_143e54dc0.h"
#include "americas/src/sub_story/game/task/ai_14415bb90.h"
#include "americas/src/sub_story/game/task/ai_1448343a0.h"
#include "americas/src/sub_story/game/task/ai_1448343b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145877860.h"
#include "americas/src/sub_story/game/script/script_1458e2460.h"
#include "americas/src/sub_story/game/task/ai_145916e90.h"
#include "americas/src/sub_story/game/network/network_145b84940.h"
#include "americas/src/sub_story/game/animation/animation_145baaf20.h"
#include "americas/src/sub_story/game/streaming/streaming_145bed000.h"

uint64_t sub_145903930(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5b000));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5b000)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e53870)), ((uint64_t)(sub_145bed000)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c5a973 = sub_145903a40();
        *(uint64_u *)&g_146c5aa0f = sub_145903a50();
        *(uint64_u *)&g_146c5aaab = sub_145903a30();
        *(uint64_u *)&g_146c5ab47 = sub_145903a60();
        *(uint64_u *)&g_146c5abe3 = sub_145903a70();
        *(uint64_u *)&g_146c5ac7f = sub_145877860();
        *(uint64_u *)&g_146c5ad1b = sub_1458e2470();
        *(uint64_u *)&g_146c5adb7 = sub_1458e2460();
        *(uint64_u *)&g_146c5ae53 = sub_145903a80();
        *(uint64_u *)&g_146c5aeaf = sub_145903a90();
        *(uint64_u *)&g_146c5af0b = sub_145903aa0();
        *(uint64_u *)&g_146c5af67 = sub_145903ab0();
        *(uint64_u *)&g_146c5afc3 = sub_145903ac0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145903ad0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145903a30(void)
{
    return sub_145903ae0();
}

uint64_t sub_145903a40(void)
{
    return sub_145903bd0();
}

uint64_t sub_145903a50(void)
{
    return sub_145903c20();
}

uint64_t sub_145903a60(void)
{
    return sub_145903cc0();
}

uint64_t sub_145903a70(void)
{
    return sub_145903b80();
}

uint64_t sub_145903a80(void)
{
    return sub_145903d10();
}

uint64_t sub_145903a90(void)
{
    return sub_145903fd0();
}

uint64_t sub_145903aa0(void)
{
    return sub_145903b30();
}

uint64_t sub_145903ab0(void)
{
    return sub_145903d80();
}

uint64_t sub_145903ac0(void)
{
    return sub_145903c70();
}

uint64_t sub_145903ad0(void)
{
    return sub_145904260();
}

uint64_t sub_145903ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c66b90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c66b90)), ((uint64_t)(sub_143e50e60)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50e70)), ((uint64_t)(sub_143e50ea0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903b30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a900));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c5a900)), ((uint64_t)(sub_143e54d70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e54d80)), ((uint64_t)(sub_143e54db0)), ((uint64_t)(sub_143e54dc0)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903b80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c65288));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c65288)), ((uint64_t)(sub_143e511f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51200)), ((uint64_t)(sub_143e51230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903bd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c654b8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c654b8)), ((uint64_t)(sub_143e51150)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51160)), ((uint64_t)(sub_143e51190)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c65710));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c65710)), ((uint64_t)(sub_143e510d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e510e0)), ((uint64_t)(sub_143e51110)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903c70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c66a08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c66a08)), ((uint64_t)(sub_143e50ee0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_1422a4670)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903cc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c66cf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c66cf8)), ((uint64_t)(sub_143e50de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50df0)), ((uint64_t)(sub_143e50e20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903d10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c668d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c668d8)), ((uint64_t)(sub_143e50ef0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50f00)), ((uint64_t)(sub_143e50f30)), ((uint64_t)(sub_143e50f40)));
        *(uint64_u *)&g_146c66461 = sub_145904050();
        *(uint64_u *)&g_146c66785 = sub_141408580();
    }
    return (uint64_t)v1;
}

uint64_t sub_145903d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c67630));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c67630)), ((uint64_t)(sub_143e50bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_143e50be0)));
        *(uint64_u *)&g_146c6747f = sub_145903e00();
        *(uint64_u *)&g_146c6751b = sub_145903e10();
        *(uint64_u *)&g_146c675b7 = sub_145903e20();
    }
    return (uint64_t)v1;
}

uint64_t sub_145903e00(void)
{
    return sub_145903e90();
}

uint64_t sub_145903e10(void)
{
    return sub_145903ef0();
}

uint64_t sub_145903e20(void)
{
    return sub_145903e30();
}

uint64_t sub_145903e30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c67138));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c67138)), ((uint64_t)(sub_143e50d00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50d10)), ((uint64_t)(sub_143e50d40)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c66ff7 = sub_145903f70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145903e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c67418));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c67418)), ((uint64_t)(sub_143e50c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50c40)), ((uint64_t)(sub_143e50c70)), ((uint64_t)(sub_143e50c80)));
        *(uint64_u *)&g_146c671a5 = sub_141408580();
    }
    return (uint64_t)v1;
}

uint64_t sub_145903ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c66f90));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c66f90)), ((uint64_t)(sub_143e50d50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50d60)), ((uint64_t)(sub_143e50d90)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146c66e19 = sub_145903f70();
        *(uint64_u *)&g_146c66e75 = sub_145903f70();
        *(uint64_u *)&g_146c66ed1 = sub_145903f70();
    }
    return (uint64_t)v1;
}

uint64_t sub_145903f70(void)
{
    return sub_145903f80();
}

uint64_t sub_145903f80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c66dc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c66dc0)), ((uint64_t)(sub_143e50dd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145903fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c663c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c663c8)), ((uint64_t)(sub_143e50fb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e50fc0)), ((uint64_t)(sub_143e50ff0)), ((uint64_t)(sub_143e51000)));
        *(uint64_u *)&g_146c65c7b = sub_145904050();
        *(uint64_u *)&g_146c661bb = sub_141408580();
        *(uint64_u *)&g_146c66303 = sub_145904060();
        *(uint64_u *)&g_146c6635f = sub_145904070();
    }
    return (uint64_t)v1;
}

uint64_t sub_145904050(void)
{
    return sub_145904080();
}

uint64_t sub_145904060(void)
{
    return sub_145904120();
}

uint64_t sub_145904070(void)
{
    return sub_1459040d0();
}

uint64_t sub_145904080(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c657e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c657e8)), ((uint64_t)(sub_143e51080)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51090)), ((uint64_t)(sub_143e510c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459040d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c65960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c65960)), ((uint64_t)(sub_143e51070)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a22a0)), ((uint64_t)(sub_1424a22e0)), ((uint64_t)(sub_1424a2300)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145904120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c65c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c65c10)), ((uint64_t)(sub_143e51010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1422a4640)), ((uint64_t)(sub_142255e80)), ((uint64_t)(sub_142f1ede0)));
        *(uint64_u *)&g_146c65af9 = sub_145904190();
        *(uint64_u *)&g_146c65b95 = sub_145904190();
    }
    return (uint64_t)v1;
}

uint64_t sub_145904190(void)
{
    return sub_1459041a0();
}

uint64_t sub_1459041a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c65ab0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c65ab0)), ((uint64_t)(sub_143e51020)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2030)), ((uint64_t)(sub_1421bdc70)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146c65a33 = sub_145904200();
    }
    return (uint64_t)v1;
}

uint64_t sub_145904200(void)
{
    return sub_145904210();
}

uint64_t sub_145904210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c659e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c659e8)), ((uint64_t)(sub_143e51030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e51040)), ((uint64_t)(sub_14378c5f0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145904260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c69810));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c69810)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce750)), ((uint64_t)(sub_1423ce780)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468890c9 = sub_145904460();
        *(uint64_u *)&g_146889165 = sub_145904300();
        *(uint64_u *)&g_146889269 = sub_145904310();
        *(uint64_u *)&g_146889305 = sub_145904320();
        *(uint64_u *)&g_1468893a1 = sub_145904330();
        *(uint64_u *)&g_1468894a5 = sub_145904340();
    }
    return (uint64_t)v1;
}

uint64_t sub_145904300(void)
{
    return sub_145904400();
}

uint64_t sub_145904310(void)
{
    return sub_145904350();
}

uint64_t sub_145904320(void)
{
    return sub_145904530();
}

uint64_t sub_145904330(void)
{
    return sub_1459043a0();
}

uint64_t sub_145904340(void)
{
    return sub_145904590();
}

uint64_t sub_145904350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146888a70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146888a70)), ((uint64_t)(sub_1423ce8a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141ff7d50)), ((uint64_t)(sub_142222a90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459043a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d80620));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d80620)), ((uint64_t)(sub_1448343a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14281d320)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
        *(uint32_u *)&g_146d80583 = 32;
    }
    return (uint64_t)v1;
}

uint64_t sub_145904400(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146888b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146888b60)), ((uint64_t)(sub_1423ce880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1423ce890)));
        *(uint64_u *)&g_146888ae5 = sub_145904460();
    }
    return (uint64_t)v1;
}

uint64_t sub_145904460(void)
{
    return sub_145904470();
}

uint64_t sub_145904470(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c698c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c698c8)), ((uint64_t)(sub_144fc5cb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce8b0)), ((uint64_t)(sub_1423ce900)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468885e9 = sub_1459044d0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459044d0(void)
{
    return sub_1459044e0();
}

uint64_t sub_1459044e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468fe3e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468fe3e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce2a0)), ((uint64_t)(sub_1423ce2d0)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145904530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d80468));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d80468)), ((uint64_t)(sub_1448343b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415bb90)), ((uint64_t)(sub_142210460)), ((uint64_t)(sub_140004380)));
        *(uint64_u *)&g_146d8042d = sub_145916e90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145904590(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688a290));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688a290)), ((uint64_t)(sub_1423ce450)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fe8ab0)), ((uint64_t)(sub_1423ce460)), ((uint64_t)(sub_1423ce480)));
        *(uint64_u *)&g_14688a17b = sub_145904600();
        *(uint64_u *)&g_14688a217 = sub_145904610();
    }
    return (uint64_t)v1;
}

uint64_t sub_145904600(void)
{
    return sub_145904620();
}

uint64_t sub_145904610(void)
{
    return sub_145904770();
}

uint64_t sub_145904620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c72d70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c72d70)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce620)), ((uint64_t)(sub_145b84940)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_1468898b1 = sub_1459046c0();
        *(uint64_u *)&g_14688994d = sub_141408580();
        *(uint64_u *)&g_1468899a9 = sub_1459046b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145904460());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459046b0(void)
{
    return sub_1459046d0();
}

uint64_t sub_1459046c0(void)
{
    return sub_145904720();
}

uint64_t sub_1459046d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146889608));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146889608)), ((uint64_t)(sub_1423ce6f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce700)), ((uint64_t)(sub_1423ce730)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145904720(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468897d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468897d8)), ((uint64_t)(sub_1423ce660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce670)), ((uint64_t)(sub_1423ce6c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145904770(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14688a0d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14688a0d8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce520)), ((uint64_t)(sub_145baaf20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146889d6b = sub_141408580();
        *(uint64_u *)&g_146889ea3 = sub_1459046b0();
        *(uint64_u *)&g_146889ffb = sub_145904800();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145904460());
    }
    return (uint64_t)v1;
}

uint64_t sub_145904800(void)
{
    return sub_145904810();
}

uint64_t sub_145904810(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146889cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146889cf0)), ((uint64_t)(sub_1423ce600)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423ce610)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
