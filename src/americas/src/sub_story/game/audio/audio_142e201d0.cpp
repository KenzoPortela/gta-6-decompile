#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/network/network_14040ce50.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_14078f660.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/system/system_1408ac640.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/streaming/streaming_140966220.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f5fd0.h"
#include "americas/src/sub_story/game/network/network_1411c6ca0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/physics/physics_1416bf0d0.h"
#include "americas/src/sub_story/game/scene/scene_141841340.h"
#include "americas/src/sub_story/game/network/network_141a4a530.h"
#include "americas/src/sub_story/game/task/ai_141ac2640.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba9c0.h"
#include "americas/src/sub_story/game/network/network_141bc3e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15290.h"
#include "americas/src/sub_story/game/physics/physics_141c588e0.h"
#include "americas/src/sub_story/game/stats/stats_141ca80c0.h"
#include "americas/src/sub_story/game/stats/stats_141ca8c00.h"
#include "americas/src/sub_story/game/audio/audio_141d09ae0.h"
#include "americas/src/sub_story/game/audio/audio_141d0a090.h"
#include "americas/src/sub_story/game/task/ai_141d12e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd3590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd4bf0.h"
#include "americas/src/sub_story/game/physics/physics_141fdef90.h"
#include "americas/src/sub_story/game/scene/scene_141fdf080.h"
#include "americas/src/sub_story/game/scene/scene_141fdf0f0.h"
#include "americas/src/sub_story/game/scene/scene_141fdf2d0.h"
#include "americas/src/sub_story/game/physics/physics_141fdf3c0.h"
#include "americas/src/sub_story/game/script/script_1421c71d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_14515e2e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d7140.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"
#include "americas/src/sub_story/game/task/ai_1452569d0.h"
#include "americas/src/sub_story/game/task/ai_145256ba0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/script/script_1453c5a70.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cfd00.h"
#include "americas/src/sub_story/game/peds/peds_14540acf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145438300.h"
#include "americas/src/sub_story/game/animation/animation_145540e50.h"
#include "americas/src/sub_story/game/physics/physics_1455b80a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de4b0.h"
#include "americas/src/sub_story/game/audio/audio_14580ff60.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"
#include "americas/src/sub_story/game/network/network_14587d870.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/task/ai_145a95870.h"
#include "americas/src/sub_story/game/system/system_145b52290.h"
#include "americas/src/sub_story/game/scene/scene_145bda270.h"
#include "americas/src/sub_story/game/scene/scene_145bdaae0.h"
#include "americas/src/sub_story/game/scene/scene_145bdab50.h"
#include "americas/src/sub_story/game/system/system_145d11e70.h"

int8_t sub_142e201d0(void)
{
    sub_142e20580();
    return 1;
}

int8_t sub_142e201e0(void)
{
    sub_1453cfd00();
    return 1;
}

int32_t sub_142e201f0(void)
{
    return sub_140966230();
}

int8_t sub_142e20200(void)
{
    sub_145438300();
    return 1;
}

int8_t sub_142e20210(void)
{
    sub_141fdef90();
    return 1;
}

int32_t sub_142e20220(void)
{
    return sub_140966220();
}

int8_t sub_142e20230(void)
{
    sub_1453c5a70();
    return 1;
}

int32_t sub_142e20240(struct s_142e20240_0 *a1)
{
    uint64_t v1, v2;
    uint8_t local_29[1];
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_144e929d0(a1->f0x10_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_18 = *(uint128_t *)a1;
        local_28 = *(uint128_t *)(v1 + 32);
        v2 = sub_14078fad0(&local_18, ((struct s_140006c10_32 *)(&local_28)), local_29);
    }
    return v2;
}

struct s_145d11e70_0 *sub_142e20290(struct s_142e20290_0 *a1)
{
    struct s_142e20290_32 *v1;
    struct s_142e20290_33 *v2;
    uint16_t v3;
    struct s_145d11e70_0 *v4;

    v1 = (struct s_142e20290_32 *)sub_144e929d0(a1->f0x8_32);
    if (v1 != NULL) {
        v2 = (struct s_142e20290_33 *)v1->f0xf8_64;
        if (v2 != NULL) {
            v3 = atomic_add16((uint64_t)&v2->f0x8d8_16, 0xffff);
        }
    }
    if (a1->f0x10_64 != 0) {
        sub_1410f65f0(((char *)((void *)a1)) + 16, ((char *)((void *)a1)) + 8);
    }
    v4 = (struct s_145d11e70_0 *)sub_140bca750(a1->f0x0_64);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        return ((struct s_14040da20_0 *)(sub_145d11e70(v4)));
    }
    return v4;
}

int32_t sub_142e202f0(struct s_142e202f0_0 *a1, uint64_t a2, struct s_142e202f0_2 *a3)
{
    struct s_1416bf0d0_0 *v1;
    uint64_t v2;
    uint16_t v3;

    v1 = (struct s_1416bf0d0_0 *)a1->f0x0_64;
    v2 = *(uint64_u *)(((char *)(sub_144e929d0(*(uint32_u *)(a3->f0x20_64 + 92)))) + 248) + 2264;
    v3 = atomic_add16(v2, 0xffff);
    if (a1->f0x8_64 != 0) {
        sub_14128a8f0(((char *)((void *)a1)) + 8, a3);
    }
    return sub_1416bf0d0(v1, a3);
}

void sub_142e20350(void *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v9, v10, v18;
    struct s_142e20350_32 *v2;
    struct s_142e20350_33 *v4;
    struct s_142e20350_34 *v5;
    int32_t v6, v8, v14, v16, v21, v23;
    struct s_142e20350_35 *v7;
    struct s_142e20350_36 *v11;
    struct s_142e20350_37 *v12;
    struct s_142e20350_38 *v13;
    struct s_142e20350_39 *v15;
    struct s_142e20350_40 *v17;
    struct s_142e20350_41 *v19;
    struct s_142e20350_42 *v20;
    struct s_142e20350_43 *v22;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_142e20350_32 *)sub_144e929d0(v1);
    v3 = *(uint32_u *)a1;
    v4 = (struct s_142e20350_33 *)sub_144e929d0(v3);
    v5 = (struct s_142e20350_34 *)v2->f0xf8_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (int16_t)v5->f0x8d8_16;
    }
    v7 = (struct s_142e20350_35 *)v4->f0xf8_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (int16_t)v7->f0x8d8_16;
    }
    if (v6 >= v8) {
        v9 = v1;
    } else {
        *(uint32_u *)a2 = v3;
        *(uint32_u *)a1 = v1;
        v9 = *(uint32_u *)a2;
    }
    v10 = *(uint32_u *)a3;
    v11 = (struct s_142e20350_36 *)sub_144e929d0(v10);
    v12 = (struct s_142e20350_37 *)sub_144e929d0(v9);
    v13 = (struct s_142e20350_38 *)v11->f0xf8_64;
    if (v13 == NULL) {
        v14 = 0;
    } else {
        v14 = (int16_t)v13->f0x8d8_16;
    }
    v15 = (struct s_142e20350_39 *)v12->f0xf8_64;
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v16 = (int16_t)v15->f0x8d8_16;
    }
    if (v14 >= v16) {
        return;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a2 = v10;
    v17 = (struct s_142e20350_40 *)sub_144e929d0(v10);
    v18 = *(uint32_u *)a1;
    v19 = (struct s_142e20350_41 *)sub_144e929d0(v18);
    v20 = (struct s_142e20350_42 *)v17->f0xf8_64;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = (int16_t)v20->f0x8d8_16;
    }
    v22 = (struct s_142e20350_43 *)v19->f0xf8_64;
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = (int16_t)v22->f0x8d8_16;
    }
    if (v21 < v23) {
        *(uint32_u *)a2 = v18;
        *(uint32_u *)a1 = v10;
    }
    return;
}

void sub_142e20470(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    sub_142e20480(v1, v1 + 2); return;
}

void sub_142e20480(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v8;
    void *v4;
    uint64_t v5;
    struct s_144dee9d0_0 *v6;
    uint128_t v7;
    uint8_t local_30[12];

    v1 = *(uint32_u *)&g_14a021134;
    v2 = a2 < v1 ? a2 : v1;
    v3 = v2 - a1;
    if (v2 <= a1) {
        return;
    }
    v4 = *(ptr_u *)&g_14a021138;
    v5 = a1;
    do {
        v6 = (struct s_144dee9d0_0 *)sub_1455b80a0(*(uint64_u *)(((char *)(v4)) + (v5 << 3)));
        if (v6 != NULL) {
            v7 = *(uint32_u *)&g_14a024228;
            v8 = *(uint32_u *)&g_14a021344;
            *(uint64_u *)local_30 = *(uint64_u *)&g_14a021350;
            *(uint32_u *)&local_30[8] = v8;
            sub_144dee9d0(v6, ((struct s_140004ce0_1 *)(local_30)), v7);
            v4 = *(ptr_u *)&g_14a021138;
        }
        v5 = v5 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_142e20500(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 65) {
        v1 = (void *)&g_14a021140;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_14a021134;
    if (v2 != 0) {
        memcpy(v1, ((void *)(*(uint64_u *)&g_14a021138)), (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_14a021138;
    if (((v3 == 0) | (v3 == (uint64_t)&g_14a021140)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14a021138 = v1;
    *(uint32_u *)&g_14a021130 = a1;
    return;
}

void sub_142e20580(void)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3, v5;
    int64_t v4;
    struct s_142e20580_32 *v6;
    uint64_t v7, v8;
    uint8_t local_998[16];
    uint8_t local_988[2400];

    sub_142e206b0();
    sub_140432f60();
    sub_142e207f0();
    sub_142e20a10();
    v1 = *(uint32_u *)&g_14a01e7c0 + *(uint32_u *)&g_14abbef50;
    *(ptr_u *)&local_998[8] = local_988;
    *(uint64_u *)local_998 = 300;
    v2 = (v1 > 999) | *(uint8_t *)&g_149e2566e;
    *(uint32_u *)&g_14a01e7c0 = v1 < 1000 ? v1 : 0;
    sub_142e20bc0(v2 & 1, ((struct s_140058f30_0 *)(local_998)));
    sub_14540acf0(((struct s_140058f30_0 *)(local_998)));
    sub_140549cd0(((struct s_140058f30_0 *)(local_998)));
    v3 = *(uint32_u *)&g_14a01f2f4;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = (struct s_142e20580_32 *)sub_144dd0bd0(*(uint32_u *)(g_14a01f1f4 + (v4 << 2)));
            if (v6 != NULL) {
                sub_1452569d0(((struct s_14040d010_0 *)(&g_14a01e820)), *(uint32_u *)(v6->f0x20_64 + 92));
                v5 = *(uint32_u *)&g_14a01f2f4;
            }
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if (*(uint32_u *)&local_998[4] != 0) {
        v7 = 0;
        do {
            sub_1452569d0(((struct s_14040d010_0 *)(&g_14a01e820)), *(uint32_u *)(*(uint64_u *)&local_998[8] + (v7 << 3)));
            v7 = v7 + 1;
        } while (v7 < *(uint32_u *)&local_998[4]);
    }
    sub_145256ba0(((struct s_14040d010_0 *)(&g_14a01e820)));
    *(uint32_u *)&local_998[4] = 0;
    v8 = *(uint64_u *)&local_998[8];
    if (__builtin_expect(!!((uint64_t)local_988 != v8 && v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    return;
}

void sub_142e206b0(void)
{
    struct s_142e206b0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6;
    float v7, v8;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[144];

    v1 = (struct s_142e206b0_32 *)sub_144f4a070(0);
    if (v1 != NULL) {
        v2 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
        v3 = *(uint128_t *)(v2 + 48);
        v4 = *(uint128_t *)(v2 + 32);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = *(uint128_u *)(v2 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_108[16] = v4;
        *(uint128_t *)local_108 = *(uint128_t *)v2;
        *(uint128_t *)&local_108[32] = v6;
        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3);
        v7 = as_f32((uint32_t)as_u128(tanf(*(float_u *)(v2 + 80) * 0.008726646f)));
        v8 = v7 * as_f32((uint32_t)sub_14073c0d0());
        local_128 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        local_138 = 0;
        local_118 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        local_148 = u128(0x44fa000044fa0000, 0x44fa000044fa0000);
        sub_1411c6ca0(((struct s_140096f50_193 *)(local_c8)), local_108, &local_118, &local_128, ((uint64_t)(&local_138)), ((uint64_t)(&local_148)));
        memcpy(&g_14a01f160, local_c8, 144);
    }
    return;
}

void sub_142e207f0(void)
{
    uint32_t v1, v3, v4, v7, v11, v14, v18, v22, v24, v28;
    uint64_t v2, v5, v8, v10, v12, v15, v17, v20, v21, v26, v27, v30;
    void *v6, *v13, *v19, *v23, *v25, *v29;
    struct s_1408ac640_0 *v9;
    struct s_141bba9c0_0 *v16;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_14a01e7cc;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14a01e7cc = 0;
        return;
    }
    v2 = *(uint64_u *)&g_14a01e7d0;
    *(uint64_u *)&local_58[8] = v2;
    *(uint64_u *)&local_58[16] = v2 + ((uint64_t)v1 << 2);
    for (;;) {
        v3 = *(uint32_u *)&g_14a01e7ec;
        v4 = *(uint32_u *)*(uint64_u *)&local_58[8];
        if (v3 != 0) {
            v5 = 0;
            v6 = *(ptr_u *)&g_14a01e7f0;
            v7 = v3;
            do {
                v8 = v5 * 1536;
                v9 = ((struct s_1408ac640_0 *)(((char *)(v6)) + v8));
                sub_141227100(((struct s_140050480_35 *)(*(uint64_u *)(((char *)((void *)v9)) + 1472))), ((struct s_140196350_32 *)(local_58)));
                if (*(uint32_u *)local_58 != v4) {
                    v10 = v7;
                } else {
                    for (;;) {
                        sub_142e22d60(v9);
                        sub_142e22d80(((struct s_142e22d80_0 *)(*(uint64_u *)&g_14a01e7f0 + v8)));
                        v10 = *(uint32_u *)&g_14a01e7ec;
                        if (v5 >= v10) goto break_b12;
                        v6 = *(ptr_u *)&g_14a01e7f0;
                        v9 = ((struct s_1408ac640_0 *)(((char *)(v6)) + v8));
                        sub_141227100(((struct s_140050480_35 *)(*(uint64_u *)(((char *)((void *)v9)) + 1472))), ((struct s_140196350_32 *)(local_58)));
                        if (*(uint32_u *)local_58 != v4) {
                            v7 = v10;
                            break;
                        }
                    }
                }
                v5 = v5 + 1;
            } while (v5 < v10);
        }
    break_b12:
        v11 = *(uint32_u *)&g_14a01e7dc;
        if (v11 != 0) {
            v12 = 0;
            v13 = *(ptr_u *)&g_14a01e7e0;
            v14 = v11;
            do {
                v15 = v12 * 3648;
                v16 = ((struct class_146384d40 *)(((char *)(v13)) + v15));
                sub_145bda340(((struct s_140050480_35 *)(*(uint64_u *)(((char *)((void *)v16)) + 24))), ((struct s_140196350_32 *)(local_58)));
                if (*(uint32_u *)local_58 != v4) {
                    v17 = v14;
                } else {
                    for (;;) {
                        sub_142e22ea0(v16);
                        sub_142e22eb0(((struct s_142e22eb0_0 *)(*(uint64_u *)&g_14a01e7e0 + v15)));
                        v17 = *(uint32_u *)&g_14a01e7dc;
                        if (v12 >= v17) goto break_b21;
                        v13 = *(ptr_u *)&g_14a01e7e0;
                        v16 = ((struct class_146384d40 *)(((char *)(v13)) + v15));
                        sub_145bda340(((struct s_140050480_35 *)(*(uint64_u *)(((char *)((void *)v16)) + 24))), ((struct s_140196350_32 *)(local_58)));
                        if (*(uint32_u *)local_58 != v4) {
                            v14 = v17;
                            break;
                        }
                    }
                }
                v12 = v12 + 1;
            } while (v12 < v17);
        }
    break_b21:
        v18 = *(uint32_u *)&g_14a01e7fc;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_14a01e800;
            v20 = 0;
            v21 = 0;
            v22 = v18;
            do {
                v23 = ((char *)(v19)) + v20;
                if (*(uint32_u *)(((char *)(v23)) + 8) == v4) {
                    sub_142e233c0(((struct s_140549eb0_0 *)(v23)));
                    sub_142e233d0(((struct s_142e23520_0 *)(*(uint64_u *)&g_14a01e800 + v20)));
                    v22 = *(uint32_u *)&g_14a01e7fc;
                    v19 = *(ptr_u *)&g_14a01e800;
                }
                v21 = v21 + 1;
                v20 = v20 + 56;
            } while (v21 < v22);
        }
        v24 = *(uint32_u *)&g_14a01e80c;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_14a01e810;
            v26 = 0;
            v27 = 0;
            v28 = v24;
            do {
                v29 = ((char *)(v25)) + v26;
                if (*(uint32_u *)(((char *)(v29)) + 16) == v4) {
                    sub_142e23430(((struct s_1400f9e50_32 *)(v29)));
                    v28 = *(uint32_u *)&g_14a01e80c;
                    v25 = *(ptr_u *)&g_14a01e810;
                }
                v27 = v27 + 1;
                v26 = v26 + 32;
            } while (v27 < v28);
        }
        v30 = *(uint64_u *)&local_58[8] + 4;
        *(uint64_u *)&local_58[8] = v30;
        if (v30 == *(uint64_u *)&local_58[16]) break;
    }
    *(uint32_u *)&g_14a01e7cc = 0;
    return;
}

void sub_142e20a10(void)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_142e20a10_32 *v4;
    uint32_t v5, v9, v15, v16;
    struct s_142e20a10_33 *v6;
    void *v7;
    uint64_t v8;
    uint8_t v10, v12;
    struct s_142e20a10_34 *v11;
    struct s_142e20a10_35 *v13;
    struct s_142e20a10_36 *v14;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14a4a9284;
    if (((v1 > 0) & ((*(uint32_u *)&g_14a94378c & 0xf) == 5)) != 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (struct s_142e20a10_32 *)sub_144dd0bd0(*(uint32_u *)(g_14a4a9288 + (v2 << 2)));
        if (v4 == NULL || (v4->f0xe8_32 & 0x380000) == 0x180000) goto continue_b15;
        v5 = v4->f0x9c_32;
        v6 = (struct s_142e20a10_33 *)sub_144eb3780(v5);
        if (v6 == NULL) goto continue_b15;
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v4->f0x20_64)), v5) == 0) goto continue_b15;
        v7 = ((char *)((void *)v6)) + 64;
        v8 = sub_144db6280(v6->f0x8_64);
        v9 = 0;
        v10 = 0;
        for (;;) {
            if ((uint32_t)v8 == v9) break;
            v11 = (struct s_142e20a10_34 *)sub_144db6390(v7, v9);
            v12 = v11 != NULL;
            if (v11 == NULL) goto continue_142e20afe;
            v13 = (struct s_142e20a10_35 *)sub_144ef6310(v11->f0x9c_32);
            if (v13 == NULL) goto continue_142e20afe;
            if (sub_144fce000(v13->f0x14_32) != 0) goto continue_b15;
        continue_142e20afe:
            v9 = v9 + 1;
            v10 = v10 | v12;
        }
        if ((v10 & 1) != 0) {
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v15 = (uint32_t)(((uint64_t)v4 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            *(ptr_u *)local_60 = &local_64;
            *(ptr_u *)&local_60[8] = (void *)sub_142e22cc0;
            local_64 = (v16 & 0xfffe0000) | v15;
            *(ptr_u *)&local_60[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
            v3 = *(uint32_u *)&g_14a4a9284;
        }
    continue_b15:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_142e20bc0(uint8_t a1, struct s_141fdf080_1 *a2)
{
    uint32_t v1;
    struct s_142e20bc0_32 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a01e7dc;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_146384d40 *)(*(ptr_u *)&g_14a01e7e0));
    v3 = (uint64_t)v1 * 3648;
    if (a1 == 0) {
        for (;;) {
            if (v2->f0x18_64 == 0) goto continue_b12;
            ((struct class_146384d40 *)(v2))->sub_141fdf080(a2);
            if ((int32_t)v2->f0xdc0_32 >= 1) {
                ((struct class_146384d40 *)(v2))->sub_141d09ae0();
                sub_141bba9c0(v2);
            }
            ((struct class_146384d40 *)(v2))->sub_140613e80();
        continue_b12:
            if (v3 == 3648) {
                return;
            }
            v2 = ((struct class_146384d40 *)(((char *)((void *)v2)) + 3648));
            v3 = v3 - 3648;
        }
    }
    do {
        if (v2->f0x18_64 == 0) goto continue_b6;
        ((struct class_146384d40 *)(v2))->sub_141fdf080(a2);
        if ((int32_t)v2->f0xdc0_32 >= 1) {
            ((struct class_146384d40 *)(v2))->sub_141d09ae0();
            sub_141bba9c0(v2);
        }
        ((struct class_146384d40 *)(v2))->sub_142e214e0();
        ((struct class_146384d40 *)(v2))->sub_140613e80();
    continue_b6:
        v2 = ((struct class_146384d40 *)(((char *)((void *)v2)) + 3648));
        v3 = v3 - 3648;
    } while (v3 != 0);
    return;
}

void sub_142e20c90(struct s_142e20c90_0 *a1, uint32_t a2)
{
    int32_t v1, v22, v23, v24, v28;
    void *v2, *v11, *v15, *v16, *v18, *v20, *v21, *v26, *v30, *v31, *v32;
    int64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v17, v19, v25, v29;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 * 144;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = (v8 >> 16) | v8;
    v10 = v9 + 1;
    if (v9 < 143) {
        v11 = ((char *)((void *)a1)) + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v10 >> 4);
    v12 = v3 + (uint64_t)v2;
    v13 = (v10 & 0xfffffffffffffff0) * 9;
    v14 = 0;
    do {
        *(uint64_u *)(((char *)(v11)) + v14) = 0x8080808080808080;
        *(uint64_u *)(((char *)(v11)) + v14 + 8) = 0x8080808080808080;
        v14 = v14 + 144;
    } while (v13 != v14);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0), 1)) {
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        return;
    }
    v15 = v2;
    do {
        v16 = ((char *)(v15)) + 16;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b13;
            v19 = v17 << 3;
            v20 = ((char *)(v16)) + v19;
            v21 = (void *)a1->f0x10_64;
            v22 = *(uint32_u *)v20 & 0x3fffff;
            v23 = v22 == 0x3fffff ? 0xffffffff : v22;
            v24 = a1->f0x0_32 - 1;
            v25 = (v23 >> 7) & v24;
            for (;;) {
                v26 = ((char *)(v21)) + v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v24;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            v30 = ((char *)(v15)) + v19;
            v31 = ((char *)(v26)) + (v29 << 3);
            *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)(((char *)(v30)) + 16);
            v32 = ((char *)(v30)) + 20;
            *(uint16_u *)(((char *)(v31)) + 20) = *(uint16_u *)v32;
            *(uint16_u *)v32 = 0;
            *(uint8_t *)v18 = 128;
            sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v20)) + 4)));
        continue_b13:
            v17 = v17 + 1;
        } while (v17 != 16);
        v15 = ((char *)(v15)) + 144;
    } while ((uint64_t)v15 != v12);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void *sub_142e20e70(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v18, v19, v20, v21, v22, v23, v24, v27;
    void *v2, *v12, *v13, *v15, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v14, v16, v28;
    uint128_t v26;

    v1 = *(uint32_u *)a1;
    v2 = ((char *)(a1)) + 16;
    v3 = (uint64_t)v1 * 144 + (uint64_t)a1;
    v4 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v5 = (v4 >> 1) | v4;
    v6 = (v5 >> 2) | v5;
    v7 = (v6 >> 4) | v6;
    v8 = (v7 >> 8) | v7;
    v9 = ((v8 >> 16) | v8) + 1;
    *(uint32_u *)a1 = (uint32_t)(v9 >> 4);
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = 0;
    do {
        *(uint64_u *)(((char *)(a1)) + v11 + 16) = 0x8080808080808080;
        *(uint64_u *)(((char *)(a1)) + v11 + 24) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v10 != v11);
    if (v1 == 0) {
        return v2;
    }
    v12 = (void *)(v3 + 16);
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (uint64_t)v13 + (v14 << 3) + 16;
            v17 = *(uint32_u *)v16 & 0x3fffff;
            v18 = v17 == 0x3fffff ? 0xffffffff : v17;
            v19 = *(uint32_u *)a1 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = v22 >> 7;
            for (;;) {
                v24 = v23 & v19;
                v25 = ((char *)(v2)) + (uint64_t)v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v23 = v24 + 1;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v22 & 0x7f;
            *(uint64_u *)(((char *)(v25)) + (v28 << 3) + 16) = *(uint64_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 144;
    } while (v13 != v12);
    return v2;
}

int32_t sub_142e20fe0(struct s_142e20fe0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_18;

    if (sub_142e21190(a1->f0x0_32) != 0) {
        if ((*(uint8_t *)&g_14a210c60 & 0x40) == 0 && (*(uint8_t *)&g_14a210c64 & 0x40) == 0) {
            v1 = *(uint32_u *)(((char *)(sub_144e929d0(a1->f0x20_32))) + 44);
            local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v2 = sub_140d5a3b0(((struct s_1400044d0_16 *)(&local_18)), v1);
            return v2;
        }
    }
    return 0;
}

void *sub_142e21030(struct s_142e21030_0 *a1)
{
    struct s_142e21030_32 *v1;
    struct s_142e21030_33 *v2;
    uint16_t v3;
    void *v4;

    v1 = (struct s_142e21030_32 *)sub_144e929d0(a1->f0x4_32);
    if (v1 != NULL) {
        v2 = (struct s_142e21030_33 *)v1->f0xf8_64;
        if (v2 != NULL) {
            v3 = atomic_add16((uint64_t)&v2->f0x8d8_16, 0xffff);
        }
    }
    v4 = (void *)sub_142e21190(a1->f0x0_32);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return v4;
    }
    return ((void *)(VCALL(v4, 10)(v4, a1->f0x8_32)));
}

uint64_t sub_142e21090(struct s_142e21090_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142e21090_32 *v1;
    uint32_t v2, v3;
    struct s_142e21090_33 *v4;
    struct s_142e21090_34 *v5;
    struct s_142e21090_35 *v6;
    uint16_t v7;

    v1 = (struct s_142e21090_32 *)a1->f0x0_64;
    v2 = v1->f0x70_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return VCALL(v1, 9)(v1, a3, a1->f0x8_32, a1);
    }
    v3 = a1->f0x8_32;
    v4 = ((struct s_142e21090_33 *)(*(ptr_u *)(v1->f0x68_64 + ((uint64_t)(v3 % v2) << 3))));
    for (;;) {
        if (v4 == NULL) break;
        if (v3 != v4->f0x0_32) goto continue_142e210c1;
        v5 = (struct s_142e21090_34 *)a1->f0x10_64;
        if (v5 == NULL) break;
        v6 = (struct s_142e21090_35 *)v5->f0xf8_64;
        if (v6 == NULL) break;
        v7 = atomic_add16((uint64_t)&v6->f0x8d8_16, 0xffff);
        break;
    continue_142e210c1:
        v4 = (struct s_142e21090_33 *)v4->f0x70_64;
    }
    return VCALL(v1, 9)(v1, a3, a1->f0x8_32, a1);
}

void sub_142e21100(struct s_142e21100_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_142e21100_32 *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130((int32_t)a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_142e21100_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_142e21100_32 *)v6->f0x70_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a2) << 3);
                v6->f0x70_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    a1->f0x8_32 = a2;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void *sub_142e21190(uint32_t a1)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6;
    uint64_t v3, v7, v8;
    struct s_142e21190_32 *v9;

    v1 = *(uint32_u *)&g_14a01e7fc;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a01e800;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 56;
        v5 = *(uint32_u *)(((char *)(v4)) + 36);
        if (v5 == 0) goto continue_142e211d1;
        v6 = *(ptr_u *)(((char *)(v4)) + 40);
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9->f0x20_32 == a1) {
                return (void *)v9;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_142e211d1:
        v3 = v3 + 1;
    } while (v3 != v1);
    return NULL;
}

void sub_142e211e0(struct s_142e211e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(1, a2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), v2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_142e21240(struct s_142e21240_0 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    uint8_t local_20[8];
    uint128_t local_18;

    v1 = (void *)sub_141226e30(a1->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142e21430(v1, a1->f0x4_32, local_20) != 0) {
        if ((*(uint8_t *)&g_14a210c60 & 0x20) == 0 && (*(uint8_t *)&g_14a210c64 & 0x20) == 0) {
            v2 = *(uint32_u *)(((char *)(sub_144e929d0(a1->f0x20_32))) + 44);
            local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v3 = sub_1408ad710(((struct s_140005a50_0 *)(&local_18)), v2);
            return (uint8_t)v3 ^ 1;
        }
    }
    return 0;
}

uint64_t sub_142e212b0(struct s_142e212b0_0 *a1)
{
    return sub_142e21480(a1->f0x0_32, a1->f0x4_32);
}

uint64_t sub_142e212c0(struct s_142e212c0_0 *a1, uint64_t a2, struct s_142e212e0_0 *a3)
{
    return sub_142e212e0(a3, a1->f0x0_32, a1->f0x4_32);
}

uint64_t sub_142e212e0(struct s_142e212e0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142e212e0_32 *v1;
    struct s_142e212e0_33 *v2;
    int32_t v3;
    uint32_t v4, v6;
    struct s_142e212e0_34 *v5;
    void *v7;
    struct s_140d1d400_0 *v8;
    struct s_142e212e0_35 *v9;
    struct s_142e212e0_36 *v10;
    uint64_t v11;
    uint64_t local_20;

    v1 = (struct s_142e212e0_32 *)sub_141226e30(a2);
    if (v1 == NULL) {
        sub_141ac2640(a1);
        return sub_145540e50(a1);
    }
    v1->f0x5d0_32 = v1->f0x5d0_32 - 1;
    sub_1408ac990(((struct s_1408ac640_0 *)(v1)));
    local_20 = 0;
    if ((uint8_t)sub_142e21430(v1, a3, &local_20) == 0) {
        return sub_1409ea7e0(a1, 0);
    }
    v2 = (struct s_142e212e0_33 *)local_20;
    v2->f0x8_32 = 0xffffffff;
    v2->f0xc_8 = 1;
    v3 = v1->f0x5a0_32;
    if (v3 > 15) {
        return sub_1409ea7e0(a1, 0);
    }
    v1->f0x5a0_32 = v3 + 1;
    if (a1 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    v7 = ((char *)((void *)v1)) + ((int64_t)v3 << 3);
    *(uint32_u *)(((char *)(v7)) + 1312) = v4;
    *(uint8_t *)(((char *)(v7)) + 1316) = v2->f0x64_8;
    v8 = (struct s_140d1d400_0 *)sub_14528a760(a1->f0x9c_32);
    if (v8 == NULL) {
        sub_141ac2640(a1);
        return sub_145540e50(a1);
    }
    sub_141841340(v8, 3);
    v9 = (struct s_142e212e0_35 *)sub_144ec2d10(a1->f0x9c_32);
    if (v9 != NULL) {
        v9->f0xf9_8 = 1;
        sub_1451d7140(v9);
    }
    sub_140d1d400(v8);
    v10 = (struct s_142e212e0_36 *)a1->f0x38_64;
    if (v10 == NULL) {
        sub_141ac2640(a1);
        return sub_145540e50(a1);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10)   == 0) {
        sub_141ac2640(a1);
        return sub_145540e50(a1);
    }
    v11 = a1->f0x38_64 + 440;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfd;
    sub_141ac2640(a1);
    return sub_145540e50(a1);
}

int8_t sub_142e21430(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = *(uint32_u *)(((char *)(a1)) + 640);
    if (v1 != 0) {
        v2 = a1;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a2) {
                *(ptr_u *)a3 = v2;
                return 1;
            }
            v2 = ((char *)(v2)) + 128;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = *(uint32_u *)(((char *)(a1)) + 1296);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return 0;
    }
    v2 = ((char *)(a1)) + 656;
    v5 = v4;
    do {
        if (*(uint32_u *)v2 == a2) {
            v3 = 0;
            *(ptr_u *)a3 = v2;
            return 1;
        }
        v2 = ((char *)(v2)) + 128;
        v5 = v5 - 1;
    } while (v5 != 0);
    return 0;
}

uint64_t sub_142e21480(uint32_t a1, uint32_t a2)
{
    struct s_142e21480_32 *v1;
    uint64_t local_18;

    v1 = (struct s_142e21480_32 *)sub_141226e30(a1);
    if (v1 != NULL) {
        v1->f0x5d0_32 = v1->f0x5d0_32 - 1;
        sub_1408ac990(((struct s_1408ac640_0 *)(v1)));
        local_18 = 0;
        v1 = (struct s_142e21480_32 *)sub_142e21430(v1, a2, &local_18);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_142e21480_32 *)local_18;
            *(uint32_u *)(((char *)((void *)v1)) + 8) = 0xffffffff;
            *(uint8_t *)(((char *)((void *)v1)) + 12) = 1;
        }
    }
    return (uint64_t)v1;
}

void class_146384d40::sub_142e214e0()
{
    struct s_142e214e0_32 *v1;
    struct s_142e214e0_33 *v2;
    uint8_t v3, v4, v6, v7;
    uint64_t v5;
    uint32_t v8, v10, v11, v12, v13;
    int32_t v9;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142e214e0_33 *)sub_140613f30(((struct s_140613f30_0 *)(this->f0x18_64)));
    if (v2 == NULL) {
        return;
    }
    sub_142e21690(this->f0xe08_32, ((void *)(this->f0xe10_64)), ((struct s_1402276f0_1 *)(v2)));
    if (*(uint32_u *)&g_14abbef40 + 1000 > this->f0xe38_32) {
        this->sub_142e21900(v2);
    }
    this->sub_141fdf0f0();
    v3 = 1;
    if (*(uint8_t *)&g_146d31b5e == 1) {
        if ((*(uint8_t *)&g_14a210c64 & 0x10) != 0 || *(uint8_t *)&g_14a210c78 != 0) {
            v4 = 0;
        } else {
            v5 = this->sub_140613f80(v1, v2->f0x10_32);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                this->sub_141bc3e70(((struct s_14016fd00_37 *)(v2)));
                goto L_b26;
            }
            v4 = *(uint8_t *)&g_146d31b5e ^ 1;
        }
        if (*(uint8_t *)&g_149e2566e == 0 && (v4 & 1) == 0 && (*(uint8_t *)&g_14a210c60 & 0x10) == 0) {
            v7 = *(uint8_t *)&g_146d31b60;
            v6 = *(uint8_t *)&g_146d31b61;
            if (*(uint8_t *)&g_146d31b62 == 0) {
                if (((v6 | v7) & 1) == 0) goto L_b22;
                v8 = this->f0xb30_32;
                v3 = v8 == 0;
                v9 = v8;
            } else if ((v6 & v7) != 1) {
                v10 = this->f0xb30_32;
                v3 = v10 == 0;
                v9 = v10;
            } else {
                v3 = 0;
                v9 = this->f0xb30_32;
            }
            if (v3 == 0 && v9 < 1) goto L_b26;
        }
    }
L_b22:
    v11 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef50;
    v12 = this->f0x10_32;
    if (v12 != 0) {
        v13 = v12;
    } else {
        this->f0x10_32 = v11;
        v13 = v11;
    }
    if ((~v3 & (v11 < v13 + 5000)) == 0) {
        this->sub_141dd4220();
    }
L_b26:
    if ((int32_t)this->f0xb30_32 < 1) {
        this->sub_141fdf2d0(v1->f0x9c_32);
        this->sub_141a4a530(); return;
    }
    if (*(uint8_t *)&g_146d31b62 != 1 || *(uint8_t *)&g_146d31b61 != 1 || (*(uint8_t *)&g_146d31b60 & 1) == 0) {
        this->sub_142e225b0();
    }
    this->sub_142e22750();
    this->sub_141fdf2d0(v1->f0x9c_32);
    this->sub_141a4a530(); return;
}

void sub_142e21690(uint32_t a1, void *a2, struct s_142e21690_2 *a3)
{
    uint32_t v1, v2, v3, v6, v7, v11, v16, v18, v19, v20, v23, v25, v26, v27, v28, v29;
    uint64_t v4, v5, v9, v10;
    void *v8, *v12, *v13, *v21, *v24;
    float v14;
    int32_t v15;
    uint128_t v17, v22;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 208 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 208;
    v5 = (uint64_t)(v2 >> 4) * 208 + (v2 & 0xf) * 12;
    if (__builtin_expect(!!(v5 == v4), 1)) {
        return;
    }
    v7 = *(uint32_u *)&g_14a1e8a10;
    v6 = a3->f0x40_32;
    v8 = (void *)a3->f0x48_64;
    v9 = v4 + 16;
    v10 = v5 + 16;
    v11 = v6 - 1;
    do {
        v12 = ((char *)(a2)) + v10;
        v13 = ((char *)(v12)) + 8;
        if (__builtin_expect(!!(*(uint32_u *)v13 != v7), 0)) {
            v14 = (float)(int64_t)(uint64_t)((-(*(uint32_u *)&g_14ab5cdd0 & 1) & 0x3c) + *(uint32_u *)&g_14ab5cdd4) * 0.008333334f;
            if (v6 == 0) {
                v15 = 0;
            } else {
                v16 = *(uint32_u *)v12;
                v17 = (uint8_t)v16 & 0x7f;
                v18 = v16 >> 7;
                v19 = v11;
                for (;;) {
                    v20 = v18 & v19;
                    v21 = ((char *)(v8)) + (uint64_t)v20 * 1744;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 108) != v16) goto continue_142e217dd;
                            v11 = v11;
                            v27 = (v20 << 4) | v26;
                            if (__builtin_expect(!!(v27 == -1), 1)) {
                                v15 = 0;
                                goto L_b21;
                            }
                            v15 = *(uint32_u *)((uint64_t)(v26 & 0xf) * 108 + ((uint64_t)(v27 >> 4) * 1744 + a3->f0x48_64) + ((uint64_t)v7 << 3) + 24);
                            goto L_b21;
                        continue_142e217dd:
                            v28 = (v25 - 1) & v25;
                            v25 = v28;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v18 = v20 + 1;
                    v19 = v11;
                }
                v15 = 0;
                v11 = v11;
            }
        L_b21:
            *(uint32_u *)v13 = v7;
            *(uint8_t *)(((char *)(v12)) + 4) = f32_to_i32_trunc(f32_round_floor(v14 * (float)v15));
        }
        if (__builtin_expect(!!(v2 == v1), 1)) {
            v29 = v1;
            goto continue_b11;
        }
        v29 = v2 + 1;
        for (;;) {
            if (__builtin_expect(!!(v29 >= v1), 0)) {
                if (v29 == v1) {
                    v29 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf)))) break;
            v29 = v29 + 1;
        }
    continue_b11:
        v10 = (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf) * 12 + 16;
        v2 = v29;
    } while (v10 != v9);
    return;
}

void class_146384d40::sub_142e21900(void *a2)
{
    uint32_t v1, v13, v15, v16, v21, v28, v30, v31, v35, v38, v43, v46, v51, v56, v69, v71, v74, v84,
        v88, v95, v98, v103, v107, v113, v114, v115, v117, v120, v133;
    uint8_t v2, v5, v6, v52, v92, v104;
    int32_t v3, v42, v44, v45, v70, v94, v96, v97, v132;
    struct s_14054a180_0 *v4;
    uint64_t v7, v18, v23, v24, v33, v41, v47, v48, v58, v65, v66, v76, v77, v87, v93, v99, v100, v118,
        v121, v123, v127, v128, v130, v131, v134, v135;
    void *v8, *v10, *v17, *v25, *v27, *v32, *v34, *v36, *v37, *v54, *v57, *v73, *v78, *v80, *v83, *v106,
        *v109, *v110, *v112, *v116, *v122, *v124, *v125, *v126, *v136;
    uint64_t v9, v12;
    struct s_142e21900_32 *v11;
    struct s_142e21900_33 *v14;
    struct s_142e21900_34 *v19;
    struct s_142e21900_35 *v20;
    struct class_146384d40 *v22;
    v256_t v26, v79, v111;
    struct s_142e21900_36 *v29;
    struct s_142e21900_43 *v39;
    struct s_142e21900_44 *v40;
    struct s_142e21900_45 *v49;
    uint16_t v50, v102;
    bool v53, v85, v105;
    struct class_146384d40 *v55;
    uint128_t v59, v60, v62, v64;
    struct s_142e21900_47 *v61;
    int16_t v63;
    struct s_142e21900_48 *v67;
    struct s_142e21900_49 *v68;
    struct class_146384d40 *v72;
    struct class_146384d40 *v75;
    struct s_142e21900_37 *v81;
    struct s_142e21900_38 *v82;
    struct s_142e21900_39 *v86;
    struct s_142e21900_40 *v89;
    struct s_142e21900_41 *v90;
    struct s_142e21900_42 *v91;
    struct s_142e21900_55 *v101;
    struct class_146384d40 *v108;
    struct s_142e21900_51 *v119;
    struct s_14049fe10_0 *v129;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[41];
    uint8_t local_120[41];
    uint8_t local_f4[41];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 1;
    local_1d0 = (uint64_t)a2;
    this->f0xe38_32 = v1;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e2566e == 0 && (*(uint8_t *)&g_146d31b5e & 1) != 0), 1)) {
        v2 = (*(uint32_u *)&g_14a210c60 & 0x10) >> 4;
    }
    v3 = this->f0xb30_32;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_1e0 = (uint64_t)this;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (uint32_t)sub_14054a180(v4, 0) != 0;
        local_c8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_c8, local_a8);
        v7 = sub_145288fa0(((struct s_144f86ac0_1 *)(this->f0x18_64)), local_a8);
        v5 = (uint8_t)v7 & v6;
    }
    if (v3 < 1) {
        return;
    }
    v8 = (void *)local_1e0;
    v9 = (uint32_t)(v3 - 1);
    v10 = ((char *)(v8)) + 48;
    if ((v2 | v5) == 1) {
        v11 = ((struct s_142e21900_32 *)(((char *)(v8)) + v9 * 44 + 48));
        v12 = v9 + 1;
        for (;;) {
            v13 = v11->f0x0_32;
            if (v13 == 0x1ffff) goto continue_b20;
            v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) goto continue_b20;
            if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b20;
            v17 = (void *)v14->f0x0_64;
            if (v17 == NULL) goto continue_b20;
            v18 = v15 * v14->f0x8_32;
            v11->f0x28_8 = 1;
            if (v11->f0x8_32 != 6) goto continue_b20;
            v19 = (struct s_142e21900_34 *)sub_144fe39f0(*(uint32_u *)(((char *)(v17)) + v18 + 156));
            if (v19 == NULL) goto continue_b20;
            v20 = (struct s_142e21900_35 *)sub_1451a56d0(((struct class_146628a10 *)(v19->f0x78_64)));
            if (v20 == NULL) goto continue_b20;
            if ((v20->f0xd0_32 & 0x1fc07ff) != 0x18020f) goto continue_b20;
            v21 = v11->f0x14_32;
            v22 = (struct class_146384d40 *)local_1e0;
            if (v21 != -1) {
                v23 = v22->f0xde8_64 + (uint64_t)v21 * 24;
                *(uint8_t *)(v23 + 5) = 0;
                *(uint64_u *)(*(uint64_u *)(v23 + 16) + ((uint64_t)v11->f0x1c_32 << 3)) = 0x1ffff00000000;
                *(uint8_t *)(v22->f0xde8_64 + (uint64_t)v11->f0x14_32 * 24 + 4) = 0;
                v11->f0x14_32 = 0xffffffff;
            }
            v24 = (int64_t)(int32_t)v22->f0xb30_32 - 1;
            v22->f0xb30_32 = v24;
            v25 = ((char *)(v10)) + v24 * 44;
            v26 = *(v256_u *)v25;
            *(v256_u *)(((char *)((void *)v11)) + 12) = *(v256_u *)(((char *)(v25)) + 12);
            *(v256_u *)v11 = v26;
        continue_b20:
            if (__builtin_expect(!!(v12 <= 1), 0)) {
                return;
            }
            v11 = ((struct s_142e21900_32 *)(((char *)((void *)v11)) - 44));
            v12 = v12 - 1;
        }
    }
    local_1d8 = (uint64_t)v8 + 3624;
    for (;;) {
        v27 = ((char *)(v10)) + v9 * 44;
        v28 = *(uint32_u *)v27;
        if (v28 == 0x1ffff) goto continue_b100;
        v29 = ((struct s_142e21900_36 *)(*(ptr_u *)&g_14abbe8c8));
        v30 = v28 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((~v31 & v29->f0x30_32) != 0) goto continue_b100;
        if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) goto continue_b100;
        v32 = (void *)v29->f0x0_64;
        if (v32 == NULL) goto continue_b100;
        v33 = v30 * v29->f0x8_32;
        *(uint8_t *)(((char *)(v27)) + 40) = 0;
        v34 = ((char *)(v27)) + 8;
        v35 = *(uint32_u *)v34;
        if (v35 > 7) goto continue_b100;
        v36 = ((char *)(v32)) + v33;
        switch ((uint64_t)v35) {
        case 0:
            if (*(uint8_t *)(((char *)(v27)) + 16) != 1) goto continue_b100;
            *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(local_1e0 + 3560) + (uint64_t)*(uint32_u *)(((char *)(v27)) + 20) * 24 + 16) + ((uint64_t)*(uint32_u *)(((char *)(v27)) + 28) << 3) + 4) = v28;
            break;
        case 1:
            sub_141ca80c0(local_1d8, v27);
            v37 = ((char *)(v36)) + 156;
            v38 = *(uint32_u *)v37;
            if (sub_144e24670(v38) != 0) {
                v39 = (struct s_142e21900_43 *)sub_144f85630(v38);
                v40 = (struct s_142e21900_44 *)sub_14522be80(v38);
                if (v39 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_144eb5740(v39->f0x0_16, v39->f0x8_16) != 0 && v40 != NULL), 1)) {
                        if ((int16_t)v39->f0x118_16 >= 1) {
                            if ((int32_t)v40->f0x15f0_32 >= 1) {
                                VCALL(v36, 138)(v36, &local_168, 1);
                                local_1a8 = local_168;
                                v41 = sub_14515e2e0(((struct s_1400016d0_33 *)(v40)), &local_1a8, 0, 0);
                                v42 = v40->f0x15f0_32;
                                v43 = (int16_t)v41;
                                v44 = v43 - 1;
                                v45 = v43 - 2;
                                v46 = *(uint32_u *)(((char *)((void *)v40)) + ((int16_t)v41 < 1 ? 0 : (int64_t)(v44 >= v42 ? v42 : v44)) * 160 + 104);
                                v47 = (int16_t)v41 < 2 ? 0 : (int64_t)(v45 >= v42 ? v42 : v45);
                                v48 = (uint64_t)v46 & 0xffff;
                                if (__builtin_expect(!!(v48 != 0xffff && (uint32_t)v48 <= 4799), 0)) {
                                    v49 = ((struct s_14000b0e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v48 << 3) + 3120)));
                                    if (v49 != NULL) {
                                        v50 = v49->f0x8_16;
                                        v51 = v46 >> 16;
                                        v52 = v50 != 0;
                                        v53 = v49->f0x48_16 != 0;
                                        if (v51 < v50) {
                                            if ((v52 | v53) != 0) {
                                                v54 = (void *)v49->f0x0_64;
                                                if (v54 != NULL && *(uint8_t *)(((char *)(v54)) + (uint64_t)v51 * 52 + 44) > 2) {
                                                    v55 = (struct class_146384d40 *)local_1e0;
                                                    v56 = *(uint32_u *)(((char *)((void *)v40)) + (int64_t)(int16_t)v41 * 160 + 104);
                                                    sub_145b52290(v55->f0xe28_32, ((void *)(v55->f0xe30_64)), *(uint32_u *)(((char *)((void *)v40)) + v47 * 160 + 104), *(uint32_u *)v27);
                                                    sub_145b52290(v55->f0xe28_32, ((void *)(v55->f0xe30_64)), v56, *(uint32_u *)v27);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (*(uint8_t *)&g_146d31b62 != 1) goto continue_b100;
            v57 = ((char *)(v27)) + 20;
            v58 = *(uint64_u *)(local_1e0 + 3560) + (uint64_t)*(uint32_u *)v57 * 24;
            if (*(uint8_t *)(v58 + 4) == 1 && *(uint32_u *)v58 != *(uint32_u *)v27) goto continue_b100;
            VCALL(v36, 138)(v36, local_158, 0);
            v59 = *(uint128_t *)local_158;
            v60 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(local_1d0 + 32) + (uint64_t)*(uint32_u *)v57 * 96 + 56) + (uint64_t)*(uint32_u *)(((char *)(v27)) + 28) * 48 + 16);
            v61 = (struct s_142e21900_47 *)sub_144f85630(*(uint32_u *)v37);
            if (v61 == NULL) goto continue_b100;
            v62 = v_fsub32x4(v59, v60);
            v63 = v61->f0x118_16;
            v64 = v_fmul32x4(v62, v62);
            v65 = sub_144eb6c10(v61);
            if (!(1000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)))) || (uint32_t)v65 - 1 != (uint32_t)v63) goto continue_b100;
            v66 = *(uint64_u *)(local_1e0 + 3560) + (uint64_t)*(uint32_u *)v57 * 24;
            *(uint8_t *)(v66 + 4) = 1;
            *(uint32_u *)v66 = *(uint32_u *)v27;
            break;
        case 2:
            *(uint32_u *)v34 = 3;
            goto continue_b100;
        case 3:
            *(uint32_u *)local_f4 = v28;
            *(uint64_u *)&local_f4[33] = *(uint64_u *)(((char *)(v27)) + 33);
            *(v256_u *)&local_f4[4] = *(v256_u *)(((char *)(v27)) + 4);
            sub_142e22820(((struct s_1400262f0_0 *)(local_1d8)), local_f4);
            break;
        case 4:
            ((void (*)(FD_ANYARGS))sub_141ac2640)(v36, 160);
            goto continue_b100;
        case 5:
            *(uint32_u *)v34 = 6;
            goto continue_b100;
        case 6:
            v67 = (struct s_142e21900_48 *)((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(*(uint32_u *)(((char *)(v36)) + 156), 160);
            if (v67 == NULL) goto continue_b100;
            v68 = (struct s_142e21900_49 *)((void * (*)(FD_ANYARGS))sub_1451a56d0)(v67->f0x78_64, 160);
            if (v68 == NULL) goto continue_b100;
            v69 = v68->f0xd0_32;
            v70 = (int32_t)(v69 << 7) >> 25;
            if (((v70 == 6) | (v70 < 4)) != 0) {
                v71 = v69;
            } else {
                v72 = (struct class_146384d40 *)local_1e0;
                *(uint32_u *)v34 = 7;
                *(uint8_t *)(v72->f0xde8_64 + (uint64_t)*(uint32_u *)(((char *)(v27)) + 20) * 24 + 5) = 0;
                v71 = v68->f0xd0_32;
            }
            if ((v71 & 0x1fc0000) != 0x180000) goto continue_b100;
            v73 = ((char *)(v27)) + 20;
            v74 = *(uint32_u *)v73;
            v75 = (struct class_146384d40 *)local_1e0;
            if (v74 != -1) {
                v76 = v75->f0xde8_64 + (uint64_t)v74 * 24;
                *(uint8_t *)(v76 + 5) = 0;
                *(uint64_u *)(*(uint64_u *)(v76 + 16) + ((uint64_t)*(uint32_u *)(((char *)(v27)) + 28) << 3)) = 0x1ffff00000000;
                *(uint8_t *)(v75->f0xde8_64 + (uint64_t)*(uint32_u *)v73 * 24 + 4) = 0;
                *(uint32_u *)v73 = 0xffffffff;
            }
            v77 = (int64_t)(int32_t)v75->f0xb30_32 - 1;
            v75->f0xb30_32 = v77;
            v78 = ((char *)(v10)) + v77 * 44;
            v79 = *(v256_u *)v78;
            *(v256_u *)(((char *)(v27)) + 12) = *(v256_u *)(((char *)(v78)) + 12);
            *(v256_u *)v27 = v79;
            goto continue_b100;
        case 7:
            v80 = ((char *)(v36)) + 156;
            v81 = (struct s_142e21900_37 *)((uint64_t (*)(FD_ANYARGS))sub_144fe39f0)(*(uint32_u *)v80, 160);
            if (__builtin_expect(!!(v81 != NULL), 1)) {
                v82 = (struct s_142e21900_38 *)((void * (*)(FD_ANYARGS))sub_1451a56d0)(v81->f0x78_64, 160);
                if (v82 != NULL) {
                    v83 = ((char *)(v27)) + 20;
                    v84 = *(uint32_u *)v83;
                    v85 = v84 == -1;
                    if (!v85 && (int32_t)(v82->f0xd0_32 << 7) >= 134217728) {
                        *(uint8_t *)(*(uint64_u *)(local_1e0 + 3560) + (uint64_t)v84 * 24 + 5) = 0;
                    }
                    if ((int32_t)(v82->f0xd0_32 << 7) < 134217728) goto continue_b100;
                    if (v82->f0x68_32 == 0) goto continue_b100;
                    v86 = (struct s_142e21900_39 *)v82->f0x20_64;
                    if (v86 == NULL || (v86->f0xd0_32 & 0x7ff) != 462) goto continue_b100;
                    if ((uint8_t)sub_14126abe0(v86) != 0 || v86->f0x4c4_32 != 1) goto continue_b100;
                    if (!v85) {
                        v87 = *(uint64_u *)(local_1e0 + 3560) + (uint64_t)v84 * 24;
                        *(uint8_t *)(v87 + 4) = 0;
                        *(uint64_u *)(*(uint64_u *)(v87 + 16) + ((uint64_t)*(uint32_u *)(((char *)(v27)) + 28) << 3)) = 0x1ffff00000000;
                        *(uint32_u *)v83 = 0xffffffff;
                    }
                    sub_141ca80c0(local_1d8, v27);
                    v88 = *(uint32_u *)v80;
                    if (sub_144e24670(v88) == 0) goto continue_b100;
                    v89 = (struct s_142e21900_40 *)sub_144f85630(v88);
                    v90 = (struct s_142e21900_41 *)sub_14522be80(v88);
                    if (v89 == NULL) goto continue_b100;
                    if ((uint8_t)sub_144eb5740(v89->f0x0_16, v89->f0x8_16) == 0) goto continue_b100;
                    if ((int16_t)v89->f0x118_16 < 1) goto continue_b100;
                    v91 = (struct s_142e21900_42 *)sub_145229d80(((struct s_14000e2a0_36 *)(v89)));
                    if (v91 == NULL) {
                        v92 = 1;
                    } else {
                        v92 = v91->f0x2e_8 != 255;
                    }
                    if (v90 == NULL || v92 == 0) goto continue_b100;
                    if ((int32_t)v90->f0x15f0_32 < 1) goto continue_b100;
                    VCALL(v36, 138)(v36, &local_178, 1);
                    local_188 = local_178;
                    v93 = sub_14515e2e0(v90, &local_188, 0, 0);
                    v94 = v90->f0x15f0_32;
                    v95 = (int16_t)v93;
                    v96 = v95 - 1;
                    v97 = v95 - 2;
                    v98 = *(uint32_u *)(((char *)((void *)v90)) + ((int16_t)v93 < 1 ? 0 : (int64_t)(v96 >= v94 ? v94 : v96)) * 160 + 104);
                    v99 = (int16_t)v93 < 2 ? 0 : (int64_t)(v97 >= v94 ? v94 : v97);
                    v100 = (uint64_t)v98 & 0xffff;
                    if (v100 == 0xffff || (uint32_t)v100 > 4799) goto continue_b100;
                    v101 = ((struct s_142e21900_49 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v100 << 3) + 3120)));
                    if (v101 == NULL) goto continue_b100;
                    v102 = v101->f0x8_16;
                    v103 = v98 >> 16;
                    v104 = v102 != 0;
                    v105 = v101->f0x48_16 != 0;
                    if (v103 >= v102) goto continue_b100;
                    if ((v104 | v105) == 0) goto continue_b100;
                    v106 = (void *)v101->f0x0_64;
                    if (v106 == NULL || *(uint8_t *)(((char *)(v106)) + (uint64_t)v103 * 52 + 44) < 3) goto continue_b100;
                    v107 = *(uint32_u *)(((char *)((void *)v90)) + (int64_t)(int16_t)v93 * 160 + 104);
                    v108 = (struct class_146384d40 *)local_1e0;
                    sub_145b52290(v108->f0xe28_32, ((void *)(v108->f0xe30_64)), *(uint32_u *)(((char *)((void *)v90)) + v99 * 160 + 104), *(uint32_u *)v27);
                    sub_145b52290(v108->f0xe28_32, ((void *)(v108->f0xe30_64)), v107, *(uint32_u *)v27);
                    goto continue_b100;
                }
            }
            *(uint32_u *)local_120 = v28;
            v109 = ((char *)(v27)) + 33;
            *(uint64_u *)&local_120[33] = *(uint64_u *)v109;
            v110 = ((char *)(v27)) + 4;
            *(v256_u *)&local_120[4] = *(v256_u *)v110;
            sub_142e22820(((struct s_1400262f0_0 *)(local_1d8)), local_120);
            *(uint32_u *)local_158 = *(uint32_u *)v27;
            *(uint64_u *)&local_158[33] = *(uint64_u *)v109;
            v111 = *(v256_u *)v110;
            *(ptr_u *)local_1c8 = local_158;
            *(ptr_u *)&local_1c8[8] = (void *)sub_142e22a60;
            *(ptr_u *)&local_1c8[16] = (void *)sub_142e22b10;
            *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
            *(v256_u *)&local_158[4] = v111;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1c8)));
            v112 = ((char *)(v27)) + 32;
            v113 = *(uint32_u *)v112;
            v114 = *(uint32_u *)&g_14abbef40;
            if (v113 != -1) {
                v115 = v113;
            } else {
                *(uint32_u *)v112 = v114;
                v115 = v114;
            }
            if (v114 - v115 < 5000) goto continue_b100;
            v116 = ((char *)(v36)) + 32;
            v117 = *(uint32_u *)(*(uint64_u *)v116 + 44);
            local_198 = *(uint128_t *)(((char *)(v36)) + 112);
            sub_144dc3790(&local_198, local_b8);
            v118 = sub_1410479a0(local_b8, v117, 1000.0f, 200.0f);
            v119 = (struct s_142e21900_51 *)sub_144edc640(*(uint32_u *)v80);
            if (v119 == NULL) {
                if ((uint8_t)v118 != 0) goto continue_b100;
            } else {
                v120 = v119->f0x1c_32;
                v121 = sub_144edc6e0(v120, 1);
                if (((uint8_t)v118 | (((uint32_t)sub_144edc6b0(v120, v119->f0x20_32) < 5000) | (uint8_t)v121)) != 0) goto continue_b100;
            }
            v122 = ((char *)(v27)) + 24;
            v123 = *(uint32_u *)v122;
            v124 = *(ptr_u *)(local_1d0 + 48);
            v125 = ((char *)(v124)) + v123 * 96;
            if (*(uint16_u *)(((char *)(v125)) + 88) == 0) goto continue_b100;
            v126 = ((char *)(v125)) + 80;
            v127 = 36;
            v128 = 0;
            do {
                v129 = (struct s_14049fe10_0 *)sub_1400bf900(*(uint32_u *)(*(uint64_u *)v126 + v127));
                if (v129 == NULL) goto continue_b94;
                v130 = sub_14049fe10(v129, *(uint32_u *)(*(uint64_u *)v116 + 92), 0, 0);
                v123 = *(uint32_u *)v122;
                v124 = *(ptr_u *)(local_1d0 + 48);
                if ((uint8_t)v130 == 0) goto continue_b94;
                v131 = *(uint64_u *)(((char *)(v124)) + v123 * 96 + 80) + v128 * 48;
                v132 = *(uint32_u *)(v131 + 28);
                if (v132 < 1) {
                    v133 = 0;
                } else {
                    v134 = *(uint64_u *)&g_146df5b88;
                    v135 = (uint64_t)(uint32_t)v134 * 0x5cdcfaa7 + (v134 >> 32);
                    *(uint64_u *)&g_146df5b88 = v135;
                    v133 = *(uint32_u *)(v131 + 12 + ((uint64_t)f32_to_i32_trunc(3.0517578e-5f * (float)v132 * (float)(int32_t)((uint32_t)v135 & 0x7fff)) << 2));
                }
                *(uint32_u *)(((char *)(v27)) + 28) = v133;
                *(uint8_t *)(((char *)(v27)) + 16) = 0;
                *(uint32_u *)v34 = 0;
                *(uint32_u *)v112 = 0xffffffff;
                goto continue_b100;
            continue_b94:
                v128 = v128 + 1;
                v136 = ((char *)(v124)) + (uint64_t)(uint32_t)v123 * 96;
                v126 = ((char *)(v136)) + 80;
                v127 = v127 + 48;
            } while (v128 < *(uint16_u *)(((char *)(v136)) + 88));
            goto continue_b100;
        default:
            __unreachable();
        }
        *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
    continue_b100:
        if (__builtin_expect(!!(v9 > 0), 1)) {
            v9 = v9 - 1;
        } else {
            break;
        }
    }
    return;
}

void class_146384d40::sub_142e225b0()
{
    int32_t v1;
    void *v2, *v3, *v9, *v10;
    uint64_t v4;
    uint32_t v5, v7, v8, v14, v15;
    struct s_142e225b0_32 *v6;
    struct s_142e225b0_33 *v11;
    uint8_t v12, v16;
    struct s_142e225b0_34 *v13;

    v1 = this->f0xb30_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 3624;
    v3 = ((char *)((void *)this)) + (int64_t)v1 * 44 + 16;
    v4 = (int64_t)v1 + 1;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) - 12);
        if (v5 == 0x1ffff) goto continue_b25;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b25;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b25;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b25;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        if ((uint8_t)sub_1452d1fd0(((struct s_1400016d0_33 *)(v10)), 1) == 0) goto continue_b25;
        v11 = (struct s_142e225b0_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v10)) + 156));
        if (v11 == NULL) {
            v12 = 0;
        } else {
            v11 = (struct s_142e225b0_33 *)sub_1451a56d0(((struct class_146628a10 *)(v11->f0x78_64)));
            if (v11 == NULL) {
                v12 = 0;
            } else if ((v11->f0xd0_32 & 0x7ff) != 527) {
                v12 = 0;
            } else if (v11->f0x68_32 == 0) {
                v12 = 0;
            } else {
                v13 = (struct s_142e225b0_34 *)v11->f0x20_64;
                if (v13 == NULL) {
                    v12 = 0;
                } else {
                    v14 = v13->f0xd0_32 & 0x7ff;
                    if (v14 != 462) {
                        v11 = (struct s_142e225b0_33 *)(uint64_t)v14;
                        v12 = 0;
                    } else {
                        v11 = (struct s_142e225b0_33 *)sub_14126abe0(v13);
                        v12 = (v13->f0x4c4_32 != 1) | (uint8_t)(uint64_t)v11;
                    }
                }
            }
        }
        v15 = *(uint32_u *)v3;
        if (v15 > 6) {
            v16 = (v15 == 5) | v12;
        } else {
            v16 = 1;
            if (!(((uint32_t)88 >> (v15 & 0x1f)) & 1)) {
                v16 = (v15 == 5) | v12;
            }
        }
        if (v15 == 7 || v15 == 1) {
            if (*(uint8_t *)&g_146d31b61 != 1) goto L_142e2271f;
        } else if (v15 == 0 && *(uint8_t *)&g_146d31b60 == 0) goto L_142e2271f;
        if ((v16 & 1) == 0 || *(uint8_t *)&g_146d31b62 != 0) goto continue_b25;
    L_142e2271f:
        if ((uint8_t)sub_1456de4b0(((struct s_1400016d0_33 *)(v10))) != 0) {
            sub_1409ea760(((struct s_1400016d0_33 *)(v10)));
            sub_141dd4bf0(((struct s_140003fc0_0 *)(v2)), v10);
        }
    continue_b25:
        v4 = v4 - 1;
        v3 = ((char *)(v3)) - 44;
    } while (v4 > 1);
    return;
}

void class_146384d40::sub_142e22750()
{
    uint32_t v1, v5, v7, v9, v10;
    void *v2, *v11, *v12;
    uint64_t v3, v4, v6;
    struct s_142e22750_32 *v8;

    v1 = this->f0xdd4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)this)) + 3624;
    v3 = 48;
    v4 = 0;
    v5 = v1;
    do {
        v6 = this->f0xdd8_64 + v3;
        if (*(uint8_t *)(v6 - 46) != 1) goto continue_b8;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b8;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
            sub_1409ea760(((struct s_1400016d0_33 *)(v12)));
            sub_141dd4bf0(((struct s_140003fc0_0 *)(v2)), v12);
            v5 = this->f0xdd4_32;
        }
    continue_b8:
        v4 = v4 + 1;
        v3 = v3 + 56;
    } while (v4 < v5);
    return;
}

void sub_142e22820(struct s_142e22820_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v13, v16, v18, v19, v20, v21, v25, v26;
    void *v2, *v9, *v14, *v24;
    uint64_t v6, v15, v17, v22, v23, v28;
    struct s_142e22820_32 *v7;
    struct s_142e22820_33 *v10;
    bool v27;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0xb190 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0xb190 + (v4 & 0xf) * 2840;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 0xb190) {
        return;
    }
    v7 = ((struct s_14004cb50_0 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = v7->f0xc_32;
        if (v8 != 0) {
            v9 = (void *)v7->f0x10_64;
            v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
            v11 = *(uint32_u *)a2;
            v12 = v11 & 0x1ffff;
            v13 = v11 & 0xfffe0000;
            v14 = v9;
            v15 = 0;
            do {
                v16 = *(uint32_u *)v14;
                if (v16 == 0x1ffff) {
                    v17 = 0;
                } else {
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v10->f0x30_32) != 0) {
                        v17 = 0;
                    } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v17 = 0;
                    } else {
                        v17 = v18 * v10->f0x8_32 + v10->f0x0_64;
                    }
                }
                if (v11 == 0x1ffff || (v20 = v10->f0x30_32, v21 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)), (((v21 & 0x7fe0000) ^ v13) | ((v20 & v21) ^ v20)) != 0)) {
                    v22 = 0;
                } else {
                    v22 = v10->f0x8_32 * v12 + v10->f0x0_64;
                }
                if (v17 != v22) goto continue_142e22967;
                v23 = (uint64_t)v8 * 44;
                v24 = ((char *)(v14)) + 44;
                if ((uint64_t)v24 == (uint64_t)v9 + v23) {
                    v25 = v8;
                } else {
                    memmove(v14, v24, (v23 + v15 * 0xffffffffffffffd4 - 88) / 44 * 44 + 44);
                    v25 = v7->f0xc_32;
                }
                v7->f0xc_32 = v25 - 1;
                goto L_b25;
            continue_142e22967:
                v15 = v15 + 1;
                v14 = ((char *)(v14)) + 44;
            } while (v8 != v15);
        }
    L_b25:
        if (v4 == v3) {
            v26 = v3;
            goto continue_b33;
        }
        v26 = v4 + 1;
        for (;;) {
            v27 = v26 == v3;
            if (v26 >= v3) {
                if (v27) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v26 >> 4) * 0xb190 + (v26 & 0xf)))) goto continue_b33;
            v26 = v26 + 1;
        }
        v26 = v3;
    continue_b33:
        v28 = (uint64_t)(v26 & 0xf) * 2840 + ((uint64_t)(v26 >> 4) * 0xb190 + (uint64_t)v2);
        v7 = (struct s_142e22820_32 *)(v28 + 16);
        v4 = v26;
    } while (v28 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 0xb190 + a1->f0x8_64);
    return;
}

void sub_142e22a60(void *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_142e22a60_32 *v2;
    void *v5;
    struct s_142e22a60_33 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142e22a60_33 *)sub_1450572a0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        sub_145883d30(v6, 1);
        v7 = v6->f0x10_32;
        if (!((v7 >> 10) & 1)) {
            v6->f0x10_32 = v7 | 0x400;
            if ((v6->f0x28_64 | v6->f0x18_64) != 0) {
                ((fn_t)v6->f0x30_64)(((char *)((void *)v6)) + 24, 10); return;
            }
        }
    }
    return;
}

void sub_142e22b10(struct s_142e22b10_0 *a1, struct s_142e22b10_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(v256_u *)(((char *)((void *)a1)) + 4) = *(v256_u *)(((char *)((void *)a2)) + 4);
        a1->f0x21_64 = a2->f0x21_64;
    }
    return;
}

int8_t sub_142e22b30(struct s_142e22b30_0 *a1)
{
    struct s_141d12e60_0 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (struct s_141d12e60_0 *)sub_141fdf3c0(a1->f0x0_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141d12e60(v1, a1->f0x4_32, local_50) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14a210c60 & 0x10) == 0 && (*(uint8_t *)&g_14a210c64 & 0x10) == 0 && (*(uint8_t *)&g_146d31b62 != 0 || *(uint8_t *)&g_146d31b61 != 0 || (*(uint8_t *)&g_146d31b60 & 1) != 0)), 0)) {
        sub_144f2b0e0(local_28);
        v2 = ((char *)((void *)a1)) + 16;
        local_38 = *(uint128_t *)v2;
        local_48 = *(uint128_t *)v2;
        v3 = sub_141bc5140(&local_48, &local_38, 1, local_28, 0);
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}

struct s_142e22be0_16 *sub_142e22be0(struct s_142e22be0_0 *a1)
{
    struct s_142e22be0_16 *v1;

    v1 = (struct s_142e22be0_16 *)sub_141fdf3c0(a1->f0x0_32);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0xe20_32 = v1->f0xe20_32 - 1;
    return ((struct s_141c58950_117 *)(sub_142e22c60(((struct s_142e22c60_0 *)(v1)), a1->f0x4_32)));
}

struct s_142e22c20_16 *sub_142e22c20(struct s_142e22c20_0 *a1, uint64_t a2, struct s_145a95870_1 *a3)
{
    struct s_142e22c20_16 *v1;

    v1 = (struct s_142e22c20_16 *)sub_141fdf3c0(a1->f0x0_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0xe20_32 = v1->f0xe20_32 - 1;
        return ((struct s_141c58950_117 *)(sub_145a95870(((struct s_145a95870_0 *)(v1)), a3, *(uint32_u *)a1->f0x8_64)));
    }
    return v1;
}

int8_t sub_142e22c60(struct s_142e22c60_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142e22c60_32 *v2;
    uint64_t local_18;

    local_18 = 0;
    v1 = sub_141d12e60(((struct s_141d12e60_0 *)(a1)), a2, &local_18);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_142e22c60_32 *)local_18;
        v1 = sub_141d0a090(((void *)(a1->f0xdd8_64)), ((void *)(a1->f0xde8_64)), v2->f0x18_32, v2->f0x10_32, v2->f0x14_32, v2->f0x70_32, 0);
        v2->f0xc_8 = 1;
    }
    return v1;
}

void sub_142e22cc0(void *a1)
{
    uint32_t v1, v3, v4, v5, v6, v9;
    struct s_142e22cc0_32 *v2;
    void *v7;
    struct s_142e22cc0_33 *v8;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v2->f0x30_32;
    if (v5 != 0) {
        return;
    }
    v6 = v4 & 0x7fe0000;
    if (v6 != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142e22cc0_33 *)sub_145299740(*(uint32_u *)(((char *)(v7)) + v3 * v2->f0x8_32 + 156));
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        if (((uint8_t)v9 & 8) == 0) {
            v8->f0x10_32 = v9 | 8;
            if ((v8->f0x28_64 | v8->f0x18_64) != 0) {
                ((fn_t)v8->f0x30_64)(((char *)((void *)v8)) + 24, 3, v6, v5); return;
            }
        }
    }
    return;
}

void sub_142e22d60(struct s_1408ac640_0 *a1)
{
    sub_14540b0f0(a1, 1);
    sub_1408ac640(a1, 0); return;
}

struct s_142e22d80_0 *sub_142e22d80(struct s_142e22d80_0 *a1)
{
    void *v1, *v3, *v7, *v8;
    uint64_t v2, v5, v6, v10, v11;
    int32_t v4, v9;
    v256_t v12;

    v1 = *(ptr_u *)&g_14a01e7f0;
    v2 = *(uint32_u *)&g_14a01e7ec - 1;
    v3 = ((char *)(v1)) + v2 * 1536;
    if (v3 != a1) {
        sub_142e23590(((struct s_142e23590_0 *)(a1)), ((struct s_141227120_1 *)(v3)));
        sub_142e23590(((struct s_142e23590_0 *)(((char *)((void *)a1)) + 656)), ((struct s_141227120_1 *)(((char *)(v3)) + 656)));
        v4 = *(uint32_u *)(((char *)(v3)) + 1440);
        a1->f0x5a0_32 = v4;
        if (v4 != 0) {
            v5 = (uint64_t)v3 + ((int64_t)v4 << 3) + 1312;
            v6 = 1312;
            do {
                v7 = ((char *)(v3)) + v6;
                v8 = ((char *)((void *)a1)) + v6;
                *(uint32_u *)v8 = *(uint32_u *)v7;
                *(uint8_t *)(((char *)(v8)) + 4) = *(uint8_t *)(((char *)(v7)) + 4);
                v6 = v6 + 8;
            } while ((uint64_t)v7 + 8 != v5);
        }
        v9 = *(uint32_u *)(((char *)(v3)) + 1464);
        a1->f0x5b8_32 = v9;
        if (v9 != 0) {
            v10 = (int64_t)v9 << 2;
            v11 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a1)) + v11 + 1444) = *(uint32_u *)(((char *)(v3)) + v11 + 1444);
                v11 = v11 + 4;
            } while (v10 != v11);
        }
        sub_145302dc0(((char *)((void *)a1)) + 1472, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + 1472))));
        v12 = *(v256_u *)(((char *)(v3)) + 1480);
        *(v256_u *)(((char *)((void *)a1)) + 1490) = *(v256_u *)(((char *)(v3)) + 1490);
        *(v256_u *)(((char *)((void *)a1)) + 1480) = v12;
        v2 = *(uint32_u *)&g_14a01e7ec - 1;
        v1 = *(ptr_u *)&g_14a01e7f0;
    }
    *(uint32_u *)&g_14a01e7ec = v2;
    sub_1412274b0(((struct s_1412274b0_0 *)(((char *)(v1)) + v2 * 1536)));
    return a1;
}

void sub_142e22ea0(struct s_141bba9c0_0 *a1)
{
    sub_141bba9c0(a1); return;
}

struct s_142e22eb0_0 *sub_142e22eb0(struct s_142e22eb0_0 *a1)
{
    void *v1, *v6, *v7, *v9, *v11, *v16, *v18, *v20, *v21, *v26, *v27, *v30, *v38, *v39, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v59, *v61, *v63,
        *v65, *v66, *v67, *v68, *v69;
    uint64_t v2, v3, v5, v8, v14, v17, v19, v24, v25, v28, v33, v35, v36, v40, v41, v62, v64;
    int32_t v4, v34;
    v256_t v10;
    uint32_t v12, v15, v22, v29, v37, v58, v60;
    struct s_144e510e0_0 *v13;
    struct s_142e22eb0_32 *v23, *v31;
    struct s_145bdaae0_1 *v32;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a01e7e0;
    v2 = *(uint32_u *)&g_14a01e7dc - 1;
    v3 = v2 * 3648 + (uint64_t)v1;
    if (v3 != (uint64_t)a1) {
        a1->f0x10_32 = *(uint32_u *)(v3 + 16);
        a1->f0x8_64 = *(uint64_u *)(v3 + 8);
        sub_145302dc0(((char *)((void *)a1)) + 24, ((struct s_1400016d0_33 *)(*(uint64_u *)(v3 + 24))));
        *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(v3 + 32);
        v4 = *(uint32_u *)(v3 + 2864);
        a1->f0xb30_32 = v4;
        if (v4 != 0) {
            v5 = (int64_t)v4 * 44;
            v6 = ((char *)((void *)a1)) + 48;
            v7 = (void *)(v3 + 48);
            v8 = 0;
            do {
                v9 = ((char *)(v7)) + v8;
                v10 = *(v256_u *)v9;
                v11 = ((char *)(v6)) + v8;
                *(v256_u *)(((char *)(v11)) + 12) = *(v256_u *)(((char *)(v9)) + 12);
                *(v256_u *)v11 = v10;
                v8 = v8 + 44;
            } while (v5 != v8);
        }
        sub_142e23590(((struct s_142e23590_0 *)(((char *)((void *)a1)) + 2880)), ((struct s_141227120_1 *)(v3 + 2880)));
        v12 = a1->f0xdd4_32;
        if (v12 != 0) {
            v13 = (struct s_144e510e0_0 *)(a1->f0xdd8_64 + 8);
            v14 = (uint64_t)v12 * 56;
            do {
                sub_144e510e0(v13);
                v13 = ((struct class_1463708a0 *)(((char *)((void *)v13)) + 56));
                v14 = v14 - 56;
            } while (v14 != 0);
        }
        a1->f0xdd4_32 = 0;
        v15 = *(uint32_u *)(v3 + 3540);
        if (v15 != 0) {
            v16 = *(ptr_u *)(v3 + 3544);
            sub_14580ff60(((struct s_1414e9810_0 *)(((char *)((void *)a1)) + 3536)), v15);
            v17 = (uint64_t)v15 * 56;
            v18 = (void *)a1->f0xdd8_64;
            v19 = 0;
            do {
                v20 = ((char *)(v18)) + v19;
                if (v20 != NULL) {
                    v21 = ((char *)(v16)) + v19;
                    *(uint8_t *)v20 = *(uint8_t *)v21;
                    *(uint8_t *)(((char *)(v20)) + 1) = *(uint8_t *)(((char *)(v21)) + 1);
                    *(uint8_t *)(((char *)(v20)) + 2) = *(uint8_t *)(((char *)(v21)) + 2);
                    *(uint128_u *)(((char *)(v20)) + 8) = 0;
                    *(uint64_u *)(((char *)(v20)) + 24) = 0;
                    *(uint64_u *)(((char *)(v20)) + 32) = 0x1ffffffff;
                    *(uint32_u *)(((char *)(v20)) + 40) = 0;
                    *(uint8_t *)(((char *)(v20)) + 44) = 0;
                    *(uint32_u *)(((char *)(v20)) + 48) = 0x1ffff;
                }
                v19 = v19 + 56;
            } while (v17 != v19);
            a1->f0xdd4_32 = v15;
        }
        v22 = a1->f0xde4_32;
        if (v22 != 0) {
            v23 = (struct s_142e22eb0_32 *)a1->f0xde8_64;
            v24 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 4);
            v25 = 0;
            do {
                v26 = ((char *)((void *)v23)) + v25;
                *(uint16_u *)(((char *)(v26)) + 4) = 0;
                *(uint8_t *)(((char *)(v26)) + 6) = 0;
                *(uint32_u *)(((char *)(v26)) + 12) = 0;
                v27 = ((char *)(v26)) + 16;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v26)) + 8) = 0;
                *(uint64_u *)v27 = 0;
                v25 = v25 + 24;
            } while (v24 != v25);
        }
        a1->f0xde4_32 = 0;
        v29 = *(uint32_u *)(v3 + 3556);
        if (v29 != 0) {
            v30 = *(ptr_u *)(v3 + 3560);
            sub_14586fd90(((struct s_141b6d560_0 *)(((char *)((void *)a1)) + 3552)), v29);
            v31 = (struct s_142e22eb0_32 *)a1->f0xde8_64;
            v32 = ((struct s_1400095e0_32 *)(((char *)(v30)) + 8));
            v33 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
            do {
                if (__builtin_expect(!!(v31 != NULL), 0)) {
                    v31->f0x0_32 = *(uint32_u *)(((char *)((void *)v32)) - 8);
                    v31->f0x4_16 = *(uint16_u *)(((char *)((void *)v32)) - 4);
                    v31->f0x6_8 = *(uint8_t *)(((char *)((void *)v32)) - 2);
                    sub_145bdaae0(((struct s_140058f30_0 *)(((char *)((void *)v31)) + 8)), v32);
                }
                v31 = ((struct s_140004ce0_32 *)(((char *)((void *)v31)) + 24));
                v32 = ((struct s_1400095e0_32 *)(((char *)((void *)v32)) + 24));
                v33 = v33 - 24;
            } while (v33 != 0);
            a1->f0xde4_32 = v29;
        }
        v34 = *(uint32_u *)(v3 + 3588);
        a1->f0xe04_32 = v34;
        if (v34 != 0) {
            v35 = (int64_t)v34 << 2;
            v36 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a1)) + v36 + 3568) = *(uint32_u *)(v3 + v36 + 3568);
                v36 = v36 + 4;
            } while (v35 != v36);
        }
        v37 = a1->f0xe08_32;
        v38 = (void *)(v3 + 3592);
        if (v37 != 0) {
            v39 = (void *)a1->f0xe10_64;
            v40 = (uint64_t)v37 * 208;
            v41 = 0;
            do {
                v42 = ((char *)(v39)) + v41;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v42)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v42)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v42)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v42)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v42)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v42)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v42)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v42)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v42)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v42)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v42)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v42)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v42)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v42)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v42)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v41 = v41 + 208;
            } while (v40 != v41);
        }
        a1->f0xe0c_32 = 0;
        sub_141dd3940(((struct s_140c10c20_0 *)(((char *)((void *)a1)) + 3592)), ((struct s_1400095e0_32 *)(v38)));
        v58 = *(uint32_u *)(v3 + 3616);
        v59 = (void *)(v3 + 3624);
        local_58 = (uint64_t)a1;
        a1->f0xe20_32 = v58;
        a1->f0xe18_64 = *(uint64_u *)(v3 + 3608);
        v60 = a1->f0xe28_32;
        if (v60 != 0) {
            v61 = (void *)a1->f0xe30_64;
            v62 = (uint64_t)v60 * 0xb190 + (uint64_t)v61;
            v63 = ((char *)(v61)) + 40;
            do {
                v64 = 0;
                v65 = v63;
                do {
                    v66 = ((char *)(v61)) + v64;
                    if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b69;
                    *(uint8_t *)v66 = 128;
                    *(uint32_u *)(((char *)(v65)) - 12) = 0;
                    v67 = ((char *)(v65)) - 8;
                    v68 = *(ptr_u *)v67;
                    if (v65 != v68 && v68 != NULL) {
                        local_48 = (uint64_t)&a1->f0xe28_32;
                        local_50 = (uint64_t)v59;
                        sub_144d9c130(((uint64_t)(v68)));
                    }
                    *(uint32_u *)(((char *)(v65)) - 16) = 64;
                    *(uint64_u *)v67 = 0;
                continue_b69:
                    v64 = v64 + 1;
                    v65 = ((char *)(v65)) + 2840;
                } while (v64 != 16);
                v61 = ((char *)(v61)) + 0xb190;
                v63 = ((char *)(v63)) + 0xb190;
            } while ((uint64_t)v61 != v62);
        }
        a1->f0xe2c_32 = 0;
        sub_145bdab50(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 3624)), ((struct s_1400095e0_32 *)(v59)));
        a1->f0xe38_64 = *(uint64_u *)(v3 + 3640);
        v2 = *(uint32_u *)&g_14a01e7dc - 1;
        v1 = *(ptr_u *)&g_14a01e7e0;
    }
    *(uint32_u *)&g_14a01e7dc = v2;
    v69 = ((char *)(v1)) + v2 * 3648;
    VCALL(v69, 0)(v69, 0);
    return a1;
}

void sub_142e233c0(struct s_14054a400_0 *a1)
{
    sub_14054a400(a1); return;
}

struct s_142e23520_0 *sub_142e233d0(struct s_142e23520_0 *a1)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a01e800;
    v2 = *(uint32_u *)&g_14a01e7fc - 1;
    v3 = ((char *)(v1)) + v2 * 56;
    if (v3 != a1) {
        sub_142e23520(a1, ((struct s_142e23520_1 *)(v3)));
        v2 = *(uint32_u *)&g_14a01e7fc - 1;
        v1 = *(ptr_u *)&g_14a01e800;
    }
    *(uint32_u *)&g_14a01e7fc = v2;
    v4 = ((char *)(v1)) + v2 * 56;
    VCALL(v4, 0)(v4, 0, v1);
    return a1;
}

struct s_142e23430_0 *sub_142e23430(struct s_142e23430_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3, v6, v7, v8;
    uint32_t v4;

    v1 = *(ptr_u *)&g_14a01e810;
    v2 = *(uint32_u *)&g_14a01e80c - 1;
    v3 = (v2 << 5) + (uint64_t)v1;
    if (v3 != (uint64_t)a1) {
        a1->f0x4_32 = 0;
        v4 = *(uint32_u *)(v3 + 4);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = *(ptr_u *)(v3 + 8);
            v6 = (uint64_t)v4 << 2;
            if (a1->f0x0_32 < v4) {
                v7 = a1->f0x8_64;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    sub_144d9c130(v7);
                }
                a1->f0x8_64 = 0;
                a1->f0x0_32 = 0;
                v8 = sub_144d9c140(4, v6);
                a1->f0x8_64 = v8;
                if (v8 == 0) {
                    __trap("bp");
                }
                a1->f0x0_32 = v4;
            }
            memcpy(((void *)(a1->f0x8_64)), v5, v6);
            a1->f0x4_32 = v4;
        }
        a1->f0x10_32 = *(uint32_u *)(v3 + 16);
        sub_145302dc0(((char *)((void *)a1)) + 24, ((struct s_1400016d0_33 *)(*(uint64_u *)(v3 + 24))));
        v1 = *(ptr_u *)&g_14a01e810;
        v2 = *(uint32_u *)&g_14a01e80c - 1;
    }
    *(uint32_u *)&g_14a01e80c = v2;
    sub_14587d870(((struct s_14587d870_0 *)(((char *)(v1)) + (v2 << 5))));
    return a1;
}

struct s_142e23520_0 *sub_142e23520(struct s_142e23520_0 *a1, struct s_142e23520_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    a1->f0x8_32 = a2->f0x8_32;
    if ((void *)a1 != a2) {
        sub_145302dc0(((char *)((void *)a1)) + 16, ((struct s_1400016d0_33 *)(a2->f0x10_64)));
    }
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x30_64 = a2->f0x30_64;
    sub_140af4480(((struct s_14082a380_0 *)(((char *)((void *)a1)) + 32)), ((struct s_140058f30_0 *)(((char *)((void *)a2)) + 32)));
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = 0;
        do {
            v4 = v3 + 1;
            *(ptr_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 8) = a1;
            v3 = v4;
        } while (v1 != v3);
    }
    return a1;
}

struct s_142e23590_0 *sub_142e23590(struct s_142e23590_0 *a1, struct s_142e23590_1 *a2)
{
    int32_t v1, v11;
    uint64_t v2, v7, v10, v12, v13;
    struct s_142e23590_0 *v3;
    v256_t v4;
    uint32_t v5, v6;
    struct s_142e23590_32 *v8, *v9;
    struct s_142e23590_33 *v14;
    void *v15;
    struct s_142e23590_34 *v16;
    struct s_142e23590_1 *v17;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x280_32;
    a1->f0x280_32 = v1;
    if (v1 == 0) {
        return a1;
    }
    v2 = ((int64_t)v1 << 7) + (uint64_t)a2;
    v3 = a1;
    do {
        v3->f0x40_32 = a2->f0x40_32;
        v4 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)v3)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)v3 = v4;
        v5 = v3->f0x50_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = v5;
            v7 = 0;
            for (;;) {
                v8 = ((struct s_142e23590_32 *)(*(ptr_u *)(v3->f0x48_64 + (v7 << 3))));
                if (v8 != NULL) {
                    do {
                        v9 = (struct s_142e23590_32 *)v8->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 16);
                        v8 = v9;
                    } while (v8 != NULL);
                    v6 = v3->f0x50_32;
                }
                v7 = v7 + 1;
                local_58 = v7;
                if (v7 >= v6) break;
            }
        }
        v10 = v3->f0x48_64;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v3->f0x48_64 = 0;
        v3->f0x58_32 = 0;
        v3->f0x50_32 = 0;
        v11 = a2->f0x50_32;
        v3->f0x50_32 = v11;
        v3->f0x58_32 = a2->f0x58_32;
        v3->f0x54_32 = 0;
        v3->f0x48_64 = sub_144f97130(v11 < 0 ? -1 : (int64_t)v11 << 3);
        if (v11 == 0) goto continue_b6;
        local_48 = (uint32_t)v11;
        v12 = 0;
        for (;;) {
            v13 = v12 << 3;
            v14 = ((struct s_142e23590_33 *)(*(ptr_u *)(a2->f0x48_64 + v13)));
            *(uint64_u *)(v3->f0x48_64 + v13) = 0;
            v15 = (void *)(v13 + v3->f0x48_64);
            while (v14 != NULL) {
                v16 = (struct s_142e23590_34 *)sub_144f97130(16);
                if (v16 != NULL) {
                    v16->f0x0_32 = v14->f0x0_32;
                    v16->f0x4_32 = v14->f0x4_32;
                    v16->f0x8_64 = 0;
                }
                *(ptr_u *)v15 = v16;
                v14 = (struct s_142e23590_33 *)v14->f0x8_64;
                local_58 = (uint64_t)&v16->f0x8_64;
                v15 = ((char *)((void *)v16)) + 8;
            }
            v12 = v12 + 1;
            local_50 = v12;
            if (v12 == (uint32_t)v11) break;
        }
    continue_b6:
        v3->f0x5f_8 = 0;
        *(uint128_t *)(((char *)((void *)v3)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        v17 = ((struct s_141227120_1 *)(((char *)((void *)a2)) + 128));
        v3->f0x70_64 = a2->f0x70_64;
        a2 = v17;
        v3 = ((struct s_142e23590_0 *)(((char *)((void *)v3)) + 128));
    } while ((uint64_t)a2 != v2);
    return a1;
}
