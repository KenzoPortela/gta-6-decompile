#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fee90.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/system/system_1403242e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/system/system_14034c480.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e90.h"
#include "americas/src/sub_story/game/animation/animation_140524900.h"
#include "americas/src/sub_story/game/streaming/streaming_140555680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/scene/scene_1406387e0.h"
#include "americas/src/sub_story/game/physics/physics_140645740.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/control/control_140759930.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/audio/audio_140930910.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/system/system_140b16960.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/physics/physics_140c06350.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5090.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/audio/audio_1412cc310.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b36e0.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/audio/audio_1415615c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/renderer/renderer_141818bf0.h"
#include "americas/src/sub_story/game/physics/physics_141837a40.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/network/network_141850b00.h"
#include "americas/src/sub_story/game/network/network_1419102e0.h"
#include "americas/src/sub_story/game/audio/audio_14194c710.h"
#include "americas/src/sub_story/game/audio/audio_1419ec680.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2360.h"
#include "americas/src/sub_story/game/vfx/vfx_141b56030.h"
#include "americas/src/sub_story/game/script/script_141b6ab90.h"
#include "americas/src/sub_story/game/text/text_141be7d80.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf93f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c73b70.h"
#include "americas/src/sub_story/game/streaming/streaming_141c74310.h"
#include "americas/src/sub_story/game/peds/peds_141d89ab0.h"
#include "americas/src/sub_story/game/network/network_141e02df0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/audio/audio_141e80ce0.h"
#include "americas/src/sub_story/game/audio/audio_141e811b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ee1200.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/physics/physics_14206b0c0.h"
#include "americas/src/sub_story/game/peds/peds_14206be20.h"
#include "americas/src/sub_story/game/peds/peds_14206c900.h"
#include "americas/src/sub_story/game/physics/physics_14206cc40.h"
#include "americas/src/sub_story/game/peds/peds_14206cc90.h"
#include "americas/src/sub_story/game/peds/peds_14206d290.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/script/script_142582a90.h"
#include "americas/src/sub_story/game/frontend/frontend_1435dd8e0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/scene/scene_1439ce3f0.h"
#include "americas/src/sub_story/game/scene/scene_1439ce530.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/renderer/renderer_144055940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"
#include "americas/src/sub_story/game/peds/peds_14598b9b0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"
#include "americas/src/sub_story/game/task/ai_145c59c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edec80.h"
#include "americas/src/sub_story/game/peds/peds_145ef5450.h"
#include "americas/src/sub_story/game/peds/peds_145ef56d0.h"

uint128_t sub_1439c8950(void)
{
    struct s_1439c8950_32 *v1;

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)&g_149099dc0));
    if (v1 != NULL) {
        CloseHandle(((void *)(v1->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint128_t *)&g_149099c30 = 0;
    return 0;
}

uint64_t sub_1439c8990(void)
{
    uint64_t v1, v3, v5;
    struct s_1400b2470_0 *v2;
    uint16_t v4, v6;

    v1 = 0x3ec2;
    do {
        v2 = (struct s_1400b2470_0 *)sub_144fab510();
        v3 = v1 + (uint64_t)g_14ab7f9c0;
        v4 = *(uint16_u *)v3;
        if (v4 >= 8964) goto continue_b2;
        v5 = ((uint64_t)v4 << 1) + (uint64_t)g_149e4a210;
        v6 = atomic_add16(v5, 0xffff);
        if (__builtin_expect(!!(v6 == 1), 0)) {
            v2 = (struct s_1400b2470_0 *)sub_1400b2470(v2, v4);
        }
    continue_b2:
        *(uint16_u *)v3 = 0xffff;
        v1 = v1 - 512;
    } while (v1 != -318);
    return (uint64_t)v2;
}

void sub_1439c89f0(void)
{
    uint64_t v1;
    void *v2, *v4, *v7, *v9, *v12, *v14, *v17, *v19, *v22, *v24, *v27, *v29, *v32, *v34, *v37, *v39;
    uint32_t v3, v5, v6, v8, v10, v11, v13, v15, v16, v18, v20, v21, v23, v25, v26, v28, v30, v31, v33,
        v35, v36, v38, v40, v41;

    *(uint32_u *)&g_14ab3cc7c = 0;
    v1 = *(uint64_u *)&g_14ab3cc80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab3cc78 = 0;
    *(uint64_u *)&g_14ab3cc80 = 0;
    v2 = *(ptr_u *)&g_14ab3cc70;
    v3 = *(uint32_u *)&g_14ab3cc6c;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint32_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint32_u *)v4 = 0;
            *(uint32_u *)&g_14ab3cc6c = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 16;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_14ab3cc68 = 0;
    *(uint64_u *)&g_14ab3cc70 = 0;
    v7 = *(ptr_u *)&g_14ab3cc60;
    v8 = *(uint32_u *)&g_14ab3cc5c;
    v9 = v7;
    v10 = v8;
    while (v10 != 0) {
        if (*(uint32_u *)v9 != 0) {
            v11 = v10 - 1;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)&g_14ab3cc5c = v11;
            v10 = v11;
        }
        v9 = ((char *)(v9)) + 16;
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    *(uint32_u *)&g_14ab3cc58 = 0;
    *(uint64_u *)&g_14ab3cc60 = 0;
    v12 = *(ptr_u *)&g_14ab3cc50;
    v13 = *(uint32_u *)&g_14ab3cc4c;
    v14 = v12;
    v15 = v13;
    while (v15 != 0) {
        if (*(uint32_u *)v14 != 0) {
            v16 = v15 - 1;
            *(uint32_u *)v14 = 0;
            *(uint32_u *)&g_14ab3cc4c = v16;
            v15 = v16;
        }
        v14 = ((char *)(v14)) + 16;
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    *(uint32_u *)&g_14ab3cc48 = 0;
    *(uint64_u *)&g_14ab3cc50 = 0;
    v17 = *(ptr_u *)&g_14ab3cc40;
    v18 = *(uint32_u *)&g_14ab3cc3c;
    v19 = v17;
    v20 = v18;
    while (v20 != 0) {
        if (*(uint32_u *)v19 != 0) {
            v21 = v20 - 1;
            *(uint32_u *)v19 = 0;
            *(uint32_u *)&g_14ab3cc3c = v21;
            v20 = v21;
        }
        v19 = ((char *)(v19)) + 16;
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    *(uint32_u *)&g_14ab3cc38 = 0;
    *(uint64_u *)&g_14ab3cc40 = 0;
    v22 = *(ptr_u *)&g_14ab3cc30;
    v23 = *(uint32_u *)&g_14ab3cc2c;
    v24 = v22;
    v25 = v23;
    while (v25 != 0) {
        if (*(uint32_u *)v24 != 0) {
            v26 = v25 - 1;
            *(uint32_u *)v24 = 0;
            *(uint32_u *)&g_14ab3cc2c = v26;
            v25 = v26;
        }
        v24 = ((char *)(v24)) + 16;
    }
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    *(uint32_u *)&g_14ab3cc28 = 0;
    *(uint64_u *)&g_14ab3cc30 = 0;
    v27 = *(ptr_u *)&g_14ab3cc20;
    v28 = *(uint32_u *)&g_14ab3cc1c;
    v29 = v27;
    v30 = v28;
    while (v30 != 0) {
        if (*(uint32_u *)v29 != 0) {
            v31 = v30 - 1;
            *(uint32_u *)v29 = 0;
            *(uint32_u *)&g_14ab3cc1c = v31;
            v30 = v31;
        }
        v29 = ((char *)(v29)) + 16;
    }
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    *(uint32_u *)&g_14ab3cc18 = 0;
    *(uint64_u *)&g_14ab3cc20 = 0;
    v32 = *(ptr_u *)&g_14ab3cc10;
    v33 = *(uint32_u *)&g_14ab3cc0c;
    v34 = v32;
    v35 = v33;
    while (v35 != 0) {
        if (*(uint32_u *)v34 != 0) {
            v36 = v35 - 1;
            *(uint32_u *)v34 = 0;
            *(uint32_u *)&g_14ab3cc0c = v36;
            v35 = v36;
        }
        v34 = ((char *)(v34)) + 16;
    }
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    *(uint32_u *)&g_14ab3cc08 = 0;
    *(uint64_u *)&g_14ab3cc10 = 0;
    v37 = *(ptr_u *)&g_14ab3cc00;
    v38 = *(uint32_u *)&g_14ab3cbfc;
    v39 = v37;
    v40 = v38;
    while (v40 != 0) {
        if (*(uint32_u *)v39 != 0) {
            v41 = v40 - 1;
            *(uint32_u *)v39 = 0;
            *(uint32_u *)&g_14ab3cbfc = v41;
            v40 = v41;
        }
        v39 = ((char *)(v39)) + 16;
    }
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    *(uint32_u *)&g_14ab3cbf8 = 0;
    *(uint64_u *)&g_14ab3cc00 = 0;
    return;
}

void sub_1439c8ca0(void)
{
    uint64_t v1;

    v1 = 0;
    do {
        *(uint32_u *)(g_14a3c327c + v1) = 0x1ffff;
        *(uint32_u *)(g_14a3c3390 + v1) = 0xffffffff;
        *(uint16_u *)(g_14a3c3394 + v1) = 0xffff;
        *(uint32_u *)(g_14a3c33c8 + v1) = 0;
        *(uint128_t *)(g_14a3c33d0 + v1) = 0;
        *(uint32_u *)(g_14a3c33e0 + v1) = 0;
        *(uint64_u *)(g_14a3c33e4 + v1) = 0x3f8000003e4ccccd;
        *(uint64_u *)(g_14a3c33e4 + v1 + 8) = 0x3f80000040a00000;
        *(uint64_u *)(g_14a3c33f4 + v1) = 0x3f8000003f19999a;
        *(uint16_u *)(g_14a3c33fc + v1) = 0;
        v1 = v1 + 432;
    } while (v1 != 0x6c000);
    *(uint32_u *)&g_14a42f268 = 0;
    *(uint64_u *)&g_14a42f260 = 0;
    return;
}

void sub_1439c8d40(void)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    v256_t v5, v6;

    *(uint64_u *)&g_14a42f274 = 0;
    memset(g_14a42f290, 0, 4096);
    v1 = 0;
    do {
        *(uint32_u *)(g_14a4302ac + v1) = 0x1ffff;
        *(uint32_u *)(g_14a4303c0 + v1) = 0xffffffff;
        *(uint16_u *)(g_14a4303c4 + v1) = 0xffff;
        *(uint32_u *)(g_14a4303f8 + v1) = 0;
        *(uint128_t *)(g_14a430400 + v1) = 0;
        *(uint32_u *)(g_14a430410 + v1) = 0;
        *(uint64_u *)(g_14a430414 + v1) = 0x3f8000003e4ccccd;
        *(uint64_u *)(g_14a430414 + v1 + 8) = 0x3f80000040a00000;
        *(uint64_u *)(g_14a430424 + v1) = 0x3f8000003f19999a;
        *(uint16_u *)(g_14a43042c + v1) = 0;
        v1 = v1 + 432;
    } while (v1 != 0x6c000);
    *(uint32_u *)&g_14a42f270 = 1024;
    *(ptr_u *)&g_14a42f280 = (void *)g_14a42f290;
    *(ptr_u *)&g_14a42f288 = (void *)&g_14a430290;
    v2 = u128(0x300000002, 0x100000000);
    v3 = u128(0x700000006, 0x500000004);
    v4 = 0;
    do {
        v5 = concat256_128(v3, v2);
        *(v256_u *)(g_14a42f290 + (v4 << 2)) = v5;
        v6 = v_add32x8(v5, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v2 = trunc128_256(v6);
        v3 = extract128_256(v6, 128);
        v4 = v4 + 8;
    } while (v4 != 1024);
    *(uint32_u *)&g_14a42f274 = 0;
    (void)(atomic_xchg32((uint64_t)&g_14a42f278, 0));
    return;
}

uint64_t sub_1439c8e60(void)
{
    uint16_t v1, v11, v13, v17, v19, v26, v28, v34, v36, v42, v44;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v8, v10, v12, v14, v16, v18, v20, v22, v23, v25, v27, v30, v31, v33, v35, v39,
        v40, v41, v43;
    struct s_1400b2470_0 *v9;
    struct s_1400b2470_0 *v15;
    uint32_t v21, v29, v37;
    struct s_1400b2470_0 *v24;
    struct s_1400b2470_0 *v32;
    struct s_1400b2470_0 *v38;

    v1 = *(uint16_u *)&g_14a49c55a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a49c550;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v6 = ((char *)(v5)) + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    *(uint64_u *)&g_14a49c3b0 = 8;
    *(uint64_u *)&g_14a49c290 = 16;
    v8 = 0;
    do {
        v9 = (struct s_1400b2470_0 *)sub_144fab510();
        v10 = v8 + (uint64_t)g_14a49c214;
        v11 = *(uint16_u *)v10;
        if (v11 >= 8964) goto continue_b9;
        v12 = ((uint64_t)v11 << 1) + (uint64_t)g_149e4a210;
        v13 = atomic_add16(v12, 0xffff);
        if (v13 == 1) {
            sub_1400b2470(v9, v11);
        }
    continue_b9:
        *(uint16_u *)v10 = 0xffff;
        v8 = v8 - 432;
    } while (v8 != 0xfffffffffff94000);
    v14 = 0;
    do {
        v15 = (struct s_1400b2470_0 *)sub_144fab510();
        v16 = v14 + (uint64_t)g_14a42f1e4;
        v17 = *(uint16_u *)v16;
        if (v17 >= 8964) goto continue_b14;
        v18 = ((uint64_t)v17 << 1) + (uint64_t)g_149e4a210;
        v19 = atomic_add16(v18, 0xffff);
        if (v19 == 1) {
            sub_1400b2470(v15, v17);
        }
    continue_b14:
        *(uint16_u *)v16 = 0xffff;
        v14 = v14 - 432;
    } while (v14 != 0xfffffffffff94000);
    *(uint64_u *)&g_14a3be438 = 2500;
    *(uint64_u *)&g_14a3b9610 = 2500;
    *(uint64_u *)&g_14a3b87e0 = 32;
    *(uint64_u *)&g_14a3b85d8 = 32;
    *(uint32_u *)&g_14a3b85cc = 0;
    v20 = *(uint64_u *)&g_14a3b85d0;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_14a3b85c8 = 0;
    *(uint64_u *)&g_14a3b85d0 = 0;
    *(uint64_u *)&g_14a3b7230 = 2500;
    v21 = *(uint32_u *)&g_14a226be4;
    if (v21 != 0) {
        v22 = (uint64_t)v21 * 656;
        v23 = 0;
        do {
            v24 = (struct s_1400b2470_0 *)sub_144fab510();
            v25 = v23 + (uint64_t)g_14a226e50;
            v26 = *(uint16_u *)v25;
            if (v26 >= 8964) goto continue_b22;
            v27 = ((uint64_t)v26 << 1) + (uint64_t)g_149e4a210;
            v28 = atomic_add16(v27, 0xffff);
            if (v28 == 1) {
                sub_1400b2470(v24, v26);
            }
        continue_b22:
            *(uint16_u *)v25 = 0xffff;
            *(uint64_u *)(g_14a226dc0 + v23) = 32;
            v23 = v23 + 656;
        } while (v22 != v23);
    }
    *(uint64_u *)&g_14a226be0 = 2500;
    v29 = *(uint32_u *)&g_14a2235d4;
    if (v29 != 0) {
        v30 = (uint64_t)v29 * 432;
        v31 = 0;
        do {
            v32 = (struct s_1400b2470_0 *)sub_144fab510();
            v33 = v31 + (uint64_t)g_14a223714;
            v34 = *(uint16_u *)v33;
            if (v34 >= 8964) goto continue_b29;
            v35 = ((uint64_t)v34 << 1) + (uint64_t)g_149e4a210;
            v36 = atomic_add16(v35, 0xffff);
            if (__builtin_expect(!!(v36 == 1), 0)) {
                sub_1400b2470(v32, v34);
            }
        continue_b29:
            *(uint16_u *)v33 = 0xffff;
            v31 = v31 + 432;
        } while (v30 != v31);
    }
    *(uint64_u *)&g_14a2235d0 = 32;
    v37 = *(uint32_u *)&g_14a21ffc4;
    if (v37 == 0) {
        v38 = (struct s_1400b2470_0 *)(uint64_t)v37;
    } else {
        v39 = (uint64_t)v37 * 432;
        v40 = 0;
        do {
            v38 = (struct s_1400b2470_0 *)sub_144fab510();
            v41 = v40 + (uint64_t)g_14a220104;
            v42 = *(uint16_u *)v41;
            if (v42 >= 8964) goto continue_b36;
            v43 = ((uint64_t)v42 << 1) + (uint64_t)g_149e4a210;
            v44 = atomic_add16(v43, 0xffff);
            if (__builtin_expect(!!(v44 == 1), 0)) {
                v38 = (struct s_1400b2470_0 *)sub_1400b2470(v38, v42);
            }
        continue_b36:
            *(uint16_u *)v41 = 0xffff;
            v40 = v40 + 432;
        } while (v39 != v40);
    }
    *(uint64_u *)&g_14a21ffc0 = 32;
    *(uint64_u *)&g_14a21b7a0 = 128;
    return (uint64_t)v38;
}

void sub_1439c9120(void)
{
    sub_1439ce850(); return;
}

int32_t sub_1439c9130(void)
{
    *(ptr_u *)&g_1490a2c88 = (void *)&g_1461d17f0;
    return sub_1458f4f90(((struct class_14618dfd0 *)(&g_1490a2c88)));
}

void sub_1439c9150(void)
{
    sub_1439ce530(((struct s_1439ce530_0 *)(&g_1490a2ea8))); return;
}

void sub_1439c9160(void)
{
    struct s_144fb0780_0 *v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6;

    v1 = (struct s_144fb0780_0 *)&g_1490bbfd0;
    v2 = 0xfffffffffffe7000;
    do {
        sub_144fb0780(v1);
        v3 = ((char *)((void *)v1)) - 28;
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
        }
        *(uint64_u *)(((char *)((void *)v1)) - 24) = 0;
        v4 = ((char *)((void *)v1)) - 16;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(((char *)((void *)v1)) - 32) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(((char *)((void *)v1)) - 44) = 0;
        v6 = ((char *)((void *)v1)) - 40;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(((char *)((void *)v1)) - 48) = 0;
        *(uint64_u *)v6 = 0;
        v1 = ((struct s_140e067c0_0 *)(((char *)((void *)v1)) - 400));
        v2 = v2 + 400;
    } while (v2 != 0);
    return;
}

int32_t sub_1439c91f0(void)
{
    return sub_144fefc30(&g_1498f6aa4);
}

void sub_1439c9200(void)
{
    sub_1439ce400(((struct s_1412d9470_36 *)(&g_1490c5130))); return;
}

void sub_1439c9210(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1490c6174 = 0;
    v1 = *(uint64_u *)&g_1490c6178;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1490c6180)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1490c6170 = 128;
    *(uint64_u *)&g_1490c6178 = 0;
    *(uint32_u *)&g_1490c5164 = 0;
    v2 = *(uint64_u *)&g_1490c5168;
    if (((v2 == 0) | (v2 == (uint64_t)&g_1490c5170)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1490c5160 = 128;
    *(uint64_u *)&g_1490c5168 = 0;
    return;
}

void sub_1439c92b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1490c7234 = 0;
    v1 = *(uint64_u *)&g_1490c7238;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1490c7230 = 0;
    *(uint64_u *)&g_1490c7238 = 0;
    return;
}

void sub_1439c92f0(void)
{
    sub_1439ce2c0(((struct s_140a4e3c0_0 *)(&g_1490c72f0))); return;
}

void sub_1439c9300(void)
{
    void *v1, *v5;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;

    v1 = *(ptr_u *)&g_149109328;
    v2 = *(uint32_u *)&g_149109324;
    if (v2 != 0) {
        v3 = (int64_t)v2 * 1056;
        v4 = 0;
        do {
            *(uint64_u *)(((char *)(v1)) + v4) = 32;
            v4 = v4 + 1056;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149109324 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_149109330)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149109320 = 256;
    *(uint64_u *)&g_149109328 = 0;
    v5 = *(ptr_u *)&g_1490c7318;
    v6 = *(uint32_u *)&g_1490c7314;
    if (v6 != 0) {
        v7 = (int64_t)v6 * 1056;
        v8 = 0;
        do {
            *(uint64_u *)(((char *)(v5)) + v8) = 32;
            v8 = v8 + 1056;
        } while (v7 != v8);
    }
    *(uint32_u *)&g_1490c7314 = 0;
    if (((v5 == NULL) | ((void *)v5 == &g_1490c7320)) == 0) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(uint32_u *)&g_1490c7310 = 256;
    *(uint64_u *)&g_1490c7318 = 0;
    return;
}

void sub_1439c93e0(void)
{
    uint16_t v1, v6;
    uint64_t v2, v4, v5;
    void *v3;
    struct s_1439cdfe0_0 *v7;

    v1 = *(uint16_u *)&g_14914b3a0;
    if (v1 == 0) {
        if (*(uint16_u *)&g_14914b3a2 != 0) {
            v2 = *(uint64_u *)&g_14914b398;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = *(ptr_u *)&g_14914b398;
    v4 = 8;
    v5 = 0;
    v6 = v1;
    do {
        v7 = ((struct s_1439cdfe0_0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v7 != NULL) {
            sub_1439cdfe0(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 80);
            v6 = *(uint16_u *)&g_14914b3a0;
            v3 = *(ptr_u *)&g_14914b398;
        }
        v5 = v5 + 1;
        v4 = v4 + 16;
    } while (v5 < v6);
    if (*(uint16_u *)&g_14914b3a2 != 0) {
        v2 = *(uint64_u *)&g_14914b398;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_1439c9470(void)
{
    *(uint64_u *)&g_14914b5d4 = 128;
    return;
}

void sub_1439c9480(void)
{
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155e90)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155d40)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155bf0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155aa0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155950)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155800)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491556b0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155560)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155410)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491552c0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155170)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149155020)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154ed0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154d80)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154c30)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154ae0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154990)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154840)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491546f0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491545a0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154450)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154300)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491541b0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149154060)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153f10)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153dc0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153c70)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153b20)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491539d0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153880)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153730)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491535e0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153490)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149153340)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491531f0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491530a0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152f50)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152e00)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152cb0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152b60)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152a10)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491528c0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152770)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152620)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491524d0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152380)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149152230)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491520e0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151f90)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151e40)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151cf0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151ba0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151a50)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151900)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491517b0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151660)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151510)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491513c0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151270)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149151120)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150fd0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150e80)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150d30)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150be0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150a90)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150940)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491507f0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491506a0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150550)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150400)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_1491502b0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150160)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_149150010)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914fec0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914fd70)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914fc20)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914fad0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f980)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f830)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f6e0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f590)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f440)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f2f0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f1a0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914f050)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914ef00)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914edb0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914ec60)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914eb10)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e9c0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e870)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e720)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e5d0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e480)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e330)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e1e0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914e090)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914df40)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914ddf0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914dca0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914db50)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914da00)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914d8b0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914d760)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914d610)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914d4c0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914d370)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914d220)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914d0d0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914cf80)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914ce30)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914cce0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914cb90)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914ca40)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914c8f0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914c7a0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914c650)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914c500)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914c3b0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914c260)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914c110)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914bfc0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914be70)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914bd20)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914bbd0)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914ba80)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914b930)));
    sub_1439cdc80(((struct s_1439cdc80_0 *)(&g_14914b7e0))); return;
}

void sub_1439c9a90(void)
{
    uint32_t v1;
    struct s_1439cdc80_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149155fe4;
    if (v1 != 0) {
        v2 = (struct s_1439cdc80_0 *)&g_149155ff0;
        v3 = (uint64_t)v1 * 336;
        do {
            sub_1439cdc80(v2);
            v2 = ((struct s_1439cdc80_0 *)(((char *)((void *)v2)) + 336));
            v3 = v3 - 336;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_149155fe0 = 128;
    return;
}

void sub_1439c9ae0(void)
{
    uint64_t v1;

    sub_140c41f70(((struct s_140003fc0_0 *)(&g_149160890)));
    v1 = *(uint64_u *)&g_149160898;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149160898 = 0;
    return;
}

void sub_1439c9b20(void)
{
    *(uint64_u *)&g_1491608e4 = 8;
    return;
}

void sub_1439c9b30(void)
{
    sub_1439cd9d0(); return;
}

void sub_1439c9b40(void)
{
    *(uint64_u *)&g_149162d24 = 8;
    return;
}

void sub_1439c9b50(void)
{
    sub_144e3af50(&g_149163670);
    sub_144e3af50(&g_149163540);
    sub_144e3af50(&g_149163410);
    sub_144e3af50(&g_1491632e0);
    sub_144e3af50(&g_1491631b0);
    sub_144e3af50(&g_149163080);
    sub_144e3af50(&g_149162f50);
    sub_144e3af50(&g_149162e20); return;
}

void sub_1439c9bc0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1491636d4;
    if (v1 != 0) {
        v2 = (void *)&g_1491637b0;
        v3 = (uint64_t)v1 * 304;
        do {
            sub_144e3af50(v2);
            v2 = ((char *)(v2)) + 304;
            v3 = v3 - 304;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_1491636d0 = 8;
    return;
}

int32_t sub_1439c9c10(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2, v21;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149fd62f8;
    v2 = *(uint32_u *)&g_149fd62f0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149fd62f8;
    }
    *(uint32_u *)&g_149fd62f4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149fd62f0 = 0;
    *(uint64_u *)&g_149fd62f8 = 0;
    v21 = atomic_xchg32((uint64_t)&g_149f361f4, 0);
    *(uint32_u *)&g_149f361f0 = 8192;
    return v21;
}

void sub_1439c9d60(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149164f74 = 0;
    v1 = *(uint64_u *)&g_149164f78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149164f70 = 0;
    *(uint64_u *)&g_149164f78 = 0;
    *(uint32_u *)&g_149164f64 = 0;
    v2 = *(uint64_u *)&g_149164f68;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149164f60 = 0;
    *(uint64_u *)&g_149164f68 = 0;
    return;
}

void sub_1439c9dd0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149164f94 = 0;
    v1 = *(uint64_u *)&g_149164f98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149164f90 = 0;
    *(uint64_u *)&g_149164f98 = 0;
    *(uint32_u *)&g_149164f84 = 0;
    v2 = *(uint64_u *)&g_149164f88;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149164f80 = 0;
    *(uint64_u *)&g_149164f88 = 0;
    return;
}

int32_t sub_1439c9e40(void)
{
    return sub_144fefc30(&g_149165030);
}

void sub_1439c9e50(void)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9;
    void *v5;
    int16_t v6;

    *(v256_u *)&g_14ab83ed0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab83ef8 = 0xffffffffffffffff;
    *(uint64_u *)&g_14ab83ef0 = 0;
    *(v256_u *)&g_14ab83f00 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab83f20 = 0;
    *(uint64_u *)&g_14ab83f28 = 0xffffffffffffffff;
    *(v256_u *)&g_14ab83f30 = v256(0, 0, 0, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "atMemoryPool",   &v1);
    *(uint32_u *)&g_14ab83f50 = v1;
    *(uint32_u *)&g_14ab83f58 = 0;
    *(uint64_u *)&g_14ab83f60 = 127;
    *(uint64_u *)&g_14ab83f68 = 127;
    *(uint64_u *)&g_14ab83f70 = 2048;
    v2 = 0;
    do {
        *(uint32_u *)(g_14ab83f78 + (v2 << 3)) = 0x1ffff;
        v2 = v2 + 1;
    } while ((uint32_t)v2 != 2048);
    *(uint64_u *)&g_14ab87f78 = 1024;
    *(uint32_u *)&g_14ab8ff80 = 0;
    *(ptr_u *)&g_14ab8ff90 = (void *)&g_14ab8ff98;
    *(uint64_u *)&g_14ab8ff88 = 4;
    *(uint32_u *)&g_14ab8ffb8 = 0;
    *(uint64_u *)&g_14ab8ffc0 = 127;
    *(uint64_u *)&g_14ab8ffc8 = 127;
    *(uint128_t *)&g_14ab8ffd0 = 0;
    *(uint64_u *)&g_14ab8ffe8 = 127;
    *(uint64_u *)&g_14ab8ffe0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab8fff0 = 0;
    *(uint64_u *)&g_14ab8fffc = 0x80000003e8;
    *(uint32_u *)&g_14ab90004 = 0;
    *(uint64_u *)&g_14ab90218 = 127;
    *(uint64_u *)&g_14ab90210 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab90220 = 0;
    *(uint64_u *)&g_14ab9022c = 0x32000003e8;
    *(uint32_u *)&g_14ab90234 = 0;
    *(uint64_u *)&g_14ab91270 = 2176;
    *(uint64_u *)&g_14abb32a0 = 0;
    *(uint128_t *)&g_14abb3280 = 0;
    sub_145ef56d0();
    *(uint64_u *)&g_14abb3360 = 512;
    memset(&g_14abb6370, 0, 276);
    *(uint16_u *)&g_14abb6488 = 0;
    *(uint16_u *)&g_14abb648a = 0;
    *(uint16_u *)&g_14abb648c = 0;
    *(uint16_u *)&g_14abb648e = 2048;
    v3 = sub_144d9c140(8, 0x54000);
    v4 = 144;
    do {
        if (v3 != 0) {
            v5 = (void *)(v3 + v4);
            *(uint128_u *)v5 = 0;
            *(uint64_u *)(((char *)(v5)) + 16) = 0;
        }
        v4 = v4 + 168;
    } while (v4 != 0x54090);
    v6 = *(uint16_u *)&g_14abb6482;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (uint64_t)v6 * 168;
        v8 = 0;
        for (;;) {
            v9 = *(uint64_u *)(v8 + 160);
            if (v9 != 0) {
                ((fn_t)v9)((v8 + 15) & 0xfffffffffffffff0);
            }
            v8 = v8 + 168;
            if (v7 == v8) break;
        }
    }
    *(uint64_u *)&g_14abb6478 = v3;
    *(uint32_u *)&g_14abb6480 = 0x8000800;
    *(ptr_u *)&g_14abb6390 = (void *)&g_14abb6478;
    *(ptr_u *)&g_14abb63b8 = (void *)&g_1499759d8;
    *(ptr_u *)&g_14abb63e8 = (void *)&g_14abb6478;
    return;
}

void sub_1439ca0d0(void)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v13;
    uint32_t v4, v9, v11, v12;
    void *v10;

    sub_141f652b0(((void *)(*(uint64_u *)&g_14abb6478)), *(uint16_u *)&g_14abb6482);
    *(uint32_u *)&g_14abb3364 = 0;
    *(uint32_u *)&g_14abb3360 = 512;
    *(uint32_u *)&g_14abb3284 = 0;
    v1 = *(uint64_u *)&g_14abb3288;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14abb3280 = 0;
    *(uint64_u *)&g_14abb3288 = 0;
    *(uint64_u *)&g_14ab91270 = 2176;
    *(uint64_u *)&g_14ab90230 = 50;
    *(uint64_u *)&g_14ab90000 = 128;
    *(uint32_u *)&g_14ab8ffd4 = 0;
    v2 = *(uint64_u *)&g_14ab8ffd8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14ab8ffd0 = 0;
    *(uint64_u *)&g_14ab8ffd8 = 0;
    *(uint32_u *)&g_14ab8ff8c = 0;
    v3 = *(uint64_u *)&g_14ab8ff90;
    if (((v3 == 0) | (v3 == (uint64_t)&g_14ab8ff98)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14ab8ff88 = 4;
    *(uint64_u *)&g_14ab8ff90 = 0;
    v4 = *(uint32_u *)&g_14ab87f7c;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        v6 = 0;
        do {
            *(uint32_u *)(g_14ab87f8c + v6) = 0;
            v7 = v6 + (uint64_t)g_14ab87f90;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(g_14ab87f88 + v6) = 0;
            *(uint64_u *)v7 = 0;
            v6 = v6 + 32;
        } while (v5 != v6);
    }
    *(uint64_u *)&g_14ab87f78 = 1024;
    v9 = *(uint32_u *)&g_14ab83f74;
    v10 = (void *)&g_14ab83f78;
    v11 = v9;
    while (v11 != 0) {
        if (*(uint32_u *)v10 != 0x1ffff) {
            *(uint32_u *)v10 = 0x1ffff;
            v12 = *(uint32_u *)&g_14ab83f74 - 1;
            *(uint32_u *)&g_14ab83f74 = v12;
            v11 = v12;
        }
        v10 = ((char *)(v10)) + 8;
    }
    *(uint32_u *)&g_14ab83f70 = 2048;
    v13 = *(uint64_u *)&g_14ab83f30;
    if (v13 != 0) {
        *(uint64_u *)&g_14ab83f38 = 0;
        *(uint64_u *)&g_14ab83f40 = 0;
        *(uint64_u *)&g_14ab83f48 = 0;
        sub_140093420(sub_144fc99c0(0, 5), v13);
        *(uint64_u *)&g_14ab83f30 = 0;
    }
    sub_1439cd820();
    sub_1439cd8a0(); return;
}

uint64_t sub_1439ca2c0(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149165258)));
}

void sub_1439ca2d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149165324 = 0;
    v1 = *(uint64_u *)&g_149165328;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149165320 = 0;
    *(uint64_u *)&g_149165328 = 0;
    return;
}

void sub_1439ca310(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149165334 = 0;
    v1 = *(uint64_u *)&g_149165338;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149165330 = 0;
    *(uint64_u *)&g_149165338 = 0;
    return;
}

void sub_1439ca350(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149165344 = 0;
    v1 = *(uint64_u *)&g_149165348;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149165340 = 0;
    *(uint64_u *)&g_149165348 = 0;
    return;
}

void sub_1439ca390(void)
{
    sub_1439cd7e0(((struct s_140f187f0_33 *)(*(uint64_u *)(*(uint64_u *)&g_149165820 + 8))));
    sub_144d9c130(*(uint64_u *)&g_149165820); return;
}

void sub_1439ca3c0(void)
{
    struct s_141be7d80_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_141be7d80_0 *)(*(ptr_u *)&g_149165860));
    v2 = *(uint32_u *)&g_14916585c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 120;
        do {
            sub_141be7d80(v1);
            v1 = ((struct s_141be7d80_0 *)(((char *)((void *)v1)) + 120));
            v3 = v3 - 120;
        } while (v3 != 0);
        v1 = ((struct s_141be7d80_0 *)(*(ptr_u *)&g_149165860));
    }
    *(uint32_u *)&g_14916585c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149165858 = 0;
    *(uint64_u *)&g_149165860 = 0;
    return;
}

void sub_1439ca430(void)
{
    uint64_t v1;

    sub_14256c880(((struct s_140003fc0_0 *)(&g_1491658f8)));
    v1 = *(uint64_u *)&g_149165900;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165900 = 0;
    return;
}

void sub_1439ca470(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149165910;
    v2 = *(uint32_u *)&g_149165908;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                v6 = ((char *)(v5)) + 24;
                *(uint8_t *)v5 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 40)));
                sub_1403c9020(((struct s_140008d40_0 *)(v6)));
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                v8 = ((char *)(v5)) + 64;
                *(uint8_t *)v7 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 80)));
                sub_1403c9020(((struct s_140008d40_0 *)(v8)));
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                v10 = ((char *)(v5)) + 104;
                *(uint8_t *)v9 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 120)));
                sub_1403c9020(((struct s_140008d40_0 *)(v10)));
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                v12 = ((char *)(v5)) + 144;
                *(uint8_t *)v11 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 160)));
                sub_1403c9020(((struct s_140008d40_0 *)(v12)));
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                v14 = ((char *)(v5)) + 184;
                *(uint8_t *)v13 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 200)));
                sub_1403c9020(((struct s_140008d40_0 *)(v14)));
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                v16 = ((char *)(v5)) + 224;
                *(uint8_t *)v15 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 240)));
                sub_1403c9020(((struct s_140008d40_0 *)(v16)));
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                v18 = ((char *)(v5)) + 264;
                *(uint8_t *)v17 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 280)));
                sub_1403c9020(((struct s_140008d40_0 *)(v18)));
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                v20 = ((char *)(v5)) + 304;
                *(uint8_t *)v19 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 320)));
                sub_1403c9020(((struct s_140008d40_0 *)(v20)));
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                v22 = ((char *)(v5)) + 344;
                *(uint8_t *)v21 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 360)));
                sub_1403c9020(((struct s_140008d40_0 *)(v22)));
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                v24 = ((char *)(v5)) + 384;
                *(uint8_t *)v23 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 400)));
                sub_1403c9020(((struct s_140008d40_0 *)(v24)));
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                v26 = ((char *)(v5)) + 424;
                *(uint8_t *)v25 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 440)));
                sub_1403c9020(((struct s_140008d40_0 *)(v26)));
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                v28 = ((char *)(v5)) + 464;
                *(uint8_t *)v27 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 480)));
                sub_1403c9020(((struct s_140008d40_0 *)(v28)));
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                v30 = ((char *)(v5)) + 504;
                *(uint8_t *)v29 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 520)));
                sub_1403c9020(((struct s_140008d40_0 *)(v30)));
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                v32 = ((char *)(v5)) + 544;
                *(uint8_t *)v31 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 560)));
                sub_1403c9020(((struct s_140008d40_0 *)(v32)));
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                v34 = ((char *)(v5)) + 584;
                *(uint8_t *)v33 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 600)));
                sub_1403c9020(((struct s_140008d40_0 *)(v34)));
            }
            v35 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                v36 = ((char *)(v5)) + 624;
                *(uint8_t *)v35 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 640)));
                sub_1403c9020(((struct s_140008d40_0 *)(v36)));
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149165910;
    }
    *(uint32_u *)&g_14916590c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149165908 = 0;
    *(uint64_u *)&g_149165910 = 0;
    return;
}

int32_t sub_1439ca790(void)
{
    return sub_1439cca30();
}

void sub_1439ca7a0(void)
{
    struct s_1406b9940_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149165a28));
    v2 = *(uint32_u *)&g_149165a24;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            sub_1406b9940(v1);
            sub_144fefc30(v1);
            v1 = ((struct s_140001550_33 *)(((char *)((void *)v1)) + 8));
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = ((struct s_140001550_33 *)(*(ptr_u *)&g_149165a28));
    }
    *(uint32_u *)&g_149165a24 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149165a20 = 0;
    *(uint64_u *)&g_149165a28 = 0;
    return;
}

void sub_1439ca810(void)
{
    uint64_t v1;

    sub_1439cc7b0();
    v1 = *(uint64_u *)&g_149165a58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149165a50 = 0;
    *(uint64_u *)&g_149165a58 = 0;
    return;
}

void sub_1439ca850(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149165a60)));
    v1 = *(uint64_u *)&g_149165a68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165a68 = 0;
    return;
}

void sub_1439ca890(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_149165a70)));
    v1 = *(uint64_u *)&g_149165a78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165a78 = 0;
    return;
}

void sub_1439ca8d0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_149165a8a;
    if (v1 == 0) {
        return;
    }
    sub_141c74310(((void *)(*(uint64_u *)&g_149165a80)), v1); return;
}

void sub_1439ca8f0(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_149165a9a;
    if (v1 == 0) {
        return;
    }
    sub_141c74310(((void *)(*(uint64_u *)&g_149165a90)), v1); return;
}

void sub_1439ca910(void)
{
    void *v1, *v4, *v6, *v7, *v12;
    uint32_t v2;
    uint64_t v3, v5, v9, v10, v11;
    uint16_t v8;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_149165aa8;
    v2 = *(uint32_u *)&g_149165aa0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b9;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = *(uint16_u *)(((char *)(v7)) + 18);
                if (v8 == 0) goto continue_b9;
                v9 = *(uint64_u *)(((char *)(v7)) + 8);
                v10 = (uint64_t)((uint32_t)v8 << 4) * 0xfffffffffffffffd;
                v11 = 40;
                for (;;) {
                    v12 = (void *)(v9 + v11);
                    sub_1406b9940(((struct s_140001550_33 *)(v12)));
                    sub_144fefc30(v12);
                    if (v10 + v11 != -8) {
                        v11 = v11 + 48;
                    } else {
                        break;
                    }
                }
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            continue_b9:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_149165aa8;
    }
    *(uint32_u *)&g_149165aa4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149165aa0 = 0;
    *(uint64_u *)&g_149165aa8 = 0;
    return;
}

void sub_1439caa20(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_149165ab0)));
    v1 = *(uint64_u *)&g_149165ab8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165ab8 = 0;
    return;
}

void sub_1439caa60(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_149165ac0)));
    v1 = *(uint64_u *)&g_149165ac8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165ac8 = 0;
    return;
}

void sub_1439caaa0(void)
{
    uint64_t v1;

    sub_14087d730(((struct s_140003fc0_0 *)(&g_149165af8)));
    v1 = *(uint64_u *)&g_149165b00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165b00 = 0;
    return;
}

void sub_1439caae0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149165b30;
    v2 = *(uint32_u *)&g_149165b28;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 592;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 592;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149165b2c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149165b28 = 0;
    *(uint64_u *)&g_149165b30 = 0;
    return;
}

uint64_t sub_1439cac20(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149165b38))->dtor();
}

void sub_1439cac30(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_149165b70)));
    v1 = *(uint64_u *)&g_149165b78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165b78 = 0;
    return;
}

void sub_1439cac70(void)
{
    uint64_t v1;

    sub_1439cc5c0();
    v1 = *(uint64_u *)&g_149165b88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149165b88 = 0;
    return;
}

void sub_1439caca0(void)
{
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149186ad8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149186198)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149185858)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149184f18)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_1491845d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149183c98)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149183358)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149182a18)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_1491820d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149181798)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149180e58)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149180518)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917fbd8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917f298)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917e958)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917e018)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917d6d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917cd98)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917c458)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917bb18)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917b1d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14917a898)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149179f58)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149179618)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149178cd8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149178398)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149177a58)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149177118)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_1491767d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149175e98)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149175558)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149174c18)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_1491742d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149173998)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149173058)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149172718)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149171dd8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149171498)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149170b58)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149170218)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916f8d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916ef98)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916e658)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916dd18)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916d3d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916ca98)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916c158)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916b818)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916aed8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_14916a598)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149169c58)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149169318)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_1491689d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149168098)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149167758)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149166e18)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_1491664d8)));
    sub_1439cc0e0(((struct s_140346ea0_0 *)(&g_149165b98))); return;
}

void sub_1439caf70(void)
{
    uint64_t v1;

    sub_140c99be0(((struct s_14016dd30_0 *)(&g_149187420)));
    v1 = *(uint64_u *)&g_149187428;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149187428 = 0;
    return;
}

void sub_1439cafb0(void)
{
    *(uint64_u *)&g_149187590 = 4;
    return;
}

void sub_1439cafc0(void)
{
    void *v1;
    struct s_1439cafc0_33 *v2;
    uint64_t v3, v7, v8;
    uint16_t v4, v5;
    uint8_t v6;

    sub_145c59c40();
    *(uint32_u *)&g_14ab4e8d0 = 0;
    *(uint64_u *)&g_14ab4e8d8 = 127;
    *(uint64_u *)&g_14ab4e8e0 = 127;
    *(uint64_u *)&g_14ab4e8e8 = 0xffffffffffffffff;
    *(uint8_t *)&g_14ab4e8f0 = 0;
    *(uint64_u *)&g_14ab4f928 = 0;
    *(uint32_u *)&g_14ab50990 = 0;
    *(uint128_u *)&g_14ab4e8f8 = 0;
    *(uint128_t *)&g_14ab4e910 = 0;
    *(uint64_u *)&g_14ab4e920 = 0;
    *(uint64_u *)&g_14ab50998 = 127;
    *(uint64_u *)&g_14ab509a0 = 127;
    *(uint64_u *)&g_14ab509a8 = 0xffffffffffffffff;
    *(uint8_t *)&g_14ab509b0 = 0;
    *(uint8_t *)&g_14ab509cf = 0;
    *(uint32_u *)&g_14ab509d0 = 0;
    *(uint128_u *)&g_14ab509b8 = 0;
    *(uint32_u *)&g_14ab509c8 = 0;
    *(uint64_u *)&g_14ab509d8 = 127;
    *(uint64_u *)&g_14ab509e0 = 127;
    *(uint64_u *)&g_14ab509e8 = 0xffffffffffffffff;
    *(uint8_t *)&g_14ab509f0 = 0;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((struct s_140003fc0_33 *)(*(ptr_u *)v1));
    *(uint128_u *)&g_14ab509f8 = 0;
    *(uint32_u *)&g_14ab50a08 = 0;
    *(uint128_t *)&g_14ab50a10 = 0;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        *(v256_u *)&g_14ab52b00 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52ae0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52ac0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52aa0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52a80 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52a60 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52a40 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52a20 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        *(v256_u *)&g_14ab52c00 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52be0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52bc0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52ba0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52b80 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52b60 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52b40 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab52b20 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        *(v256_u *)&g_14ab54d00 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54ce0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54cc0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54ca0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54c80 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54c60 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54c40 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54c20 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        *(v256_u *)&g_14ab54e00 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54de0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54dc0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54da0 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54d80 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54d60 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54d40 = v256(0, 0, 0, 0);
        *(v256_u *)&g_14ab54d20 = v256(0, 0, 0, 0);
    }
    *(uint32_u *)&g_14ab54e20 = 0;
    *(uint64_u *)&g_14ab54e28 = 127;
    *(uint64_u *)&g_14ab54e30 = 127;
    *(uint64_u *)&g_14ab54e38 = 0xffffffffffffffff;
    *(uint8_t *)&g_14ab54e40 = 0;
    *(uint64_u *)&g_14ab54e48 = 0;
    *(uint32_u *)&g_14ab54e50 = 0;
    *(uint32_u *)&g_14ab54e58 = 0;
    *(uint64_u *)&g_14ab54e60 = 127;
    *(uint64_u *)&g_14ab54e68 = 127;
    *(uint64_u *)&g_14ab54e70 = 0xffffffffffffffff;
    *(uint8_t *)&g_14ab54e78 = 0;
    *(v256_u *)&g_14ab54e80 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab54ea0 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54ea0)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab54eb0 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54eb0)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)&g_14ab54ef0 = 0;
    *(v256_u *)&g_14ab54ec0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab54ee0 = 0;
    *(uint64_u *)&g_14ab54f00 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54f00)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab54f10 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54f10)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)&g_14ab54f50 = 0;
    *(v256_u *)&g_14ab54f20 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab54f40 = 0;
    *(uint64_u *)&g_14ab54f60 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54f60)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab54f70 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54f70)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)&g_14ab54fb0 = 0;
    *(v256_u *)&g_14ab54f80 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab54fa0 = 0;
    *(uint64_u *)&g_14ab54fc0 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54fc0)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab54fd0 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab54fd0)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)&g_14ab55010 = 0;
    *(uint8_t *)&g_14ab55000 = 0;
    *(v256_u *)&g_14ab54fe0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab55020 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab55020)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab55030 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab55030)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)&g_14ab55070 = 0;
    *(v256_u *)&g_14ab55040 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab55060 = 0;
    *(uint64_u *)&g_14ab55080 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab55080)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab55090 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab55090)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)&g_14ab550d0 = 0;
    *(v256_u *)&g_14ab550a0 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_14ab550c0 = 0;
    *(uint64_u *)&g_14ab550e0 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab550e0)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab550f0 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab550f0)) + 8) = 0x7fc000007fc00000;
    *(uint128_t *)&g_14ab55130 = 0;
    *(uint8_t *)&g_14ab55120 = 0;
    *(v256_u *)&g_14ab55100 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab55140 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab55140)) + 8) = 0x7fc000007fc00000;
    *(uint64_u *)&g_14ab55150 = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)&g_14ab55150)) + 8) = 0x7fc000007fc00000;
    *(uint32_u *)&g_14ab55190 = 0;
    *(uint8_t *)&g_14ab55180 = 0;
    *(v256_u *)&g_14ab55160 = v256(0, 0, 0, 0);
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14ab551c0)));
    sub_1451d17a0(((struct s_140031a00_35 *)(&g_14ab558f0)));
    sub_145edec80(((struct s_14025f7b0_0 *)(&g_14ab56020)));
    sub_145edec80(((struct s_14025f7b0_0 *)(&g_14ab56068)));
    v4 = *(uint16_u *)&g_149c3d7e8;
    v5 = *(uint16_u *)&g_149c3d7e6;
    v6 = *(uint8_t *)&g_149c3d7e4;
    *(uint16_u *)&g_14ab560e2 = v4;
    *(uint16_u *)&g_14ab560e4 = v5;
    *(uint8_t *)&g_14ab560e6 = v6;
    *(uint8_t *)&g_14ab560e7 = 0;
    *(uint16_u *)&g_14ab560e8 = v4;
    *(uint16_u *)&g_14ab560ea = v5;
    *(uint8_t *)&g_14ab560ec = v6;
    *(uint8_t *)&g_14ab560ed = 0;
    *(uint16_u *)&g_14ab560ee = v4;
    *(uint16_u *)&g_14ab560f0 = v5;
    *(uint8_t *)&g_14ab560f2 = v6;
    *(uint8_t *)&g_14ab560f3 = 0;
    *(v256_u *)&g_14ab56118 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab560f8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab56128 = v256(0, 0, 0, 0);
    *(uint16_u *)&g_14ab56148 = v4;
    *(uint16_u *)&g_14ab5614a = v5;
    *(uint8_t *)&g_14ab5614c = v6;
    *(uint8_t *)&g_14ab5614d = 0;
    *(uint64_u *)&g_14ab56150 = 0;
    *(uint64_u *)&g_14ab561d0 = 0;
    *(uint32_u *)&g_14ab561d8 = 0x1ff01ff;
    *(uint16_u *)&g_14ab561dc = 511;
    *(uint8_t *)&g_14ab561de = 255;
    *(ptr_u *)&g_14ab561c8 = (void *)&g_1465213e0;
    *(uint64_u *)&g_14ab561f0 = 0;
    *(uint32_u *)&g_14ab561f8 = 0x1ff01ff;
    *(uint16_u *)&g_14ab561fc = 511;
    *(uint8_t *)&g_14ab561fe = 255;
    *(ptr_u *)&g_14ab561e8 = (void *)&g_146521400;
    *(uint128_t *)&g_14ab56210 = 0;
    *(uint128_u *)&g_14ab5621c = 0;
    *(uint128_u *)&g_14ab5623c = 0;
    *(uint128_t *)&g_14ab56230 = 0;
    *(uint8_t *)&g_14ab5624c = 1;
    *(uint32_u *)&g_14ab56250 = 0;
    *(uint32_u *)&g_14ab562e0 = 0;
    *(uint64_u *)&g_14ab562e8 = sub_1419ecd00();
    *(uint32_u *)&g_14ab56360 = 0;
    *(uint64_u *)&g_14ab56368 = sub_1419ecd00();
    *(uint64_u *)&g_14ab56370 = 0;
    *(uint64_u *)&g_14ab56378 = 0x3f8000003f800000;
    sub_145ef5450();
    *(uint128_u *)&g_14ab551a8 = 0;
    *(uint64_u *)&g_14ab560a8 = 0;
    *(uint32_u *)&g_14ab56380 = 0;
    *(uint128_u *)&g_14ab56258 = 0;
    *(uint64_u *)&g_14ab56268 = 0;
    sub_14206b0c0(128, 0);
    v7 = *(uint64_u *)&g_14ab50a10;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14ab50a18 = 0x80000000040;
    v8 = sub_144f97130(256);
    *(uint64_u *)&g_14ab50a10 = v8;
    *(ptr_u *)&g_1491884d8 = (void *)&g_14ab4e7d0;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    *(v256_u *)(v8 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(v8 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(v8 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(v8 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v8 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(v8 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(v8 + 224) = v256(0, 0, 0, 0);
    return;
}

void sub_1439cb670(void)
{
    void *v1, *v3, *v14, *v16, *v26, *v34, *v42, *v50;
    uint32_t v2, v4, v5, v8, v10, v15, v17, v18;
    uint64_t v6, v7, v9, v13, v19, v20, v25, v28, v29, v36, v37, v44, v45;
    struct s_1439cb670_33 *v11, *v12;
    struct s_1439cb670_34 *v21;
    uint8_t v22, v24, v31, v33, v39, v41, v47, v49;
    struct s_1439cb670_39 *v23;
    struct s_1439cb670_43 *v27;
    struct s_1439cb670_36 *v30;
    struct s_1439cb670_40 *v32;
    struct s_1439cb670_44 *v35;
    struct s_1439cb670_37 *v38;
    struct s_1439cb670_41 *v40;
    struct s_1439cb670_45 *v43;
    struct s_1439cb670_38 *v46;
    struct s_1439cb670_42 *v48;
    struct s_1439cb670_46 *v51;

    CloseHandle(((void *)(*(uint64_u *)&g_14ab56368)));
    CloseHandle(((void *)(*(uint64_u *)&g_14ab562e8)));
    *(ptr_u *)&g_14ab561e8 = (void *)&g_1465213c0;
    *(uint64_u *)&g_14ab561f0 = 0;
    *(uint32_u *)&g_14ab561f8 = 0x1ff01ff;
    *(uint16_u *)&g_14ab561fc = 511;
    *(uint8_t *)&g_14ab561fe = 255;
    *(ptr_u *)&g_14ab561c8 = (void *)&g_1465213c0;
    *(uint64_u *)&g_14ab561d0 = 0;
    *(uint32_u *)&g_14ab561d8 = 0x1ff01ff;
    *(uint16_u *)&g_14ab561dc = 511;
    *(uint8_t *)&g_14ab561de = 255;
    sub_1435ddaa0(((struct s_14025f7b0_0 *)(&g_14ab56068)));
    sub_1435ddaa0(((struct s_14025f7b0_0 *)(&g_14ab56020)));
    v1 = *(ptr_u *)&g_14ab54e88;
    v2 = *(uint32_u *)&g_14ab54e84;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_14ab54e84 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14ab54e80 = 0;
    *(uint64_u *)&g_14ab54e88 = 0;
    if (*(uint16_u *)&g_14ab54e52 != 0) {
        v6 = *(uint64_u *)&g_14ab54e48;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = *(uint64_u *)&g_14ab50a10;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint128_t *)&g_14ab50a10 = 0;
    v8 = *(uint32_u *)&g_14ab509c0;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1439cb670_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab509b8 + (v9 << 3))));
            if (v11 == NULL) goto continue_b17;
            do {
                v12 = (struct s_1439cb670_33 *)v11->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
                v11 = v12;
            } while (v11 != NULL);
            v10 = *(uint32_u *)&g_14ab509c0;
        continue_b17:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = *(uint64_u *)&g_14ab509b8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_14ab509b8 = 0;
    *(uint32_u *)&g_14ab509c8 = 0;
    *(uint32_u *)&g_14ab509c0 = 0;
    v14 = *(ptr_u *)&g_14ab4e918;
    v15 = *(uint32_u *)&g_14ab4e914;
    v16 = v14;
    v17 = v15;
    while (v17 != 0) {
        if (*(uint64_u *)v16 != 0) {
            v18 = v17 - 1;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)&g_14ab4e914 = v18;
            v17 = v18;
        }
        v16 = ((char *)(v16)) + 16;
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)&g_14ab4e910 = 0;
    *(uint64_u *)&g_14ab4e918 = 0;
    *(uint32_u *)&g_14ab4e8c0 = 0;
    v19 = *(uint64_u *)&g_14ab4e8a8;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint128_u *)&g_14ab4e8a8 = 0;
    v20 = *(uint64_u *)&g_14ab4e8b8;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint64_u *)&g_14ab4e8b8 = 0;
    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v22 = v21->f0x8_8;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        sub_1455db994();
        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v24 = v23->f0x8_8;
    } else {
        v24 = v22;
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v26 = *(ptr_u *)v25;
    if (v26 == NULL) {
        v26 = *(ptr_u *)&g_14aad45b0;
        if (v24 == 0) {
            sub_1455db994();
            v27 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v24 = v27->f0x8_8;
        }
        *(ptr_u *)v25 = v26;
    }
    if (__builtin_expect(!!(v24 == 0), 0)) {
        sub_1455db994();
        v26 = *(ptr_u *)v25;
    }
    sub_140093420(v26, *(uint64_u *)&g_14ab4e8a0);
    *(uint64_u *)&g_14ab4e8a0 = 0;
    *(uint32_u *)&g_14ab4e880 = 0;
    v28 = *(uint64_u *)&g_14ab4e868;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint128_u *)&g_14ab4e868 = 0;
    v29 = *(uint64_u *)&g_14ab4e878;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint64_u *)&g_14ab4e878 = 0;
    v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v31 = v30->f0x8_8;
    if (__builtin_expect(!!(v31 == 0), 0)) {
        sub_1455db994();
        v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v33 = v32->f0x8_8;
    } else {
        v33 = v31;
    }
    v34 = *(ptr_u *)v25;
    if (__builtin_expect(!!(v34 == NULL), 0)) {
        v34 = *(ptr_u *)&g_14aad45b0;
        if (v33 == 0) {
            sub_1455db994();
            v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v33 = v35->f0x8_8;
        }
        *(ptr_u *)v25 = v34;
    }
    if (__builtin_expect(!!(v33 == 0), 0)) {
        sub_1455db994();
        v34 = *(ptr_u *)v25;
    }
    sub_140093420(v34, *(uint64_u *)&g_14ab4e860);
    *(uint64_u *)&g_14ab4e860 = 0;
    *(uint32_u *)&g_14ab4e840 = 0;
    v36 = *(uint64_u *)&g_14ab4e828;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint128_u *)&g_14ab4e828 = 0;
    v37 = *(uint64_u *)&g_14ab4e838;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint64_u *)&g_14ab4e838 = 0;
    v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v39 = v38->f0x8_8;
    if (__builtin_expect(!!(v39 == 0), 0)) {
        sub_1455db994();
        v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v41 = v40->f0x8_8;
    } else {
        v41 = v39;
    }
    v42 = *(ptr_u *)v25;
    if (__builtin_expect(!!(v42 == NULL), 0)) {
        v42 = *(ptr_u *)&g_14aad45b0;
        if (v41 == 0) {
            sub_1455db994();
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v41 = v43->f0x8_8;
        }
        *(ptr_u *)v25 = v42;
    }
    if (v41 == 0) {
        sub_1455db994();
        v42 = *(ptr_u *)v25;
    }
    sub_140093420(v42, *(uint64_u *)&g_14ab4e820);
    *(uint64_u *)&g_14ab4e820 = 0;
    *(uint32_u *)&g_14ab4e800 = 0;
    v44 = *(uint64_u *)&g_14ab4e7e8;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint128_u *)&g_14ab4e7e8 = 0;
    v45 = *(uint64_u *)&g_14ab4e7f8;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint64_u *)&g_14ab4e7f8 = 0;
    v46 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v47 = v46->f0x8_8;
    if (__builtin_expect(!!(v47 == 0), 0)) {
        sub_1455db994();
        v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v49 = v48->f0x8_8;
    } else {
        v49 = v47;
    }
    v50 = *(ptr_u *)v25;
    if (__builtin_expect(!!(v50 == NULL), 0)) {
        v50 = *(ptr_u *)&g_14aad45b0;
        if (v49 == 0) {
            sub_1455db994();
            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v49 = v51->f0x8_8;
        }
        *(ptr_u *)v25 = v50;
    }
    if (__builtin_expect(!!(v49 == 0), 0)) {
        sub_1455db994();
        v50 = *(ptr_u *)v25;
    }
    sub_140093420(v50, *(uint64_u *)&g_14ab4e7e0);
    *(uint64_u *)&g_14ab4e7e0 = 0;
    return;
}

uint64_t sub_1439cbc50(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149187ae0)));
}

uint64_t sub_1439cbc60(void)
{
    return sub_14257f700(((struct s_1401424c0_35 *)(&g_149187ba0)));
}

void sub_1439cbc70(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149187c78 != 0) {
        v1 = *(uint64_u *)&g_149187c68;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1439cbc90(void)
{
    *(uint64_u *)&g_149187ca0 = 64;
    return;
}

void sub_1439cbca0(void)
{
    uint16_t v1, v7, v13;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v4, v6, v9, v10, v12, v14, v15, v16;

    v1 = *(uint16_u *)&g_149188552;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149188548;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_149188542;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_149188538;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 18) == 0) goto continue_b13;
            v12 = *(uint64_u *)(((char *)(v11)) + 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 24;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = *(uint16_u *)&g_149188532;
    if (v13 == 0) {
        return;
    }
    v14 = *(uint64_u *)&g_149188528;
    v15 = (uint64_t)((uint32_t)v13 << 3) * 0xfffffffffffffffb;
    v16 = 8;
    for (;;) {
        sub_1403c9020(((struct s_140008d40_0 *)(v14 + v16)));
        if (v15 + v16 != -32) {
            v16 = v16 + 40;
        } else {
            break;
        }
    }
    if (v14 != 0) {
        sub_144d9c130(v14); return;
    }
    return;
}

uint64_t class_1465213c0::vf2(uint8_t a2)
{
    uint16_t v1, v5, v6;
    struct s_1439cbd90_35 *v2, *v3;
    uint64_t v4, v7;
    void *v8;

    sub_1439cbf80(this->f0x16_8);
    v1 = this->f0x10_16;
    if (v1 == 511) {
        v2 = (struct s_1439cbd90_35 *)(uint64_t)v1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = (struct s_1439cbd90_35 *)(uint64_t)v1;
        } else {
            sub_1455db994();
            v2 = (struct s_1439cbd90_35 *)(uint64_t)this->f0x10_16;
        }
        v3 = ((struct s_1439cbd90_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        if (a2 == 0) {
            v2 = (struct s_1439cbd90_35 *)(uint64_t)this->f0x12_16;
        }
        if (__builtin_expect(!!(v3->f0x1236e_16 != (uint16_t)(uint64_t)v2), 1)) {
            v3->f0x1236e_16 = (uint16_t)(uint64_t)v2;
            v4 = v3->f0x12520_64 & 0xffffffffffefffff;
            v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != (uint16_t)(uint64_t)v2) << 20) | v4;
            v2 = (struct s_1439cbd90_35 *)v4;
        }
    }
    v5 = this->f0x14_16;
    if (v5 == 511) {
        return (uint64_t)v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v6 = v5;
    } else {
        sub_1455db994();
        v6 = this->f0x14_16;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_1439cbd90_35 *)(*(ptr_u *)v7));
    if (v2->f0x12378_16 != v6) {
        v2->f0x12378_16 = v6;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_1439cbd90_35 *)(*(ptr_u *)v7));
    }
    v8 = ((char *)((void *)v2)) + 0x12310;
    if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v8) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint64_u *)v8 = 0x3f8000003f800000;
        *(uint64_u *)(((char *)(v8)) + 8) = 0x3f8000003f800000;
        v2->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)(((char *)((void *)v2)) + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v2->f0x12520_64 & 0xfffffffffbffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_1439cbd90_35 *)(*(ptr_u *)v7));
    }
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    return (uint64_t)v2;
}

int16_t class_1465213c0::vf3(struct s_1405557c0_0 *a2, uint8_t a3)
{
    uint16_t v1, v2, v3;

    v1 = this->f0x10_16;
    if (v1 != 511) {
        if (a3 != 0) {
            v2 = v1;
        } else {
            v2 = this->f0x12_16;
        }
        a2->f0x12_16 = v2;
    }
    v3 = this->f0x14_16;
    if (v3 != 511) {
        a2->f0x10_16 = v3;
    }
    return v3;
}

void sub_1439cbf80(uint64_t a1)
{
    uint64_t v1;
    uint8_t v2, v5, v6;
    void *v3, *v8;
    struct s_1439cbf80_34 *v4;
    struct s_1439cbf80_35 *v7;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2748;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!((uint8_t)a1 == 255), 0)) {
        if (v2 != 255) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            *(uint8_t *)(((char *)(v3)) + 0x12741) = 0;
            *(uint8_t *)(((char *)(v3)) + 0x12742) = v2;
            *(uint8_t *)v1 = 255;
        }
    } else {
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v4->f0x8_8;
        v6 = v5;
        if (v2 == 255) {
            if (v5 == 0) {
                sub_1455db994();
                v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v6 = v7->f0x8_8;
                a1 = (uint32_t)a1;
            }
            *(uint8_t *)v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x12742);
        }
        if (v6 == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        *(uint8_t *)(((char *)(v8)) + 0x12741) = 0;
        *(uint8_t *)(((char *)(v8)) + 0x12742) = a1;
    }
    return;
}

struct class_1465213c0 *class_1465213c0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465213c0_vtbl *)((void *)&g_1465213c0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0x1ff01ff;
    this->f0x14_16 = 511;
    this->f0x16_8 = 255;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_1439cc0e0(struct s_1439cc0e0_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8;

    sub_140347140(a1);
    if (a1->f0x682_16 != 0) {
        v1 = a1->f0x678_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x672_16 != 0) {
        v2 = a1->f0x668_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x662_16 != 0) {
        v3 = a1->f0x658_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v4 = ((char *)((void *)a1)) + 1432;
    a1->f0x600_64 = 20;
    sub_1406b9940(((struct s_140001550_33 *)(v4)));
    sub_144fefc30(v4);
    v5 = ((char *)((void *)a1)) + 1424;
    sub_1406b9940(((struct s_140001550_33 *)(v5)));
    sub_144fefc30(v5);
    v6 = ((char *)((void *)a1)) + 1416;
    sub_1406b9940(((struct s_140001550_33 *)(v6)));
    sub_144fefc30(v6);
    v7 = ((char *)((void *)a1)) + 1408;
    sub_1406b9940(((struct s_140001550_33 *)(v7)));
    sub_144fefc30(v7);
    v8 = ((char *)((void *)a1)) + 1400;
    sub_1406b9940(((struct s_140001550_33 *)(v8)));
    sub_144fefc30(v8);
    CloseHandle(((void *)(a1->f0x568_64)));
    CloseHandle(((void *)(a1->f0x558_64)));
    sub_144fefc30(((char *)((void *)a1)) + 1352);
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1344)));
    a1->f0x2a8_64 = (uint64_t)&g_146521cc0;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)&a1->f0x2a8_64))->dtor();
    sub_144e3af50(((char *)((void *)a1)) + 668); return;
}

struct class_146521cc0 *class_146521cc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146521cc0_vtbl *)((void *)&g_146521cc0));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146521cc0__vf1(void)
{
    return 0x427bb37b;
}

void sub_1439cc270(uint64_t a1, uint32_t a2)
{
    struct class_1462b0740 *v1;
    uint32_t v2;
    uint8_t local_c8[168];

    v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_145bd9220();
        v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
        if (v1 == NULL) {
            return;
        }
        a1 = (uint32_t)a1;
    }
    v2 = (uint32_t)sub_1439cc4c0(a1);
    if (v2 == -1) {
        return;
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
    *(ptr_u *)local_c8 = (void *)&g_146521e20;
    *(uint32_u *)&local_c8[160] = v2;
    *(uint32_u *)&local_c8[164] = a2;
    *(uint32_u *)&local_c8[16] = 0x77189b7d;
    ((struct class_1462b0740 *)(v1))->vf1(((struct s_1401b3190_35 *)(local_c8)), 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

void sub_1439cc300(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9;
    struct s_1439cc300_32 *v10;

    if (*(uint32_u *)g_14ab42e40 != a1) {
        if (*(uint32_u *)&g_14ab42e44 == a1) {
            v1 = 1;
        } else if (*(uint32_u *)&g_14ab42e48 == a1) {
            v1 = 2;
        } else if (*(uint32_u *)&g_14ab42e4c == a1) {
            v1 = 3;
        } else if (*(uint32_u *)&g_14ab42e50 == a1) {
            v1 = 4;
        } else if (*(uint32_u *)&g_14ab42e54 == a1) {
            v1 = 5;
        } else if (*(uint32_u *)&g_14ab42e58 == a1) {
            v1 = 6;
        } else {
            if (*(uint32_u *)&g_14ab42e5c != a1) goto L_1439cc376;
            v1 = 7;
        }
    } else {
        v1 = 0;
    }
    *(uint32_u *)(g_14ab42e40 + (v1 << 2)) = 0;
L_1439cc376:
    v2 = *(uint32_u *)&g_14916592c;
    if ((((*(uint32_u *)&g_149165930 | v2) != 0) & (v2 == a1)) == 0) {
        v3 = *(uint32_u *)&g_149165948;
        if ((((*(uint32_u *)&g_14916594c | v3) != 0) & (v3 == a1)) == 0) {
            v4 = *(uint32_u *)&g_149165964;
            if ((((*(uint32_u *)&g_149165968 | v4) != 0) & (v4 == a1)) == 0) {
                v5 = *(uint32_u *)&g_149165980;
                if ((((*(uint32_u *)&g_149165984 | v5) != 0) & (v5 == a1)) == 0) {
                    v6 = *(uint32_u *)&g_14916599c;
                    if ((((*(uint32_u *)&g_1491659a0 | v6) != 0) & (v6 == a1)) == 0) {
                        v7 = *(uint32_u *)&g_1491659b8;
                        if ((((*(uint32_u *)&g_1491659bc | v7) != 0) & (v7 == a1)) == 0) {
                            v8 = *(uint32_u *)&g_1491659d4;
                            if ((((*(uint32_u *)&g_1491659d8 | v8) != 0) & (v8 == a1)) == 0) {
                                v9 = *(uint32_u *)&g_1491659f0;
                                if (((v9 != a1) | ((*(uint32_u *)&g_1491659f4 | v9) == 0)) != 0) {
                                    return;
                                }
                                v10 = (struct s_1439cc300_32 *)&g_1491659e4;
                            } else {
                                v10 = (struct s_1439cc300_32 *)&g_1491659c8;
                            }
                        } else {
                            v10 = (struct s_1439cc300_32 *)&g_1491659ac;
                        }
                    } else {
                        v10 = (struct s_1439cc300_32 *)&g_149165990;
                    }
                } else {
                    v10 = (struct s_1439cc300_32 *)&g_149165974;
                }
            } else {
                v10 = (struct s_1439cc300_32 *)&g_149165958;
            }
        } else {
            v10 = (struct s_1439cc300_32 *)&g_14916593c;
        }
    } else {
        v10 = (struct s_1439cc300_32 *)&g_149165920;
    }
    *(uint128_u *)v10 = 0;
    v10->f0xd_64 = 0;
    v10->f0x18_32 = 0xffffffff;
    v10->f0x15_8 = 0;
    return;
}

int32_t sub_1439cc4c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    if (*(uint32_u *)&g_14ab42e40 == a1) {
        return 0;
    }
    if (*(uint32_u *)&g_14ab42e44 == a1) {
        return 1;
    }
    if (*(uint32_u *)&g_14ab42e48 == a1) {
        return 2;
    }
    if (*(uint32_u *)&g_14ab42e4c == a1) {
        return 3;
    }
    if (*(uint32_u *)&g_14ab42e50 == a1) {
        v1 = 4;
    } else if (*(uint32_u *)&g_14ab42e54 == a1) {
        v1 = 5;
    } else if (*(uint32_u *)&g_14ab42e58 == a1) {
        v1 = 6;
    } else {
        v1 = ((uint64_t)(*(uint32_u *)&g_14ab42e5c == a1) << 3) - 1;
    }
    return v1;
}

void *sub_1439cc540(void *a1, void *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a2 == a1), 1)) {
        return a1;
    }
    *(uint64_u *)a1 = 4;
    v1 = *(uint64_u *)a2;
    if (__builtin_expect(!!((((uint32_t)v1 > 4) | ((uint32_t)(v1 >> 32) == 0)) == 0), 1)) {
        if ((uint32_t)(v1 >> 32) >= 5) {
            *(uint32_u *)a1 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)(a1)) + 8, ((char *)(a2)) + 8, (uint64_t)(uint32_t)(v1 >> 32) << 3);
        v2 = *(uint64_u *)a2;
    } else {
        v2 = v1;
    }
    *(uint64_u *)a1 = v2;
    *(uint64_u *)a2 = 4;
    return a1;
}

void sub_1439cc5c0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149165b88;
    v2 = *(uint32_u *)&g_149165b80;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 912;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 24) = 4;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 80) = 4;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 136) = 4;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 192) = 4;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 248) = 4;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 304) = 4;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 360) = 4;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 416) = 4;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 472) = 4;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 528) = 4;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 584) = 4;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 640) = 4;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 696) = 4;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 752) = 4;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 808) = 4;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 864) = 4;
            }
            v4 = v4 + 912;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149165b84 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149165b88 = 0;
    *(uint32_u *)&g_149165b80 = 0;
    return;
}

int32_t sub_1439cc7b0(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37;

    v1 = *(uint32_u *)&g_149165a50;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)&g_149165a54 = 0;
        return v2;
    }
    v3 = *(ptr_u *)&g_149165a58;
    v4 = (uint64_t)v1 * 208;
    v5 = 0;
    v2 = v1;
    do {
        v6 = ((char *)(v3)) + v5;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            v7 = ((char *)(v6)) + 20;
            *(uint8_t *)v6 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v7)));
            v2 = sub_144fefc30(v7);
        }
        v8 = ((char *)(v6)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            v9 = ((char *)(v6)) + 32;
            *(uint8_t *)v8 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v9)));
            v2 = sub_144fefc30(v9);
        }
        v10 = ((char *)(v6)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            v11 = ((char *)(v6)) + 44;
            *(uint8_t *)v10 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v11)));
            v2 = sub_144fefc30(v11);
        }
        v12 = ((char *)(v6)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            v13 = ((char *)(v6)) + 56;
            *(uint8_t *)v12 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v13)));
            v2 = sub_144fefc30(v13);
        }
        v14 = ((char *)(v6)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            v15 = ((char *)(v6)) + 68;
            *(uint8_t *)v14 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v15)));
            v2 = sub_144fefc30(v15);
        }
        v16 = ((char *)(v6)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            v17 = ((char *)(v6)) + 80;
            *(uint8_t *)v16 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v17)));
            v2 = sub_144fefc30(v17);
        }
        v18 = ((char *)(v6)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            v19 = ((char *)(v6)) + 92;
            *(uint8_t *)v18 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v19)));
            v2 = sub_144fefc30(v19);
        }
        v20 = ((char *)(v6)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            v21 = ((char *)(v6)) + 104;
            *(uint8_t *)v20 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v21)));
            v2 = sub_144fefc30(v21);
        }
        v22 = ((char *)(v6)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            v23 = ((char *)(v6)) + 116;
            *(uint8_t *)v22 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v23)));
            v2 = sub_144fefc30(v23);
        }
        v24 = ((char *)(v6)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            v25 = ((char *)(v6)) + 128;
            *(uint8_t *)v24 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v25)));
            v2 = sub_144fefc30(v25);
        }
        v26 = ((char *)(v6)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            v27 = ((char *)(v6)) + 140;
            *(uint8_t *)v26 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v27)));
            v2 = sub_144fefc30(v27);
        }
        v28 = ((char *)(v6)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            v29 = ((char *)(v6)) + 152;
            *(uint8_t *)v28 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v29)));
            v2 = sub_144fefc30(v29);
        }
        v30 = ((char *)(v6)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            v31 = ((char *)(v6)) + 164;
            *(uint8_t *)v30 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v31)));
            v2 = sub_144fefc30(v31);
        }
        v32 = ((char *)(v6)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            v33 = ((char *)(v6)) + 176;
            *(uint8_t *)v32 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v33)));
            v2 = sub_144fefc30(v33);
        }
        v34 = ((char *)(v6)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            v35 = ((char *)(v6)) + 188;
            *(uint8_t *)v34 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v35)));
            v2 = sub_144fefc30(v35);
        }
        v36 = ((char *)(v6)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            v37 = ((char *)(v6)) + 200;
            *(uint8_t *)v36 = 128;
            sub_1406b9940(((struct s_140001550_33 *)(v37)));
            v2 = sub_144fefc30(v37);
        }
        v5 = v5 + 208;
    } while (v4 != v5);
    *(uint32_u *)&g_149165a54 = 0;
    return v2;
}

int32_t sub_1439cca30(void)
{
    uint64_t v1, v2;
    void *v3;

    sub_1439ccaf0(1);
    sub_144055950(((struct s_140a4e3c0_0 *)(&g_14ab42e70)));
    *(uint32_u *)&g_14ab42e64 = 0;
    v1 = *(uint64_u *)&g_14ab42e68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab42e60 = 0;
    *(uint64_u *)&g_14ab42e68 = 0;
    v2 = *(uint64_u *)&g_14ab42e20;
    if (v2 == 0) {
        CloseHandle(((void *)(*(uint64_u *)&g_14ab42e00)));
        return CloseHandle(((void *)(*(uint64_u *)&g_14ab42df0)));
    }
    if (*(uint64_u *)&g_14ab42e30 - v2 >= 4096) {
        v3 = (void *)(v2 - 8);
        v2 = *(uint64_u *)v3;
        if (__builtin_expect(!!((uint64_t)v3 - v2 > 31), 1)) {
            _invalid_parameter_noinfo_noreturn();
        }
    }
    sub_144d9c130(v2);
    *(uint64_u *)&g_14ab42e30 = 0;
    *(uint128_u *)&g_14ab42e20 = 0;
    CloseHandle(((void *)(*(uint64_u *)&g_14ab42e00)));
    return CloseHandle(((void *)(*(uint64_u *)&g_14ab42df0)));
}

void sub_1439ccaf0(uint32_t a1)
{
    int32_t v1, v3, v21;
    int64_t v2, v20;
    uint64_t v4, v5, v22, v23;
    uint32_t v6, v7, v9, v11, v12, v15, v16, v17, v18, v24;
    void *v8, *v13, *v19, *v25;
    uint128_t v10, v14;

    v1 = *(uint32_u *)&g_149187418;
    if (v1 < 1) {
        return;
    }
    if (a1 != 1) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = v2 * 2368;
            v5 = v4 + (uint64_t)g_149166060;
            v6 = *(uint32_u *)v5;
            if (v6 == 0) goto continue_b23;
            v7 = *(uint32_u *)&g_149187420;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_149187428;
                v9 = v7 - 1;
                v10 = (uint8_t)v6 & 0x7f;
                v11 = v6 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 80;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2) + 16) == v6) {
                                if ((v17 | (v12 << 4)) != -1) goto continue_b23;
                                goto break_b19;
                            }
                            v18 = (v16 - 1) & v16;
                            v16 = v18;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b19:
            v19 = ((char *)((void *)g_149165b98)) + v4;
            sub_1414a5e70(v6);
            while (*(uint32_u *)(g_149166094 + v4) != 0) {
                sub_14175b290(*(uint32_u *)v5);
            }
            sub_140347110(((struct s_140347110_0 *)(v19)));
            v3 = *(uint32_u *)&g_149187418;
        continue_b23:
            v2 = v2 + 1;
            if (v2 >= v3) {
                return;
            }
        }
    } else {
        v20 = 0;
        v21 = v1;
    }
    do {
        v22 = v20 * 2368;
        v23 = v22 + (uint64_t)g_149166060;
        v24 = *(uint32_u *)v23;
        if (v24 == 0) goto continue_b7;
        v25 = ((char *)((void *)g_149165b98)) + v22;
        sub_1414a5e70(v24);
        while (*(uint32_u *)(g_149166094 + v22) != 0) {
            sub_14175b290(*(uint32_u *)v23);
        }
        sub_140347110(((struct s_140347110_0 *)(v25)));
        v21 = *(uint32_u *)&g_149187418;
    continue_b7:
        v20 = v20 + 1;
    } while (v20 < v21);
    return;
}

void *sub_1439ccc50(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_1439ccc50_32 *v2;
    int32_t v3;

    if (a1 == 0) {
        v1 = 0;
        v2 = NULL;
        *(uint32_u *)a2 = v1;
        return (void *)v2;
    }
    v3 = *(uint32_u *)&g_149187418;
    if (v3 < 1) {
        v1 = 0;
        v2 = NULL;
        *(uint32_u *)a2 = v1;
        return (void *)v2;
    }
    if (a3 == 0) {
        v2 = (struct s_1439ccc50_32 *)&g_149165b98;
        v1 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)v2)) + 1224) == a1) {
                *(uint32_u *)a2 = v1;
                return (void *)v2;
            }
            v1 = v1 + 1;
            if ((uint64_t)v3 == v1) {
                v1 = 0;
                v2 = NULL;
                *(uint32_u *)a2 = v1;
                return (void *)v2;
            }
            v2 = ((struct s_1439ccc50_32 *)(((char *)((void *)v2)) + 2368));
        }
    }
    v2 = (struct s_1439ccc50_32 *)&g_149165b98;
    v1 = 0;
    do {
        if (v2->f0x4cc_32 == a1 && v2->f0x50e_8 == 1 && v2->f0x50f_8 != 0) {
            *(uint32_u *)a2 = v1;
            return (void *)v2;
        }
        v1 = v1 + 1;
        v2 = ((struct s_1439ccc50_32 *)(((char *)((void *)v2)) + 2368));
    } while ((uint64_t)v3 != v1);
    v1 = 0;
    v2 = NULL;
    *(uint32_u *)a2 = v1;
    return (void *)v2;
}

int8_t sub_1439cccc0(struct s_1439cccc0_0 *a1)
{
    uint16_t v1;
    uint8_t v2;

    v1 = a1->f0x520_16;
    v2 = 1;
    if (__builtin_expect(!!(v1 != 37 && v1 != 44 && a1->f0x50d_8 == 0), 1)) {
        v2 = a1->f0x572_8 | a1->f0x573_8;
    }
    return v2 & 1;
}

uint64_t sub_1439cccf0(uint64_t a1, struct s_1439cccf0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v15, v17, v18, v19, v22, v24, v25, v26, v27, v28, v29, v35, v36,
        v37, v40, v50, v51, v59, v64, v65, v67, v69, v70, v71, v73, v74, v77, v79, v80, v81, v82, v83,
        v84, v85, v88;
    void *v2, *v3, *v4, *v6, *v13, *v16, *v20, *v23, *v33, *v38, *v43, *v44, *v45, *v46, *v47, *v48, *v53,
        *v54, *v55, *v56, *v57, *v58, *v62, *v63, *v68, *v75, *v78;
    uint128_t v9, v10, v14, v21, v34, v49, v72, v76;
    uint64_t v30, v31, v32, v39, v41, v42, v52, v60, v61, v66, v86, v87;
    uint8_t local_158[256];

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 == 598), 0)) {
        v2 = (void *)strchr(a2, 58);
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v3 = ((char *)(v2)) + 2;
        strcpy(local_158, ((void *)(strstr(v3, ((void *)("movies/"))) == 0 ? (uint64_t)v3 : (uint64_t)v2 + 9)));
        v4 = (void *)strstr(local_158, ((void *)(".bk2")));
        if (v4 != NULL) {
            *(uint8_t *)v4 = 0;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_158,   &v2);
        v5 = *(uint32_u *)&g_149165908;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            return (uint64_t)v2;
        }
        v6 = *(ptr_u *)&g_149165910;
        v7 = v5 - 1;
        v8 = (uint32_t)(uint64_t)v2 >> 7;
        v9 = (uint8_t)(uint64_t)v2 & 0x7f;
        v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v8;
        for (;;) {
            v12 = v11 & v7;
            v13 = ((char *)(v6)) + (uint64_t)v12 * 656;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v10));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 40) != (uint32_t)(uint64_t)v2) goto continue_1439cce94;
                    if ((v18 | (v12 << 4)) == -1) {
                        return (uint64_t)v2;
                    }
                    for (;;) {
                        v19 = v8 & v7;
                        v20 = ((char *)(v6)) + (uint64_t)v19 * 656;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v10));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 40) != (uint32_t)(uint64_t)v2) goto continue_1439ccf71;
                                v26 = (v19 << 4) | v25;
                                if (v26 == -1) {
                                    return (uint64_t)v2;
                                }
                                v27 = v26 >> 4;
                                v28 = v27;
                                v29 = v25 & 0xf;
                                v30 = v5;
                                for (;;) {
                                    v31 = v27;
                                    v32 = v31 * 656;
                                    v33 = ((char *)(v6)) + v32;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                    v36 = v35 == 0 ? 16 : ctz32(v35);
                                    if (__builtin_expect(!!(v27 != v28), 1)) {
                                        if (v36 == 0) break;
                                        v37 = v30 + 0x1ffffff;
                                        v38 = ((char *)(v33)) + 16;
                                        v39 = 0;
                                        for (;;) {
                                            v40 = (*(uint32_u *)v38 >> 7) & v37;
                                            if (v28 - v40 + (v28 < v40 ? (uint32_t)v30 : 0) <= (v27 < v40 ? (uint32_t)v30 : 0) + (v27 - v40)) break;
                                            v39 = v39 + 1;
                                            if (v36 == v39) {
                                                v41 = v36;
                                                goto L_b57;
                                            }
                                            v38 = ((char *)(v38)) + 40;
                                        }
                                        v42 = v29;
                                        v43 = ((char *)(v6)) + (uint64_t)v28 * 656;
                                        v44 = ((char *)(v43)) + v42 * 40;
                                        v45 = ((char *)(v44)) + 24;
                                        *(uint8_t *)(((char *)(v43)) + v42) = *(uint8_t *)(((char *)(v33)) + v39);
                                        *(uint32_u *)(((char *)(v44)) + 16) = *(uint32_u *)v38;
                                        sub_1403c9020(((struct s_140008d40_0 *)(v45)));
                                        v46 = ((char *)(v38)) + 8;
                                        *(uint128_u *)v45 = *(uint128_u *)v46;
                                        v47 = ((char *)(v44)) + 40;
                                        *(uint128_u *)v46 = 0;
                                        sub_1403c9020(((struct s_140008d40_0 *)(v47)));
                                        v48 = ((char *)(v38)) + 24;
                                        *(uint128_u *)v47 = *(uint128_u *)v48;
                                        *(uint128_u *)v48 = 0;
                                        v6 = *(ptr_u *)&g_149165910;
                                        v33 = ((char *)(v6)) + v32;
                                        v49 = *(uint128_t *)v33;
                                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                        v41 = v50 == 0 ? 16 : ctz32(v50);
                                    } else {
                                        v41 = v36;
                                        v39 = v29;
                                    }
                                    v51 = v41 - 1;
                                    if (v51 != (uint32_t)v39) {
                                        v52 = (uint32_t)v39;
                                        v53 = ((char *)(v33)) + v52 * 40;
                                        v54 = ((char *)(v53)) + 24;
                                        *(uint8_t *)(((char *)(v33)) + v52) = *(uint8_t *)(((char *)(v33)) + v51);
                                        v55 = ((char *)(v33)) + (uint64_t)v51 * 40;
                                        *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)(((char *)(v55)) + 16);
                                        sub_1403c9020(((struct s_140008d40_0 *)(v54)));
                                        v56 = ((char *)(v55)) + 24;
                                        *(uint128_u *)v54 = *(uint128_u *)v56;
                                        v57 = ((char *)(v53)) + 40;
                                        *(uint128_u *)v56 = 0;
                                        sub_1403c9020(((struct s_140008d40_0 *)(v57)));
                                        v58 = ((char *)(v55)) + 40;
                                        *(uint128_u *)v57 = *(uint128_u *)v58;
                                        *(uint128_u *)v58 = 0;
                                        v6 = *(ptr_u *)&g_149165910;
                                        v28 = v31;
                                        v29 = v51;
                                    } else {
                                        v28 = v31;
                                        v29 = v39;
                                    }
                                L_b57:
                                    if ((uint32_t)v41 != 16) break;
                                    v59 = *(uint32_u *)&g_149165908;
                                    v27 = (v27 + 1) & (v59 - 1);
                                    v30 = v59;
                                }
                                v61 = (uint64_t)v28 * 656 + (uint64_t)v6;
                                v60 = v29;
                                *(uint8_t *)(v60 + v61) = 128;
                                v62 = (void *)(v61 + v60 * 40);
                                v63 = ((char *)(v62)) + 24;
                                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v62)) + 40)));
                                ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(v63,   &v2);
                                *(uint32_u *)&g_14916590c = *(uint32_u *)&g_14916590c - 1;
                                return (uint64_t)v2;
                            continue_1439ccf71:
                                v64 = (v24 - 1) & v24;
                                v24 = v64;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                            return (uint64_t)v2;
                        }
                        v8 = v19 + 1;
                    }
                continue_1439cce94:
                    v65 = (v17 - 1) & v17;
                    v17 = v65;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    } else {
        if (v1 != 567) {
            return v1;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v66);
        v67 = *(uint32_u *)&g_1491658f8;
        v68 = *(ptr_u *)&g_149165900;
        if (v67 == 0) {
            v69 = v67 << 4;
            v70 = v69;
        } else {
            v71 = v67 - 1;
            v72 = (uint8_t)v66 & 0x7f;
            v73 = (uint32_t)v66 >> 7;
            for (;;) {
                v74 = v73 & v71;
                v75 = ((char *)(v68)) + (uint64_t)v74 * 2192;
                v76 = *(uint128_t *)v75;
                v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v77 != 0), 0)) {
                    v78 = ((char *)(v75)) + 16;
                    v79 = (uint16_t)v77;
                    do {
                        v80 = ctz32(v79);
                        if (*(uint32_u *)(((char *)(v78)) + ((v80 << 7) + ((uint64_t)v80 << 3))) != (uint32_t)v66) goto continue_1439ccda1;
                        v81 = v80 | (v74 << 4);
                        if (v81 == -1) {
                            v69 = v67 << 4;
                            v70 = v69;
                            goto L_b26;
                        }
                        v82 = v67 << 4;
                        if (v81 == v82) {
                            v70 = v81;
                            v69 = v81;
                            goto L_b26;
                        }
                        v70 = v81;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v68)) + (uint64_t)(v70 >> 4) * 2192 + (v70 & 0xf)))) {
                                v69 = v82;
                                goto L_b26;
                            }
                            v83 = v70 + 1;
                            if (v82 == v83) {
                                v69 = v82;
                                v70 = v69;
                                goto L_b26;
                            }
                            v70 = v83;
                        }
                    continue_1439ccda1:
                        v84 = (v79 - 1) & v79;
                        v79 = v84;
                    } while (v79 != 0);
                }
                if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                v73 = v74 + 1;
            }
            v69 = v67 << 4;
            v70 = v69;
        }
    L_b26:
        v85 = v70 & 0xf;
        v2 = (void *)((uint64_t)(v70 >> 4) * 2192);
        v86 = (uint64_t)v2 + ((v85 << 7) + ((uint64_t)v85 << 3));
        if (__builtin_expect(!!(v86 == (uint64_t)(v67 & 0xfffffff) * 2192), 1)) {
            return (uint64_t)v2;
        }
        v87 = v86 + 16;
        sub_14598ba10(((struct s_140107cf0_0 *)(local_158)));
        sub_140107cf0(((struct s_140107cf0_0 *)(local_158)), ((struct s_140108000_1 *)(((char *)(v68)) + v87 + 8)), 0);
        if (__builtin_expect(!!(v70 == v69), 0)) {
            v2 = (void *)sub_142583db0(((struct s_140003fc0_0 *)(&g_1491658f8)), v69);
            return (uint64_t)v2;
        }
        do {
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v68)) + (uint64_t)(v70 >> 4) * 2192 + (v70 & 0xf)))), 0)) {
                v69 = v70;
                v2 = (void *)sub_142583db0(((struct s_140003fc0_0 *)(&g_1491658f8)), v69);
                return (uint64_t)v2;
            }
            v88 = v70 + 1;
            v70 = v88;
        } while (v69 != v70);
        v2 = (void *)sub_142583db0(((struct s_140003fc0_0 *)(&g_1491658f8)), v69);
    }
    return (uint64_t)v2;
}

void sub_1439cd230(uint64_t a1, struct s_1439cd230_1 *a2)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 34) != 0) {
                    v6 = *(uint64_u *)(((char *)(v5)) + 24);
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 66) != 0) {
                    v8 = *(uint64_u *)(((char *)(v5)) + 56);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 98) != 0) {
                    v10 = *(uint64_u *)(((char *)(v5)) + 88);
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 130) != 0) {
                    v12 = *(uint64_u *)(((char *)(v5)) + 120);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 162) != 0) {
                    v14 = *(uint64_u *)(((char *)(v5)) + 152);
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 194) != 0) {
                    v16 = *(uint64_u *)(((char *)(v5)) + 184);
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 226) != 0) {
                    v18 = *(uint64_u *)(((char *)(v5)) + 216);
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 258) != 0) {
                    v20 = *(uint64_u *)(((char *)(v5)) + 248);
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 290) != 0) {
                    v22 = *(uint64_u *)(((char *)(v5)) + 280);
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 322) != 0) {
                    v24 = *(uint64_u *)(((char *)(v5)) + 312);
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 354) != 0) {
                    v26 = *(uint64_u *)(((char *)(v5)) + 344);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 386) != 0) {
                    v28 = *(uint64_u *)(((char *)(v5)) + 376);
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 418) != 0) {
                    v30 = *(uint64_u *)(((char *)(v5)) + 408);
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 450) != 0) {
                    v32 = *(uint64_u *)(((char *)(v5)) + 440);
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 482) != 0) {
                    v34 = *(uint64_u *)(((char *)(v5)) + 472);
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
            *(uint8_t *)v35 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 514) == 0) goto continue_b66;
            v36 = *(uint64_u *)(((char *)(v5)) + 504);
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        continue_b66:
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1439cd530(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be95c0));
}

struct s_1439cd540_16 *sub_1439cd540(void)
{
    struct s_1439cd540_16 *v1;

    v1 = (struct s_1439cd540_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_16 = 0;
    }
    return v1;
}

void sub_1439cd570(uint64_t a1, struct s_1439cd570_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_16 = 0;
    }
    return;
}

struct class_14659e650 *sub_1439cd590(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be9498));
}

struct s_1439cd5a0_16 *sub_1439cd5a0(void)
{
    struct s_1439cd5a0_16 *v1;

    v1 = (struct s_1439cd5a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0xffffffff00000000;
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1439cd5d0(uint64_t a1, struct s_1439cd5d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0xffffffff00000000;
        a2->f0x10_32 = 0;
    }
    return;
}

void sub_1439cd5f0(uint64_t a1, struct s_1439cd5f0_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 24))));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 40))));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 56))));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 72))));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 88))));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 104))));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 120))));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 136))));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 152))));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 168))));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 184))));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 200))));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 216))));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 232))));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 248))));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144fb0750(((void *)(*(uint64_u *)(((char *)(v5)) + 264))));
            }
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_1439cd7e0(struct s_1439cd7e0_0 *a1)
{
    struct s_1439cd7e0_0 *v1;

    while (a1->f0x19_8 == 0) {
        sub_1439cd7e0(((struct s_140f187f0_33 *)(a1->f0x10_64)));
        v1 = (struct s_1439cd7e0_0 *)a1->f0x0_64;
        sub_141be7d80(((struct s_141be7d80_0 *)(((char *)((void *)a1)) + 40)));
        sub_144d9c130(((uint64_t)(a1)));
        a1 = v1;
    }
    return;
}

void sub_1439cd820(void)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_14ab83f20 = 0;
    *(uint64_u *)&g_14ab83f28 = 0xffffffffffffffff;
    v1 = *(uint64_u *)&g_14ab83f00;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab83f00 = 0;
    v2 = *(uint64_u *)&g_14ab83f08;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_14ab83f08 = 0;
    v3 = *(uint64_u *)&g_14ab83f18;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab83f18 = 0;
    return;
}

void sub_1439cd8a0(void)
{
    uint64_t v1, v2, v3;

    *(uint64_u *)&g_14ab83ef0 = 0;
    *(uint64_u *)&g_14ab83ef8 = 0xffffffffffffffff;
    v1 = *(uint64_u *)&g_14ab83ed0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab83ed0 = 0;
    v2 = *(uint64_u *)&g_14ab83ed8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_14ab83ed8 = 0;
    v3 = *(uint64_u *)&g_14ab83ee8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14ab83ee8 = 0;
    return;
}

struct class_14659e650 *sub_1439cd920(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be9288));
}

struct s_1439cd930_16 *sub_1439cd930(void)
{
    struct s_1439cd930_16 *v1;

    v1 = (struct s_1439cd930_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x3cb851eb3c3851eb;
        v1->f0x8_64 = 0x3f800000;
        v1->f0x30_32 = 0x3f000000;
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0xffffffffff0000ff;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0x3f800000;
        v1->f0x20_64 = 0x3f800000;
        v1->f0x28_64 = 0x3f800000;
    }
    return v1;
}

void sub_1439cd990(uint64_t a1, struct s_1439cd990_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0x3cb851eb3c3851eb;
        a2->f0x8_64 = 0x3f800000;
        a2->f0x30_32 = 0x3f000000;
        *(uint64_u *)(((char *)((void *)a2)) + 16) = 0xffffffffff0000ff;
        *(uint64_u *)(((char *)((void *)a2)) + 24) = 0x3f800000;
        a2->f0x20_64 = 0x3f800000;
        a2->f0x28_64 = 0x3f800000;
    }
    return;
}

void sub_1439cd9d0(void)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = *(uint64_u *)&g_149160ba0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149160ba0 = 0;
    *(uint32_u *)&g_149160ba8 = 0;
    *(uint32_u *)&g_149162be0 = 0;
    if (*(uint16_u *)&g_149162c12 == 0) {
        v2 = 1;
    } else {
        v3 = *(uint64_u *)&g_149162c08;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = 1;
        } else {
            sub_144d9c130(v3);
            v2 = *(uint16_u *)&g_149160baa == 0;
        }
    }
    *(uint32_u *)&g_149162bd0 = 0x1ffff;
    *(uint32_u *)&g_149162b50 = 0x1ffff;
    *(uint32_u *)&g_149162ad0 = 0x1ffff;
    *(uint32_u *)&g_149162a50 = 0x1ffff;
    *(uint32_u *)&g_1491629d0 = 0x1ffff;
    *(uint32_u *)&g_149162950 = 0x1ffff;
    *(uint32_u *)&g_1491628d0 = 0x1ffff;
    *(uint32_u *)&g_149162850 = 0x1ffff;
    *(uint32_u *)&g_1491627d0 = 0x1ffff;
    *(uint32_u *)&g_149162750 = 0x1ffff;
    *(uint32_u *)&g_1491626d0 = 0x1ffff;
    *(uint32_u *)&g_149162650 = 0x1ffff;
    *(uint32_u *)&g_1491625d0 = 0x1ffff;
    *(uint32_u *)&g_149162550 = 0x1ffff;
    *(uint32_u *)&g_1491624d0 = 0x1ffff;
    *(uint32_u *)&g_149162450 = 0x1ffff;
    *(uint32_u *)&g_1491623d0 = 0x1ffff;
    *(uint32_u *)&g_149162350 = 0x1ffff;
    *(uint32_u *)&g_1491622d0 = 0x1ffff;
    *(uint32_u *)&g_149162250 = 0x1ffff;
    *(uint32_u *)&g_1491621d0 = 0x1ffff;
    *(uint32_u *)&g_149162150 = 0x1ffff;
    *(uint32_u *)&g_1491620d0 = 0x1ffff;
    *(uint32_u *)&g_149162050 = 0x1ffff;
    *(uint32_u *)&g_149161fd0 = 0x1ffff;
    *(uint32_u *)&g_149161f50 = 0x1ffff;
    *(uint32_u *)&g_149161ed0 = 0x1ffff;
    *(uint32_u *)&g_149161e50 = 0x1ffff;
    *(uint32_u *)&g_149161dd0 = 0x1ffff;
    *(uint32_u *)&g_149161d50 = 0x1ffff;
    *(uint32_u *)&g_149161cd0 = 0x1ffff;
    *(uint32_u *)&g_149161c50 = 0x1ffff;
    *(uint32_u *)&g_149161bd0 = 0x1ffff;
    *(uint32_u *)&g_149161b50 = 0x1ffff;
    *(uint32_u *)&g_149161ad0 = 0x1ffff;
    *(uint32_u *)&g_149161a50 = 0x1ffff;
    *(uint32_u *)&g_1491619d0 = 0x1ffff;
    *(uint32_u *)&g_149161950 = 0x1ffff;
    *(uint32_u *)&g_1491618d0 = 0x1ffff;
    *(uint32_u *)&g_149161850 = 0x1ffff;
    *(uint32_u *)&g_1491617d0 = 0x1ffff;
    *(uint32_u *)&g_149161750 = 0x1ffff;
    *(uint32_u *)&g_1491616d0 = 0x1ffff;
    *(uint32_u *)&g_149161650 = 0x1ffff;
    *(uint32_u *)&g_1491615d0 = 0x1ffff;
    *(uint32_u *)&g_149161550 = 0x1ffff;
    *(uint32_u *)&g_1491614d0 = 0x1ffff;
    *(uint32_u *)&g_149161450 = 0x1ffff;
    *(uint32_u *)&g_1491613d0 = 0x1ffff;
    *(uint32_u *)&g_149161350 = 0x1ffff;
    *(uint32_u *)&g_1491612d0 = 0x1ffff;
    *(uint32_u *)&g_149161250 = 0x1ffff;
    *(uint32_u *)&g_1491611d0 = 0x1ffff;
    *(uint32_u *)&g_149161150 = 0x1ffff;
    *(uint32_u *)&g_1491610d0 = 0x1ffff;
    *(uint32_u *)&g_149161050 = 0x1ffff;
    *(uint32_u *)&g_149160fd0 = 0x1ffff;
    *(uint32_u *)&g_149160f50 = 0x1ffff;
    *(uint32_u *)&g_149160ed0 = 0x1ffff;
    *(uint32_u *)&g_149160e50 = 0x1ffff;
    *(uint32_u *)&g_149160dd0 = 0x1ffff;
    *(uint32_u *)&g_149160d50 = 0x1ffff;
    *(uint32_u *)&g_149160cd0 = 0x1ffff;
    *(uint32_u *)&g_149160c50 = 0x1ffff;
    if (v2 == 0) {
        v4 = *(uint64_u *)&g_149160ba0;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_1439cdbd0(uint64_t a1, struct s_1439cdbd0_1 *a2)
{
    uint64_t v1;

    sub_140c41f70(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1439cdc00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be8d70));
}

struct s_1439cdc10_16 *sub_1439cdc10(void)
{
    struct s_1439cdc10_16 *v1;

    v1 = (struct s_1439cdc10_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        v1->f0x10_64 = 0;
        *(uint128_u *)v1 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    }
    return v1;
}

struct class_14659e650 *sub_1439cdc50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be8c08));
}

struct class_14659e650 *sub_1439cdc60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be8bb0));
}

struct class_14659e650 *sub_1439cdc70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146be8b50));
}

void sub_1439cdc80(struct s_1439cdc80_0 *a1)
{
    uint64_t v1, v3, v7, v9, v13, v15, v19, v21, v25, v27, v31, v33, v37, v39, v43, v44, v45;
    uint32_t v2, v4, v8, v10, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40;
    struct s_1439cdc80_32 *v5, *v6;
    struct s_1439cdc80_33 *v11, *v12;
    struct s_1439cdc80_34 *v17, *v18;
    struct s_1439cdc80_35 *v23, *v24;
    struct s_1439cdc80_36 *v29, *v30;
    struct s_1439cdc80_37 *v35, *v36;
    struct s_1439cdc80_38 *v41, *v42;

    a1->f0x144_32 = 0;
    v1 = a1->f0x148_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    v2 = a1->f0xd8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1439cdc80_32 *)(*(ptr_u *)(a1->f0xd0_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_1439cdc80_32 *)v5->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0xd8_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0xd0_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0xd0_64 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xd8_32 = 0;
    v8 = a1->f0xc0_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1439cdc80_33 *)(*(ptr_u *)(a1->f0xb8_64 + (v9 << 3))));
            if (v11 == NULL) goto continue_b14;
            do {
                v12 = (struct s_1439cdc80_33 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = a1->f0xc0_32;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = a1->f0xb8_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    a1->f0xb8_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xc0_32 = 0;
    v14 = a1->f0xa8_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = ((struct s_1439cdc80_34 *)(*(ptr_u *)(a1->f0xa0_64 + (v15 << 3))));
            if (v17 == NULL) goto continue_b21;
            do {
                v18 = (struct s_1439cdc80_34 *)v17->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 16);
                v17 = v18;
            } while (v17 != NULL);
            v16 = a1->f0xa8_32;
        continue_b21:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v19 = a1->f0xa0_64;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        sub_144d9c130(v19);
    }
    a1->f0xa0_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xa8_32 = 0;
    v20 = a1->f0x90_32;
    if (v20 != 0) {
        v21 = 0;
        v22 = v20;
        do {
            v23 = ((struct s_1439cdc80_35 *)(*(ptr_u *)(a1->f0x88_64 + (v21 << 3))));
            if (v23 == NULL) goto continue_b28;
            do {
                v24 = (struct s_1439cdc80_35 *)v23->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 48);
                v23 = v24;
            } while (v23 != NULL);
            v22 = a1->f0x90_32;
        continue_b28:
            v21 = v21 + 1;
        } while (v21 < v22);
    }
    v25 = a1->f0x88_64;
    if (__builtin_expect(!!(v25 != 0), 0)) {
        sub_144d9c130(v25);
    }
    a1->f0x88_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x90_32 = 0;
    v26 = a1->f0x78_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_1439cdc80_36 *)(*(ptr_u *)(a1->f0x70_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b36;
            do {
                v30 = (struct s_1439cdc80_36 *)v29->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 48);
                v29 = v30;
            } while (v29 != NULL);
            v28 = a1->f0x78_32;
        continue_b36:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = a1->f0x70_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    a1->f0x70_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x78_32 = 0;
    v32 = a1->f0x60_32;
    if (v32 != 0) {
        v33 = 0;
        v34 = v32;
        do {
            v35 = ((struct s_1439cdc80_37 *)(*(ptr_u *)(a1->f0x58_64 + (v33 << 3))));
            if (v35 == NULL) goto continue_b44;
            do {
                v36 = (struct s_1439cdc80_37 *)v35->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 16);
                v35 = v36;
            } while (v35 != NULL);
            v34 = a1->f0x60_32;
        continue_b44:
            v33 = v33 + 1;
        } while (v33 < v34);
    }
    v37 = a1->f0x58_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    a1->f0x58_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x60_32 = 0;
    v38 = a1->f0x48_32;
    if (v38 != 0) {
        v39 = 0;
        v40 = v38;
        do {
            v41 = ((struct s_1439cdc80_38 *)(*(ptr_u *)(a1->f0x40_64 + (v39 << 3))));
            if (v41 == NULL) goto continue_b51;
            do {
                v42 = (struct s_1439cdc80_38 *)v41->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 16);
                v41 = v42;
            } while (v41 != NULL);
            v40 = a1->f0x48_32;
        continue_b51:
            v39 = v39 + 1;
        } while (v39 < v40);
    }
    v43 = a1->f0x40_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    a1->f0x40_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x48_32 = 0;
    a1->f0x24_32 = 0;
    v44 = a1->f0x28_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0xc_32 = 0;
    v45 = a1->f0x10_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1439cdfe0(struct s_1439cdfe0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    struct s_1439cdfe0_32 *v4;
    uint16_t v5, v8, v11, v14, v17, v20;
    uint64_t v6, v7, v10, v12, v13, v16, v18, v19, v21, v22, v23, v24;
    struct s_1439ce180_0 *v9;
    struct s_1439cdfe0_33 *v15;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
        do {
            v4 = ((struct s_1401467f0_0 *)(*(ptr_u *)v2));
            if (v4 == NULL) goto continue_b12;
            v5 = v4->f0x50_16;
            if (v5 != 0) {
                v6 = 8;
                v7 = 0;
                v8 = v5;
                do {
                    v9 = ((struct s_1439ce180_0 *)(*(ptr_u *)(v4->f0x48_64 + v6)));
                    if (v9 != NULL) {
                        sub_1439ce180(v9);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 144);
                        v8 = v4->f0x50_16;
                    }
                    v7 = v7 + 1;
                    v6 = v6 + 16;
                } while (v7 < v8);
            }
            sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)v4)) + 88)));
            if (v4->f0x52_16 != 0) {
                v10 = v4->f0x48_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 128);
        continue_b12:
            v2 = ((char *)(v2)) + 8;
        } while (v2 != v3);
    }
    v11 = a1->f0x40_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = ((struct s_140072420_39 *)(*(ptr_u *)(a1->f0x38_64 + v12)));
            if (v15 == NULL) goto continue_b19;
            v15->f0x4_32 = 0;
            v16 = v15->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
            v14 = a1->f0x40_16;
        continue_b19:
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    v17 = a1->f0x28_16;
    if (v17 != 0) {
        v18 = 8;
        v19 = 0;
        v20 = v17;
        do {
            v21 = *(uint64_u *)(a1->f0x20_64 + v18);
            if (v21 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 8);
                v20 = a1->f0x28_16;
            }
            v19 = v19 + 1;
            v18 = v18 + 16;
        } while (v19 < v20);
    }
    if (a1->f0x42_16 != 0) {
        v22 = a1->f0x38_64;
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v23 = a1->f0x20_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    a1->f0xc_32 = 0;
    v24 = a1->f0x10_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1439ce180(struct s_1439ce180_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    a1->f0x84_32 = 0;
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v2 = a1->f0x78_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v3 = a1->f0x68_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v7 = a1->f0x28_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v8 = a1->f0x18_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1439ce2b0(uint64_t a1, struct s_1439ce2c0_0 *a2)
{
    sub_1439ce2c0(a2); return;
}

void sub_1439ce2c0(struct s_1439ce2c0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v6;
    struct s_1439ce2c0_32 *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = ((struct s_140072420_39 *)(*(ptr_u *)(a1->f0x8_64 + v4 + 8)));
        if (v5 == NULL) goto continue_b6;
        v5->f0x4_32 = 0;
        v6 = v5->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
    continue_b6:
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
