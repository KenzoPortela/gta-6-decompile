#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/physics/physics_1400384c0.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/scene/scene_1401298b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa7e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/system/system_1406b9a20.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9aa30.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/task/ai_1411e1020.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416bb370.h"
#include "americas/src/sub_story/game/network/network_1417f97d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3ff0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af4530.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4d10.h"
#include "americas/src/sub_story/game/stats/stats_141d792e0.h"
#include "americas/src/sub_story/game/physics/physics_14213e510.h"
#include "americas/src/sub_story/game/streaming/streaming_14213e540.h"
#include "americas/src/sub_story/game/streaming/streaming_14213e680.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_142d1d090.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/physics/physics_144077740.h"
#include "americas/src/sub_story/game/system/system_1443c62e0.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/audio/audio_144ad25d0.h"
#include "americas/src/sub_story/game/audio/audio_144ad26c0.h"
#include "americas/src/sub_story/game/audio/audio_144ad4d10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/camera/camera_144e73830.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fd6000.h"
#include "americas/src/sub_story/game/physics/physics_144fd7370.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc290.h"
#include "americas/src/sub_story/game/renderer/renderer_145200150.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145237680.h"
#include "americas/src/sub_story/game/task/ai_14524c0b0.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/system/system_1455a6580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144adbe00(struct s_144adbe00_0 *a1)
{
    struct s_144adbe00_32 *v1;
    uint64_t v2;
    uint128_t local_28;
    uint8_t local_18[12];

    v1 = ((struct s_140031a00_37 *)(*(ptr_u *)&g_14a943760));
    v2 = *(uint16_u *)&g_14a92d5c4;
    *(uint32_u *)&local_18[4] = 512;
    *(uint32_u *)local_18 = v1->f0x29500_8;
    *(uint32_u *)&local_18[8] = 0xc800;
    VCALL(a1, 23)(a1, v2, local_18, 16);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14a92d5e4, *(uint64_u *)(*(uint64_u *)&g_14a92c430 + 40));
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d604, *(uint64_u *)&g_14a92d458);
    local_28 = *(uint128_t *)&g_14a924be0;
    sub_144fd7370(a1, ((struct s_144fd7370_1 *)(&local_28)), 1, 0xffffffff, 1);
    VCALL(a1, 21)(a1, *(uint16_u *)&g_14a92d5c4);
    return;
}

void sub_144adbed0(void)
{
    struct s_141b78860_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144faf600_0 *v4;
    uint64_t v5;
    struct s_144faf600_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_144faf600_0 *v10;
    struct s_141b78860_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_144adbed0_32 *v14;
    struct s_144faf600_0 *v15;
    struct s_144faf600_0 *v16;
    struct s_144faf600_0 *v17;
    struct s_14236ed60_0 *v18;
    struct s_14236ed60_0 *v19;

    v1 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a9253c0));
    if (v1 != NULL) {
        sub_141b78860(v1);
        *(uint64_u *)&g_14a9253c0 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a9253b8));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_14a9253b8 = 0;
    }
    v3 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a9253d0));
    if (v3 != NULL) {
        sub_141b78860(v3);
        *(uint64_u *)&g_14a9253d0 = 0;
    }
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a9253c8));
    if (v4 != NULL) {
        sub_144faf600(v4);
        *(uint64_u *)&g_14a9253c8 = 0;
    }
    v5 = 0;
    do {
        sub_141af4530(((struct s_140143bb0_42 *)(((char *)((void *)&g_14a924d98)) + v5)));
        v5 = v5 + 3;
    } while (v5 != 1536);
    v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a925398));
    if (v6 != NULL) {
        v7 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a9253a8));
        if (v7 != NULL) {
            sub_141b78860(v7);
            v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a925398));
            *(uint64_u *)&g_14a9253a8 = 0;
            if (v6 == NULL) goto L_b14;
        }
        sub_144faf600(v6);
        *(uint64_u *)&g_14a925398 = 0;
    }
L_b14:
    v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d4b0));
    if (v8 != NULL) {
        v9 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d4c0));
        if (v9 != NULL) {
            sub_141b78860(v9);
            v8 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d4b0));
            *(uint64_u *)&g_14a92d4c0 = 0;
            if (v8 == NULL) goto L_b18;
        }
        sub_144faf600(v8);
        *(uint64_u *)&g_14a92d4b0 = 0;
    }
L_b18:
    v10 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a9253a0));
    if (v10 != NULL) {
        v11 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a9253b0));
        if (v11 != NULL) {
            sub_141b78860(v11);
            v10 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a9253a0));
            *(uint64_u *)&g_14a9253b0 = 0;
            if (v10 == NULL) goto L_b22;
        }
        sub_144faf600(v10);
        *(uint64_u *)&g_14a9253a0 = 0;
    }
L_b22:
    v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d4b8));
    if (v12 != NULL) {
        v13 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d4c8));
        if (v13 != NULL) {
            sub_141b78860(v13);
            v12 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d4b8));
            *(uint64_u *)&g_14a92d4c8 = 0;
            if (v12 == NULL) goto L_b26;
        }
        sub_144faf600(v12);
        *(uint64_u *)&g_14a92d4b8 = 0;
    }
L_b26:
    v14 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_14a92d460));
    if (v14 != NULL) {
        v15 = (struct s_144faf600_0 *)v14->f0x0_64;
        if (v15 != NULL) {
            sub_144faf600(v15);
            v14->f0x0_64 = 0;
        }
        v16 = (struct s_144faf600_0 *)v14->f0x8_64;
        if (v16 != NULL) {
            sub_144faf600(v16);
            v14->f0x8_64 = 0;
        }
        v17 = (struct s_144faf600_0 *)v14->f0x10_64;
        if (v17 != NULL) {
            sub_144faf600(v17);
            v14->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v14)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 64);
        *(uint64_u *)&g_14a92d460 = 0;
    }
    v18 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_14a925418));
    if (v18 != NULL) {
        sub_14236ed60(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 120);
        *(uint64_u *)&g_14a925418 = 0;
    }
    v19 = ((struct s_1401f48c0_35 *)(*(ptr_u *)&g_14a92c440));
    if (v19 != NULL) {
        sub_14236ed60(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 120);
        *(uint64_u *)&g_14a92c440 = 0;
    }
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d660)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d668)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d670)));
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d678)));
    sub_144adc1a0();
    *(uint32_u *)&g_14a92d650 = 0;
    sub_144adc3d0();
    sub_144adc460(); return;
}

void sub_144adc1a0(void)
{
    struct s_144faf600_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_144faf600_0 *v9;
    struct s_141b78860_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_141b78860_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_141b78860_0 *v16;
    struct s_144faf600_0 *v17;
    struct s_141b78860_0 *v18;
    struct s_144faf600_0 *v19;
    struct s_141b78860_0 *v20;
    struct s_144faf600_0 *v21;
    struct s_141b78860_0 *v22;
    struct s_144faf600_0 *v23;
    struct s_141b78860_0 *v24;
    struct s_144faf600_0 *v25;
    struct s_141b78860_0 *v26;
    struct s_144faf600_0 *v27;

    sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_14a9253e8)));
    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a9253d8));
    *(uint64_u *)&g_14a9253e8 = 0;
    sub_144faf600(v1);
    v2 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a9253f0));
    *(uint64_u *)&g_14a9253d8 = 0;
    sub_141b78860(v2);
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a9253e0));
    *(uint64_u *)&g_14a9253f0 = 0;
    sub_144faf600(v3);
    v4 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a925400));
    *(uint64_u *)&g_14a9253e0 = 0;
    sub_141b78860(v4);
    v5 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a9253f8));
    *(uint64_u *)&g_14a925400 = 0;
    sub_144faf600(v5);
    v6 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d4d8));
    *(uint64_u *)&g_14a9253f8 = 0;
    sub_141b78860(v6);
    v7 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d4d0));
    *(uint64_u *)&g_14a92d4d8 = 0;
    sub_144faf600(v7);
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a925410));
    *(uint64_u *)&g_14a92d4d0 = 0;
    sub_141b78860(v8);
    v9 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a925408));
    *(uint64_u *)&g_14a925410 = 0;
    sub_144faf600(v9);
    v10 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d588));
    *(uint64_u *)&g_14a925408 = 0;
    sub_141b78860(v10);
    v11 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d580));
    *(uint64_u *)&g_14a92d588 = 0;
    sub_144faf600(v11);
    v12 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d598));
    *(uint64_u *)&g_14a92d580 = 0;
    sub_141b78860(v12);
    v13 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d590));
    *(uint64_u *)&g_14a92d598 = 0;
    sub_144faf600(v13);
    v14 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d5b8));
    *(uint64_u *)&g_14a92d590 = 0;
    sub_141b78860(v14);
    v15 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d5b0));
    *(uint64_u *)&g_14a92d5b8 = 0;
    sub_144faf600(v15);
    v16 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d4e8));
    *(uint64_u *)&g_14a92d5b0 = 0;
    sub_141b78860(v16);
    v17 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d4e0));
    *(uint64_u *)&g_14a92d4e8 = 0;
    sub_144faf600(v17);
    v18 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d4f8));
    *(uint64_u *)&g_14a92d4e0 = 0;
    sub_141b78860(v18);
    v19 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d4f0));
    *(uint64_u *)&g_14a92d4f8 = 0;
    sub_144faf600(v19);
    v20 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d5a8));
    *(uint64_u *)&g_14a92d4f0 = 0;
    sub_141b78860(v20);
    v21 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d5a0));
    *(uint64_u *)&g_14a92d5a8 = 0;
    sub_144faf600(v21);
    v22 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92c428));
    *(uint64_u *)&g_14a92d5a0 = 0;
    sub_141b78860(v22);
    v23 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92c420));
    *(uint64_u *)&g_14a92c428 = 0;
    sub_144faf600(v23);
    v24 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92c438));
    *(uint64_u *)&g_14a92c420 = 0;
    sub_141b78860(v24);
    v25 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92c430));
    *(uint64_u *)&g_14a92c438 = 0;
    sub_144faf600(v25);
    v26 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14a92d458));
    *(uint64_u *)&g_14a92c430 = 0;
    sub_141b78860(v26);
    v27 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d450));
    *(uint64_u *)&g_14a92d458 = 0;
    sub_144faf600(v27);
    *(uint64_u *)&g_14a92d450 = 0;
    return;
}

void sub_144adc3d0(void)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    struct class_1461e0360 *v5;

    sub_144ec6720();
    v1 = *(uint16_u *)&g_14a924d82;
    v2 = *(ptr_u *)&g_14a924d78;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint32_t)v1 << 4;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_14a924d78 = 0;
    *(uint32_u *)&g_14a924d80 = 0;
    sub_144ec6670();
    v5 = ((struct class_1461e0360 *)(*(ptr_u *)&g_14a924d90));
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
    }
    *(uint64_u *)&g_14a924d90 = 0;
    return;
}

void sub_144adc460(void)
{
    struct s_144adc460_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_14a92d680));
    if (v1 == NULL) {
        *(uint64_u *)&g_14a92d680 = 0;
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    *(uint64_u *)&g_14a92d680 = 0;
    return;
}

void sub_144adc4e0(struct s_144adc4e0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    float v1;
    int32_t v2, v10, v11;
    uint8_t v3;
    uint64_t v4, v5, v6, v12, v13, v14, v16, v17, v18, v24, v26, v32, v34, v35, v36, v37;
    void *v7, *v19, *v22;
    struct s_144adc4e0_32 *v8;
    uint16_t v9, v21, v33;
    double v15, v27, v30;
    struct s_144adc4e0_33 *v20;
    uint128_t v23, v25, v28, v29, v31;
    uint8_t local_148[2];
    uint8_t local_146[14];
    uint128_t local_138;
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[37];
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x416_8 != 1 || a1->f0x417_8 != 1) {
        return;
    }
    if (*(uint16_u *)&g_14a924d80 == 0) {
        v1 = 0.0f;
        v2 = 0;
        v3 = 1;
    } else {
        v4 = 0;
        v2 = 0;
        v5 = 0;
        do {
            v6 = *(uint64_u *)&g_14a924d78 + v4;
            v7 = (void *)sub_144adc8f0(((struct s_140308d50_0 *)(a1)), *(uint32_u *)(v6 + 12));
            if (v7 == NULL) goto continue_b8;
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)local_e0 = v6;
            *(ptr_u *)&local_e0[8] = local_b8;
            *(ptr_u *)&local_120[8] = (void *)sub_144adc960;
            *(ptr_u *)local_120 = local_e0;
            *(ptr_u *)&local_120[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_120[24] = (void *)sub_140004380;
            sub_1451cc290(v7, ((struct s_140045f20_0 *)(local_120)));
            v8 = ((struct s_14005d3e0_42 *)(*(ptr_u *)local_b8));
            if (v8 != NULL) {
                v2 = v2 + 1 - (v8->f0x10_16 < 2);
            }
        continue_b8:
            v9 = *(uint16_u *)&g_14a924d80;
            v5 = v5 + 1;
            v4 = v4 + 16;
        } while (v5 < v9);
        v1 = (float)(int32_t)(uint32_t)v9 * 0.0625f;
        v3 = v9 == 0;
    }
    v10 = f32_to_i64_trunc(f32_round_ceil(v1));
    v11 = v2 + v10;
    *(uint32_u *)&local_b8[28] = v11;
    v12 = (uint64_t)(v11 << 4) << 3;
    __chkstk();
    v13 = (uint64_t)local_148 - v12;
    v14 = v13 - 32;
    memset(((void *)(v13)), 0, v12);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v15 = 1.0 / (double)(int64_t)(uint64_t)*(uint32_u *)&local_b8[28];
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(uint64_u *)&g_14a924d78 + v16;
            v19 = (void *)sub_144adc8f0(((struct s_140308d50_0 *)(a1)), *(uint32_u *)(v18 + 12));
            if (v19 == NULL) goto continue_b26;
            *(uint64_u *)local_b8 = 0;
            *(ptr_u *)local_100 = local_e0;
            *(uint64_u *)local_e0 = v18;
            *(ptr_u *)&local_e0[8] = local_b8;
            *(ptr_u *)&local_100[8] = (void *)sub_144adc960;
            *(ptr_u *)&local_100[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_100[24] = (void *)sub_140004380;
            sub_1451cc290(v19, ((struct s_140045f20_0 *)(local_100)));
            v20 = ((struct s_1443c62e0_33 *)(*(ptr_u *)local_b8));
            if (v20 == NULL) goto continue_b26;
            v21 = v20->f0x10_16;
            if (__builtin_expect(!!(v21 < 2), 0)) {
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    v22 = (void *)v20->f0x20_64;
                    if (v22 == NULL) {
                        v23 = 0;
                    } else {
                        v23 = *(uint128_t *)v22;
                    }
                } else {
                    v24 = v20->f0x8_64 + ((uint64_t)((uint32_t)v21 - 1) << 5) + 16;
                    v23 = *(uint128_t *)v24;
                }
                __unknown("unlifted vcvtps2ph",   v23,   0,   &v25);
                *(uint64_u *)(v13 + (v17 << 3)) = v25;
            } else {
                v26 = v13 + (v17 << 3);
                *(uint32_u *)v26 = 0xffffffff;
                local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v27 = ((double)(int64_t)(uint64_t)v10 + 0.5) * v15;
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, insert128(insert128(__clobbered_xmm2, as_u64(v27), 0, 64), as_u32((float)v27), 0, 32), 4, 1, 2, 3),   &v28);
                __unknown("unlifted vcvtph2ps",   v28,   &v29);
                v30 = 1000.0 * (v27 - (double)as_f32((uint32_t)v29));
                __unknown("unlifted vcvtps2ph",   insert128(insert128(0x408f400000000000, as_u64(v30), 0, 64), as_u32((float)v30), 0, 32),   &v31);
                *(uint16_u *)(v26 + 4) = v31;
                *(uint16_u *)(v26 + 6) = v28;
                sub_1417f97d0(((struct s_1417f97d0_0 *)(((char *)((void *)v20)) + 8)), ((void *)(v13 + ((uint64_t)(v10 << 4) << 3))), 16, &local_138);
                v10 = v10 + 1;
            }
        continue_b26:
            v17 = v17 + 1;
            v16 = v16 + 16;
        } while (v17 < *(uint16_u *)&g_14a924d80);
    }
    v32 = a1->f0x1b8_64;
    if (v32 != 0) {
        sub_140bfb010(((void *)(v32)));
    }
    *(uint64_u *)local_e0 = v13;
    *(uint64_u *)&local_e0[8] = v12;
    *(uint128_u *)&local_e0[16] = 0;
    *(uint64_u *)&local_e0[29] = 0;
    v33 = *(uint32_u *)&local_b8[28];
    v34 = v13 - 16;
    *(uint8_t *)v34 = 1;
    v35 = v13 - 24;
    *(uint32_u *)v35 = 1;
    *(uint8_t *)v14 = 0;
    v36 = v13 - 40;
    *(uint8_t *)v36 = 0;
    v37 = v13 - 48;
    *(uint32_u *)v37 = 1;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_146)), 10, 16, v33, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    *(uint128_t *)local_b8 = 0;
    *(uint128_u *)v34 = 0;
    *(ptr_u *)v35 = local_b8;
    *(uint8_t *)v14 = 0;
    *(ptr_u *)v37 = local_e0;
    *(uint32_u *)v36 = 8;
    a1->f0x1b8_64 = sub_145204e60(0xc599ebe97e931ba8, ((struct s_140164db0_1 *)(local_146)), 0, 2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    return;
}

void *sub_144adc8f0(struct s_144adc8f0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t local_2c;

    if (a1->f0x190_16 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a1->f0x188_64 + v3);
            VCALL(v4, 6)(v4, &local_2c);
            if (local_2c == a2) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x190_16) {
                return NULL;
            }
        }
        v1 = *(ptr_u *)(a1->f0x188_64 + v3);
    }
    return v1;
}

int8_t sub_144adc960(struct s_144adc960_0 *a1, struct s_144adc960_1 *a2)
{
    bool v1;

    v1 = *(uint32_u *)(a2->f0x20_64 + 20) != *(uint32_u *)(a1->f0x0_64 + 8);
    if (!v1) {
        *(ptr_u *)a1->f0x8_64 = a2;
    }
    return v1;
}

void sub_144adc990(struct s_144adc990_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t local_18;

    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d5b8, 5);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d598, 5);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d628, *(uint64_u *)&g_14a92d5b8);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d624, *(uint64_u *)&g_14a92d598);
    local_18 = *(uint128_t *)&g_14a924cf0;
    sub_144fd7370(a1, ((struct s_144fd7370_1 *)(&local_18)), 0, 0xffffffff, 8);
    return;
}

void sub_144adca30(struct s_144adca30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t local_18;

    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d598, 3);
    VCALL(a1, 25)(a1, *(uint16_u *)&g_14a92d62c, *(uint64_u *)&g_14a92d590);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d60a, *(uint64_u *)&g_14a92d4d8);
    local_18 = *(uint128_t *)&g_14a924d40;
    sub_144fd7370(a1, ((struct s_144fd7370_1 *)(&local_18)), 0, 0xffffffff, 8);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d4d8, 5); return;
}

void sub_144adcad0(struct s_144adcad0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_1e[6];
    uint128_t local_18;

    VCALL(a1, 62)(a1, *(uint64_u *)&g_14a92d5a8, 5);
    v1 = *(uint64_u *)&g_14a92d590;
    *(uint32_u *)local_1e = 0xffffffff;
    *(uint16_u *)&local_1e[4] = 0xffff;
    VCALL(a1, 65)(a1, v1, local_1e, 1);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d626, *(uint64_u *)&g_14a92d5a8);
    VCALL(a1, 25)(a1, *(uint16_u *)&g_14a92d62c, *(uint64_u *)&g_14a92d590);
    local_18 = *(uint128_t *)&g_14a924d00;
    sub_144fd7370(a1, ((struct s_144fd7370_1 *)(&local_18)), 0, 0xffffffff, 8);
    return;
}

void sub_144adcb80(struct s_144adcb80_0 *a1, struct s_144fd7370_0 *a2)
{
    uint64_t r8;
    uint32_t v1, v2, v4;
    uint16_t v3;
    uint64_t v5, v6, v8, v9;
    struct s_140004430_0 *v7;
    uint128_t local_48;

    v1 = a1->f0x60f8_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 + 63;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r8 = __clobbered_r8;
    }
    v3 = *(uint16_u *)&g_14a92d62e;
    v4 = v2 >> 6;
    if (v3 != 0) {
        v5 = a1->f0x60f8_32;
        v6 = (uint32_t)v3 >> 2;
        v7 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        sub_144d9dcc0(v7, v3, ((void *)(a1->f0x60f0_64)), (v5 << 3) + (v5 << 4), 24, 0);
        sub_144d9dcb0(v7, v3, 0);
        *(uint16_u *)(((char *)((void *)v7)) + (v6 << 1) + 0x6200) = 0;
        r8 = __clobbered_r8;
    }
    sub_1401298b0(a2, 1, r8);
    v8 = a1->f0x60f8_32;
    v9 = *(uint32_u *)(((char *)((void *)a1)) + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748);
    local_48 = *(uint128_t *)&g_14a924d10;
    sub_144fd7370(a2, ((struct s_144fd7370_1 *)(&local_48)), v8, v9, v4);
    a1->f0x60f0_64 = 0;
    a1->f0x60f8_32 = 0;
    return;
}

int32_t sub_144adcca0(struct s_144fd6260_0 *a1, struct s_144fd61e0_0 *a2, struct s_144fd61d0_2 *a3)
{
    return sub_144fd6000(a1, a2, a3);
}

void sub_144adccb0(uint64_t a1, struct s_14524c0b0_1 *a2, struct s_14524c0b0_2 *a3)
{
    sub_14524c0b0(a1, a2, a3); return;
}

int32_t sub_144adccc0(struct s_144fd7840_0 *a1, struct s_144fd7840_1 *a2, uint64_t a3)
{
    return sub_144fd7840(a1, a2, a3);
}

int32_t sub_144adccd0(struct s_144f244f0_0 *a1, struct s_144f24280_1 *a2, void *a3, uint64_t a4)
{
    return sub_144f24280(a1, a2, a3, a4);
}

void sub_144adcce0(struct s_144f244f0_0 *a1, struct s_1455a6580_1 *a2, void *a3, uint64_t a4)
{
    sub_1455a6580(a1, a2, a3, a4); return;
}

void sub_144adccf0(struct s_144adccf0_0 *a1)
{
    uint8_t v1, v3, v4;
    uint64_t v2, v5, v6;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 26)(a1, *(uint16_u *)&g_14a92d64e, *(uint64_u *)(*(uint64_u *)&g_14a92d450 + 40));
    v1 = 0;
    v2 = 1;
    for (;;) {
        v3 = v1 ^ 1;
        v4 = v3;
        v5 = ((uint64_t)v1 << 3) + (uint64_t)g_14a92d4b0;
        VCALL(a1, 82)(a1, *(uint64_u *)v5);
        VCALL(a1, 26)(a1, *(uint16_u *)&g_14a92d64a, *(uint64_u *)(*(uint64_u *)v5 + 40));
        v6 = ((uint64_t)v3 << 3) + (uint64_t)g_14a92d4c0;
        VCALL(a1, 89)(a1, *(uint64_u *)v6);
        VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d64c, *(uint64_u *)v6);
        local_58 = *(uint128_t *)&g_14a924d50;
        sub_144fd7370(a1, ((struct s_144fd7370_1 *)(&local_58)), (uint32_t)v2, 0xffffffff, 800);
        if ((uint32_t)v2 < 0x8001) {
            v1 = v4;
            v2 = (uint32_t)(v2 << 1);
        } else {
            break;
        }
    }
    VCALL(a1, 82)(a1, *(uint64_u *)&g_14a92d4b8);
    VCALL(a1, 26)(a1, *(uint16_u *)&g_14a92d64a, *(uint64_u *)(*(uint64_u *)&g_14a92d4b8 + 40));
    VCALL(a1, 89)(a1, *(uint64_u *)g_14a92d4c0);
    VCALL(a1, 18)(a1, *(uint16_u *)&g_14a92d64c, *(uint64_u *)g_14a92d4c0);
    local_48 = *(uint128_t *)&g_14a924d60;
    sub_144fd7370(a1, ((struct s_144fd7370_1 *)(&local_48)), 0, 0xffffffff, 800);
    return;
}

int16_t sub_144adce70(void)
{
    return *(uint16_u *)&g_14a92d688;
}

struct s_144adce80_0 *sub_144adce80(struct s_144adce80_0 *a1, void *a2)
{
    a1->f0x7c_32 = 3;
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 104);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 112);
    a1->f0x94_32 = 2;
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 128);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 136);
    a1->f0xac_32 = 7;
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 152);
    sub_14213e680(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 160);
    a1->f0xc4_32 = 6;
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 176);
    sub_14213e680(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 184);
    a1->f0xdc_32 = 6;
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 200);
    sub_14213e680(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 208);
    a1->f0xf4_32 = 2;
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 224);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 232);
    a1->f0x10c_32 = 1;
    sub_144ec5700(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 248);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 256);
    ((struct class_1466d12f8 *)((struct class_1466d12f8 *)((uint64_t)a1 + 384)))->ctor_2(a2);
    sub_140324f20(((char *)((void *)a1)) + 424);
    sub_14213e540(((char *)((void *)a1)) + 432);
    a1->f0x1cc_16 = 0;
    return a1;
}

void sub_144adcfe0(struct s_144adcfe0_0 *a1)
{
    struct s_144fb0380_0 *v1;

    v1 = (struct s_144fb0380_0 *)a1->f0x1b8_64;
    if (v1 != NULL) {
        sub_144fb0380(v1);
        a1->f0x1b8_64 = 0;
        a1->f0x417_8 = 1;
    }
    return;
}

void sub_144add020(struct s_144add020_0 *a1)
{
    if (a1->f0x416_8 == 1) {
        if (a1->f0x417_8 == 1) {
            sub_144adc4e0(a1);
            a1->f0x417_8 = 0;
        }
    }
    return;
}

void sub_144add050(struct s_144add050_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    memcpy(v2, v1, (uint64_t)a3 << 3);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_144add0c0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_146dcc390;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_146dcc398;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_146dcc390 = 0;
    return;
}

void sub_144add100(void)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;

    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d848)));
    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d850));
    *(uint64_u *)&g_14a92d848 = 0;
    sub_144faf600(v1);
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d858));
    *(uint64_u *)&g_14a92d850 = 0;
    sub_144faf600(v2);
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d860));
    *(uint64_u *)&g_14a92d858 = 0;
    sub_144faf600(v3);
    v4 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d868));
    *(uint64_u *)&g_14a92d860 = 0;
    sub_144faf600(v4);
    v5 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d870));
    *(uint64_u *)&g_14a92d868 = 0;
    sub_144faf600(v5);
    v6 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14a92d880));
    *(uint64_u *)&g_14a92d870 = 0;
    sub_144faf600(v6);
    *(uint64_u *)&g_14a92d880 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d888)));
    *(uint64_u *)&g_14a92d888 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d890)));
    *(uint64_u *)&g_14a92d890 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d898)));
    *(uint64_u *)&g_14a92d898 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8a0)));
    *(uint64_u *)&g_14a92d8a0 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8a8)));
    *(uint64_u *)&g_14a92d8a8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8b0)));
    *(uint64_u *)&g_14a92d8b0 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8b8)));
    *(uint64_u *)&g_14a92d8b8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8c0)));
    *(uint64_u *)&g_14a92d8c0 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8c8)));
    *(uint64_u *)&g_14a92d8c8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8d0)));
    *(uint64_u *)&g_14a92d8d0 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8d8)));
    *(uint64_u *)&g_14a92d8d8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8e0)));
    *(uint64_u *)&g_14a92d8e0 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8e8)));
    *(uint64_u *)&g_14a92d8e8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8f0)));
    *(uint64_u *)&g_14a92d8f0 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d8f8)));
    *(uint64_u *)&g_14a92d8f8 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d900)));
    *(uint64_u *)&g_14a92d900 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d908)));
    *(uint64_u *)&g_14a92d908 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d910)));
    *(uint64_u *)&g_14a92d910 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d918)));
    *(uint64_u *)&g_14a92d918 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d920)));
    *(uint64_u *)&g_14a92d920 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d928)));
    *(uint64_u *)&g_14a92d928 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d930)));
    *(uint64_u *)&g_14a92d930 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d938)));
    *(uint64_u *)&g_14a92d938 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d940)));
    *(uint64_u *)&g_14a92d940 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d948)));
    *(uint64_u *)&g_14a92d948 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d950)));
    *(uint64_u *)&g_14a92d950 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d958)));
    *(uint64_u *)&g_14a92d958 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d960)));
    *(uint64_u *)&g_14a92d960 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d968)));
    *(uint64_u *)&g_14a92d968 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d970)));
    *(uint64_u *)&g_14a92d970 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d978)));
    *(uint64_u *)&g_14a92d978 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d980)));
    *(uint64_u *)&g_14a92d980 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d988)));
    *(uint64_u *)&g_14a92d988 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d990)));
    *(uint64_u *)&g_14a92d990 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_14a92d998)));
    *(uint64_u *)&g_14a92d998 = 0;
    return;
}

void sub_144add430(struct s_144add430_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    if (a1->f0xaa_16 != 0) {
        v1 = a1->f0xa0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x9a_16 != 0) {
        v2 = a1->f0x90_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v3 = a1->f0x80_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v4 = a1->f0x30_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_144add4b0(struct s_144add4b0_0 *a1)
{
    sub_144add4d0(((struct s_144add4d0_0 *)(a1)));
    a1->f0x0_32 = 0;
    return;
}

void sub_144add4d0(struct s_144add4d0_0 *a1)
{
    uint64_t rax;
    struct s_144add4d0_32 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    uint8_t v8, v9;
    uint64_t v10, v15, v16;
    struct s_144add4d0_33 *v11;
    struct s_144faf600_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_144faf600_0 *v14;

    v1 = (struct s_144add4d0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = (struct s_141b78860_0 *)v1->f0x40_64;
        if (v2 != NULL) {
            sub_141b78860(v2);
        }
        v3 = (struct s_141b78860_0 *)v1->f0x48_64;
        if (v3 != NULL) {
            sub_141b78860(v3);
        }
        v4 = (struct s_141b78860_0 *)v1->f0x50_64;
        if (v4 != NULL) {
            sub_141b78860(v4);
        }
        v5 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v5 != NULL) {
            sub_144faf600(v5);
            v1->f0x0_64 = 0;
        }
        v6 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v1->f0x8_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88,   &rax);
    }
    v8 = a1->f0x14_8;
    v9 = v8;
    if (v8 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_1401f48c0_37 *)(*(ptr_u *)(a1->f0x30_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b24;
            v12 = (struct s_144faf600_0 *)v11->f0x0_64;
            if (v12 != NULL) {
                sub_144faf600(v12);
                v11->f0x0_64 = 0;
            }
            v13 = (struct s_144faf600_0 *)v11->f0x8_64;
            if (v13 != NULL) {
                sub_144faf600(v13);
                v11->f0x8_64 = 0;
            }
            v14 = (struct s_144faf600_0 *)v11->f0x10_64;
            if (v14 != NULL) {
                sub_144faf600(v14);
                v11->f0x10_64 = 0;
            }
            sub_142495980(((struct s_140a8c260_32 *)(v11)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 64);
            v9 = a1->f0x14_8;
        continue_b24:
            v10 = v10 + 1;
        } while (v10 < v9);
    }
    v15 = a1->f0x30_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v16 = a1->f0x80_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    return;
}

void sub_144add630(struct s_144add630_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_144add630_32 *v5, *v6;

    sub_144add6b0(a1);
    v1 = a1->f0x22_16;
    if (v1 != 0) {
        sub_141d792e0(((void *)(a1->f0x18_64)), v1);
    }
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_144add630_32 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b7;
            do {
                v6 = (struct s_144add630_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = a1->f0x8_32;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = a1->f0x0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_144add6b0(struct s_142d1d090_0 *a1)
{
    sub_142d1d090(a1); return;
}

struct class_1466d1120 *class_1466d1120::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void *class_1466d1120::vf1(void *a2, uint32_t a3)
{
    *(uint32_u *)a2 = 0;
    if (a3 == 0) {
        *(uint32_u *)a2 = this->f0x8_32;
        return a2;
    }
    return a2;
}

void class_1466d1120::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466d1120_vtbl *)((void *)&g_1466d1120));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

uint64_t sub_144add730(struct s_144add730_0 *a1, void *a2, uint64_t a3)
{
    int64_t v1, v6, v7, v10, v11, v13, v15, v17, v18, v19, v20, v23;
    void *v2, *v3, *v12, *v14, *v21, *v24;
    struct s_144add730_0 *v4, *v25, *v26, *v28, *v29;
    uint64_t v5, v8, v9, v16, v22, v27;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144add9d0(((struct s_140095400_0 *)(local_48)), a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = ((struct s_1410c4aa0_32 *)(*(ptr_u *)&local_48[8]));
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_144add730(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_144add730(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if (v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = ((uint64_t)v1 >> 3) - 1;
        v7 = (uint64_t)v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(((char *)((void *)a1)) + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)((void *)a1)) + (v11 << 4);
                    if (*(uint32_u *)(((char *)(v12)) + 16) < *(uint32_u *)(((char *)(v12)) + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v11 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = ((char *)((void *)a1)) + (v13 << 3);
                    if (*(uint32_u *)v14 >= (uint32_t)v9) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)) = *(uint64_u *)v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(((char *)((void *)a1)) + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        v1 = (uint64_t)a2 - (uint64_t)a1;
        if (v1 < 9) {
            return v1;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            *(uint64_u *)a2 = a1->f0x0_64;
            v1 = *(uint64_u *)a2;
            v15 = (uint64_t)a2 - (uint64_t)a1;
            v16 = v15 >> 3;
            v17 = v16 - 1;
            v18 = v17 >> 1;
            if (v18 < 1) {
                v19 = 0;
            } else {
                v20 = 0;
                do {
                    v21 = ((char *)((void *)a1)) + (v20 << 4);
                    if (*(uint32_u *)(((char *)(v21)) + 16) < *(uint32_u *)(((char *)(v21)) + 8)) {
                        v19 = (v20 << 1) + 1;
                    } else {
                        v19 = (v20 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3));
                    v20 = v19;
                } while (v20 < v18);
            }
            if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) - 8);
                v19 = v17;
            }
            if (v19 < 1) goto continue_b50;
            for (;;) {
                v22 = v19 - 1;
                v23 = v22 >> 1;
                v24 = ((char *)((void *)a1)) + (v23 << 3);
                if (*(uint32_u *)v24 >= (uint32_t)v1) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = *(uint64_u *)v24;
                if (v22 <= 1) {
                    v19 = 0;
                    break;
                }
                v19 = v23;
            }
        continue_b50:
            *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3)) = v1;
        } while (v15 > 8);
        return v1;
    }
L_b1:
    if (a1 == a2) {
        return v1;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return (uint64_t)&a1->f0x8_64;
    }
    v25 = a1;
    v26 = ((struct s_1410c4aa0_32 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v27 = v25->f0x8_64;
        if (a1->f0x0_32 > (uint32_t)v27) {
            sub_140301860(a1, v26, ((char *)((void *)v25)) + 16);
            v28 = a1;
        } else {
            if (*(uint32_u *)(((char *)((void *)v26)) - 8) <= (uint32_t)v27) {
                v28 = v26;
                goto continue_b6;
            }
            v29 = v26;
            for (;;) {
                v28 = ((struct s_1410c4aa0_32 *)(((char *)((void *)v29)) - 8));
                v29->f0x0_64 = v28->f0x0_64;
                if (*(uint32_u *)(((char *)((void *)v29)) - 16) <= (uint32_t)v27) break;
                v29 = v28;
            }
        }
    continue_b6:
        v28->f0x0_64 = v27;
        if ((void *)&v26->f0x8_64 != a2) {
            v25 = v26;
            v26 = ((struct s_1410c4aa0_32 *)(((char *)((void *)v26)) + 8));
        } else {
            break;
        }
    }
    return (uint64_t)&v26->f0x8_64;
}

void sub_144add9d0(struct s_144add9d0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v9, *v18, *v24, *v25, *v27, *v28, *v33, *v35, *v39, *v40, *v41, *v42, *v47, *v49,
        *v53;
    int64_t v3;
    uint32_t v4, v5, v12, v15, v20, v22, v29, v31, v36, v37, v43, v44, v46, v48;
    uint64_t v6, v8, v10, v11, v13, v14, v16, v17, v19, v21, v23, v26, v30, v32, v34, v38, v45, v50, v51,
        v52, v54, v55, v56;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(uint32_u *)v2;
        if (v4 >= *(uint32_u *)a2) {
            v5 = v4;
        } else {
            *(uint64_u *)v2 = *(uint64_u *)a2;
            v6 = *(uint64_u *)v2;
            v5 = *(uint32_u *)v2;
            *(uint64_u *)a2 = v6;
        }
        if (*(uint32_u *)v1 >= v5) {
            v7 = v2;
            goto L_b26;
        }
        *(uint64_u *)v1 = *(uint64_u *)v2;
        v8 = *(uint64_u *)v1;
        *(uint64_u *)v2 = v8;
        if (*(uint32_u *)a2 <= (uint32_t)v8) {
            v7 = v2;
            goto L_b26;
        }
        v9 = a2;
    } else {
        v10 = v3 + 1;
        v11 = v10 & 0xfffffffffffffff8;
        v9 = ((char *)(a2)) + v11;
        v12 = *(uint32_u *)v9;
        v13 = v10 >> 3;
        v14 = v13 << 1;
        if (v12 >= *(uint32_u *)a2) {
            v15 = v12;
        } else {
            v16 = *(uint64_u *)v9;
            *(uint64_u *)v9 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v16;
            v15 = *(uint32_u *)v9;
        }
        v17 = v13 << 4;
        v18 = ((char *)(a2)) + v17;
        if (*(uint32_u *)v18 < v15) {
            *(uint64_u *)v18 = *(uint64_u *)v9;
            v19 = *(uint64_u *)v18;
            *(uint64_u *)v9 = v19;
            if (*(uint32_u *)a2 > (uint32_t)v19) {
                *(uint64_u *)a2 = v19;
                *(uint64_u *)v9 = *(uint64_u *)a2;
            }
        }
        v20 = *(uint32_u *)v2;
        v21 = -v13;
        if (v20 >= *(uint32_u *)(((char *)(v2)) - v11)) {
            v22 = v20;
        } else {
            v23 = *(uint64_u *)v2;
            v24 = ((char *)(v2)) + (v21 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v24;
            *(uint64_u *)v24 = v23;
            v22 = *(uint32_u *)v2;
        }
        v25 = ((char *)(v2)) + v11;
        if (*(uint32_u *)v25 < v22) {
            *(uint64_u *)v25 = *(uint64_u *)v2;
            v26 = *(uint64_u *)v25;
            *(uint64_u *)v2 = v26;
            v27 = ((char *)(v2)) + (v21 << 3);
            if (*(uint32_u *)v27 > (uint32_t)v26) {
                *(uint64_u *)v27 = v26;
                *(uint64_u *)v2 = *(uint64_u *)v27;
            }
        }
        v28 = ((char *)(v1)) + (v21 << 3);
        v29 = *(uint32_u *)v28;
        v30 = -v14;
        if (v29 >= *(uint32_u *)(((char *)(v1)) - v17)) {
            v31 = v29;
        } else {
            v32 = *(uint64_u *)v28;
            v33 = ((char *)(v1)) + (v30 << 3);
            *(uint64_u *)v28 = *(uint64_u *)v33;
            *(uint64_u *)v33 = v32;
            v31 = *(uint32_u *)v28;
        }
        if (*(uint32_u *)v1 < v31) {
            *(uint64_u *)v1 = *(uint64_u *)v28;
            v34 = *(uint64_u *)v1;
            *(uint64_u *)v28 = v34;
            v35 = ((char *)(v1)) + (v30 << 3);
            if (*(uint32_u *)v35 > (uint32_t)v34) {
                *(uint64_u *)v28 = *(uint64_u *)v35;
                *(uint64_u *)v35 = v34;
            }
        }
        v36 = *(uint32_u *)v2;
        if (v36 >= *(uint32_u *)v9) {
            v37 = v36;
        } else {
            v38 = *(uint64_u *)v2;
            *(uint64_u *)v2 = *(uint64_u *)v9;
            v37 = *(uint32_u *)v2;
            *(uint64_u *)v9 = v38;
        }
        if (*(uint32_u *)v28 >= v37) {
            v7 = v2;
            goto L_b26;
        }
        *(uint64_u *)v28 = *(uint64_u *)v2;
        v8 = *(uint64_u *)v28;
        *(uint64_u *)v2 = v8;
        if (*(uint32_u *)v9 <= (uint32_t)v8) {
            v7 = v2;
            goto L_b26;
        }
    }
    *(uint64_u *)v2 = *(uint64_u *)v9;
    *(uint64_u *)v9 = v8;
    v7 = v2;
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v39 = ((char *)(v7)) - 8;
        if (*(uint32_u *)v7 != *(uint32_u *)v39) break;
        v7 = v39;
    }
    v40 = ((char *)(v2)) + 8;
    while ((uint64_t)v40 < (uint64_t)a3) {
        if (*(uint32_u *)v7 != *(uint32_u *)v40) break;
        v40 = ((char *)(v40)) + 8;
    }
    v41 = v40;
    v42 = v7;
    for (;;) {
        if ((uint64_t)v40 < (uint64_t)a3) {
            v43 = *(uint32_u *)v7;
            v44 = *(uint32_u *)v40;
            if (v43 >= v44) {
                if (v43 > v44) goto L_144addbb7;
                if (v40 != v41) {
                    v45 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v45;
                }
                v41 = ((char *)(v41)) + 8;
            }
            v40 = ((char *)(v40)) + 8;
            continue;
        }
    L_144addbb7:
        if ((uint64_t)v42 > (uint64_t)a2) {
            for (;;) {
                v46 = *(uint32_u *)v7;
                v47 = ((char *)(v42)) - 8;
                v48 = *(uint32_u *)v47;
                if (v48 >= v46) {
                    if (v48 > v46) break;
                    v49 = ((char *)(v7)) - 8;
                    if (v42 == v7) {
                        v7 = v49;
                    } else {
                        v50 = *(uint64_u *)v49;
                        *(uint64_u *)v49 = *(uint64_u *)v47;
                        *(uint64_u *)v47 = v50;
                        v7 = v49;
                    }
                }
                if ((uint64_t)v47 <= (uint64_t)a2) goto L_b49;
                v42 = v47;
            }
        }
        v47 = v42;
    L_b49:
        if (v40 == a3 && v47 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v41;
            return;
        }
        if (v47 == a2) {
            if (v41 != v40) {
                v51 = *(uint64_u *)v7;
                *(uint64_u *)v7 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v51;
            }
            v52 = *(uint64_u *)v7;
            *(uint64_u *)v7 = *(uint64_u *)v40;
            *(uint64_u *)v40 = v52;
            v40 = ((char *)(v40)) + 8;
            v7 = ((char *)(v7)) + 8;
            v41 = ((char *)(v41)) + 8;
            v42 = a2;
        } else {
            v42 = ((char *)(v47)) - 8;
            if (v40 == a3) {
                v53 = ((char *)(v7)) - 8;
                v54 = *(uint64_u *)v53;
                if (v47 != v7) {
                    v55 = *(uint64_u *)v42;
                    *(uint64_u *)v42 = v54;
                    *(uint64_u *)v53 = v55;
                    v54 = v55;
                }
                v41 = ((char *)(v41)) - 8;
                *(uint64_u *)v53 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v54;
                v7 = v53;
            } else {
                v56 = *(uint64_u *)v40;
                *(uint64_u *)v40 = *(uint64_u *)v42;
                *(uint64_u *)v42 = v56;
                v40 = ((char *)(v40)) + 8;
            }
        }
    }
}

struct class_1466d14e0 *class_1466d14e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1466d14e0::dtor()
{
    this->vt = ((struct class_1466d14e0_vtbl *)((void *)&g_1466d14e0));
    sub_144addd00(this);
    ((struct class_1466236e8 *)((struct class_1466236e8 *)((uint64_t)this + 3088)))->dtor(); return;
}

void sub_144addd00(struct s_144addd00_0 *a1)
{
    struct s_144addd00_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_144addd00_33 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_144addd00_34 *v9;
    struct s_144faf600_0 *v10;
    struct s_144faf600_0 *v11;
    struct s_144faf600_0 *v12;
    struct s_144addd00_35 *v13;
    struct s_144faf600_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_144faf600_0 *v16;

    v1 = (struct s_144addd00_32 *)a1->f0xd80_64;
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        a1->f0xd80_64 = 0;
    }
    v5 = (struct s_144addd00_33 *)a1->f0xd88_64;
    if (v5 != NULL) {
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        a1->f0xd88_64 = 0;
    }
    v9 = (struct s_144addd00_34 *)a1->f0xd90_64;
    if (v9 != NULL) {
        v10 = (struct s_144faf600_0 *)v9->f0x0_64;
        if (v10 != NULL) {
            sub_144faf600(v10);
            v9->f0x0_64 = 0;
        }
        v11 = (struct s_144faf600_0 *)v9->f0x8_64;
        if (v11 != NULL) {
            sub_144faf600(v11);
            v9->f0x8_64 = 0;
        }
        v12 = (struct s_144faf600_0 *)v9->f0x10_64;
        if (v12 != NULL) {
            sub_144faf600(v12);
            v9->f0x10_64 = 0;
        }
        sub_142495980(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
        a1->f0xd90_64 = 0;
    }
    v13 = (struct s_144addd00_35 *)a1->f0xd98_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_144faf600_0 *)v13->f0x0_64;
    if (v14 != NULL) {
        sub_144faf600(v14);
        v13->f0x0_64 = 0;
    }
    v15 = (struct s_144faf600_0 *)v13->f0x8_64;
    if (v15 != NULL) {
        sub_144faf600(v15);
        v13->f0x8_64 = 0;
    }
    v16 = (struct s_144faf600_0 *)v13->f0x10_64;
    if (v16 != NULL) {
        sub_144faf600(v16);
        v13->f0x10_64 = 0;
    }
    sub_142495980(v13);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 64);
    a1->f0xd98_64 = 0;
    return;
}

void sub_144addec0(struct class_1461e0350 *a1)
{
    sub_144ade120(a1);
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x283c0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x27610)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x26860)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x25ab0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x24d00)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x23f50)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x231a0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x223f0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x21640)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x20890)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x1fae0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x1ed30)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x1df80)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x1d1d0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x1c420)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x1b670)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x1a8c0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x19b10)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x18d60)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x17fb0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x17200)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x16450)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x156a0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x148f0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x13b40)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x12d90)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x11fe0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x11230)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x10480)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0xf6d0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0xe920)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0xdb70)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0xcdc0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0xc010)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0xb260)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0xa4b0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x9700)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x8950)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x7ba0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x6df0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x6040)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x5290)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x44e0)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x3730)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 0x2980)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 7120)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 3616)))->dtor();
    ((struct class_1466d14e0 *)((struct class_1466d14e0 *)((uint64_t)a1 + 112)))->dtor();
    ((struct class_1461e0350 *)(a1))->dtor(); return;
}

void sub_144ade120(struct class_1461e0350 *a1)
{
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 112)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 3616)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 7120)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x2980)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x3730)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x44e0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x5290)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x6040)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x6df0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x7ba0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x8950)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x9700)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xa4b0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xb260)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xc010)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xcdc0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xdb70)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xe920)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0xf6d0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x10480)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x11230)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x11fe0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x12d90)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x13b40)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x148f0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x156a0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x16450)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x17200)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x17fb0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x18d60)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x19b10)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1a8c0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1b670)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1c420)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1d1d0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1df80)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1ed30)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x1fae0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x20890)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x21640)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x223f0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x231a0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x23f50)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x24d00)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x25ab0)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x26860)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x27610)));
    sub_144addd00(((struct class_1466d14e0 *)(((char *)((void *)a1)) + 0x283c0)));
    sub_1406b9a20(((struct class_1461ecda0 *)(a1->f0x40_64)));
    a1->f0x40_64 = 0;
    return;
}

void sub_144ade380(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint64_u *)&g_14a92ea20;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 192);
    }
    v2 = *(uint64_u *)&g_14a92ea28;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
    }
    v3 = *(uint64_u *)&g_14a92ea30;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 192);
    }
    v4 = *(uint64_u *)&g_14a92ea38;
    *(uint64_u *)&g_14a92ea20 = 0;
    *(uint64_u *)&g_14a92ea28 = 0;
    *(uint64_u *)&g_14a92ea30 = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_14a92ea40;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint64_u *)&g_14a92ea48;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14a92ea38 = 0;
    *(uint64_u *)&g_14a92ea40 = 0;
    *(uint64_u *)&g_14a92ea48 = 0;
    return;
}

struct class_1466d16a0 *class_1466d16a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1466d16a0::dtor()
{
    uint64_t v1, v2, v5, v6, v13, v17, v18, v19, v21, v22, v23, v24, v26, v30, v31, v32, v33, v34;
    struct s_144ade460_32 *v3;
    void *v4, *v9, *v20;
    struct s_144ade460_33 *v7;
    uint32_t v8, v11, v12, v14, v25, v27;
    struct s_144ade460_34 *v10;
    struct s_144ade460_35 *v15, *v16;
    struct s_144ade460_36 *v28, *v29;

    this->vt = ((struct class_1466d16a0_vtbl *)((void *)&g_1466d16a0));
    if (this->f0x294a0_16 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            v3 = ((struct s_140086830_43 *)(*(ptr_u *)(this->f0x29498_64 + v1)));
            if (v3->f0x8_8 == 1) {
                v4 = (void *)v3->f0x0_64;
                VCALL(v4, 0)(v4, 1);
                v3 = ((struct s_140086830_43 *)(*(ptr_u *)(this->f0x29498_64 + v1)));
                if (v3 == NULL) goto continue_b5;
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
        continue_b5:
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < this->f0x294a0_16);
    }
    if (this->f0x294b8_16 != 0) {
        v5 = 8;
        v6 = 0;
        do {
            v7 = ((struct s_1400189b0_35 *)(*(ptr_u *)*(uint64_u *)(this->f0x294b0_64 + v5)));
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
            v9 = *(ptr_u *)(this->f0x294b0_64 + v5);
            if (v9 == NULL) goto continue_b15;
            v10 = ((struct s_1400189b0_35 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 16);
        continue_b15:
            v6 = v6 + 1;
            v5 = v5 + 16;
        } while (v6 < this->f0x294b8_16);
    }
    v12 = this->f0x29620_32;
    if (v12 != 0) {
        v13 = 0;
        v14 = v12;
        do {
            v15 = ((struct s_144ade460_35 *)(*(ptr_u *)(this->f0x29618_64 + (v13 << 3))));
            if (v15 == NULL) goto continue_b21;
            do {
                v16 = (struct s_144ade460_35 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v15 = v16;
            } while (v15 != NULL);
            v14 = this->f0x29620_32;
        continue_b21:
            v13 = v13 + 1;
        } while (v13 < v14);
    }
    v17 = this->f0x29618_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x29618_64 = 0;
    this->f0x29628_32 = 0;
    this->f0x29620_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x296f0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29630) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29650) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29670) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29690) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x296b0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x296d0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x29700) = v256(0, 0, 0, 0);
    v18 = this->f0x29498_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x29498_64 = 0;
    this->f0x294a0_32 = 0;
    this->f0x29490_8 = 1;
    v19 = this->f0x294b0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = ((char *)((void *)this)) + 0x29528;
    this->f0x294b0_64 = 0;
    this->f0x294b8_32 = 0;
    this->f0x294a8_8 = 1;
    sub_144add4b0(((struct s_1400384c0_0 *)(v20)));
    CloseHandle(((void *)(this->f0x2b798_64)));
    this->f0x2a790_32 = 0;
    this->f0x2a78c_32 = 512;
    this->f0x29788_32 = 0;
    this->f0x29784_32 = 512;
    this->f0x29764_32 = 0;
    v21 = this->f0x29768_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x29760_32 = 0;
    this->f0x29768_64 = 0;
    this->f0x29754_32 = 0;
    v22 = this->f0x29758_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x29750_32 = 0;
    this->f0x29758_64 = 0;
    this->f0x29744_32 = 0;
    v23 = this->f0x29748_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x29740_32 = 0;
    this->f0x29748_64 = 0;
    this->f0x29734_32 = 0;
    v24 = this->f0x29738_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x29730_32 = 0;
    this->f0x29738_64 = 0;
    v25 = this->f0x29620_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = ((struct s_144ade460_36 *)(*(ptr_u *)(this->f0x29618_64 + (v26 << 3))));
            if (v28 == NULL) goto continue_b41;
            do {
                v29 = (struct s_144ade460_36 *)v28->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
                v28 = v29;
            } while (v28 != NULL);
            v27 = this->f0x29620_32;
        continue_b41:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = this->f0x29618_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x29618_64 = 0;
    this->f0x29628_32 = 0;
    this->f0x29620_32 = 0;
    sub_144add430(((struct s_1400384c0_0 *)(v20)));
    if (this->f0x29522_16 != 0) {
        v31 = this->f0x29518_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (this->f0x29512_16 != 0) {
        v32 = this->f0x29508_64;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    sub_144add630(((struct s_142d1d090_0 *)(((char *)((void *)this)) + 0x294c8)));
    if (this->f0x294ba_16 != 0) {
        v33 = this->f0x294b0_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (this->f0x294a2_16 != 0) {
        v34 = this->f0x29498_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    sub_144addec0(((struct class_1461e0350 *)(((char *)((void *)this)) + 16))); return;
}

void sub_144ade870(struct class_1466d1fd0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_144ade8e0(a1, a2); return;
    }
    return;
}

void sub_144ade880(struct class_1466d2070 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_144ade890(a1, a2); return;
    }
    return;
}

uint64_t sub_144ade890(struct class_1466d2070 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d2070 *)(a1))->ctor_2(a2)));
}

struct class_1466d2070 *class_1466d2070::ctor_2(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2070_vtbl *)((void *)&g_1466d2070));
    sub_144e774d0(((char *)((void *)this)) + 8, ((void *)(*(uint64_u *)a2)));
    return this;
}

uint64_t sub_144ade8e0(struct class_1466d1fd0 *a1, void *a2)
{
    return ((uint64_t)(((struct class_1466d1fd0 *)(a1))->ctor_2(a2)));
}

struct class_1466d1fd0 *class_1466d1fd0::ctor_2(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1fd0_vtbl *)((void *)&g_1466d1fd0));
    sub_144e774d0(((char *)((void *)this)) + 8, ((void *)(*(uint64_u *)a2)));
    return this;
}

void sub_144ade930(void)
{
    struct class_1466d16a0 *v1;
    struct class_1463fa3a0 *v2;
    uint64_t v3;
    struct class_1466d16a0 *v4;
    struct s_144077740_0 *v5;

    v1 = ((struct class_1466d16a0 *)(*(ptr_u *)&g_14a943760));
    sub_144add6b0(((struct s_142d1d090_0 *)(((char *)((void *)v1)) + 0x294c8)));
    ((struct class_1466d16a0 *)(v1))->sub_144adea00();
    sub_144adeaa0();
    v2 = (struct class_1463fa3a0 *)v1->f0x294c0_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    sub_144add100();
    v3 = *(uint64_u *)&g_14a943ab0;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 2);
    }
    v4 = ((struct class_1466d16a0 *)(*(ptr_u *)&g_14a943760));
    *(uint64_u *)&g_14a943ab0 = 0;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    *(uint64_u *)&g_14a943760 = 0;
    sub_144ade380();
    sub_144adbed0();
    if ((uint8_t)sub_1412d88b0(((struct s_1412d88b0_0 *)(*(uint64_u *)&g_14abcd240))) != 0) {
        v5 = ((struct s_144077740_0 *)(*(ptr_u *)&g_14abcd240));
        if (v5 != NULL) {
            sub_144077740(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 136);
        }
        *(uint64_u *)&g_14abcd240 = 0;
    }
    return;
}

uint64_t class_1466d16a0::sub_144adea00()
{
    uint8_t v1;
    uint8_t local_48[32];
    uint8_t local_28[32];

    if ((*(uint64_u *)&g_14a942e90 | *(uint64_u *)&g_14a942e80) != 0) {
        *(v256_u *)local_48 = *(v256_u *)&g_14a942e80;
        ((fn_t)*(uint64_u *)&local_48[24])(local_48);
    }
    this->f0x29788_32 = 0;
    this->f0x29784_32 = 512;
    v1 = this->f0x2a790_32;
    this->f0x2a790_32 = 0;
    this->f0x2a78c_32 = 512;
    *(ptr_u *)local_28 = local_48;
    *(ptr_u *)&local_28[8] = (void *)sub_144adeac0;
    *(ptr_u *)&local_28[16] = (void *)sub_140004380;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    ((uint64_t (*)(FD_ANYARGS))sub_144f11d80)(local_28, v1);
    sub_145237680();
    return sub_1415e1080();
}

void sub_144adeaa0(void)
{
    sub_144add0c0();
    sub_144ad4d40(); return;
}

uint64_t sub_144adeac0(uint64_t a1, uint64_t a2, struct s_140397460_0 *a3)
{
    return sub_140397460(a3);
}

uint64_t sub_144adead0(void *a1, uint64_t a2, struct s_144adead0_2 *a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a3->f0x0_64 + 40);
    if (__builtin_expect(!!(v1 == *(uint64_u *)*(uint64_u *)a1), 0)) {
        return sub_140397460(a3);
    }
    return v1;
}

uint64_t sub_144adeaf0(struct s_1407b81e0_1 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1407b8090(a1, a2);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_144e40400((uint32_t)v1)));
}

void sub_144adeb10(uint64_t a1, struct s_144adeb10_1 *a2)
{
    int8_t v1, v18;
    uint64_t v2, v3, v5, v10, v12, v15, v16, v17, v22, v23, v24, v25, v26, v30, v31, v32, v33, v35, v37,
        v38, v44, v45, v46, v47, v48, v51, v52, v53, v54;
    struct s_144adeb10_37 *v4;
    struct s_144e73830_1 *v6;
    int32_t v7, v40;
    bool v8;
    void *v9, *v13, *v19, *v27, *v28, *v34, *v49, *v55, *v56;
    struct s_144adcb80_0 *v11;
    struct s_144e6cf90_0 *v14;
    struct s_144fd61d0_2 *v20;
    struct s_144fd6260_0 *v21;
    struct s_144f244f0_0 *v29;
    struct s_144fd7840_0 *v36;
    struct s_144adeb10_39 *v39;
    uint32_t v41, v42, v43;
    struct s_14524c0b0_2 *v50;
    struct s_144f244f0_0 *v57;
    uint8_t local_2aa8[56];
    uint8_t local_2a6c[6];
    uint8_t local_2a66[6];
    uint8_t local_2a60[6];
    uint8_t local_2a5a[6];
    uint8_t local_2a54[6];
    uint8_t local_2a4e[6];
    uint8_t local_2a48[10756];

    __chkstk();
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 224)))(*(uint64_u *)&g_14a924830)   != 0) {
        VCALL(a2, 82)(a2, *(uint64_u *)&g_14a92d450);
        VCALL(a2, 82)(a2, *(uint64_u *)&g_14a92c430); return;
    }
    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v2 = ((uint32_t)v1 << 12) + ((uint64_t)v1 << 3);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v4 = ((struct s_140031a00_35 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!(v4->f0x715_8 == 0), 0)) {
        *(uint64_u *)local_2a48 = 0x3f800000;
        *(uint64_u *)&local_2a48[8] = 0;
        *(uint64_u *)&local_2a48[24] = 0;
        *(uint64_u *)&local_2a48[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2a48[32] = 0;
        *(uint64_u *)&local_2a48[40] = 0x3f800000;
        *(uint128_t *)&local_2a48[48] = 0;
        sub_144e3d5c0(v4, local_2a48, 0);
    }
    v4->f0x715_8 = 1;
    v5 = a1 + v2;
    v6 = (struct s_144e73830_1 *)(v5 + 0x29784);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452a0a00(((void *)(*(uint64_u *)v3)), a2);
    v7 = *(uint32_u *)(v5 + 0x29788);
    sub_145200150(a2, v6);
    VCALL(a2, 54)(a2, *(uint64_u *)&g_14a92c420, 5);
    VCALL(a2, 54)(a2, *(uint64_u *)&g_14a92d4f0, 6);
    v8 = v7 < 1;
    if (!v8) {
        v9 = (void *)(v5 + 0x29790);
        v10 = 0;
        do {
            v11 = (struct s_144adcb80_0 *)sub_144ed1510(*(uint32_u *)(((char *)(v9)) + (v10 << 3)));
            if (v11 != NULL) {
                sub_144adcb80(v11, a2);
            }
            v10 = v10 + 1;
        } while ((uint32_t)v7 != v10);
        v12 = *(uint64_u *)&g_14a92d4d8;
        v13 = (void *)a2->f0x0_64;
        *(ptr_u *)&local_2aa8[48] = v6;
        VTCALL(v13, 62)(a2, v12, 5);
        sub_144adca30(a2, __noarg, __noarg);
        v14 = (struct s_144e6cf90_0 *)sub_1404e6ec0();
        v15 = *(uint64_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)sub_144e6cf90(v14) << 3));
        VCALL(a2, 54)(a2, v15, 1);
        v16 = sub_144adce70();
        VCALL(a2, 25)(a2, (uint32_t)v16, v15);
        *(uint64_u *)&local_2aa8[40] = a1;
        v17 = 0;
        v18 = 0;
        do {
            v19 = ((char *)(v9)) + (v17 << 3);
            v20 = (struct s_144fd61d0_2 *)sub_144e40400(*(uint32_u *)(((char *)(v19)) - 4));
            v21 = (struct s_144fd6260_0 *)sub_144ed1510(*(uint32_u *)v19);
            if (v20 != NULL && v21 != NULL) {
                v18 = v18 | (uint8_t)sub_144adcca0(v21, a2, v20);
            }
            v17 = v17 + 1;
        } while ((uint32_t)v7 != v17);
        v22 = 0;
        do {
            v23 = (uint64_t)local_2aa8 + v22;
            *(uint128_u *)(v23 + 96) = 0;
            *(uint64_u *)(v23 + 112) = 0;
            v22 = v22 + 48;
        } while (v22 != 0x2a00);
        v24 = *(uint64_u *)&local_2aa8[40];
        *(uint32_u *)&local_2a48[10752] = 0;
        v25 = v2 + v24 + 0x29790;
        v26 = 0;
        do {
            v27 = (void *)(v25 + (v26 << 3));
            v28 = (void *)sub_144e40400(*(uint32_u *)(((char *)(v27)) - 4));
            v29 = (struct s_144f244f0_0 *)sub_144ed1510(*(uint32_u *)v27);
            if (__builtin_expect(!!(v28 != NULL && v29 != NULL), 1)) {
                v18 = v18 | (uint8_t)sub_144adccd0(v29, a2, v28, ((uint64_t)(local_2a48)));
            }
            v26 = v26 + 1;
        } while ((uint32_t)v7 != v26);
        VCALL(a2, 82)(a2, *(uint64_u *)&g_14a9253b8);
        if ((v18 & 1) != 0) {
            v30 = *(uint32_u *)&g_14a92d658;
            *(uint32_u *)local_2a4e = 0xffffffff;
            *(uint16_u *)&local_2a4e[4] = 0xffff;
            VCALL(a2, 65)(a2, *(uint64_u *)(g_14a925398 + ((v30 ^ 1) << 3)), local_2a4e, 5);
            v31 = *(uint64_u *)&g_14a9253f8;
            *(uint32_u *)local_2a54 = 0xffffffff;
            *(uint16_u *)&local_2a54[4] = 0xffff;
            VCALL(a2, 65)(a2, v31, local_2a54, 5);
            v18 = 0;
        }
        v32 = v2 + *(uint64_u *)&local_2aa8[40] + 0x29790;
        v33 = 0;
        do {
            v34 = (void *)(v32 + (v33 << 3));
            v35 = ((uint64_t)(sub_144e40400(*(uint32_u *)(((char *)(v34)) - 4))));
            v36 = (struct s_144fd7840_0 *)sub_144ed1510(*(uint32_u *)v34);
            if (__builtin_expect(!!(v35 != 0 && v36 != NULL), 1)) {
                v18 = v18 | (uint8_t)sub_144adccc0(v36, a2, v35);
            }
            v33 = v33 + 1;
        } while ((uint32_t)v7 != v33);
        if ((v18 & 1) != 0) {
            v37 = *(uint64_u *)&g_14a9253f8;
            *(uint32_u *)local_2a5a = 0xffffffff;
            *(uint16_u *)&local_2a5a[4] = 0xffff;
            VCALL(a2, 65)(a2, v37, local_2a5a, 5);
        }
        v38 = *(uint64_u *)&g_14a92d4d0;
        *(uint32_u *)local_2a60 = 0xffffffff;
        *(uint16_u *)&local_2a60[4] = 0xffff;
        VCALL(a2, 65)(a2, v38, local_2a60, 5);
        v6 = ((struct s_140001550_33 *)(*(ptr_u *)&local_2aa8[48]));
        a1 = *(uint64_u *)&local_2aa8[40];
    }
    v39 = ((struct s_140135120_38 *)(*(ptr_u *)&g_14a925418));
    v40 = v39->f0x50_32;
    if (v40 > -1 || (((*(uint32_u *)&g_14a9437ac << 4) ^ v40) & 0x7ffffff0) == 0) {
        v41 = v40;
    } else {
        v42 = (uint32_t)sub_144f244b0((uint8_t)v39->f0x54_32, (uint32_t)(v40 + 1) & 0xf);
        v43 = atomic_cas32((uint64_t)&v39->f0x50_32, (uint32_t)v40, v42);
        v41 = v42;
    }
    v44 = sub_144f244b0((uint8_t)v39->f0x54_32, v41 & 0xf);
    VCALL(a2, 82)(a2, *(uint64_u *)(((char *)((void *)v39)) + ((uint64_t)(uint32_t)v44 << 3)));
    sub_144e73830(a2, v6);
    sub_144adcad0(a2, __noarg, __noarg);
    v45 = *(uint64_u *)&g_14a92d4d0;
    *(uint16_u *)&local_2a66[4] = 0xffff;
    *(uint32_u *)local_2a66 = 0xffffffff;
    VCALL(a2, 65)(a2, v45, local_2a66, 5);
    v46 = *(uint64_u *)&g_14a9253f8;
    *(uint32_u *)local_2a6c = 0xffffffff;
    *(uint16_u *)&local_2a6c[4] = 0xffff;
    VCALL(a2, 65)(a2, v46, local_2a6c, 5);
    VCALL(a2, 82)(a2, *(uint64_u *)&g_14a92c430);
    sub_144adbe00(a2);
    if (!v8) {
        VCALL(a2, 54)(a2, *(uint64_u *)&g_14a92d4e0, 6);
        VCALL(a2, 62)(a2, *(uint64_u *)&g_14a92d5b8, 1);
        VCALL(a2, 62)(a2, *(uint64_u *)&g_14a92d598, 1);
        VCALL(a2, 62)(a2, *(uint64_u *)&g_14a92d588, 1);
        VCALL(a2, 62)(a2, *(uint64_u *)&g_14a92d5a8, 6);
        v47 = v2 + a1 + 0x29790;
        v48 = 0;
        do {
            v49 = (void *)(v47 + (v48 << 3));
            v50 = (struct s_14524c0b0_2 *)sub_144e40400(*(uint32_u *)(((char *)(v49)) - 4));
            v51 = ((uint64_t)(sub_144ed1510(*(uint32_u *)v49)));
            if (__builtin_expect(!!(v50 != NULL && v51 != 0), 1)) {
                sub_144adccb0(v51, a2, v50);
            }
            v48 = v48 + 1;
        } while ((uint32_t)v7 != v48);
        VCALL(a2, 64)(a2, *(uint64_u *)(g_14a925398 + ((uint64_t)*(uint32_u *)&g_14a92d658 << 3)), 5);
        VCALL(a2, 89)(a2, *(uint64_u *)&g_14a9253d0);
        VCALL(a2, 89)(a2, *(uint64_u *)&g_14a92d4c0);
        v52 = 0;
        do {
            v53 = (uint64_t)local_2aa8 + v52;
            *(uint128_u *)(v53 + 96) = 0;
            *(uint64_u *)(v53 + 112) = 0;
            v52 = v52 + 48;
        } while (v52 != 0x2a00);
        *(uint32_u *)&local_2a48[10752] = 0;
        v54 = 0;
        do {
            v55 = (void *)(v47 + (v54 << 3));
            v56 = (void *)sub_144e40400(*(uint32_u *)(((char *)(v55)) - 4));
            v57 = (struct s_144f244f0_0 *)sub_144ed1510(*(uint32_u *)v55);
            if (__builtin_expect(!!(v56 != NULL && v57 != NULL), 1)) {
                sub_144adcce0(v57, a2, v56, ((uint64_t)(local_2a48)));
            }
            v54 = v54 + 1;
        } while ((uint32_t)v7 != v54);
    }
    VCALL(a2, 83)(a2, *(uint64_u *)(*(uint64_u *)&g_14a9253c8 + 40));
    VCALL(a2, 82)(a2, *(uint64_u *)&g_14a92d450);
    sub_144adccf0(a2);
    VCALL(a2, 54)(a2, *(uint64_u *)&g_14a92c420, 6);
    return;
}
