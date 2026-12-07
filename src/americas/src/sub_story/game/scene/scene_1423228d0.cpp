#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a20.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ba70.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/script/script_14074ba20.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/weapons/weapons_14092eba0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/physics/physics_1409e87f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b0d0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140d8a760.h"
#include "americas/src/sub_story/game/stats/stats_140d8a770.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/system/system_140f2c220.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/audio/audio_1411cf120.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/network/network_1414d7930.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b161e0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/network/network_141c8ceb0.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_142261420.h"
#include "americas/src/sub_story/game/network/network_14226d600.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad130.h"
#include "americas/src/sub_story/game/task/ai_1422adaa0.h"
#include "americas/src/sub_story/game/task/ai_1422b3a60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4780.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c9de0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3330.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/control/control_1422da2c0.h"
#include "americas/src/sub_story/game/control/control_1422da840.h"
#include "americas/src/sub_story/game/control/control_1422da890.h"
#include "americas/src/sub_story/game/control/control_1422da8c0.h"
#include "americas/src/sub_story/game/control/control_1422db3d0.h"
#include "americas/src/sub_story/game/audio/audio_1422ddfa0.h"
#include "americas/src/sub_story/game/audio/audio_1422ddfc0.h"
#include "americas/src/sub_story/game/audio/audio_1422ddfd0.h"
#include "americas/src/sub_story/game/audio/audio_1422de030.h"
#include "americas/src/sub_story/game/audio/audio_1422de0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e02c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e10f0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/network/network_1423c2ce0.h"
#include "americas/src/sub_story/game/task/ai_142822c90.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/animation/animation_142a536a0.h"
#include "americas/src/sub_story/game/animation/animation_142a53db0.h"
#include "americas/src/sub_story/game/animation/animation_142a53e10.h"
#include "americas/src/sub_story/game/animation/animation_142a53e40.h"
#include "americas/src/sub_story/game/animation/animation_142a53e80.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72150.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74ce0.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/script/script_142b06c00.h"
#include "americas/src/sub_story/game/script/script_142b06d20.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f1c6c0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"
#include "americas/src/sub_story/game/task/ai_145a6d770.h"

struct class_1461bae50 *sub_1423228d0(void)
{
    struct class_1461bae50 *v1;

    v1 = (struct class_1461bae50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 8);
    if (v1 != NULL) {
        ((struct class_1461bae50 *)(v1))->ctor();
    }
    return v1;
}

void sub_142322900(uint64_t a1, struct class_1461bae50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bae50 *)(a2))->ctor(); return;
}

uint64_t sub_142322910(uint64_t a1, struct s_142322910_1 *a2)
{
    sub_144fb0750(((void *)(a2->f0x130_64)));
    sub_144fb0750(((void *)(a2->f0x128_64)));
    return ((struct class_1461b9c20 *)((struct class_1461b9c20 *)a2))->dtor();
}

uint64_t class_1461b9c20::dtor()
{
    this->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461b9c20));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461aa310;
    this->f0x18_64 = (uint64_t)&g_1461aa320;
    this->f0x20_64 = (uint64_t)&g_1461aa330;
    this->f0x28_64 = (uint64_t)&g_1461aa340;
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
}

struct class_14659e650 *class_1461b9c20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868368));
}

int8_t sub_1423229a0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142322ab0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *sub_1423229e0(uint64_t a1, void *a2)
{
    sub_142322ab0(a2);
    return a2;
}

void sub_142322a00(struct class_1461b9c20 *a1)
{
    sub_142322a20(((struct class_1461b8dd0 *)(a1)));
    a1->f0x40_64 = 0;
    return;
}

void sub_142322a20(struct s_142322a20_0 *a1)
{
    if (a1->f0x48_64 != 0) {
        VCALL(a1, 26)(a1);
        sub_1422da2c0(((void *)(a1->f0x48_64)), a1);
        a1->f0x48_64 = 0;
    }
    return;
}

void sub_142322a60(struct s_142322a60_0 *a1)
{
    uint32_t v1;
    struct s_14583ef00_0 *v2;
    uint32_t local_24;
    uint8_t local_20[16];

    ((struct class_1461968c0 *)((struct class_1461968c0 *)local_20))->ctor(a1);
    v1 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 128);
    sub_144ec8b40();
    v2 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_24 = v1;
    sub_14583ef00(v2, ((uint64_t)(local_20)), &local_24);
    return;
}

void sub_142322ab0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868378;
    return;
}

struct class_1461bae50 *class_1461bae50::ctor()
{
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->vt = ((struct class_1461bae50_vtbl *)((void *)&g_1461bae50));
    this->f0x8_64 = (uint64_t)&g_1461baf30;
    this->f0x10_64 = (uint64_t)&g_1461baf40;
    this->f0x18_64 = (uint64_t)&g_1461baf50;
    this->f0x20_64 = (uint64_t)&g_1461baf60;
    this->f0x28_64 = (uint64_t)&g_1461baf70;
    this->f0x58_64 = (uint64_t)&g_1461baf80;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x6c_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x7d_64 = 0;
    this->f0x88_64 = 0x3f800000;
    this->f0x90_32 = 0;
    sub_140091b50(((char *)((void *)this)) + 152);
    this->f0xa8_64 = 0x3f0000003f000000;
    this->f0xb0_16 = 0;
    this->f0xb2_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 180) = 0xc974240049742400;
    *(uint64_u *)(((char *)((void *)this)) + 188) = 0x49742400c9742400;
    this->f0xd4_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 196) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 204) = 0xffffffffffffffff;
    ((struct class_14653f780 *)((struct class_14653f780 *)((uint64_t)this + 224)))->ctor();
    this->f0x108_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 292) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 322) = v256(0, 0, 0, 0);
    return this;
}

struct class_1461b9c20 *sub_142322be0(struct s_142322be0_0 *a1, uint32_t a2)
{
    struct class_1461b9c20 *v1;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)a1)) - 88));
    sub_144fb0750(((void *)(a1->f0xd8_64)));
    sub_144fb0750(((void *)(a1->f0xd0_64)));
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *sub_142322c30(struct s_142322c30_0 *a1, uint32_t a2)
{
    struct class_1461b9c20 *v1;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)a1)) - 40));
    sub_144fb0750(((void *)(a1->f0x108_64)));
    sub_144fb0750(((void *)(a1->f0x100_64)));
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *sub_142322c80(struct s_142322c80_0 *a1, uint32_t a2)
{
    struct class_1461b9c20 *v1;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)a1)) - 32));
    sub_144fb0750(((void *)(a1->f0x110_64)));
    sub_144fb0750(((void *)(a1->f0x108_64)));
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *sub_142322cd0(struct s_142322cd0_0 *a1, uint32_t a2)
{
    struct class_1461b9c20 *v1;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)a1)) - 24));
    sub_144fb0750(((void *)(a1->f0x118_64)));
    sub_144fb0750(((void *)(a1->f0x110_64)));
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *sub_142322d20(struct s_142322d20_0 *a1, uint32_t a2)
{
    struct class_1461b9c20 *v1;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)a1)) - 16));
    sub_144fb0750(((void *)(a1->f0x120_64)));
    sub_144fb0750(((void *)(a1->f0x118_64)));
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *sub_142322d70(struct s_142322d70_0 *a1, uint32_t a2)
{
    struct class_1461b9c20 *v1;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)a1)) - 8));
    sub_144fb0750(((void *)(a1->f0x128_64)));
    sub_144fb0750(((void *)(a1->f0x120_64)));
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461bae50 *class_1461bae50::deleting_dtor(uint32_t a2)
{
    sub_144fb0750(((void *)(this->f0x130_64)));
    sub_144fb0750(((void *)(this->f0x128_64)));
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int8_t class_1461bae50__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142325d30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423229a0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461bae50__vf4(uint64_t a1, void *a2)
{
    sub_142325d30(a2);
    return a2;
}

void *sub_142322e70(uint64_t a1, void *a2)
{
    sub_1423229e0(__noarg, a2);
    return a2;
}

int32_t sub_142322e90(void)
{
    return 368;
}

void class_1461bae50::vf7()
{
    struct s_142322ea0_32 *v1;
    struct s_142322ea0_33 *v2;
    uint8_t v3, v4, v13, v18, v43;
    uint64_t v5, v8, v9, v12, v14, v16, v19, v23, v30, v39, v41;
    void *v6, *v21, *v29;
    struct s_142324bb0_1 *v7;
    struct s_140d8a770_0 *v10;
    struct s_142322ea0_34 *v11;
    uint32_t v15, v25, v37, v42, v44;
    struct s_142322ea0_36 *v17;
    bool v20;
    struct s_145224ba0_1 *v22;
    struct s_1413e9d10_0 *v24;
    struct s_142322ea0_37 *v26;
    struct s_142322ea0_38 *v27;
    struct s_142322ea0_39 *v28;
    uint128_t v31, v33, v35;
    struct s_142322ea0_35 *v32;
    float v34, v36, v38, v40;
    uint8_t local_19c[12];
    uint64_t local_190;
    uint128_t local_188;
    uint8_t local_178[13];
    uint128_t local_168;
    uint64_t local_150;
    uint8_t local_148[18];
    uint8_t local_128[21];
    uint8_t local_110[52];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[21];
    uint8_t local_80[32];

    v1 = (struct s_142322ea0_32 *)sub_142324020(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_142a7ea80(&local_190, ((char *)((void *)v1)) + 448);
    if (local_190 == 0) {
        sub_1456f3600(&local_190);
        return;
    }
    v2 = ((struct s_140177940_32 *)(*(ptr_u *)&g_1474fc260));
    this->f0x80_32 = (uint32_t)sub_14074ba20(((struct s_14074ba20_0 *)(v2)));
    v3 = (uint8_t)sub_1451cc7a0(((void *)(__noarg)), 0);
    sub_140b84c10(((char *)((void *)this)) + 338, (this->f0x153_8 ^ 1) & v3, 0);
    v4 = v1->f0x3cc_8;
    sub_140b84c10(((char *)((void *)this)) + 340, v4, 0);
    *(uint32_u *)local_19c = 0;
    if ((uint8_t)sub_1422de030(((struct s_1422de030_0 *)(v2)), local_19c) != 0 && this->f0x160_8 != 0) {
        if (v3 == 0) {
            v5 = *(uint32_u *)local_19c;
        } else {
            sub_144ec8b40();
            v6 = (void *)sub_140c1a840();
            v5 = *(uint32_u *)local_19c;
            v7 = (struct s_142324bb0_1 *)sub_140c1a850(v6, v5);
            if (v7 != NULL) {
                ((void (*)(FD_ANYARGS))sub_142324bb0)(this, v7, local_148,   &v8);
                if ((uint8_t)v8 != 0) {
                    local_a8 = *(uint128_t *)local_148;
                    v9 = sub_1422daa10(v1, &local_a8, 0.0);
                    if ((uint8_t)v9 != v4) {
                        sub_1422da980(v1, (uint32_t)v9, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                        sub_142324120(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    }
                }
            }
        }
        sub_142324c20(this, (uint32_t)v5);
    }
    local_150 = this->f0x140_64;
    sub_142324d50(this, ((struct s_140268300_33 *)(local_178)), &local_150);
    if ((uint8_t)sub_1422ddfa0(v2, *(uint32_u *)&local_178[8]) != 0) {
        sub_1423247c0(this, *(uint32_u *)&local_178[8], (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_178[12]);
    }
    sub_142324f00(this, ((uint64_t)(&local_188)));
    local_b8 = local_188;
    sub_1422de0d0(v2, &local_b8);
    v10 = ((struct s_140d8a770_0 *)(*(ptr_u *)&g_1474fc268));
    if (v1->f0x48a_8 != 1) {
        sub_144ec8b40();
        v11 = (struct s_142322ea0_34 *)sub_1422d3330();
        v12 = sub_140450900(((struct s_140005030_32 *)(v11->f0x8_64)), v11->f0x10_16, 0xdc4039f6);
        v13 = (uint8_t)v12 ^ 1;
        *(ptr_u *)&local_19c[4] = ((char *)((void *)this)) + 124;
        if ((uint8_t)v12 != 0) {
            v14 = 0;
        } else {
            v15 = this->f0x7c_32;
            if (__builtin_expect(!!(v15 == this->f0x80_32), 0)) {
                v14 = 0;
            } else {
                v16 = sub_142324f50(v15);
                v14 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | ((uint8_t)v16 ^ 1);
            }
        }
    } else {
        *(ptr_u *)&local_19c[4] = ((char *)((void *)this)) + 124;
        v14 = 0;
        v13 = 0;
    }
    if ((uint8_t)sub_142324f70(this) == 0) {
        v17 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v17 != NULL) {
            if ((uint8_t)sub_144e23920(v17->f0x9c_32) != 0) {
                v18 = 0;
                goto L_b39;
            }
        }
        v19 = this->f0x60_64;
        v20 = v19 == 0;
        v18 = v20 & (uint8_t)v14;
        if (!v20) {
            if ((uint8_t)v14 == 1) {
                *(ptr_u *)local_148 = (void *)&g_146625d80;
                *(uint16_u *)&local_148[16] = 0;
                sub_145071840(((struct s_1400ff690_0 *)(local_128)));
                *(uint64_u *)&local_110[44] = 0;
                *(uint32_u *)&local_110[40] = this->f0x68_32;
                v21 = *(ptr_u *)(v19 + 176);
                v22 = (struct s_145224ba0_1 *)VCALL(v21, 23)(v21);
                if (v22 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v22);
                    v23 = *(uint64_u *)&local_98[13];
                    *(uint128_t *)local_128 = *(uint128_t *)local_98;
                    *(uint64_u *)&local_128[13] = v23;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_110)), ((struct s_1400028d0_0 *)(local_80)));
                    *(uint64_u *)&local_110[24] = *(uint64_u *)&local_80[24];
                    v19 = (uint64_t)local_80;
                }
                if ((uint8_t)sub_1413e8ea0(((struct class_146625d80 *)(local_148))) == 0) {
                    v18 = 0;
                } else {
                    v24 = (struct s_1413e9d10_0 *)sub_140661230();
                    v25 = (v19 & 0xffffffffffffff00) | 1;
                    if (v24 != NULL) {
                        sub_1413e9d10(v24, local_98, ((struct class_146625d80 *)(local_148)));
                        v26 = (struct s_142322ea0_37 *)sub_1413e9020(*(uint32_u *)local_98);
                        if (v26 != NULL) {
                            v25 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & (v26->f0x34_8 ^ 1));
                        }
                    }
                    sub_142822c90(((struct class_146625d80 *)(local_148)), local_c8);
                    if ((uint8_t)sub_1422b3a60(local_c8, 0) != 0) {
                        v18 = 0;
                    } else if (this->f0x6c_8 != 0) {
                        v18 = v25;
                    } else {
                        v27 = (struct s_142322ea0_38 *)sub_142324ad0(((void *)(*(uint64_u *)(this->f0x60_64 + 176))));
                        if (__builtin_expect(!!(v27 == NULL), 1)) {
                            v18 = v25;
                        } else {
                            v28 = (struct s_142322ea0_39 *)sub_144f1f810(v27->f0x20_32);
                            if (v28 == NULL) {
                                v18 = v25;
                            } else {
                                local_168 = *(uint128_t *)(((char *)((void *)v2)) + 1056);
                                v29 = (void *)v28->f0x18_64;
                                if (v29 != NULL) {
                                    v30 = VCALL(v29, 8)(v29, &local_168);
                                    v18 = ((uint8_t)v30 ^ 1) & (uint8_t)v25;
                                } else {
                                    v18 = v25;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else if ((uint8_t)sub_140d8a770(v10) != 0) {
        v18 = v14;
    } else if ((uint8_t)v14 != 1) {
        v18 = v14;
    } else {
        v31 = *(uint128_t *)(((char *)((void *)v2)) + 1056);
        sub_140936f40(local_148);
        v32 = (struct s_142322ea0_35 *)sub_14036b6c0(((void *)(*(uint64_u *)local_148)));
        v33 = v_fsub32x4(v31, local_188);
        v34 = v32->f0x14_f32;
        v35 = v_fmul32x4(v33, v33);
        v18 = !(v34 * v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))));
    }
L_b39:
    v36 = this->f0x8c_f32;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v36) ^ u128(0x8000000080000000, 0x8000000080000000))), v36))) {
        v37 = as_u32(v36);
    } else {
        v38 = this->f0x90_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v38) ^ u128(0x8000000080000000, 0x8000000080000000))), v38)) {
            v37 = as_u32(v36);
        } else {
            v39 = sub_1422dadc0(v1, v36);
            v40 = this->f0x8c_f32;
            if ((uint8_t)v39 == 0) {
                v37 = as_u32(v40);
            } else {
                sub_1443ddb20((uint128_t)as_u32(v40 - this->f0x90_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v37 = this->f0x8c_32;
            }
        }
    }
    this->f0x90_32 = v37;
    this->f0x8c_32 = 0;
    sub_142325010(this, ((struct s_142325010_1 *)(this->f0x60_64)));
    sub_1423250b0(this);
    sub_142325160(this);
    sub_142325210(this);
    local_d8 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    sub_1423246d0(this, &local_d8);
    sub_142325280(this, &local_188);
    sub_142325380(this, &local_188);
    v41 = sub_1422e0330(v10);
    v42 = this->f0x7c_32;
    sub_140b84c10(((char *)((void *)this)) + 342, (v42 == (uint32_t)v41) & (v42 != 0), 0);
    if (v2->f0x40e_8 != 1) {
        v43 = 0;
    } else {
        v44 = *(uint32_u *)*(uint64_u *)&local_19c[4];
        if (v44 != 0) {
            v43 = v44 != this->f0x80_32;
        } else {
            v43 = 0;
        }
    }
    sub_140b84c10(((char *)((void *)this)) + 349, v43, 0);
    sub_140b84c10(((char *)((void *)this)) + 337, v13, 0);
    sub_140b84c10(((char *)((void *)this)) + 336, v18, 0);
    sub_1456f3600(&local_190);
    return;
}

void class_1461bae50::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint64_t local_20;

    sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
    sub_1422c5ba0(local_24);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_24)   != 0), 0)) {
        sub_142a7ea80(&local_20, ((char *)(sub_142324020(((struct s_140669d40_32 *)(this->f0x30_64))))) + 448);
        v1 = *(uint32_u *)(local_20 + 0x19a90);
        sub_140dfa8f0();
        this->f0x88_32 = v1;
        sub_142324060(this);
        sub_1456f3600(&local_20);
    } else {
        sub_140f2c220(local_28);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_28)   != 0) {
            sub_142323f60(this);
        }
    }
    return;
}

int32_t class_1461bae50::vf13()
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t v4;

    sub_140b84c10(((char *)((void *)this)) + 336, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 337, 1, 0);
    sub_140b84c10(((char *)((void *)this)) + 338, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 341, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 342, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 343, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 344, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 346, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 348, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 350, 0, 0);
    sub_140b84c10(((char *)((void *)this)) + 351, 0, 0);
    this->f0x80_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x161_8 = 1;
    v1 = *(uint32_u *)(((char *)(sub_144fbd310(1))) + 0x3844);
    v2 = sub_1452dd6a0(v1);
    v3 = sub_1423240c0(this, (uint8_t)v2);
    sub_142324930(this);
    v4 = *(uint128_u *)(((char *)((void *)this)) + 272);
    *(uint128_u *)(((char *)((void *)this)) + 180) = v_shuffle32x4(v4, v4, 0, 3, 1, 2);
    return v3;
}

void class_1461bae50::vf14(uint64_t a2, uint64_t a3)
{
    sub_1423247c0(this, 0, (a3 & 0xffffffffffffff00) | 255);
    sub_142322a00(((struct class_1461b9c20 *)(this))); return;
}

void sub_142323670(struct s_141601be0_0 *a1)
{
    sub_141601be0(a1); return;
}

uint64_t class_1461bae50::vf16(void *a2)
{
    struct class_1461bae50 *self = this;
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    if ((void *)&self->f0x160_8 != a2) {
        v1 = (uint64_t)&self->f0x160_8;
    } else {
        if (__builtin_expect(!!(self->f0x160_8 == 0), 0)) {
            v2 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(self->f0x30_64)))));
            v3 = *(ptr_u *)&g_149e24da0;
            return VCALL(v3, 5)(v3, v2, ((char *)((void *)self)) + 356);
        }
        v4 = *(uint32_u *)&g_14a943788;
        self->f0x164_32 = v4;
        v1 = v4;
    }
    return v1;
}

int32_t class_1461bae50::vf21(struct s_1423236e0_1 *a2)
{
    struct s_1423236e0_32 *v1;
    struct s_1423236e0_33 *v2;
    uint32_t v3, v11;
    struct s_1423236e0_1 *v4, *v26;
    float v5, v6, v15, v21, v22, v23, v27, v29, v30, v31, v35, v38, v39, v40;
    uint64_t v7, v8, v9, v14, v20, v25, v41;
    struct s_1423236e0_34 *v10;
    struct s_1423236e0_35 *v12;
    struct s_1423c2b90_0 *v13;
    int8_t v16, v17, v18;
    bool v19;
    uint128_t v24, v28, v32, v33, v34, v36, v37;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;

    sub_144ec8b40();
    v1 = (struct s_1423236e0_32 *)sub_14178a960();
    v2 = (struct s_1423236e0_33 *)sub_142324020(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (v2->f0x1c0_64 == 0) {
        return 0;
    }
    if (v2->f0x450_32 != 0) {
        return 0;
    }
    VCALL(a2, 1)(a2, &local_bc);
    sub_142a53e10(&local_c0);
    v3 = local_bc;
    if (v3 != local_c0) {
        sub_142a54000(&local_c4);
        if (v3 == local_c4) {
            sub_142a54000(local_e8);
            v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_e8)   != 0 ? a2 : NULL;
            if (this->f0x159_8 == 0) {
                sub_142324060(this);
                sub_1423240c0(this, 1);
            }
            v5 = v4->f0x1c_f32;
            v6 = v2->f0x238_f32;
            v7 = sub_1422dacf0(((struct s_1422dacf0_0 *)(v2)), v4->f0x18_32);
            if ((uint8_t)v7 != 0) {
                sub_1443ddb10((uint128_t)as_u32(v2->f0x238_f32 - v6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            }
            v8 = sub_1422dadc0(v2, v5);
            this->f0x8c_f32 = v5;
            if ((uint8_t)v8 != 0) {
                sub_1443ddb20((uint128_t)as_u32(v5 - this->f0x90_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            }
            v9 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | (((uint8_t)v7 | this->f0x15b_8) & 1);
            sub_142324120(this, v9);
            return 2;
        }
        sub_142a53e80(&local_c8);
        if (v3 == local_c8) {
            this->f0xb1_8 = (uint8_t)sub_142324150(this);
            return 2;
        }
        if (this->f0x155_8 == 1) {
            sub_142a53ee0(&local_cc);
            if (v3 == local_cc) {
                sub_1423240d0(this, local_b0);
                v10 = (struct s_1423236e0_34 *)sub_1423241d0(this, local_b0);
                if (v10 != NULL) {
                    v11 = v10->f0x140_32;
                    if (v11 != this->f0x80_32) {
                        v12 = ((struct s_140245e50_0 *)(*(ptr_u *)&g_1474fc268));
                        sub_141b161e0(((struct s_14027a5a0_34 *)(v1)), local_e8);
                        if ((uint8_t)sub_1422e0ac0(v12->f0x98_32, ((void *)(v12->f0xa0_64)), *(uint32_u *)local_e8, v11) == 0) {
                            return 2;
                        }
                        sub_144ec8b40();
                        sub_1423c2d00(((struct s_1423c2d00_0 *)(sub_14583e680())), 0x35338d3a);
                        sub_144ec8b40();
                        v13 = (struct s_1423c2b90_0 *)sub_14583e680();
                        sub_1423c2b90(v13);
                        return 2;
                    }
                }
                this->f0xb2_8 = (uint8_t)sub_142324150(this);
                return 2;
            }
        }
        sub_142a53db0(&local_d0);
        if (v3 != local_d0) {
            sub_142a53fa0(&local_d4);
            if (v3 == local_d4) {
                if (this->f0x15b_8 != 1) {
                    return 2;
                }
                sub_1422c6c00(v2, 0, 0);
                sub_1443dda50();
                if (this->f0x154_8 == 0 && this->f0x152_8 == 1) {
                    sub_1422da980(v2, (__clobbered_rdx & 0xffffffffffffff00) | (v2->f0x3cc_8 ^ 1), 0);
                }
                v9 = 0;
                sub_142324120(this, v9);
                return 2;
            }
            sub_142a54060(&local_d8);
            if (v3 == local_d8) {
                if (__builtin_expect(!!(this->f0x15f_8 != 1), 1)) {
                    return 0;
                }
                v14 = sub_1422db3d0(v2, __noarg);
                sub_142324120(this, (uint32_t)v14);
                return 0;
            }
            sub_142a53e40(&local_dc);
            if (v3 != local_dc) {
                if (this->f0x158_8 != 1) {
                    return 0;
                }
                sub_142a53f40(&local_e0);
                if (v3 != local_e0) {
                    return 0;
                }
                if ((uint8_t)sub_14054b210(this->f0x98_64, (__clobbered_rdx & 0xffffffffffffff00) | this->f0xa0_8) == 0) {
                    return 2;
                }
                sub_14220f530(((char *)((void *)this)) + 152);
                return 2;
            }
            sub_142a53e40(local_e8);
            local_b8 = *(uint64_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_e8)   != 0 ? (uint64_t)a2 : 0) + 8);
            if ((uint8_t)sub_1422db200(v2, ((struct s_140005030_32 *)(&local_b8))) == 0) {
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_142324120(this, v9);
                return 2;
            }
        } else {
            v15 = a2->f0x8_f32;
            v16 = v2->f0x3cc_8;
            v17 = v1->f0x486_8;
            v18 = !(0.0f > v15);
            v19 = v16 != 0;
            if (v19 || !(v15 > 0.0f)) {
                v20 = 0;
            } else {
                v21 = v2->f0x314_f32;
                v22 = v2->f0x3a0_f32;
                if (__builtin_expect(!!(v21 >= v22), 0)) {
                    v20 = sub_1422db0d0(((struct s_1422db0d0_0 *)(v2)));
                } else {
                    v23 = v21 - v22;
                    if (f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21)), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))), v23)) {
                        v20 = sub_1422db0d0(((struct s_1422db0d0_0 *)(v2)));
                    } else {
                        v20 = 0;
                    }
                }
            }
            if ((uint8_t)v20 != 0 || ((v16 ^ 1) | v18 | v17) == 0) {
                sub_142324060(this);
                sub_1422da980(v2, (__clobbered_rdx & 0xffffffffffffff00) | (v2->f0x3cc_8 ^ 1), 0);
                sub_1423240c0(this, v2->f0x3cc_8 ^ 1);
                v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_142324120(this, v9);
                return 2;
            }
            if (v19) {
                return 2;
            }
            if (this->f0x159_8 != 1) {
                sub_142324380(this, local_e8);
            } else {
                sub_142324330(this, local_e8);
            }
            v24 = *(uint64_u *)local_e8;
            if (a2->f0x14_8 != 1) {
                local_98 = v24;
                v25 = sub_1422daf20(v2, v15, &local_98);
            } else {
                local_a8 = v24;
                v25 = sub_1422daf90(v2, v15, &local_a8);
            }
            if ((uint8_t)v25 == 0) {
                return 2;
            }
            sub_1443dda90(v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32)));
        }
        sub_1422ddfc0(((struct s_1401f1630_16 *)(v1)));
    } else {
        sub_142a53e10(local_e8);
        v26 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_e8)   != 0 ? a2 : NULL;
        if (this->f0x159_8 == 0) {
            sub_142324060(this);
            sub_1423240c0(this, 1);
        }
        if (v26->f0x1c_8 == 1) {
            sub_1423240d0(this, ((char *)((void *)this)) + 360);
        }
        v27 = v26->f0x18_f32;
        v28 = v_fsub32x4((uint128_t)v26->f0x8_64, (uint128_t)v26->f0x10_64);
        v29 = *(float_u *)&g_14ab73144;
        if (v27 != 0.0f) {
            v30 = v27 * 3.030303f;
            v31 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32)));
        } else {
            v31 = 0.0f;
        }
        v32 = (uint128_t)as_u32(v31 * v29 * this->f0x120_f32);
        v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v28);
        v34 = v_fcmp_une32x4(v33, 0);
        if ((v_shuffle32x4(v34, v34, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            v35 = v2->f0x238_f32 * 0.017453292f;
            v36 = sinf(v35);
            v37 = cosf(v35);
            v38 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
            v39 = f32_fma(as_f32((uint32_t)v37), as_f32((uint32_t)v33), as_f32((uint32_t)v36) * v38);
            v40 = f32_fma(as_f32((uint32_t)v33), as_f32((uint32_t)v36), -(as_f32((uint32_t)v37) * v38));
            v41 = sub_1422db100(v2, v39, v40, v27);
            sub_1422ddfc0(((struct s_1401f1630_16 *)(v1)));
            sub_142324120(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            if ((uint8_t)v41 == 0) {
                return 2;
            }
            sub_1443ddad0(insert128(v36, as_u32(f32_sqrt(f32_fma(v39, v39, v40 * v40))), 0, 32));
            return 2;
        }
    }
    v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_142324120(this, v9);
    return 2;
}

int32_t class_1461bae50::vf23()
{
    struct s_142323df0_32 *v1;
    uint32_t v2;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142323df0_32 *)this->f0x48_64;
    sub_1422da100(v1, ((struct class_1461b8dd0 *)(this)));
    sub_142a53e10(&local_1c);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_30, local_1c);
    this->f0xc4_32 = local_30;
    sub_142a53e40(&local_20);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_30, local_20);
    this->f0xc8_32 = local_30;
    sub_142a53db0(&local_24);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_30, local_24);
    this->f0xcc_32 = local_30;
    sub_142a53fa0(&local_28);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_30, local_28);
    this->f0xd0_32 = local_30;
    sub_142323f60(this);
    sub_142a54000(&local_2c);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_30, local_2c);
    v2 = local_30;
    this->f0xd4_32 = v2;
    return v2;
}

void class_1461bae50::vf26()
{
    uint64_t v1;

    v1 = this->f0x48_64 + 24;
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)this)) + 196);
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)this)) + 200);
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)this)) + 204);
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)this)) + 208);
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)v1)), ((char *)((void *)this)) + 212); return;
}

void sub_142323f60(struct class_1461bae50 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1410fbf80(a1->f0x124_32, 1)));
    sub_142323fa0(((struct class_146314fe0 *)(a1)), a1->f0xd0_32, v1, a1->f0x15b_8, 1, 0);
    return;
}

uint64_t sub_142323fa0(struct s_142323fa0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v4;
    struct class_1461bcce0 *v3;
    uint8_t local_38;
    uint8_t local_30;

    v1 = a6;
    v2 = a5;
    v3 = (struct class_1461bcce0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (uint64_t)a1;
    }
    if (v2 == 0) {
        v4 = 0;
    } else if ((a1->f0x50_8 & 4) == 0) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 341);
    }
    local_30 = v1;
    local_38 = v4;
    a1 = (struct s_142323fa0_0 *)((struct class_1461bcce0 *)(v3))->vf10();
    return (uint64_t)a1;
}

void *sub_142324020(struct s_14530dc70_0 *a1)
{
    uint64_t v1;
    uint8_t local_14[4];

    v1 = ((uint64_t)(sub_14530dc70(a1)));
    sub_1422c9de0(local_14);
    return (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, local_14)   != 0 ? v1 : 0);
}

void sub_142324060(struct class_1461bae50 *a1)
{
    uint64_t local_30;
    uint128_t local_28;

    sub_142a7ea80(&local_30, ((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 448);
    if (local_30 != 0) {
        local_28 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        sub_1423246d0(a1, &local_28);
    }
    sub_1456f3600(&local_30);
    return;
}

int32_t sub_1423240c0(struct class_1461bae50 *a1, uint8_t a2)
{
    return sub_140b84c10(((char *)((void *)a1)) + 345, a2, 0);
}

void sub_1423240d0(struct class_1461bae50 *a1, void *a2)
{
    uint8_t local_20[8];

    sub_142a7ea80(local_20, ((char *)(sub_1423243c0(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 448);
    *(uint64_u *)a2 = a1->f0x140_64;
    sub_1456f3600(local_20);
    return;
}

void sub_142324120(struct class_1461bae50 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x15b_8 != (uint8_t)a2), 0)) {
        a1->f0x15b_8 = a2;
        ((void (*)(FD_ANYARGS))sub_1423246c0)(a1->f0x48_64, a1->f0xd0_32, (uint32_t)a2); return;
    }
    return;
}

int32_t sub_142324150(struct class_1461bae50 *a1)
{
    uint128_t v1;
    struct s_142324150_32 *v2;
    void *v3;
    uint8_t v4;
    uint32_t v5;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = a1->f0x140_64;
    v2 = (struct s_142324150_32 *)sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_142a7ea80(local_40, ((char *)((void *)v2)) + 448);
    v3 = (void *)v2->f0x1c0_64;
    local_38 = v1;
    v4 = (uint32_t)sub_1422da890(v3, &local_38) != -1;
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    a1->f0xb0_8 = v4;
    sub_1456f3600(local_40);
    return v5;
}

void *sub_1423241d0(struct class_1461bae50 *a1, void *a2)
{
    struct s_1423241d0_32 *v1;
    struct s_1423241d0_33 *v2;
    struct s_1423241d0_34 *v3;
    struct s_1423241d0_35 *v4;
    int64_t v5;
    uint32_t v6, v7, v8, v10;
    uint128_t v9;
    void *v11;
    uint64_t local_118;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0[36];
    uint8_t local_c8[12];
    uint8_t local_60[32];

    v1 = (struct s_1423241d0_32 *)sub_1423243c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (__builtin_expect(!!(v1->f0x1c0_64 != 0), 0)) {
        sub_144ec8b40();
        v2 = (struct s_1423241d0_33 *)sub_140c1a840();
        local_108 = *(uint64_u *)a2;
        sub_142324400(((struct s_142324400_0 *)(local_c8)), &local_108, ((char *)((void *)v1)) + 448);
        v3 = (struct s_1423241d0_34 *)v1->f0x1c0_64;
        local_118 = v3->f0x1d8a8_64;
        v4 = (struct s_1423241d0_35 *)sub_142a7ecd0(v3);
        local_10c = 0;
        v5 = sub_1422da940(((struct s_1422da940_0 *)(v1)), &local_10c);
        v6 = v2->f0x650_32;
        *(ptr_u *)local_100 = a1;
        *(ptr_u *)&local_100[8] = local_c8;
        sub_142a7ea80(local_f0, ((char *)((void *)v1)) + 448);
        v7 = local_10c;
        *(uint64_u *)&local_f0[8] = local_118;
        *(ptr_u *)&local_f0[16] = v4;
        *(uint8_t *)&local_f0[24] = v5;
        *(uint32_u *)&local_f0[28] = v7;
        *(uint32_u *)&local_f0[32] = v6;
        v8 = v4->f0x120_32;
        *(ptr_u *)local_60 = local_100;
        *(ptr_u *)&local_60[8] = (void *)sub_142324490;
        *(ptr_u *)&local_60[16] = (void *)sub_142324520;
        *(ptr_u *)&local_60[24] = (void *)sub_142324570;
        sub_140a1b0d0(v2, ((struct s_140007b80_0 *)(local_60)), v8);
        ((void (*)(FD_ANYARGS))sub_142324580)(  &v9);
        v10 = *(uint32_u *)&local_c8[8];
        if (__builtin_expect(!!(v10 == 0 || !(as_f32((uint32_t)v9) >= *(float_u *)local_c8)), 0)) {
            v11 = NULL;
        } else {
            v11 = (void *)sub_140c1a850(v2, v10);
        }
        sub_1456f3600(local_f0);
    } else {
        v11 = NULL;
    }
    return v11;
}

void sub_142324330(struct class_1461bae50 *a1, void *a2)
{
    uint64_t local_20;

    sub_1422da840(((struct s_14050c330_0 *)(sub_1423243c0(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((struct s_140008a30_3 *)(&local_20)));
    *(uint64_u *)a2 = v_fdiv32x4((uint128_t)a1->f0x140_64, (uint128_t)local_20);
    return;
}

void sub_142324380(struct class_1461bae50 *a1, void *a2)
{
    uint128_t v1;

    v1 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 272), (uint128_t)a1->f0x118_32, 0, 4, 2, 3);
    *(uint64_u *)a2 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 276), (uint128_t)a1->f0x11c_32, 0, 4, 2, 3), v1), u128(0x3f0000003f000000, 0x3f0000003f000000), v1);
    return;
}

void *sub_1423243c0(struct s_14080b2c0_0 *a1)
{
    uint64_t v1;
    uint8_t local_14[4];

    v1 = ((uint64_t)(sub_14080b2c0(a1)));
    sub_1422c9de0(local_14);
    return (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, local_14)   != 0 ? v1 : 0);
}

struct s_142324400_0 *sub_142324400(struct s_142324400_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    v256_t v2;
    uint8_t local_788[64];
    uint8_t local_748[1840];

    a1->f0x0_32 = 0x7f7fffff;
    v1 = *(uint32_u *)(*(uint64_u *)a3 + 0x19a90);
    sub_140dfa8f0();
    a1->f0x4_32 = v1;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = *(uint64_u *)a2;
    sub_1451d17a0(((struct s_140031a00_35 *)(local_748)));
    sub_142a7eae0(((void *)(*(uint64_u *)a3)), local_748);
    sub_144f1d350(((struct s_140031a00_35 *)(local_748)), local_788);
    v2 = *(v256_u *)local_788;
    *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)&local_788[32];
    *(v256_u *)(((char *)((void *)a1)) + 32) = v2;
    return a1;
}

int32_t sub_142324490(struct s_142324490_0 *a1, struct s_142324490_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3;
    struct s_142324490_32 *v4;

    v1 = a2->f0x140_32;
    v2 = (v1 != a1->f0x2c_32) & a1->f0x28_8;
    if (v1 == a1->f0x30_32) {
        v3 = 1;
    } else {
        v3 = (uint8_t)sub_1423245a0(a2->f0xc8_32, a2->f0x114_16);
    }
    if (v2 == 0) {
        if ((uint8_t)sub_142a72c80(a2, ((struct s_14007cb40_32 *)(a1->f0x20_64)), ((struct s_1401d6340_0 *)(a1->f0x18_64))) != 0) {
            v4 = (struct s_142324490_32 *)a1->f0x10_64;
            if ((v3 & (uint8_t)sub_142a7ec80(v4->f0x1ae30_32, ((void *)(v4->f0x1ae38_64)), a2->f0x140_32)) == 1) {
                sub_1423245b0(((struct s_1423245b0_0 *)(a1->f0x8_64)), a2);
            }
        }
    }
    return 0;
}

void sub_142324520(void *a1, void *a2)
{
    void *v1;
    uint128_t v2;

    if (a1 != NULL) {
        v1 = ((char *)(a2)) + 16;
        *(uint128_u *)a1 = *(uint128_u *)a2;
        sub_142a7ea80(((char *)(a1)) + 16, v1);
        v2 = *(uint128_u *)(((char *)(a2)) + 36);
        *(uint128_u *)(((char *)(a1)) + 24) = *(uint128_u *)(((char *)(a2)) + 24);
        *(uint128_u *)(((char *)(a1)) + 36) = v2;
    }
    return;
}

void sub_142324570(void *a1)
{
    sub_1456f3600(((char *)(a1)) + 16); return;
}

void sub_142324580(void)
{
    return;
}

int8_t sub_1423245a0(uint32_t a1, uint16_t a2)
{
    return !((a2 >> 11) & 1) & (a1 != 0);
}

void sub_1423245b0(struct s_1423245b0_0 *a1, struct s_1423245b0_1 *a2)
{
    void *v1, *v13;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    float v11, v12;
    uint128_t local_38;

    v1 = (void *)a2->f0xb0_64;
    VCALL(v1, 6)(v1, &local_38, 1);
    v2 = v_fadd32x4(local_38, *(uint128_u *)(((char *)((void *)a2)) + 208));
    v3 = (uint32_t)v2;
    v4 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) * a1->f0x4_f32);
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 48), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 80))));
    v6 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
    v7 = rcpps(v6);
    v8 = v_fmuladd32x4(v5, v_fmuladd32x4(v_fmuladd32x4(v7, v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), v7, v_fneg32x4(v7)), (uint128_t)a1->f0xc_64);
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = a1->f0x0_f32;
    if (a1->f0x8_32 == 0 || (v12 = as_f32((uint32_t)v10) - v11, !(1e-6f >= f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12)))) {
        if (!(v11 > as_f32((uint32_t)v10))) {
            return;
        }
    } else {
        sub_144ec8b40();
        v13 = (void *)sub_140c1a840();
        if ((int32_t)sub_142a72150(a2, ((struct s_142a72150_1 *)(sub_140c1a850(v13, a1->f0x8_32)))) > -1) {
            return;
        }
    }
    a1->f0x8_32 = a2->f0x140_32;
    a1->f0x0_32 = v10;
    return;
}

void sub_1423246c0(void *a1)
{
    if (a1 != NULL) {
        sub_142a53bc0(a1); return;
    }
    return;
}

void sub_1423246d0(struct class_1461bae50 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = *(uint64_u *)a2;
    a1->f0xa8_64 = v1;
    local_38 = v1;
    sub_142324770(((struct s_140669d40_32 *)(a1->f0x30_64)), local_30, &local_38);
    sub_1423247b0(((char *)((void *)a1)) + 320, *(uint32_u *)local_30);
    sub_1423247b0(((char *)((void *)a1)) + 324, *(uint32_u *)&local_30[4]);
    sub_142a7ea80(&local_40, ((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 448);
    v2 = (void *)local_40;
    if (v2 != NULL) {
        local_28 = a1->f0x140_64;
        sub_142a7ebe0(v2, &local_28);
    }
    sub_1456f3600(&local_40);
    return;
}

int32_t sub_142324770(struct s_14080b2c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_20;

    v1 = sub_1422da840(((struct s_14050c330_0 *)(sub_1423243c0(a1))), ((struct s_140008a30_3 *)(&local_20)));
    *(uint64_u *)a2 = v_fmul32x4((uint128_t)local_20, (uint128_t)*(uint64_u *)a3);
    return v1;
}

void sub_1423247b0(void *a1, uint128_t a2)
{
    sub_140388fa0(a1, a2, 0); return;
}

struct s_1423247c0_16 *sub_1423247c0(struct class_1461bae50 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1423247c0_16 *v3;
    struct s_1417f70e0_0 *v4;
    struct s_1423247c0_32 *v5, *v6;
    uint64_t v7, v8, v9;

    v1 = a1->f0x68_32;
    v2 = a1->f0x6c_8;
    sub_144ec8b40();
    v3 = (struct s_1423247c0_16 *)sub_140c1a840();
    if (__builtin_expect(!!(v1 == a2 && v2 == (uint8_t)a3), 1)) {
        return v3;
    }
    v4 = (struct s_1417f70e0_0 *)sub_140c1a850(v3, a1->f0x7c_32);
    v5 = (struct s_1423247c0_32 *)sub_140c1a850(v3, a2);
    sub_142324930(a1);
    if (v4 != NULL) {
        sub_1417f70e0(v4, 0xb9dc88a0);
        sub_1417f70e0(v4, 0x17a664b2);
        sub_1422daee0(((struct s_14061ba70_0 *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))), 0);
        sub_142324940(a1->f0x10c_32, a1->f0x7c_32);
        v3->f0x650_32 = 0;
        sub_142a72d80(v4, 0);
    }
    a1->f0x7c_32 = a2;
    a1->f0x68_32 = a2;
    a1->f0x6c_8 = a3;
    a1->f0x60_64 = (uint64_t)v5;
    if (v5 != NULL) {
        if ((uint8_t)a3 != 0) {
            v6 = v5;
            v7 = (uint32_t)a3;
        } else {
            sub_142a72d80(v5, 1);
            if ((uint32_t)sub_1422e0330(((struct s_140d8a770_0 *)(*(uint64_u *)&g_1474fc268))) != a2) {
                sub_140c1bb10(v5, 0x17a664b2);
                v8 = __clobbered_r8;
                v3->f0x650_32 = a2;
                v6 = (struct s_1423247c0_32 *)a1->f0x60_64;
                v7 = (v8 & 0xffffffffffffff00) | a1->f0x6c_8;
            } else {
                if ((uint8_t)sub_140c1aad0(v5->f0x44_32, ((void *)(v5->f0x48_64)), 0x85c4987b) == 0) {
                    v9 = 0x85c4987b;
                } else {
                    sub_140c1bb10(v5, 0x17a664b2);
                    v9 = __clobbered_r8;
                }
                v3->f0x650_32 = a2;
                v6 = (struct s_1423247c0_32 *)a1->f0x60_64;
                v7 = (v9 & 0xffffffffffffff00) | a1->f0x6c_8;
            }
        }
        sub_142324950(a1, v6, v7);
    }
    sub_1422ddfd0(((struct s_1422ddfd0_0 *)(*(uint64_u *)&g_1474fc260)), (uint8_t)a3 == 0 ? a2 : 0);
    sub_1423249d0(a1, a2);
    return ((struct s_1409e8820_0 *)(sub_142324a70(a1, v5)));
}

void sub_142324930(struct class_1461bae50 *a1)
{
    a1->f0x84_8 = 0;
    return;
}

void sub_142324940(uint32_t a1, uint32_t a2)
{
    sub_142324ba0(a1, a2); return;
}

void sub_142324950(struct class_1461bae50 *a1, struct s_142324950_1 *a2, uint8_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 == NULL) {
        return;
    }
    if (a3 == 2) {
        v1 = ((char *)((void *)a2)) + 320;
        v2 = 0xf7bbe65;
    } else if (a3 == 1) {
        v3 = ((uint64_t)(sub_142324ad0(((void *)(a2->f0xb0_64)))));
        if (v3 == 0) {
            return;
        }
        v1 = (void *)(v3 + 32);
        v2 = 0x33eb48ff;
    } else {
        if (a3 != 0) {
            return;
        }
        v1 = ((char *)((void *)a2)) + 320;
        v2 = 0x26d96f23;
    }
    sub_142324b10(a1->f0x10c_32, v2, *(uint32_u *)v1, 1); return;
}

void sub_1423249d0(struct class_1461bae50 *a1, uint32_t a2)
{
    struct s_1423249d0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = ((struct s_140245e50_0 *)(*(ptr_u *)&g_1474fc268));
    sub_141b161e0(((struct s_14027a5a0_34 *)(*(uint64_u *)&g_1474fc260)), &local_1c);
    if (a2 == 0 || a1->f0x80_32 == a2 || (a1->f0x68_32 == a2 && a1->f0x6c_8 != 0)) {
        v2 = (uint8_t)sub_1422e10f0(v1->f0x98_32, ((void *)(v1->f0xa0_64)), local_1c);
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1422e0bf0(v1->f0x98_32, ((void *)(v1->f0xa0_64)), local_1c, a2);
        v2 = v3;
    }
    sub_140b84c10(((char *)((void *)a1)) + 343, v3, 0);
    sub_140b84c10(((char *)((void *)a1)) + 341, v2, 0); return;
}

int32_t sub_142324a70(struct class_1461bae50 *a1, struct s_142324a70_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (void *)a2->f0xb0_64;
        VCALL(v1, 23)(v1);
        a2 = (struct s_142324a70_1 *)__clobbered_rdx;
    }
    sub_144f1fb10(((char *)((void *)a1)) + 152);
    v2 = sub_14054b210(a1->f0x98_64, ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0xa0_8);
    return sub_140b84c10(((char *)((void *)a1)) + 344, (uint8_t)v2, 0);
}

void *sub_142324ad0(void *a1)
{
    uint8_t local_14[4];

    sub_14226d680(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}

void sub_142324b10(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_141b96760_0 *v1;
    uint128_t v2;
    uint8_t local_58[24];
    uint8_t local_40[24];

    if (a1 != 0) {
        v1 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1478aef38));
        sub_141b96570(((struct s_141b96570_0 *)(local_40)), a4 != 0 ? (uint32_t)0x984750e7 : 0xda4d50f6);
        sub_144035020(((struct s_140001550_33 *)(local_40)), a3);
        sub_1411cf120(((struct s_140014c20_0 *)(local_40)), a2);
        sub_144035030(((struct s_140003340_34 *)(local_40)), 0);
        v2 = *(uint128_u *)local_40;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_40[16];
        *(uint128_t *)local_58 = v2;
        sub_141b96760(v1, a1, ((uint64_t)(local_58)));
    }
    return;
}

void sub_142324ba0(uint32_t a1, uint32_t a2)
{
    sub_142324b10(a1, 0x26d96f23, a2, 0); return;
}

void sub_142324bb0(struct class_1461bae50 *a1, struct s_142324bb0_1 *a2, struct s_142324bb0_2 *a3)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_38;

    v1 = (void *)a2->f0xb0_64;
    VCALL(v1, 5)(v1, a3);
    v2 = (void *)a2->f0xb0_64;
    VCALL(v2, 6)(v2, &local_38, 1);
    v3 = v_fadd32x4(*(uint128_t *)a3, local_38);
    *(uint128_t *)a3 = v3;
    a3->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) * a1->f0x88_f32;
    return;
}

void sub_142324c20(struct class_1461bae50 *a1, uint32_t a2)
{
    struct s_142324c20_32 *v1;
    int64_t v2, v4;
    struct s_142324bb0_1 *v3;
    struct s_1422c7cb0_0 *v5;
    struct s_142324c20_33 *v6;
    uint8_t local_70[8];
    uint128_t local_68;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_144ec8b40();
    v1 = (struct s_142324c20_32 *)sub_140c1a840();
    v2 = a2;
    v3 = (struct s_142324bb0_1 *)sub_140c1a850(v1, v2);
    sub_142a7ea80(local_70, ((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 448);
    if (v3 == NULL || a1->f0x7c_32 == a2) {
        sub_1456f3600(local_70);
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142324bb0)(a1, v3, &local_68,   &v4);
    if ((uint8_t)v4 == 0) {
        sub_1456f3600(local_70);
        return;
    }
    v5 = (struct s_1422c7cb0_0 *)sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64)));
    local_38 = local_68;
    sub_1422c7cb0(v5, ((struct s_1400044d0_16 *)(local_48)), &local_38);
    sub_1422da8f0(v5, local_48, a2);
    sub_142325c40(a1, a2);
    v1->f0x650_32 = a2;
    local_50 = a1->f0xa8_64;
    sub_142324770(((struct s_140669d40_32 *)(a1->f0x30_64)), local_58, &local_50);
    v6 = (struct s_142324c20_33 *)sub_1423241d0(a1, local_58);
    if (v6 != NULL && v6->f0x140_32 == a2) {
        sub_1423247c0(a1, a2, 0);
    }
    sub_1423240c0(a1, 1);
    sub_1456f3600(local_70);
    return;
}

void sub_142324d50(struct class_1461bae50 *a1, struct s_142324d50_1 *a2, void *a3)
{
    struct s_142324d50_32 *v1;
    struct s_142324d50_33 *v2;
    struct s_142324d50_34 *v3;
    struct s_142324d50_35 *v4;
    uint64_t v5, v6, v12;
    uint32_t v7, v8, v9, v10, v13;
    uint128_t v11;
    uint8_t local_134[12];
    uint128_t local_128;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_a8[32];
    uint8_t local_88[24];
    uint8_t local_70[44];

    v1 = (struct s_142324d50_32 *)sub_1423243c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    a2->f0x0_64 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0xff00000000;
    if (__builtin_expect(!!(v1->f0x1c0_64 == 0), 1)) {
        return;
    }
    sub_144ec8b40();
    v2 = (struct s_142324d50_33 *)sub_140c1a840();
    local_128 = *(uint128_t *)(((char *)(sub_1423243c0(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 768);
    local_110 = *(uint64_u *)a3;
    sub_142324400(((struct s_142324400_0 *)(local_108)), &local_110, ((char *)((void *)v1)) + 448);
    v3 = (struct s_142324d50_34 *)v1->f0x1c0_64;
    *(uint64_u *)&local_134[4] = v3->f0x1d8a8_64;
    v4 = (struct s_142324d50_35 *)sub_142a7ecd0(v3);
    *(uint32_u *)local_134 = 0;
    v5 = sub_1422da940(((struct s_1422da940_0 *)(v1)), local_134);
    v6 = *(uint64_u *)&local_134[4];
    *(ptr_u *)local_88 = a1;
    v7 = v2->f0x650_32;
    *(ptr_u *)&local_88[8] = local_108;
    *(uint64_u *)&local_88[16] = v6;
    sub_142a7ea80(local_70, ((char *)((void *)v1)) + 448);
    *(ptr_u *)&local_70[8] = v4;
    v8 = *(uint32_u *)local_134;
    *(ptr_u *)&local_70[16] = &local_128;
    *(ptr_u *)&local_70[24] = a2;
    *(uint8_t *)&local_70[32] = v5;
    *(uint32_u *)&local_70[36] = v8;
    *(uint32_u *)&local_70[40] = v7;
    v9 = v4->f0x120_32;
    *(ptr_u *)local_a8 = local_88;
    *(ptr_u *)&local_a8[8] = (void *)sub_142325a20;
    *(ptr_u *)&local_a8[16] = (void *)sub_142325b60;
    *(ptr_u *)&local_a8[24] = (void *)sub_142325bb0;
    sub_140a1b0d0(v2, ((struct s_140007b80_0 *)(local_a8)), v9);
    v10 = *(uint32_u *)&local_108[8];
    if (v10 == 0) {
        sub_1456f3600(local_70);
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142324580)(  &v11);
    if (v8 == v10 || as_f32((uint32_t)v11) >= *(float_u *)local_108) {
        v12 = ((uint64_t)(sub_140c1a850(v2, v10)));
        if (v12 != 0) {
            v13 = *(uint32_u *)&local_108[8];
            a2->f0x0_64 = v12;
            a2->f0x8_32 = v13;
            a2->f0xc_8 = 0;
        }
    }
    sub_1456f3600(local_70);
    return;
}

void sub_142324f00(struct class_1461bae50 *a1, uint64_t a2)
{
    struct s_142324f00_32 *v1;
    uint128_t v2;
    struct s_142a7d690_0 *v3;
    uint128_t local_28;

    v1 = (struct s_142324f00_32 *)sub_1423243c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = v1->f0x308_32;
    v3 = (struct s_142a7d690_0 *)v1->f0x1c0_64;
    local_28 = a1->f0x140_64;
    sub_142a7eb60(v3, ((struct s_140005030_32 *)(&local_28)), v2, a2);
    return;
}

int8_t sub_142324f50(uint32_t a1)
{
    struct s_142324f50_32 *v1;

    v1 = ((struct s_14056fec0_46 *)(*(ptr_u *)&g_149aa53b0));
    return sub_142a25040(((void *)(v1->f0x30_64)), v1->f0x38_32, a1);
}

int8_t sub_142324f70(struct class_1461bae50 *a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3, v5, v6;
    uint8_t local_88[18];
    uint8_t local_68[76];

    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(ptr_u *)local_88 = (void *)&g_146625d80;
        *(uint16_u *)&local_88[16] = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        *(uint64_u *)&local_68[68] = 0;
        *(uint32_u *)&local_68[64] = v1;
        v3 = sub_142823b60(((struct class_146625d80 *)(local_88)));
        if (v3 != 0) {
            v4 = *(uint32_u *)v3;
            if (v4 != 0) {
                *(uint32_u *)&local_68[72] = v4;
            }
        }
        v5 = sub_1413e9090(((struct class_146625d80 *)(local_88)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
        v6 = sub_1422e0330(((struct s_140d8a770_0 *)(*(uint64_u *)&g_1474fc268)));
        v2 = (((uint32_t)v6 == a1->f0x7c_32) & ((uint32_t)v6 != 0)) | (uint8_t)v5;
    }
    return v2;
}

void sub_142325010(struct class_1461bae50 *a1, struct s_142325010_1 *a2)
{
    uint32_t v1;
    bool v2;
    struct s_142325010_33 *v3;
    uint64_t v4, v5;

    if (a2 != NULL) {
        v1 = a2->f0xc8_32;
        if ((uint8_t)sub_1423245a0(v1, a2->f0x114_16) != 0) {
            sub_1423259a0(a1, a2->f0xc0_64, v1);
            v2 = a1->f0x6c_8 == 0;
            v3 = ((struct s_142324490_32 *)(*(ptr_u *)(((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 448)));
            v4 = sub_142a7ec90(v3->f0x1ae30_32, ((void *)(v3->f0x1ae38_64)), a2->f0x140_32);
            v5 = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v2);
            sub_140b84c10(((char *)((void *)a1)) + 346, v5, 0); return;
        }
        sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64)));
    }
    v5 = 0;
    sub_140b84c10(((char *)((void *)a1)) + 346, v5, 0); return;
}

void sub_1423250b0(struct class_1461bae50 *a1)
{
    void *v1;
    struct s_1423250b0_32 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x84_8 != 0 || a1->f0x68_32 == 0 || a1->f0x6c_8 != 0), 0)) {
        return;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_1423250b0_32 *)sub_140c1a850(v1, a1->f0x7c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1423245a0(v2->f0xc8_32, v2->f0x114_16) != 0) {
            sub_140c1bb10(v2, 0xb9dc88a0);
            sub_1423240c0(a1, 1);
            v3 = v2->f0x140_32;
            sub_1422daee0(((struct s_14061ba70_0 *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))), v3);
            sub_142325910(a1->f0x10c_32, a1->f0x7c_32);
        }
    }
    a1->f0x84_8 = 1;
    a1->f0x161_8 = 0;
    return;
}

void sub_142325160(struct class_1461bae50 *a1)
{
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a1->f0xb0_8 != 1), 1)) {
        return;
    }
    sub_142a7ea80(&local_50, ((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 448);
    if ((uint8_t)sub_142a7ec00(((void *)(local_50)), &local_48) == 0) {
        sub_1456f3600(&local_50);
        return;
    }
    if (a1->f0xb1_8 == 1) {
        local_28 = local_48;
        sub_142325400(a1, &local_28);
        a1->f0xb1_8 = 0;
    }
    if (a1->f0xb2_8 == 1) {
        local_38 = local_48;
        sub_142325560(a1, &local_38);
    }
    a1->f0xb0_8 = 0;
    sub_1456f3600(&local_50);
    return;
}

void sub_142325210(struct class_1461bae50 *a1)
{
    struct s_142325210_32 *v1;
    float v2;

    v1 = (struct s_142325210_32 *)sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_140b84c10(((char *)((void *)a1)) + 350, v1->f0x46d_8, 0);
    v2 = v1->f0x31c_f32;
    sub_140b84c10(((char *)((void *)a1)) + 351, !(1e-6f > f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)), 0); return;
}

void sub_142325280(struct class_1461bae50 *a1, void *a2)
{
    uint64_t v1, v3, v11;
    uint32_t v2, v6, v10;
    struct s_142325280_33 *v4;
    uint16_t v5;
    uint8_t v7, v8;
    void *v9;
    uint8_t local_98[116];

    if (*(uint8_t *)(((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 1162) != 0) {
        v1 = 0;
        sub_14231fbf0(((char *)((void *)a1)) + 328, v1, 0);
        return;
    }
    ((struct s_140bbed00_0 * (*)(FD_ANYARGS))sub_140bbed00)(local_98, 0);
    *(uint128_t *)local_98 = *(uint128_t *)a2;
    *(uint32_u *)&local_98[16] = 0x411e6666;
    *(uint8_t *)&local_98[104] = 0;
    *(ptr_u *)&local_98[40] = (void *)sub_1423253f0;
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_98))) == 0) {
        v1 = 0;
        sub_14231fbf0(((char *)((void *)a1)) + 328, v1, 0);
        return;
    }
    v2 = *(uint32_u *)&local_98[112];
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 == 0xffff || (uint32_t)v3 > 4799) {
        v1 = 0;
        sub_14231fbf0(((char *)((void *)a1)) + 328, v1, 0);
        return;
    }
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
    if (v4 == NULL) {
        v1 = 0;
        sub_14231fbf0(((char *)((void *)a1)) + 328, v1, 0);
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v2 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        v1 = 0;
        sub_14231fbf0(((char *)((void *)a1)) + 328, v1, 0);
        return;
    }
    if ((v7 | v8) == 0) {
        v1 = 0;
        sub_14231fbf0(((char *)((void *)a1)) + 328, v1, 0);
        return;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        v1 = 0;
    } else {
        v10 = *(uint32_u *)(((char *)(v9)) + (uint64_t)v6 * 52 + 32);
        if (v10 == 0) {
            v1 = 0;
        } else {
            v11 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_142b06d20)(v10, 0)));
            if (__builtin_expect(!!(v11 == 0), 1)) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)v11;
            }
        }
    }
    sub_14231fbf0(((char *)((void *)a1)) + 328, v1, 0);
    return;
}

int32_t sub_142325380(struct class_1461bae50 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint128_t local_28;

    if (*(uint8_t *)(((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 972) != 1) {
        v1 = 0;
    } else {
        v2 = *(uint64_u *)&g_1474574c8;
        if (v2 == 0) {
            v1 = 0;
        } else {
            local_28 = *(uint128_t *)a2;
            v3 = ((uint64_t)(sub_142b06c00(v2, &local_28)));
            if (v3 == 0) {
                v1 = 0;
            } else {
                v1 = *(uint32_u *)v3;
            }
        }
    }
    return sub_14231fbf0(((char *)((void *)a1)) + 332, v1, 0);
}

int8_t sub_1423253f0(struct s_1423253f0_0 *a1)
{
    return a1->f0x20_32 != 0;
}

void sub_142325400(struct class_1461bae50 *a1, void *a2)
{
    struct s_1423255f0_0 *v1;
    struct s_1428251f0_0 *v2;
    void *v3;
    struct s_1423c2b90_0 *v4;
    struct s_1423c2b90_0 *v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[18];
    uint8_t local_78[76];

    sub_144ec8b40();
    if ((uint8_t)sub_1451cc7a0(((void *)(__noarg)), 0) != 0) {
        if ((uint8_t)sub_1422ad130() == 0) {
            return;
        }
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1428251f0_0 *)sub_1423255f0(v1);
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_1474fc268;
            if ((uint8_t)sub_142324f70(a1) == 0) {
                *(ptr_u *)local_98 = (void *)&g_146625d80;
                *(uint16_u *)&local_98[16] = 0;
                sub_145071840(((struct s_1400ff690_0 *)(local_78)));
                *(uint64_u *)&local_78[64] = 0;
                *(uint32_u *)&local_78[72] = 0;
                local_b8 = *(uint128_t *)a2;
                sub_142325710(a1, &local_b8, ((struct class_146625d80 *)(local_98)));
                sub_1428251f0(v2, ((struct class_146625d80 *)(local_98)), 2);
                sub_144ec8b40();
                sub_1423c2d00(((struct s_1423c2d00_0 *)(sub_14583e680())), 0x5afbafcc);
                sub_144ec8b40();
                v4 = (struct s_1423c2b90_0 *)sub_14583e680();
                sub_1423c2b90(v4);
                sub_1423249d0(a1, a1->f0x7c_32);
                return;
            }
            sub_1422adaa0(v3, 0);
            sub_144ec8b40();
            sub_1423c2d00(((struct s_1423c2d00_0 *)(sub_14583e680())), 0xacda34f4);
            sub_144ec8b40();
            v5 = (struct s_1423c2b90_0 *)sub_14583e680();
            sub_1423c2b90(v5);
            sub_145a6dd20(((struct class_1462f7140 *)(v2)), 3); return;
        }
    }
    local_a8 = *(uint128_t *)a2;
    sub_142325620(a1, ((struct s_140014c20_0 *)(&local_a8)));
    return;
}

void sub_142325560(struct class_1461bae50 *a1, void *a2)
{
    struct s_1422e0710_0 *v1;
    uint32_t v2;
    struct s_1423c2b90_0 *v3;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((struct s_140245e50_0 *)(*(ptr_u *)&g_1474fc268));
    sub_141b161e0(((struct s_14027a5a0_34 *)(*(uint64_u *)&g_1474fc260)), &local_3c);
    v2 = local_3c;
    local_38 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_1422e0710(v1, v2, &local_38) != 0), 0)) {
        sub_144ec8b40();
        sub_1423c2d00(((struct s_1423c2d00_0 *)(sub_14583e680())), 0x13d24812);
        sub_144ec8b40();
        v3 = (struct s_1423c2b90_0 *)sub_14583e680();
        sub_1423c2b90(v3);
    }
    a1->f0xb2_8 = 0;
    return;
}

void *sub_1423255f0(struct s_1423255f0_0 *a1)
{
    struct s_1423255f0_32 *v1;
    void *v2;

    v1 = (struct s_1423255f0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1090_64;
    }
    return v2;
}

void sub_142325620(struct class_1461bae50 *a1, struct s_142325620_1 *a2)
{
    struct s_140d8a770_0 *v1;
    uint128_t v2;
    uint32_t v3;
    struct s_1423c2b90_0 *v4;
    struct s_142325620_32 *v5;
    struct s_142325620_33 *v6;
    struct s_145a6dd20_0 *v7;
    uint128_t local_28;

    sub_144ec8b40();
    if ((uint8_t)sub_1451cc7a0(((void *)(__noarg)), 0) != 0) {
        if ((uint8_t)sub_1422ad130() == 0) goto L_b2;
    }
    v1 = ((struct s_140d8a770_0 *)(*(ptr_u *)&g_1474fc268));
    if ((uint8_t)sub_140d8a770(v1) == 0) {
        v2 = a2->f0x8_32;
        local_28 = *(uint128_t *)a2;
        sub_1422e06e0(v1, &local_28, v2, 0);
        v3 = 0x5afbafcc;
    } else {
        sub_1422adaa0(v1, 0);
        v3 = 0xacda34f4;
    }
    sub_144ec8b40();
    sub_1423c2d00(((struct s_1423c2d00_0 *)(sub_14583e680())), v3);
    sub_144ec8b40();
    v4 = (struct s_1423c2b90_0 *)sub_14583e680();
    sub_1423c2b90(v4);
    sub_1423249d0(a1, a1->f0x7c_32);
L_b2:
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v5 != NULL) {
        v6 = (struct s_142325620_33 *)sub_144da6540(v5->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_145a6dd20_0 *)v6->f0x1090_64;
            if (v7 != NULL) {
                sub_145a6dd20(v7, 3); return;
            }
        }
    }
    return;
}

void sub_142325710(struct class_1461bae50 *a1, void *a2, struct class_146625d80 *a3)
{
    void *v1, *v2, *v3, *v8, *v10;
    struct s_142325710_32 *v4;
    bool v5, v6;
    uint32_t v7, v12;
    struct s_145224ba0_1 *v9;
    uint64_t v11;
    uint32_t local_8c;
    uint8_t local_88[21];
    uint8_t local_70[32];
    uint128_t local_48;
    uint128_t local_38;

    sub_14025cfb0(a3);
    local_38 = *(uint128_t *)a2;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_88)), &local_38);
    v1 = ((char *)((void *)a3)) + 32;
    *(uint128_t *)v1 = *(uint128_t *)local_88;
    v2 = ((char *)((void *)a3)) + 56;
    a3->f0x2d_64 = *(uint64_u *)&local_88[13];
    sub_1453c60b0(((struct s_1400028d0_0 *)(v2)), ((struct s_1400028d0_0 *)(local_70)));
    a3->f0x50_64 = *(uint64_u *)&local_70[24];
    if (a1->f0x7c_32 != 0) {
        if ((uint8_t)sub_1423258b0(a1) == 0) {
            if ((uint8_t)sub_142324f50(a1->f0x7c_32) == 0) {
                sub_144ec8b40();
                v3 = (void *)sub_140c1a840();
                v4 = (struct s_142325710_32 *)sub_140c1a850(v3, a1->f0x7c_32);
                v6 = a1->f0x6c_8 != 0;
                v5 = (uint64_t)v4 == a1->f0x60_64;
                if (__builtin_expect(!!(v4 != NULL && (v5 & v6) == 0), 1)) {
                    local_8c = 0;
                    v7 = a1->f0x7c_32;
                    a3->f0x60_32 = v7;
                    if ((uint8_t)sub_142f6d370(v7, &local_8c) != 0) {
                        a3->f0x68_32 = local_8c;
                    }
                    v8 = (void *)v4->f0xb0_64;
                    v9 = (struct s_145224ba0_1 *)VCALL(v8, 23)(v8);
                    if (v9 == NULL) {
                        *(uint128_t *)local_88 = 0;
                        v10 = (void *)v4->f0xb0_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 5))(v10, local_88)   != 0) {
                            local_48 = *(uint128_t *)local_88;
                            sub_145338810(((struct s_1401013c0_1 *)(v1)), &local_48);
                        }
                    } else {
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), v9);
                        *(uint128_t *)v1 = *(uint128_t *)local_88;
                        a3->f0x2d_64 = *(uint64_u *)&local_88[13];
                        sub_1453c60b0(((struct s_1400028d0_0 *)(v2)), ((struct s_1400028d0_0 *)(local_70)));
                        a3->f0x50_64 = *(uint64_u *)&local_70[24];
                    }
                }
            }
        }
    }
    v11 = sub_142823b60(a3);
    if (v11 != 0) {
        v12 = *(uint32_u *)v11;
        if (v12 != 0) {
            a3->f0x68_32 = v12;
        }
    }
    return;
}

int8_t sub_1423258b0(struct class_1461bae50 *a1)
{
    void *v1, *v5;
    struct s_1423258b0_32 *v2;
    uint8_t v3;
    uint64_t v4;

    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_1423258b0_32 *)sub_140c1a850(v1, a1->f0x7c_32);
    if (v2 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        v4 = *(uint64_u *)&g_14ab56e38;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)v2->f0xb0_64;
            v3 = VCALL(v5, 23)(v5)   == v4;
        }
    }
    return (v2 != NULL) & v3;
}

void sub_142325910(uint32_t a1, uint32_t a2)
{
    sub_142325920(a1, a2); return;
}

void sub_142325920(uint32_t a1, uint32_t a2)
{
    struct s_141b96760_0 *v1;
    uint128_t v2;
    uint8_t local_58[24];
    uint8_t local_38[24];

    if (a1 != 0) {
        v1 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1478aef38));
        sub_141b96570(((struct s_141b96570_0 *)(local_38)), 0xb841988c);
        sub_144035020(((struct s_140001550_33 *)(local_38)), a2);
        sub_1411cf120(((struct s_140014c20_0 *)(local_38)), 0x26d96f23);
        sub_144035030(((struct s_140003340_34 *)(local_38)), 0);
        v2 = *(uint128_u *)local_38;
        *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
        *(uint128_t *)local_58 = v2;
        sub_141b96760(v1, a1, ((uint64_t)(local_58)));
    }
    return;
}

void sub_1423259a0(struct class_1461bae50 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_14232b930(a2, a3);
    v2 = ((char *)((void *)a1)) + 304;
    sub_140c1b970(v2, v1);
    sub_141a3f260(((struct s_1418601e0_34 *)(a1)), v2); return;
}

int8_t class_146625d80::vf0(struct s_140007de0_32 *a2)
{
    uint64_t v1;

    v1 = sub_1451ab600(((struct s_1401013c0_1 *)(((char *)((void *)a2)) + 32)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 32)), 0.05f);
    return (uint8_t)v1 & (a2->f0x60_32 == this->f0x60_32);
}

int32_t sub_142325a20(struct s_142325a20_0 *a1, struct s_142325a20_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3, v7;
    struct s_142325a20_32 *v4;
    void *v5;
    uint64_t v6;
    struct s_142325a20_34 *v8;
    uint128_t v9;
    struct s_142325a20_33 *v10;
    uint128_t local_48;

    v1 = a2->f0x140_32;
    v2 = (v1 != a1->f0x3c_32) & a1->f0x38_8;
    if (v1 == a1->f0x40_32) {
        v3 = 1;
    } else {
        v3 = (uint8_t)sub_1423245a0(a2->f0xc8_32, a2->f0x114_16);
    }
    if (v2 != 0) {
        return 0;
    }
    v4 = (struct s_142325a20_32 *)a1->f0x18_64;
    if ((uint8_t)sub_142a7ec80(v4->f0x1ae30_32, ((void *)(v4->f0x1ae38_64)), v1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(a1->f0x30_64 + 12) == 255) {
        v5 = (void *)sub_142325bc0(((void *)(a2->f0xb0_64)));
        if (v5 != NULL && (a2->f0x115_8 & 0x40) == 0) {
            v6 = ((uint64_t)(sub_142325c00(((void *)(a2->f0xb0_64)))));
            v7 = (uint8_t)sub_140c1aad0(a2->f0x44_32, ((void *)(a2->f0x48_64)), 0x3ed1133e);
            if (((v6 == 0) & (v7 ^ 1)) == 0) {
                v8 = (struct s_142325a20_34 *)a1->f0x28_64;
                v9 = v8->f0x4_32;
                local_48 = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)v8, 4, 1, 6, 3);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 20))(v5, &local_48, 0x3ed1133e)   != 0) {
                    v10 = (struct s_142325a20_33 *)a1->f0x30_64;
                    v10->f0x0_64 = (uint64_t)a2;
                    v10->f0x8_32 = a2->f0x140_32;
                    v10->f0xc_8 = v7 + 1;
                }
            }
        }
    }
    if ((v3 & (uint8_t)sub_142a72c80(a2, ((struct s_14007cb40_32 *)(a1->f0x20_64)), ((struct s_1401d6340_0 *)(a1->f0x10_64)))) == 1) {
        sub_1423245b0(((struct s_1423245b0_0 *)(a1->f0x8_64)), a2);
    }
    return 0;
}

void sub_142325b60(struct s_142325b60_0 *a1, struct s_142325b60_1 *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = ((char *)((void *)a2)) + 24;
        a1->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)a1 = *(uint128_u *)a2;
        sub_142a7ea80(((char *)((void *)a1)) + 24, v1);
        *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
        a1->f0x40_32 = a2->f0x40_32;
    }
    return;
}

void sub_142325bb0(void *a1)
{
    sub_1456f3600(((char *)(a1)) + 24); return;
}

void *sub_142325bc0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a74ce0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void *sub_142325c00(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14226d680(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142325c40(struct class_1461bae50 *a1, uint32_t a2)
{
    struct s_142324bb0_1 *v1;
    void *v2;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ec8b40();
    v1 = (struct s_142324bb0_1 *)sub_14092eba0(sub_140c1a840(), a2);
    sub_142a7ea80(&local_60, ((char *)(sub_142324020(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 448);
    if (v1 != NULL) {
        sub_142324bb0(a1, v1, ((struct s_1400044d0_16 *)(&local_28)));
        v2 = (void *)local_60;
        local_38 = local_28;
        sub_142a7eb00(v2, &local_38, local_58);
        sub_142325cf0(((struct s_140669d40_32 *)(a1->f0x30_64)), &local_50, local_58);
        local_48 = local_50;
        sub_1423246d0(a1, &local_48);
    }
    sub_1456f3600(&local_60);
    return;
}

void sub_142325cf0(struct s_14080b2c0_0 *a1, void *a2, void *a3)
{
    uint64_t local_20;

    sub_1422da840(((struct s_14050c330_0 *)(sub_1423243c0(a1))), ((struct s_140008a30_3 *)(&local_20)));
    *(uint64_u *)a2 = v_fdiv32x4((uint128_t)*(uint64_u *)a3, (uint128_t)local_20);
    return;
}

void sub_142325d30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14686a1d0;
    return;
}
