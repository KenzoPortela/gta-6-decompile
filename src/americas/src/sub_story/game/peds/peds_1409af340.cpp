#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7910.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/task/ai_1402ec340.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403ade50.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_1409b1440.h"
#include "americas/src/sub_story/game/peds/peds_1409b1ba0.h"
#include "americas/src/sub_story/game/network/network_1409ff370.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/task/ai_141abe5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/peds/peds_141fdb470.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/network/network_1420a8bb0.h"
#include "americas/src/sub_story/game/task/ai_1423688a0.h"
#include "americas/src/sub_story/game/task/ai_142368a60.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/audio/audio_14246b8d0.h"
#include "americas/src/sub_story/game/audio/audio_14246bd50.h"
#include "americas/src/sub_story/game/audio/audio_14246bec0.h"
#include "americas/src/sub_story/game/audio/audio_14246bfd0.h"
#include "americas/src/sub_story/game/audio/audio_14246c010.h"
#include "americas/src/sub_story/game/system/system_14246c480.h"
#include "americas/src/sub_story/game/system/system_14246c660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710880.h"
#include "americas/src/sub_story/game/peds/peds_142d5c3c0.h"
#include "americas/src/sub_story/game/peds/peds_142dbec60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/peds/peds_143013bf0.h"
#include "americas/src/sub_story/game/peds/peds_143016de0.h"
#include "americas/src/sub_story/game/peds/peds_1430180a0.h"
#include "americas/src/sub_story/game/peds/peds_1430196b0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/network/network_14512aa90.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145438460.h"
#include "americas/src/sub_story/game/task/ai_1454384f0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/task/ai_1454387e0.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e3a80.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/task/ai_145d27550.h"

void sub_1409af340(struct s_1409af380_0 *a1)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1409af380(a1); return;
        }
    }
    return;
}

void sub_1409af380(struct s_1409af380_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x8_64;
    v2 = sub_1409af480();
    if ((int32_t)v2 < (int32_t)a1->f0x5f28_32) {
        v3 = sub_1409af480();
        sub_145828eb0(a1, (uint32_t)v3, 0);
    }
    sub_1409aff20(a1);
    sub_1409b0230(a1);
    if (__builtin_expect(!!(!(((a1->f0xcc64_8 & 8) == 0) ^ (((uint32_t)a1->f0x10_16 & 0x1840) != 0))), 0)) {
        sub_1409b1440(a1, 0);
        a1->f0xcc64_8 = (a1->f0xcc64_8 & 0xf7) | (((a1->f0x10_32 & 0x1840) != 0) << 3);
    }
    sub_1454384f0(a1);
    sub_1409b05b0(a1);
    sub_1409af9a0(a1);
    v4 = (void *)(v1 & 0xfffffffffffffff0);
    sub_1409af540(((struct s_1409af540_0 *)(a1)));
    sub_1409af490(a1->f0x8_64, a1->f0x5dcc_32);
    sub_1409afb50(((struct s_1409afb50_0 *)(((char *)((void *)a1)) + 0x5580)), ((struct s_1400016d0_33 *)(v4)));
    sub_1409b0950(((struct s_1402ec340_0 *)(((char *)((void *)a1)) + 0x5500)), ((struct s_1400016d0_33 *)(v4)));
    sub_1409af4b0(a1);
    sub_1409af680(a1); return;
}

int32_t sub_1409af480(void)
{
    return *(uint32_u *)&g_14a0206c8;
}

void sub_1409af490(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((a2 & 7) == 1), 0)) {
        sub_14461d9b0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156), 0); return;
    }
    return;
}

void sub_1409af4b0(struct s_1409af4b0_0 *a1)
{
    uint32_t local_c;

    sub_1409af850(a1);
    if ((uint8_t)sub_1409af750(a1) != 0) {
        sub_1409b1ba0(a1, 1);
        sub_1456e3f90(a1);
        sub_1456e3a40(((struct s_142dc1980_0 *)(a1)));
    }
    if ((uint8_t)sub_1409b0d70(a1) != 0) {
        sub_142368a60(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    }
    local_c = 0;
    if ((uint8_t)sub_1409af5d0(a1, &local_c) != 0) {
        sub_14156dcf0(((struct s_140a4e4b0_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_c, 0, 0, 0);
    }
    return;
}

void sub_1409af540(struct s_1409af540_0 *a1)
{
    uint32_t v1, v5;
    struct s_1409af540_32 *v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t local_2c;

    sub_140019da0(a1->f0xcc00_32, &local_2c);
    v1 = *(uint32_u *)sub_140081740(a1, local_2c);
    v2 = (struct s_1409af540_32 *)sub_1452fb8a0(v1, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0xacc0_32;
    } else {
        v3 = 0;
    }
    v4 = sub_144dc06c0(a1->f0x56e0_32);
    if (__builtin_expect(!!((uint32_t)v4 >= *(uint32_u *)&g_149e4479c), 0)) {
        v5 = a1->f0x5f2c_32;
        a1->f0x56e0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x56e8_32 = (uint32_t)sub_1409b1350(v5, v3);
    }
    return;
}

int32_t sub_1409af5d0(struct s_1409af5d0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1451ad1b0_0 *v2;
    struct s_1409af5d0_32 *v3;
    uint32_t local_24;

    if (__builtin_expect(!!((int32_t)a1->f0x5f84_32 > 2 || a1->f0x5ddc_8 != 1), 1)) {
        return 0;
    }
    sub_140019da0(a1->f0xcc00_32, &local_24);
    v1 = *(uint32_u *)sub_140081740(a1, local_24);
    v2 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v1, 0);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451ad1b0(v2) != 0) {
        v3 = (struct s_1409af5d0_32 *)sub_144dd7510(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL) {
            if ((uint8_t)sub_141bab4e0(v3->f0x9c_32, *(uint32_u *)&g_14a950660) == 0) {
                *(uint32_u *)a2 = 3;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1409af680(struct s_1409af680_0 *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_1409af680_33 *v3;
    struct s_1409af680_34 *v6;
    struct s_1409af680_35 *v7;
    uint32_t local_14;

    sub_140019da0(a1->f0xcc00_32, &local_14);
    v1 = ((uint64_t)(((char *)(sub_140081740(a1, local_14))) + 8));
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        return;
    }
    v3 = ((struct s_1409af680_33 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    if (v3->f0x0_64 == 0 || a1->f0x5f8c_32 != 0) {
        return;
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v5 != 0) {
        v6 = (struct s_1409af680_34 *)sub_144da6540(*(uint32_u *)(v5 + 156));
        if (v6 != NULL) {
            v7 = (struct s_1409af680_35 *)v6->f0x1078_64;
            if (v7 != NULL && v7->f0x1c0_32 != 0) {
                return;
            }
        }
    }
    *(uint32_u *)v1 = 0x1ffff;
    return;
}

int32_t sub_1409af750(struct s_1409af750_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1409af750_32 *v3;
    struct s_1409af750_33 *v5;
    struct s_1409af750_34 *v6;
    struct s_1409af750_35 *v7;
    struct s_1409af750_36 *v8;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x5f84_32 == 0), 0)) {
        return 0;
    }
    sub_140019da0(a1->f0xcc00_32, &local_1c);
    v1 = *(uint32_u *)sub_140081740(a1, local_1c);
    if (sub_1452fb8a0(v1, 0) != 0) {
        return 0;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = NULL;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x5f8c_32 == 0);
    }
    v4 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_144e238f0(v4) == 0) {
        return 0;
    }
    v5 = (struct s_1409af750_33 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_1409af750_34 *)v5->f0x1078_64;
        if (v6 != NULL && v6->f0x1c0_32 != 0) {
            return 0;
        }
    }
    v7 = (struct s_1409af750_35 *)sub_144efb270(v4);
    if (v7 == NULL) {
        v3 = (struct s_1409af750_32 *)(uint64_t)v4;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x5f8c_32 == 0);
    }
    v3 = (struct s_1409af750_32 *)sub_144efb2c0(v7->f0x13c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v3 = (struct s_1409af750_32 *)(uint64_t)v4;
    } else {
        if ((uint8_t)sub_140083270(v3->f0x18c_32) != 0) {
            return 0;
        }
        v8 = (struct s_1409af750_36 *)sub_1408e7d50(v3->f0x184_32);
        if (v8 != NULL && (int32_t)v8->f0x204_32 > 0) {
            return 0;
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a1->f0x5f8c_32 == 0);
}

void sub_1409af850(struct s_1409af850_0 *a1)
{
    uint32_t v1, v3, v8, v10, v11, v12, v14, v17, v18;
    uint64_t v2, v7, v9;
    int32_t v4;
    struct s_1409af850_32 *v5;
    uint64_t v6, v19;
    void *v13;
    struct s_1409af850_33 *v15;
    struct s_1409af850_34 *v16;
    uint32_t local_3c;

    sub_140019da0(a1->f0xcc00_32, &local_3c);
    v1 = *(uint32_u *)sub_140081740(a1, local_3c);
    v2 = ((uint64_t)(sub_1452fb8a0(v1, 0)));
    v3 = a1->f0x5f8c_32;
    v4 = v3 - 1;
    if (__builtin_expect(!!(v4 <= -1), 1)) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = (uint32_t)v4;
    v7 = v3;
    v8 = v3;
    for (;;) {
        v9 = (uint64_t)a1 + (v6 << 2) + 0x5f90;
        v10 = *(uint32_u *)v9;
        if (v10 != 0x1ffff) {
            v11 = v10 & 0x1ffff;
            v12 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v5->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v13 = (void *)v5->f0x0_64;
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)(((char *)(v13)) + v11 * v5->f0x8_32 + 156);
                        if ((uint8_t)sub_144e23920(v14) == 0) {
                            if ((uint8_t)sub_144db7b40(v14) == 0) {
                                if (v2 == 0) goto L_b16;
                                v15 = (struct s_1409af850_33 *)sub_144ef6310(v14);
                                if (v15 == NULL) goto L_b16;
                                v16 = (struct s_1409af850_34 *)sub_144fce000(v15->f0x14_32);
                                if (v16 == NULL) goto L_b16;
                                v17 = v16->f0x88_32;
                                if (*(uint32_u *)(((char *)(sub_144fcdfb0(v17))) + 0x2b58) != 1) goto L_b16;
                                if (((uint64_t)(sub_144fcdfb0(v17))) != v2) goto L_b16;
                            }
                        }
                    }
                }
            }
        }
        v18 = v7 - 1;
        if (__builtin_expect(!!(v8 != (uint32_t)v7), 0)) {
            *(uint32_u *)v9 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v18 << 2) + 0x5f90);
        }
        a1->f0x5f8c_32 = v18;
        v7 = v18;
    L_b16:
        v19 = v6 - 1;
        v8 = v8 - 1;
        if (v6 < 1) break;
        v6 = v19;
    }
    return;
}

void sub_1409af9a0(struct s_1409af9a0_0 *a1)
{
    void *v1, *v9, *v11;
    struct s_1409af9a0_32 *v2;
    struct s_1409af9a0_33 *v3;
    uint64_t v4, v6, v7, v10, v12;
    uint32_t v5;
    uint8_t v8;
    uint32_t local_29c;
    uint8_t local_298[16];
    uint8_t local_288[80];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_140019da0(a1->f0xcc00_32, &local_29c);
    v2 = (struct s_1409af9a0_32 *)sub_140081740(a1, local_29c);
    v3 = (struct s_1409af9a0_33 *)sub_1452fb8a0(v2->f0x0_32, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144fd53c0();
    v5 = v2->f0x1b4_32;
    if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v4) > 0x240c83ff) {
        return;
    }
    v6 = sub_144fd53c0();
    v7 = sub_144dc06d0(v5, (uint32_t)v6);
    v8 = v2->f0x196_8;
    if (__builtin_expect(!!((v8 & 0x40) != 0), 0)) {
        if ((((uint32_t)v7 < 0x3a99) | (v8 < 0)) == 0) {
            v7 = (uint32_t)v7;
            v9 = (void *)sub_145d27550(((struct s_140031a00_38 *)(sub_14550f150(a1, 0))), 1, 1);
            if (v9 != NULL) {
                v10 = sub_1410a9b10(((struct s_1400016d0_33 *)(v1)));
                VCALL(v9, 4)(v9, local_298);
                sub_14246bec0(((struct class_1466e56c0 *)(local_288)), (uint32_t)v10, local_298);
                *(uint32_u *)&local_288[76] = 1500;
                if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_288))) != 0) {
                    v2->f0x196_8 = v2->f0x196_8 | 0x80;
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
                    return;
                }
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
            }
        }
    }
    if (__builtin_expect(!!((v2->f0x196_8 & 0x20) == 0 && v2->f0xde_8 == 1 && (uint32_t)v7 >= 0x15f91 && v3->f0xb22c_32 == 3), 1)) {
        v11 = ((char *)((void *)v2)) + 128;
        v12 = sub_1410a9b10(((struct s_1400016d0_33 *)(v1)));
        sub_14246c480(((struct class_1466e56c0 *)(local_288)), (uint32_t)v12, ((struct s_1400016d0_33 *)(v1)), ((struct s_141dd2480_2 *)(v11)));
        *(uint32_u *)&local_288[76] = 1500;
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_288))) != 0) {
            v2->f0x196_8 = v2->f0x196_8 | 0x20;
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
    }
    return;
}

void sub_1409afb50(struct s_1409afb50_0 *a1, struct s_1409afb50_1 *a2)
{
    struct s_1409afb50_34 *v1;
    uint128_t v2, v3, v4, v5, v7, v12, v13, v14;
    float v6;
    uint64_t v8, v10;
    uint32_t v9;
    uint8_t v11;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_1409afdb0(a2) != 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_6c = 2 - (uint32_t)(*(uint32_u *)&g_14ab5cdd0 - 5 < 16);
        v1 = (struct s_1409afb50_34 *)sub_1409afd30(a2->f0x9c_32);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_68);
        v2 = local_68;
        local_58 = v2;
        if (__builtin_expect(!!(sub_145438460(&local_58, ((uint64_t)(&local_6c))) != 0), 0)) {
            v3 = *(uint128_t *)a1;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0), 0)) {
                v4 = v_fsub32x4(v2, v3);
                v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v6 = v1->f0x8_f32;
                v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= v6 * v6)), 1)) {
                    v8 = a1->f0x14_32;
                    goto L_b8;
                }
                a1->f0x10_32 = 0;
            }
            *(uint128_t *)a1 = local_68;
            v9 = *(uint32_u *)&g_14abbef40;
            a1->f0x14_32 = v9;
            v8 = v9;
        L_b8:
            v10 = sub_144dc06c0(v8);
            if ((uint32_t)v10 < (uint32_t)f32_to_i64_trunc(v1->f0x4_f32 * 1000.0f)) {
                v11 = a2->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v11, a2->f0x9c_32, &local_70) == 0) {
                    v12 = 0;
                } else {
                    v12 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v11 << 3)) + 8) + ((uint64_t)local_70 << 4));
                }
                v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if (!(0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
                    return;
                }
            }
            a1->f0x10_f32 = a1->f0x10_f32 + *(float_u *)&g_14abbef4c;
            return;
        }
    }
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    return;
}

void *sub_1409afd30(uint32_t a1)
{
    struct s_1409afd30_32 *v1;
    uint64_t v2;

    v1 = (struct s_1409afd30_32 *)sub_144f68b80(a1);
    if (v1 != NULL) {
        v2 = sub_1409afd70(v1->f0x5600_32, v1->f0x5608_64);
        if (v2 != 0) {
            return (void *)(v2 + 64);
        }
    }
    return (void *)&g_1498f7fe8;
}

uint64_t sub_1409afd70(uint32_t a1, uint64_t a2)
{
    struct s_1409afd70_32 *v1;

    if (a2 == 0) {
        v1 = (struct s_1409afd70_32 *)sub_140655950(a1);
        if (v1 != NULL) {
            return ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 49)));
        }
        a2 = 0;
    }
    return a2;
}

int32_t sub_1409afdb0(struct s_1409afdb0_0 *a1)
{
    struct s_1409afdb0_32 *v1;
    struct s_1409afdb0_33 *v2;
    struct s_1409afdb0_34 *v3;
    struct s_1409afdb0_35 *v4;
    int32_t v5;
    uint64_t v6;

    v1 = (struct s_1409afdb0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1409afdb0_33 *)v1->f0x1080_64;
        if (v2 != NULL && v2->f0xc4_32 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141202740(a1, 0) != 0), 0)) {
        return 0;
    }
    v3 = (struct s_1409afdb0_34 *)sub_144f68b80(a1->f0x9c_32);
    if (v3 != NULL) {
        if ((int32_t)v3->f0xcc84_32 > 0) {
            return 0;
        }
        if ((uint8_t)sub_1403ade50(0) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1430180a0(((char *)((void *)v3)) + 3952, 0x6629d2f4, 0) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140521bf0(((struct s_140521bf0_0 *)(*(uint64_u *)&g_14ab739c0)), a1) != 0) {
        return 0;
    }
    v4 = (struct s_1409afdb0_35 *)sub_144da10f0(a1->f0x9c_32);
    if (v4 == NULL || (v4->f0x3c4_8 & 4) == 0) {
        return 1;
    }
    v5 = v4->f0x3b8_32;
    if (v5 < 1) {
        return 1;
    }
    v6 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0x1620000) break;
        v6 = v6 + 1;
        if ((uint64_t)v5 == v6) {
            return 1;
        }
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 354) != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_1409afec0(uint32_t a1)
{
    return sub_1454387b0(a1);
}

int32_t sub_1409afed0(struct s_1409afed0_0 *a1)
{
    uint32_t v1;
    struct s_1409afed0_32 *v2;
    struct s_1409afed0_33 *v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1409afed0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1409afed0_33 *)v2->f0x1080_64;
        if (v3 != NULL && v3->f0xc4_32 != 0) {
            return 0;
        }
    }
    return sub_144fd55e0(v1);
}

void sub_1409aff20(void *a1)
{
    void *v1, *v18;
    uint64_t v2, v3, v4, v5, v13, v14, v15, v17, v22;
    struct s_1409aff20_34 *v6;
    uint8_t v7, v9, v11, v12;
    uint32_t v8, v21;
    struct s_141acfbc0_0 *v10;
    struct s_1409aff20_35 *v16;
    struct s_1402425d0_0 *v19;
    uint32_t v20;
    uint8_t local_178[40];
    uint8_t local_150[12];
    uint8_t local_140[24];
    uint8_t local_128[32];
    uint8_t local_108[2];

    *(ptr_u *)&local_140[8] = a1;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_140[16] = ((char *)(a1)) + 0x56f0;
    v2 = *(uint64_u *)v1 + 5120;
    v3 = 0;
    do {
        v4 = *(uint64_u *)&local_140[16] + v3 * 480;
        v5 = ((uint64_t)(sub_1452fb8a0(*(uint32_u *)v4, 0)));
        v6 = ((struct s_1402eb170_32 *)(*(ptr_u *)&local_140[8]));
        v7 = v5 == 0;
        v8 = v6->f0x5f2c_32;
        v9 = (*(uint8_t *)(v4 + 476) & 2) == 0;
        v10 = (struct s_141acfbc0_0 *)sub_141abe5e0(v6, (uint32_t)v3);
        *(uint16_u *)local_108 = 24;
        sub_143020cc0(v10, ((struct s_140031a00_38 *)(local_108)));
        v11 = *(uint8_t *)&local_108[1];
        if (v11 == 0) goto continue_b32;
        v12 = v7 & v9;
        v13 = (uint32_t)v11 << 3;
        *(uint8_t *)&local_178[39] = (v8 < 1) | v7;
        v14 = 0;
        do {
            v15 = *(uint64_u *)(local_178 + v14 + 120);
            v16 = (struct s_1409aff20_35 *)sub_141acfbc0(v10, v15);
            if (v16 == NULL) goto continue_b31;
            if (__builtin_expect(!!((v16->f0xe2_8 & 4) == 0), 1)) {
                if (*(uint8_t *)&local_178[39] != 0) {
                    v17 = sub_144fd53c0();
                    if ((uint8_t)sub_144f98300(v16->f0x174_32, (uint32_t)v17) != 0) goto L_b7;
                }
                *(uint64_u *)local_150 = *(uint64_u *)&local_140[8];
                *(uint32_u *)&local_150[8] = v3;
                *(uint64_u *)local_140 = v15;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v18 = *(ptr_u *)v2;
                if (v18 == NULL) {
                    sub_14582c960(((struct s_1400ea470_0 *)(*(uint64_u *)local_150)), *(uint32_u *)&local_150[8], local_140);
                    goto continue_b31;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)v2;
                }
                v19 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v18)) + 32)));
                if (__builtin_expect(!!(v19 != NULL), 0)) {
                    v20 = 4;
                } else {
                    v21 = *(uint32_u *)&g_14ab56e50;
                    if (v21 == -1) {
                        sub_14582c960(((struct s_1400ea470_0 *)(*(uint64_u *)local_150)), *(uint32_u *)&local_150[8], local_140);
                        goto continue_b31;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v18 = *(ptr_u *)v2;
                    }
                    v19 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v18)) + ((int64_t)v21 << 3))));
                    if (v19 == NULL) {
                        sub_14582c960(((struct s_1400ea470_0 *)(*(uint64_u *)local_150)), *(uint32_u *)&local_150[8], local_140);
                        goto continue_b31;
                    }
                    v20 = v21;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (int32_t)v20 + 5136) & 1) != 0) {
                    sub_14582c960(((struct s_1400ea470_0 *)(*(uint64_u *)local_150)), *(uint32_u *)&local_150[8], local_140);
                    goto continue_b31;
                }
                *(ptr_u *)&local_128[8] = (void *)sub_142dc1030;
                *(ptr_u *)local_128 = local_150;
                *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                *(ptr_u *)&local_128[16] = (void *)sub_141b7b630;
                sub_1402425d0(v19, ((struct s_1400548c0_2 *)(local_128)));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22 = *(uint64_u *)(*(uint64_u *)v2 + 256);
                if (v22 == 0) goto continue_b31;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v22 = *(uint64_u *)(*(uint64_u *)v2 + 256);
                }
                ((fn_t)v22)(v20);
                goto continue_b31;
            }
        L_b7:
            if (v12 == 0) goto continue_b31;
            if (__builtin_expect(!!((uint8_t)sub_143013ef0(((struct s_140183fc0_32 *)(v16->f0x150_64)), v16->f0x174_32) != 0 || v16->f0x158_16 == 0), 0)) {
                sub_143020f00(v10, v15);
            }
        continue_b31:
            v14 = v14 + 8;
        } while (v13 != v14);
    continue_b32:
        v3 = v3 + 1;
    } while (v3 != 3);
    return;
}

void sub_1409b0230(struct s_1409b0230_0 *a1)
{
    uint64_t r12;
    void *v1;
    uint64_t v2, v5, v9, v10, v11, v12, v17, v20, v22, v23, v26, v27, v28;
    struct s_1409b0230_32 *v3;
    uint8_t v4, v16, v19, v29, v30;
    uint32_t v6, v7, v8, v14, v15, v18, v21, v25, v31;
    struct s_1409b0230_33 *v13;
    struct s_1409b0230_34 *v24;
    struct s_1451ad1b0_0 *v32;
    uint8_t local_80[16];
    uint32_t local_6c;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = 0;
    v3 = ((struct s_1409b0230_32 *)(((char *)((void *)a1)) + 0x56f0));
    v4 = 0;
    do {
        v5 = sub_1400ea470(a1, (uint32_t)v2);
        if (sub_1452fb8a0(v3->f0x0_32, 0) == 0) {
            if ((uint8_t)v5 != 0) {
                if ((uint8_t)sub_1409ff370(v3) != 0) {
                    v6 = (uint32_t)((uint32_t)(v2 - 1) < 2) << 1;
                    sub_143020d50(((struct s_140031a00_38 *)(sub_14550f150(a1, (uint32_t)v2))), &local_6c, v6);
                    v7 = local_6c;
                    if ((v7 | (uint32_t)v2) != 0) {
                        v8 = v7;
                    } else {
                        sub_140019da0(a1->f0xcc00_32, local_68);
                        v8 = *(uint32_u *)local_68;
                    }
                    if (v8 == 0) goto L_b11;
                    *(ptr_u *)local_80 = a1;
                    *(uint32_u *)&local_80[8] = v2;
                    *(uint32_u *)&local_80[12] = v8;
                    *(ptr_u *)local_68 = local_80;
                    v9 = (uint64_t)sub_142dbecc0;
                    v10 = (uint64_t)sub_1408d04c0;
                    v11 = (uint64_t)sub_140004380;
                    goto L_b10;
                }
            }
            v12 = sub_141fdb470(*(uint32_u *)(((char *)(v1)) + 156), (uint32_t)v2);
            if (v12 == 0) goto L_b11;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb8));
            v14 = (uint32_t)((v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            *(ptr_u *)local_80 = a1;
            *(uint32_u *)&local_80[8] = (v15 & 0xfffe0000) | v14;
            *(ptr_u *)local_68 = local_80;
            v9 = (uint64_t)sub_142dbed80;
            v10 = (uint64_t)sub_1408d04c0;
            v11 = (uint64_t)sub_140004380;
        L_b10:
            *(uint64_u *)&local_68[16] = v10;
            *(uint64_u *)&local_68[8] = v9;
            *(uint64_u *)&local_68[24] = v11;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
        }
    L_b11:
        if (sub_1452fb8a0(v3->f0x0_32, 0) == 0) {
            v16 = v3->f0x1dc_8;
            v17 = (r12 & 0xffffffffffffff00) | v16;
            if ((v16 & 2) == 0) {
                sub_143020d50(((struct s_140031a00_38 *)(sub_14550f150(a1, (uint32_t)v2))), local_68, 0);
                v18 = *(uint32_u *)local_68;
                if (v18 == 0) {
                    v19 = 0;
                } else {
                    v20 = sub_142dbee10(a1, v18, (uint32_t)v2);
                    v17 = (r12 & 0xffffffffffffff00) | v3->f0x1dc_8;
                    v19 = (uint8_t)v20 << 1;
                }
                v17 = (v17 & 0xffffffffffffff00) | (((uint8_t)v17 & 0xfd) | v19);
                v3->f0x1dc_8 = v17;
            }
        } else {
            v3->f0x1bc_32 = *(uint32_u *)&g_14abbef40;
            v17 = (r12 & 0xffffffffffffff00) | (v3->f0x1dc_8 & 0xfd);
            v3->f0x1dc_8 = v17;
        }
        sub_143020d50(((struct s_140031a00_38 *)(sub_14550f150(a1, (uint32_t)v2))), local_68, 0);
        v21 = *(uint32_u *)local_68;
        if ((v21 | (uint32_t)v2) != 0) {
            v22 = v21;
        } else {
            sub_140019da0(a1->f0xcc00_32, local_80);
            v22 = *(uint32_u *)local_80;
        }
        if (v1 == NULL) {
            v23 = 0x1ffff;
        } else {
            v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v25 = (uint32_t)(((uint64_t)v1 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
            v23 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
        }
        v26 = sub_140c28fd0(v22, ((struct s_1400016d0_33 *)(v1)), v23);
        v27 = sub_144fd53c0();
        if ((uint8_t)v26 == 0) {
            v28 = (uint32_t)v27 + 0xdbf37bff;
        } else {
            if ((uint32_t)sub_144dc06d0(v3->f0x1c0_32, (uint32_t)v27) < 0x240c8400) goto continue_1409b04b7;
            v28 = sub_144fd53c0();
        }
        v3->f0x1c0_32 = v28;
    continue_1409b04b7:
        v29 = (uint8_t)v17 >> 1;
        v30 = (v4 | v29) & 1;
        v2 = v2 + 1;
        v3 = ((struct s_1409b0230_32 *)(((char *)((void *)v3)) + 480));
        r12 = (v17 & 0xffffffffffffff00) | v29;
        v4 = v30;
    } while (v2 != 3);
    sub_140019da0(a1->f0xcc00_32, &local_44);
    v31 = *(uint32_u *)sub_140081740(a1, local_44);
    v32 = (struct s_1451ad1b0_0 *)sub_1452fb8a0(v31, 0);
    if (v32 != NULL) {
        if ((uint8_t)sub_1451ad1b0(v32) != 0) {
            sub_1420a8bb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1736))), a1);
        }
    }
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffeff) | ((uint32_t)v30 << 8);
    return;
}

int32_t sub_1409b0550(struct s_1409b0550_0 *a1, struct s_1409b0550_1 *a2, uint64_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140ef1420(a1->f0x9c_32, a2->f0x9c_32, 1) != 0) {
        return v1;
    }
    v2 = ((uint64_t)(sub_14512aa90(a1, ((void *)(__noarg)), ((void *)(1)), a4)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 == ((uint64_t)(sub_14512aa90(a2, ((void *)(__noarg)), ((void *)(__noarg)), __noarg)))) {
            return v1;
        }
    }
    return 0;
}

void sub_1409b05b0(struct s_1409b05b0_0 *a1)
{
    void *v1, *v2, *v8, *v20;
    uint32_t v3, v4, v10, v12, v14, v15, v16, v25;
    uint64_t v5, v7, v9, v11, v17, v19, v21, v24, v27, v29;
    uint8_t v6, v18, v22, v23, v28;
    struct s_1409b05b0_32 *v13;
    struct s_1409b05b0_33 *v26;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[80];

    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((v1 != v2) | ((v1 == NULL) | (v2 == NULL))) != 0) {
        return;
    }
    sub_140019da0(a1->f0xcc00_32, &local_2ac);
    v3 = *(uint32_u *)sub_140081740(a1, local_2ac);
    if (sub_1452fb8a0(v3, 0) == 0) {
        local_2a8 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_2a8, local_288);
        if (__builtin_expect(!!((uint8_t)sub_1451ac800(0, *(uint32_u *)(((char *)(v2)) + 156), 0x1ffff, local_288) != 0), 0)) {
            v4 = a1->f0x5e50_32;
            if (v4 == 0) {
                return;
            }
            v5 = sub_144dc06d0(v4, *(uint32_u *)&g_14abbef40);
            v6 = a1->f0x5e74_8;
            v7 = (v5 & 0xffffffffffffff00) | v6;
            if (__builtin_expect(!!((v6 & 1) == 0 && (uint32_t)v5 >= 0x7531), 1)) {
                v8 = ((char *)((void *)a1)) + 0x5e60;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v8)) & 7) != 7) {
                    if (a1->f0x5e70_32 != 0) {
                        v9 = sub_1410a9b10(((struct s_1400016d0_33 *)(v2)));
                        local_298 = *(uint128_t *)v8;
                        v10 = a1->f0x5e70_32;
                        sub_14246b8d0(((struct class_1466e56c0 *)(local_278)), (uint32_t)v9, &local_298, v10, ((uint64_t)(v2)));
                        *(uint32_u *)&local_278[76] = 1500;
                        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_278))) != 0) {
                            a1->f0x5e74_8 = a1->f0x5e74_8 | 1;
                            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                            return;
                        }
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor((uint64_t)(&v11));
                        v7 = (v11 & 0xffffffffffffff00) | a1->f0x5e74_8;
                    }
                }
            }
            if (((uint8_t)v7 & 8) == 0) {
                v12 = a1->f0x5e54_32;
                if (v12 != 0x1ffff) {
                    v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                    v14 = v12 & 0x1ffff;
                    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                    v16 = ~v15 & v13->f0x30_32;
                    if (v16 != 0) {
                        v7 = v14;
                    } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                        v7 = v14;
                    } else {
                        v17 = v13->f0x0_64;
                        v18 = ((uint32_t)v5 < 0xea61) | (v17 == 0);
                        v19 = ((uint64_t)v16 & 0xffffffffffffff00) | v18;
                        if (__builtin_expect(!!(v18 != 0), 0)) {
                            v7 = v14;
                        } else {
                            v7 = sub_14236ba50(((struct s_1400016d0_33 *)(v2)), ((void *)(v17 + v14 * v13->f0x8_32)), __noarg, v19);
                            if ((uint8_t)v7 != 0 && a1->f0x5e38_8 == 1 && (int32_t)a1->f0x5e08_32 <= 10) {
                                v20 = ((char *)((void *)a1)) + 0x5df0;
                                v21 = sub_1410a9b10(((struct s_1400016d0_33 *)(v2)));
                                sub_14246c660(((struct class_1466e56c0 *)(local_278)), (uint32_t)v21, ((struct s_1400016d0_33 *)(v2)), ((struct s_142464520_32 *)(v20)));
                                *(uint32_u *)&local_278[76] = 1500;
                                if (__builtin_expect(!!((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_278))) != 0), 0)) {
                                    a1->f0x5e74_8 = a1->f0x5e74_8 | 8;
                                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                                    return;
                                }
                                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor((uint64_t)(&v7));
                            }
                        }
                    }
                }
            }
            v22 = a1->f0x5e74_8;
            if (__builtin_expect(!!((((uint32_t)v5 < 0x15f91) | ((v22 & 2) >> 1)) != 0), 0)) {
                v23 = v22;
            } else {
                v24 = sub_1410a9b10(((struct s_1400016d0_33 *)(v2)));
                sub_14246c010(((struct class_1466e56c0 *)(local_278)), (uint32_t)v24, ((struct s_1400016d0_33 *)(v2)));
                *(uint32_u *)&local_278[76] = 1500;
                if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_278))) != 0) {
                    a1->f0x5e74_8 = a1->f0x5e74_8 | 2;
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                    return;
                }
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                v23 = a1->f0x5e74_8;
            }
            if ((uint32_t)v5 < 0x1d4c1) {
                return;
            }
            if ((v23 & 4) != 0) {
                return;
            }
            sub_140019da0(a1->f0xcc00_32, &local_2b0);
            v25 = *(uint32_u *)sub_140081740(a1, local_2b0);
            v26 = (struct s_1409b05b0_33 *)sub_1452fb8a0(v25, 1);
            if (v26 == NULL) {
                v27 = sub_1410a9b10(((struct s_1400016d0_33 *)(v2)));
                sub_14246bfd0(((struct class_1466e56c0 *)(local_278)), (uint32_t)v27, ((struct s_1400016d0_33 *)(v2)));
            } else {
                v28 = v26->f0x2c9b_8;
                v29 = sub_1410a9b10(((struct s_1400016d0_33 *)(v2)));
                if (v28 == 0) {
                    sub_14246bfd0(((struct class_1466e56c0 *)(local_278)), (uint32_t)v29, ((struct s_1400016d0_33 *)(v2)));
                } else {
                    sub_14246bd50(((struct class_1466e56c0 *)(local_278)), (uint32_t)v29, ((struct s_1400016d0_33 *)(v2)));
                }
            }
            *(uint32_u *)&local_278[76] = 1500;
            if (__builtin_expect(!!((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_278))) == 0), 0)) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                return;
            }
            a1->f0x5e74_8 = a1->f0x5e74_8 | 4;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
            return;
        }
    }
    if (a1->f0x5e50_32 != 0) {
        a1->f0x5e74_8 = a1->f0x5e74_8 | 0xf;
        a1->f0x5e50_32 = 0;
    }
    return;
}

void sub_1409b0950(struct s_1409b0950_0 *a1, struct s_1409b0950_1 *a2)
{
    struct s_1409b0950_32 *v1;
    bool v2;
    struct s_1409b0950_33 *v3;
    uint64_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v16, v18, v26;
    uint32_t v6, v15, v23, v25, v27, v29;
    uint128_t v14, v24;
    struct s_1409b0950_34 *v17;
    int64_t v19, v20;
    void *v21;
    uint8_t v22, v28, v30;
    float v31;
    struct s_1450cb0e0_0 *v32;
    struct s_142dda950_0 *v33;
    uint8_t local_248[16];
    uint128_t local_228;
    uint8_t local_218[24];
    uint8_t local_200[56];
    uint64_t local_1c8;
    uint64_t local_c8;

    sub_143019ba0(((struct s_1402ec3d0_0 *)(((char *)((void *)a1)) + 16)), a2);
    v1 = (struct s_1409b0950_32 *)sub_144f68b80(a2->f0x9c_32);
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_1402ec340(a1) != 0) {
            v3 = (struct s_1409b0950_33 *)sub_140e4f370(v1->f0x56f0_32, 0);
            if (v3 != NULL) {
                v4 = sub_144fd53c0();
                v5 = sub_144dc06d0(v3->f0xb180_32, (uint32_t)v4);
                if ((uint32_t)v5 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1498f8000 * 1000.0f)) {
                    local_228 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_228, local_218);
                    sub_142f47160(((struct class_146399310 *)(v3)), 0, a2, local_218, 0);
                }
            }
        }
    }
    if (a1->f0x50_32 != 0) {
        if ((uint8_t)sub_143019b10(a1->f0x64_32, ((void *)(a1->f0x68_64))) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_143019910(a2) == 0) {
        v6 = a1->f0x4_32;
        if (v6 == 0) {
            return;
        }
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = v7 * 9 + v7 * 18 + v7;
            for (;;) {
                v10 = a1->f0x8_64;
                v11 = v10 + v9;
                if ((*(uint8_t *)(v11 + 24) & 4) == 0 || *(uint32_u *)(v11 + 4) != 0) break;
                v8 = (uint32_t)v8 - 1;
                if (v7 == v8) {
                    v12 = v7;
                } else {
                    v13 = v10 + (v8 * 9 + v8 * 18 + v8);
                    v14 = *(uint128_u *)v13;
                    *(uint128_u *)(v11 + 12) = *(uint128_u *)(v13 + 12);
                    v8 = a1->f0x4_32 - 1;
                    *(uint128_u *)v11 = v14;
                    v12 = v8;
                }
                a1->f0x4_32 = v8;
                if (v7 >= v12) {
                    return;
                }
            }
            *(uint32_u *)(v11 + 4) = 0;
            v7 = v7 + 1;
            if (v7 >= (uint32_t)v8) {
                return;
            }
        }
    }
    v15 = a1->f0x4_32;
    if (v15 == 0) {
        v16 = __clobbered_r9;
        sub_143019fa0(a1, a2, __noarg, v16);
        return;
    }
    v17 = (struct s_1409b0950_34 *)a1->f0x8_64;
    v18 = (uint64_t)v15 * 9 + (uint64_t)v15 * 18 + v15;
    do {
        if ((uint8_t)sub_1430199a0(a2) != 0) {
            sub_1430196b0(v17, a2);
        }
        if (v17->f0x4_32 == 0) {
            v16 = __clobbered_r9;
        } else if ((v17->f0x18_8 & 0x18) != 0) {
            v16 = __clobbered_r9;
        } else {
            v19 = sub_144e238f0(a2->f0x9c_32);
            if (v2 || (uint8_t)v19 == 0) {
                v16 = __clobbered_r9;
            } else if ((uint8_t)sub_1454387e0(((struct s_1409f1ff0_33 *)(v1))) != 0) {
                v16 = __clobbered_r9;
            } else {
                v20 = sub_1409afd70(v1->f0x5600_32, v1->f0x5608_64);
                if (v20 == 0) {
                    v16 = __clobbered_r9;
                } else {
                    v21 = *(ptr_u *)(v20 + 104);
                    if (v21 == NULL) {
                        v16 = __clobbered_r9;
                    } else {
                        if (*(uint32_u *)(((char *)(v21)) + 8) != 0) {
                            v22 = 1;
                        } else {
                            v22 = *(uint32_u *)(((char *)(v21)) + 4) != 0;
                        }
                        if (v22 == 0 || *(uint32_u *)v21 == 0) {
                            v16 = __clobbered_r9;
                        } else {
                            v23 = v17->f0x0_32;
                            v24 = sub_1451e9e50(a2->f0xf8_16, *(uint32_u *)(((char *)(v21)) + 12), *(uint32_u *)(((char *)(v21)) + 16), v23);
                            if (!(as_f32((uint32_t)v24) >= (float)(int64_t)(uint64_t)(uint32_t)sub_1401a7910(v17->f0x4_32) * 0.001f)) {
                                v16 = v23;
                            } else {
                                v25 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)(sub_1402096b0(a2, 0, 0, v23) != 0) << 2) + 4);
                                v26 = sub_142d5c3c0(v25, *(uint32_u *)v21, a2);
                                v17->f0x18_8 = (v17->f0x18_8 & 0xef) | ((uint8_t)v26 << 4);
                                v16 = __clobbered_r9;
                            }
                        }
                    }
                }
            }
        }
        v27 = v17->f0x4_32;
        v28 = v17->f0x18_8;
        if ((((v28 & 8) == 0) & (v27 != 0)) != 1) goto continue_b38;
        if ((uint8_t)sub_144db7770(v27) == 0) goto continue_b38;
        if (v2) {
            v29 = 0;
        } else {
            v29 = (uint32_t)(v17->f0x0_32 == v1->f0x5600_32) << 3;
        }
        if ((v28 & 1) == 0) {
            ((struct class_14628f0c0 *)((struct class_14628f0c0 *)&local_1c8))->ctor_2(a2, v17->f0x0_32);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_200)));
            sub_140dbe000(((struct class_14625c0a0 *)(&local_1c8)), ((struct s_140057960_0 *)(local_200)));
            v30 = v17->f0x18_8;
            v17->f0x18_8 = v30 | 1;
            if ((v30 & 2) != 0) {
                v31 = 1000.0f * *(float_u *)&g_1498f8004;
                *(uint128_u *)local_248 = 0;
                sub_1430170d0(((struct class_14626b050 *)(&local_1c8)), 0, f32_to_i64_trunc(v31), v29, *(uint64_u *)local_248, __unset(stack_30), 0);
            }
            local_1c8 = (uint64_t)&g_1467149b0;
            v32 = (struct s_1450cb0e0_0 *)local_c8;
            if (v32 != NULL) {
                sub_1450cb0e0(v32, &local_c8);
            }
            local_c8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)&local_1c8))->dtor();
        }
        v33 = (struct s_142dda950_0 *)sub_144efb210(a2->f0x9c_32);
        if (v33 == NULL) {
            v16 = __clobbered_r9;
        } else {
            sub_142dda950(v33, 0, 0);
            v16 = __clobbered_r9;
        }
    continue_b38:
        v17 = ((struct s_1409b0950_34 *)(((char *)((void *)v17)) + 28));
        v18 = v18 - 28;
    } while (v18 != 0);
    sub_143019fa0(a1, a2, __noarg, v16);
    return;
}

int32_t sub_1409b0d70(struct s_1409b0d70_0 *a1)
{
    uint64_t r13;
    void *v1, *v14, *v37;
    struct s_1409b0d70_32 *v2;
    uint8_t v3;
    uint64_t v4, v8, v9, v13, v19, v20, v24, v25, v27, v28, v40, v45, v55, v56, v57;
    uint32_t v5, v6, v7, v10, v11, v12, v15, v17, v23, v26, v29, v31, v33, v35, v36, v38, v41, v43, v44,
        v48, v51, v54;
    struct s_14399c030_0 *v16;
    struct s_1409b0d70_33 *v18;
    uint16_t v21, v30;
    struct s_1409b0d70_34 *v22;
    struct s_1409b0d70_35 *v32;
    struct s_1409b0d70_36 *v34;
    int32_t v39;
    struct s_1409b0d70_37 *v42;
    struct s_1409b0d70_38 *v46;
    struct s_140bf3f80_0 *v47;
    struct s_144ffa120_0 *v49;
    struct s_1409b0d70_39 *v50;
    struct s_1409b0d70_40 *v52;
    struct s_1409b0d70_41 *v53;
    uint8_t local_a5[5];
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint64_t local_80;
    uint8_t local_78[32];

    if ((int32_t)a1->f0x5f84_32 < 3 || (int32_t)a1->f0x5f2c_32 > *(int32_u *)&g_149e447c8) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1409b0d70_32 *)sub_1451ccaf0(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
    } else {
        v3 = (int32_t)sub_1451ccc70(v2->f0x144_32) > 6;
    }
    v4 = sub_144fd53c0();
    v5 = a1->f0x5dc4_32;
    if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v4) <= 0x240c83ff) {
        v6 = *(uint32_u *)&g_149e447ac;
        v7 = v3 == 0 ? v6 : (v6 < 0x2710 ? v6 : 0x2710);
        v8 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v8) < v7) {
            return 0;
        }
    }
    v9 = sub_144fd53c0();
    v10 = a1->f0x5dbc_32;
    if ((uint32_t)sub_144dc06d0(v10, (uint32_t)v9) <= 0x240c83ff) {
        v11 = *(uint32_u *)&g_149e447a4;
        v12 = v3 == 0 ? v11 : (v11 < 0x2710 ? v11 : 0x2710);
        v13 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v10, (uint32_t)v13) < v12) {
            return 0;
        }
    }
    v14 = ((char *)(v1)) + 156;
    v15 = *(uint32_u *)v14;
    if (__builtin_expect(!!((uint8_t)sub_1403e2250(v15) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450e1ac0(v15) != 0), 0)) {
        return 0;
    }
    *(uint8_t *)local_a5 = 0;
    v16 = (struct s_14399c030_0 *)sub_145226dc0(v15);
    if (v16 != NULL) {
        *(ptr_u *)local_78 = &local_80;
        *(ptr_u *)&local_78[8] = (void *)sub_142dbec60;
        local_80 = (uint64_t)local_a5;
        *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_78[24] = (void *)sub_140004380;
        sub_14399c030(v16, ((struct s_140007b80_0 *)(local_78)));
        if ((*(uint8_t *)local_a5 & 1) != 0) {
            return 0;
        }
    }
    sub_140019da0(a1->f0xcc00_32, &local_9c);
    v17 = *(uint32_u *)sub_140081740(a1, local_9c);
    v18 = (struct s_1409b0d70_33 *)sub_1452fb8a0(v17, 0);
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0xb240_64;
    if ((v19 >> 45) & 1) {
        return 0;
    }
    v20 = sub_1452dd4c0(v18->f0xb1b4_32, v18->f0xb1b8_32);
    if ((v19 >> 16) & 1 || (uint8_t)v20 != 0) {
        return 0;
    }
    v21 = v18->f0xac00_16;
    if ((uint8_t)sub_144d9d7a0(v21, v18->f0xac02_16) != 0 && *(uint16_u *)(((char *)(v1)) + 160) == v21) {
        return 0;
    }
    v22 = (struct s_1409b0d70_34 *)v18->f0x2aa8_64;
    if (v22 != NULL && (v22->f0x87_8 & 0x10) != 0) {
        return 0;
    }
    v23 = (r13 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_141147520(((struct s_1400016d0_33 *)(v1)), 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451ad1b0(v18) != 0) {
        v24 = v21;
    } else {
        v25 = sub_144fd53c0();
        v26 = v18->f0xb180_32;
        if (!((uint32_t)sub_144dc06d0(v26, (uint32_t)v25) > 0x240c83ff)) {
            v27 = sub_144fd53c0();
            v28 = sub_144dc06d0(v26, (uint32_t)v27);
            v23 = (r13 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v28 < *(uint32_u *)&g_149e4484c);
            v24 = v26;
        } else {
            v23 = 0;
            v24 = v26;
        }
    }
    v29 = *(uint32_u *)&g_149e447a8;
    v30 = v18->f0x20_16;
    *(uint32_u *)&local_a5[1] = v3 == 0 ? v29 : (v29 < 0x2710 ? v29 : 0x2710);
    if (v30 != 0) {
        v31 = 0;
        do {
            v32 = (struct s_1409b0d70_35 *)sub_1454382e0(((void *)(v18->f0x18_64)), v18->f0x20_16, v31);
            if (v32 == NULL) goto continue_b30;
            v33 = v32->f0x58_32;
            if (((v33 != 0x1ffff) & (uint8_t)sub_1403f15c0(v33, v32->f0x88_32)) != 1) goto continue_b30;
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v35 = v33 & 0x1ffff;
            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
            if ((~v36 & v34->f0x30_32) != 0) goto continue_b30;
            if ((v36 & 0x7fe0000) != (v33 & 0xfffe0000)) goto continue_b30;
            v37 = (void *)v34->f0x0_64;
            if (v37 == NULL) goto continue_b30;
            if ((uint8_t)sub_1423688a0(*(uint32_u *)(((char *)(v37)) + v35 * v34->f0x8_32 + 156), *(uint32_u *)&local_a5[1]) != 0) {
                return 0;
            }
        continue_b30:
            v38 = v31 + 1;
            v31 = v38;
        } while (v30 != v31);
    }
    v39 = a1->f0x5f8c_32;
    if (v39 >= 1) {
        v40 = 0;
        do {
            v41 = *(uint32_u *)(((char *)((void *)a1)) + (v40 << 2) + 0x5f90);
            if (v41 == 0x1ffff) goto continue_b51;
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v43 = v41 & 0x1ffff;
            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
            if ((~v44 & v42->f0x30_32) != 0) goto continue_b51;
            if ((v44 & 0x7fe0000) != (v41 & 0xfffe0000)) goto continue_b51;
            v24 = v42->f0x0_64;
            if (v24 == 0) goto continue_b51;
            v45 = v24 + v43 * v42->f0x8_32 + 156;
            if ((uint8_t)sub_1423688a0(*(uint32_u *)v45, *(uint32_u *)&local_a5[1]) != 0) {
                return 0;
            }
            v46 = (struct s_1409b0d70_38 *)sub_144ef6110(*(uint32_u *)v45);
            if (v46 != NULL) {
                v47 = (struct s_140bf3f80_0 *)sub_144fc0590(*(uint32_u *)v14);
                if (v47 != NULL) {
                    local_98 = 0;
                    sub_1400f1800(v46->f0x128_32, &local_a0);
                    if ((uint8_t)sub_140bf3f80(v47, local_a0, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_98))) != 0) {
                        return 0;
                    }
                }
            }
            v48 = v23;
            if (((uint8_t)v23 & 1) != 0) {
                v23 = v48;
                goto continue_b51;
            }
            v49 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)v45);
            if (v49 == NULL) {
                v23 = v48;
                goto continue_b51;
            }
            v50 = (struct s_1409b0d70_39 *)sub_144ffa120(v49, v1);
            if (v50 == NULL) {
                v23 = v48;
            } else {
                v23 = (uint8_t)sub_144fd5390(v50->f0x50_32) != 0 ? 1 : (uint32_t)(uint8_t)v23;
            }
        continue_b51:
            v40 = v40 + 1;
        } while ((uint64_t)v39 != v40);
    }
    v51 = *(uint32_u *)v14;
    if (__builtin_expect(!!(((uint8_t)v23 & 1) != 0), 0)) {
        v52 = (struct s_1409b0d70_40 *)sub_144d9f7c0(v51);
        if (v52 != NULL) {
            if (v52->f0x14a0_f32 > 1.501f) {
                return 0;
            }
        }
        if ((uint8_t)sub_144e2dfb0(v51) == 0) {
            if ((uint8_t)sub_1401b0c90(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v1)) + 32))), v51) != 0) {
                return 0;
            }
        }
    }
    v53 = (struct s_1409b0d70_41 *)sub_144dd7510(v51);
    v54 = (v24 & 0xffffffffffffff00) | 1;
    if (v53 == NULL) {
        return v54;
    }
    v55 = ((uint64_t)(sub_144eb3550(v53->f0x9c_32)));
    if (v55 == 0) {
        return v54;
    }
    v56 = sub_140603590(((void *)(v55 + 128)), 8);
    if ((uint32_t)v56 == 0) {
        return v54;
    }
    v57 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v56, 8);
    if ((uint32_t)v57 >= *(uint32_u *)&g_149e447a0) {
        return v54;
    }
    return 0;
}

int8_t sub_1409b12c0(struct s_1409b12c0_0 *a1, struct s_1409b12c0_1 *a2, float a3)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3, v6;

    v1 = a2->f0xa4_32;
    v2 = sub_141147dc0(a1->f0xa0_32, a1->f0xa4_32, a2->f0xa0_32, v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
    } else {
        v4 = ((uint64_t)(sub_14512aa90(((struct s_1400016d0_33 *)(a1)), ((void *)(__noarg)), ((void *)(__noarg)), v1)));
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = ((uint64_t)(sub_14512aa90(((struct s_1400016d0_33 *)(a2)), ((void *)(__noarg)), ((void *)(__noarg)), __noarg)));
            v6 = v4 != v5;
            if (((v5 != 0) & v6) != 0) {
                return 0;
            }
            v4 = (v5 & 0xffffffffffffff00) | v6;
        }
        v3 = 400.0f > a3;
    }
    return v3;
}

uint128_t sub_1409b1350(uint32_t a1, float a2)
{
    struct s_1409b1350_32 *v1;
    uint128_t v2, v4, v6, v11;
    uint64_t v3, v5;
    float v7, v8, v9, v10;

    v1 = (struct s_1409b1350_32 *)sub_140f4bce0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = v1->f0x8_32;
        v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = v_fmul32x4((uint128_t)v1->f0xc_64, v_shuffle32x4(v4, 0x3f00000000000000, 0, 5, 6, 7));
        v7 = f32_fma((float)(int32_t)((uint32_t)v5 & 0x7fff), v1->f0x14_f32 * 3.051851e-5f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
        if (v1->f0x20_8 != 1 || (*(uint8_t *)&g_149e40e38 & 1) != 0) {
            v8 = v1->f0x18_f32;
            v9 = v1->f0x1c_f32;
            if (__builtin_expect(!!(a2 > 0.0f), 0)) {
                v10 = f32_min_x86(v8, a2);
            } else {
                v10 = v8;
            }
            v11 = insert128(0x3f800000, as_u32((1.0f - v10 * v9 / v8) * v7), 0, 32);
        } else {
            v11 = (uint128_t)as_u32(v7);
        }
        v2 = ~insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v11))), 0, 32);
    }
    return v2;
}
