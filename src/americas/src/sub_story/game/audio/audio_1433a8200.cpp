#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140056e60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140155cf0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/peds/peds_14038d8d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_1403e36d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/task/ai_140456de0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/camera/camera_1404946f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/peds/peds_1406ce2b0.h"
#include "americas/src/sub_story/game/network/network_1406d2a60.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/network/network_14079dd50.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/control/control_1408cf6c0.h"
#include "americas/src/sub_story/game/control/control_1408cf780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c7b0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_140de03c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/peds/peds_140fa1350.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_141363e10.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/network/network_1419e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2360.h"
#include "americas/src/sub_story/game/network/network_141a99a80.h"
#include "americas/src/sub_story/game/animation/animation_141adbd10.h"
#include "americas/src/sub_story/game/system/system_141b514e0.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77b50.h"
#include "americas/src/sub_story/game/system/system_141c03810.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90520.h"
#include "americas/src/sub_story/game/network/network_141df5f40.h"
#include "americas/src/sub_story/game/network/network_141e02760.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3c480.h"
#include "americas/src/sub_story/game/system/system_141e6d1d0.h"
#include "americas/src/sub_story/game/system/system_141e85ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91a20.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/peds/peds_1424aeb50.h"
#include "americas/src/sub_story/game/script/script_142580090.h"
#include "americas/src/sub_story/game/script/script_142582a90.h"
#include "americas/src/sub_story/game/script/script_142589bd0.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_1427c4750.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/physics/physics_142bc4b30.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_1433a7950.h"
#include "americas/src/sub_story/game/peds/peds_143997ea0.h"
#include "americas/src/sub_story/game/network/network_143e45550.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/system/system_144e3ab00.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_145030d80.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df110.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145378ae0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_1454102c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145410310.h"
#include "americas/src/sub_story/game/streaming/streaming_1454107f0.h"
#include "americas/src/sub_story/game/peds/peds_14557a650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1458822a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c5e0.h"
#include "americas/src/sub_story/game/network/network_145895480.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145a55b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d690.h"
#include "americas/src/sub_story/game/task/ai_145c13620.h"
#include "americas/src/sub_story/game/vfx/vfx_145c43b40.h"
#include "americas/src/sub_story/game/peds/peds_145cc88e0.h"
#include "americas/src/sub_story/game/animation/animation_145ceefc0.h"
#include "americas/src/sub_story/game/scene/scene_145ded930.h"
#include "americas/src/sub_story/game/streaming/streaming_145edba70.h"

void sub_1433a8200(void)
{
    struct s_1458fb770_0 *v1;

    v1 = ((struct s_1458fb770_0 *)(*(ptr_u *)&g_14875a028));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(&g_14875a008))); return;
    }
    return;
}

void sub_1433a8220(void)
{
    struct class_146560310 *v1;

    v1 = ((struct class_146560310 *)(*(ptr_u *)&g_14875a060));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf2_deleting_dtor(v1); return;
}

void sub_1433a8240(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14875a06c = 0;
    v1 = *(uint64_u *)&g_14875a070;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14875a068 = 0;
    *(uint64_u *)&g_14875a070 = 0;
    return;
}

void sub_1433a8280(void)
{
    sub_1433a8610(((struct s_1433a8610_0 *)(&g_149e406e8))); return;
}

void sub_1433a8290(void)
{
    sub_142653160(((struct s_142652d90_0 *)(&g_14a9e8b70))); return;
}

void sub_1433a82a0(void)
{
    void *v1, *v2, *v8, *v10, *v11;
    uint32_t v3, v5;
    uint64_t v4, v9;
    struct s_1433a82a0_32 *v6, *v7;
    struct s_1452e2b10_0 *v12;

    v1 = (void *)&g_14875a910;
    for (;;) {
        v2 = ((char *)(v1)) - 16;
        v3 = *(uint32_u *)v2;
        if (v3 != 0) {
            v4 = 0;
            v5 = v3;
            do {
                v6 = ((struct s_1433a82a0_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) - 24) + (v4 << 3))));
                if (v6 == NULL) goto continue_b6;
                do {
                    v7 = (struct s_1433a82a0_32 *)v6->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 24);
                    v6 = v7;
                } while (v6 != NULL);
                v5 = *(uint32_u *)v2;
            continue_b6:
                v4 = v4 + 1;
            } while (v4 < v5);
        }
        v8 = ((char *)(v1)) - 24;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(((char *)(v1)) - 8) = 0;
        *(uint32_u *)v2 = 0;
        v10 = ((char *)(v1)) - 48;
        v11 = ((char *)(v1)) - 40;
        v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
        if (v12 != NULL) {
            sub_1452e2b10(v12, *(uint16_u *)v10);
        }
        *(uint64_u *)v11 = 0;
        if ((uint64_t)v1 != 0x14875a340) {
            v1 = v10;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1433a8350(void)
{
    uint32_t v1, v3, v8, v10, v15, v17, v22, v24;
    uint64_t v2, v6, v7, v9, v13, v14, v16, v20, v21, v23, v27, v28;
    struct s_1433a8350_32 *v4, *v5;
    struct s_1433a8350_33 *v11, *v12;
    struct s_1433a8350_34 *v18, *v19;
    struct s_1433a8350_35 *v25, *v26;

    v1 = *(uint32_u *)&g_14875a970;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1433a8350_32 *)(*(ptr_u *)(*(uint64_u *)&g_14875a968 + (v2 << 3))));
            if (v4 == NULL) goto continue_b8;
            do {
                v5 = (struct s_1433a8350_32 *)v4->f0x18_64;
                if (v4->f0x12_16 == 0) goto continue_b6;
                v6 = v4->f0x8_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            continue_b6:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14875a970;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_14875a968;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14875a968 = 0;
    *(uint32_u *)&g_14875a978 = 0;
    *(uint32_u *)&g_14875a970 = 0;
    v8 = *(uint32_u *)&g_14875a958;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_1433a8350_33 *)(*(ptr_u *)(*(uint64_u *)&g_14875a950 + (v9 << 3))));
            if (v11 == NULL) goto continue_b19;
            do {
                v12 = (struct s_1433a8350_33 *)v11->f0x18_64;
                if (v11->f0x12_16 == 0) goto continue_b17;
                v13 = v11->f0x8_64;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            continue_b17:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 32);
                v11 = v12;
            } while (v11 != NULL);
            v10 = *(uint32_u *)&g_14875a958;
        continue_b19:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v14 = *(uint64_u *)&g_14875a950;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_14875a950 = 0;
    *(uint32_u *)&g_14875a960 = 0;
    *(uint32_u *)&g_14875a958 = 0;
    v15 = *(uint32_u *)&g_14875a940;
    if (v15 != 0) {
        v16 = 0;
        v17 = v15;
        do {
            v18 = ((struct s_1433a8350_34 *)(*(ptr_u *)(*(uint64_u *)&g_14875a938 + (v16 << 3))));
            if (v18 == NULL) goto continue_b30;
            do {
                v19 = (struct s_1433a8350_34 *)v18->f0x18_64;
                if (v18->f0x12_16 == 0) goto continue_b28;
                v20 = v18->f0x8_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            continue_b28:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 32);
                v18 = v19;
            } while (v18 != NULL);
            v17 = *(uint32_u *)&g_14875a940;
        continue_b30:
            v16 = v16 + 1;
        } while (v16 < v17);
    }
    v21 = *(uint64_u *)&g_14875a938;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint64_u *)&g_14875a938 = 0;
    *(uint32_u *)&g_14875a948 = 0;
    *(uint32_u *)&g_14875a940 = 0;
    v22 = *(uint32_u *)&g_14875a928;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_1433a8350_35 *)(*(ptr_u *)(*(uint64_u *)&g_14875a920 + (v23 << 3))));
            if (v25 == NULL) goto continue_b41;
            do {
                v26 = (struct s_1433a8350_35 *)v25->f0x18_64;
                if (v25->f0x12_16 == 0) goto continue_b39;
                v27 = v25->f0x8_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
            continue_b39:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 32);
                v25 = v26;
            } while (v25 != NULL);
            v24 = *(uint32_u *)&g_14875a928;
        continue_b41:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v28 = *(uint64_u *)&g_14875a920;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint64_u *)&g_14875a920 = 0;
    *(uint32_u *)&g_14875a930 = 0;
    *(uint32_u *)&g_14875a928 = 0;
    return 0;
}

void sub_1433a8570(void)
{
    uint64_t v1, v2;
    struct s_1452e2b10_0 *v3;

    v1 = 3048;
    do {
        v2 = v1 + (uint64_t)g_14875a988;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1452e2b10(v3, *(uint16_u *)(g_14875a980 + v1));
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 24;
    } while (v1 != -24);
    return;
}

void sub_1433a85b0(uint64_t a1, struct s_1433a85b0_1 *a2)
{
    if (a2->f0x90_32 == 313) {
        sub_142589bd0(a2);
    }
    *(uint8_t *)&g_14875b588 = 1;
    return;
}

void sub_1433a85e0(uint64_t a1, struct s_1433a85e0_1 *a2)
{
    if (a2->f0x90_32 == 312) {
        sub_142582a90(*(uint64_u *)&g_149dc62c8, a2);
        sub_141c03810();
    }
    *(uint8_t *)&g_14875b588 = 1;
    return;
}

void sub_1433a8610(struct s_1433a8610_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v12, v13, v16, v20, v21, v24, v27, v28, v31;
    uint16_t v3, v10, v17, v18, v25;
    void *v4, *v7, *v8, *v11, *v14, *v15, *v19, *v22, *v23, *v26, *v29, *v30;

    if (a1->f0xba_16 != 0) {
        v1 = a1->f0xb0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xaa_16 != 0) {
        v2 = a1->f0xa0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x9a_16;
    if (v3 != 0) {
        v4 = (void *)a1->f0x90_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            v8 = ((char *)(v7)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 24;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v10 = a1->f0x82_16;
    if (v10 != 0) {
        v11 = (void *)a1->f0x78_64;
        v12 = (uint32_t)v10 << 5;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            *(uint32_u *)(((char *)(v14)) + 12) = 0;
            v15 = ((char *)(v14)) + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v14)) + 8) = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 32;
        } while (v12 != v13);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    v17 = a1->f0x6a_16;
    if (v17 != 0) {
        sub_141d90520(((struct s_141d90520_0 *)(a1->f0x60_64)), v17);
    }
    v18 = a1->f0x32_16;
    if (v18 != 0) {
        v19 = (void *)a1->f0x28_64;
        v20 = (uint32_t)v18 << 5;
        v21 = 0;
        do {
            v22 = ((char *)(v19)) + v21;
            *(uint32_u *)(((char *)(v22)) + 12) = 0;
            v23 = ((char *)(v22)) + 16;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)(((char *)(v22)) + 8) = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 32;
        } while (v20 != v21);
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    v25 = a1->f0x12_16;
    if (v25 == 0) {
        return;
    }
    v26 = (void *)a1->f0x8_64;
    v27 = (uint64_t)((uint32_t)v25 << 3) * 3;
    v28 = 0;
    do {
        v29 = ((char *)(v26)) + v28;
        *(uint32_u *)(((char *)(v29)) + 12) = 0;
        v30 = ((char *)(v29)) + 16;
        v31 = *(uint64_u *)v30;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        *(uint32_u *)(((char *)(v29)) + 8) = 0;
        *(uint64_u *)v30 = 0;
        v28 = v28 + 24;
    } while (v27 != v28);
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26))); return;
    }
    return;
}

struct class_14659e650 *sub_1433a87e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a8d0));
}

struct s_1433a8840_0 *sub_1433a87f0(void)
{
    struct s_1433a8840_0 *v1;

    v1 = (struct s_1433a8840_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        sub_1433a8840(v1);
    }
    return v1;
}

void sub_1433a8820(uint64_t a1, struct s_1433a8840_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1433a8840(a2); return;
}

void sub_1433a8830(uint64_t a1, struct s_1433a8610_0 *a2)
{
    sub_1433a8610(a2); return;
}

struct s_1433a8840_0 *sub_1433a8840(struct s_1433a8840_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x20_8 = 1;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x58_8 = 1;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0x88_8 = 1;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    return a1;
}

struct class_14659e650 *sub_1433a88b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a438));
}

struct class_14659e650 *sub_1433a88c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a370));
}

void *sub_1433a88d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f80000000000000;
    }
    return v1;
}

void sub_1433a8900(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f80000000000000;
    }
    return;
}

struct class_14659e650 *sub_1433a8920(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a2f0));
}

struct class_14659e650 *sub_1433a8930(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a1f8));
}

struct s_1433a8940_16 *sub_1433a8940(void)
{
    struct s_1433a8940_16 *v1;

    v1 = (struct s_1433a8940_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x4_64 = 0xbf800000bf800000;
        v1->f0xc_32 = 0x3f800000;
    }
    return v1;
}

uint128_t sub_1433a8980(uint128_t a1, struct s_1433a8980_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x4_64 = 0xbf800000bf800000;
        a2->f0xc_32 = 0x3f800000;
        a1 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    return a1;
}

struct class_14659e650 *sub_1433a89a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b1a0e0));
}

struct s_1433a89b0_16 *sub_1433a89b0(void)
{
    struct s_1433a89b0_16 *v1;

    v1 = (struct s_1433a89b0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 20) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x34_64 = 0x3f800000;
        v1->f0x3c_32 = 0x3f800000;
    }
    return v1;
}

uint128_t sub_1433a8a00(uint128_t a1, struct s_1433a8a00_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 20) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x34_64 = 0x3f800000;
        a2->f0x3c_32 = 0x3f800000;
        a1 = 0;
    }
    return a1;
}

void sub_1433a8a30(uint64_t a1, struct s_140b7c7b0_0 *a2)
{
    sub_140b7c7b0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 32)));
    sub_140b7c7b0(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    sub_140b7c7b0(a2); return;
}

struct class_14659e650 *sub_1433a8a60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b19e78));
}

void *sub_1433a8a70(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(v1)) + 8) = 0x3f80000000000000;
    }
    return v1;
}

uint128_t sub_1433a8aa0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x3f80000000000000;
        a1 = u128(0x3f80000000000000, 0x3f80000000000000);
    }
    return a1;
}

struct class_14659e650 *sub_1433a8ac0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b19d98));
}

struct class_14659e650 *sub_1433a8ad0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b19cd0));
}

struct s_1433a8ae0_16 *sub_1433a8ae0(void)
{
    struct s_1433a8ae0_16 *v1;

    v1 = (struct s_1433a8ae0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x14_32 = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_1433a8b10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b19be8));
}

int32_t sub_1433a8b20(int32_t a1)
{
    if (__builtin_expect(!!(a1 > -911797160), 0)) {
        if (__builtin_expect(!!(a1 > -43415693), 0)) {
            if (__builtin_expect(!!(a1 == -43415692), 1)) {
                return 11;
            }
            if (a1 == 950663925) {
                return 7;
            }
            if (a1 == 1112773978) {
                return 8;
            }
        } else {
            if (__builtin_expect(!!(a1 == -911797159), 0)) {
                return 10;
            }
            if (a1 == -524868283) {
                return 12;
            }
            if (a1 == -224279244) {
                return 14;
            }
        }
    } else if (a1 > -1631387922) {
        if (a1 == -1631387921) {
            return 4;
        }
        if (a1 == -1299114715) {
            return 3;
        }
        if (a1 == -1006961837) {
            return 5;
        }
    } else {
        if (a1 == -2141732676) {
            return 6;
        }
        if (a1 == -2098776503) {
            return 9;
        }
        if (a1 == -1775948555) {
            return 13;
        }
    }
    return 64;
}

void sub_1433a8c00(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1433a8b20(a2);
    if ((uint32_t)v1 != 64) {
        sub_141b77b50(a1, (uint32_t)v1); return;
    }
    return;
}

void sub_1433a8c30(struct s_1433a8c30_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v6, v7;
    uint64_t v2;
    struct s_1433a8c30_33 *v5;
    void *v8;
    uint64_t local_20;

    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint64_u *)a2 = a1->f0x50_64;
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16) && *(uint64_u *)v2 != 0) {
        *(uint64_u *)a2 = a1->f0x50_64;
        return;
    }
    v3 = a1->f0x58_32;
    if (v3 == 0) {
        *(uint64_u *)a2 = a1->f0x50_64;
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0x1ffff) {
        *(uint64_u *)a2 = a1->f0x50_64;
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            sub_14016a100(((struct s_14016a100_0 *)(&local_20)), ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32)), v3);
            a1->f0x50_64 = local_20;
        }
    }
    *(uint64_u *)a2 = a1->f0x50_64;
    return;
}

__regs_t sub_1433a8d00(struct s_1424aeb50_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    uint128_t v2;
    uint32_t v3;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_141a99a80)(a2, a4,   &v2);
    if ((uint32_t)v1 == 64) {
        return __regs(  v1,   v2);
    }
    if (__builtin_expect(!!(((a3 != 0) & ((uint32_t)v1 - 3 < 12)) == 0), 0)) {
        return __tailcall(sub_141b77b50(a1, (uint32_t)v1));
    }
    v3 = (uint32_t)v1 & 0x1f;
    if (!(lshr32(4680, v3) & 1)) {
        if (lshr32(9360, v3) & 1) {
            if ((uint32_t)((uint64_t)a3 - 2) < 2) {
                return __tailcall(sub_141b77b50(a1, (uint32_t)v1));
            }
            if (a3 == 4) {
                v4 = 2;
                return __tailcall(sub_1424aeb50(a1, v4 << ((uint8_t)v1 & 0x3f)));
            }
        } else if ((uint32_t)((uint64_t)a3 - 2) > 1) {
            if (a3 == 4) {
                return __tailcall(sub_141b77b50(a1, (uint32_t)v1));
            }
            return __tailcall(sub_1424aeb50(a1, (uint64_t)1 << ((uint8_t)v1 & 0x3f) >> 2));
        }
        return __tailcall(sub_1424aeb50(a1, (uint64_t)1 << ((uint8_t)v1 & 0x3f) >> 1));
    }
    if ((uint32_t)((uint64_t)a3 - 1) < 2) {
        return __tailcall(sub_141b77b50(a1, (uint32_t)v1));
    }
    if (a3 != 3) {
        v4 = 4;
        return __tailcall(sub_1424aeb50(a1, v4 << ((uint8_t)v1 & 0x3f)));
    }
    v4 = 2;
    return __tailcall(sub_1424aeb50(a1, v4 << ((uint8_t)v1 & 0x3f)));
}

int32_t sub_1433a8d40(uint64_t a1)
{
    return (uint32_t)a1 < 12 ? (uint32_t)(a1 + 3) : 64;
}

void sub_1433a8d50(void)
{
    struct s_1433a8d50_32 *v1;
    uint16_t v2;
    uint64_t v3;

    if (*(uint64_u *)&g_14ab56d88 == 0) {
        return;
    }
    sub_1433a8dc0();
    v1 = ((struct s_1433a8d50_32 *)(*(ptr_u *)&g_14ab56d88));
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab56d88 = 0;
        return;
    }
    v2 = v1->f0x1a_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_145c43b40(((struct s_145c43b40_0 *)(v1->f0x10_64)), v2);
    }
    v1->f0x4_32 = 0;
    v3 = v1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    *(uint64_u *)&g_14ab56d88 = 0;
    return;
}

void sub_1433a8dc0(void)
{
    struct class_146194cc0 *v1;

    if (*(uint64_u *)&g_14875a010 != 0) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v1->vt->vf28(v1, &g_14875a008);
        *(uint128_u *)&g_14875a008 = 0;
    }
    return;
}

int32_t sub_1433a8e00(void *a1, struct s_1433a8e00_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10, v14, v21, v34, v42, v53, v54, v57, v58, v61;
    struct s_1433a8e00_34 *v2;
    struct s_1433a8e00_33 *v3;
    uint64_t v7, v11, v12, v15, v16, v19, v22, v24, v26, v29, v32, v33, v36, v38, v52;
    struct s_1433a8e00_35 *v8;
    struct s_1433a8e00_37 *v13;
    struct s_1433a8e00_38 *v17;
    struct s_1433a8e00_47 *v18;
    struct class_1462b03e0 *v20;
    uint8_t v23, v27, v35, v37, v40, v49, v50;
    struct s_1433a8e00_44 *v25;
    struct s_1433a8e00_45 *v28;
    struct s_144efd710_0 *v30;
    uint128_t v31, v44, v45;
    struct s_1433a8e00_41 *v39;
    void *v41, *v43, *v59;
    v256_t v46, v47, v55, v56;
    struct s_1433a8e00_42 *v48;
    struct s_1433a8e00_43 *v51;
    bool v60;
    struct s_1433a8e00_48 *v62;
    uint64_t local_300;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[32];
    uint8_t local_2a8[32];
    uint128_t local_288;
    uint8_t local_278[12];
    uint8_t local_268[111];
    uint8_t local_1a8[68];
    uint8_t local_160[25];
    uint8_t local_138[32];
    uint8_t local_118[127];

    local_2e0 = (uint64_t)a1;
    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1433a8e00_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if (a2->f0x60_64 == 0) {
        return 0;
    }
    v6 = a2->f0x4_32;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    }
    if (a2->f0x6e_8 == 0) {
        if ((uint8_t)sub_1433a9680(v2) == 0) {
            return 0;
        }
    }
    local_2d8 = v7;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)local_2f0 = 0;
    local_300 = (uint64_t)v2;
    local_2d0 = (uint64_t)a2 + 32;
    local_2f8 = (uint64_t)&a2->f0x68_32;
    local_2e8 = (uint64_t)a2 + 16;
    v11 = 0;
    v12 = 0;
    v13 = ((struct s_140827530_39 *)(((char *)((void *)a2)) + 104));
    do {
        v14 = *(uint32_u *)(g_1463fa6c0 + v12);
        if ((*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(v14 >> 6) << 3) + 96) >> ((uint64_t)v14 & 0x3f)) & 1) {
            v15 = (uint64_t)1 << ((uint8_t)v14 & 0x3f);
            if (v14 > 1) {
                v16 = sub_144ef6280(v2->f0x9c_32);
                if (v14 - 3 > 19) {
                    if (v14 != 23) goto continue_b45;
                    v17 = (struct s_1433a8e00_38 *)sub_140997150(23, v2, v13->f0x0_32);
                    if (v17 == NULL) goto continue_b45;
                    if ((uint8_t)sub_1408bd070(v2) == 0) {
                        *(uint32_u *)local_278 = 0x1ffff;
                        *(uint32_u *)&local_268[32] = 0x1ffff;
                        *(uint32_u *)&local_268[40] = 0;
                        *(uint64_u *)&local_268[48] = 0;
                        *(uint32_u *)&local_268[56] = 0xffffff;
                        *(uint32_u *)&local_278[8] = v17->f0x6c_32;
                        *(uint32_u *)&local_278[4] = a2->f0x4_32;
                        local_288 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_288, local_268);
                        *(uint64_u *)&local_268[16] = 0;
                        *(uint64_u *)&local_268[24] = 0x3f800000;
                        *(uint32_u *)&local_268[36] = 23;
                        sub_141b51600(((struct s_141b51600_0 *)(local_278)));
                    }
                    sub_145ded930(v2);
                    v18 = (struct s_1433a8e00_47 *)sub_1451e6790(v2->f0x9c_32);
                    if (v18 == NULL) {
                        v19 = 0;
                    } else {
                        sub_14146d8a0(((struct s_140160640_32 *)(v18->f0x10_64)), ((struct s_140001830_35 *)(local_278)));
                        sub_140019da0(*(uint32_u *)&local_278[4], local_118);
                        v19 = *(uint32_u *)local_118;
                    }
                    v20 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    v11 = v11 | 0x800000;
                    ((struct class_146226a80 *)((struct class_146226a80 *)local_278))->ctor(v2, ((struct s_1400016d0_33 *)(local_2d8)), v19);
                    v20->vt->vf1(v20, local_278, 0);
                    ((struct class_146209880 *)((struct class_146209880 *)local_278))->dtor();
                    sub_14124ce80(((struct s_140405da0_33 *)(sub_144e59150(v2->f0x9c_32))), 1);
                } else {
                    if (v16 != 0) {
                        if ((*(uint8_t *)(v16 + 46) & 0x40) != 0) goto continue_b45;
                        if ((*(uint8_t *)(v16 + 186) & 0x40) != 0) goto continue_b45;
                    }
                    v21 = a2->f0x68_32;
                    if (a2->f0x6d_8 != 1) {
                        v22 = (uint8_t)sub_1433a9b50(((struct s_1412d9470_36 *)(local_2e0)), v14, a2, v21) == 0 ? 0 : v15;
                    } else {
                        v23 = (uint8_t)sub_1433a9730(((struct s_1412d9470_36 *)(local_2e0)), v14, v21, v2);
                        v24 = *(uint64_u *)local_2f0;
                        v22 = v23 == 0 ? 0 : v15;
                        *(uint64_u *)local_2f0 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | v23);
                    }
                    v11 = v22 | v11;
                    if (v14 < 15) goto continue_b45;
                    v25 = (struct s_1433a8e00_44 *)sub_140997150(v14, v2, v13->f0x0_32);
                    v26 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v2)));
                    v27 = *(uint8_t *)(v26 + *(uint8_t *)&g_14abc3ac0 + 192);
                    if (v27 != 255 && v25 != NULL) {
                        v28 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v26 + ((uint64_t)v27 << 3) + 16)));
                        if (v28 != NULL) {
                            v29 = (uint64_t)v25->f0x70_32 | 0x9c708ce000000000;
                            if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(v28->f0x20_64)), v29, local_278) == 0) {
                                v30 = (struct s_144efd710_0 *)v28->f0x20_64;
                                v31 = sub_145255c10(*(uint16_u *)(local_300 + 248), 45.0f, 60.0f);
                                v2 = (struct s_1433a8e00_34 *)local_300;
                                sub_144f82240(v30, v29, insert128(0x3c8efa35, as_u32(0.017453292f * as_f32((uint32_t)v31)), 0, 32), 2);
                            }
                        }
                    }
                }
                v13 = (struct s_1433a8e00_37 *)local_2f8;
            } else {
                v32 = sub_140329f40(v2, 0x378ad10c);
                v33 = sub_140329f40(v2, 0x2f9eef6e);
                v34 = v2->f0x9c_32;
                if ((uint8_t)v33 != 0) {
                    v35 = 1;
                } else {
                    v35 = (uint8_t)sub_14079dd90(v34, 0x2f9eef6e);
                }
                v36 = sub_144ef6280(v34);
                if (v36 == 0) {
                    v37 = 0;
                } else if ((*(uint8_t *)(v36 + 46) & 0x20) != 0) {
                    v37 = 1;
                } else {
                    v37 = (*(uint8_t *)(v36 + 186) & 0x20) >> 5;
                }
                v38 = sub_144ead9f0(*(uint32_u *)(*(uint64_u *)(local_300 + 32) + 612));
                if (v37 != 0 || (v35 | ((uint8_t)v32 ^ 1) | (uint8_t)v38) != 0) {
                    v2 = (struct s_1433a8e00_34 *)local_300;
                    v13 = (struct s_1433a8e00_37 *)local_2f8;
                } else {
                    v13 = (struct s_1433a8e00_37 *)local_2f8;
                    v2 = (struct s_1433a8e00_34 *)local_300;
                    if ((uint8_t)sub_1433a96b0(v2, ((struct s_141e6d1d0_33 *)(sub_140997150(v14, v2, v13->f0x0_32)))) != 0) {
                        v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v40 = a2->f0x6c_8;
                        *(uint32_u *)&local_1a8[8] = 0x1ffff;
                        v41 = (void *)local_2e8;
                        v42 = (uint32_t)(((uint64_t)v2 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                        *(uint32_u *)&local_1a8[8] = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                        *(uint32_u *)&local_1a8[12] = 0x1ffff;
                        *(uint32_u *)&local_1a8[48] = 0xffff;
                        *(uint128_u *)&local_1a8[52] = 0;
                        *(uint128_u *)local_160 = 0;
                        *(uint8_t *)&local_160[16] = v40;
                        *(uint16_u *)&local_160[17] = 0;
                        *(uint8_t *)&local_160[19] = 1;
                        *(uint32_u *)&local_160[20] = 0;
                        v43 = (void *)local_2d0;
                        v44 = *(uint128_t *)v43;
                        *(uint128_t *)&local_1a8[16] = *(uint128_t *)v41;
                        *(uint32_u *)local_278 = v14;
                        *(uint128_t *)&local_1a8[32] = v44;
                        *(uint8_t *)&local_160[24] = 1;
                        v45 = *(uint128_t *)a2;
                        *(uint128_t *)local_268 = v45;
                        v46 = *(v256_u *)v41;
                        v47 = *(v256_u *)(((char *)(v41)) + 32);
                        *(v256_u *)&local_268[60] = *(v256_u *)(((char *)(v41)) + 44);
                        *(v256_u *)&local_268[48] = v47;
                        *(v256_u *)&local_268[16] = v46;
                        v48 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v49 = v48->f0x8_8;
                        if (v49 != 0) {
                            v50 = v49;
                        } else {
                            sub_1455db994();
                            v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v45 = *(uint128_t *)a2;
                            v41 = (void *)local_2e8;
                            v50 = v51->f0x8_8;
                        }
                        v52 = a2->f0x60_64;
                        *(uint64_u *)&local_268[96] = v52;
                        v53 = v13->f0x0_32;
                        v54 = v13->f0x3_32;
                        *(uint32_u *)local_118 = v14;
                        *(uint128_t *)&local_118[16] = v45;
                        *(uint32_u *)&local_268[107] = v54;
                        *(uint32_u *)&local_268[104] = v53;
                        v55 = *(v256_u *)v41;
                        v56 = *(v256_u *)(((char *)(v41)) + 32);
                        *(v256_u *)&local_118[76] = *(v256_u *)(((char *)(v41)) + 44);
                        *(v256_u *)&local_118[64] = v56;
                        *(v256_u *)&local_118[32] = v55;
                        if (v50 == 0) {
                            sub_1455db994();
                            v52 = a2->f0x60_64;
                        }
                        *(uint64_u *)&local_118[112] = v52;
                        v11 = v15 | v11;
                        v57 = v13->f0x0_32;
                        v58 = v13->f0x3_32;
                        *(v256_u *)local_138 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_118[123] = v58;
                        *(uint32_u *)&local_118[120] = v57;
                        v59 = *(ptr_u *)&g_14ab56d70;
                        *(ptr_u *)local_2a8 = local_118;
                        *(ptr_u *)&local_2a8[8] = (void *)sub_1433a9720;
                        *(ptr_u *)&local_2a8[24] = (void *)sub_145955790;
                        *(ptr_u *)&local_2a8[16] = (void *)sub_1458822a0;
                        *(ptr_u *)local_2c8 = local_278;
                        *(ptr_u *)&local_2c8[16] = (void *)sub_1458822a0;
                        *(ptr_u *)&local_2c8[8] = (void *)sub_145c13620;
                        *(ptr_u *)&local_2c8[24] = (void *)sub_145955790;
                        sub_1427ae2c0(v59, ((struct s_1427ad370_2 *)(local_1a8)), ((uint64_t)(local_2c8)), ((uint64_t)(local_2a8)), ((uint64_t)(local_138)));
                        sub_140155cf0(((struct s_140155cf0_0 *)(local_160)));
                        goto continue_b45;
                    }
                }
            }
        }
    continue_b45:
        v12 = v12 + 4;
    } while (v12 != 96);
    sub_141328020(local_278, v2->f0x9c_32);
    *(uint64_u *)local_278 = *(uint64_u *)local_278 | v11;
    sub_145ceefc0(v2, local_278);
    v60 = v11 != 0;
    v61 = (v11 & 0xffffffffffffff00) | (uint8_t)v60;
    if (__builtin_expect(!!(v60), 0)) {
        sub_145895480(a2);
    }
    if ((*(uint8_t *)local_2f0 & 1) == 0) {
        return v61;
    }
    v62 = (struct s_1433a8e00_48 *)sub_145049640(v2->f0x9c_32);
    if (v62 == NULL) {
        return v61;
    }
    sub_14588c5e0(((void *)(v62->f0x20_64)), v62, ((struct s_14588c640_1 *)(a2)));
    return v61;
}

int8_t sub_1433a9680(struct s_1433ab0b0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1433ab0b0(a1) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e52750(a1, ((void *)(__noarg)), __noarg, __noarg);
        v1 = (uint8_t)v2 ^ 1;
    }
    return v1;
}

int8_t sub_1433a96b0(struct s_1433a96b0_0 *a1, struct s_1433a96b0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144ed9fc0(a1->f0x9c_32);
    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    if (a2->f0x44_32 != 0) {
        if ((uint8_t)class_1462e6510__vf81((struct class_1462e6510 *)a1) == 0) {
            return 0;
        }
    }
    v2 = (void *)a1->f0x28_64;
    if ((uint8_t)sub_144d9db40(v2) != 0) {
        v3 = VCALL(v2, 36)(v2);
        return v3 != 0;
    }
    return 0;
}

void sub_1433a9720(void *a1)
{
    sub_141e02760(*(uint32_u *)a1, ((struct s_141e02760_1 *)(((char *)(a1)) + 16))); return;
}

int8_t sub_1433a9730(struct s_1433a9730_0 *a1, uint32_t a2, uint32_t a3, struct s_1433a9730_3 *a4)
{
    uint32_t v1, v3, v4, v8, v12, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v59, v61, v65;
    uint64_t v2, v6, v7, v10, v11, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35, v36, v39, v40,
        v43, v44, v47, v48, v51, v52, v54, v56, v57, v58, v63, v64;
    void *v5, *v9, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46, *v50, *v60, *v62;
    struct s_1433a9730_32 *v53;
    struct s_1433a9730_33 *v55;
    uint8_t local_258[524];
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = a4->f0x9c_32;
    if ((uint8_t)sub_144ed9fc0(v1) == 0) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1450a16e0(v1)));
    if (v2 == 0) {
        return 0;
    }
    __chkstk();
    *(ptr_u *)&local_48[8] = local_258;
    *(uint32_u *)local_48 = 128;
    *(uint128_t *)local_48 = 0;
    sub_140fa1680(((struct s_1407c6c60_1 *)(v2 + 200)), 0x16b3013e, 3, ((struct s_140003fc0_0 *)(local_48)));
    if (a2 == 12) {
        v3 = *(uint32_u *)&local_48[4];
        if (v3 == 0) {
            v4 = a2 & 0xfffffffe;
            goto L_b25;
        }
        v5 = *(ptr_u *)&local_48[8];
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v7) == 0x2398c46e) {
                return 0;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    } else if (a2 == 9) {
        v8 = *(uint32_u *)&local_48[4];
        if (v8 == 0) {
            v4 = a2 & 0xfffffffe;
            goto L_b25;
        }
        v9 = *(ptr_u *)&local_48[8];
        v10 = (uint64_t)v8 << 2;
        v11 = 0;
        do {
            if (*(uint32_u *)(((char *)(v9)) + v11) == 0x32d893ff) {
                return 0;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    v12 = a2 & 0xfffffffe;
    if (v12 == 10) {
        v13 = *(uint32_u *)&local_48[4];
        if (v13 == 0) {
            v4 = 10;
            goto L_b25;
        }
        v14 = *(ptr_u *)&local_48[8];
        v15 = (uint64_t)v13 << 2;
        v16 = 0;
        do {
            if (*(uint32_u *)(((char *)(v14)) + v16) == 0x4d88de50) {
                return 0;
            }
            v16 = v16 + 4;
        } while (v15 != v16);
    }
    if (a2 - 13 > 1) {
        v4 = v12;
    } else {
        v17 = *(uint32_u *)&local_48[4];
        if (v17 == 0) {
            v4 = v12;
        } else {
            v18 = *(ptr_u *)&local_48[8];
            v19 = (uint64_t)v17 << 2;
            v20 = 0;
            do {
                if (*(uint32_u *)(((char *)(v18)) + v20) == 0x5b065133) {
                    return 0;
                }
                v20 = v20 + 4;
            } while (v19 != v20);
            v4 = v12;
        }
    }
L_b25:
    if (a2 == 6) {
        v21 = *(uint32_u *)&local_48[4];
        if (v21 != 0) {
            v22 = *(ptr_u *)&local_48[8];
            v23 = (uint64_t)v21 << 2;
            v24 = 0;
            do {
                if (*(uint32_u *)(((char *)(v22)) + v24) == 0x2c577f37) {
                    return 0;
                }
                v24 = v24 + 4;
            } while (v23 != v24);
        }
    } else if (a2 == 3) {
        v25 = *(uint32_u *)&local_48[4];
        if (v25 != 0) {
            v26 = *(ptr_u *)&local_48[8];
            v27 = (uint64_t)v25 << 2;
            v28 = 0;
            do {
                if (*(uint32_u *)(((char *)(v26)) + v28) == 0xa723f973) {
                    return 0;
                }
                v28 = v28 + 4;
            } while (v27 != v28);
        }
    }
    if (v4 == 4) {
        v29 = *(uint32_u *)&local_48[4];
        if (v29 != 0) {
            v30 = *(ptr_u *)&local_48[8];
            v31 = (uint64_t)v29 << 2;
            v32 = 0;
            do {
                if (*(uint32_u *)(((char *)(v30)) + v32) == 0xe44451cc) {
                    return 0;
                }
                v32 = v32 + 4;
            } while (v31 != v32);
        }
    }
    if (a2 - 7 <= 1) {
        v33 = *(uint32_u *)&local_48[4];
        if (v33 == 0) goto L_b66;
        v34 = *(ptr_u *)&local_48[8];
        v35 = (uint64_t)v33 << 2;
        v36 = 0;
        do {
            if (*(uint32_u *)(((char *)(v34)) + v36) == 0xee21e2cb) {
                return 0;
            }
            v36 = v36 + 4;
        } while (v35 != v36);
    }
    if (a2 - 15 <= 1) {
        v37 = *(uint32_u *)&local_48[4];
        if (v37 == 0) goto L_b66;
        v38 = *(ptr_u *)&local_48[8];
        v39 = (uint64_t)v37 << 2;
        v40 = 0;
        do {
            if (*(uint32_u *)(((char *)(v38)) + v40) == 0xe44451cc) {
                return 0;
            }
            v40 = v40 + 4;
        } while (v39 != v40);
    }
    if (a2 - 17 <= 1) {
        v41 = *(uint32_u *)&local_48[4];
        if (v41 == 0) goto L_b66;
        v42 = *(ptr_u *)&local_48[8];
        v43 = (uint64_t)v41 << 2;
        v44 = 0;
        do {
            if (*(uint32_u *)(((char *)(v42)) + v44) == 0xee21e2cb) {
                return 0;
            }
            v44 = v44 + 4;
        } while (v43 != v44);
    }
    if (a2 - 19 <= 1) {
        v45 = *(uint32_u *)&local_48[4];
        if (v45 == 0) goto L_b66;
        v46 = *(ptr_u *)&local_48[8];
        v47 = (uint64_t)v45 << 2;
        v48 = 0;
        do {
            if (*(uint32_u *)(((char *)(v46)) + v48) == 0x4d88de50) {
                return 0;
            }
            v48 = v48 + 4;
        } while (v47 != v48);
    }
    if (a2 - 21 <= 1) {
        v49 = *(uint32_u *)&local_48[4];
        if (v49 != 0) {
            v50 = *(ptr_u *)&local_48[8];
            v51 = (uint64_t)v49 << 2;
            v52 = 0;
            do {
                if (*(uint32_u *)(((char *)(v50)) + v52) == 0x5b065133) {
                    return 0;
                }
                v52 = v52 + 4;
            } while (v51 != v52);
        }
    }
L_b66:
    if ((uint8_t)sub_1452df110(((void *)(a4->f0x28_64)), a4->f0x9c_32) == 0) {
        return 0;
    }
    v53 = (struct s_1433a9730_32 *)sub_140997150(a2, a4, a3);
    if (v53 == NULL) {
        return 0;
    }
    v54 = class_1462e6510__vf21((struct class_1462e6510 *)a4);
    if (v54 == 0) {
        return 0;
    }
    if (v53->f0x44_32 == 0) {
        return 1;
    }
    v55 = (struct s_1433a9730_33 *)sub_140456de0(((void *)(a1->f0x10_64)), a1->f0x18_16, a4);
    v56 = 0;
    do {
        v57 = v56 << 2;
        v58 = sub_1400746e0(((struct class_146699e40 *)(v54)), *(uint32_u *)(v53->f0x48_64 + v57), local_4c);
        if ((uint8_t)v58 == 0) goto continue_1433a9b20;
        if (__builtin_expect(!!(v55 == NULL), 1)) {
            v54 = v58;
            return 1;
        }
        v59 = v55->f0xc_32;
        if (v59 == 0) {
            v54 = v59;
            return 1;
        }
        v60 = (void *)v55->f0x10_64;
        v61 = *(uint32_u *)(v53->f0x48_64 + v57);
        v62 = v60;
        v63 = (uint64_t)v59 << 2;
        while (*(uint32_u *)v62 != v61) {
            v64 = v63 - 4;
            if (v63 == 4) {
                v54 = v64;
                return 1;
            }
            v62 = ((char *)(v62)) + 4;
            v63 = v64;
        }
        if ((uint32_t)(~((uint64_t)v62 - (uint64_t)v60) >> 2) == 0) {
            v54 = v63;
            return 1;
        }
    continue_1433a9b20:
        v65 = v53->f0x44_32;
        v56 = v56 + 1;
    } while (v56 < v65);
    if (v65 != 0) {
        return 0;
    }
    v54 = v65;
    return 1;
}

int32_t sub_1433a9b50(struct s_1433a9b50_0 *a1, uint32_t a2, struct s_1433a9b50_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v14, v19, v23, v25, v37, v38, v39, v43, v44, v47, v62, v82, v88, v89, v90;
    struct s_1433a9b50_32 *v2;
    void *v5, *v11, *v15, *v16, *v22, *v24, *v26, *v48, *v50, *v56, *v57, *v65, *v67, *v73, *v74, *v77;
    uint64_t v6, v9, v13, v17, v20, v21, v27, v29, v30, v31, v33, v34, v40, v42, v45, v49, v51, v53, v54,
        v55, v58, v59, v63, v66, v68, v70, v71, v72, v75, v76, v78, v79, v80, v81, v84, v93, v94;
    struct s_1433a9b50_33 *v7;
    struct s_1433a9b50_34 *v8;
    uint16_t v10, v28, v52, v69;
    struct s_1433a9b50_35 *v12;
    struct s_1400746e0_0 *v18;
    v256_t v32, v41, v60;
    struct s_142d92c70_0 *v35;
    struct s_1433a9b50_36 *v36;
    uint128_t v46, v61, v64;
    struct s_1433a9b50_39 *v83;
    uint8_t v85;
    struct s_1407e3090_0 *v86;
    struct s_1433a9b50_38 *v87;
    float v91;
    struct s_1433a9b50_40 *v92;
    uint32_t local_2ac;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_290[40];
    uint32_t local_268;
    uint8_t local_264[30];
    uint8_t local_238[16];
    uint8_t local_228[48];
    uint8_t local_1f8[140];
    uint8_t local_168[140];
    uint8_t local_d4[44];
    uint128_t local_a8;
    uint8_t local_98[24];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a3->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 1)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    local_2ac = a2;
    v7 = ((struct s_1400016d0_33 *)(((char *)(v5)) + v6));
    if ((uint8_t)sub_145044930(*(uint8_t *)(((char *)((void *)v7)) + 48), v7->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1433a9730(a1, local_2ac, a3->f0x68_32, v7) == 0) {
        return 0;
    }
    v8 = (struct s_1433a9b50_34 *)sub_140997150(local_2ac, v7, a4);
    local_2a0 = ((uint64_t)(sub_1450f21c0(v7->f0x9c_32)));
    v9 = class_1462e6510__vf21((struct class_1462e6510 *)v7);
    v10 = a1->f0x18_16;
    v11 = (void *)a1->f0x10_64;
    *(uint64_u *)&local_228[32] = v9;
    v12 = (struct s_1433a9b50_35 *)sub_140456de0(v11, v10, v7);
    local_298 = 0x1ffff0001ffff;
    *(uint32_u *)local_290 = 0;
    local_268 = 0x1ffff;
    *(uint32_u *)&local_264[4] = 0;
    *(uint64_u *)&local_264[12] = 0;
    *(uint32_u *)&local_264[20] = 0xffffff;
    *(uint128_t *)local_238 = 0;
    sub_1451e87f0(((struct s_1401807d0_0 *)(local_228)));
    *(uint64_u *)&local_228[16] = 0;
    *(uint32_u *)&local_228[24] = 0;
    if ((uint64_t)v8 + 48 == (uint64_t)local_238) {
        v13 = 0;
    } else {
        *(uint32_u *)&local_238[4] = 0;
        v14 = v8->f0x34_32;
        if (__builtin_expect(!!(v14 == 0), 0)) {
            v13 = 0;
        } else {
            v15 = (void *)v8->f0x38_64;
            v16 = *(ptr_u *)&local_238[8];
            v13 = (uint64_t)v14 << 2;
            if (*(uint32_u *)local_238 < v14) {
                if (v16 != NULL) {
                    sub_144d9c130(((uint64_t)(v16)));
                }
                *(uint64_u *)&local_238[8] = 0;
                *(uint32_u *)local_238 = 0;
                v16 = (void *)sub_144d9c140(4, v13);
                *(ptr_u *)&local_238[8] = v16;
                if (v16 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)local_238 = v14;
            }
            memcpy(v16, v15, v13);
            *(uint32_u *)&local_238[4] = v14;
        }
    }
    v17 = a3->f0x0_64;
    v18 = ((struct class_146699e40 *)(*(ptr_u *)&local_228[32]));
    local_2a8 = (uint64_t)v7;
    local_298 = v17;
    local_268 = a3->f0xc_32;
    v19 = local_2ac;
    *(uint128_t *)&local_290[24] = *(uint128_t *)(((char *)((void *)a3)) + 48);
    *(uint128_t *)&local_290[8] = *(uint128_t *)(((char *)((void *)a3)) + 64);
    *(uint32_u *)local_264 = v19;
    if (v8->f0x44_32 != 0) {
        *(ptr_u *)&local_228[40] = v12;
        *(v256_u *)&local_d4[12] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
        v20 = 0;
        do {
            v21 = v20 << 2;
            if ((uint8_t)sub_1400746e0(v18, *(uint32_u *)(v8->f0x48_64 + v21), local_1f8) == 0) goto continue_b35;
            v22 = (void *)v8->f0x48_64;
            if (v12 != NULL) {
                v23 = v12->f0xc_32;
                if (v23 != 0) {
                    v24 = (void *)v12->f0x10_64;
                    v25 = *(uint32_u *)(((char *)(v22)) + v21);
                    v26 = v24;
                    v27 = (uint64_t)v23 << 2;
                    while (*(uint32_u *)v26 != v25) {
                        if (v27 == 4) goto L_b26;
                        v26 = ((char *)(v26)) + 4;
                        v27 = v27 - 4;
                    }
                    if ((~((uint64_t)v26 - (uint64_t)v24) & 0x3fffffffc) != 0) goto continue_b35;
                }
            }
        L_b26:
            if (v8->f0x74_8 == 0) {
                sub_1433aa720(a1, v7, *(uint32_u *)(((char *)(v22)) + v21), local_2ac);
                v22 = (void *)v8->f0x48_64;
            }
            sub_14016a100(((struct s_14016a100_0 *)(local_168)), v7, *(uint32_u *)(((char *)(v22)) + v21));
            v28 = *(uint16_u *)&local_228[24];
            v13 = *(uint64_u *)&local_228[16];
            if (v28 != *(uint16_u *)&local_228[26]) {
                v29 = v28;
                v30 = v13;
            } else {
                v31 = (uint64_t)v28 << 3;
                v30 = sub_144d9c140(8, v31 + 128);
                memcpy(((void *)(v30)), ((void *)(v13)), v31);
                if (v30 != 0) {
                    *(uint64_u *)(v30 + v31) = 0xffffffff00000000;
                }
                v32 = *(v256_u *)&local_d4[12];
                v33 = v30 + v31;
                *(v256_u *)(v33 + 8) = v32;
                *(v256_u *)(v33 + 40) = v32;
                *(v256_u *)(v33 + 72) = v32;
                *(uint128_u *)(v33 + 104) = trunc128_256(v32);
                *(uint64_u *)(v33 + 120) = 0xffffffff00000000;
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    sub_144d9c130(v13);
                }
                *(uint16_u *)&local_228[26] = v28 + 16;
                *(uint64_u *)&local_228[16] = v30;
                v29 = *(uint16_u *)&local_228[24];
                v7 = (struct s_1433a9b50_33 *)local_2a8;
            }
            v34 = *(uint64_u *)local_168;
            *(uint16_u *)&local_228[24] = v29 + 1;
            v35 = (struct s_142d92c70_0 *)local_2a0;
            *(uint64_u *)(v30 + ((uint64_t)(uint16_t)v29 << 3)) = v34;
            sub_142d92c70(v35, *(uint32_u *)(v8->f0x48_64 + v21));
            v12 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_228[40]));
        continue_b35:
            v20 = v20 + 1;
        } while (v20 < v8->f0x44_32);
    }
    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v37 = (uint32_t)(((uint64_t)v7 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_1f8 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
    *(ptr_u *)local_168 = local_1f8;
    *(ptr_u *)&local_168[8] = (void *)sub_1433aa600;
    *(ptr_u *)&local_168[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_168[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_168)));
    v38 = v8->f0x68_32;
    if (v38 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_140329f40(v7, v38) == 0), 1)) {
            if ((uint8_t)sub_145030d80(v7->f0x9c_32) == 0) {
                v39 = 0;
            } else {
                v39 = v8->f0x6c_32;
            }
            *(uint32_u *)local_290 = v39;
            sub_1409956d0(((struct s_14001b020_1 *)(local_168)), v7, v8);
            v40 = *(uint64_u *)local_168;
            *(uint32_u *)&local_228[8] = *(uint32_u *)&local_168[8];
            *(uint64_u *)local_228 = v40;
            if (*(uint32_u *)local_228 != 0) {
                sub_140b47130(local_168, ((struct s_1401807d0_0 *)(local_228)));
                *(uint32_u *)&local_264[4] = *(uint32_u *)local_168;
                v41 = *(v256_u *)local_290;
                v42 = *(uint64_u *)&local_264[8];
                v43 = *(uint32_u *)&local_264[4];
                v44 = *(uint32_u *)&local_238[4];
                *(uint64_u *)local_168 = local_298;
                v45 = *(uint64_u *)&local_290[32];
                *(v256_u *)&local_168[8] = v41;
                v46 = *(uint128_u *)&local_264[14];
                *(uint64_u *)&local_168[40] = v45;
                *(uint32_u *)&local_168[48] = local_268;
                v47 = *(uint32_u *)local_264;
                *(uint64_u *)&local_168[60] = v42;
                *(uint32_u *)&local_168[56] = v43;
                *(uint128_u *)&local_168[66] = v46;
                *(uint32_u *)&local_168[52] = v47;
                *(uint128_t *)&local_168[96] = 0;
                if (v44 != 0) {
                    v48 = *(ptr_u *)&local_238[8];
                    v49 = (uint64_t)v44 << 2;
                    v50 = (void *)sub_144d9c140(4, v49);
                    *(ptr_u *)&local_168[104] = v50;
                    if (v50 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_168[96] = v44;
                    memcpy(v50, v48, v49);
                    *(uint32_u *)&local_168[100] = v44;
                }
                v51 = *(uint64_u *)local_228;
                *(uint32_u *)&local_168[120] = *(uint32_u *)&local_228[8];
                v52 = *(uint16_u *)&local_228[24];
                *(uint64_u *)&local_168[112] = v51;
                *(uint64_u *)&local_168[128] = 0;
                *(uint32_u *)&local_168[136] = 0;
                if (v52 != 0) {
                    v53 = (uint64_t)v52 << 3;
                    *(uint16_u *)&local_168[136] = v52;
                    *(uint16_u *)&local_168[138] = v52;
                    v54 = sub_144d9c140(8, v53);
                    v55 = 0;
                    do {
                        v56 = (void *)(v54 + v55);
                        if (v56 != NULL) {
                            *(uint64_u *)v56 = 0xffffffff00000000;
                        }
                        v55 = v55 + 8;
                    } while (v53 != v55);
                    v57 = *(ptr_u *)&local_228[16];
                    v58 = (uint32_t)v52 << 3;
                    *(uint64_u *)&local_168[128] = v54;
                    v59 = 0;
                    do {
                        *(uint64_u *)(v54 + v59) = *(uint64_u *)(((char *)(v57)) + v59);
                        v59 = v59 + 8;
                    } while (v58 != v59);
                }
                v60 = *(v256_u *)local_290;
                v61 = *(uint128_u *)&local_264[14];
                v62 = *(uint32_u *)&local_238[4];
                *(uint64_u *)local_1f8 = local_298;
                v63 = *(uint64_u *)&local_290[32];
                *(v256_u *)&local_1f8[8] = v60;
                v64 = *(uint128_u *)local_264;
                *(uint64_u *)&local_1f8[40] = v63;
                *(uint32_u *)&local_1f8[48] = local_268;
                *(uint128_u *)&local_1f8[52] = v64;
                *(uint128_u *)&local_1f8[66] = v61;
                *(uint128_t *)&local_1f8[96] = 0;
                if (v62 != 0) {
                    v65 = *(ptr_u *)&local_238[8];
                    v66 = (uint64_t)v62 << 2;
                    v67 = (void *)sub_144d9c140(4, v66);
                    *(ptr_u *)&local_1f8[104] = v67;
                    if (__builtin_expect(!!(v67 == NULL), 1)) {
                        __trap("bp");
                    }
                    *(uint32_u *)&local_1f8[96] = v62;
                    memcpy(v67, v65, v66);
                    *(uint32_u *)&local_1f8[100] = v62;
                }
                v68 = *(uint64_u *)local_228;
                v69 = *(uint16_u *)&local_228[24];
                *(uint32_u *)&local_1f8[120] = *(uint32_u *)&local_228[8];
                *(uint64_u *)&local_1f8[112] = v68;
                *(uint64_u *)&local_1f8[128] = 0;
                *(uint32_u *)&local_1f8[136] = 0;
                if (v69 != 0) {
                    v70 = (uint64_t)v69 << 3;
                    *(uint16_u *)&local_1f8[136] = v69;
                    *(uint16_u *)&local_1f8[138] = v69;
                    v71 = sub_144d9c140(8, v70);
                    v72 = 0;
                    do {
                        v73 = (void *)(v71 + v72);
                        if (v73 != NULL) {
                            *(uint64_u *)v73 = 0xffffffff00000000;
                        }
                        v72 = v72 + 8;
                    } while (v70 != v72);
                    v74 = *(ptr_u *)&local_228[16];
                    v75 = (uint32_t)v69 << 3;
                    *(uint64_u *)&local_1f8[128] = v71;
                    v76 = 0;
                    do {
                        *(uint64_u *)(v71 + v76) = *(uint64_u *)(((char *)(v74)) + v76);
                        v76 = v76 + 8;
                    } while (v75 != v76);
                }
                *(ptr_u *)local_60 = local_1f8;
                *(ptr_u *)&local_60[8] = (void *)sub_1433aa930;
                *(ptr_u *)&local_60[16] = (void *)sub_1433aa9a0;
                *(ptr_u *)&local_60[24] = (void *)sub_1433aab00;
                *(ptr_u *)local_80 = local_168;
                *(ptr_u *)&local_80[8] = (void *)sub_1433aab50;
                *(ptr_u *)&local_80[16] = (void *)sub_1433aa9a0;
                v77 = (void *)local_2a8;
                *(ptr_u *)&local_80[24] = (void *)sub_1433aab00;
                local_a8 = *(uint128_t *)(((char *)(v77)) + 112);
                sub_144dc3790(&local_a8, local_98);
                sub_1407a0e80(((struct s_14001b020_1 *)(local_d4)), ((struct s_1401807d0_0 *)(local_228)), 32, local_98, ((uint64_t)(local_80)), ((uint64_t)(local_60)));
                if (*(uint16_u *)&local_1f8[138] != 0) {
                    v78 = *(uint64_u *)&local_1f8[128];
                    if (v78 != 0) {
                        sub_144d9c130(v78);
                    }
                }
                *(uint32_u *)&local_1f8[100] = 0;
                v79 = *(uint64_u *)&local_1f8[104];
                if (v79 != 0) {
                    sub_144d9c130(v79);
                }
                v7 = (struct s_1433a9b50_33 *)local_2a8;
                if (*(uint16_u *)&local_168[138] != 0) {
                    v80 = *(uint64_u *)&local_168[128];
                    if (v80 != 0) {
                        sub_144d9c130(v80);
                    }
                }
                *(uint32_u *)&local_168[100] = 0;
                v81 = *(uint64_u *)&local_168[104];
                if (v81 == 0) {
                    v13 = (uint64_t)local_60;
                } else {
                    sub_144d9c130(v81);
                    v13 = (uint64_t)local_60;
                }
            }
        }
    }
    v82 = v7->f0x9c_32;
    if ((uint8_t)sub_144fb28c0(v82) == 0) {
        v83 = (struct s_1433a9b50_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v7, 0x20009, 0, 1, 5);
        if (v83 != NULL) {
            v84 = v83->f0x70_64;
            v13 = ((uint64_t)v83 + 31) & 0xfffffffffffffff0;
            if (v84 != 0) {
                ((fn_t)v84)(v13);
            }
            if (v13 != 0) {
                *(uint64_u *)v13 = (uint64_t)local_2ac | 0x800000000;
                *(ptr_u *)(v13 + 8) = v7;
            }
            v83->f0x60_64 = (uint64_t)sub_1433aadb0;
            v83->f0x68_64 = (uint64_t)sub_1408d04c0;
            v83->f0x70_64 = (uint64_t)sub_140004380;
        }
    } else {
        v13 = *(uint64_u *)(((char *)(sub_144dd30d0(v82))) + 8) & 0xfffffffffffffff0;
        v85 = *(uint8_t *)(v13 + 48);
        v86 = (struct s_1407e3090_0 *)sub_1453df200(v85);
        if (v86 != NULL) {
            v87 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v85 << 3))));
            v88 = (uint32_t)((v13 - v87->f0x0_64) / v87->f0x8_32) & 0x1ffff;
            v89 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2));
            v90 = local_2ac;
            *(ptr_u *)local_168 = local_1f8;
            *(uint32_u *)local_1f8 = v90;
            *(ptr_u *)&local_168[8] = (void *)sub_1433aadf0;
            *(uint32_u *)&local_1f8[4] = (((uint32_t)v85 & 0x1f) << 17) | v88 | ((v89 << 5) & 0xffc00000);
            *(ptr_u *)&local_168[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_1f8[8] = 8;
            *(ptr_u *)&local_168[24] = (void *)sub_140004380;
            sub_1407e3090(v86, ((struct s_1400016d0_33 *)(v13)), 0xc8a63dfc, local_168);
        }
    }
    v91 = (float)(int32_t)sub_140e4d270(*(uint32_u *)&g_149e408a0, *(uint32_u *)&g_149e408a4);
    v92 = (struct s_1433a9b50_40 *)local_2a0;
    v92->f0x10_8 = v92->f0x10_8 | 0x40;
    v92->f0x4f0_32 = f32_to_i32_trunc(v91);
    if (*(uint16_u *)&local_228[26] != 0) {
        v93 = *(uint64_u *)&local_228[16];
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
    }
    *(uint32_u *)&local_238[4] = 0;
    v94 = *(uint64_u *)&local_238[8];
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    return (v13 & 0xffffffffffffff00) | 1;
}

void sub_1433aa600(void *a1)
{
    uint32_t v1, v3, v4, v7, v14;
    struct s_1433aa600_32 *v2;
    void *v5, *v6;
    struct s_1433aa600_33 *v8;
    struct s_1433aa600_34 *v9;
    struct s_1433aa600_35 *v10, *v12;
    struct s_1433aa600_36 *v11;
    int16_t v13;
    uint32_t local_2c;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    if (__builtin_expect(!!((uint8_t)sub_145044930(*(uint8_t *)(((char *)(v6)) + 48), v7) != 0), 0)) {
        return;
    }
    v8 = (struct s_1433aa600_33 *)sub_1450f21c0(v7);
    v9 = (struct s_1433aa600_34 *)sub_1450ed6c0(v7);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1433aa600_35 *)v9->f0x18_64;
    if (v10 == NULL) {
        return;
    }
    do {
        v11 = (struct s_1433aa600_36 *)sub_1450ed6c0(v10->f0x9c_32);
        v12 = (struct s_1433aa600_35 *)v11->f0x20_64;
        v13 = v11->f0x148_16;
        if (v13 == -1) goto continue_b14;
        sub_14002cb00(((struct class_146208640 *)(v8->f0x28_64)), &local_2c, (uint32_t)v13);
        v14 = local_2c;
        if (v14 == 0) goto continue_b14;
        if ((uint8_t)sub_142d8cee0(v8, v14) == 0) goto continue_b14;
        if ((v11->f0x151_8 & 4) != 0) {
            sub_141363e10(v10);
        } else {
            sub_14031ebd0(v10, 0);
        }
    continue_b14:
        v10 = v12;
    } while (v10 != NULL);
    return;
}

void sub_1433aa720(struct s_1433aa720_0 *a1, struct s_145302dc0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v7, v10, v11, v12, v13, v16, v18, v23;
    struct s_1433aa720_32 *v4, *v6;
    void *v8, *v19, *v22;
    uint32_t v9, v14, v15, v17, v20, v21;
    uint64_t local_48;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 56;
        local_48 = a4;
        v4 = NULL;
        v5 = 0;
        do {
            v6 = (struct s_1433aa720_32 *)(a1->f0x10_64 + v5);
            v7 = *(uint64_u *)v6;
            if (((uint64_t)v4 | v7) != 0) {
                if (v7 == (uint64_t)a2) {
                    v4 = v6;
                    goto L_b13;
                }
            } else {
                sub_145edba70(v6);
                v4 = v6;
            }
            v5 = v5 + 56;
        } while (v3 != v5);
        if (v4 != NULL) goto L_b13;
        v2 = a1->f0x18_16;
    }
    if ((uint16_t)v2 == a1->f0x1a_16) {
        sub_141e3c480(((struct s_141e3c480_0 *)(((char *)((void *)a1)) + 16)), (uint64_t)(uint16_t)v2 + 16, (uint16_t)v2);
        v2 = a1->f0x18_16;
    }
    a1->f0x18_16 = v2 + 1;
    v4 = (struct s_1433aa720_32 *)((uint64_t)(uint16_t)v2 * 56 + a1->f0x10_64);
L_b13:
    sub_145302dc0(v4, a2);
    v8 = (void *)v4->f0x10_64;
    v9 = v4->f0xc_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 2;
        v11 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v11) == a3) {
                v12 = (uint64_t)v4 + ((uint64_t)(a4 >> 6) << 3) + 40;
                *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)a4 & 0x3f));
                return;
            }
            v11 = v11 + 4;
        } while (v10 != v11);
    }
    if (v9 != v4->f0x8_32) {
        v13 = v9;
    } else {
        v14 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
        v15 = v4->f0xc_32;
        if (v15 != 0) {
            memcpy(v8, ((void *)(v4->f0x10_64)), (uint64_t)v15 << 2);
        }
        v16 = v4->f0x10_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        v4->f0x10_64 = (uint64_t)v8;
        v4->f0x8_32 = v14;
        v13 = v4->f0xc_32;
    }
    v4->f0xc_32 = (uint32_t)v13 + 1;
    *(uint32_u *)(((char *)(v8)) + (v13 << 2)) = a3;
    v17 = v4->f0x1c_32;
    if (v17 != v4->f0x18_32) {
        v18 = v17;
        v19 = (void *)v4->f0x20_64;
    } else {
        v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
        v21 = v4->f0x1c_32;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v22 = (void *)v4->f0x20_64;
            if (v21 != 1) {
                memcpy(v19, v22, (uint64_t)v21 << 2);
            } else {
                *(uint32_u *)v19 = *(uint32_u *)v22;
            }
        }
        v23 = v4->f0x20_64;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            sub_144d9c130(v23);
        }
        v4->f0x20_64 = (uint64_t)v19;
        v4->f0x18_32 = v20;
        v18 = v4->f0x1c_32;
    }
    v4->f0x1c_32 = v18 + 1;
    *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = 0xffffffff;
    v4->f0x30_64 = 0;
    v12 = (uint64_t)v4 + ((uint64_t)(a4 >> 6) << 3) + 40;
    *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << ((uint8_t)a4 & 0x3f));
    return;
}

void sub_1433aa930(struct s_1433aa930_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1433aa930_32 *v2;
    void *v5;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            sub_141b514e0(((char *)(v5)) + v3 * v2->f0x8_32, ((struct s_141b514e0_1 *)(a1)), ((void *)(a1->f0x80_64)), a1->f0x88_16); return;
        }
    }
    return;
}

void sub_1433aa9a0(struct s_1433aa9a0_0 *a1, struct s_1433aa9a0_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    void *v3, *v5, *v10, *v12;
    uint64_t v4, v7, v8, v9, v13, v14;
    uint16_t v6, v11;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_32 = a2->f0x30_32;
    v1 = *(uint128_u *)(((char *)((void *)a2)) + 52);
    *(uint128_u *)(((char *)((void *)a1)) + 66) = *(uint128_u *)(((char *)((void *)a2)) + 66);
    *(uint128_u *)(((char *)((void *)a1)) + 52) = v1;
    *(uint128_u *)&a1->f0x60_32 = 0;
    v2 = a2->f0x64_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 2;
        v3 = (void *)a2->f0x68_64;
        v5 = (void *)sub_144d9c140(4, v4);
        a1->f0x68_64 = (uint64_t)v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        a1->f0x60_32 = v2;
        memcpy(v5, v3, v4);
        a1->f0x64_32 = v2;
    }
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    v6 = a2->f0x88_16;
    if (v6 == 0) {
        return;
    }
    a1->f0x88_16 = v6;
    a1->f0x8a_16 = v6;
    v7 = (uint32_t)v6 << 3;
    v8 = sub_144d9c140(8, v7);
    v9 = 0;
    do {
        v10 = (void *)(v8 + v9);
        if (v10 != NULL) {
            *(uint64_u *)v10 = 0xffffffff00000000;
        }
        v9 = v9 + 8;
    } while (v7 != v9);
    a1->f0x80_64 = v8;
    v11 = a1->f0x88_16;
    if (v11 != 0) {
        v12 = (void *)a2->f0x80_64;
        v13 = (uint32_t)v11 << 3;
        v14 = 0;
        do {
            *(uint64_u *)(v8 + v14) = *(uint64_u *)(((char *)(v12)) + v14);
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    return;
}

void sub_1433aab00(struct s_1433aab00_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x8a_16 != 0) {
        v1 = a1->f0x80_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    a1->f0x64_32 = 0;
    v2 = a1->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    return;
}

void sub_1433aab50(struct s_1433aab50_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_1433aab50_32 *v2;
    void *v5, *v8, *v11;
    uint64_t v6, v9, v10, v12, v13, v14;
    uint8_t local_1a8[48];
    uint8_t local_178[12];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_120[8];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    *(uint64_u *)local_120 = 64;
    v7 = a1->f0x64_32;
    v8 = ((char *)(v5)) + v6;
    if (v7 == 0) {
        v9 = 0;
    } else {
        v10 = v7 < 64 ? v7 : 64;
        v11 = (void *)a1->f0x68_64;
        v12 = 0;
        do {
            v13 = v12 + 1;
            *(uint32_u *)&local_120[4] = v13;
            v14 = v12 << 2;
            *(uint32_u *)(local_1a8 + v14 + 144) = *(uint32_u *)(((char *)(v11)) + v14);
            v12 = v13;
        } while (v10 != v12);
        v9 = (uint64_t)local_120;
    }
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    *(uint64_u *)local_178 = a1->f0x70_64;
    *(uint32_u *)&local_178[8] = a1->f0x78_32;
    sub_1419e4e60(v8, ((struct s_14001b020_1 *)(local_178)), 1, v9, ((uint64_t)(local_168)), ((uint64_t)(local_148)));
    sub_140c3c670(((struct s_1401807d0_0 *)(((char *)((void *)a1)) + 112)));
    sub_141b514e0(v8, ((struct s_141b514e0_1 *)(a1)), ((void *)(a1->f0x80_64)), a1->f0x88_16);
    return;
}

void sub_1433aac90(uint32_t a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2, *v6;
    uint8_t v3, v4;
    struct s_1407e3090_0 *v5;
    struct s_1441371b0_0 *v7;
    struct s_1433aac90_32 *v8;
    uint32_t v9, v10;
    uint8_t local_54[12];
    uint8_t local_48[32];

    v1 = (void *)(a3 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 48;
    v3 = *(uint8_t *)v2;
    v4 = v3;
    v5 = (struct s_1407e3090_0 *)sub_1453df200(v3);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)a2 & 1) != 0), 0)) {
        v6 = (void *)VCALL(v1, 44)(v1);
        if (v6 != NULL) {
            v7 = (struct s_1441371b0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v6, 44)(v6))), 0xc8a63dfc);
            if (v7 != NULL) {
                sub_1441371b0(v7, a1);
                return;
            }
        }
        if (((uint8_t)a2 & 2) != 0) {
            return;
        }
        v4 = *(uint8_t *)v2;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    *(uint32_u *)local_54 = a1;
    *(ptr_u *)local_48 = local_54;
    *(uint32_u *)&local_54[4] = (((uint32_t)v4 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
    *(uint32_u *)&local_54[8] = a2;
    *(ptr_u *)&local_48[8] = (void *)sub_1433aadf0;
    *(ptr_u *)&local_48[16] = (void *)sub_140ac0700;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1407e3090(v5, ((struct s_1400016d0_33 *)(v1)), 0xc8a63dfc, local_48);
    return;
}

void sub_1433aadb0(struct s_1433aadb0_0 *a1)
{
    struct s_1433aadb0_33 *v1;

    v1 = (struct s_1433aadb0_33 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_1433aac90(a1->f0x0_32, a1->f0x4_32, v1->f0x8_64); return;
}

void sub_1433aadf0(struct s_1433aadf0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_1433aadf0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_1441371b0_0 *v14;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = ((char *)(v7)) + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x8_32;
    if (__builtin_expect(!!((v11 & 6) != 0), 0)) {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    } else {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
        v14 = (struct s_1441371b0_0 *)sub_144dd9c70(((struct class_146629d10 *)(v13)), 0xc8a63dfc);
    } else {
        v14 = (struct s_1441371b0_0 *)sub_1452cd000(v13, 0xc8a63dfc);
    }
    if (v14 != NULL) {
        sub_1441371b0(v14, a1->f0x0_32); return;
    }
    return;
}

void sub_1433aaee0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t v3, v4;

    if (a3 != 0) {
        v1 = (uint64_t)a3 << 2;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(((char *)(a4)) + v2);
            if (sub_143e479e0(0, a2, v3) != 0) {
                v4 = v3;
                *(uint32_u *)a1 = v4;
                return;
            }
            v2 = v2 + 4;
        } while (v1 != v2);
    }
    v4 = 0;
    *(uint32_u *)a1 = v4;
    return;
}

void sub_1433aaf40(void *a1)
{
    uint32_t v1, v3, v4, v8, v15;
    struct s_1433aaf40_32 *v2;
    void *v5, *v6, *v7;
    struct s_1433aaf40_33 *v9;
    struct s_1433aaf40_34 *v10, *v12;
    struct s_1433aaf40_35 *v11;
    int16_t v13;
    struct s_1433aaf40_36 *v14;
    uint32_t local_44;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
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
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    if (__builtin_expect(!!((uint8_t)sub_145044930(*(uint8_t *)(((char *)(v6)) + 48), v8) != 0), 0)) {
        return;
    }
    v9 = (struct s_1433aaf40_33 *)sub_1450ed6c0(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_1433aaf40_34 *)v9->f0x18_64;
    if (v10 == NULL) {
        return;
    }
    do {
        v11 = (struct s_1433aaf40_35 *)sub_1450ed6c0(v10->f0x9c_32);
        v12 = (struct s_1433aaf40_34 *)v11->f0x20_64;
        v13 = v11->f0x148_16;
        if (v13 == -1) goto continue_b14;
        v14 = (struct s_1433aaf40_36 *)sub_1450f21c0(*(uint32_u *)v7);
        sub_14002cb00(((struct class_146208640 *)(v14->f0x28_64)), &local_44, (uint32_t)v13);
        v15 = local_44;
        if (v15 == 0) goto continue_b14;
        if ((uint8_t)sub_142d8cee0(v14, v15) == 0) goto continue_b14;
        if ((v11->f0x151_8 & 4) != 0) {
            sub_141363e10(v10);
        } else {
            sub_14031ebd0(v10, 0);
        }
    continue_b14:
        v10 = v12;
    } while (v10 != NULL);
    return;
}

void sub_1433ab070(void *a1, struct s_1433ab070_1 *a2)
{
    struct s_1433ab070_32 *v1;
    uint32_t v2;

    v1 = (struct s_1433ab070_32 *)a2->f0x20_64;
    if ((uint8_t)sub_144ead9f0(v1->f0x264_32) != 0) {
        v2 = 0;
    } else {
        v2 = (v1->f0x294_8 & 4) == 0 ? (uint32_t)0x6d155a1b : 0x1c2b2213;
    }
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_1433ab0b0(struct s_1433ab0b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_14875a000 != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v1 = a1->f0x9c_32;
        if ((uint8_t)sub_144e71070(v1) != 0) {
            if (__builtin_expect(!!((int32_t)sub_1404cb5d0(v1) > 10000), 0)) {
                return 0;
            }
        }
    }
    v2 = sub_14079dd50(a1);
    return (uint8_t)v2 ^ 1;
}

void sub_1433ab110(struct s_1433ab110_0 *a1, uint16_t a2, void *a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    while (a1->f0x0_64 != (uint64_t)a3) {
        if (v1 == 1) {
            return;
        }
        a1 = ((struct s_1433aa720_32 *)(((char *)((void *)a1)) + 56));
        v1 = v1 - 1;
    }
    sub_145edba70(a1); return;
}

void sub_1433ab130(struct s_1433ab130_0 *a1, struct s_1433ab130_1 *a2)
{
    uint32_t v1, v3, v6, v26;
    struct s_1433ab130_32 *v2;
    struct s_1433ab130_33 *v4;
    struct s_1433ab130_34 *v5;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v27, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45;
    uint64_t v8, v9, v28, v29;
    uint64_t local_70;
    uint8_t local_68[12];
    uint8_t local_58[32];
    uint8_t local_38[32];

    if (a2 == NULL) {
        return;
    }
    sub_141328020(&local_70, a2->f0x9c_32);
    if (local_70 == 0) {
        return;
    }
    sub_1433ab110(((struct s_1433aa720_32 *)(a1->f0x10_64)), a1->f0x18_16, a2);
    sub_142d92d00(((struct s_1400643a0_34 *)(sub_1450f21c0(a2->f0x9c_32))));
    sub_142b84470(a2->f0x9c_32);
    v1 = a2->f0x9c_32;
    v2 = (struct s_1433ab130_32 *)sub_1450a16e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        v4 = (struct s_1433ab130_33 *)sub_143997ea0(((void *)(v2->f0x158_64)), 0);
        *(uint64_u *)local_68 = v4->f0x0_64;
        *(uint32_u *)&local_68[8] = v4->f0x8_32;
        sub_1419e4e60(a2, ((struct s_14001b020_1 *)(local_68)), 2, 0, ((uint64_t)(local_58)), ((uint64_t)(local_38)));
        v3 = a2->f0x9c_32;
    }
    v5 = (struct s_1433ab130_34 *)sub_14528ee90(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x298_32;
    if (v6 != 0) {
        v7 = (void *)v5->f0x2a0_64;
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 80;
        } while (v8 != v9);
    }
    v5->f0x29c_32 = 0;
    v26 = v5->f0x2a8_32;
    if (v26 == 0) {
        v5->f0x2ac_32 = 0;
        sub_140f96b70(a2); return;
    }
    v27 = (void *)v5->f0x2b0_64;
    v28 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 6);
    v29 = 0;
    do {
        v30 = ((char *)(v27)) + v29;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v30)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v30)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v30)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v30)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v30)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v30)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v30)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v30)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v30)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v30)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = ((char *)(v30)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = ((char *)(v30)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = ((char *)(v30)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = ((char *)(v30)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = ((char *)(v30)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v29 = v29 + 80;
    } while (v28 != v29);
    v5->f0x2ac_32 = 0;
    sub_140f96b70(a2); return;
}

int8_t sub_1433ab440(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1433a8b20(a2);
    if ((uint32_t)v1 != 64) {
        v2 = (*(uint64_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)v1 >> 6) << 3) + 40) >> (v1 & 0x3f)) & 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_1433ab470(void)
{
    struct class_146560310 *v1;
    struct class_1461e0360 *v2;

    v1 = ((struct class_146560310 *)(*(ptr_u *)&g_14875a060));
    if (v1 != NULL) {
        v1->vt->vf2_deleting_dtor(v1);
        *(uint64_u *)&g_14875a060 = 0;
    }
    v2 = ((struct class_1461e0360 *)(*(ptr_u *)&g_14875a078));
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        *(uint64_u *)&g_14875a078 = 0;
    }
    return;
}

uint64_t sub_1433ab4c0(void *a1, struct s_1433ab4c0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1433ab4c0_32 *v1, *v8, *v13, *v19, *v26, *v32, *v38, *v44, *v49;
    uint64_t v2, v3, v4, v7, v9, v10, v11, v12, v15, v16, v17, v21, v22, v23, v28, v29, v30, v33, v34,
        v35, v37, v39, v40, v42, v46, v47, v48, v51, v52, v53;
    struct s_1433ab4c0_33 *v5;
    void *v6;
    struct s_1433ab4c0_35 *v14;
    struct s_1433ab4c0_36 *v18, *v24, *v25;
    struct s_1433ab4c0_37 *v20;
    struct s_1433ab4c0_38 *v27;
    struct s_144e6cf90_0 *v31;
    struct s_1433ab4c0_39 *v36;
    struct s_1433ab4c0_41 *v41;
    struct s_1433ab4c0_34 *v43;
    struct s_1433ab4c0_43 *v45;
    struct s_1433ab4c0_44 *v50;
    uint8_t local_2c[6];
    uint8_t local_26[6];

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)(a2->f0x0_64 + 8);
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    if (v3 == 0) {
        *(uint16_u *)&local_2c[4] = 0xffff;
        *(uint32_u *)local_2c = 0xffffffff;
        ((fn_t)v4)(v2, local_2c, 1, 1);
    } else {
        *(uint32_u *)local_2c = 0xffffffff;
        *(uint16_u *)&local_2c[4] = 0xffff;
        ((fn_t)v4)(v3, v2, local_2c, 1, 1);
    }
    v5 = (struct s_1433ab4c0_33 *)a2->f0x0_64;
    v6 = (void *)v5->f0x40_64;
    v7 = sub_144d9db40(v6);
    v8 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if ((uint8_t)v7 == 0) {
        v9 = v5->f0x10_64;
        v10 = v8->f0x0_64;
        v11 = v8->f0x8_64;
        if (v10 == 0) {
            v12 = (uint64_t)local_2c;
            goto L_b9;
        }
    } else {
        v9 = *(uint64_u *)v6;
        v10 = v8->f0x0_64;
        v11 = v8->f0x8_64;
        if (v10 == 0) {
            v12 = (uint64_t)local_26;
            goto L_b9;
        }
    }
    *(uint32_u *)local_2c = 0xffffffff;
    *(uint16_u *)&local_2c[4] = 0xffff;
    ((fn_t)v11)(v10, v9, local_2c, 1, 1);
    goto L_b10;
L_b9:
    *(uint32_u *)v12 = 0xffffffff;
    *(uint16_u *)(v12 + 4) = 0xffff;
    ((fn_t)v11)(v9, v12, 1, 1);
L_b10:
    v13 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v14 = ((struct s_140035f60_2 *)(*(ptr_u *)(a2->f0x8_64 + 56)));
    v15 = v13->f0x0_64;
    v16 = v13->f0x8_64;
    v17 = v14->f0x8_64;
    if (v15 == 0) {
        *(uint32_u *)local_2c = v14->f0x12_32;
        *(uint16_u *)&local_2c[4] = v14->f0x16_16;
        ((fn_t)v16)(v17, local_2c, 1, 0);
    } else {
        *(uint16_u *)&local_2c[4] = v14->f0x16_16;
        *(uint32_u *)local_2c = v14->f0x12_32;
        ((fn_t)v16)(v15, v17, local_2c, 1, 0);
    }
    v18 = (struct s_1433ab4c0_36 *)a2->f0x10_64;
    if (v18 != NULL) {
        v19 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v20 = (struct s_1433ab4c0_37 *)VCALL(v18, 1)(v18);
        v21 = v20->f0x8_64;
        v22 = v19->f0x0_64;
        v23 = v19->f0x8_64;
        if (v22 == 0) {
            *(uint32_u *)local_2c = v20->f0x12_32;
            *(uint16_u *)&local_2c[4] = v20->f0x16_16;
            ((fn_t)v23)(v21, local_2c, 1, 0);
        } else {
            *(uint16_u *)&local_2c[4] = v20->f0x16_16;
            *(uint32_u *)local_2c = v20->f0x12_32;
            ((fn_t)v23)(v22, v21, local_2c, 1, 0);
        }
        v24 = (struct s_1433ab4c0_36 *)a2->f0x10_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 4))(v24)   != 0) {
            v25 = (struct s_1433ab4c0_36 *)a2->f0x10_64;
            if (v25->f0xd0_8 == 1) {
                v26 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                v27 = (struct s_1433ab4c0_38 *)v25->f0x70_64;
                v28 = v27->f0x8_64;
                v29 = v26->f0x0_64;
                v30 = v26->f0x8_64;
                if (v29 == 0) {
                    *(uint32_u *)local_2c = v27->f0x12_32;
                    *(uint16_u *)&local_2c[4] = v27->f0x16_16;
                    ((fn_t)v30)(v28, local_2c, 1, 0);
                } else {
                    *(uint16_u *)&local_2c[4] = v27->f0x16_16;
                    *(uint32_u *)local_2c = v27->f0x12_32;
                    ((fn_t)v30)(v29, v28, local_2c, 1, 0);
                }
                v31 = (struct s_144e6cf90_0 *)v25->f0x68_64;
                v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                v33 = sub_144e6cf90(v31);
                v34 = v32->f0x0_64;
                v35 = v32->f0x8_64;
                v36 = ((struct s_140035f60_2 *)(*(ptr_u *)(((char *)((void *)v31)) + ((uint64_t)(uint32_t)v33 << 3) + 64)));
                v37 = v36->f0x8_64;
                if (v34 == 0) {
                    *(uint32_u *)local_2c = v36->f0x12_32;
                    *(uint16_u *)&local_2c[4] = v36->f0x16_16;
                    ((fn_t)v35)(v37, local_2c, 5, 0);
                } else {
                    *(uint16_u *)&local_2c[4] = v36->f0x16_16;
                    *(uint32_u *)local_2c = v36->f0x12_32;
                    ((fn_t)v35)(v34, v37, local_2c, 5, 0);
                }
            }
        }
    }
    v38 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v39 = v38->f0x0_64;
    v40 = v38->f0x8_64;
    v41 = ((struct s_140035f60_2 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x8_64 + 104) + 24)));
    v42 = v41->f0x8_64;
    if (v39 == 0) {
        *(uint32_u *)local_2c = v41->f0x12_32;
        *(uint16_u *)&local_2c[4] = v41->f0x16_16;
        ((fn_t)v40)(v42, local_2c, 1, 0);
    } else {
        *(uint16_u *)&local_2c[4] = v41->f0x16_16;
        *(uint32_u *)local_2c = v41->f0x12_32;
        ((fn_t)v40)(v39, v42, local_2c, 1, 0);
    }
    v43 = (struct s_1433ab4c0_34 *)a2->f0x8_64;
    if (v43->f0x78_64 == 0) {
        return (uint64_t)v43;
    }
    v44 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v45 = ((struct s_140035f60_2 *)(*(ptr_u *)(v43->f0x80_64 + 40)));
    v46 = v44->f0x0_64;
    v47 = v44->f0x8_64;
    v48 = v45->f0x8_64;
    if (v46 == 0) {
        *(uint32_u *)local_2c = v45->f0x12_32;
        *(uint16_u *)&local_2c[4] = v45->f0x16_16;
        ((fn_t)v47)(v48, local_2c, 1, 0);
    } else {
        *(uint16_u *)&local_2c[4] = v45->f0x16_16;
        *(uint32_u *)local_2c = v45->f0x12_32;
        ((fn_t)v47)(v46, v48, local_2c, 1, 0);
    }
    v49 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v50 = ((struct s_140035f60_2 *)(*(ptr_u *)(a2->f0x8_64 + 144)));
    v51 = v49->f0x0_64;
    v52 = v49->f0x8_64;
    v53 = v50->f0x8_64;
    if (v51 == 0) {
        *(uint32_u *)local_2c = v50->f0x12_32;
        *(uint16_u *)&local_2c[4] = v50->f0x16_16;
        v43 = (struct s_1433ab4c0_34 *)((fn_t)v52)(v53, local_2c, 5, 0);
    } else {
        *(uint16_u *)&local_2c[4] = v50->f0x16_16;
        *(uint32_u *)local_2c = v50->f0x12_32;
        v43 = (struct s_1433ab4c0_34 *)((fn_t)v52)(v51, v53, local_2c, 5, 0);
    }
    return (uint64_t)v43;
}

uint64_t sub_1433ab8e0(struct s_1433ab8e0_0 *a1)
{
    struct s_1433ab8e0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_18[6];
    uint8_t local_10[6];

    sub_144e3ab00(a1, 0, ((uint64_t)(sub_1408cf6c0)));
    v1 = (struct s_1433ab8e0_32 *)sub_1454107f0();
    v2 = v1->f0x8_64;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    if (v3 == 0) {
        *(uint32_u *)local_18 = v1->f0x12_32;
        *(uint16_u *)&local_18[4] = v1->f0x16_16;
        v5 = ((fn_t)v4)(v2, local_18, 1, 1);
    } else {
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        *(uint32_u *)local_10 = v1->f0x12_32;
        v5 = ((fn_t)v4)(v3, v2, local_10, 1, 1);
    }
    return v5;
}

void sub_1433ab960(void)
{
    uint32_t v1;
    void *v2, *v10, *v11, *v12, *v15, *v16, *v17, *v19, *v22, *v23, *v24, *v26, *v29, *v30, *v31;
    uint64_t v3, v5, v13, v18, v20, v25, v27, v32;
    uint8_t v4;
    struct s_1433ab960_35 *v6;
    struct s_1433ab960_36 *v7;
    struct s_145378ae0_1 *v8;
    struct s_1433ab960_39 *v9;
    struct s_1433ab960_40 *v14;
    struct s_1433ab960_41 *v21;
    struct s_1433ab960_42 *v28;
    struct s_1433ab960_43 *v33;
    uint8_t local_14a;
    uint8_t local_149;
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_130[32];
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = *(uint32_u *)&g_14875a06c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14875a070;
    v3 = sub_141f91a20();
    v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v3 == 0) {
        if (v4 == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v4 == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v6 = (struct s_1433ab960_35 *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)v5)));
    local_148 = (uint64_t)v6;
    local_149 = 0;
    local_14a = 1;
    v7 = ((struct s_1433ab960_36 *)(*(ptr_u *)&g_14875a060));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (!((uint8_t)(*(uint8_t *)(v6->f0x8_64 + 0x12295) - 3) < 254)) {
        sub_1408cf630(v8, 0, ((uint64_t)(sub_1408cf6c0)));
    } else {
        sub_145378ae0(((struct s_140066da0_32 *)(v7->f0x10_64)), v8, 0, ((uint64_t)(sub_1408cf6c0)));
        sub_140056e60(v7->f0x10_64, v6, 0, 0, ((uint64_t)(sub_1408cf6c0)));
    }
    *(ptr_u *)local_50 = local_140;
    *(ptr_u *)&local_50[8] = (void *)sub_1433abde0;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    *(ptr_u *)local_140 = &local_148;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_50)), ((uint64_t)(sub_1401167b0)));
    *(ptr_u *)local_140 = &local_148;
    *(ptr_u *)local_70 = local_140;
    *(ptr_u *)&local_70[8] = (void *)sub_1433abe10;
    *(ptr_u *)&local_70[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_70)), ((uint64_t)(sub_1401167b0)));
    v9 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14875a030));
    v10 = (void *)local_148;
    v11 = (void *)v9->f0xc68_64;
    v12 = (void *)v9->f0xc60_64;
    v13 = *(uint8_t *)(v9->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)&g_14875a038 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(v10, 12)(v10, *(uint64_u *)(((char *)(v12)) + (v13 << 3)), v12, v11);
    *(ptr_u *)local_140 = &local_148;
    *(ptr_u *)local_90 = local_140;
    *(ptr_u *)&local_90[8] = (void *)sub_1408cf780;
    *(ptr_u *)&local_90[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_90)), ((uint64_t)(sub_1401167b0)));
    *(ptr_u *)local_140 = &local_148;
    *(ptr_u *)local_b0 = local_140;
    *(ptr_u *)&local_b0[8] = (void *)sub_1433abe20;
    *(ptr_u *)&local_b0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_b0)), ((uint64_t)(sub_1401167b0)));
    v14 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14875a030));
    v15 = (void *)local_148;
    v16 = (void *)v14->f0xc68_64;
    v17 = (void *)v14->f0xc60_64;
    v18 = *(uint8_t *)(v14->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v16)) + ((uint64_t)*(uint8_t *)&g_14875a03b << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(v15, 12)(v15, *(uint64_u *)(((char *)(v17)) + (v18 << 3)), v17, v16);
    *(ptr_u *)local_140 = &local_148;
    *(ptr_u *)local_d0 = local_140;
    *(ptr_u *)&local_d0[8] = (void *)sub_1433abe50;
    *(ptr_u *)&local_d0[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_d0)), ((uint64_t)(sub_1401167b0)));
    v19 = (void *)local_148;
    v20 = ((uint64_t)(sub_1454107f0()));
    VCALL(v19, 62)(v19, v20, 5);
    v21 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14875a030));
    v22 = (void *)local_148;
    v23 = (void *)v21->f0xc68_64;
    v24 = (void *)v21->f0xc60_64;
    v25 = *(uint8_t *)(v21->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)&g_14875a039 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(v22, 12)(v22, *(uint64_u *)(((char *)(v24)) + (v25 << 3)), v24, v23);
    *(ptr_u *)local_f0 = local_140;
    *(ptr_u *)&local_f0[8] = (void *)sub_1433abf10;
    *(ptr_u *)&local_f0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_140 = &local_149;
    *(ptr_u *)&local_140[8] = &local_148;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_f0)), ((uint64_t)(sub_1408d04c0)));
    v26 = (void *)local_148;
    v27 = ((uint64_t)(sub_1454107f0()));
    VCALL(v26, 62)(v26, v27, 5);
    v28 = ((struct s_14005a760_32 *)(*(ptr_u *)&g_14875a030));
    v29 = (void *)local_148;
    v30 = (void *)v28->f0xc68_64;
    v31 = (void *)v28->f0xc60_64;
    v32 = *(uint8_t *)(v28->f0xc70_64 + (uint64_t)((*(uint32_u *)(((char *)(v30)) + ((uint64_t)*(uint8_t *)&g_14875a03a << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(v29, 12)(v29, *(uint64_u *)(((char *)(v31)) + (v32 << 3)), v31, v30);
    *(ptr_u *)local_110 = local_140;
    *(ptr_u *)&local_110[8] = (void *)sub_1433abfe0;
    *(ptr_u *)&local_110[16] = (void *)sub_1408d04c0;
    *(ptr_u *)local_140 = &local_14a;
    *(ptr_u *)&local_140[8] = &local_148;
    *(ptr_u *)&local_110[24] = (void *)sub_140004380;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_110)), ((uint64_t)(sub_1408d04c0)));
    *(ptr_u *)local_140 = &local_148;
    *(ptr_u *)local_130 = local_140;
    *(ptr_u *)&local_130[8] = (void *)sub_1433ac070;
    *(ptr_u *)&local_130[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_130[24] = (void *)sub_140004380;
    sub_1454102c0(v2, v1, ((struct s_140007b80_0 *)(local_130)), ((uint64_t)(sub_1401167b0)));
    v33 = (struct s_1433ab960_43 *)local_148;
    if ((uint8_t)(*(uint8_t *)(v33->f0x8_64 + 0x12295) - 3) <= 253) {
        sub_1406ce2b0(*(uint64_u *)(*(uint64_u *)&g_14875a060 + 24), v33, 0, ((fn_t)(sub_1433ab8e0)));
    }
    return;
}

struct s_1433abde0_16 *sub_1433abde0(void *a1, struct s_1433abde0_1 *a2, uint64_t a3)
{
    struct s_1433abde0_16 *v1;
    void *v2;

    v1 = ((struct s_1403c17f0_35 *)(*(ptr_u *)(a2->f0x8_64 + 104)));
    if (__builtin_expect(!!(v1->f0x20_8 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_u *)a1;
        return ((struct s_1403c17f0_35 *)(VCALL(v2, 62)(v2, v1->f0x18_64, 5)));
    }
    return v1;
}

int32_t sub_1433abe10(void *a1, struct s_1404946f0_1 *a2)
{
    return sub_1404946f0(((void *)(*(uint64_u *)*(uint64_u *)a1)), a2);
}

uint64_t sub_1433abe20(void *a1, struct s_1433abe20_1 *a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    return VCALL(v1, 62)(v1, *(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 104) + 24), 1);
}

void sub_1433abe50(void *a1, struct s_1433abe50_1 *a2)
{
    struct s_1433abe50_33 *v1, *v4, *v7, *v8;
    bool v2;
    uint32_t v3;
    struct s_1433abe50_32 *v5, *v6;

    sub_145410310(((struct s_140031a00_0 *)(*(uint64_u *)*(uint64_u *)a1)), a2);
    v1 = (struct s_1433abe50_33 *)a2->f0x10_64;
    v2 = v1 != NULL;
    if (v1 == NULL) {
        v3 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1433abe50_33 *)a2->f0x10_64;
        if (v4->f0xd0_8 != 1) {
            v3 = 0;
        } else {
            v3 = v4->f0x78_32;
        }
    }
    v5 = ((struct s_140031a00_0 *)(*(ptr_u *)*(uint64_u *)a1));
    VCALL(v5, 16)(v5, v2, v3);
    v6 = ((struct s_140031a00_0 *)(*(ptr_u *)*(uint64_u *)a1));
    VCALL(v6, 44)(v6, (*(uint32_u *)(a2->f0x8_64 + 32) + 1023) >> 10, 1, 1);
    v7 = (struct s_1433abe50_33 *)a2->f0x10_64;
    if (v7 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)   != 0) {
            v8 = (struct s_1433abe50_33 *)a2->f0x10_64;
            if (v8->f0xd0_8 == 1) {
                sub_142bc4b30(v8); return;
            }
        }
    }
    return;
}

uint64_t sub_1433abf10(struct s_1433abf10_0 *a1, struct s_1433abf10_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1433abf10_32 *v2;
    struct s_1433abf10_33 *v3, *v6, *v7, *v8;
    struct s_1433abf10_34 *v4;
    uint64_t v5;

    v1 = a2->f0x20_8;
    if (v1 > *(uint8_t *)a1->f0x0_64) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_1433abf10_32 *)a2->f0x8_64;
    if (v2->f0x78_64 == 0) {
        return (uint64_t)v2;
    }
    sub_145410310(((struct s_140031a00_0 *)(*(uint64_u *)a1->f0x8_64)), a2);
    v3 = ((struct s_140031a00_0 *)(*(ptr_u *)a1->f0x8_64));
    v4 = ((struct s_14002eb40_36 *)(*(ptr_u *)(a2->f0x8_64 + 128)));
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x28_64;
    }
    VCALL(v3, 26)(v3, *(uint16_u *)&g_14875a056, v5);
    v6 = ((struct s_140031a00_0 *)(*(ptr_u *)a1->f0x8_64));
    VCALL(v6, 18)(v6, *(uint16_u *)&g_14875a040, *(uint64_u *)(a2->f0x8_64 + 144));
    v7 = ((struct s_140031a00_0 *)(*(ptr_u *)a1->f0x8_64));
    VCALL(v7, 17)(v7, *(uint32_u *)&g_14abbef4c);
    v8 = ((struct s_140031a00_0 *)(*(ptr_u *)a1->f0x8_64));
    return VCALL(v8, 44)(v8, 1, 1, 1);
}

uint64_t sub_1433abfe0(struct s_1433abfe0_0 *a1, struct s_1433abfe0_1 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    struct s_1433abfe0_32 *v3, *v4;

    v1 = a2->f0x20_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(v1 <= *(uint8_t *)a1->f0x0_64), 0)) {
        sub_145410310(((struct s_140031a00_0 *)(*(uint64_u *)a1->f0x8_64)), a2);
        v3 = ((struct s_140031a00_0 *)(*(ptr_u *)a1->f0x8_64));
        VCALL(v3, 26)(v3, *(uint16_u *)&g_14875a050, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 96) + 16) + 40));
        v4 = ((struct s_140031a00_0 *)(*(ptr_u *)a1->f0x8_64));
        return VCALL(v4, 44)(v4, (*(uint32_u *)(a2->f0x8_64 + 32) + 255) >> 8, 1, 1);
    }
    return v2;
}

uint64_t sub_1433ac070(void *a1, struct s_1433ac070_1 *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140a21bd0)(*(uint64_u *)*(uint64_u *)a1, a2->f0x18_64);
}

void sub_1433ac080(void)
{
    struct s_1433ac080_33 *v1;

    if ((uint8_t)sub_141f91a20() == 0 || *(uint32_u *)&g_14875a06c == 0) {
        return;
    }
    v1 = ((struct s_1433ac080_33 *)(*(ptr_u *)&g_14875a060));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e39d60(((struct s_140066da0_32 *)(v1->f0x18_64)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), 0, ((uint64_t)(sub_1433ab8e0))); return;
}

void sub_1433ac100(uint32_t a1)
{
    if (a1 == 32) {
        sub_1433ac110(); return;
    }
    return;
}

uint64_t sub_1433ac110(void)
{
    struct s_1433ac110_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1433ac110_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145b7d690();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001cf;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 463) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145a55b60(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5);
    }
    return ((uint64_t)(sub_141df5f40()));
}

void sub_1433ac1f0(uint32_t a1)
{
    if (a1 == 8) {
        sub_145b7d690(); return;
    }
    return;
}

void *sub_1433ac200(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149e40750;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e40748;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + v5 * 72);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 72 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

int8_t sub_1433ac270(uint32_t a1, uint32_t a2)
{
    struct s_1433ac270_32 *rax;

    if ((a2 & 0x380000) == 0x180000) {
        rax = (struct s_1433ac270_32 *)sub_140cb9720(a1);
        if (rax == NULL || rax->f0xf0_8 != 1) {
            return 0;
        }
    }
    return 1;
}

void *sub_1433ac2c0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149e40768;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e40760;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 5));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 32 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 5) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

int8_t sub_1433ac330(struct s_1433ac330_0 *a1, struct s_1433ac330_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1433ac330_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7;
    uint64_t local_38;

    v1 = (struct s_1433ac330_32 *)sub_1433ac200(a4);
    if (v1 != NULL) {
        sub_144e523e0(&local_38, a3);
        v2 = local_38;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        local_38 = v3;
        sub_1433ac600(a1, (uint32_t)v3, v1->f0x4_32, ((void *)(v1->f0x8_64)));
        v4 = sub_14038d8d0(((struct class_1463e5de0 *)(a2->f0x20_64)));
        if ((uint32_t)v4 == 0) {
            v5 = 16;
        } else {
            if ((uint32_t)v4 != 1) {
                return a1->f0x4_32 != 0;
            }
            v5 = 32;
        }
        v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        local_38 = v6;
        v7 = ((char *)((void *)v1)) + v5;
        ((void (*)(FD_ANYARGS))sub_1433ac600)(a1, v6, *(uint32_u *)(((char *)(v7)) + 4), *(uint64_u *)(((char *)(v7)) + 8),   &v4);
        return a1->f0x4_32 != 0;
    }
    return 0;
}

void sub_1433ac3f0(void *a1, uint32_t a2)
{
    struct s_1433ac3f0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1433ac3f0_32 *)sub_1450a16e0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x3bc_32;
        if (v2 != 0) {
            v3 = v2;
            *(uint32_u *)a1 = v3;
            return;
        }
    }
    v3 = 0;
    *(uint32_u *)a1 = v3;
    return;
}

int32_t sub_1433ac420(struct s_1433ac330_0 *a1, void *a2, struct s_1433ac330_1 *a3, uint32_t a4, uint32_t a5)
{
    struct s_1433ac420_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint32_t v5;
    uint64_t local_40;

    v1 = (struct s_1433ac420_32 *)sub_1433ac4e0(a5);
    if (v1 != NULL) {
        sub_144e523e0(&local_40, a4);
        v2 = local_40;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        local_40 = v3;
        v4 = sub_1433ac550(v1->f0x4_32, ((void *)(v1->f0x8_64)), (uint32_t)v3 & 0x7fffffff);
        if (v4 != 0) {
            v5 = *(uint32_u *)v4;
            *(uint32_u *)a2 = v5;
            v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            local_40 = v6;
            v7 = sub_1433ac330(a1, a3, (uint32_t)v6 & 0x7fffffff, v5);
            return v7;
        }
    }
    return 0;
}

void *sub_1433ac4e0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149e40780;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e40778;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 24 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + (uint64_t)v1 * 24 && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 8);
    }
    return NULL;
}

uint64_t sub_1433ac550(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_1433ac560(a3, a1, a2);
}

uint64_t sub_1433ac560(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v3, v5, v7;
    float v2, v4, v6, v9;
    void *v8;
    uint64_t local_30;

    if (a2 == 0) {
        a3 = NULL;
    } else {
        v1 = (uint64_t)a2 << 3;
        v2 = 0.0f;
        v3 = 0;
        for (;;) {
            v4 = v2 + *(float_u *)(((char *)(a3)) + v3 + 4);
            v3 = v3 + 8;
            if (v1 != v3) {
                v2 = v4;
            } else {
                break;
            }
        }
        sub_144e523e0(&local_30, a1);
        v5 = local_30;
        v6 = v4 * 1.1920929e-7f * (float)(int32_t)(((uint32_t)(v5 >> 32) + (uint32_t)v5 * 0x5cfaa7) & 0x7fffff);
        v7 = 0;
        for (;;) {
            v8 = ((char *)(a3)) + v7;
            v9 = v6 - *(float_u *)(((char *)(v8)) + 4);
            v6 = v9;
            if (0.0f >= v9) break;
            v7 = v7 + 8;
            if (v1 == v7) {
                return (uint64_t)a3;
            }
        }
        a3 = v8;
    }
    return (uint64_t)a3;
}

void sub_1433ac600(struct s_1433ac600_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v12;
    uint64_t v3, v4, v5, v6, v7, v8;
    struct s_1433ac600_32 *v9;
    void *v10;
    int32_t v11;
    int64_t v13, v14;
    uint64_t local_28;

    sub_144e523e0(&local_28, a2);
    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a3;
    v4 = v1 > v2 ? v1 : v2;
    v5 = (v3 << 3) + (v3 << 4);
    v6 = 0;
    v7 = local_28;
    v8 = v1;
    v9 = ((struct s_14005d3e0_1 *)(((char *)((void *)a1)) + (uint64_t)v1 * 12 + 8));
    do {
        v10 = ((char *)(a4)) + v6;
        v11 = *(uint32_u *)(((char *)(v10)) + 12);
        if (v11 == 0) {
            v12 = 0;
        } else {
            v7 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            v13 = (uint32_t)v7 & 0x7fffffff;
            v14 = v13 / v11;
            if ((int32_t)v14 != v14) __trap("de");
            v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + ((uint64_t)(uint32_t)(v13 % v11) << 2));
        }
        if (v4 == v8) break;
        v8 = v8 + 1;
        a1->f0x4_32 = v8;
        v9->f0x0_64 = 0;
        v6 = v6 + 24;
        v9->f0x4_32 = 0x833288fb;
        v9->f0x8_32 = v12;
        v9->f0x0_32 = *(uint32_u *)v10;
        v9 = ((struct s_14005d3e0_1 *)(((char *)((void *)v9)) + 12));
    } while (v5 != v6);
    return;
}

void sub_1433ac6c0(uint32_t a1)
{
    struct s_1433ac6c0_32 *v1;
    uint32_t v2, v3, v5, v8, v9;
    void *v4, *v7;
    struct s_1433ac6c0_33 *v6;

    if (a1 != 8) {
        if (a1 != 1) {
            return;
        }
        sub_142580090();
        sub_1427b02a0(); return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&g_14875b580 = 0;
    v2 = v1->f0xc_32;
    for (;;) {
        if (v2 == 0) break;
        v3 = v2 - 1;
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) {
            v2 = v3;
            continue;
        }
        v6 = ((struct s_140de03c0_32 *)(*(ptr_u *)(((char *)(v4)) + v5 * v1->f0x8_32 + 40)));
        if (v6 == NULL) {
            v2 = v3;
            continue;
        }
        if (v6->f0x5a8_32 == 0) {
            v2 = v3;
            continue;
        }
        v7 = ((char *)((void *)v6)) + 752;
        v8 = 0;
        do {
            sub_14557a650(((struct s_1400065c0_32 *)(v7)), v8);
            v9 = v8 + 1;
            v8 = v9;
        } while (v8 < v6->f0x5a8_32);
        v2 = v3;
    }
    sub_1423ca960(1);
    sub_1427bff90();
    sub_1427c4750();
    sub_1427a3fa0();
    sub_143e45550(); return;
}
