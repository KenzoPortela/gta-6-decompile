#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/task/ai_14040bf10.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"
#include "americas/src/sub_story/game/task/ai_14040c010.h"
#include "americas/src/sub_story/game/task/ai_14040c5e0.h"
#include "americas/src/sub_story/game/task/ai_14040c600.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_1408e10e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e260.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"
#include "americas/src/sub_story/game/task/ai_140bc7340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141098690.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/audio/audio_141157e90.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/text/text_141543520.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4280.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd7a0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd380.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa71a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6660.h"
#include "americas/src/sub_story/game/system/system_141d67db0.h"
#include "americas/src/sub_story/game/task/ai_141ee5670.h"
#include "americas/src/sub_story/game/task/FleeGoal.h"
#include "americas/src/sub_story/game/task/ai_1434284b0.h"
#include "americas/src/sub_story/game/task/ai_14342ce30.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/renderer/renderer_145299c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14529efc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/streaming/streaming_145415810.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1456b8b70(struct s_1456b8b70_0 *a1, uint8_t a2)
{
    struct s_140637e40_0 *v1;

    if (__builtin_expect(!!((a1->f0x8_8 & 1) == 0), 0)) {
        v1 = (struct s_140637e40_0 *)a1->f0x78_64;
        if (sub_1451a56d0(v1) != 0) {
            sub_140637e40(v1);
            sub_1456b8e60(a1->f0x8_64);
            if (a2 != 0) {
                sub_141157e90(a1->f0x8_64); return;
            }
        }
    }
    return;
}

void sub_1456b8bc0(struct s_1456b8bc0_0 *a1, uint8_t a2)
{
    struct s_1456b8bc0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140437e10_0 *v4;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    if ((uint32_t)sub_1403e8d80(a1) == 4) {
        return;
    }
    if ((uint32_t)sub_1403e9070(a1) == 4) {
        return;
    }
    v1 = (struct s_1456b8bc0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_140329f40(v1, 0xe4401c70) != 0) {
        return;
    }
    if ((uint8_t)sub_140329f40(v1, 0x10b07abf) != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x8b0_32 != v2) {
        a1->f0x8b0_32 = v2;
    }
    v3 = sub_144e6ea40(v1->f0x9c_32);
    if (v3 != 0) {
        v4 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v3)));
        sub_140437e10(v4, 0xd2668e2a, 0);
        local_19 = 255;
        sub_140d454d0(((struct s_14004d4a0_0 *)(v4)), 0xaa461e78, ((uint64_t)(sub_14342df00)), a1, ((uint64_t)(&local_19)));
        if (__builtin_expect(!!(a2 != 0), 0)) {
            local_1a = 255;
            sub_140d454d0(((struct s_14004d4a0_0 *)(v4)), 0x53bb01e, ((uint64_t)(sub_14342e080)), a1, ((uint64_t)(&local_1a)));
        }
        local_1b = 255;
        sub_140d454d0(((struct s_14004d4a0_0 *)(v4)), 0x6bb81a37, ((uint64_t)(sub_14342e240)), a1, ((uint64_t)(&local_1b)));
    }
    a1->f0xa2d_8 = a1->f0xa2d_8 & 0xfe;
    return;
}

int8_t sub_1456b8ce0(struct s_1456b8ce0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0xa2a_8 = a1->f0xa2a_8 | 0x80;
    v1 = sub_1456b8e20(a1, __noarg, a3);
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v1 != v2) {
        sub_1403e9ba0(a1, (uint32_t)v1);
    }
    return (uint32_t)v1 != v2;
}

void sub_1456b8d20(struct class_146404bd0 *a1, void *a2, uint32_t a3)
{
    struct s_1403eabe0_1 *v1;
    struct s_1456b8d20_33 *v2;
    uint32_t v3;
    uint64_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xa2e_8 & 8) != 0) {
        sub_144ecf9b0(); return;
    }
    v1 = (struct s_1403eabe0_1 *)a1->f0x10_64;
    v2 = (struct s_1456b8d20_33 *)sub_140d4a2b0(v1, __noarg, a3);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (uint8_t)sub_1403eabe0(((struct class_1463ca1c0 *)(a1)), v1) != 0 ? (uint32_t)28 : 6;
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), v3);
        a1->f0xa29_8 = a1->f0xa29_8 | 0x40;
    } else {
        sub_1403ed970(a1, ((struct s_140001440_32 *)(sub_144eb3750(v2->f0x9c_32))), v2, 1);
        v4 = sub_1456b8e20(((struct class_1463ca1c0 *)(a1)), __noarg, __noarg);
        if (__builtin_expect(!!((uint32_t)v4 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)), 0)) {
            sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v4);
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if ((uint8_t)sub_1403e77b0(((struct class_1463ca1c0 *)(a1)), f32_to_i64_trunc(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4772)), 0) == 0) {
                sub_1403e5ab0(((struct class_1463ca1c0 *)(a1)));
            }
        }
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1456b8e20(struct s_1456b96d0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)(uint8_t)sub_1456b96d0(a1, __noarg, a3) | 4;
    return v1;
}

void sub_1456b8e40(struct s_1456b8e40_0 *a1, uint8_t a2)
{
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffff7) + ((uint64_t)a2 << 3);
    a1->f0x298_8 = a1->f0x298_8 | 2;
    return;
}

void sub_1456b8e60(uint64_t a1)
{
    struct s_144ec2da0_0 *v1;
    uint8_t local_28[20];

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        sub_144fcf970(v1, ((struct s_142357a50_3 *)(local_28)));
        *(uint64_u *)&local_28[12] = 0;
        sub_1456b8eb0(v1, ((struct s_141d67db0_33 *)(local_28)));
    }
    return;
}

void sub_1456b8eb0(struct s_144ec2da0_0 *a1, struct s_1456b8eb0_1 *a2)
{
    sub_145415720(a1, a2->f0x0_32);
    sub_1456b95f0(a1, a2->f0x8_32);
    sub_145415650(a1, a2->f0xc_32, 0);
    sub_145299b70(a1, a2->f0x10_32, 0);
    sub_145299b00(a1, a2->f0x14_8); return;
}

void sub_1456b8f10(struct class_146404bd0 *a1)
{
    struct s_1456b8f10_33 *v1;
    struct s_1456b8f10_34 *v2;
    struct s_1403797b0_0 *v3;
    struct class_14666b350 *v4;

    sub_1404027f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xa28_64);
    v1 = (struct s_1456b8f10_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_14501bf10(v1) == 0) {
        return;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1456b8f10_34 *)v1->f0x898_64;
    }
    v3 = (struct s_1403797b0_0 *)sub_144fe39f0(v2->f0x9c_32);
    if (v3 != NULL) {
        sub_1456b8b70(v3, 1);
        sub_1403797b0(v3);
    }
    v4 = (struct class_14666b350 *)sub_14130ca10();
    if (v4 != NULL) {
        ((struct class_14666b350 *)(v4))->ctor(v2, 2, 0);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0); return;
}

void sub_1456b8fd0(struct class_146404bd0 *a1)
{
    struct s_1456b8fd0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1456b8fd0_33 *v4;
    struct s_14529f360_0 *v5;
    void *v6;
    uint8_t local_140[144];
    uint8_t local_b0[144];

    a1->f0xb50_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_1456b8fd0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0xb60_32 != 0) {
        v2 = ((uint64_t)(sub_1452da260(v1)));
        if (v2 != 0) {
            sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v2))))), ((char *)((void *)a1)) + 2912);
        }
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1456b8fd0_33 *)sub_14040c5e0(v3);
    v5 = (struct s_14529f360_0 *)sub_144dd79f0(v3);
    if (__builtin_expect(!!(v4 == NULL || v5 == NULL), 0)) {
        return;
    }
    v6 = ((char *)((void *)v4)) + 2056;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(v6)));
    if (__builtin_expect(!!((uint8_t)sub_140d49890(v5, ((struct class_1461bf888 *)(local_b0))) == 0), 0)) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_140))->ctor(((struct class_1461bf888 *)(v6)));
        sub_1419f18e0(v5, ((struct class_1461bf888 *)(local_140)));
    }
    if (v4->f0x848_32 != -1) {
        v4->f0x848_32 = 0xffffffff;
    }
    return;
}

void sub_1456b90c0(struct class_146404bd0 *a1)
{
    struct s_1456b90c0_32 *v1;
    struct s_1456b90c0_33 *v2;
    struct s_1456b90c0_34 *v3;
    void *v4;
    struct s_1456b90c0_35 *v5;
    uint128_t v6, v10;
    uint32_t v7, v9, v11;
    struct s_140bc7340_0 *v8;
    uint64_t v12, v13;
    struct s_1456b90c0_36 *v14;
    uint128_t local_578;
    uint128_t local_568;
    uint64_t local_558;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (0.0f >= a1->f0xd4_f32) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_1456b90c0_32 *)a1->f0x10_64;
    v2 = (struct s_1456b90c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14501bf10(v2) != 0) {
            if ((v2->f0x10_8 & 0x20) != 0) {
                v3 = (struct s_1456b90c0_34 *)v2->f0x898_64;
                if (v3 != NULL) {
                    v4 = (void *)sub_1403f0600(((struct class_1463ca1c0 *)(a1)), v1, v3);
                    v5 = (struct s_1456b90c0_35 *)VCALL(v4, 5)(v4);
                    if (v5 != NULL) {
                        local_578 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                        sub_144dc3790(&local_578, &local_568);
                        v6 = v_fsub32x4(local_568, *(uint128_u *)(((char *)((void *)a1)) + 2320));
                        if (__builtin_expect(!!(a1->f0xd4_f32 > v5->f0x8_f32 + 0.1f), 0)) {
                            if ((uint8_t)sub_1403ef2b0(((struct class_1463ca1c0 *)(a1)), v3) != 0) goto L_b17;
                        }
                        v7 = *(uint32_u *)&g_14abbef40;
                        if (a1->f0xac4_32 == 0) {
                            sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_558)), v3);
                            v8 = (struct s_140bc7340_0 *)local_558;
                            if (v8 != NULL) {
                                v9 = (uint32_t)sub_140bc7340(v8);
                                if ((uint8_t)sub_14033e5b0(v8, 30) != 0 || (v9 - 1 <= 0xfffffffd && v9 > a1->f0xac0_32)) {
                                    v10 = v_fmul32x4(v6, v6);
                                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 4.0f)), 1)) {
                                        v11 = 0;
                                    } else {
                                        v12 = *(uint64_u *)&g_146df5b88;
                                        v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                                        *(uint64_u *)&g_146df5b88 = v13;
                                        v11 = f32_to_i64_trunc((float)(int32_t)((uint32_t)v13 & 0x7fff) * 0.015259255f);
                                    }
                                    a1->f0xac4_32 = v11 + v7;
                                }
                            }
                        }
                        v14 = (struct s_1456b90c0_36 *)sub_144fe39f0(v3->f0x9c_32);
                        if (v14 != NULL) {
                            if (sub_14529f160(((struct s_140003340_34 *)(v14->f0x90_64))) != 0 && a1->f0xac4_32 - 1 >= v7) {
                                sub_144ecf9b0();
                                return;
                            }
                        }
                        a1->f0xac0_32 = 0;
                    }
                }
            }
        }
    }
L_b17:
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1);
    sub_144ecf9b0();
    return;
}

void sub_1456b92c0(struct class_146404bd0 *a1)
{
    struct s_1456b92c0_32 *v1;
    int32_t v2;
    struct s_1456b92c0_33 *v3;
    struct s_1456b92c0_34 *v4;
    uint8_t v5;
    uint64_t v6;
    uint8_t local_19;

    v1 = (struct s_1456b92c0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (sub_144e58980(v2) == 0) {
        v3 = (struct s_1456b92c0_33 *)sub_145238d70(v2);
        if (__builtin_expect(!!(v3->f0x58_32 != -1 && v3->f0x5c_32 != 0xffff), 0)) {
            if ((v3->f0x74_8 & 8) != 0) {
                v4 = (struct s_1456b92c0_34 *)sub_140d4a300(v1);
                if (v4 != NULL) {
                    v5 = v4->f0x424_8;
                    if ((uint8_t)sub_1410ec3c0((uint16_t)v4->f0x1a4_32, ((uint64_t)v2 & 0xffffffffffffff00) | v5) == 0) {
                        if ((((v5 >> 1) | ~v5) & 1) == 0) {
                            v4->f0x44c_8 = 1;
                            v4->f0x424_8 = v5 & 0xfc;
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_1403e8d80(((struct class_1463ca1c0 *)(a1))) < 2), 0)) {
        a1->f0xb24_32 = *(uint32_u *)&g_14abbef40 + 0x3a98;
    }
    sub_140403080(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    local_19 = 0;
    v6 = sub_1456ba090(a1, &local_19);
    sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v6);
    a1->f0xa2e_8 = a1->f0xa2e_8 | 1;
    a1->f0xb73_8 = a1->f0xb73_8 & 0xfd;
    if (local_19 == 1) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    return;
}

void sub_1456b93c0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 7);
    for (;;) {
        v3 = ((char *)(a2)) + 137;
        v4 = *(uint8_t *)v3;
        if ((v4 & 1) != 0) break;
        if (v2 == 144) {
            return;
        }
        a2 = ((char *)(a2)) + 144;
        v2 = v2 - 144;
    }
    *(uint8_t *)v3 = v4 | 2;
    return;
}

int8_t sub_1456b9400(struct class_146404bd0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1456b9440(a1->f0xaa0_32);
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v1 != v2) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), (uint32_t)v1);
    }
    return (uint32_t)v1 != v2;
}

int32_t sub_1456b9440(uint32_t a1)
{
    return (uint32_t)(a1 - 121 < 2) + 11;
}

void sub_1456b9450(struct class_146404bd0 *a1)
{
    struct s_1456b9450_32 *v1;
    struct s_1456b9450_33 *v2;
    struct s_1403ef060_1 *v3;
    uint64_t v4, v6;
    void *v5;
    uint8_t v7, v8;
    uint128_t v9, v10, v11;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1456b9450_32 *)a1->f0x10_64;
    v2 = (struct s_1456b9450_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14501bf10(v2) == 0), 1)) {
        sub_144ecf9b0(); return;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_1403ef060_1 *)v2->f0x898_64;
    }
    sub_140408270(a1, v3);
    v4 = sub_144f3aef0(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)(v4 + 16);
        v6 = sub_1450e52e0(v5, 159);
        v7 = (uint32_t)sub_1450e52e0(v5, 161) != 0;
        v8 = (uint32_t)v6 != 0;
    } else {
        v7 = 0;
        v8 = 0;
    }
    if ((uint8_t)sub_1403e6c00(v1, __noarg, __noarg) != 0) {
        v9 = 0x40c00000;
    } else if ((v7 | v8) != 0) {
        v9 = 0x3e4ccccd;
    } else if ((uint8_t)sub_1403e7de0(a1->f0x328_32, v3) != 0) {
        v9 = 0x3e4ccccd;
    } else if ((uint8_t)sub_1403ef060(v1, v3) != 0) {
        v9 = 0x3e4ccccd;
    } else {
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v10 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 848));
        v11 = v_fmul32x4(v10, v10);
        v9 = insert128(0x3fa66666, as_u32(f32_fma(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), 0.00041666668f, -0.041666668f), 0.0f), 1.0f), 1.3f, 0.2f)), 0, 32);
    }
    a1->f0xa50_32 = (uint32_t)sub_1451e9e50(v1->f0xf8_16, 0.0f, v9, 0x38a80ee4);
    sub_144ecf9b0(); return;
}

void sub_1456b95f0(struct s_1456b95f0_0 *a1, float a2)
{
    bool v1, v3;
    float v2, v5, v7;
    struct s_1456b95f0_32 *v4;
    uint64_t v6;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = f32_unordered(a2, 0.0f);
    if (!f32_lessgreater(a2, 0.0f) && !v1) {
        v2 = as_f32((uint32_t)sub_144fcfa10(a1));
        v3 = f32_unordered(v2, 0.0f);
        if (!f32_lessgreater(v2, 0.0f) && !v3) {
            v4 = (struct s_1456b95f0_32 *)sub_145299c40(a1->f0x5c_32, ((void *)(a1->f0x60_64)), 0xcf46bc1a00000000);
            if (v4 == NULL) {
                return;
            }
            v5 = as_f32((uint32_t)sub_144ec2d90(v4->f0x0_32, v4->f0x4_32));
            if (__builtin_expect(!!(v5 == 0.0f), 0)) {
                return;
            }
        }
    }
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    v7 = as_f32((uint32_t)sub_145415810(*(uint32_u *)(v6 + 156), *(uint8_t *)(v6 + 250))) * a2;
    *(uint32_u *)local_60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_60)), v7);
    local_58 = *(uint64_u *)local_60;
    sub_145299a50(a1, 0xcf46bc1a00000000, &local_58, 0, 0);
    return;
}

int8_t sub_1456b96d0(struct s_1456b96d0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1456b96d0_32 *v1;
    struct s_1456b96d0_33 *v2;
    uint128_t v3, v4, v12, v13, v16, v17;
    float v5, v6, v14, v15, v18;
    uint32_t v7, v10, v11, v19, v22;
    uint64_t v8, v20, v23, v24;
    void *v9, *v25;
    struct s_1456b96d0_34 *v21;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1456b96d0_32 *)a1->f0x10_64;
    v2 = (struct s_1456b96d0_33 *)sub_140d4a2b0(v1, __noarg, a3);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xaa0_32 != 96), 1)) {
        sub_144fe3470(&local_78, v2, 0);
        v3 = local_78;
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (!(2.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))))) {
            if (__builtin_expect(!!((uint8_t)(v2->f0xfa_8 - 9) > 2), 0)) {
                return 1;
            }
        }
    }
    v7 = a1->f0xaa0_32 - 4;
    if (__builtin_expect(!!(((v7 < 120) & ((uint64_t)v7 - 92 < 8)) != 0), 0)) {
        return 0;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        v8 = sub_144f3aef0(v1->f0x9c_32);
        if (__builtin_expect(!!(v8 != 0), 0)) {
            v9 = (void *)(v8 + 16);
            v10 = (uint32_t)sub_1450e52e0(v9, 159);
            v11 = (uint32_t)sub_1450e52e0(v9, 161);
        } else {
            v10 = 0;
            v11 = 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_1403e6c00(v1, __noarg, __noarg) != 0), 0)) {
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_68, &local_78);
            v12 = v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)a1)) + 848));
            v13 = v_fmul32x4(v12, v12);
            v14 = f32_max_x86(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), 0.029411765f, -0.05882353f), 0.0f);
            v15 = f32_fma(-f32_min_x86(v14, 1.0f), 2.0f, 2.0f);
        } else if ((v10 | v11) != 0) {
            v15 = 0.0f;
        } else if ((uint8_t)sub_1403e7de0(a1->f0x328_32, v2) != 0) {
            v15 = 0.0f;
        } else if ((uint8_t)sub_1403ef060(v1, v2) != 0) {
            v15 = 0.0f;
        } else {
            local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_58, &local_78);
            v16 = v_fsub32x4(local_78, *(uint128_u *)(((char *)((void *)a1)) + 848));
            v17 = v_fmul32x4(v16, v16);
            v18 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) * 0.0025f, 0.0f);
            v15 = f32_fma(-f32_min_x86(v18, 1.0f), 2.0f, 2.0f);
        }
        if (a1->f0xd4_f32 > a1->f0xa50_f32 - v15) {
            return 0;
        }
    }
    v19 = ((v1->f0xe8_32 >> 18) & 0xf) - 1;
    if (v19 > 4) {
        v20 = v19;
        return 1;
    }
    v21 = (struct s_1456b96d0_34 *)sub_144eb3780(v2->f0x9c_32);
    if (v21 == NULL) {
        return 0;
    }
    v22 = (uint32_t)sub_144db6280(v21->f0x8_64);
    if (v22 == 0) {
        v23 = 0;
        v24 = 0;
    } else {
        v25 = ((char *)((void *)v21)) + 64;
        v23 = ((uint64_t)(sub_144db6390(v25, 0)));
        if (v22 < 2) {
            v24 = 0;
        } else {
            v24 = ((uint64_t)(sub_144db6390(v25, 1)));
        }
    }
    if ((uint64_t)v1 != v23 && (uint64_t)v1 != v24) {
        v20 = sub_1456b99c0();
        if ((int32_t)v20 > 1) {
            return 1;
        }
    }
    v20 = v2->f0x20_64;
    if (v20 != 0 && (*(int8_t *)(v20 + 1044) < 0 || (*(uint8_t *)(v20 + 1033) & 1) != 0)) {
        return 0;
    }
    return 1;
}

int32_t sub_1456b99c0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    struct s_1456b99c0_32 *v3;
    uint64_t v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148761620)));
    v1 = *(uint32_u *)&g_1487615fc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148761620)));
        return v2;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = 0;
    v2 = v1;
    for (;;) {
        v5 = ((uint64_t)v4 << 2) + (uint64_t)g_148761600;
        v6 = *(uint32_u *)v5;
        if (v6 != 0x1ffff) {
            v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v3->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v3->f0x0_64 != 0) goto L_b7;
            }
        }
        v8 = v2 - 1;
        if (v8 != v4) {
            *(uint32_u *)v5 = *(uint32_u *)(g_148761600 + ((uint64_t)v8 << 2));
        }
        *(uint32_u *)&g_1487615fc = v8;
        v4 = v4 - 1;
        v2 = v8;
    L_b7:
        v9 = v4 + 1;
        if (v9 >= v2) break;
        v4 = v9;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148761620)));
    return v2;
}

int8_t sub_1456b9a70(struct s_1456b9a70_0 *a1)
{
    struct s_1456b9a70_33 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((a1->f0x394_8 & 2) == 0), 1)) {
        v1 = (struct s_1456b9a70_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v1 != NULL) {
            v2 = sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4);
            if ((uint8_t)v2 == 0) {
                return (a1->f0x396_8 ^ 1) & 1;
            }
        }
    }
    return 0 & 1;
}

void sub_1456b9ac0(struct class_146404bd0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1456b9ac0_32 *v2;
    void *v5;
    struct s_1403797b0_0 *v6;

    a1->f0xa28_64 = (a1->f0xa28_64 & 0xfdfbffffffffffff) | 0x4000000000000;
    v1 = a1->f0x9ec_32;
    if (v1 == 0x1ffff) {
        a1->f0x9ec_32 = 0x1ffff;
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        a1->f0x9ec_32 = 0x1ffff;
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_1403797b0_0 *)sub_144fe39f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_1403797b0(v6);
            }
        }
    }
    a1->f0x9ec_32 = 0x1ffff;
    return;
}

void sub_1456b9b60(struct class_146404bd0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_1456b9b60_33 *v4;
    struct s_1456b9b60_34 *v6;
    struct s_140acef20_0 *v7;
    struct s_1456b9b60_35 *v8;
    uint8_t local_3c[4];
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1456ba270(a1);
    a1->f0xaa0_32 = 0;
    a1->f0xa2b_8 = a1->f0xa2b_8 | 0x80;
    v1 = a1->f0xa30_64 & 0xffffffffffff7fff;
    a1->f0xa30_64 = v1;
    if ((a1->f0xc0_8 & 4) == 0) {
        sub_1403e66e0(((struct class_1463ca1c0 *)(a1)));
        v1 = a1->f0xa30_64;
    }
    a1->f0xa30_64 = v1 & 0xfffffffffffbffff;
    sub_14145ef00(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 2016)), 0);
    v2 = a1->f0x10_64 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1456b9b60_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (struct s_1456b9b60_34 *)v4->f0x8a8_64;
        if (v6 == NULL) {
            v5 = v3;
        } else if ((uint8_t)sub_140b7e260(v6) != 0) {
            v5 = v3;
        } else {
            local_38 = *(uint128_t *)(((char *)((void *)v6)) + 112);
            sub_144dc3790(&local_38, local_28);
            if (__builtin_expect(!!((uint8_t)sub_14014cc50(local_28, local_3c, 1) != 0), 0)) {
                v7 = (struct s_140acef20_0 *)sub_144f855e0(v6->f0x9c_32);
                if (v7 != NULL) {
                    sub_140acef10(v7, 1);
                }
            }
            v5 = *(uint32_u *)v2;
        }
    }
    v8 = (struct s_1456b9b60_35 *)sub_144e63d10(v5);
    if (v8 != NULL) {
        v8->f0x234_8 = v8->f0x234_8 & 0xf7;
    }
    sub_144ecf9b0(); return;
}

void *sub_1456b9c70(struct class_146404bd0 *a1, uint32_t a2)
{
    struct s_1456b9c70_33 *v1;
    uint32_t v2;
    struct s_1456b9c70_34 *v3;
    uint64_t v4, v5;
    uint16_t v6;
    void *v7;
    uint64_t local_a0;
    uint8_t local_94[28];
    uint8_t local_78[48];

    v1 = (struct s_1456b9c70_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1456b9c70_34 *)sub_144dd7540(v2);
    v4 = ((uint64_t)(sub_1451cada0(v2)));
    v5 = ((uint64_t)(sub_1450e1520(v2)));
    if (__builtin_expect(!!(v4 != 0 && v5 != 0), 0)) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v6 = v3->f0x10_32;
            if ((((uint8_t)v6 & 0x20) != 0 && v3->f0x898_64 != 0) || ((v6 >> 11) & 1 && v3->f0x8e8_64 != 0)) {
                *(uint64_u *)local_78 = 0x300000002;
                *(uint8_t *)&local_78[12] = 0;
                *(uint32_u *)&local_78[8] = 0;
                *(uint16_u *)&local_78[13] = 257;
                *(uint32_u *)&local_78[15] = 0;
                *(uint16_u *)&local_78[19] = 0;
                *(uint128_u *)&local_78[24] = 0;
                *(uint64_u *)&local_78[40] = 0;
                sub_141463af0(((void *)(v5 + 16)), 1, ((struct s_1405332f0_3 *)(local_78)));
                goto L_b12;
            }
        }
        if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 0, 0)))) != 4) {
            *(uint32_u *)local_94 = 0;
            *(uint128_u *)&local_94[5] = 0;
            *(uint8_t *)&local_94[21] = 1;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint64_u *)local_78 = 0x300000002;
            *(uint32_u *)&local_94[24] = 1;
            *(uint8_t *)&local_94[4] = 0;
            *(uint8_t *)&local_94[12] = 1;
            *(uint16_u *)&local_94[18] = 257;
            *(uint32_u *)&local_78[8] = 0;
            *(uint8_t *)&local_78[12] = 0;
            *(uint16_u *)&local_78[13] = 257;
            *(uint32_u *)&local_78[15] = 0;
            *(uint16_u *)&local_78[19] = 0;
            *(uint128_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[40] = 0;
            sub_1416fc6a0(((struct s_140407090_0 *)(v4 + 5136)), ((struct s_140532b80_3 *)(local_78)), ((struct s_14014ede0_33 *)(local_94)), 0);
        }
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
    L_b12:
        if ((v3->f0x10_8 & 0x20) != 0 && v3->f0x898_64 != 0) {
            v7 = (void *)sub_14130ca10();
            if (v7 == NULL) {
                sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), ((struct class_1462e6510 *)(v1)));
                return v7;
            }
            local_a0 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_a0 = 0;
            }
            ((struct class_14666a240 *)((struct class_14666a240 *)v7))->ctor(2, 0xd31265f2, ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 768)), 0x3f800000, 0xbf800000, ((uint64_t)(&local_a0)));
            sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), ((struct class_1462e6510 *)(v1)));
            return v7;
        }
    }
    v7 = (void *)sub_14130ca10();
    ((struct class_14665b220 *)((struct class_14665b220 *)v7))->ctor(1.5f, 24);
    *(uint32_u *)(((char *)(v7)) + 448) = a1->f0xa9c_32;
    *(uint32_u *)(((char *)(v7)) + 452) = a2;
    *(uint32_u *)(((char *)(v7)) + 456) = 7;
    a1->f0xa9c_32 = 0;
    sub_140ba85b0(((struct s_140ba85b0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), ((struct class_1462e6510 *)(v1)));
    return v7;
}

struct class_14665b220 *class_14665b220::ctor(float a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_14665b220_vtbl *)((void *)&g_14665b220));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    this->f0x180_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 368) = 0;
    this->f0x184_32 = as_u32(a2);
    this->f0x188_32 = 0;
    this->f0x18c_8 = 0;
    this->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 424) = 0;
    this->f0x1b8_8 = a3;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 448) = 0;
    this->f0x1d0_64 = 0;
    this->f0x1f0_32 = as_u32(a2);
    this->f0x1f4_64 = 0xbf800000;
    this->f0x1fc_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x156;
    if ((*(uint8_t *)&g_14a95503a & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955038, 0x400000);
    }
    if ((*(uint8_t *)&g_14a9550ba & 0x40) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550b8, 0x400000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

int32_t sub_1456ba090(struct class_146404bd0 *a1, void *a2)
{
    int32_t v1;
    struct s_1456ba090_33 *v2;
    uint32_t v3, v4, v6, v7, v8, v13;
    struct s_1456ba090_32 *v5;
    void *v9, *v11;
    uint64_t v10, v12;
    uint8_t local_28[16];

    *(uint8_t *)a2 = 0;
    v1 = (int32_t)a1->f0xd0_32 >> 25;
    if (__builtin_expect(!!(v1 > 12), 0)) {
        if (__builtin_expect(!!(v1 == 13), 0)) {
            v2 = (struct s_1456ba090_33 *)a1->f0x20_64;
            if (((v2 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                return 1;
            }
            v3 = v2->f0xd0_32;
            if ((v3 & 0x7ff) == 366) {
                if (((((v3 & 0x1fc0000) == 0x1c0000) | v2->f0xca_8) & 1) == 0) {
                    if ((uint32_t)sub_143443e20(v2) == 7) {
                        return 1;
                    }
                    *(uint8_t *)a2 = 1;
                    return 13;
                }
            }
        } else {
            if (__builtin_expect(!!(v1 == 28), 0)) {
                if ((uint8_t)sub_1403eabe0(((struct class_1463ca1c0 *)(a1)), ((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                    return 1;
                }
                *(uint8_t *)a2 = 1;
                return 28;
            }
            if (__builtin_expect(!!((uint32_t)(v1 - 19) > 3), 1)) {
                return 1;
            }
            v4 = a1->f0x510_32;
            if (v4 == 0x1ffff) {
                return 1;
            }
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((v4 ^ v7) > 0x1ffff) {
                return 1;
            }
            v8 = v5->f0x30_32;
            if ((v7 & v8) != v8) {
                return 1;
            }
            v9 = (void *)v5->f0x0_64;
            if (v9 == NULL) {
                return 1;
            }
            v10 = v6 * v5->f0x8_32;
            *(uint32_u *)local_28 = 0;
            *(uint64_u *)&local_28[8] = 0;
            v11 = ((char *)(v9)) + v10;
            sub_1453b7790(((struct s_14075cca0_32 *)(local_28)));
            if ((uint8_t)sub_144f618c0(((struct s_140090fb0_0 *)(v11)), 1) != 0) {
                v12 = sub_1453b78a0(((struct s_140090fb0_0 *)(v11)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 64);
                a1->f0x526_8 = (a1->f0x526_8 & 0xfb) | (uint8_t)(v12 << 2);
                if ((uint8_t)v12 != 0) {
                    while (*(uint32_u *)local_28 != 0) {
                        sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
                    }
                    return v1;
                }
            }
            while (*(uint32_u *)local_28 != 0) {
                sub_1453b77c0(((struct s_14075cca0_32 *)(local_28)));
            }
        }
        v13 = 1;
    } else if (v1 != 6) {
        v13 = 1;
    } else {
        *(uint8_t *)a2 = 1;
        v13 = 6;
    }
    return v13;
}

void sub_1456ba270(struct class_146404bd0 *a1)
{
    uint32_t v1, v5, v8, v9, v10;
    struct s_1403e5c80_0 *v2;
    uint64_t v3, v4, v6;
    struct s_1456ba270_32 *v7;
    struct s_1456ba270_33 *v11;
    float v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148761620)));
    v1 = *(uint32_u *)&g_1487615fc;
    v2 = (struct s_1403e5c80_0 *)a1->f0x10_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = (v3 << 2) + (uint64_t)g_148761600;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v8 = v5 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) {
                    v6 = 0;
                } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v6 = 0;
                } else {
                    v6 = v8 * v7->f0x8_32 + v7->f0x0_64;
                }
            }
            if ((uint64_t)v2 != v6) goto continue_1456ba38a;
            v10 = v1 - 1;
            if (v10 != (uint32_t)v3) {
                *(uint32_u *)v4 = *(uint32_u *)(g_148761600 + ((uint64_t)v10 << 2));
            }
            *(uint32_u *)&g_1487615fc = v10;
            goto L_b10;
        continue_1456ba38a:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
L_b10:
    if (__builtin_expect(!!((uint8_t)sub_1403e5c80(v2) != 0), 0)) {
        v11 = ((struct s_140088f00_0 *)(((char *)((void *)a1)) + 2600));
    } else {
        v12 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(*(float_u *)sub_1403e9460(a1) < 0.33f) & 0x3dcccccd));
        if (__builtin_expect(!!(!(v12 > as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)))), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148761620))); return;
        }
        a1->f0xa2d_8 = a1->f0xa2d_8 | 0x10;
        v11 = ((struct s_140088f00_0 *)(((char *)((void *)a1)) + 2600));
        sub_1456b8bc0(((struct class_1463ca1c0 *)(a1)), 1);
    }
    v11->f0x4_8 = v11->f0x4_8 | 0x10;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148761620))); return;
}

int8_t sub_1456ba3c0(struct s_1456ba3c0_0 *a1, void *a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32;
    void *v15;
    uint64_t v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, &local_68);
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = local_68;
    } else {
        sub_144e40a00(v1, &local_48);
        v2 = v_fmuladd32x4(local_48, u128(0x3fc000003fc00000, 0x3fc000003fc00000), local_68);
    }
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8) & v_fmul32x4(rsqrtps(v8), v5), v4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v15 = (void *)a1->f0x20_64;
        v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v2));
        v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v19 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v4), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v22, 0, 2, 4, 6), v_shuffle32x4(v24, v22, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
        v27 = *(uint128_t *)(((char *)(v15)) + 64);
        v28 = *(uint128_t *)(((char *)(v15)) + 48);
        v29 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v28, v27), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v27, v28), v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x45afc80045afc800, 0x45afc80045afc800), v32) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return (v_fcmp_uge32x4(v32, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
        }
    }
    return 0;
}

void sub_1456ba5f0(struct class_146404bd0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    struct s_1456ba5f0_32 *v1;
    bool v2;
    struct s_1456ba5f0_35 *v3;
    uint32_t v4, v10, v12, v13;
    struct s_1456ba5f0_37 *v5;
    uint16_t v6, v34;
    uint128_t v7, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    struct s_1434284b0_0 *v8;
    void *v9, *v16;
    struct s_1456ba5f0_38 *v11;
    uint8_t v14;
    struct s_14529f360_0 *v15;
    struct s_1456ba5f0_34 *v17;
    uint64_t v18;
    float v19, v20, v32, v33;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v36;
    uint128_t local_928;
    uint128_t local_918;
    uint64_t local_908;
    uint8_t local_8b8[32];
    uint8_t local_898[816];
    uint64_t local_558;
    uint8_t local_550[204];
    uint8_t local_478[144];
    uint128_t local_3e8;

    v1 = (struct s_1456ba5f0_32 *)a1->f0x10_64;
    v2 = (uint8_t)sub_140401ea0(((struct class_1463ca1c0 *)(a1)), v1, a3) != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (struct s_1456ba5f0_35 *)sub_144e59150(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = *(uint32_u *)(((char *)(sub_144ef6450(v3->f0x15c_16))) + 28);
            v5 = (struct s_1456ba5f0_37 *)sub_140d4ef90(v4);
            if (v5 != NULL) {
                v6 = v1->f0xf8_16;
                v7 = sub_1451e9e50(v6, v5->f0x8_32, v5->f0xc_32, 0x4d5198f9);
                if (!(as_f32((uint32_t)v7) >= as_f32((uint32_t)sub_1451e9e50(v6, 0.0f, 1.0f, 0x6566ee00)))) {
                    rbp = v6;
                } else {
                    v8 = (struct s_1434284b0_0 *)sub_140d4a300(((struct s_1400016d0_33 *)(a1->f0x10_64)));
                    if (v8 != NULL) {
                        a1->f0xa29_8 = a1->f0xa29_8 | 0x44;
                        sub_1434284b0(v8);
                        a1->f0xa30_8 = a1->f0xa30_8 | 1;
                        return;
                    }
                    rbp = v6;
                }
            }
        }
    }
    sub_1456bab40(a1);
    v9 = ((char *)((void *)a1)) + 1248;
    a1->f0x508_64 = (uint64_t)v1;
    sub_14040c010(((struct s_140406bd0_0 *)(v9)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v10 = a1->f0x510_32;
    if (__builtin_expect(!!(v10 != 0x1ffff), 0)) {
        v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
        if ((v10 ^ v12) <= 0x1ffff) {
            v13 = v11->f0x30_32;
            if ((v12 & v13) == v13 && v11->f0x0_64 != 0 && (a1->f0x526_8 & 2) != 0) goto L_b5;
        }
    }
    if (a1->f0x500_64 == 0 || (a1->f0x527_8 & 0x10) == 0) {
        if ((a1->f0x526_8 & 1) == 0 || (a1->f0x527_8 & 8) == 0) {
            return;
        }
    }
L_b5:
    v14 = 1;
    sub_1403e9c10(a1, 1);
    v15 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    v16 = ((char *)((void *)a1)) + 2408;
    local_918 = *(uint128_t *)v9;
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_908))->ctor(((struct s_140007b80_0 *)(v16)), &local_918);
    sub_14040bfb0(((struct s_14040bfb0_0 *)(local_8b8)), ((struct s_14040bfb0_1 *)(v16)));
    *(uint32_u *)&local_898[644] = 0x3e800000;
    *(ptr_u *)&local_898[808] = (void *)sub_1411edf10;
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        v14 = (uint8_t)sub_144e72530(v1->f0x9c_32);
    }
    *(uint8_t *)&local_898[652] = v14;
    *(uint8_t *)&local_550[33] = *(uint8_t *)&local_550[33] | 1;
    *(uint32_u *)&local_550[200] = 0x41a00000;
    v17 = (struct s_1456ba5f0_34 *)sub_140d48a30(a1->f0x224_32);
    v18 = ((uint64_t)(((struct class_1466315c0 *)((struct class_1466315c0 *)a1))->vf27()));
    v19 = v17->f0x1c_f32;
    v20 = f32_fma(v17->f0x20_f32 - v19, *(float_u *)v18, v19);
    if (180.0f > v20) {
        v21 = *(uint128_t *)v9;
        v22 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 848), v21);
        v23 = v_shuffle32x4(v22, v22, 1, 1, 3, 3);
        v24 = atan2f(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v23);
        if (v20 > 0.0f) {
            local_928 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_928, &local_3e8);
            v25 = v_fsub32x4(v21, local_3e8);
            v26 = v_fmul32x4(v25, v25);
            if (0.0001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                v27 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
            }
            v32 = f32_fma(as_f32((uint32_t)v25), as_f32((uint32_t)v23), -(as_f32((uint32_t)v22) * as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3))));
            v33 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v23, (uint32_t)-(int32_t)(v32 == 0.0f), 0, 32) & 0x3f800000)), v20 * 0.017453292f, as_f32((uint32_t)v24));
            v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33 + 3.1415927f), (uint128_t)as_u32(v33), (uint128_t)as_u32(v33 + 6.2831855f)), (uint128_t)as_u32(v33 + -6.2831855f));
        }
        sub_14040bf10(((struct s_14040bf10_0 *)(&local_908)), v24);
    }
    if (v2) {
        sub_140402630(((struct s_1401bd0b0_0 *)(local_898)), 0, 0);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_898)), 1, 0);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_898)), 3, 0);
        sub_140402630(((struct s_1401bd0b0_0 *)(local_898)), 24, 1);
        *(uint8_t *)&local_550[32] = *(uint8_t *)&local_550[32] | 0x20;
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3e8))->ctor(((struct s_1403f7a80_1 *)(&local_908)));
    sub_140f20540(v15, ((struct class_1461bf888 *)(local_478)), ((struct class_14641c458 *)(&local_3e8)));
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_478)));
    ((struct class_14641c458 *)((struct class_14641c458 *)&local_3e8))->dtor();
    local_908 = (uint64_t)&g_1466e1680;
    v34 = *(uint16_u *)&local_550[18];
    if (v34 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_550[8])), v34);
    }
    v35 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_550));
    if (v35 != NULL) {
        sub_1450cb0e0(v35, local_550);
    }
    *(uint64_u *)local_550 = 0;
    v36 = (struct s_1450cb0e0_0 *)local_558;
    if (v36 != NULL) {
        sub_1450cb0e0(v36, &local_558);
    }
    return;
}

void sub_1456bab40(struct class_146404bd0 *a1)
{
    struct s_1456bab40_32 *v1;

    v1 = (struct s_1456bab40_32 *)a1->f0x8d8_64;
    if (v1 == NULL) {
        v1 = (struct s_1456bab40_32 *)sub_144f97130(80);
        if (v1 != NULL) {
            sub_145071840(((struct s_1400ff690_0 *)(v1)));
            v1->f0x40_64 = 0xffffffff6a15d418;
        }
        a1->f0x8d8_64 = (uint64_t)v1;
    }
    v1->f0xd_64 = a1->f0x30d_64;
    *(uint128_t *)v1 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 792)));
    v1->f0x30_64 = a1->f0x330_64;
    sub_1456babd0(((struct s_1418fd380_0 *)(a1->f0x8d8_64)), ((struct s_1400016d0_33 *)(a1->f0x10_64))); return;
}

void sub_1456babd0(struct s_1456babd0_0 *a1, struct s_1456babd0_1 *a2)
{
    struct s_1456babd0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_b8[132];

    v1 = (struct s_1456babd0_32 *)sub_140c5ad30(a2->f0x9c_32, a1->f0x44_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        v1->f0x68_32 = v2;
        v1->f0x6c_32 = v2;
        v1->f0x64_32 = 0xffffffff;
    } else {
        sub_140afa170(((struct s_140afa170_0 *)(local_b8)), ((char *)((void *)a1)) + 64, 9, ((struct s_14048a690_39 *)(a1)), 0);
        sub_140afa120(a2->f0x9c_32, ((char *)((void *)a1)) + 68, ((struct s_14007cb10_16 *)(local_b8)));
        if (__builtin_expect(!!(*(uint16_u *)&local_b8[130] != 0), 0)) {
            v3 = *(uint64_u *)&local_b8[120];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
    }
    return;
}

void sub_1456bac70(struct class_146404bd0 *a1)
{
    struct s_1456bac70_33 *v1;
    struct s_145224ba0_1 *v2;
    struct s_14529f360_0 *v3;
    void *v4;
    uint64_t v5, v6, v9;
    struct class_14665a9a0 *v7;
    uint128_t v8;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[25];
    uint8_t local_618[120];
    uint8_t local_568[144];
    uint8_t local_4d8[320];
    uint8_t local_398[28];

    a1->f0xa30_64 = a1->f0xa30_64 & 0xfffffffffbbfffff;
    a1->f0xb5c_32 = 0;
    v1 = (struct s_1456bac70_33 *)a1->f0x10_64;
    v2 = (struct s_145224ba0_1 *)sub_14041e240(a1->f0x328_32);
    if (v2 == NULL) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v3 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 == NULL) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v4 = (void *)sub_1452da260(v1);
    if (v4 == NULL) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    v5 = ((uint64_t)(sub_14166aa10(v1)));
    if (v5 == 0) {
        sub_1403e9ba0(((struct class_1463ca1c0 *)(a1)), 1); return;
    }
    sub_140a42ae0(v1, ((struct class_1463fa7c0 *)(a1)));
    sub_141508900(((struct s_140876f40_0 *)(sub_145451dc0(v4))), 59, 5, ((char *)((void *)a1)) + 2912, 0);
    sub_1412f7050(((struct s_1404c2bb0_0 *)(((char *)(v4)) + 6016)));
    sub_1456baff0(((struct s_1456baff0_0 *)(local_618)), v2);
    *(uint8_t *)&local_618[96] = *(uint8_t *)&local_618[96] | 7;
    *(uint32_u *)&local_618[64] = 3;
    if (__builtin_expect(!!((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v1, 1, 0)))) == 4), 0)) {
        v6 = 0;
    } else {
        *(uint32_u *)local_398 = 0;
        *(uint128_u *)&local_398[5] = 0;
        *(uint8_t *)&local_398[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_398[24] = 1;
        *(uint8_t *)&local_398[4] = 0;
        *(uint8_t *)&local_398[12] = 1;
        *(uint16_u *)&local_398[18] = 257;
        v6 = ((uint64_t)(sub_1416fd7a0(((struct s_140407090_0 *)(v5 + 5136)), ((struct s_14014ede0_33 *)(local_398)), 0)));
        if (__builtin_expect(!!(v6 == 0), 0)) {
            a1->f0xa33_8 = a1->f0xa33_8 | 0x20;
            return;
        }
        if (a1->f0xd0_32 < 0x2000000) {
            *(uint32_u *)&local_618[64] = 2;
        }
    }
    *(uint128_u *)&local_618[104] = *(uint128_u *)(v6 != 0 ? v6 + 32 : (uint64_t)&g_14abb6900);
    v7 = (struct class_14665a9a0 *)sub_14040c660(v1, ((struct s_14040c660_1 *)(local_618)));
    local_668 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_668, &local_648);
    local_678 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_678, &local_658);
    v8 = v_fsub32x4(local_658, local_648);
    *(uint128_t *)local_638 = 0;
    *(uint64_u *)&local_638[16] = 0x3f00000000000000;
    *(uint8_t *)&local_638[24] = 2;
    local_688 = v8;
    sub_1452444e0(local_638, &local_688);
    ((struct class_14641c740 *)((struct class_14641c740 *)local_4d8))->ctor(&local_648, ((struct s_140003340_34 *)(local_638)), 0);
    sub_1405c3cb0(((struct class_14641c740 *)(local_4d8)), 3, 1);
    sub_1405c3cb0(((struct class_14641c740 *)(local_4d8)), 8, 1);
    sub_1405c3cb0(((struct class_14641c740 *)(local_4d8)), 2, 0);
    if ((uint8_t)sub_14040c600(((struct class_14641c740 *)(local_4d8)), 2) != 0) {
        sub_1405c3cb0(((struct class_14641c740 *)(local_4d8)), 17, 1);
    }
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_2(((struct class_14641c740 *)(local_4d8)));
    sub_140f20540(v3, ((struct class_1461bf888 *)(local_568)), ((struct class_14641c458 *)(local_398)));
    v9 = sub_14040c5e0(v1->f0x9c_32);
    if (v9 != 0) {
        sub_140f20b70(((struct class_1461bf888 *)(v9 + 2056)), ((struct class_1461bf888 *)(local_568)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
    a1->f0xa2e_8 = a1->f0xa2e_8 | 0x20;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->dtor();
    return;
}

struct s_1456baff0_0 *sub_1456baff0(struct s_1456baff0_0 *a1, struct s_145224ba0_1 *a2)
{
    sub_145224aa0(((struct s_1400ff690_0 *)(a1)), a2);
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_t *)&g_14abb6900;
    a1->f0x78_16 = 0;
    a1->f0x80_64 = 0x300000002;
    a1->f0x88_32 = 0;
    a1->f0x8c_8 = 0;
    a1->f0x8d_16 = 257;
    a1->f0x93_16 = 0;
    a1->f0x8f_32 = 0;
    a1->f0xa8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 152) = 0;
    return a1;
}

void sub_1456bb070(void *a1, void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = ((char *)(a1)) + 144;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    v3 = *(uint128_t *)(((char *)(a1)) + 176);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v4 = *(uint128_t *)v1;
        v5 = v_fsub32x4(v3, v4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, v4), v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = rcpps(v10);
        *(uint128_t *)a2 = v_fmuladd32x4(v5, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v10) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4);
    }
    return;
}

int32_t sub_1456bb140(struct class_146404bd0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v8, v9, v13, v14, v15, v16;
    uint64_t v3, v4, v6, v10, v11, v12, v17;
    void *v7;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_140004b40(((struct s_140004b40_0 *)(&g_148764dc8)));
    v1 = a1->f0xb14_32;
    v2 = v1 & 0x3fffff;
    if (__builtin_expect(!!(v2 <= 7), 0)) {
        v3 = (uint64_t)v2 * 24;
        v4 = v3 + (uint64_t)g_148763164;
        v5 = *(uint32_u *)v4;
        if (v5 != 0) {
            v6 = v3 + (uint64_t)g_148763158;
            if (v5 == -1 || v5 > *(uint32_u *)&g_14abbef40) {
                if (*(uint32_u *)(g_148763160 + v3) == v1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
            } else {
                *(uint32_u *)v4 = 0;
                *(uint64_u *)v6 = 0;
            }
        }
    }
    a1->f0xb14_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
    v7 = ((char *)((void *)a1)) + 848;
    local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_68, local_58);
    sub_1456bb320(((struct s_1400f8e20_33 *)(local_48)), ((struct s_140008a30_3 *)(local_58)), ((struct s_140008a30_3 *)(v7)), a2, a3);
    a1->f0xb14_32 = (uint32_t)sub_1456bc030(((struct s_1400f8e20_33 *)(local_48)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_148764dc8)));
    v8 = a1->f0xb14_32;
    v9 = v8 & 0x3fffff;
    if (v9 <= 7) {
        v10 = (uint64_t)v9 * 24;
        v11 = v10 + (uint64_t)g_148763158;
        v12 = v10 + (uint64_t)g_148763164;
        v13 = *(uint32_u *)v12;
        if (v13 != -1) {
            if (v13 == 0) goto L_b15;
            if (v13 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v11 = 0;
                goto L_b15;
            }
        }
        if (*(uint32_u *)(g_148763160 + v10) == v8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
            v14 = a1->f0xb14_32;
            v15 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            v16 = v14 & 0x3fffff;
            if (__builtin_expect(!!(v16 > 7 || v14 == 0), 0)) {
                return v15;
            }
            v17 = (uint64_t)v16 * 24;
            if (*(uint32_u *)(g_148763160 + v17) != v14) {
                return v15;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764dc8)));
            *(uint32_u *)(g_148763164 + v17) = *(uint32_u *)&g_14abbef40 + 5000;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
            return v15;
        }
    }
L_b15:
    a1->f0xb14_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
    return 0;
}

struct s_1456bb320_0 *sub_1456bb320(struct s_1456bb320_0 *a1, struct s_1456bb320_1 *a2, struct s_1456bb320_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    float v2, v3, v5;
    uint128_t v4, v6, v8, v9, v10;
    uint64_t v7;

    v1 = a5;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v1;
    v2 = as_f32((uint32_t)as_u128(atan2f(a3->f0x0_f32 - a2->f0x0_f32, a2->f0x4_f32 - a3->f0x4_f32)));
    v3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v4 = fmodf(v3 + v2, 6.2831855f);
    v5 = as_f32((uint32_t)v4) - v3;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(v5 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v4, as_u32(v5), 0, 32));
    v7 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6)), v6, insert128(v6, as_u32(as_f32((uint32_t)v6) + 6.2831855f), 0, 32))) * 0.63661975f);
    a1->f0x0_64 = v7;
    v8 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 400.0f) {
        a1->f0x0_64 = v7 | 0x20;
    }
    return a1;
}

int8_t sub_1456bb430(struct s_1456bb430_0 *a1)
{
    uint64_t v1, v2;
    struct s_1456bb430_32 *v3;
    uint32_t v4;
    struct s_1456bb430_33 *v5;
    uint128_t v6, v7, v8, v9, v10;
    uint8_t local_c68[16];
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint64_t local_c28;
    uint8_t local_c18[24];
    uint8_t local_6f8[1680];

    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c18)), a1);
    v1 = *(uint64_u *)local_c18;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ee9de0(v1, *(uint32_u *)&local_c18[20]) == 0) {
        return 0;
    }
    if (sub_144e258f0(a1) == 0) {
        return 0;
    }
    v2 = sub_140bc7340(((struct s_140bc7340_0 *)(*(uint64_u *)local_c18)));
    if ((uint32_t)(v2 + 1) < 2) {
        return 0;
    }
    if ((uint32_t)sub_144dc06d0((uint32_t)v2, *(uint32_u *)&g_14abbef40) > 2000) {
        return 0;
    }
    VCALL(a1, 142)(a1, &local_c28, 0);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6f8)), ((struct class_1461bf888 *)(local_c18)), 0);
    *(ptr_u *)local_c68 = local_6f8;
    *(uint64_u *)&local_c68[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c68)));
    v3 = ((struct s_140080650_33 *)(*(ptr_u *)local_c68));
    if (v3 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
        return 0;
    }
    do {
        sub_140f6b540(((struct s_140acc9a0_0 *)(((char *)((void *)v3)) + 1360)), &local_c38);
        v4 = v3->f0x664_32;
        if ((uint8_t)sub_140aa8140(v4, 4) == 0) {
            if ((uint8_t)sub_140aa8140(v4, 18) == 0) goto continue_b15;
        } else {
            v5 = (struct s_1456bb430_33 *)sub_1451f53e0(v4);
            if (v5 == NULL) goto continue_b15;
            if ((uint8_t)(v5->f0xfa_8 - 9) >= 254) goto continue_b15;
        }
        local_c58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_c58, &local_c48);
        v6 = v_fsub32x4(local_c38, local_c48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9) & v_fmul32x4(rsqrtps(v9), v6), (uint128_t)local_c28);
        if (!(0.3f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
            return 1;
        }
    continue_b15:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c68)));
        v3 = ((struct s_140080650_33 *)(*(ptr_u *)local_c68));
    } while (v3 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6f8)));
    return 0;
}

int8_t sub_1456bb650(struct s_1456bb650_0 *a1)
{
    struct s_1456bb650_32 *v1;
    void *v2, *v14, *v16, *v30;
    uint64_t v3, v10, v17, v26;
    uint128_t v4, v5, v6, v7, v8, v15, v18, v19, v20, v21, v22;
    uint32_t v9, v12, v13, v25, v28, v29;
    struct s_1456bb650_33 *v11;
    bool v23;
    uint8_t v24;
    struct s_1456bb650_34 *v27;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1456bb650_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)VCALL(&v1->f0x9e0_64, 1)(((char *)((void *)v1)) + 2528);
    v3 = VCALL(&v1->f0x9e0_64, 2)(((char *)((void *)v1)) + 2528);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if ((uint64_t)v2 == v3) {
        return 0;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    do {
        v9 = *(uint32_u *)v2;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_1456bb8b2;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_1456bb8b2;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_1456bb8b2;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_1456bb8b2;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_1456bb8b2;
        v15 = local_c8;
        v16 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
        v17 = 0x1ffff;
        for (;;) {
            local_e8 = *(uint128_t *)(((char *)(v16)) + 112);
            sub_144dc3790(&local_e8, &local_d8);
            v18 = v_fsub32x4(local_d8, v15);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (as_f32((uint32_t)v21) > 400.0f) {
                return 0;
            }
            v22 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(rsqrtps(v21), v18), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v8, v_fneg32x4(v8)), v4));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) >= 0.95f;
            v24 = v23;
            if (v23) {
                return v24;
            }
            v2 = ((char *)(v2)) + 4;
            if ((uint64_t)v2 == v3) {
                return v24;
            }
            for (;;) {
                v25 = *(uint32_u *)v2;
                v26 = (uint64_t)v25 & 0x1ffff;
                if (v26 == 0x1ffff) goto continue_1456bb8a7;
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                if (v27 == NULL) goto continue_1456bb8a7;
                v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
                if (((v28 >> 17) & 0x3ff) != v25 >> 22) goto continue_1456bb8a7;
                v29 = v27->f0x30_32;
                if ((v28 & v29) != v29) goto continue_1456bb8a7;
                v30 = (void *)v27->f0x0_64;
                if (v30 != NULL) break;
            continue_1456bb8a7:
                v2 = ((char *)(v2)) + 4;
                if (__builtin_expect(!!((uint64_t)v2 == v3), 1)) {
                    return 0;
                }
            }
            v17 = (uint32_t)v26 * v27->f0x8_32;
            v16 = ((char *)(v30)) + v17;
        }
    continue_1456bb8b2:
        v2 = ((char *)(v2)) + 4;
    } while ((uint64_t)v2 != v3);
    return 0;
}

int32_t sub_1456bb910(struct s_1456bb910_0 *a1, float a2)
{
    uint64_t rbp;
    struct s_1456bb910_32 *v1;
    void *v2, *v14, *v28;
    uint64_t v3, v10, v24;
    uint128_t v4, v5, v6, v7, v8, v15, v17, v18, v19, v20, v21;
    uint32_t v9, v12, v13, v23, v26, v27;
    struct s_1456bb910_33 *v11;
    struct s_1456bb910_34 *v16;
    struct s_1456bb910_35 *v22;
    struct s_1456bb910_36 *v25;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_1456bb910_32 *)sub_144e24670(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        rbp = 0;
        return rbp;
    }
    v2 = (void *)VCALL(&v1->f0x9e0_64, 1)(((char *)((void *)v1)) + 2528);
    v3 = VCALL(&v1->f0x9e0_64, 2)(((char *)((void *)v1)) + 2528);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if (__builtin_expect(!!((uint64_t)v2 == v3), 1)) {
        rbp = 0;
        return rbp;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    do {
        v9 = *(uint32_u *)v2;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_1456bbb94;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_1456bbb94;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_1456bbb94;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_1456bbb94;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_1456bbb94;
        v15 = local_c8;
        v16 = ((struct s_140001440_32 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32));
        for (;;) {
            local_e8 = *(uint128_t *)(((char *)((void *)v16)) + 112);
            sub_144dc3790(&local_e8, &local_d8);
            v17 = v_fsub32x4(local_d8, v15);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)v20) > 400.0f);
            if (__builtin_expect(!!(as_f32((uint32_t)v20) > 400.0f), 1)) {
                return rbp;
            }
            v21 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20) & v_fmul32x4(rsqrtps(v20), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4));
            if (!(a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))))) {
                v22 = (struct s_1456bb910_35 *)sub_144fe39f0(v16->f0x9c_32);
                if (v22 != NULL && (v22->f0x598_32 == 557 || v22->f0x594_32 == 475)) {
                    return rbp;
                }
            }
            for (;;) {
                v2 = ((char *)(v2)) + 4;
                if ((uint64_t)v2 == v3) {
                    rbp = 0;
                    return rbp;
                }
                v23 = *(uint32_u *)v2;
                v24 = (uint64_t)v23 & 0x1ffff;
                if (v24 == 0x1ffff) continue;
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v25 == NULL) continue;
                v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                if (((v26 >> 17) & 0x3ff) != v23 >> 22) continue;
                v27 = v25->f0x30_32;
                if ((v26 & v27) != v27) continue;
                v28 = (void *)v25->f0x0_64;
                if (v28 != NULL) break;
            }
            v16 = ((struct s_140001440_32 *)(((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32));
        }
    continue_1456bbb94:
        v2 = ((char *)(v2)) + 4;
    } while ((uint64_t)v2 != v3);
    rbp = 0;
    return rbp;
}

struct class_1464027e0 *class_1464027e0::ctor()
{
    uint128_t v1, v6, v12, v18;
    void *v2, *v4, *v10, *v16;
    int32_t v3, v9, v15;
    uint32_t v5, v11, v17;
    uint64_t v7, v8, v13, v14, v19, v20;
    uint64_t local_60;
    uint8_t local_58[32];

    ((struct class_14640aea0 *)((struct class_14640aea0 *)this))->ctor();
    this->vt = ((struct class_1464027e0_vtbl *)((void *)&g_1464027e0));
    this->f0x290_64 = (uint64_t)&g_14640aa30;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 664)));
    ((struct s_140cf22d0_0 * (*)(FD_ANYARGS))sub_140cf22d0)(((char *)((void *)this)) + 700,   &v1);
    *(uint128_t *)(((char *)((void *)this)) + 736) = v_eq32x4(v1, v1);
    this->f0x2f0_64 = 0x100000000;
    this->f0x2f8_32 = 2;
    this->f0x314_64 = 0;
    this->f0x31c_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 768) = 0;
    this->f0x310_8 = 0;
    local_60 = (uint64_t)sub_143427780;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), this, 0, &local_60, 8);
    v2 = ((char *)((void *)this)) + 304;
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v3 = this->f0x270_32;
    if (v3 != 5) {
        this->f0x270_32 = v3 + 1;
        v4 = ((char *)(v2)) + ((int64_t)v3 << 6);
        *(v256_u *)v4 = *(v256_u *)local_58;
        *(uint32_u *)(((char *)(v4)) + 32) = 0x40a00000;
        *(uint128_u *)(((char *)(v4)) + 40) = 0;
        *(uint64_u *)(((char *)(v4)) + 53) = 0;
        v5 = this->f0x270_32;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v7 = (uint64_t)v5 << 6;
            v6 = 0;
            v8 = 0;
            do {
                v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + *(float_u *)(((char *)((void *)this)) + v8 + 336)), 0, 32);
                v8 = v8 + 64;
            } while (v7 != v8);
        }
        this->f0x278_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v6)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_60 = (uint64_t)sub_1434277e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), this, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v9 = this->f0x270_32;
    if (v9 != 5) {
        this->f0x270_32 = v9 + 1;
        v10 = ((char *)(v2)) + ((int64_t)v9 << 6);
        *(v256_u *)v10 = *(v256_u *)local_58;
        *(uint32_u *)(((char *)(v10)) + 32) = 0x41200000;
        *(uint128_u *)(((char *)(v10)) + 40) = 0;
        *(uint64_u *)(((char *)(v10)) + 53) = 0;
        v11 = this->f0x270_32;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = (uint64_t)v11 << 6;
            v12 = 0;
            v14 = 0;
            do {
                v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + *(float_u *)(((char *)((void *)this)) + v14 + 336)), 0, 32);
                v14 = v14 + 64;
            } while (v13 != v14);
        }
        this->f0x278_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v12)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_60 = (uint64_t)sub_143427870;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), this, 0, &local_60, 8);
    *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
    v15 = this->f0x270_32;
    if (v15 == 5) {
        return this;
    }
    this->f0x270_32 = v15 + 1;
    v16 = ((char *)(v2)) + ((int64_t)v15 << 6);
    *(v256_u *)v16 = *(v256_u *)local_58;
    *(uint32_u *)(((char *)(v16)) + 32) = 0x41200000;
    *(ptr_u *)(((char *)(v16)) + 40) = ((char *)((void *)this)) + 656;
    *(uint64_u *)(((char *)(v16)) + 48) = 0;
    *(uint32_u *)(((char *)(v16)) + 56) = 0;
    *(uint8_t *)(((char *)(v16)) + 60) = 0;
    v17 = this->f0x270_32;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v19 = (uint64_t)v17 << 6;
        v18 = 0;
        v20 = 0;
        do {
            v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + *(float_u *)(((char *)((void *)this)) + v20 + 336)), 0, 32);
            v20 = v20 + 64;
        } while (v19 != v20);
    }
    this->f0x278_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v18)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return this;
}

struct class_14640aea0 *class_14640aea0::ctor()
{
    this->f0xd_64 = 0;
    this->f0x8_64 = 0;
    this->vt = ((struct class_14640aea0_vtbl *)((void *)&g_14640aea0));
    this->f0x20_64 = 3;
    this->f0x108_32 = 0;
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_32 = 0x3f800000;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x165_64 = 0;
    this->f0x190_32 = 0x3f800000;
    this->f0x1b0_64 = 0;
    this->f0x1c0_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    this->f0x1a5_64 = 0;
    this->f0x1d0_32 = 0x3f800000;
    this->f0x1f0_64 = 0;
    this->f0x200_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 472) = 0;
    this->f0x1e5_64 = 0;
    this->f0x210_32 = 0x3f800000;
    this->f0x230_64 = 0;
    this->f0x240_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x225_64 = 0;
    this->f0x250_32 = 0x3f800000;
    this->f0x270_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x265_64 = 0;
    this->f0x278_64 = 0x3f800000;
    this->f0x280_32 = 0xff7fffff;
    this->f0x284_16 = 0;
    this->f0x286_8 = 0;
    return this;
}

int32_t sub_1456bc030(struct s_1456bc030_0 *a1)
{
    uint64_t v1, v5, v6, v18;
    uint32_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19;
    uint8_t v4;

    v1 = ((uint64_t)(sub_140004b40(((struct s_140004b40_0 *)(&g_148764dc8)))));
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)g_148763164;
    if (v2 != 0) {
        v4 = 1;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v5 = v3;
            v6 = v3;
            goto L_b3;
        }
        if (v3 != -1 && v3 <= v2) {
            *(uint32_u *)g_148763164 = 0;
            *(uint64_u *)g_148763158 = 0;
            v5 = 0;
            v6 = 0;
            goto L_b3;
        }
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        v5 = 1;
        v6 = *(uint64_u *)g_148763158 == a1->f0x0_64;
    } else {
        v4 = 1;
        v5 = 0;
        v6 = 0;
    }
L_b3:
    v7 = *(uint32_u *)&g_14876317c;
    if (v7 != 0) {
        if (v7 == -1 || v7 > v2) {
            v8 = 0;
            v5 = (uint32_t)v5 + 1;
            v6 = (uint32_t)v6 + (*(uint64_u *)&g_148763170 == a1->f0x0_64);
        } else {
            *(uint32_u *)&g_14876317c = 0;
            v8 = v4 ^ 1;
            *(uint64_u *)&g_148763170 = 0;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        }
    } else {
        v8 = v4 ^ 1;
        v4 = v4 != 0 ? (uint32_t)v4 : 1;
    }
    v9 = *(uint32_u *)&g_148763194;
    if (v9 != 0) {
        if (v9 == -1 || v9 > v2) {
            v5 = (uint32_t)v5 + 1;
            v6 = (uint32_t)v6 + (*(uint64_u *)&g_148763188 == a1->f0x0_64);
        } else {
            *(uint32_u *)&g_148763194 = 0;
            v8 = v4 == 0 ? 2 : v8;
            *(uint64_u *)&g_148763188 = 0;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        }
    } else {
        v8 = v4 == 0 ? 2 : v8;
        v4 = v4 != 0 ? (uint32_t)v4 : 1;
    }
    v10 = *(uint32_u *)&g_1487631ac;
    if (v10 != 0) {
        if (v10 == -1 || v10 > v2) {
            v5 = (uint32_t)v5 + 1;
            v6 = (uint32_t)v6 + (*(uint64_u *)&g_1487631a0 == a1->f0x0_64);
        } else {
            *(uint32_u *)&g_1487631ac = 0;
            *(uint64_u *)&g_1487631a0 = 0;
            v8 = v4 == 0 ? 3 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        }
    } else {
        v8 = v4 == 0 ? 3 : v8;
        v4 = v4 != 0 ? (uint32_t)v4 : 1;
    }
    v11 = *(uint32_u *)&g_1487631c4;
    if (v11 != 0) {
        if (v11 == -1 || v11 > v2) {
            v5 = (uint32_t)v5 + 1;
            v6 = (uint32_t)v6 + (*(uint64_u *)&g_1487631b8 == a1->f0x0_64);
        } else {
            *(uint32_u *)&g_1487631c4 = 0;
            *(uint64_u *)&g_1487631b8 = 0;
            v8 = v4 == 0 ? 4 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        }
    } else {
        v8 = v4 == 0 ? 4 : v8;
        v4 = v4 != 0 ? (uint32_t)v4 : 1;
    }
    v12 = *(uint32_u *)&g_1487631dc;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        if (v12 == -1 || v12 > v2) {
            v5 = (uint32_t)v5 + 1;
            v6 = (uint32_t)v6 + (*(uint64_u *)&g_1487631d0 == a1->f0x0_64);
        } else {
            *(uint32_u *)&g_1487631dc = 0;
            *(uint64_u *)&g_1487631d0 = 0;
            v8 = v4 == 0 ? 5 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        }
    } else {
        v8 = v4 == 0 ? 5 : v8;
        v4 = v4 != 0 ? (uint32_t)v4 : 1;
    }
    v13 = *(uint32_u *)&g_1487631f4;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        if (v13 == -1 || v13 > v2) {
            v5 = (uint32_t)v5 + 1;
            v6 = (uint32_t)v6 + (*(uint64_u *)&g_1487631e8 == a1->f0x0_64);
        } else {
            *(uint32_u *)&g_1487631f4 = 0;
            *(uint64_u *)&g_1487631e8 = 0;
            v8 = v4 == 0 ? 6 : v8;
            v4 = v4 != 0 ? (uint32_t)v4 : 1;
        }
    } else {
        v8 = v4 == 0 ? 6 : v8;
        v4 = v4 != 0 ? (uint32_t)v4 : 1;
    }
    v14 = *(uint32_u *)&g_14876320c;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        if (v14 == -1 || v14 > v2) {
            v6 = (uint32_t)v6 + (*(uint64_u *)&g_148763200 == a1->f0x0_64);
            v5 = (uint32_t)v5 + 1;
            goto L_b17;
        }
        *(uint32_u *)&g_14876320c = 0;
        *(uint64_u *)&g_148763200 = 0;
    }
    if (v4 == 0) {
        v8 = 7;
        goto L_b18;
    }
L_b17:
    if ((v4 & 1) == 0) {
        v15 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
        return v15;
    }
L_b18:
    if ((uint8_t)sub_1456bc400(a1->f0x8_32, a1->f0xc_32, v6, v5) == 0) {
        v15 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
        return v15;
    }
    v16 = *(uint32_u *)&g_148763218;
    v17 = v16 + 1 + (v16 == -1);
    *(uint32_u *)&g_148763218 = v17;
    v18 = (uint64_t)v8 * 24;
    *(uint32_u *)(g_148763164 + v18) = 0xffffffff;
    v19 = (v17 << 22) | v8;
    *(uint64_u *)(g_148763158 + v18) = a1->f0x0_64;
    *(uint32_u *)(g_148763160 + v18) = v19;
    v15 = v19;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
    return v15;
}

int8_t sub_1456bc400(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return (a2 > a4) & (a1 > a3);
}

int32_t sub_1456bc410(struct s_144efd1d0_0 *a1, void *a2)
{
    struct s_1456bc410_32 *v1;
    struct s_1456bc410_33 *v2;
    struct s_1456bc410_34 *v3;
    struct s_1456bc410_35 *v4;
    struct s_1456bc410_36 *v5;
    struct s_1456bc410_37 *v6;
    struct s_1456bc410_38 *v7;
    struct s_1456bc410_39 *v8;

    v1 = (struct s_1456bc410_32 *)sub_144efd1d0(a1, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == a2 && v1->f0x30_8 == 2), 0)) {
        return 1;
    }
    v2 = (struct s_1456bc410_33 *)sub_144efd1d0(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((void *)v1 == v2) {
        return 0;
    }
    if (v2 == a2 && v2->f0x30_8 == 2) {
        return 1;
    }
    v3 = (struct s_1456bc410_34 *)sub_144efd1d0(v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((((void *)v2 == v3) | ((void *)v1 == v3)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v3 == a2 && v3->f0x30_8 == 2), 0)) {
        return 1;
    }
    v4 = (struct s_1456bc410_35 *)sub_144efd1d0(v3, 0);
    if (v4 == NULL) {
        return 0;
    }
    if ((((void *)v3 == v4) | (((void *)v2 == v4) | ((void *)v1 == v4))) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v4 == a2 && v4->f0x30_8 == 2), 0)) {
        return 1;
    }
    v5 = (struct s_1456bc410_36 *)sub_144efd1d0(v4, 0);
    if (v5 == NULL) {
        return 0;
    }
    if ((((void *)v4 == v5) | ((void *)v3 == v5) | (((void *)v2 == v5) | ((void *)v1 == v5))) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(v5 == a2 && v5->f0x30_8 == 2), 0)) {
        return 1;
    }
    v6 = (struct s_1456bc410_37 *)sub_144efd1d0(v5, 0);
    if (v6 == NULL) {
        return 0;
    }
    if ((((void *)v5 == v6) | (((void *)v4 == v6) | ((void *)v3 == v6) | (((void *)v2 == v6) | ((void *)v1 == v6)))) != 0) {
        return 0;
    }
    if (v6 == a2 && v6->f0x30_8 == 2) {
        return 1;
    }
    v7 = (struct s_1456bc410_38 *)sub_144efd1d0(v6, 0);
    if (v7 == NULL || (void *)v1 == v7 || (void *)v2 == v7 || (void *)v3 == v7 || (void *)v4 == v7 || (void *)v5 == v7 || (void *)v6 == v7) {
        return 0;
    }
    if (v7 == a2) {
        if (__builtin_expect(!!(v7->f0x30_8 == 2), 0)) {
            return 1;
        }
    }
    v8 = (struct s_1456bc410_39 *)sub_144efd1d0(v7, 0);
    if (v8 == NULL || (void *)v1 == v8 || (void *)v2 == v8 || (void *)v3 == v8 || (void *)v4 == v8 || (void *)v5 == v8 || (void *)v6 == v8 || (void *)v7 == v8) {
        return 0;
    }
    return (uint32_t)((v8 == a2) & (v8->f0x30_8 == 2));
}

void sub_1456bc680(struct class_146404bd0 *a1, struct s_1456bc680_1 *a2, uint32_t a3)
{
    struct s_1456bc680_33 *v1;
    uint64_t v2, v4, v8, v9, v17, v20, v73, v76, v79, v80, v83, v84;
    uint32_t v3, v12, v14, v36, v37, v57, v63, v64, v65, v70, v71, v72, v77, v78, v81, v82;
    uint8_t v5, v7, v13;
    bool v6, v56;
    float v10, v35, v53, v55;
    struct s_1456bc680_35 *v11;
    uint128_t v15, v16, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v58, v59, v66, v67, v75;
    struct s_145224ba0_1 *v18;
    struct s_1456bc680_37 *v19;
    struct s_1456bc680_38 *v21;
    int32_t v38;
    struct class_1466652d0 *v60, *v68, *v74;
    struct s_1456bc680_40 *v61;
    struct s_1456bc680_36 *v62;
    struct s_1456bc680_39 *v69;
    uint32_t local_31c;
    uint8_t local_318[56];
    uint128_t local_2d8;
    uint8_t local_2a8[176];
    uint8_t local_1f8[21];
    uint8_t local_1e0[32];
    uint8_t local_1b8[136];
    uint128_t local_c8;
    uint128_t local_b8;

    a1->f0xa31_8 = a1->f0xa31_8 & 0x7f;
    v1 = (struct s_1456bc680_33 *)sub_140d4a2b0(a2, __noarg, a3);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (a1->f0xaa0_32 == 96) {
        sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(&local_2d8)), 1, 0, 0);
        *(uint32_u *)local_318 = 0x9844c58c;
        sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), local_318, ((struct s_1408b1e60_1 *)(&local_2d8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_1b8)));
        if (*(uint16_u *)&local_1f8[2] != 0) {
            v2 = *(uint64_u *)&local_2a8[168];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        v3 = 176;
    } else if ((uint8_t)sub_1400825f0(a2) != 0) {
        v3 = 48;
    } else {
        sub_1415b4280(((struct class_1463ca1c0 *)(a1)), ((struct s_1415b4280_1 *)(&local_2d8)), 1, (uint32_t)sub_140e4d270(1000, 1500), 0);
        *(uint32_u *)local_318 = 0x2239c66a;
        sub_1415b43c0(((struct class_1463ca1c0 *)(a1)), local_318, ((struct s_1408b1e60_1 *)(&local_2d8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_1b8)));
        if (*(uint16_u *)&local_1f8[2] != 0) {
            v4 = *(uint64_u *)&local_2a8[168];
            if (v4 == 0) {
                v3 = 48;
            } else {
                sub_144d9c130(v4);
                v3 = 48;
            }
        } else {
            v3 = 48;
        }
    }
    sub_1456bd160(a1);
    v5 = (uint8_t)sub_144e2dfb0(a2->f0x9c_32);
    v6 = v5 == 0;
    if (v6) {
        local_31c = 0;
        v7 = 0;
    } else if ((uint8_t)sub_144f1bdb0(v1->f0x48_32) != 0) {
        local_31c = 0;
        v7 = 0;
    } else if ((uint8_t)sub_144f1bda0(v1->f0x68_32) != 0) {
        local_31c = 0;
        v7 = 0;
    } else {
        a1->f0xa2e_8 = a1->f0xa2e_8 | 1;
        a1->f0xb73_8 = a1->f0xb73_8 | 4;
        local_31c = 4096;
        v7 = 1;
    }
    v8 = *(uint64_u *)&g_146df5b88;
    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
    *(uint64_u *)&g_146df5b88 = v9;
    v10 = (float)(int32_t)((uint32_t)v9 & 0x7fff) * 1.5259255e-5f;
    v11 = (struct s_1456bc680_35 *)sub_141b61240(a2);
    v12 = *(uint32_u *)(v1->f0x20_64 + 92);
    if (__builtin_expect(!!((uint8_t)sub_144fc6490(v12) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144fc64b0(v12) == 0), 1)) {
            v13 = v1->f0xfa_8;
            if (__builtin_expect(!!((uint8_t)((((uint64_t)v12 & 0xffffffffffffff00) | v13) - 9) >= 3), 1)) {
                if (__builtin_expect(!!(((v7 ^ 1) | (v13 == 1)) != 0), 0)) {
                    if (v6) goto L_b81;
                    ((struct class_14666b770 *)((struct class_14666b770 *)&local_2d8))->ctor();
                    v14 = local_31c;
                    *(uint32_u *)&local_318[16] = v3;
                    v15 = *(uint64_u *)&local_2a8[152];
                    *(uint32_u *)&local_318[20] = 0;
                    *(uint32_u *)&local_318[24] = v14;
                    *(uint32_u *)&local_318[28] = 0;
                    *(uint64_u *)&local_318[32] = 8;
                    if (((*(uint128_u *)&local_318[16] ^ *(uint128_u *)&local_2a8[136]) | (v15 ^ 8)) != 0) {
                        v16 = *(uint128_u *)&local_318[16];
                        *(uint64_u *)&local_2a8[152] = *(uint64_u *)&local_318[32];
                        *(uint128_u *)&local_2a8[136] = v16;
                    }
                    v17 = (uint64_t)&local_2d8;
                } else {
                    v18 = (struct s_145224ba0_1 *)sub_14041e240(a1->f0x328_32);
                    if (__builtin_expect(!!(v18 != NULL && v13 <= 6), 1)) {
                        v19 = (struct s_1456bc680_37 *)sub_144eb3780(v1->f0x9c_32);
                        if (v19 == NULL) {
                            v20 = 0xffffffff;
                        } else {
                            v20 = sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v19)) + 64)), a2);
                        }
                        v21 = (struct s_1456bc680_38 *)sub_145305110(v19->f0x8_64, (uint32_t)v20);
                        if (v21 == NULL || (v21->f0x31_8 & 0x20) == 0) {
                            local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_b8, &local_2d8);
                            local_c8 = *(uint128_t *)(((char *)((void *)v18)) + 112);
                            sub_144dc3790(&local_c8, local_318);
                            v22 = *(uint128_t *)(((char *)((void *)a2)) + 64);
                            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                            v26 = rsqrtps(v25);
                            v27 = local_2d8;
                            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                            v29 = *(uint128_t *)local_318;
                            v30 = v_fsub32x4(v29, v27);
                            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                            v34 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(rsqrtps(v33), v30), v28);
                            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                            if (v35 > 0.8f) {
                                v3 = v3 | 0x200;
                            } else if (-0.8f > v35) {
                                v3 = v3 | 0x400;
                            } else if (a1->f0x558_8 == 1) {
                                if (a1->f0x559_8 != 0) {
                                    v36 = *(uint32_u *)&g_14abbef40;
                                    a1->f0x550_32 = v36;
                                    a1->f0x559_8 = 0;
                                    v37 = v36;
                                    v38 = v36;
                                } else {
                                    v37 = a1->f0x550_32;
                                    v38 = *(uint32_u *)&g_14abbef40;
                                }
                                if ((int32_t)(v37 + a1->f0x554_32) > v38) {
                                    v39 = *(uint128_t *)(((char *)((void *)a1)) + 1328);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v39, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7) != 0) {
                                        v40 = v_fsub32x4(v39, v29);
                                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                                        v42 = v_shuffle32x4(v_fmul32x4(v40, v_fsub32x4(v27, v29)), 0, 0, 1, 2, 7);
                                        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                                        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                        v46 = rcpps(v45);
                                        v47 = v_fmuladd32x4(v40, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v45) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29);
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) != 0) {
                                            v48 = v_fsub32x4(v47, v27);
                                            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                                            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                                            if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v51)), 0)) {
                                                v52 = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(rsqrtps(v51), v48), v28);
                                                v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                                                if (!(v53 > 0.5f)) {
                                                    if (-0.5f > v53) {
                                                        v3 = v3 | 0x400;
                                                    }
                                                } else {
                                                    v3 = v3 | 0x200;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v3 = v3 | 0x8000;
                        }
                    }
                    ((struct class_14666b770 *)((struct class_14666b770 *)&local_2d8))->ctor();
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_318)), v18);
                    if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_318)), ((struct s_1401013c0_1 *)(local_1f8)), 1.1920929e-7f) == 0) {
                        *(uint64_u *)&local_1f8[13] = *(uint64_u *)&local_318[13];
                        v54 = *(uint128_t *)local_318;
                        *(uint128_t *)local_1f8 = v54;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_1e0)), ((struct s_1400028d0_0 *)(&local_318[24])));
                        *(uint64_u *)&local_1e0[24] = *(uint64_u *)&local_318[48];
                    }
                    v55 = *(float_u *)&local_1b8[48];
                    v56 = f32_unordered(v55, 3.1415927f);
                    if (__builtin_expect(!!(f32_lessgreater(v55, 3.1415927f) || v56 || *(uint32_u *)&local_1b8[52] != 3), 1)) {
                        *(uint64_u *)&local_1b8[48] = 0x340490fdb;
                    }
                    if (__builtin_expect(!!(*(uint32_u *)&local_2a8[64] != 0), 0)) {
                        *(uint32_u *)&local_2a8[64] = 0;
                    }
                    v57 = local_31c;
                    *(uint32_u *)&local_318[16] = v3;
                    v58 = *(uint64_u *)&local_2a8[152];
                    *(uint32_u *)&local_318[20] = 0;
                    *(uint32_u *)&local_318[24] = v57;
                    *(uint32_u *)&local_318[28] = 0;
                    *(uint64_u *)&local_318[32] = 8;
                    if (((*(uint128_u *)&local_318[16] ^ *(uint128_u *)&local_2a8[136]) | (v58 ^ 8)) != 0) {
                        v59 = *(uint128_u *)&local_318[16];
                        *(uint64_u *)&local_2a8[152] = *(uint64_u *)&local_318[32];
                        *(uint128_u *)&local_2a8[136] = v59;
                    }
                    *(uint32_u *)&local_1b8[20] = 0x40400000;
                    v17 = (uint64_t)&local_2d8;
                }
                *(float_u *)(v17 + 420) = v10;
                v60 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(v17)));
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v60)), 0);
                goto L_b43;
            }
            v61 = (struct s_1456bc680_40 *)sub_144e63d10(a2->f0x9c_32);
            if (v61 != NULL) {
                v61->f0x234_8 = v61->f0x234_8 | 8;
            }
            if (__builtin_expect(!!(!v6), 0)) {
                v62 = (struct s_1456bc680_36 *)v1->f0x20_64;
                if (v62 != NULL) {
                    v63 = *(uint32_u *)(g_146170b80 + ((uint64_t)((v62->f0x41b_8 & 8) == 0) << 2));
                } else {
                    v63 = 0x40400000;
                }
                v64 = v3 | 0x1000001;
                ((struct class_14666b770 *)((struct class_14666b770 *)&local_2d8))->ctor();
                sub_141bd6660(((struct s_140003340_34 *)(local_2a8)), v1);
                if (*(uint32_u *)&local_2a8[64] != 0) {
                    *(uint32_u *)&local_2a8[64] = 0;
                }
                v65 = local_31c;
                *(uint32_u *)&local_318[16] = v64;
                v66 = *(uint64_u *)&local_2a8[152];
                *(uint32_u *)&local_318[20] = 0;
                *(uint32_u *)&local_318[24] = v65;
                *(uint32_u *)&local_318[28] = 0;
                *(uint64_u *)&local_318[32] = 0x40000000008;
                if (((*(uint128_u *)&local_318[16] ^ *(uint128_u *)&local_2a8[136]) | (v66 ^ 0x40000000008)) != 0) {
                    v67 = *(uint128_u *)&local_318[16];
                    *(uint64_u *)&local_2a8[152] = *(uint64_u *)&local_318[32];
                    *(uint128_u *)&local_2a8[136] = v67;
                }
                *(uint32_u *)&local_1b8[100] = 0x3dcccccd;
                *(uint32_u *)&local_1b8[20] = v63;
                *(float_u *)&local_1b8[132] = v10;
                v68 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(&local_2d8)));
                *(uint32_u *)&local_1b8[100] = 0x3dcccccd;
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v68)), 0);
                goto L_b43;
            }
        L_b81:
            a1->f0xa31_8 = a1->f0xa31_8 | 0x80;
            sub_1403f2630(a1, ((struct class_1461bf888 *)(&local_2d8)), a2->f0x9c_32);
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(&local_2d8)));
            goto L_b43;
        }
    }
    v69 = (struct s_1456bc680_39 *)sub_144e63d10(a2->f0x9c_32);
    if (v69 != NULL) {
        v69->f0x234_8 = v69->f0x234_8 | 8;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)&local_2d8))->ctor();
    sub_141bd6660(((struct s_140003340_34 *)(local_2a8)), v1);
    *(uint32_u *)&local_1b8[20] = 0x40000000;
    *(float_u *)&local_1b8[132] = v10;
    if (__builtin_expect(!!((uint8_t)(v1->f0xfa_8 - 12) > 2), 1)) {
        v70 = ((uint32_t)(v5 ^ 1) << 24) | v3 | 1;
        v71 = 0;
    } else {
        if (v11 != NULL) {
            if ((v11->f0x10_8 & 0x20) == 0 || v11->f0x898_64 == 0) {
                if ((v11->f0xb09_8 & 0xf) == 0) {
                    v71 = 0;
                } else {
                    sub_1414ab410(v11, 0);
                    v71 = 0;
                }
            } else {
                v71 = 8;
            }
        } else {
            v71 = 0;
        }
        v70 = v3 | 0x1000001;
        v72 = (uint32_t)sub_141aa71a0(((struct class_1463ca1c0 *)(a1)), v1, a2);
        if (*(uint32_u *)&local_2a8[112] != v72) {
            *(uint32_u *)&local_2a8[112] = v72;
        }
    }
    *(uint32_u *)&local_318[16] = v70;
    *(uint64_u *)&local_318[20] = 0;
    *(uint32_u *)&local_318[28] = v71;
    *(uint64_u *)&local_318[32] = 8;
    if (((*(uint128_u *)&local_318[16] ^ *(uint128_u *)&local_2a8[136]) | ((uint128_t)*(uint64_u *)&local_2a8[152] ^ 8)) == 0) {
        v73 = (uint64_t)&local_2d8;
        v74 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(v73)));
    } else {
        v75 = *(uint128_u *)&local_318[16];
        *(uint64_u *)&local_2a8[152] = *(uint64_u *)&local_318[32];
        *(uint128_u *)&local_2a8[136] = v75;
        v76 = (uint64_t)&local_2d8;
        v74 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(v76)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v74)), 0);
L_b43:
    a1->f0xae8_32 = 0;
    v77 = a1->f0xb10_32;
    v78 = v77 & 0x3fffff;
    if (v78 <= 7) {
        v79 = (uint64_t)v78 * 24;
        if (*(uint32_u *)(g_148763098 + v79) == v77) {
            v80 = v79 + (uint64_t)g_148763090;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764da8)));
            *(uint128_u *)v80 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764da8)));
        }
    }
    a1->f0xb10_32 = 0;
    v81 = a1->f0xb14_32;
    v82 = v81 & 0x3fffff;
    if (v82 <= 7) {
        v83 = (uint64_t)v82 * 24;
        if (*(uint32_u *)(g_148763160 + v83) == v81) {
            v84 = v83 + (uint64_t)g_148763158;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764dc8)));
            *(uint128_u *)v84 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
        }
    }
    a1->f0xb14_32 = 0;
    sub_1456bd1e0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    return;
}

void sub_1456bd160(struct class_146404bd0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1456bd160_32 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148761620)));
    v1 = *(uint32_u *)&g_1487615fc;
    if (v1 == *(uint32_u *)&g_1487615f8) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148761620))); return;
    }
    v2 = a1->f0x10_64;
    *(uint32_u *)&g_1487615fc = v1 + 1;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    *(uint32_u *)(g_148761600 + ((uint64_t)v1 << 2)) = v3;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148761620))); return;
}

void sub_1456bd1e0(struct s_1456bd1e0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v12;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = v1;
    do {
        v5 = (void *)a1->f0xb0_64;
        v6 = ((char *)(v5)) + (uint64_t)v2 * 144;
        if ((*(uint8_t *)(((char *)(v6)) + 137) & 1) != 0) {
            v7 = ((char *)(v6)) + 16;
            v8 = ((char *)(v5)) + (uint64_t)(v3 - 1) * 144;
            v9 = ((char *)(v8)) + 16;
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v9)), ((struct s_1401013c0_1 *)(v7)), 1.1920929e-7f) == 0) {
                *(uint64_u *)(((char *)(v6)) + 29) = *(uint64_u *)(((char *)(v8)) + 29);
                *(uint128_t *)v7 = *(uint128_t *)v9;
                sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)(v6)) + 40)), ((struct s_1400028d0_0 *)(((char *)(v8)) + 40)));
                *(uint64_u *)(((char *)(v6)) + 64) = *(uint64_u *)(((char *)(v8)) + 64);
            }
            v10 = ((char *)(v6)) + 96;
            v11 = ((char *)(v8)) + 96;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v10, *(uint128_u *)v11)) & 7) != 0) {
                *(uint128_t *)v10 = *(uint128_t *)v11;
            }
            *(uint128_u *)(((char *)(v6)) + 122) = *(uint128_u *)(((char *)(v8)) + 122);
            *(uint128_t *)(((char *)(v6)) + 112) = *(uint128_t *)(((char *)(v8)) + 112);
            v12 = a1->f0xac_32 - 1;
            a1->f0xac_32 = v12;
            a1->f0xe0_8 = a1->f0xe0_8 | 1;
            v4 = v4 - 1;
            v3 = v12;
        } else {
            v2 = v2 + 1;
        }
    } while (v2 < v4);
    return;
}
