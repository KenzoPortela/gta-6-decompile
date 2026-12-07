#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140077470.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/renderer/renderer_140102430.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7ad0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/camera/camera_14078c050.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa56b0.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/camera/camera_140b71170.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/camera/camera_140d88560.h"
#include "americas/src/sub_story/game/task/ai_140d88570.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/script/script_140e66ac0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/stats/stats_140f94830.h"
#include "americas/src/sub_story/game/renderer/renderer_140fb4030.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147910.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_141221450.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/camera/camera_14124d700.h"
#include "americas/src/sub_story/game/vfx/vfx_141267170.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/camera/camera_14127c560.h"
#include "americas/src/sub_story/game/camera/camera_14127c5b0.h"
#include "americas/src/sub_story/game/camera/camera_14127c760.h"
#include "americas/src/sub_story/game/camera/camera_14127cba0.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/peds/peds_141305950.h"
#include "americas/src/sub_story/game/camera/camera_141492ce0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/camera/camera_14165a320.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/network/network_141817330.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/network/network_14190e890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/camera/camera_141b612f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec890.h"
#include "americas/src/sub_story/game/camera/camera_142079a90.h"
#include "americas/src/sub_story/game/network/network_142079bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14207b0e0.h"
#include "americas/src/sub_story/game/stats/stats_14207b400.h"
#include "americas/src/sub_story/game/camera/camera_14207b7b0.h"
#include "americas/src/sub_story/game/camera/camera_142096a40.h"
#include "americas/src/sub_story/game/camera/camera_14275ff90.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/camera/camera_142e47810.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/script/script_143b26020.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/camera/camera_144ed5c10.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_1452d57b0.h"
#include "americas/src/sub_story/game/task/ai_1452dd820.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/network_145538230.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_143b6a930(struct s_140e66de0_0 *a1, struct s_140e66de0_2 *a2, void *a3)
{
    void *v1, *v4;
    struct s_140e66de0_2 *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = *(ptr_u *)a3;
    local_20 = (uint64_t)v1;
    if (v1 == NULL) {
        v2 = a2;
    } else {
        VCALL(v1, 1)(v1);
        v2 = (struct s_140e66de0_2 *)__clobbered_rdx;
    }
    v3 = sub_140e66de0(a1, ((uint64_t)v2 & 0xffffffffffffff00) | 1, a2, &local_20);
    v4 = *(ptr_u *)a3;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return v3;
    }
    return VCALL(v4, 2)(v4);
}

void sub_143b6a990(struct s_143b6a990_0 *a1)
{
    struct s_143b6a990_32 *v1;
    uint32_t v2, v3, v4, v9, v10, v11;
    uint64_t v5, v7, v8;
    void *v6;
    uint32_t local_2c;

    v1 = (struct s_143b6a990_32 *)a1->f0x10_64;
    a1->f0x45_8 = 1;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        a1->f0x45_8 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (uint64_t)v1 + ((uint64_t)v3 << 3) + 8;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) goto continue_b7;
        a1->f0x30_64 = (uint64_t)v6;
        v7 = *(uint64_u *)v6;
        local_2c = 0x3fffff;
        sub_1400bf810(v7, &local_2c, 0);
        a1->f0x40_32 = local_2c;
        a1->f0x46_8 = 0;
        a1->f0x44_8 = 1;
        v8 = sub_14127c5b0(a1);
        v9 = v1->f0x4_32;
        if ((uint8_t)v8 != 0) {
            v4 = v9;
            goto continue_b7;
        }
        v10 = v9 - 1;
        if (v10 != v3) {
            *(uint64_u *)v5 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)v10 << 3) + 8);
        }
        v1->f0x4_32 = v10;
        v3 = v3 - 1;
        v4 = v10;
    continue_b7:
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < v4);
    a1->f0x45_8 = 0;
    return;
}

uint64_t sub_143b6aa30(struct s_143b6aa30_0 *a1)
{
    uint32_t v1, v3, v4, v8, v15, v16, v21, v23, v24, v25, v26, v29, v31, v32, v33, v34, v36, v39, v40,
        v41, v42, v44, v48, v49, v50, v51;
    struct s_143b6aa30_32 *v2;
    struct s_143b6aa30_33 *v5;
    struct s_143b6aa30_34 *v6;
    struct s_143b6aa30_35 *v7;
    struct s_143b6aa30_36 *v9, *v17, *v19, *v20, *v28;
    void *v10, *v12, *v13, *v14, *v22, *v30;
    int64_t v11, v35, v43;
    uint64_t v18, v27, v37, v38, v45, v46, v47;
    uint8_t local_5c[8];
    uint8_t local_54[20];

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (struct s_143b6aa30_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                goto L_b5;
            }
        }
    }
    v5 = NULL;
L_b5:
    v6 = (struct s_143b6aa30_34 *)a1->f0x10_64;
    if (a1->f0x47_8 != 1) {
        v7 = (struct s_143b6aa30_35 *)a1->f0x20_64;
        v8 = v7->f0x4_32;
        if ((*(uint32_u *)&g_149273594 | v8) == 0) {
            return v8;
        }
        v9 = (struct s_143b6aa30_36 *)sub_14190e890(v1, a1->f0x4c_32);
        if (v8 == 0) goto L_b25;
        *(ptr_u *)&local_54[12] = v5;
        *(uint32_u *)local_54 = 0xffffffff;
        v10 = ((char *)((void *)v6)) + 8;
        v11 = v8;
        v12 = ((char *)((void *)v7)) + 8;
        v13 = ((char *)((void *)v5)) + 156;
        v14 = ((char *)((void *)v7)) + 4;
    } else {
        v15 = *(uint32_u *)&g_149272c2c;
        if (v15 == 0) {
            return v15;
        }
        v9 = (struct s_143b6aa30_36 *)sub_14190e890(v1, a1->f0x4c_32);
        *(ptr_u *)&local_54[12] = v5;
        *(uint32_u *)local_54 = 0xffffffff;
        v10 = ((char *)((void *)v6)) + 8;
        v11 = v15;
        v12 = (void *)&g_149272c30;
        v13 = ((char *)((void *)v5)) + 156;
        v14 = (void *)&g_149272c2c;
    }
    *(ptr_u *)&local_54[4] = v10;
    *(uint8_t *)&local_5c[7] = (uint8_t)(uint64_t)v9;
    if ((uint8_t)(uint64_t)v9 == 0) {
        v16 = 0;
        do {
            sub_14127c560(local_54, v11);
            v17 = (struct s_143b6aa30_36 *)sub_1401a3430(*(uint32_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)local_54 << 3)));
            if (v17 == NULL) goto continue_b23;
            a1->f0x30_64 = (uint64_t)v17;
            v18 = v17->f0x0_64;
            *(uint32_u *)local_5c = 0x3fffff;
            sub_1400bf810(v18, local_5c, 0);
            a1->f0x40_32 = *(uint32_u *)local_5c;
            a1->f0x46_8 = 0;
            a1->f0x44_8 = 1;
            v19 = (struct s_143b6aa30_36 *)sub_14127c5b0(a1);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v19 == 0), 0)) {
                v17 = v19;
                goto continue_b23;
            }
            v20 = (struct s_143b6aa30_36 *)sub_14078c050(*(uint32_u *)v13, ((struct s_14078c060_1 *)(v17)));
            if ((uint8_t)(uint64_t)v20 == 0) {
                v17 = v20;
                goto continue_b23;
            }
            v21 = v6->f0x4_32;
            v22 = *(ptr_u *)&local_54[4];
            v23 = v21 + 1;
            v6->f0x4_32 = v23;
            *(ptr_u *)(((char *)(v22)) + ((uint64_t)v21 << 3)) = v17;
            if (__builtin_expect(!!(v23 > 63 || v23 == v6->f0x0_32), 1)) {
                v17 = (struct s_143b6aa30_36 *)(uint64_t)v23;
                break;
            }
            v17 = (struct s_143b6aa30_36 *)(uint64_t)v23;
        continue_b23:
            v24 = *(uint32_u *)v14;
            v25 = v16 + 1;
            v11 = v24;
            v16 = v25;
        } while (v16 < v24);
    } else {
        v26 = 0;
        for (;;) {
            sub_14127c560(local_54, v11);
            v17 = (struct s_143b6aa30_36 *)sub_1401a3430(*(uint32_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)local_54 << 3)));
            if (v17 == NULL) goto continue_b16;
            a1->f0x30_64 = (uint64_t)v17;
            v27 = v17->f0x0_64;
            *(uint32_u *)local_5c = 0x3fffff;
            sub_1400bf810(v27, local_5c, 0);
            a1->f0x40_32 = *(uint32_u *)local_5c;
            a1->f0x46_8 = 0;
            a1->f0x44_8 = 1;
            v28 = (struct s_143b6aa30_36 *)sub_14078c050(*(uint32_u *)v13, ((struct s_14078c060_1 *)(v17)));
            if ((uint8_t)(uint64_t)v28 == 0) {
                v17 = v28;
                goto continue_b16;
            }
            v29 = v6->f0x4_32;
            v30 = *(ptr_u *)&local_54[4];
            v31 = v29 + 1;
            v6->f0x4_32 = v31;
            *(ptr_u *)(((char *)(v30)) + ((uint64_t)v29 << 3)) = v17;
            if (__builtin_expect(!!(v31 > 63 || v31 == v6->f0x0_32), 1)) {
                v17 = (struct s_143b6aa30_36 *)(uint64_t)v31;
                break;
            }
            v17 = (struct s_143b6aa30_36 *)(uint64_t)v31;
        continue_b16:
            v32 = *(uint32_u *)v14;
            v33 = v26 + 1;
            if (v33 >= v32) break;
            v11 = v32;
            v26 = v33;
        }
    }
    v9 = (struct s_143b6aa30_36 *)(((uint64_t)v17 & 0xffffffffffffff00) | *(uint8_t *)&local_5c[7]);
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&local_54[12]));
L_b25:
    if (v6->f0x4_32 != 0) {
        return (uint64_t)v9;
    }
    v34 = *(uint32_u *)&g_149273594;
    *(uint32_u *)local_54 = 0xffffffff;
    if (v34 == 0) {
        return (uint64_t)v9;
    }
    if ((uint8_t)(uint64_t)v9 != 0) {
        v35 = v34;
        v36 = 0;
        do {
            sub_14127c560(local_54, v35);
            v9 = (struct s_143b6aa30_36 *)sub_1401a3430(*(uint32_u *)(g_149273598 + ((uint64_t)*(uint32_u *)local_54 << 3)));
            if (v9 == NULL) goto continue_b33;
            a1->f0x30_64 = (uint64_t)v9;
            v37 = v9->f0x0_64;
            *(uint32_u *)local_5c = 0x3fffff;
            sub_1400bf810(v37, local_5c, 0);
            a1->f0x40_32 = *(uint32_u *)local_5c;
            a1->f0x46_8 = 0;
            a1->f0x44_8 = 1;
            v38 = sub_14078c050(v5->f0x9c_32, ((struct s_14078c060_1 *)(v9)));
            if ((uint8_t)v38 == 0) {
                v9 = (struct s_143b6aa30_36 *)v38;
                goto continue_b33;
            }
            v39 = v6->f0x4_32;
            v40 = v39 + 1;
            v6->f0x4_32 = v40;
            *(ptr_u *)(((char *)((void *)v6)) + ((uint64_t)v39 << 3) + 8) = v9;
            if (__builtin_expect(!!(v40 > 63 || v40 == v6->f0x0_32), 0)) {
                return v40;
            }
            v9 = (struct s_143b6aa30_36 *)(uint64_t)v40;
        continue_b33:
            v41 = *(uint32_u *)&g_149273594;
            v42 = v36 + 1;
            v35 = v41;
            v36 = v42;
        } while (v36 < v41);
        return (uint64_t)v9;
    }
    v43 = v34;
    v44 = 0;
    do {
        sub_14127c560(local_54, v43);
        v9 = (struct s_143b6aa30_36 *)sub_1401a3430(*(uint32_u *)(g_149273598 + ((uint64_t)*(uint32_u *)local_54 << 3)));
        if (v9 == NULL) goto continue_b40;
        a1->f0x30_64 = (uint64_t)v9;
        v45 = v9->f0x0_64;
        *(uint32_u *)local_5c = 0x3fffff;
        sub_1400bf810(v45, local_5c, 0);
        a1->f0x40_32 = *(uint32_u *)local_5c;
        a1->f0x46_8 = 0;
        a1->f0x44_8 = 1;
        v46 = sub_14127c5b0(a1);
        if (__builtin_expect(!!((uint8_t)v46 == 0), 1)) {
            v9 = (struct s_143b6aa30_36 *)v46;
            goto continue_b40;
        }
        v47 = sub_14078c050(v5->f0x9c_32, ((struct s_14078c060_1 *)(v9)));
        if ((uint8_t)v47 == 0) {
            v9 = (struct s_143b6aa30_36 *)v47;
            goto continue_b40;
        }
        v48 = v6->f0x4_32;
        v49 = v48 + 1;
        v6->f0x4_32 = v49;
        *(ptr_u *)(((char *)((void *)v6)) + ((uint64_t)v48 << 3) + 8) = v9;
        if (v49 > 63 || v49 == v6->f0x0_32) {
            return v49;
        }
        v9 = (struct s_143b6aa30_36 *)(uint64_t)v49;
    continue_b40:
        v50 = *(uint32_u *)&g_149273594;
        v51 = v44 + 1;
        v43 = v50;
        v44 = v51;
    } while (v44 < v50);
    return (uint64_t)v9;
}

void sub_143b6adf0(void *a1, struct s_143b6adf0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4, v5, v7, v8, v12, v14, v16, v22, v25, v29, v30, v39, v44, v45, v46, v48, v52;
    uint64_t v2, v9, v10, v11, v17, v18, v19, v20, v23, v26, v27, v31, v32, v33, v34, v36, v43, v47;
    struct s_143b6adf0_32 *v3;
    struct s_143b6adf0_33 *v6;
    uint8_t v13, v21, v49;
    struct s_143b6adf0_34 *v15;
    struct s_143b6adf0_35 *v24;
    float v28, v35, v37;
    struct s_143b6adf0_36 *v38;
    struct s_143b6adf0_37 *v40;
    struct s_142079bf0_0 *v41;
    struct s_143b6adf0_38 *v42;
    struct s_143b6adf0_41 *v50;
    struct s_143b6adf0_43 *v51;
    void *v53, *v54;
    struct s_143b6adf0_44 *v55;
    struct s_143b6adf0_45 *v56;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_118[16];
    uint8_t local_108[176];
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
    local_58 = xmm6;
    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = (struct s_143b6adf0_33 *)a2->f0x10_64;
    v7 = v6->f0x4_32;
    if (v7 != 0) {
        v8 = a2->f0x4c_32;
        *(uint64_u *)&local_108[136] = v2;
        *(ptr_u *)&local_108[160] = a3;
        *(ptr_u *)&local_108[152] = a1;
        *(uint32_u *)&local_108[172] = v8;
        v9 = ((uint64_t)v7 * 24 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v10 = (uint64_t)local_168 - v9;
        *(uint8_t *)&local_108[144] = a2->f0x3c_8;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = v7;
        do {
            v15 = ((struct s_143b6adf0_34 *)(*(ptr_u *)(((char *)((void *)v6)) + (v11 << 3) + 8)));
            if (v15 != NULL) {
                v16 = v12 + 1;
                v17 = v10 + (uint64_t)v12 * 24;
                *(uint32_u *)v17 = 0x3fffff;
                v18 = v17 + 8;
                *(uint64_u *)v18 = 0;
                *(uint32_u *)(v17 + 16) = 0xbf800000;
                v19 = v17 + 20;
                *(uint8_t *)v19 = 0;
                v20 = v15->f0x0_64;
                *(uint32_u *)local_108 = 0x3fffff;
                sub_1400bf810(v20, local_108, 0);
                *(uint32_u *)v17 = *(uint32_u *)local_108;
                *(ptr_u *)v18 = v15;
                v21 = (uint8_t)sub_143b6b2a0(*(uint8_t *)&local_108[144], v15->f0xf4_32);
                *(uint8_t *)v19 = v21;
                v14 = v6->f0x4_32;
                v12 = v16;
                v13 = v13 | v21;
            }
            v11 = v11 + 1;
        } while (v11 < v14);
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v22 = 0x3fffff;
            a1 = *(ptr_u *)&local_108[152];
            *(uint32_u *)a1 = v22;
            return;
        }
        v23 = v12;
        if ((v13 & 1) == 0) {
            v24 = ((struct s_14207b0e0_1 *)(*(ptr_u *)&local_108[136]));
            v26 = v10 + v23 * 24;
            v25 = *(uint32_u *)&local_108[172];
            v27 = v10;
            v28 = 0.0f;
            do {
                sub_14207b0e0(((struct s_140d7e070_35 *)(v27)), v24, v25);
                v28 = v28 + *(float_u *)(v27 + 16);
                v27 = v27 + 24;
            } while (v27 != v26);
            v29 = v25;
        } else {
            v24 = ((struct s_14207b0e0_1 *)(*(ptr_u *)&local_108[136]));
            v30 = *(uint32_u *)&local_108[172];
            v31 = v10;
            v28 = 0.0f;
            v32 = (v23 << 3) + (v23 << 4);
            do {
                if (*(uint8_t *)(v31 + 20) == 1) {
                    sub_14207b0e0(((struct s_140d7e070_35 *)(v31)), v24, v30);
                    v28 = v28 + *(float_u *)(v31 + 16);
                }
                v31 = v31 + 24;
                v32 = v32 - 24;
            } while (v32 != 0);
            v29 = v30;
        }
        if (!(v28 > 0.0f)) {
            v22 = 0x3fffff;
            a1 = *(ptr_u *)&local_108[152];
            *(uint32_u *)a1 = v22;
            return;
        }
        v33 = *(uint64_u *)&g_146df5b88;
        a1 = *(ptr_u *)&local_108[152];
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        *(uint64_u *)&g_146df5b88 = v34;
        v35 = v28 * 3.051851e-5f * (float)(int32_t)((uint32_t)v34 & 0x7fff);
        v36 = (v23 << 3) + (v23 << 4);
        do {
            v37 = *(float_u *)(v10 + 16);
            if (1e-6f >= v37) goto continue_b26;
            if (v37 > v35) {
                v38 = ((struct s_1402720a0_2 *)(*(ptr_u *)(v10 + 8)));
                if (v38 == NULL) {
                    *(uint32_u *)(*(uint64_u *)&local_108[160] + 4) = 0;
                } else {
                    v39 = v38->f0x118_32;
                    v40 = ((struct s_143b6adf0_37 *)(*(ptr_u *)&local_108[160]));
                    v40->f0x4_32 = v39;
                    if (v39 == 0) {
                        v22 = *(uint32_u *)v10;
                        *(uint32_u *)a1 = v22;
                        return;
                    }
                    v41 = (struct s_142079bf0_0 *)sub_1401a3430(v39);
                    if (v41 == NULL || v40->f0x8_64 == 0) {
                        v22 = *(uint32_u *)v10;
                        *(uint32_u *)a1 = v22;
                        return;
                    }
                    *(uint128_t *)local_108 = 0;
                    *(uint64_u *)&local_108[72] = 0;
                    *(uint32_u *)&local_108[80] = 0;
                    local_160 = 16;
                    *(uint128_t *)local_118 = 0;
                    *(v256_u *)&local_108[28] = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_108[60] = 0;
                    *(uint64_u *)&local_108[88] = 0;
                    *(uint32_u *)&local_108[97] = 1;
                    *(uint128_u *)&local_108[104] = 0;
                    *(ptr_u *)&local_108[16] = v24;
                    *(uint32_u *)&local_108[24] = v29;
                    *(uint8_t *)&local_108[96] = 0;
                    *(ptr_u *)&local_108[32] = &local_160;
                    v42 = (struct s_143b6adf0_38 *)v40->f0x18_64;
                    if (v42 == NULL) {
                        v43 = 0;
                    } else {
                        *(uint64_u *)&local_108[72] = v42->f0x8_64;
                        v44 = v42->f0x4_32;
                        *(uint32_u *)&local_108[80] = v44;
                        if (v44 == 0) {
                            v43 = 0;
                        } else {
                            sub_14207b400(((struct s_14207b400_0 *)(local_108)), ((struct s_140003fc0_0 *)(local_118)));
                            v43 = *(uint64_u *)&local_118[8];
                            v45 = *(uint32_u *)&local_118[4];
                            *(uint64_u *)&local_108[56] = v43;
                            *(uint32_u *)&local_108[64] = v45;
                        }
                    }
                    v46 = *(uint32_u *)v10;
                    *(ptr_u *)&local_108[144] = v41;
                    v47 = ((uint64_t)(sub_142079bf0(v41, v46, ((struct s_1401a35e0_2 *)(local_108)))));
                    if (v47 != 0) {
                        *(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_108[160] + 8) = *(uint64_u *)v47;
                        v48 = v24->f0x9c_32;
                        v49 = (uint8_t)sub_1412c5350(((struct s_14006bfa0_0 *)(v24->f0x20_64)), v48) ^ 1;
                        v50 = (struct s_143b6adf0_41 *)sub_144eb3780(v48);
                        if (((v50 == NULL) | v49) == 0) {
                            if (v29 == (uint32_t)(int8_t)v50->f0x40_8) goto L_b46;
                        }
                        v51 = ((struct s_140003fc0_0 *)(*(ptr_u *)(*(uint64_u *)&local_108[160] + 24)));
                        if (v51 != NULL) {
                            v52 = v51->f0x4_32;
                            if (v52 != v51->f0x0_32) {
                                v53 = (void *)v51->f0x8_64;
                                v51->f0x4_32 = v52 + 1;
                                v54 = ((char *)(v53)) + (uint64_t)v52 * 152;
                                if (v53 != NULL) {
                                    ((struct class_14652c0d8 *)((struct class_14652c0d8 *)v54))->ctor_3();
                                }
                                v55 = ((struct s_1402720a0_2 *)(*(ptr_u *)&local_108[144]));
                                *(uint32_u *)(((char *)(v54)) + 8) = *(uint32_u *)v10;
                                v56 = ((struct s_140006c10_32 *)(*(ptr_u *)v47));
                                *(ptr_u *)(((char *)(v54)) + 16) = v56;
                                *(uint32_u *)(((char *)(v54)) + 40) = v55->f0x118_32;
                                if (v56 != NULL) {
                                    *(uint32_u *)(((char *)(v54)) + 140) = v56->f0xc_32;
                                }
                            }
                        }
                    }
                L_b46:
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                }
                v22 = *(uint32_u *)v10;
                *(uint32_u *)a1 = v22;
                return;
            }
            v35 = v35 - v37;
        continue_b26:
            v10 = v10 + 24;
            v36 = v36 - 24;
        } while (v36 != 0);
        v22 = 0x3fffff;
        *(uint32_u *)a1 = v22;
        return;
    }
    v22 = 0x3fffff;
    *(uint32_u *)a1 = v22;
    return;
}

int32_t sub_143b6b2a0(uint8_t a1, uint64_t a2)
{
    uint64_t rax;
    uint32_t v1, v4, v5, v6;
    bool v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 != 1), 0)) {
        if (a1 > 5) {
            return 0;
        }
        switch ((uint64_t)a1) {
        case 0:
            if (__builtin_expect(!!(((uint8_t)a2 & 8) != 0), 0)) {
                return 1;
            }
            v1 = ((uint32_t)a2 & 0x10) >> 4;
            break;
        case 1:
            return 0;
        case 2:
            if ((uint32_t)a2 == 0) {
                return 1;
            }
            v1 = ((uint32_t)a2 & 4) >> 2;
            break;
        case 3:
            v2 = ((uint8_t)a2 & 3) == 0;
            v3 = (uint32_t)a2 == 0;
            if (__builtin_expect(!!((!v2 | (uint8_t)v3) != 0), 0)) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v4 = ((uint32_t)a2 & 4) >> 2;
            return v4;
        case 4:
            if (((uint8_t)a2 & 1) != 0) {
                return 1;
            }
            v5 = ((uint32_t)a2 & 2) >> 1;
            return v5;
        case 5:
            v6 = (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
            return v6;
        default:
            __unreachable();
        }
        return v1;
    }
    v2 = ((uint8_t)a2 & 0xa) == 0;
    v3 = (rax & 0xffffffffffffff00) | (uint8_t)((uint32_t)a2 == 0);
    if ((!v2 | (uint8_t)v3) != 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = ((uint32_t)a2 & 4) >> 2;
    return v4;
}

int8_t sub_143b6b310(struct s_143b6b310_0 *a1, struct s_143b6b310_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2->f0x58_32 != a1->f0x58_32), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = a2->f0x11c_32;
        v2 = (a1->f0x11c_32 & v1) != 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int32_t sub_143b6b370(struct s_143b6b370_0 *a1, struct s_1413060a0_1 *a2, uint32_t a3, struct s_143b6b370_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rdi;
    struct s_143b6b370_32 *v1;
    uint64_t v2, v23, v24, v30, v33, v35, v39, v42;
    uint32_t v3, v4, v11, v18, v19, v20, v21, v27, v34, v38, v41;
    struct s_143b6b370_33 *v5, *v6;
    int64_t v7;
    int32_t v8;
    struct s_141267200_0 *v9;
    uint8_t v10, v16, v17, v36;
    float v12, v13, v28, v29, v40;
    void *v14, *v15, *v22, *v31, *v32, *v37;
    uint128_t v25;
    struct s_143b6b370_34 *v26;
    struct s_143b6b370_35 *v43;
    uint8_t local_a0[12];
    uint8_t local_94[12];

    v1 = (struct s_143b6b370_32 *)a6;
    if (__builtin_expect(!!(v1->f0x4_32 == 0), 0)) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v2 = a1->f0x0_64;
    if (v2 == 0) {
        return 0;
    }
    *(uint32_u *)local_a0 = 0x3fffff;
    sub_1400bf810(v2, local_a0, 0);
    v3 = *(uint32_u *)local_a0 & 0x3fffff;
    v4 = a3 & 0x3fffff;
    if (__builtin_expect(!!((uint8_t)(v4 != 0x3fffff ? (uint32_t)((v3 == v4) & (v3 != 0x3fffff)) : (uint32_t)(v3 == 0x3fffff)) == 0), 0)) {
        return 0;
    }
    *(uint64_u *)local_a0 = 0;
    v5 = (struct s_143b6b370_33 *)sub_144e929d0(a3);
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (v5->f0x99_8 & 7) == 6 ? v5 : NULL;
    }
    if (a4 == NULL) {
        v7 = 0;
    } else {
        v8 = a5;
        v9 = (struct s_141267200_0 *)sub_144ed5c10(a4->f0x8_64);
        if (((v8 < 0) | (v9 == NULL)) != 0) {
            v7 = (uint32_t)v8;
        } else {
            if (v6 == NULL) {
                v10 = 1;
            } else {
                v10 = (v6->f0x294_8 & 4) >> 2;
            }
            sub_141267170(a2, v9, (uint32_t)v8, ((struct s_140008a30_3 *)(local_a0)), v10);
            v7 = (uint32_t)v8;
        }
    }
    v11 = a1->f0xfc_32;
    if (v11 == 0) {
        if (v6 == NULL) {
            return 0;
        }
    } else {
        v12 = *(float_u *)local_a0;
        v13 = *(float_u *)&local_a0[4];
        v14 = (void *)a1->f0x100_64;
        v15 = ((char *)(v14)) + ((uint64_t)v11 << 3);
        v16 = v_fcmp_une32x4((uint128_t)as_u32(v12), 0) | v_fcmp_une32x4((uint128_t)as_u32(v13), 0);
        v17 = 0;
        do {
            sub_140fb5800(((struct s_140006c10_32 *)(*(uint64_u *)v14)), local_94);
            v18 = *(uint32_u *)local_94;
            v19 = v17;
            v20 = (v17 & 1) != 0 ? v19 : (v18 == 0 ? v19 : 1);
            v21 = v1->f0x4_32;
            if (v21 != 0) {
                v22 = (void *)v1->f0x8_64;
                v23 = (uint64_t)v21 << 2;
                v24 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v22)) + v24) == v18) goto continue_b22;
                    v24 = v24 + 4;
                } while (v23 != v24);
            }
            if ((v16 & 1) == 0) {
                rdi = (uint64_t)local_94;
                return (rdi & 0xffffffffffffff00) | 1;
            }
            ((void (*)(FD_ANYARGS))sub_143b5b680)(a1->f0x0_64, v18,   &v25);
            if (!(as_f32((uint32_t)v25) > 1e-6f) || (!(v12 > as_f32((uint32_t)v25)) && !(as_f32((uint32_t)v25) > v13))) {
                rdi = (uint64_t)local_94;
                return (rdi & 0xffffffffffffff00) | 1;
            }
        continue_b22:
            v14 = ((char *)(v14)) + 8;
            v17 = v20;
        } while (v14 != v15);
        if (((uint8_t)v20 & 1) != 0) {
            return 0;
        }
        if (v6 == NULL) {
            return 0;
        }
        v7 = 0;
    }
    v26 = (struct s_143b6b370_34 *)sub_140fb4c70(v6->f0x60_64);
    if (v26 == NULL) {
        return 0;
    }
    v27 = v26->f0x4_32;
    if (v27 == 0) {
        return 0;
    }
    v29 = *(float_u *)&local_a0[4];
    v28 = *(float_u *)local_a0;
    v30 = v1->f0x4_32;
    v31 = (void *)v1->f0x8_64;
    v32 = (void *)v26->f0x8_64;
    *(uint64_u *)&local_94[4] = v30;
    v33 = v30 << 2;
    v34 = v_fcmp_une32x4((uint128_t)as_u32(v28), 0) | v_fcmp_une32x4((uint128_t)as_u32(v29), 0);
    *(uint32_u *)&local_a0[8] = v34;
    v35 = 0;
    v36 = v34;
    do {
        v37 = ((char *)(v32)) + (v35 << 5);
        if (*(uint8_t *)(((char *)(v37)) + 24) != 1) goto continue_b45;
        if ((uint32_t)v30 != 0) {
            v38 = *(uint32_u *)v37;
            v39 = 0;
            do {
                if (*(uint32_u *)(((char *)(v31)) + v39) == v38) goto continue_b45;
                v39 = v39 + 4;
            } while (v33 != v39);
        }
        v7 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        if ((v36 & 1) == 0) {
            return v7;
        }
        v40 = *(float_u *)(((char *)(v37)) + 28);
        if (1e-6f > v40) {
            v41 = *(uint32_u *)(((char *)(v37)) + 4);
            v42 = sub_144ead9f0(v6->f0x264_32);
            v43 = (struct s_143b6b370_35 *)sub_143e479a0((uint8_t)v42, v41);
            if (v43 != NULL) {
                v40 = v43->f0x4c_f32;
            }
            v30 = *(uint64_u *)&local_94[4];
            v36 = *(uint32_u *)&local_a0[8];
            if (1e-6f > v40) {
                v40 = v6->f0x1cc_f32;
            }
        }
        if (!(v40 > 1e-6f) || (!(v28 > v40) && !(v40 > v29))) {
            return v7;
        }
    continue_b45:
        v35 = v35 + 1;
    } while (v35 != v27);
    return 0;
}

void sub_143b6b6c0(struct s_143b6b6c0_0 *a1, void *a2)
{
    struct s_143b6b6c0_32 *v1;
    struct s_143b6b6c0_33 *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_3c[9];
    uint8_t local_30[32];

    if (sub_144eb3780(a1->f0x9c_32) != 0) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v6 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
        *(uint32_u *)local_3c = v6 | v5;
        *(ptr_u *)local_30 = local_3c;
        *(uint32_u *)&local_3c[4] = v4;
        *(uint8_t *)&local_3c[8] = 0;
        *(ptr_u *)&local_30[8] = (void *)sub_143b6b780;
        *(ptr_u *)&local_30[16] = (void *)sub_142c14400;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void sub_143b6b780(struct s_143b6b780_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v17;
    struct s_143b6b780_33 *v2;
    struct s_143b6b780_32 *v3;
    struct s_143b6b780_34 *v7;
    void *v10, *v13, *v14, *v20;
    uint64_t v11, v12, v15, v19, v23;
    uint8_t v16;
    bool v18;
    struct s_143b6b780_35 *v21;
    struct s_14413cd30_1 *v22;
    struct s_140d88690_0 *v24;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint8_t local_b8[8];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_143b6b780_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (__builtin_expect(!!(((v10 == NULL) | (v2 == NULL)) != 0), 0)) {
        return;
    }
    v11 = v8 * v7->f0x8_32;
    v12 = sub_144eb3780(v2->f0x9c_32);
    if (v12 == 0) {
        return;
    }
    v13 = ((char *)(v10)) + v11;
    v14 = (void *)(v12 + 64);
    v15 = ((uint64_t)(sub_144eb37f0(v14)));
    v16 = a1->f0x8_8;
    if ((((uint64_t)v13 == v15) & v16) != 0) {
        return;
    }
    *(uint64_u *)local_b8 = 16;
    sub_141cec890(((struct s_140132610_33 *)(v14)), ((struct s_140001550_33 *)(local_b8)), 1, v16);
    v17 = *(uint32_u *)&local_b8[4];
    if (v17 < 2) {
        return;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_c8)), 0);
    v18 = (int32_t)v17 < 1;
    if (!v18) {
        v19 = 0;
        do {
            v20 = *(ptr_u *)(local_e8 + (v19 << 3) + 56);
            if (v20 == NULL) goto continue_b16;
            sub_144f92fb0(((struct s_140d885d0_0 *)(local_c8)), v20);
            v21 = (struct s_143b6b780_35 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_c8)));
            if (v21 == NULL) goto continue_b16;
            if (v20 != v13) {
                if ((uint32_t)sub_140d88570(v21->f0xc_32, ((void *)(v21->f0x10_64)), v13) == -1) {
                    sub_140f94b30(v21, ((struct s_1400016d0_33 *)(v13)));
                }
            }
            if ((uint64_t)v13 != v15) {
                sub_1450422a0(((struct s_140d885d0_0 *)(local_c8)));
                return;
            }
            sub_140d88560(v21, ((struct s_1400016d0_33 *)(v13)));
            sub_1450422a0(((struct s_140d885d0_0 *)(local_c8)));
            return;
        continue_b16:
            v19 = v19 + 1;
        } while (v17 != v19);
    }
    sub_144f92fb0(((struct s_140d885d0_0 *)(local_c8)), v13);
    v22 = (struct s_14413cd30_1 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_c8)));
    if (v22 != NULL && !v18) {
        v23 = 0;
        do {
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_e8 + (v23 << 3) + 56)));
            if (v24 == NULL) goto continue_b25;
            if (v24 != v13) {
                sub_140f94b30(v22, v24);
            }
            if ((uint64_t)v24 == v15) {
                sub_140d88560(v22, v24);
            }
        continue_b25:
            v23 = v23 + 1;
        } while (v17 != v23);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_c8)));
    return;
}

void sub_143b6b9b0(void)
{
    *(uint8_t *)&g_14926abec = 0;
    return;
}

void sub_143b6b9c0(void)
{
    *(uint8_t *)&g_14926abec = 1;
    return;
}

void *sub_143b6b9d0(struct s_141817330_1 *a1)
{
    struct s_143b6b9d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143b6b9d0_32 *)sub_141ae88a0(3, 1);
        if (v1 != NULL) {
            sub_14127f310(v1, 13);
            v1->f0x12e8_16 = (v1->f0x12e8_32 & 0xfffff3fd) | 0xc00;
            sub_141817330(((struct class_1465ad8c0 *)(((char *)((void *)v1)) + 32)), a1, 0, 0);
            return (void *)v1;
        }
    }
    return NULL;
}

uint64_t sub_143b6ba40(struct s_143b6ba40_0 *a1, struct s_143b6ba40_1 *a2)
{
    uint32_t v1, v7, v10;
    struct s_143b6ba40_33 *v2;
    uint64_t v3, v4, v12;
    uint8_t v5, v8;
    struct s_143b6ba40_35 *v6;
    struct s_143b6ba40_36 *v9;
    void *v11;
    uint8_t local_2c[17];

    sub_141817240(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), a2, 0);
    sub_144152400(a1, *(uint32_u *)&g_14abbef4c);
    v1 = a1->f0x12e8_32;
    if (!((v1 >> 10) & 1)) {
        if ((int32_t)sub_1412215f0(a1) >= 2) {
            a1->f0x12e8_16 = v1 | 0x400;
        }
    }
    v2 = (struct s_143b6ba40_33 *)a1->f0x1250_64;
    if (__builtin_expect(!!(v2 == NULL || v2->f0x480_32 != 13), 0)) {
        return (uint64_t)v2;
    }
    v2 = (struct s_143b6ba40_33 *)sub_144f3a220(a1->f0xe80_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_144e72530(*(uint32_u *)(((char *)((void *)v2)) + 156));
    if ((uint8_t)v3 != 0) {
        return v3;
    }
    v4 = sub_144e72530(a2->f0x9c_32);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = *(uint8_t *)(((char *)((void *)v2)) + 48);
    v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    v7 = (uint32_t)(((uint64_t)v2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_2c = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    v8 = a2->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_2c[4] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_2c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)v11 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v12 == 0) {
        *(uint8_t *)&local_2c[13] = 0;
    }
    *(uint16_u *)&local_2c[14] = 1;
    *(uint8_t *)&local_2c[16] = 1;
    *(uint8_t *)&local_2c[12] = 8;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_2c)));
    return sub_14160f110(a2, ((struct s_1400016d0_33 *)(v2)), 0);
}

void sub_143b6bc20(uint32_t a1, uint8_t a2)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_143b6bc50(a1, local_48, a2, local_28);
    return;
}

void sub_143b6bc50(uint32_t a1, void *a2, uint8_t a3, void *a4)
{
    struct s_143b6bc50_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6;
    uint64_t v7;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    local_8c = 0xffffffff;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        if (a3 == 0) {
            sub_143b68f40(a1 == 3); return;
        }
        return;
    }
    v3 = v2 - 1;
    for (;;) {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (__builtin_expect(!!(((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0), 1)) {
            v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
            *(v256_u *)local_68 = *(v256_u *)a4;
            *(v256_u *)local_88 = *(v256_u *)a2;
            v7 = sub_14124ccd0(((struct s_1400016d0_33 *)(v6)), a1, ((struct s_140007210_32 *)(local_88)), ((struct s_140007210_32 *)(local_68)), a3, ((uint64_t)(&local_8c)));
            if (v3 == 0 || (uint8_t)v7 == 0) break;
        } else if (v3 == 0) break;
        v3 = v3 - 1;
    }
    if (a3 == 0) {
        sub_143b68f40(a1 == 3); return;
    }
    return;
}

void sub_143b6bd50(void)
{
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)local_28 = v256(0, 0, 0, 0);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_143b6bc50(0, local_48, 0, local_28);
    return;
}

int32_t sub_143b6bd80(struct s_1406d7e20_0 *a1)
{
    uint64_t v1;
    uint8_t local_10[9];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint8_t *)&local_10[8] = 0;
        *(uint64_u *)local_10 = 0x100000101010000;
        v1 = sub_1406d7e20(a1, local_10);
    }
    return v1;
}

int8_t sub_143b6bdb0(struct s_143b6bdb0_0 *a1, uint64_t a2, struct s_143b6bdb0_2 *a3)
{
    int32_t v1;
    void *v2, *v3;

    v1 = *(uint32_u *)a1->f0x8_64;
    if (v1 <= 767 && a3->f0x7c_32 == 2 && a3->f0x72_8 == 0) {
        *(uint128_t *)(a1->f0x0_64 + ((int64_t)v1 << 4)) = *(uint128_t *)(((char *)((void *)a3)) + 64);
        *(uint8_t *)(a1->f0x0_64 + *(int32_u *)a1->f0x8_64 + 0x3000) = 16;
        v2 = (void *)a1->f0x8_64;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        v3 = (void *)a1->f0x10_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    }
    return v1 < 768;
}

void sub_143b6be10(uint64_t a1, uint64_t a2, struct s_143b6be10_2 *a3)
{
    bool v1;
    struct s_143b6be10_32 *v2;
    uint32_t v3, v5, v7, v13, v16, v20, v21, v22, v23, v24, v25, v26, v29, v30, v33, v34, v35, v36, v37,
        v45, v46, v47, v48, v49, v50, v51, v54, v55, v58, v59, v60, v61, v62;
    uint64_t v4, v15, v17, v19, v39, v40, v41, v42, v44, v64, v65, v66, v67;
    struct s_143b6be10_34 *v6;
    void *v8, *v27, *v31, *v38, *v43, *v52, *v56, *v63;
    uint32_t v9;
    struct class_1465007f0 *v10;
    struct s_143b6be10_35 *v11;
    struct s_143b6be10_36 *v12;
    struct s_143b6be10_37 *v14;
    struct s_143b6be10_33 *v18;
    uint128_t v28, v32, v53, v57;
    uint8_t local_1828[32];
    uint32_t local_1808;
    uint8_t local_1804[20];
    uint8_t local_17f0[40];
    uint8_t local_17b8[24];
    uint8_t local_1798[1024];
    uint8_t local_1318[16];
    uint8_t local_1308[64];
    uint8_t local_9a8[8];

    __chkstk();
    *(uint64_u *)&local_1804[12] = a2;
    *(uint64_u *)&local_1804[4] = a1;
    *(uint64_u *)local_9a8 = 300;
    *(ptr_u *)&local_17b8[16] = local_1798;
    *(uint64_u *)local_17b8 = 8;
    *(uint64_u *)local_1798 = 0x8080808080808080;
    *(uint64_u *)&local_1798[8] = 0x8080808080808080;
    *(uint64_u *)&local_1798[144] = 0x8080808080808080;
    *(uint64_u *)&local_1798[152] = 0x8080808080808080;
    *(uint64_u *)&local_1798[288] = 0x8080808080808080;
    *(uint64_u *)&local_1798[296] = 0x8080808080808080;
    *(uint64_u *)&local_1798[432] = 0x8080808080808080;
    *(uint64_u *)&local_1798[440] = 0x8080808080808080;
    *(uint64_u *)&local_1798[576] = 0x8080808080808080;
    *(uint64_u *)&local_1798[584] = 0x8080808080808080;
    *(uint64_u *)&local_1798[720] = 0x8080808080808080;
    *(uint64_u *)&local_1798[728] = 0x8080808080808080;
    *(uint64_u *)&local_1798[864] = 0x8080808080808080;
    *(uint64_u *)&local_1798[872] = 0x8080808080808080;
    *(uint64_u *)&local_1798[1008] = 0x8080808080808080;
    *(uint64_u *)&local_1798[1016] = 0x8080808080808080;
    v1 = a3 == NULL;
    if (__builtin_expect(!!(!v1), 0)) {
        sub_140b70f40(a3, local_1318);
        if (*(uint32_u *)local_1318 != 0) {
            sub_140b70f40(a3, local_17f0);
            if (*(uint32_u *)local_17f0 != 0xa7548a2) goto L_b9;
        }
        v2 = (struct s_143b6be10_32 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | a3->f0x1c_8, a3->f0x20_64);
        if (v2 != NULL) {
            if (v2->f0x30_8 == 2) {
                v3 = a3->f0x48_32;
                if (v3 != 0) {
                    v4 = 0;
                    do {
                        v5 = *(uint32_u *)(((char *)((void *)a3)) + (v4 << 2) + 40);
                        if ((v5 & 0x3f8000) != 0x130000) goto continue_143b6bf0d;
                        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
                        v7 = v5 & 0x7fff;
                        v8 = (void *)v6->f0x0_64;
                        if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0)) != 0) break;
                        v9 = *(uint32_u *)(((char *)(v8)) + v7 * v6->f0x8_32);
                        if (v9 < 0) break;
                        v10 = (struct class_1465007f0 *)sub_144f855e0(v2->f0x9c_32);
                        if (v10 == NULL) break;
                        v11 = (struct s_143b6be10_35 *)((struct class_1465007f0 *)(v10))->vf5();
                        v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbe8c8));
                        *(uint128_u *)&local_1308[24] = 0;
                        *(uint64_u *)&local_1308[37] = 0;
                        *(uint64_u *)&local_1308[48] = 0x3fffff;
                        *(uint8_t *)&local_1308[56] = 0;
                        v13 = (uint32_t)(((uint64_t)v2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                        *(uint32_u *)local_1318 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                        *(uint32_u *)&local_1308[60] = v9;
                        *(ptr_u *)&local_1318[8] = local_17b8;
                        *(ptr_u *)local_1308 = local_9a8;
                        *(ptr_u *)&local_1308[16] = (void *)&g_1492722c0;
                        *(ptr_u *)&local_1308[8] = v11;
                        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_17f0))->ctor_34();
                        if ((uint8_t)sub_144e681a0(*(uint32_u *)(v12->f0x0_64 + v12->f0x8_32 * v13 + 156), ((struct s_144e68240_1 *)(local_17f0))) != 0) {
                            *(uint8_t *)&local_1308[44] = (uint8_t)sub_1409ae7e0(((void *)(*(uint64_u *)&local_17f0[32])));
                        }
                        v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
                        v15 = v14->f0x0_64 + v13 * v14->f0x8_32;
                        *(uint8_t *)&local_1308[55] = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(*(uint64_u *)(v15 + 32))), *(uint32_u *)(v15 + 156));
                        sub_145538230(((struct s_145538230_0 *)(local_1318)));
                        if (*(uint32_u *)&g_1492722c4 != 0) break;
                        if (v11->f0x4_32 == 0) {
                            sub_143b6aa30(((struct s_14127c480_0 *)(local_1318)));
                            break;
                        }
                        sub_14127c480(((struct s_14127c480_0 *)(local_1318)));
                        break;
                    continue_143b6bf0d:
                        v4 = v4 + 1;
                    } while (v3 != v4);
                }
            }
        }
    }
L_b9:
    *(ptr_u *)&local_1318[8] = local_1308;
    *(uint64_u *)local_1318 = 300;
    v16 = *(uint32_u *)&local_9a8[4];
    if (v16 == 0) {
        if (*(uint32_u *)&g_1492722c4 != 0) {
            v17 = 0;
            do {
                v18 = (struct s_143b6be10_33 *)sub_1401a3430(*(uint32_u *)(g_1492722c8 + (v17 << 3)));
                if (v18 == NULL) goto continue_b43;
                if (!v1) {
                    if ((uint8_t)sub_140b70d80(a3, ((struct s_140245e50_32 *)(v18))) == 0) goto continue_b43;
                }
                v19 = v18->f0x0_64;
                local_1808 = 0x3fffff;
                sub_1400bf810(v19, &local_1808, 0);
                v20 = *(uint32_u *)local_17b8;
                v21 = local_1808 & 0x3fffff;
                v22 = v21 == 0x3fffff ? 0xffffffff : v21;
                if (v20 != 0) {
                    v23 = v20 - 1;
                    v24 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                    v26 = (v25 >> 16) ^ v25;
                    v27 = *(ptr_u *)&local_17b8[16];
                    v28 = (uint8_t)v26 & 0x7f;
                    v29 = v26 >> 7;
                    for (;;) {
                        v30 = v29 & v23;
                        v31 = ((char *)(v27)) + (uint64_t)v30 * 144;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = (uint16_t)v33;
                            do {
                                v35 = ctz32(v34);
                                if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) == v22) {
                                    if ((v35 | (v30 << 4)) != -1) goto continue_b43;
                                    goto break_b40;
                                }
                                v36 = (v34 - 1) & v34;
                                v34 = v36;
                            } while (v34 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v29 = v30 + 1;
                    }
                }
            break_b40:
                *(uint32_u *)local_1804 = v22;
                sub_14127cba0(((struct s_1400056a0_0 *)(local_17b8)), ((struct s_1400155c0_1 *)(local_17f0)), local_1804);
                v37 = *(uint32_u *)&local_17f0[12];
                v39 = v37 & 0xf;
                v38 = *(ptr_u *)local_17f0;
                v40 = v37 >> 4;
                if (*(uint8_t *)&local_17f0[16] == 1) {
                    *(uint32_u *)(((char *)(v38)) + v40 * 144 + (v39 << 3) + 16) = v22;
                }
                *(uint8_t *)(((char *)(v38)) + v40 * 144 + (v39 << 3) + 20) = 1;
                sub_140058f30(((struct s_140058f30_0 *)(local_1318)), local_1808);
            continue_b43:
                v17 = v17 + 1;
            } while (v17 < *(uint32_u *)&g_1492722c4);
        }
    } else {
        v41 = (uint64_t)local_1828 + ((uint64_t)v16 << 3) + 3712;
        v42 = (uint64_t)local_9a8;
        do {
            v42 = v42 + 8;
            v43 = *(ptr_u *)v42;
            if (v43 == NULL) continue;
            v44 = *(uint64_u *)v43;
            local_1808 = 0x3fffff;
            sub_1400bf810(v44, &local_1808, 0);
            v45 = *(uint32_u *)local_17b8;
            v46 = local_1808 & 0x3fffff;
            v47 = v46 == 0x3fffff ? 0xffffffff : v46;
            if (v45 != 0) {
                v48 = v45 - 1;
                v49 = ((v47 >> 16) ^ v47) * 0x85ebca6b;
                v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                v51 = (v50 >> 16) ^ v50;
                v52 = *(ptr_u *)&local_17b8[16];
                v53 = (uint8_t)v51 & 0x7f;
                v54 = v51 >> 7;
                for (;;) {
                    v55 = v54 & v48;
                    v56 = ((char *)(v52)) + (uint64_t)v55 * 144;
                    v57 = *(uint128_t *)v56;
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = (uint16_t)v58;
                        do {
                            v60 = ctz32(v59);
                            if (*(uint32_u *)(((char *)(v56)) + ((uint64_t)v60 << 3) + 16) == v47) {
                                if ((v60 | (v55 << 4)) != -1) goto continue_b24;
                                goto break_b21;
                            }
                            v61 = (v59 - 1) & v59;
                            v59 = v61;
                        } while (v59 != 0);
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                    v54 = v55 + 1;
                }
            }
        break_b21:
            *(uint32_u *)local_1804 = v47;
            sub_14127cba0(((struct s_1400056a0_0 *)(local_17b8)), ((struct s_1400155c0_1 *)(local_17f0)), local_1804);
            v62 = *(uint32_u *)&local_17f0[12];
            v64 = v62 & 0xf;
            v63 = *(ptr_u *)local_17f0;
            v65 = v62 >> 4;
            if (*(uint8_t *)&local_17f0[16] == 1) {
                *(uint32_u *)(((char *)(v63)) + v65 * 144 + (v64 << 3) + 16) = v47;
            }
            *(uint8_t *)(((char *)(v63)) + v65 * 144 + (v64 << 3) + 20) = 1;
            sub_140058f30(((struct s_140058f30_0 *)(local_1318)), local_1808);
        continue_b24:;
        } while (v42 != v41);
    }
    sub_1404a4b10(((struct s_140058f30_0 *)(local_1318)), 4098);
    sub_140b71170(((void *)(*(uint64_u *)&local_1804[4])), ((struct s_1407ccc00_0 *)(*(uint64_u *)&local_1804[12])), ((struct s_1400095e0_32 *)(local_1318)), *(uint32_u *)&local_1318[4]);
    *(uint32_u *)&local_1318[4] = 0;
    v66 = *(uint64_u *)&local_1318[8];
    if (__builtin_expect(!!((uint64_t)local_1308 != v66 && v66 != 0), 0)) {
        sub_144d9c130(v66);
    }
    sub_141492ec0(((struct s_1400056a0_0 *)(local_17b8)));
    v67 = *(uint64_u *)&local_17b8[16];
    if (__builtin_expect(!!((uint64_t)local_1798 != v67 && v67 != 0), 1)) {
        sub_144d9c130(v67);
    }
    return;
}

float sub_143b6c480(void)
{
    return *(float_u *)&g_1477b2d44 + 10.0f;
}

int8_t sub_143b6c4a0(struct s_144ee5920_0 *a1)
{
    bool v1;

    v1 = (uint32_t)sub_143b6c4c0(a1) > 180;
    return v1;
}

int32_t sub_143b6c4c0(struct s_144ee5920_0 *a1)
{
    if ((uint8_t)sub_1452dd820(a1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14086e6f0(a1) == 0), 1)) {
            return 32;
        }
    }
    return 181;
}

void sub_143b6c4f0(void *a1, struct s_143b6c4f0_1 *a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v4, v5;
    uint64_t v3;
    float v6, v7, v8;

    v1 = a5;
    *(uint8_t *)&g_14926abed = 1;
    *(uint128_t *)&g_14926ac00 = *(uint128_t *)a1;
    v2 = atan2f((uint128_t)a2->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), a2->f0x4_32);
    v3 = *(uint64_u *)&g_14a94d9f0;
    *(uint32_u *)&g_14926ac18 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v2) + 3.1415927f), v2, insert128(v2, as_u32(as_f32((uint32_t)v2) + 6.2831855f), 0, 32)), insert128(v2, as_u32(as_f32((uint32_t)v2) + -6.2831855f), 0, 32));
    *(uint128_t *)&g_14926ac30 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a3;
    v5 = v_fmul32x4(v4, v4);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    *(uint32_u *)&g_14926ac28 = (uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6);
    *(uint32_u *)&g_14926ac2c = v1;
    if (v3 == 0) {
        v8 = 1.7777778f;
    } else {
        v8 = *(float_u *)(((char *)(sub_144e3bfa0(((void *)(v3))))) + 1756);
    }
    *(float_u *)&g_14926ac1c = a4;
    *(float_u *)&g_14926ac20 = v8 * as_f32((uint32_t)as_u128(tanf(a4 * 0.008726646f)));
    return;
}

void sub_143b6c640(void *a1, float a2, int32_t a3)
{
    uint128_t local_38;
    uint128_t local_28;

    if (*(int32_u *)&g_14ab56f70 <= a3) {
        *(uint8_t *)&g_14926abee = 1;
        *(uint32_u *)&g_14926abf0 = a3;
        local_28 = 0;
        local_38 = *(uint128_t *)a1;
        sub_14275ff90(&local_38, &local_28, (uint32_t)a3);
        *(float_u *)&g_14926abf4 = a2;
    }
    return;
}

void sub_143b6c6a0(void *a1, uint128_t a2, int32_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_143b6c640(&local_18, a2, (uint32_t)a3);
    return;
}

void sub_143b6c6c0(void *a1)
{
    uint128_t v1;

    v1 = *(uint128_u *)a1;
    *(uint8_t *)&g_14926aca0 = 1;
    *(uint128_u *)&g_14926ac90 = v1;
    return;
}

void sub_143b6c6e0(void)
{
    sub_144ebb700(((struct s_14007c4d0_32 *)(&g_14926ac90)));
    *(uint8_t *)&g_14926aca0 = 0;
    return;
}

int8_t sub_143b6c700(struct s_143b6c700_0 *a1, uint32_t a2, struct s_143b6c700_2 *a3)
{
    struct s_143b6c700_32 *v1;
    struct s_14078c060_1 *v2;
    struct s_143b6c700_33 *v3;
    uint64_t v4, v8, v9;
    uint32_t v5, v6;
    struct s_143b6c700_34 *v7;
    uint8_t local_b8[80];
    uint8_t local_68[40];

    v1 = (struct s_143b6c700_32 *)sub_144e59150(a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14078c060_1 *)v1->f0x88_64;
    }
    v3 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbe8c8));
    *(v256_u *)&local_b8[29] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[68] = 0;
    *(uint8_t *)&local_b8[72] = 0;
    v4 = v3->f0x0_64;
    v5 = v3->f0x8_32;
    v6 = (uint32_t)(((uint64_t)a3 - v4) / v5) & 0x1ffff;
    *(uint32_u *)local_b8 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    *(uint32_u *)&local_b8[76] = 0;
    *(ptr_u *)&local_b8[48] = v2;
    *(uint32_u *)&local_b8[64] = a1->f0x5c_32;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_68))->ctor_34((uint64_t)(__noarg));
    if ((uint8_t)sub_144e681a0(*(uint32_u *)(v4 + v5 * v6 + 156), ((struct s_144e68240_1 *)(local_68))) != 0) {
        *(uint8_t *)&local_b8[60] = (uint8_t)sub_1409ae7e0(((void *)(*(uint64_u *)&local_68[32])));
    }
    v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v7->f0x0_64 + v6 * v7->f0x8_32;
    *(uint8_t *)&local_b8[71] = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(*(uint64_u *)(v8 + 32))), *(uint32_u *)(v8 + 156));
    v9 = sub_14127c760(((struct s_14127c480_0 *)(local_b8)));
    if ((uint8_t)v9 != 0) {
        if (v2 != NULL) {
            v9 = sub_14078c050(a3->f0x9c_32, v2);
            if ((uint8_t)v9 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_143b6c830(void)
{
    if (*(uint8_t *)&g_14a9ec598 == 0) {
        return;
    }
    sub_140cdc1b0(0); return;
}

uint64_t sub_143b6c850(struct s_143b6c850_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4;
    struct s_143b6c850_32 *v2;
    void *v5;
    uint64_t v6, v7;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    if ((uint8_t)sub_142096a40(*(uint32_u *)v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145044990(*(uint32_u *)v6) == 0) {
        v7 = a1->f0x48_64;
        if (v7 == 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        return ((fn_t)v7)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, a2);
    }
    return 0;
}

uint64_t sub_143b6c900(struct s_143b6c900_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8, v9, v14, v19, v20;
    struct s_143b6c900_32 *v2;
    void *v5, *v12, *v15, *v16;
    uint64_t v6, v7, v11, v13, v17, v18;
    struct s_143b6c900_33 *v10;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
                    v7 = sub_142096a40(*(uint32_u *)v6);
                    v8 = *(uint32_u *)v6;
                    if ((uint8_t)v7 != 0) {
                        v9 = v8;
                    } else {
                        v10 = (struct s_143b6c900_33 *)sub_1400f7490(v8);
                        if (v10 == NULL || v10->f0x108_32 == 0) {
                            v9 = v8;
                        } else {
                            sub_14165a320(((char *)((void *)v10)) + 64, a1->f0x70_32);
                            v9 = *(uint32_u *)v6;
                        }
                        v11 = ((uint64_t)(sub_14079e3b0(v9)));
                        if (v11 != 0) {
                            sub_142e47810(((struct s_14048dba0_0 *)(v11 + 88)), a1->f0x70_32);
                            v9 = *(uint32_u *)v6;
                        }
                    }
                    sub_14207b7b0(v9);
                }
            }
        }
    }
    v12 = (void *)a1->f0x10_64;
    if (v12 != NULL) {
        VCALL(v12, 6)(v12, a2, 21);
    }
    v13 = a1->f0x58_64;
    if (v13 != 0) {
        ((fn_t)v13)(((uint64_t)a1 + 39) & 0xfffffffffffffff0, a2);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149271d80)));
    v14 = *(uint32_u *)&g_149271d74;
    if (v14 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
    }
    v15 = *(ptr_u *)&g_149271d78;
    v16 = v15;
    v17 = (uint64_t)v14 << 4;
    while (*(uint32_u *)(((char *)(v16)) + 8) != a2) {
        if (v17 == 16) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
        }
        v16 = ((char *)(v16)) + 16;
        v17 = v17 - 16;
    }
    v18 = (uint64_t)v16 - (uint64_t)v15;
    v19 = v18 >> 4;
    if ((uint32_t)(v18 >> 4) != -1) {
        v20 = v14 - 1;
        if (v20 != (uint32_t)(v18 >> 4)) {
            *(uint128_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)(v18 >> 4) << 4)) = *(uint128_u *)(((char *)(v15)) + ((uint64_t)v20 << 4));
            v19 = v20;
        }
        *(uint32_u *)&g_149271d74 = v19;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
}

void sub_143b6ca90(struct s_143b6ca90_0 *a1, struct s_143b6ca90_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v1 = (struct s_1450caf90_0 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v1;
    if (v1 != NULL) {
        a1->f0x8_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 16);
    }
    v2 = a2->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 39) & 0xfffffffffffffff0, ((uint64_t)a2 + 39) & 0xfffffffffffffff0);
    }
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_64 = v2;
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_32 = a2->f0x70_32;
    return;
}

uint64_t sub_143b6cb00(struct s_143b6cb00_0 *a1)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    v1 = a1->f0x68_64;
    if (v1 != 0) {
        v1 = ((fn_t)v1)(((uint64_t)a1 + 39) & 0xfffffffffffffff0);
    }
    v2 = (struct s_1452e2b10_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        v1 = sub_1452e2b10(v2, a1->f0x8_16);
    }
    a1->f0x10_64 = 0;
    return v1;
}

uint64_t sub_143b6cb40(struct s_143b6cb40_0 *a1, uint32_t a2, struct s_143b6cb40_2 *a3)
{
    uint32_t v1, v4, v5, v9, v11, v13, v20, v25, v26;
    struct s_141b612f0_1 *v2;
    struct s_143b6cb40_32 *v3;
    void *v6, *v7, *v14, *v16, *v21, *v22;
    struct s_143b6cb40_33 *v8;
    struct s_140aa59a0_0 *v10;
    struct s_143b6cb40_34 *v12;
    struct s_143b6cb40_35 *v15, *v18;
    uint64_t v17, v19, v23, v24;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        sub_141147910(a3, ((struct s_140077fc0_33 *)(((char *)((void *)a1)) + 32)));
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            sub_141147910(a3, ((struct s_140077fc0_33 *)(((char *)((void *)a1)) + 32)));
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            sub_141147910(a3, ((struct s_140077fc0_33 *)(((char *)((void *)a1)) + 32)));
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                sub_141147910(a3, ((struct s_140077fc0_33 *)(((char *)((void *)a1)) + 32)));
                v2 = NULL;
            } else {
                v2 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32));
                v7 = ((char *)((void *)v2)) + 156;
                v8 = (struct s_143b6cb40_33 *)sub_1400f7490(*(uint32_u *)v7);
                if (v8 != NULL && v8->f0x108_32 != 0) {
                    sub_14165a320(((char *)((void *)v8)) + 64, a1->f0x4_32);
                }
                sub_141147910(a3, ((struct s_140077fc0_33 *)(((char *)((void *)a1)) + 32)));
                sub_141b612f0(a3, v2, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x40_8);
                sub_14207b7b0(*(uint32_u *)v7);
            }
        }
    }
    v9 = a3->f0x9c_32;
    v10 = (struct s_140aa59a0_0 *)sub_144e591d0(v9);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        sub_140aa59a0(v10, 1, 0);
        v11 = a3->f0x9c_32;
    }
    v12 = (struct s_143b6cb40_34 *)sub_144dd7540(v11);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 23;
    } else {
        if (__builtin_expect(!!((v12->f0x10_8 & 0x20) == 0), 0)) {
            v14 = NULL;
        } else {
            v14 = (void *)v12->f0x898_64;
        }
        v13 = v14 != NULL ? (v2 == v14 ? (uint32_t)76 : 41) : 23;
        if (v14 != NULL && v2 == v14) {
            v15 = (struct s_143b6cb40_35 *)a1->f0x18_64;
            if (v15 != NULL) {
                v16 = (void *)v15->f0x60_64;
                VCALL(v16, 11)(v16, v15, a3, a2, 0);
            }
            v17 = a1->f0x88_64;
            if (v17 == 0) goto L_b26;
            ((fn_t)v17)(((uint64_t)a1 + 87) & 0xfffffffffffffff0, a2, a3);
            goto L_b26;
        }
    }
    sub_14124d700(a3, 0);
    v18 = (struct s_143b6cb40_35 *)a1->f0x18_64;
    if (v18 != NULL) {
        VCALL(v18, 6)(v18, a2, v13);
    }
    v19 = a1->f0xe0_64;
    if (v19 != 0) {
        ((fn_t)v19)(((char *)((void *)a1)) + 160, a2);
    }
L_b26:
    sub_140004b40(((struct s_140004b40_0 *)(&g_149271d80)));
    v20 = *(uint32_u *)&g_149271d74;
    if (v20 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
    }
    v21 = *(ptr_u *)&g_149271d78;
    v22 = v21;
    v23 = (uint64_t)v20 << 4;
    while (*(uint32_u *)(((char *)(v22)) + 8) != a2) {
        if (v23 == 16) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
        }
        v22 = ((char *)(v22)) + 16;
        v23 = v23 - 16;
    }
    v24 = (uint64_t)v22 - (uint64_t)v21;
    v25 = v24 >> 4;
    if ((uint32_t)(v24 >> 4) != -1) {
        v26 = v20 - 1;
        if (v26 != (uint32_t)(v24 >> 4)) {
            *(uint128_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)(v24 >> 4) << 4)) = *(uint128_u *)(((char *)(v21)) + ((uint64_t)v26 << 4));
            v25 = v26;
        }
        *(uint32_u *)&g_149271d74 = v25;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
}

void sub_143b6cd70(struct s_143b6cd70_0 *a1, struct s_143b6cd70_1 *a2)
{
    struct s_1450caf90_0 *v1;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_8 = a2->f0x8_8;
    v1 = (struct s_1450caf90_0 *)a2->f0x18_64;
    a1->f0x18_64 = (uint64_t)v1;
    if (v1 != NULL) {
        a1->f0x10_16 = (uint16_t)sub_1450caf90(v1, ((char *)((void *)a1)) + 24);
    }
    a1->f0x40_8 = a2->f0x40_8;
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    v2 = a2->f0x90_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 87) & 0xfffffffffffffff0, ((uint64_t)a2 + 87) & 0xfffffffffffffff0);
    }
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x90_64 = v2;
    a1->f0x98_64 = a2->f0x98_64;
    v3 = a2->f0xe8_64;
    if (v3 != 0) {
        ((fn_t)v3)(((char *)((void *)a1)) + 160, ((char *)((void *)a2)) + 160);
    }
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xe8_64 = v3;
    a1->f0xf0_64 = a2->f0xf0_64;
    return;
}

uint64_t sub_143b6ce60(struct s_143b6ce60_0 *a1)
{
    uint64_t v1, v2;
    struct s_1452e2b10_0 *v3;

    v1 = a1->f0xf0_64;
    if (v1 != 0) {
        ((fn_t)v1)(((char *)((void *)a1)) + 160);
    }
    v2 = a1->f0x98_64;
    if (v2 != 0) {
        v2 = ((fn_t)v2)(((uint64_t)a1 + 87) & 0xfffffffffffffff0);
    }
    v3 = (struct s_1452e2b10_0 *)a1->f0x18_64;
    if (v3 != NULL) {
        v2 = sub_1452e2b10(v3, a1->f0x10_16);
    }
    a1->f0x18_64 = 0;
    return v2;
}

int32_t sub_143b6cec0(struct s_143b6cec0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10;
    struct s_143b6cec0_32 *v3;
    void *v6;
    struct s_143b6cec0_33 *v8;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = 0;
            } else if ((uint8_t)sub_142096a40(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) != 0) {
                v2 = 0;
            } else {
                v7 = a1->f0x4_32;
                if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
                    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                    if ((v7 ^ v9) > 0x1ffff || (v10 = v8->f0x30_32, (v9 & v10) != v10)) {
                        v2 = 0;
                    } else {
                        v2 = v8->f0x0_64 != 0;
                    }
                } else {
                    v2 = 0;
                }
            }
        }
    }
    return v2;
}

uint64_t sub_143b6cf70(struct s_143b6cf70_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v8, v9, v16, v21, v22;
    struct s_143b6cf70_32 *v2;
    void *v5, *v14, *v17, *v18;
    uint64_t v6, v7, v11, v15, v19, v20;
    struct s_143b6cf70_33 *v10;
    int64_t v12;
    struct s_142079a90_0 *v13;

    v1 = a1->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
                    v7 = sub_142096a40(*(uint32_u *)v6);
                    v8 = *(uint32_u *)v6;
                    if ((uint8_t)v7 != 0) {
                        v9 = v8;
                    } else {
                        v10 = (struct s_143b6cf70_33 *)sub_1400f7490(v8);
                        if (v10 == NULL || v10->f0x108_32 == 0) {
                            v9 = v8;
                        } else {
                            sub_14165a320(((char *)((void *)v10)) + 64, a1->f0x70_32);
                            v9 = *(uint32_u *)v6;
                        }
                        v11 = ((uint64_t)(sub_14079e3b0(v9)));
                        if (v11 != 0) {
                            sub_142e47810(((struct s_14048dba0_0 *)(v11 + 88)), a1->f0x70_32);
                            v9 = *(uint32_u *)v6;
                        }
                    }
                    sub_14207b7b0(v9);
                }
            }
        }
    }
    v12 = a2;
    v13 = (struct s_142079a90_0 *)sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), a2);
    sub_142079a90(v13);
    v14 = (void *)a1->f0x10_64;
    if (v14 != NULL) {
        VCALL(v14, 6)(v14, v12, 21);
    }
    v15 = a1->f0x58_64;
    if (v15 != 0) {
        ((fn_t)v15)(((uint64_t)a1 + 39) & 0xfffffffffffffff0, v12);
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149271d80)));
    v16 = *(uint32_u *)&g_149271d74;
    if (v16 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
    }
    v17 = *(ptr_u *)&g_149271d78;
    v18 = v17;
    v19 = (uint64_t)v16 << 4;
    while (*(uint32_u *)(((char *)(v18)) + 8) != a2) {
        if (v19 == 16) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
        }
        v18 = ((char *)(v18)) + 16;
        v19 = v19 - 16;
    }
    v20 = (uint64_t)v18 - (uint64_t)v17;
    v21 = v20 >> 4;
    if ((uint32_t)(v20 >> 4) != -1) {
        v22 = v16 - 1;
        if (v22 != (uint32_t)(v20 >> 4)) {
            *(uint128_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)(v20 >> 4) << 4)) = *(uint128_u *)(((char *)(v17)) + ((uint64_t)v22 << 4));
            v21 = v22;
        }
        *(uint32_u *)&g_149271d74 = v21;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
}

uint64_t sub_143b6d110(struct s_143b6d110_0 *a1, uint32_t a2, struct s_143b6d110_2 *a3)
{
    uint32_t v1, v4, v5, v14, v20, v25, v26;
    struct s_140e8c730_0 *v2;
    struct s_143b6d110_32 *v3;
    void *v6, *v7, *v12, *v15, *v17, *v21, *v22;
    struct s_143b6d110_33 *v8;
    struct s_140767660_0 *v9;
    int64_t v10;
    struct s_143b6d110_34 *v11;
    struct s_143b6d110_35 *v13;
    struct s_143b6d110_36 *v16, *v18;
    uint64_t v19, v23, v24;
    uint64_t local_38;

    sub_141147910(a3, ((struct s_140077fc0_33 *)(((char *)((void *)a1)) + 96)));
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = ((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32));
                v7 = ((char *)((void *)v2)) + 156;
                v8 = (struct s_143b6d110_33 *)sub_1400f7490(*(uint32_u *)v7);
                if (v8 != NULL && v8->f0x108_32 != 0) {
                    sub_14165a320(((char *)((void *)v8)) + 64, a1->f0x0_32);
                }
                sub_141b612f0(a3, v2, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0xd8_8);
                if (((uint64_t)(sub_145234970(v2, 0, 0))) == (uint64_t)a3) {
                    if ((uint8_t)sub_140e8c730(v2) != 0) {
                        v9 = (struct s_140767660_0 *)sub_1450572a0(*(uint32_u *)v7);
                        local_38 = 0xbf80000000000100;
                        sub_140767660(v9, ((struct s_140767660_1 *)(&local_38)));
                    }
                }
                sub_14207b7b0(*(uint32_u *)v7);
            }
        }
    }
    v10 = a2;
    v11 = (struct s_143b6d110_34 *)sub_142fa9580(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), a2);
    v12 = (void *)v11->f0x110_64;
    local_38 = (uint64_t)v12;
    if (v12 != NULL) {
        VCALL(v12, 1)(v12);
    }
    sub_143b6a930(a3, ((struct s_1404f8150_0 *)(((char *)((void *)a1)) + 32)), &local_38);
    sub_142079a90(((struct s_14040ca90_36 *)(v11)));
    v13 = (struct s_143b6d110_35 *)sub_144dd7540(a3->f0x9c_32);
    if (v13 == NULL) {
        v14 = 23;
    } else {
        if (__builtin_expect(!!((v13->f0x10_8 & 0x20) == 0), 0)) {
            v15 = NULL;
        } else {
            v15 = (void *)v13->f0x898_64;
        }
        v14 = v15 != NULL ? (v2 == v15 ? (uint32_t)76 : 41) : 23;
        if (v15 != NULL && v2 == v15) {
            v16 = (struct s_143b6d110_36 *)a1->f0x10_64;
            if (v16 == NULL) goto L_b27;
            v17 = (void *)v16->f0x60_64;
            VCALL(v17, 11)(v17, v16, a3, v10, 0);
            goto L_b27;
        }
    }
    sub_140cde330(a3, 0);
    v18 = (struct s_143b6d110_36 *)a1->f0x10_64;
    if (v18 != NULL) {
        VCALL(v18, 6)(v18, v10, v14);
    }
    v19 = a1->f0xc0_64;
    if (v19 != 0) {
        ((fn_t)v19)(((char *)((void *)a1)) + 128, v10);
    }
L_b27:
    sub_140004b40(((struct s_140004b40_0 *)(&g_149271d80)));
    v20 = *(uint32_u *)&g_149271d74;
    if (v20 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
    }
    v21 = *(ptr_u *)&g_149271d78;
    v22 = v21;
    v23 = (uint64_t)v20 << 4;
    while (*(uint32_u *)(((char *)(v22)) + 8) != a2) {
        if (v23 == 16) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
        }
        v22 = ((char *)(v22)) + 16;
        v23 = v23 - 16;
    }
    v24 = (uint64_t)v22 - (uint64_t)v21;
    v25 = v24 >> 4;
    if ((uint32_t)(v24 >> 4) != -1) {
        v26 = v20 - 1;
        if (v26 != (uint32_t)(v24 >> 4)) {
            *(uint128_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)(v24 >> 4) << 4)) = *(uint128_u *)(((char *)(v21)) + ((uint64_t)v26 << 4));
            v25 = v26;
        }
        *(uint32_u *)&g_149271d74 = v25;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149271d80)))));
}
