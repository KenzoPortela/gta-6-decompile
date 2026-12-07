#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142940690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/control/control_141219170.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b64b0.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1419011b0.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/network/network_141a36d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa0f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15b20.h"
#include "americas/src/sub_story/game/physics/physics_141c729d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da49e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c20.h"
#include "americas/src/sub_story/game/script/script_1421c6c60.h"
#include "americas/src/sub_story/game/streaming/streaming_14238f470.h"
#include "americas/src/sub_story/game/peds/peds_14263a190.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/task/ai_142672ce0.h"
#include "americas/src/sub_story/game/script/script_1426b8670.h"
#include "americas/src/sub_story/game/control/control_1427e58c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/script/script_14288f2d0.h"
#include "americas/src/sub_story/game/script/script_14293fae0.h"
#include "americas/src/sub_story/game/script/script_142940540.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/script/script_142e42750.h"
#include "americas/src/sub_story/game/task/ai_142f35e70.h"
#include "americas/src/sub_story/game/stats/stats_142f55f80.h"
#include "americas/src/sub_story/game/script/script_142f56280.h"
#include "americas/src/sub_story/game/script/script_142f56340.h"
#include "americas/src/sub_story/game/stats/stats_142f56350.h"
#include "americas/src/sub_story/game/script/script_142f583e0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/stats/stats_143b6e4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/task/ai_145245a70.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/network_1452d1e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_14580c7b0.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/network/network_145946de0.h"
#include "americas/src/sub_story/game/script/script_1459a1470.h"

void sub_142940690(void)
{
    void *v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_28 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_28, &local_18);
        v2 = local_18;
        *(uint8_t *)&g_147bdbfe8 = 1;
        *(uint128_t *)&g_147bb5270 = v2;
    }
    return;
}

void sub_1429406e0(uint32_t a1)
{
    if (a1 != 8) {
        return;
    }
    sub_142f56340();
    sub_142f36510();
    sub_142f56280(); return;
}

uint64_t sub_142940710(void *a1)
{
    struct s_142940710_32 *v1;
    struct s_142940710_33 *v2;
    struct s_142940710_34 *v3;
    uint32_t v4;
    uint128_t v5, v8, v10;
    float v6, v7, v9;
    struct s_145828b60_0 *v11;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[71];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    v2 = (struct s_142940710_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (struct s_142940710_34 *)sub_144ecfea0(v2);
    local_98 = *(uint128_t *)v3;
    v4 = v3->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v4, 1,   &v5);
    v6 = as_f32((uint32_t)v5) + v2->f0x1330_f32;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_a8, local_88);
    *(uint32_u *)&local_88[48] = 0;
    *(v256_u *)&local_88[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_88[52] = v10;
    *(uint8_t *)&local_88[56] = 0;
    *(uint64_u *)&local_88[60] = 0xffffffff00000000;
    *(uint16_u *)&local_88[68] = 256;
    *(uint8_t *)&local_88[70] = 0;
    sub_142940880(((struct s_1400f9c40_32 *)(local_88)), ((uint64_t)(local_88)));
    sub_1426b8670(1);
    sub_1459a1470();
    sub_145946df0(((struct s_140014c20_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))));
    *(uint32_u *)&g_149e25660 = 0;
    *(uint32_u *)&g_149e25664 = 0;
    *(uint32_u *)&g_149e25668 = 0;
    v11 = (struct s_145828b60_0 *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v11 != NULL) {
        sub_145828b60(v11, 0, 0);
    }
    sub_142e03e40(__noarg, __noarg, __noarg);
    return sub_142859320();
}

void sub_142940880(struct s_142940880_0 *a1, uint64_t a2)
{
    struct s_142940880_33 *v1;
    uint8_t v2, v12;
    uint32_t v3, v5;
    struct s_142963850_0 *v4;
    struct s_142940880_34 *v6;
    uint64_t v7;
    struct s_142940880_35 *v8;
    uint128_t v9, v10, v13, v14, v15, v17;
    float v11, v16;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint8_t local_108[52];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0x38_8 & 8) != 0) {
        *(uint128_t *)local_108 = *(uint128_t *)a1;
        v2 = (uint8_t)sub_1409d3e70(0x5e388382, (a2 & 0xffffffffffffff00) | 1);
        if ((uint8_t)sub_141c15b20(((struct class_1462f7170 *)(v1)), ((struct s_1400044d0_16 *)(local_108)), 0.5f, 1.5f, 0x20000c4, v2) != 0) {
            *(uint128_t *)a1 = *(uint128_t *)local_108;
        }
    }
    if ((uint8_t)sub_144e3fa30(v1->f0x9c_32) != 0) {
        sub_143330300();
    }
    sub_142e42750();
    v3 = v1->f0x9c_32;
    v4 = (struct s_142963850_0 *)sub_144eda820(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_142963850(v4, ((struct s_142963850_1 *)(a1)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v5 = v1->f0x9c_32;
    }
    v6 = (struct s_142940880_34 *)sub_144e29d40(v5);
    v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    sub_14128acf0(((struct class_1462064c0 *)(v6)), 1);
    local_148 = *(uint128_t *)a1;
    VCALL(v6, 2)(v6, &local_148);
    v8 = (struct s_142940880_35 *)sub_140c7ff90(v1->f0x9c_32);
    if (v8 != NULL) {
        if (v8->f0xe8_8 != 0) {
            v8->f0xe8_8 = 0;
        }
    }
    sub_140539770(((struct s_140539020_0 *)(&g_14ab778d0)), 0);
    sub_142940c70();
    sub_142f583e0(v1);
    sub_14238f470(((struct s_14238f470_0 *)(sub_14103b9f0())));
    if ((a1->f0x38_8 & 0x10) == 0) {
        sub_1419011b0(0);
    }
    sub_14266cd40(((void *)(*(uint64_u *)&g_14a4bbff8)), 4);
    sub_140d303a0(v1, v7);
    if ((a1->f0x38_8 & 4) == 0) {
        sub_144ec8b40();
        sub_1427e5980(((struct s_1427e5980_0 *)(sub_1452459f0())), 1, 0);
    }
    sub_142f55f80();
    sub_142f56350();
    *(uint8_t *)&g_1492c7408 = 0;
    sub_140e44300(v1, 0);
    if (__builtin_expect(!!(*(int32_u *)&g_147bb5284 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bb5284);
        if (*(uint32_u *)&g_147bb5284 == -1) {
            ((void (*)(FD_ANYARGS))sub_145288ce0)(1, 1,   &v9);
            ((void (*)(FD_ANYARGS))sub_143b6e4f0)(  &v10);
            *(float_u *)&g_147bb5280 = f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v9));
            sub_1455db934(&g_147bb5284);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147bb528c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bb528c);
        if (*(uint32_u *)&g_147bb528c == -1) {
            *(float_u *)&g_147bb5288 = *(float_u *)&g_147bb5280 + 2000.0f;
            sub_1455db934(&g_147bb528c);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147bb5294 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147bb5294);
        if (*(uint32_u *)&g_147bb5294 == -1) {
            v11 = *(float_u *)&g_147bb5288;
            *(float_u *)&g_147bb5290 = v11 * v11;
            sub_1455db934(&g_147bb5294);
        }
    }
    if (*(uint8_t *)&g_147bdbfe8 != 1) {
        v12 = 0;
    } else {
        v13 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_147bb5270);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > *(float_u *)&g_147bb5290)) {
            v12 = 0;
        } else {
            v12 = 1;
        }
    }
    v16 = *(float_u *)&g_147bb5288 - *(float_u *)&g_147bb5280;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_108))->ctor_5();
    *(uint64_u *)&local_108[40] = 0;
    *(uint32_u *)&local_108[32] = 1;
    *(uint32_u *)&local_108[48] = 0;
    *(uint8_t *)&local_108[36] = 1;
    *(ptr_u *)local_108 = (void *)&g_146719470;
    local_158 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
    *(uint64_u *)local_138 = 0x3f800000;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)&local_138[16] = 0x3f80000000000000;
    *(uint64_u *)&local_138[24] = 0;
    v17 = *(uint128_t *)&g_147bb5270;
    *(uint64_u *)&local_138[32] = 0;
    *(uint64_u *)&local_138[40] = 0x3f800000;
    local_168 = v17;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_108)), &local_168, local_138, &local_158);
    sub_142672ce0(((struct s_140052c00_37 *)(local_108)), v12);
    *(uint8_t *)&g_147bdbfe8 = 0;
    ((struct class_146719690 *)((struct class_146719690 *)local_108))->dtor();
    sub_14166aa10(v1);
    sub_14263a190(((struct s_140705460_37 *)(a1)));
    return;
}

void sub_142940c70(void)
{
    uint16_t v1, v4;
    void *v2, *v6;
    uint64_t v3, v5;

    v1 = *(uint16_u *)&g_14a9e90f0;
    if (v1 == 0) {
        sub_142940cd0(1); return;
    }
    v2 = *(ptr_u *)&g_14a9e90e8;
    v3 = 0;
    v4 = v1;
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + v3;
        if (*(uint8_t *)(((char *)(v6)) + 88) != 0) {
            sub_142940d70(v6);
            v4 = *(uint16_u *)&g_14a9e90f0;
            v2 = *(ptr_u *)&g_14a9e90e8;
        }
        v5 = v5 + 1;
        v3 = v3 + 96;
    } while (v5 < v4);
    sub_142940cd0(1); return;
}

void sub_142940cd0(uint8_t a1)
{
    uint64_t v1, v2, v6;
    void *v3, *v4, *v7;
    uint8_t v5;

    if (*(uint16_u *)&g_14a9e90f0 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(*(uint64_u *)&g_14a9e90e8 + v1);
        if (*(uint8_t *)(((char *)(v3)) + 88) != 3) goto continue_b7;
        v4 = ((char *)(v3)) + 92;
        v5 = *(uint8_t *)v4;
        if ((v5 & 0x20) == 0) goto continue_b7;
        if (*(uint8_t *)(((char *)(v3)) + 89) == 0) {
            *(uint8_t *)v4 = v5 & 0xef;
        } else {
            sub_142940d90(((struct s_142940d90_0 *)(v3)), ((struct s_141a36c70_0 *)(((char *)((void *)&g_14a9e9110)) + (int64_t)*(int8_t *)(((char *)(v3)) + 91) * 448)), a1);
            v6 = *(uint64_u *)&g_14a9e90e8 + v1;
            *(uint8_t *)(v6 + 89) = 0;
            v7 = (void *)(v6 + 92);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 0x10;
        }
    continue_b7:
        v2 = v2 + 1;
        v1 = v1 + 96;
    } while (v2 < *(uint16_u *)&g_14a9e90f0);
    return;
}

void sub_142940d70(void *a1)
{
    void *v1;

    if ((uint8_t)(*(uint8_t *)(((char *)(a1)) + 88) - 1) <= 1) {
        v1 = ((char *)(a1)) + 89;
        if ((uint8_t)(*(uint8_t *)v1 - 1) <= 2) {
            *(uint8_t *)v1 = 2;
        }
    }
    return;
}

void sub_142940d90(struct s_142940d90_0 *a1, struct s_141a36d50_0 *a2, uint64_t a3)
{
    void *v1;
    struct s_142940d90_32 *v2;
    uint32_t v3, v5, v8, v14, v21;
    uint64_t v4, v22, v23;
    uint8_t v6;
    uint128_t v7, v15, v16, v17, v18;
    float v9, v11, v19, v20;
    struct s_141c729d0_1 *v10, *v12, *v13;
    uint8_t local_168[48];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;

    sub_142941050(((struct s_140569330_33 *)(a1->f0x20_64)), &local_118);
    sub_141a36d50(a2);
    v1 = ((char *)((void *)a2)) + 224;
    sub_141a36d50(((struct s_141a36c70_0 *)(v1)));
    v2 = ((struct s_142940d90_32 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
        v5 = 0;
        v6 = a3;
    } else {
        v7 = local_118;
        *(ptr_u *)&local_168[40] = v1;
        *(uint8_t *)&local_168[39] = a3;
        v8 = v3 - 1;
        v9 = 99999.9f;
        v10 = NULL;
        v11 = 99999.9f;
        v5 = 0;
        v12 = NULL;
        do {
            v13 = (struct s_141c729d0_1 *)v2->f0x0_64;
            v14 = v8 & 0x1ffff;
            if (((v13 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v14 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b10;
            v13 = ((struct s_1400016d0_33 *)(((char *)((void *)v13)) + v14 * v2->f0x8_32));
            if ((uint8_t)sub_1429410a0(a1, v13) == 0) goto continue_b10;
            local_138 = *(uint128_t *)(((char *)((void *)v13)) + 112);
            sub_144dc3790(&local_138, &local_128);
            v15 = v_fsub32x4(local_128, v7);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32(rsqrtss((uint32_t)v18));
            v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32)));
            if (!(v9 > v20)) {
                if (!(v11 > v20)) {
                    v20 = v9;
                    v9 = v11;
                } else {
                    v12 = v13;
                    v21 = as_u32(v9);
                    v9 = v20;
                    v20 = as_f32(v21);
                }
            } else {
                v12 = v10;
                v10 = v13;
            }
            if (__builtin_expect(!!(v5 > 9), 0)) {
                v11 = v9;
                v9 = v20;
            } else {
                *(ptr_u *)(local_168 + ((uint64_t)v5 << 3) + 96) = v13;
                v11 = v9;
                v5 = v5 + 1;
                v9 = v20;
            }
        continue_b10:
            v8 = v8 - 1;
        } while (v8 != -1);
        if (v10 == NULL) {
            if (!(v12 == NULL)) {
                sub_141c729d0(a2, v12, 0xffffffff);
                v4 = 1;
                v6 = *(uint8_t *)&local_168[39];
            } else {
                v4 = 0;
                v6 = *(uint8_t *)&local_168[39];
            }
        } else {
            sub_141c729d0(a2, v10, 0xffffffff);
            if (v12 != NULL) {
                sub_141c729d0(((struct s_141a36c70_0 *)(*(uint64_u *)&local_168[40])), v12, 0xffffffff);
                v6 = *(uint8_t *)&local_168[39];
                goto L_b21;
            }
            v4 = 1;
            v6 = *(uint8_t *)&local_168[39];
        }
    }
    v22 = v4 * 224;
    do {
        sub_141a36d50(((struct s_141a36c70_0 *)(((char *)((void *)a2)) + v22)));
        v22 = v22 + 224;
    } while (v22 != 448);
L_b21:
    if ((v6 & (v5 != 0)) == 1) {
        v23 = 0;
        do {
            sub_1409ea7e0(((struct s_1400016d0_33 *)(*(uint64_u *)(local_168 + (v23 << 3) + 96))), 0);
            v23 = v23 + 1;
        } while (v5 != v23);
    }
    return;
}

void sub_142941050(struct s_142941050_0 *a1, void *a2)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    a1->f0x8_f32 = a1->f0x8_f32 * 0.5f;
    v1 = a1->f0x30_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), *(uint128_u *)(((char *)((void *)a1)) + 32)), 4, 5, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a2);
    return;
}

int32_t sub_1429410a0(struct s_1429410a0_0 *a1, struct s_1429410a0_1 *a2)
{
    uint32_t v1, v5;
    struct s_1429410a0_32 *v2;
    uint64_t v3;
    struct s_1429410a0_33 *v4;
    uint128_t local_48;
    uint8_t local_38[24];

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1429410a0_32 *)sub_144f855e0(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) != 0 || (a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    if ((uint8_t)sub_141aa0fd0(a2) != 0) {
        return 0;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    if ((uint8_t)sub_142941180(((void *)(a1->f0x20_64)), a1->f0x28_16, local_38) == 0) {
        return 0;
    }
    v3 = a1->f0x48_64;
    if (v3 != 0) {
        v4 = (struct s_1429410a0_33 *)sub_14503f300(((struct s_1404e0980_0 *)(sub_144eb3780(v1) + 64)), 0);
        if (v4 != NULL && *(uint64_u *)(v4->f0x20_64 + 96) != v3) {
            return 0;
        }
    }
    v5 = a2->f0xfa_8;
    return (uint32_t)((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v5 >> 5) << 2) + 64) >> (v5 & 0x1f)) & 1);
}

int8_t sub_142941180(void *a1, uint16_t a2, void *a3)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    return sub_1429411b0(a1, a2, ((struct s_1400044d0_16 *)(&local_18)), 0.0f);
}

int8_t sub_1429411b0(void *a1, uint16_t a2, struct s_1429411b0_2 *a3, float a4)
{
    uint8_t v1;
    float v2, v11, v13, v14, v21, v22;
    uint64_t v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v12, v15, v16, v17, v18, v19, v20;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a3->f0x8_f32;
        v3 = a2;
        v4 = 1;
        v1 = 1;
        for (;;) {
            if (*(float_u *)(((char *)(a1)) + 8) - a4 > v2 || v2 > a4 + *(float_u *)(((char *)(a1)) + 48)) goto continue_14294123e;
            v5 = *(uint128_t *)(((char *)(a1)) + 16);
            v6 = v_fmul32x4(v5, v5);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = rsqrtps(v8);
            v10 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
            v11 = f32_fma(-0.5f, as_f32((uint32_t)v9) * as_f32((uint32_t)v9) * as_f32((uint32_t)v8), 0.5f);
            v12 = v_fmul32x4(v9, v_fmul32x4(v5, v10));
            v13 = as_f32(as_u32(a4) ^ 0x80000000);
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            if (v13 > v14) goto continue_14294123e;
            if (v14 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(f32_fma(v11, as_f32((uint32_t)v9), as_f32((uint32_t)v9)) * as_f32((uint32_t)v8))) + a4) goto continue_14294123e;
            v15 = *(uint128_t *)(((char *)(a1)) + 32);
            v16 = v_fmul32x4(v15, v15);
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = rsqrtps(v18);
            v20 = v_fmul32x4(v19, v_fmul32x4(v15, v10));
            v21 = f32_fma(-0.5f, as_f32((uint32_t)v19) * as_f32((uint32_t)v19) * as_f32((uint32_t)v18), 0.5f);
            v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            if (!(v13 > v22) && !(v22 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)) & as_u32(f32_fma(v21, as_f32((uint32_t)v19), as_f32((uint32_t)v19)) * as_f32((uint32_t)v18))) + a4)) {
                return v1 & 1;
            }
        continue_14294123e:
            v1 = v4 < v3;
            if (v4 != v3) {
                a1 = ((char *)(a1)) + 64;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

void sub_142941340(void)
{
    sub_1421c6c60(); return;
}

void sub_142941350(uint32_t a1)
{
    *(uint32_u *)&g_14694a030 = a1;
    return;
}

int8_t sub_142941360(struct s_142941360_0 *a1)
{
    struct s_142941360_32 *v1;
    struct s_142941360_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_142941360_32 *)sub_144fbbe70(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142941360_33 *)v1->f0x40_64;
            return (v2->f0x22_8 & 2) >> 1;
        }
    }
    return 0;
}

int32_t sub_142941390(struct s_142941390_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v8, v9, v11, v15, v16, v18, v20;
    struct s_142941390_34 *v2;
    struct s_142941390_33 *v3;
    uint8_t v6;
    bool v10;
    struct s_142941390_35 *v12;
    uint128_t v13;
    struct s_1412191d0_1 *v14;
    struct s_142941390_40 *v17;
    struct s_142941390_41 *v19;
    uint8_t local_44[12];

    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142941390_34 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_142941360(v2) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v6 = a1->f0x5c_8;
    a1->f0x5c_8 = v6 | 8;
    v7 = *(uint32_u *)&g_14abbef40;
    if ((v6 & 4) != 0) {
        v8 = a1->f0x54_32;
    } else {
        a1->f0x54_32 = v7;
        v8 = v7;
    }
    v9 = v8 + 5000;
    v10 = v7 > v9;
    v11 = (rsi & 0xffffffffffffff00) | (uint8_t)v10;
    if (v7 > v9) {
        a1->f0x5c_8 = v6 & 0xf7;
    }
    if (v2 == NULL) {
        v11 = 0;
    } else {
        v12 = (struct s_142941390_35 *)sub_144fbbe70(v2->f0x9c_32);
        if (a2 != 0) {
            v13 = 0x3f800000;
        } else {
            v13 = 0;
        }
        sub_143ae64c0(v12, v13, v10, 2, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)local_44 = 1;
                v14 = (struct s_1412191d0_1 *)v12->f0x40_64;
                v15 = v10;
                *(uint32_u *)&local_44[4] = v15;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v14 = (struct s_1412191d0_1 *)v12->f0x40_64;
                    *(uint32_u *)local_44 = 1;
                    v16 = v10;
                    *(uint32_u *)&local_44[4] = v16;
                } else {
                    sub_1455db994();
                    v14 = (struct s_1412191d0_1 *)v12->f0x40_64;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)local_44 = 1;
                        if (v17->f0x8_8 != 0) {
                            v18 = v10;
                            *(uint32_u *)&local_44[4] = v18;
                            goto L_b19;
                        }
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint32_u *)&local_44[4] = v10;
                        if (v19->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint32_u *)local_44 = 1;
                        *(uint32_u *)&local_44[4] = v10;
                    }
                }
            }
        } else {
            v14 = (struct s_1412191d0_1 *)v12->f0x40_64;
            *(uint32_u *)local_44 = 1;
            v20 = v10;
            *(uint32_u *)&local_44[4] = v20;
        }
    L_b19:
        *(uint32_u *)&local_44[8] = 0;
        sub_141360120(v14, 10, ((struct s_1401ba120_1 *)(local_44)), 0);
    }
    return v11;
}

void sub_1429415d0(struct s_1429415d0_0 *a1)
{
    uint8_t v1, v2;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    a1->f0x5c_8 = a1->f0x5c_8 & 0xf7;
    sub_142941640(a1);
    v1 = a1->f0x58_8;
    if (v1 == 3) {
        sub_1429416d0(a1);
    } else if (v1 == 2) {
        sub_1429417f0(a1);
    } else if (v1 == 1) {
        sub_142941690(a1);
    }
    v2 = a1->f0x5c_8;
    a1->f0x5c_8 = (v2 & 0xfb) | ((v2 >> 1) & 4);
    return;
}

void sub_142941640(struct s_142941640_0 *a1)
{
    if (a1->f0x59_8 > 3) {
        return;
    }
    if ((a1->f0x5c_8 & 2) == 0 && a1->f0x58_8 != 3 && *(uint64_u *)&g_14ab760c8 != 0) {
        if ((uint8_t)sub_142941aa0(((struct s_140080e00_33 *)(a1)), ((struct s_140295a80_34 *)(*(uint64_u *)&g_14ab56e38))) != 0) {
            *(ptr_u *)&g_14a9e90f8 = a1;
            sub_142941be0(); return;
        }
    }
    return;
}

void sub_142941690(struct s_142941690_0 *a1)
{
    uint64_t rdx;
    uint8_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x59_8;
    if (v1 == 3) {
        v2 = (rdx & 0xffffffffffffff00) | 1;
        v3 = 1;
    } else {
        if (v1 != 2) {
            return;
        }
        v2 = 0;
        v3 = 0;
    }
    if ((uint8_t)sub_142941390(a1, v2) == 0) {
        return;
    }
    a1->f0x59_8 = v3;
    return;
}

void sub_1429416d0(struct s_1429416d0_0 *a1)
{
    uint32_t v1, v4;
    uint8_t v2, v5, v7;
    struct s_1429416d0_32 *v3;
    uint64_t v6, v8;

    if ((a1->f0x5c_8 & 0x20) == 0) {
        return;
    }
    v1 = a1->f0x30_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v2 = v3->f0x0_64 == 0;
            }
        }
    }
    v5 = a1->f0x59_8;
    if (!(v5 == 0)) {
        if (v5 != 1) {
            return;
        }
        if (a1->f0x5d_8 != 1) {
            v8 = sub_1429419e0(((struct s_140026960_0 *)(a1)), 21025.0f);
        } else {
            if ((uint8_t)sub_1429419e0(((struct s_140026960_0 *)(a1)), 625.0f) == 0) {
                return;
            }
            if (v2 != 0) {
                sub_142940d90(((struct s_142940d90_0 *)(a1)), ((struct s_141a36c70_0 *)((int64_t)(int8_t)a1->f0x5b_8 * 448 + 5546873104)), 1);
                v7 = 0;
                a1->f0x59_8 = v7;
                return;
            }
            v8 = sub_142941390(a1, 0);
        }
        if ((uint8_t)v8 == 0) {
            return;
        }
        sub_142940d90(((struct s_142940d90_0 *)(a1)), ((struct s_141a36c70_0 *)((int64_t)(int8_t)a1->f0x5b_8 * 448 + 5546873104)), 1);
        v7 = 0;
    } else {
        if (a1->f0x5d_8 != 1) {
            v6 = sub_142941a40(((struct s_140026960_0 *)(a1)), 16900.0f);
            v7 = 1;
        } else {
            if ((uint8_t)sub_142941a40(((struct s_140026960_0 *)(a1)), 400.0f) == 0) {
                return;
            }
            v7 = 1;
            if (v2 != 0) {
                a1->f0x59_8 = v7;
                return;
            }
            v6 = sub_142941390(a1, 0);
        }
        if ((uint8_t)v6 == 0) {
            return;
        }
    }
    a1->f0x59_8 = v7;
    return;
}

void sub_1429417f0(struct s_1429417f0_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v4, v5, v6, v9, v11, v12, v14;
    uint64_t v2, v15, v22;
    struct s_1429417f0_32 *v3;
    uint8_t v7, v21;
    struct s_1429417f0_33 *v8;
    void *v10, *v13;
    uint128_t v16, v17, v18, v19, v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            rdx = v5;
            v2 = 0;
        } else {
            v6 = v5 & 0x7fe0000;
            if (v6 != (v1 & 0xfffe0000)) {
                rdx = v6;
                v2 = 0;
            } else {
                rdx = v6;
                v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
            }
        }
    }
    v7 = a1->f0x59_8;
    if (v7 > 3) {
        return;
    }
    switch ((uint64_t)v7) {
    case 0:
        if (v2 == 0) {
            return;
        }
        if (__builtin_expect(!!(((uint8_t)(*(uint32_u *)&g_14a94378c + a1->f0x50_32) & 0xf) != 0), 1)) {
            return;
        }
        v8 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
        v9 = v8->f0xc_32;
        if (v9 == 0) {
            return;
        }
        v10 = (void *)v8->f0x28_64;
        v11 = v8->f0x30_32;
        v12 = v9 - 1;
        do {
            v13 = (void *)v8->f0x0_64;
            v14 = v12 & 0x1ffff;
            if (((v13 == NULL) | ((~*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2)) & v11) != 0)) != 0) goto continue_b14;
            v15 = v14 * v8->f0x8_32;
            local_a8 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_a8, &local_88);
            local_b8 = *(uint128_t *)(((char *)(v13)) + v15 + 112);
            sub_144dc3790(&local_b8, &local_98);
            v16 = v_fsub32x4(local_88, local_98);
            v17 = v_fmul32x4(v16, v16);
            v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = rsqrtps(v19);
            if ((v_fcmp_uge32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19), u128(0x40a0000040a00000, 0x40a0000040a00000)) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0x59_8 = 3;
            }
        continue_b14:
            v12 = v12 - 1;
        } while (v12 != -1);
        break;
    case 1:
        if (v2 == 0) {
            v21 = 0;
            a1->f0x59_8 = v21;
        }
        break;
    case 2:
        v22 = 0;
        v21 = 0;
        goto L_b18;
    case 3:
        v22 = (rdx & 0xffffffffffffff00) | 1;
        v21 = 1;
        goto L_b18;
    default:
        __unreachable();
    }
    return;
L_b18:
    if ((uint8_t)sub_142941390(a1, v22) != 0) {
        a1->f0x59_8 = v21;
        return;
    }
    return;
}

int8_t sub_1429419e0(struct s_1429419e0_0 *a1, float a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;

    sub_144f93c60(&local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a1->f0x20_64);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > a2;
}

int8_t sub_142941a40(struct s_142941a40_0 *a1, float a2)
{
    uint128_t v1, v2, v3;
    uint128_t local_38;

    sub_144f93c60(&local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a1->f0x20_64);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return a2 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

int32_t sub_142941aa0(struct s_142941aa0_0 *a1, struct s_142941c10_0 *a2)
{
    uint128_t v1;
    void *v2;
    uint16_t v3;
    uint64_t v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];
    uint128_t local_28;

    local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_b8, &local_28);
    v1 = v_shuffle32x4(local_28, 0x3f800000, 0, 1, 2, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a1, v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000))) & v_fcmp_ole32x4(v_fadd32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(((char *)((void *)a1)) + 16))) & 7) == 0) {
        return 0;
    }
    sub_142941c10(a2, local_68);
    local_78 = *(uint128_t *)local_68;
    v3 = a1->f0x28_16;
    v2 = (void *)a1->f0x20_64;
    if ((uint8_t)sub_1429411b0(v2, v3, ((struct s_1400044d0_16 *)(&local_78)), 1.0f) != 0) {
        local_88 = *(uint128_t *)&local_68[16];
        if ((uint8_t)sub_1429411b0(v2, v3, ((struct s_1400044d0_16 *)(&local_88)), 1.0f) != 0) {
            local_98 = *(uint128_t *)&local_68[32];
            if ((uint8_t)sub_1429411b0(v2, v3, ((struct s_1400044d0_16 *)(&local_98)), 1.0f) != 0) {
                local_a8 = *(uint128_t *)&local_68[48];
                v4 = sub_1429411b0(v2, v3, ((struct s_1400044d0_16 *)(&local_a8)), 1.0f);
                return v4;
            }
        }
    }
    return 0;
}

void sub_142941be0(void)
{
    struct s_145245a70_0 *v1;
    struct s_142941be0_32 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_142941be0_32 *)sub_1409cb820(v1);
        if (v2 != NULL) {
            v2->f0x8d_8 = v2->f0x8d_8 | 1;
        }
    }
    return;
}

uint64_t sub_142941c10(struct s_142941c10_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81;
    uint8_t local_b8[28];

    if (a1->f0x30_8 != 2) {
        v1 = VCALL(a1, 70)(a1, local_b8);
        v2 = *(uint32_u *)local_b8;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v5 = *(uint32_u *)&local_b8[4];
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v7 = *(uint32_u *)&local_b8[16];
        v8 = *(uint32_u *)&local_b8[8];
        v9 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v10 = *(uint32_u *)&local_b8[20];
        v11 = *(uint32_u *)&local_b8[24];
        v12 = v_fmuladd32x4(v9, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v4)));
        v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v4)));
        v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v15 = v_shuffle32x4(v12, v4, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v13, v4, 0, 1, 2, 7);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
        v18 = v_fround_rtz32x4(v_fmul32x4(v17, v15));
        v19 = v_fround_rtz32x4(v_fmul32x4(v17, v16));
        v20 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        v22 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v22);
        v27 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v23);
        v28 = v_fadd32x4(v27, v26);
        v29 = v_shuffle64x2(v28, v28, 1, 2);
        v30 = insert128(v29, as_u32(as_f32((uint32_t)v29) * 0.5f), 0, 32);
        v31 = v_shuffle32x4(v_shuffle32x4(v26, v30, 0, 1, 4, 3), v26, 0, 1, 2, 4);
        v32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 0, 5, 2, 3), v30, 0, 1, 4, 3), v26, 0, 1, 2, 4);
        v33 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v27, v26, 0, 5, 2, 3), v30, 0, 1, 4, 3), v27, 0, 1, 2, 4);
        v34 = v_shuffle32x4(v_shuffle32x4(v27, v30, 0, 1, 4, 3), v27, 0, 1, 2, 4);
    } else {
        v1 = VCALL(a1, 70)(a1, local_b8);
        v35 = *(uint32_u *)local_b8;
        v36 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v37 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v38 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v39 = *(uint32_u *)&local_b8[4];
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = *(uint32_u *)&local_b8[8];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = *(uint128_t *)(((char *)((void *)a1)) + 96);
        v44 = v_fmuladd32x4(v36, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v37);
        v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v46 = v_fmuladd32x4(v42, v43, v_fmuladd32x4(v40, v38, v44));
        v47 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45);
        v48 = v_shuffle32x4(v46, v37, 0, 1, 2, 7);
        v49 = v_fround_rtz32x4(v_fmul32x4(v47, v48));
        v50 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v48), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v37), 0, 1, 2, 7);
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v53 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v51);
        v54 = *(uint32_u *)&local_b8[20];
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = v_fmuladd32x4(v43, v42, v_fmuladd32x4(v55, v38, v44));
        v57 = v_shuffle32x4(v56, v37, 0, 1, 2, 7);
        v58 = v_fround_rtz32x4(v_fmul32x4(v57, v47));
        v59 = *(uint32_u *)&local_b8[24];
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
        v62 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v37), 0, 1, 2, 7);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = *(uint32_u *)&local_b8[16];
        v65 = v_fmuladd32x4(v36, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v37);
        v66 = v_fmuladd32x4(v60, v43, v_fmuladd32x4(v38, v40, v65));
        v67 = v_fmuladd32x4(v60, v43, v_fmuladd32x4(v55, v38, v65));
        v68 = v_shuffle32x4(v66, v37, 0, 1, 2, 7);
        v69 = v_shuffle32x4(v67, v37, 0, 1, 2, 7);
        v70 = v_fround_rtz32x4(v_fmul32x4(v68, v47));
        v71 = v_fround_rtz32x4(v_fmul32x4(v47, v69));
        v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
        v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v70));
        v74 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v70), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v37), 0, 1, 2, 7);
        v75 = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v69), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v37), 0, 1, 2, 7);
        v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v78 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v77, v77, 1, 3), v75);
        v79 = v_fadd32x4(v78, v53);
        v80 = v_shuffle64x2(v79, v79, 1, 2);
        v81 = insert128(v80, as_u32(as_f32((uint32_t)v80) * 0.5f), 0, 32);
        v31 = v_shuffle32x4(v53, v81, 0, 1, 4, 3);
        v32 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v62), v81, 0, 1, 4, 3);
        v33 = v_shuffle32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v76, v76, 1, 3), v74), v81, 0, 1, 4, 3);
        v34 = v_shuffle32x4(v78, v81, 0, 1, 4, 3);
    }
    *(uint128_t *)a2 = v31;
    *(uint128_t *)(((char *)(a2)) + 16) = v32;
    *(uint128_t *)(((char *)(a2)) + 32) = v33;
    *(uint128_t *)(((char *)(a2)) + 48) = v34;
    return v1;
}

void sub_142942040(struct s_142942040_0 *a1, uint32_t a2, struct s_142942040_2 *a3)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v10, v13, v14, v15, v16, v17, v23, v24, v25, v26;
    void *v2, *v12, *v21, *v28;
    float v7, v11, v18, v19, v20, v22;
    v256_t v27;

    v1 = *(uint128_t *)a3;
    v2 = ((char *)((void *)a3)) + 32;
    v3 = *(uint128_t *)v2;
    v4 = v_fadd32x4(v1, *(uint128_u *)(((char *)((void *)a3)) + 16));
    v5 = v_fadd32x4(v3, v1);
    v6 = v_fadd32x4(v3, v4);
    v7 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v1), as_f32((uint32_t)v4)), as_f32((uint32_t)v5));
    v8 = *(uint128_t *)a1;
    if (as_f32((uint32_t)v6) > v7) {
        v9 = insert128(v1, as_u32(f32_min_x86(v7, as_f32((uint32_t)v8))), 0, 32);
    } else {
        v9 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)v8)), 0, 32), v6, v8);
    }
    v10 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < as_f32((uint32_t)v1)), 0, 32), v1, v4);
    v11 = f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v5));
    v12 = ((char *)((void *)a1)) + 16;
    v13 = *(uint128_t *)v12;
    if (v11 > as_f32((uint32_t)v6)) {
        v14 = insert128(v10, as_u32(f32_max_x86(v11, as_f32((uint32_t)v13))), 0, 32);
    } else {
        v14 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < as_f32((uint32_t)v6)), 0, 32), v6, v13);
    }
    v15 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
    v16 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v17 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
    v18 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v19 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    v20 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v15), v18), v19);
    if (as_f32((uint32_t)v16) > v20) {
        v17 = insert128(v15, as_u32(f32_min_x86(v20, as_f32((uint32_t)v17))), 0, 32);
    } else if (as_f32((uint32_t)v17) > as_f32((uint32_t)v16)) {
        v17 = v16;
    }
    v21 = (void *)a1->f0x20_64;
    v22 = f32_max_x86(f32_max_x86(as_f32((uint32_t)v15), v18), v19);
    v23 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
    if (v22 > as_f32((uint32_t)v16)) {
        v23 = insert128(v15, as_u32(f32_max_x86(v22, as_f32((uint32_t)v23))), 0, 32);
    } else if (as_f32((uint32_t)v16) > as_f32((uint32_t)v23)) {
        v23 = v16;
    }
    v24 = v_shuffle64x2(v8, v8, 1, 2);
    v25 = v_shuffle64x2(v13, v13, 1, 2);
    v26 = insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), a3->f0x30_f32)), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v9, v17, 0, 4, 2, 3), insert128(v24, as_u32(f32_min_x86(as_f32((uint32_t)v24), as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)))), 0, 32), 0, 1, 4, 3);
    *(uint128_t *)v12 = v_shuffle32x4(v_shuffle32x4(v14, v23, 0, 4, 2, 3), v26, 0, 1, 4, 3);
    v27 = *(v256_u *)a3;
    v28 = ((char *)(v21)) + ((uint64_t)a2 << 6);
    *(v256_u *)(((char *)(v28)) + 32) = *(v256_u *)v2;
    *(v256_u *)v28 = v27;
    return;
}

uint64_t sub_1429421a0(struct s_1429421a0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v42, v43, v44, v46,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109;
    void *v3, *v7, *v8, *v9, *v38, *v40, *v45, *v47;
    uint8_t local_a8[28];

    if (a1->f0x30_8 != 2) {
        v1 = VCALL(a1, 70)(a1, local_a8);
        v2 = *(uint32_u *)local_a8;
        v3 = ((char *)((void *)a1)) + 112;
        v5 = *(uint32_u *)&local_a8[4];
        v4 = *(uint128_t *)v3;
        v6 = *(uint32_u *)&local_a8[8];
        v7 = ((char *)((void *)a1)) + 64;
        v8 = ((char *)((void *)a1)) + 80;
        v9 = ((char *)((void *)a1)) + 96;
        v10 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v7, v4)));
        v11 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v12 = v_shuffle32x4(v10, v4, 0, 1, 2, 7);
        v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v11, v11);
        v14 = v_fround_rtz32x4(v_fmul32x4(v13, v12));
        v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v16);
        *(uint128_t *)a2 = v18;
        v19 = *(uint32_u *)&local_a8[16];
        v20 = *(uint128_t *)v3;
        v21 = *(uint32_u *)&local_a8[20];
        v22 = *(uint32_u *)&local_a8[24];
        v23 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)v8, v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v7, v20)));
        v24 = v_shuffle32x4(v23, v20, 0, 1, 2, 7);
        v25 = v_fround_rtz32x4(v_fmul32x4(v24, v13));
        v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
        v27 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27);
        v30 = v_shuffle32x4(v29, v18, 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v30, v30, 0, 1, 6, 4);
        v31 = v_shuffle32x4(v29, v18, 4, 1, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v31, v31, 0, 1, 6, 4);
        v32 = v_shuffle32x4(v18, v29, 0, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v32, v32, 0, 1, 6, 4);
        v33 = v_shuffle32x4(v18, v29, 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 64) = v_shuffle32x4(v33, v33, 0, 1, 6, 4);
        v34 = v_shuffle32x4(v18, v29, 4, 1, 2, 3);
        v35 = v_shuffle32x4(v29, v18, 0, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 80) = v_shuffle32x4(v34, v34, 0, 1, 6, 4);
        *(uint128_t *)(((char *)(a2)) + 96) = v_shuffle32x4(v35, v35, 0, 1, 6, 4);
    } else {
        v1 = VCALL(a1, 70)(a1, local_a8);
        v36 = *(uint32_u *)local_a8;
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = ((char *)((void *)a1)) + 112;
        v39 = *(uint128_t *)v38;
        v40 = ((char *)((void *)a1)) + 64;
        v41 = *(uint32_u *)&local_a8[4];
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v43 = *(uint32_u *)&local_a8[8];
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = ((char *)((void *)a1)) + 80;
        v46 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v47 = ((char *)((void *)a1)) + 96;
        v48 = v_fmuladd32x4(v44, *(uint128_u *)v47, v_fmuladd32x4(v42, *(uint128_u *)v45, v_fmuladd32x4(v37, *(uint128_t *)v40, v39)));
        v49 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v46, v46);
        v50 = v_shuffle32x4(v48, v39, 0, 1, 2, 7);
        v51 = v_fround_rtz32x4(v_fmul32x4(v49, v50));
        v52 = *(uint32_u *)&local_a8[20];
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v55 = *(uint32_u *)&local_a8[24];
        v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v57 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v39), 0, 1, 2, 7);
        v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v59 = *(uint32_u *)&local_a8[16];
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        *(uint128_t *)a2 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v58, v58, 1, 3), v57);
        v61 = *(uint128_t *)v38;
        v62 = v_fmuladd32x4(v56, *(uint128_u *)v47, v_fmuladd32x4(v42, *(uint128_u *)v45, v_fmuladd32x4(v37, *(uint128_t *)v40, v61)));
        v63 = v_shuffle32x4(v62, v61, 0, 1, 2, 7);
        v64 = v_fround_rtz32x4(v_fmul32x4(v63, v49));
        v65 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
        v66 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v61), 0, 1, 2, 7);
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v66);
        v68 = *(uint128_t *)v38;
        v69 = v_fmuladd32x4(v56, *(uint128_u *)v47, v_fmuladd32x4(v53, *(uint128_u *)v45, v_fmuladd32x4(v37, *(uint128_t *)v40, v68)));
        v70 = v_shuffle32x4(v69, v68, 0, 1, 2, 7);
        v71 = v_fround_rtz32x4(v_fmul32x4(v70, v49));
        v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
        v73 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v68), 0, 1, 2, 7);
        v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v73, v73, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v74, v74, 1, 3), v73);
        v75 = *(uint128_t *)v38;
        v76 = v_fmuladd32x4(v44, *(uint128_u *)v47, v_fmuladd32x4(v53, *(uint128_u *)v45, v_fmuladd32x4(v37, *(uint128_u *)v40, v75)));
        v77 = v_shuffle32x4(v76, v75, 0, 1, 2, 7);
        v78 = v_fround_rtz32x4(v_fmul32x4(v77, v49));
        v79 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v78));
        v80 = v_shuffle32x4(v_shuffle32x4(v76, v_fmuladd32x4(v_fneg32x4(v78), u128(0x4200000042000000, 0x4200000042000000), v77), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v75), 0, 1, 2, 7);
        v81 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v80, v80, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v81, v81, 1, 3), v80);
        v82 = *(uint128_t *)v38;
        v83 = v_fmuladd32x4(v44, *(uint128_u *)v47, v_fmuladd32x4(v53, *(uint128_u *)v45, v_fmuladd32x4(v60, *(uint128_t *)v40, v82)));
        v84 = v_shuffle32x4(v83, v82, 0, 1, 2, 7);
        v85 = v_fround_rtz32x4(v_fmul32x4(v84, v49));
        v86 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
        v87 = v_shuffle32x4(v_shuffle32x4(v83, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v84), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v82), 0, 1, 2, 7);
        v88 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 64) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v88, v88, 1, 3), v87);
        v89 = *(uint128_t *)v38;
        v90 = v_fmuladd32x4(v44, *(uint128_u *)v47, v_fmuladd32x4(v42, *(uint128_u *)v45, v_fmuladd32x4(v60, *(uint128_t *)v40, v89)));
        v91 = v_shuffle32x4(v90, v89, 0, 1, 2, 7);
        v92 = v_fround_rtz32x4(v_fmul32x4(v91, v49));
        v93 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v92));
        v94 = v_shuffle32x4(v_shuffle32x4(v90, v_fmuladd32x4(v_fneg32x4(v92), u128(0x4200000042000000, 0x4200000042000000), v91), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v89), 0, 1, 2, 7);
        v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 80) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v95, v95, 1, 3), v94);
        v96 = *(uint128_t *)v38;
        v97 = v_fmuladd32x4(v56, *(uint128_u *)v47, v_fmuladd32x4(v42, *(uint128_u *)v45, v_fmuladd32x4(v60, *(uint128_t *)v40, v96)));
        v98 = v_shuffle32x4(v97, v96, 0, 1, 2, 7);
        v99 = v_fround_rtz32x4(v_fmul32x4(v98, v49));
        v100 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
        v101 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), v98), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v96), 0, 1, 2, 7);
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v101, v101, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 96) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v102, v102, 1, 3), v101);
        v103 = *(uint128_t *)v38;
        v104 = v_fmuladd32x4(v56, *(uint128_u *)v47, v_fmuladd32x4(v53, *(uint128_u *)v45, v_fmuladd32x4(v60, *(uint128_u *)v40, v103)));
        v105 = v_shuffle32x4(v104, v103, 0, 1, 2, 7);
        v106 = v_fround_rtz32x4(v_fmul32x4(v105, v49));
        v107 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v106));
        v108 = v_shuffle32x4(v_shuffle32x4(v104, v_fmuladd32x4(v_fneg32x4(v106), u128(0x4200000042000000, 0x4200000042000000), v105), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v103), 0, 1, 2, 7);
        v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v109, v109, 1, 3), v108);
    }
    *(uint128_t *)(((char *)(a2)) + 112) = v29;
    return v1;
}

int8_t sub_142942780(struct s_142942780_0 *a1, struct s_142942780_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v9, *v20;
    uint16_t v10;
    uint64_t v11, v21;
    uint8_t v22;
    uint8_t local_1e8[128];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_128, &local_98);
    v1 = VCALL(a2, 66)(a2, &local_98);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = v_shuffle32x4(local_98, v1, 0, 1, 2, 4);
    v4 = *(uint128_t *)a1;
    v5 = v_fmul32x4(v3, v3);
    v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v4, v2), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v2, v4), v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        sub_1429421a0(a2, local_1e8);
        local_a8 = *(uint128_t *)local_1e8;
        v9 = (void *)a1->f0x20_64;
        v10 = a1->f0x28_16;
        v11 = sub_142941180(v9, v10, &local_a8);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        local_b8 = *(uint128_t *)&local_1e8[16];
        v11 = sub_142941180(v9, v10, &local_b8);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        local_c8 = *(uint128_t *)&local_1e8[32];
        v11 = sub_142941180(v9, v10, &local_c8);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        local_d8 = *(uint128_t *)&local_1e8[48];
        v11 = sub_142941180(v9, v10, &local_d8);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        local_e8 = *(uint128_t *)&local_1e8[64];
        v11 = sub_142941180(v9, v10, &local_e8);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        local_f8 = *(uint128_t *)&local_1e8[80];
        v11 = sub_142941180(v9, v10, &local_f8);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        local_108 = *(uint128_t *)&local_1e8[96];
        v11 = sub_142941180(v9, v10, &local_108);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        local_118 = *(uint128_t *)&local_1e8[112];
        v11 = sub_142941180(v9, v10, &local_118);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        if (v10 == 0) {
            return 0;
        }
        v12 = *(uint128_t *)local_1e8;
        v13 = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)as_u32((*(float_u *)&local_1e8[24] + *(float_u *)&local_1e8[8]) * 0.5f), 0, 1, 4, 3), v12, 0, 1, 2, 4);
        v14 = *(uint128_t *)&local_1e8[80];
        v15 = v_shuffle32x4(v_shuffle32x4(v14, (uint128_t)as_u32((*(float_u *)&local_1e8[104] + *(float_u *)&local_1e8[88]) * 0.5f), 0, 1, 4, 3), v14, 0, 1, 2, 4);
        v16 = *(uint128_t *)&local_1e8[48];
        v17 = v_shuffle32x4(v_shuffle32x4(v16, (uint128_t)as_u32((*(float_u *)&local_1e8[40] + *(float_u *)&local_1e8[56]) * 0.5f), 0, 1, 4, 3), v16, 0, 1, 2, 4);
        v18 = *(uint128_t *)&local_1e8[64];
        v19 = v_shuffle32x4(v_shuffle32x4(v18, (uint128_t)as_u32((*(float_u *)&local_1e8[120] + *(float_u *)&local_1e8[72]) * 0.5f), 0, 1, 4, 3), v18, 0, 1, 2, 4);
        v20 = ((char *)(v9)) + 52;
        v21 = 0;
        do {
            if (*(uint8_t *)v20 == 1) {
                local_138 = v19;
                local_148 = v17;
                local_158 = v15;
                local_168 = v13;
                v11 = sub_142942b10(v9, v10, &local_168, &local_158, ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), (uint32_t)v21);
                if ((uint8_t)v11 != 0) {
                    return 1;
                }
            }
            v21 = v21 + 1;
            v20 = ((char *)(v20)) + 64;
        } while (v10 != v21);
        v22 = 0;
    } else {
        v22 = 0;
    }
    return v22;
}

int8_t sub_142942b10(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v2, v5, v6;
    uint32_t v3;
    uint64_t v4, v7;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = a7;
    local_78 = v1;
    local_68 = v2;
    v4 = sub_142942c40(a1, a2, ((struct s_140025f40_2 *)(&local_68)), ((struct s_140025f40_2 *)(&local_78)), v3);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
        v5 = *(uint128_t *)a5;
        v6 = *(uint128_t *)a6;
        local_98 = v6;
        local_88 = v5;
        v4 = sub_142942c40(a1, a2, ((struct s_140025f40_2 *)(&local_88)), ((struct s_140025f40_2 *)(&local_98)), v3);
        if ((uint8_t)v4 == 0) {
            local_b8 = v5;
            local_a8 = v2;
            v4 = sub_142942c40(a1, a2, ((struct s_140025f40_2 *)(&local_a8)), ((struct s_140025f40_2 *)(&local_b8)), v3);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                local_d8 = v6;
                local_c8 = v1;
                v7 = sub_142942c40(a1, a2, ((struct s_140025f40_2 *)(&local_c8)), ((struct s_140025f40_2 *)(&local_d8)), v3);
                return v7;
            }
        }
    }
    return (v4 & 0xffffffffffffff00) | 1;
}

int8_t sub_142942c40(void *a1, uint16_t a2, struct s_142942c40_2 *a3, struct s_142942c40_3 *a4, uint32_t a5)
{
    int32_t v1, v2, v3, v89;
    uint128_t v4, v5, v7, v14, v19, v20, v22, v23, v24, v26, v28, v30, v33, v34, v36, v37, v40, v41, v42,
        v44, v47, v49, v51, v52, v54, v55, v58, v60, v62, v67, v69, v74, v75, v76, v77, v82, v83, v85,
        v86;
    float v6, v8, v9, v10, v11, v12, v13, v15, v21, v25, v27, v29, v31, v35, v43, v45, v46, v48, v50,
        v53, v59, v61, v64, v65, v68, v70, v71, v72, v73, v80, v81, v84;
    uint32_t v16;
    uint8_t v17, v38, v39, v56, v78, v79, v87;
    void *v18;
    bool v32, v57, v63, v66, v88;

    v1 = a5;
    v2 = v1 != -1 ? (uint32_t)(v1 + 1) : (uint32_t)a2;
    v3 = v1 == -1 ? 0 : v1;
    if (v3 >= v2) {
        return 0 & 1;
    }
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a3;
    v6 = a4->f0x4_f32;
    v7 = v_fadd32x4(v4, v5);
    v8 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)) * 0.5f;
    v9 = a3->f0x4_f32;
    v10 = f32_max_x86(v9, v6);
    v11 = as_f32((uint32_t)v5) - as_f32((uint32_t)v4);
    v12 = (v9 - v6) / v11;
    v13 = f32_fma(-v12, as_f32((uint32_t)v4), v6);
    v14 = v_fmin_x86_32x4(v5, v4);
    v15 = f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v4));
    v16 = v3;
    v17 = 1;
    do {
        v18 = ((char *)(a1)) + ((uint64_t)v16 << 6);
        if (!(v8 >= *(float_u *)(((char *)(v18)) + 8))) goto continue_b51;
        if (!(*(float_u *)(((char *)(v18)) + 48) >= v8)) goto continue_b51;
        v19 = *(uint128_t *)(((char *)(v18)) + 16);
        v20 = *(uint128_t *)v18;
        v21 = *(float_u *)(((char *)(v18)) + 4);
        v22 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v23 = v_fadd32x4(v20, v19);
        v24 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
        v25 = (as_f32((uint32_t)v24) - v21) / as_f32((uint32_t)v19);
        v26 = insert128(v24, as_u32(v25), 0, 32);
        v27 = f32_fma(-v25, as_f32((uint32_t)v23), as_f32((uint32_t)v24));
        v28 = insert128(v23, as_u32(v27), 0, 32);
        if (__builtin_expect(!!(!(0.01f > as_f32((uint32_t)v22))), 0)) {
            v29 = v27;
        } else {
            v29 = 0.0f;
        }
        v30 = *(uint128_t *)(((char *)(v18)) + 32);
        v31 = as_f32(as_u32(v11) & 0x7fffffff);
        v32 = !(0.01f > v31);
        if (v32 || !(0.01f > as_f32((uint32_t)v22))) {
            if (0.01f > v31) {
                v33 = insert128(v22, (uint32_t)-(int32_t)!(as_f32((uint32_t)v22) < 0.01f), 0, 32) & v26;
                v34 = v_shuffle32x4(v5, insert128(v33, as_u32(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v33), v29)), 0, 32), 0, 4, 2, 3);
            } else if (0.01f > as_f32((uint32_t)v22)) {
                v34 = v_shuffle32x4(v20, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v20), v12, v13)), 0, 4, 2, 3);
            } else {
                v35 = v12 - v25;
                if (0.005f > as_f32(as_u32(v35) & 0x7fffffff)) goto L_142942ee8;
                v36 = (uint128_t)as_u32(1.0f / v35);
                v34 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v28, insert128(v23, as_u32(v27 * v12), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v13), insert128(v24, as_u32(v25 * v13), 0, 32), 0, 4, 2, 3)), v_shuffle32x4(v36, v36, 0, 0, 0, 0));
            }
            v37 = v_fcmp_ugt32x4(v_fadd32x4(v_fmax_x86_32x4(v14, v_fmin_x86_32x4(v20, v23)), u128(0xba83126fba83126f, 0xba83126fba83126f)), v34);
            v38 = movemask64x2(v_shuffle32x4(v37, v37, 0, 0, 5, 5));
            v39 = (!(f32_min_x86(v15, as_f32((uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < as_f32((uint32_t)v20)), 0, 32), v20, v23))) + 0.001f >= as_f32((uint32_t)v34)) | v38 | (v38 >> 1)) & 1;
            if (__builtin_expect(!!(v39 == 0), 1)) {
                if (f32_min_x86(v10, f32_max_x86(v21, as_f32((uint32_t)v24))) + 0.001f >= as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3))) break;
            }
        }
    L_142942ee8:
        v40 = v_fadd32x4(v30, v20);
        v41 = v_fadd32x4(v23, v30);
        v42 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
        v43 = as_f32((uint32_t)v40) - as_f32((uint32_t)v41);
        v44 = insert128(v40, as_u32(v43), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v45 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
        v46 = (as_f32((uint32_t)v42) - v45) / v43;
        v47 = insert128(v42, as_u32(v46), 0, 32);
        v48 = f32_fma(-v46, as_f32((uint32_t)v41), v45);
        v49 = insert128(v41, as_u32(v48), 0, 32);
        if (__builtin_expect(!!(!(0.01f > as_f32((uint32_t)v44))), 0)) {
            v50 = v48;
        } else {
            v50 = 0.0f;
        }
        if (__builtin_expect(!!(v32 || !(0.01f > as_f32((uint32_t)v44))), 1)) {
            if (0.01f > v31) {
                v51 = insert128(v44, (uint32_t)-(int32_t)!(as_f32((uint32_t)v44) < 0.01f), 0, 32) & v47;
                v52 = v_shuffle32x4(v5, insert128(v51, as_u32(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v51), v50)), 0, 32), 0, 4, 2, 3);
            } else if (0.01f > as_f32((uint32_t)v44)) {
                v52 = v_shuffle32x4(v40, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v40), v12, v13)), 0, 4, 2, 3);
            } else {
                v53 = v12 - v46;
                if (0.005f > as_f32(as_u32(v53) & 0x7fffffff)) goto L_142943068;
                v54 = (uint128_t)as_u32(1.0f / v53);
                v52 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v49, insert128(v41, as_u32(v48 * v12), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v13), insert128(v42, as_u32(v46 * v13), 0, 32), 0, 4, 2, 3)), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
            }
            v55 = v_fcmp_ugt32x4(v_fadd32x4(v_fmax_x86_32x4(v14, v_fmin_x86_32x4(v40, v41)), u128(0xba83126fba83126f, 0xba83126fba83126f)), v52);
            v56 = movemask64x2(v_shuffle32x4(v55, v55, 0, 0, 5, 5));
            v57 = ((!(f32_min_x86(v15, as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < as_f32((uint32_t)v40)), 0, 32), v40, v41))) + 0.001f >= as_f32((uint32_t)v52)) | v56 | (v56 >> 1)) & 1) != 0;
            if (__builtin_expect(!!(!v57), 1)) {
                if (f32_min_x86(v10, f32_max_x86(as_f32((uint32_t)v42), v45)) + 0.001f >= as_f32((uint32_t)v_shuffle32x4(v52, v52, 1, 1, 3, 3))) break;
            }
        }
    L_142943068:
        v58 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v59 = (as_f32((uint32_t)v42) - v21) / as_f32((uint32_t)v30);
        v60 = insert128(v42, as_u32(v59), 0, 32);
        v61 = f32_fma(-v59, as_f32((uint32_t)v40), as_f32((uint32_t)v42));
        v62 = insert128(v40, as_u32(v61), 0, 32);
        v63 = !(0.01f > as_f32((uint32_t)v58));
        if (v63) {
            v64 = v61;
        } else {
            v64 = 0.0f;
        }
        if (!v32 && 0.01f > as_f32((uint32_t)v58)) goto continue_b51;
        v65 = as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v66 = 0.01f > v31;
        if (v66) {
            v67 = insert128(v58, (uint32_t)-(int32_t)!(as_f32((uint32_t)v58) < 0.01f), 0, 32) & v60;
            v68 = 0.001f;
            v69 = v_shuffle32x4(v5, insert128(v67, as_u32(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v67), v64)), 0, 32), 0, 4, 2, 3);
            v70 = v65;
        } else if (0.01f > as_f32((uint32_t)v58)) {
            v68 = 0.001f;
            v69 = v_shuffle32x4(v20, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v20), v12, v13)), 0, 4, 2, 3);
            v70 = v65;
        } else {
            v71 = v12 - v59;
            if (0.005f > as_f32(as_u32(v71) & 0x7fffffff)) {
                v72 = (as_f32((uint32_t)v24) - v45) / v65;
                v73 = v12;
                v74 = insert128(v24, as_u32(v72), 0, 32);
                v75 = insert128(v41, as_u32(f32_fma(-v72, as_f32((uint32_t)v41), v45)), 0, 32);
                goto L_b45;
            }
            v76 = (uint128_t)as_u32(1.0f / v71);
            v68 = 0.001f;
            v69 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v62, insert128(v40, as_u32(v61 * v12), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v13), insert128(v42, as_u32(v59 * v13), 0, 32), 0, 4, 2, 3)), v_shuffle32x4(v76, v76, 0, 0, 0, 0));
            v70 = v65;
        }
        v77 = v_fcmp_ugt32x4(v_fadd32x4(v_fmax_x86_32x4(v14, v_fmin_x86_32x4(v20, v40)), u128(0xba83126fba83126f, 0xba83126fba83126f)), v69);
        v78 = movemask64x2(v_shuffle32x4(v77, v77, 0, 0, 5, 5));
        v79 = (!(v68 + f32_min_x86(v15, as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < as_f32((uint32_t)v20)), 0, 32), v20, v40))) >= as_f32((uint32_t)v69)) | v78 | (v78 >> 1)) & 1;
        if (v79 == 0 && v68 + f32_min_x86(v10, f32_max_x86(v21, as_f32((uint32_t)v42))) >= as_f32((uint32_t)v_shuffle32x4(v69, v69, 1, 1, 3, 3))) break;
        v80 = (as_f32((uint32_t)v24) - v45) / v70;
        v74 = insert128(v24, as_u32(v80), 0, 32);
        v81 = f32_fma(-v80, as_f32((uint32_t)v41), v45);
        v75 = insert128(v41, as_u32(v81), 0, 32);
        if (!v63) {
            v81 = 0.0f;
        }
        if (__builtin_expect(!!(v66), 0)) {
            v82 = insert128(v58, (uint32_t)-(int32_t)!(as_f32((uint32_t)v58) < 0.01f), 0, 32) & v74;
            v83 = v_shuffle32x4(v5, insert128(v82, as_u32(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v82), v81)), 0, 32), 0, 4, 2, 3);
            goto L_b49;
        }
        if (0.01f > as_f32((uint32_t)v58)) {
            v83 = v_shuffle32x4(v23, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v23), v12, v13)), 0, 4, 2, 3);
            goto L_b49;
        }
        v73 = v12;
    L_b45:
        v84 = v73 - as_f32((uint32_t)v74);
        if (0.005f > as_f32(as_u32(v84) & 0x7fffffff)) goto continue_b51;
        v85 = (uint128_t)as_u32(1.0f / v84);
        v83 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v75, insert128(v75, as_u32(as_f32((uint32_t)v75) * v12), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v13), insert128(v74, as_u32(as_f32((uint32_t)v74) * v13), 0, 32), 0, 4, 2, 3)), v_shuffle32x4(v85, v85, 0, 0, 0, 0));
    L_b49:
        v86 = v_fcmp_ugt32x4(v_fadd32x4(v_fmax_x86_32x4(v14, v_fmin_x86_32x4(v23, v41)), u128(0xba83126fba83126f, 0xba83126fba83126f)), v83);
        v87 = movemask64x2(v_shuffle32x4(v86, v86, 0, 0, 5, 5));
        v88 = ((!(f32_min_x86(v15, as_f32((uint32_t)v_select32x4(insert128(v41, (uint32_t)-(int32_t)(as_f32((uint32_t)v41) < as_f32((uint32_t)v23)), 0, 32), v23, v41))) + 0.001f >= as_f32((uint32_t)v83)) | v87 | (v87 >> 1)) & 1) != 0;
        if (!v88) {
            if (f32_min_x86(v10, f32_max_x86(as_f32((uint32_t)v24), v45)) + 0.001f >= as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 3, 3))) break;
        }
    continue_b51:
        v89 = v16 + 1;
        v17 = v89 < v2;
        v16 = v89;
    } while (v16 != (uint32_t)v2);
    return v17 & 1;
}

int32_t sub_1429433c0(struct s_1429433c0_0 *a1, struct s_1429421a0_0 *a2)
{
    uint64_t rbx;
    void *v1;
    uint16_t v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[128];

    sub_1429421a0(a2, local_98);
    local_a8 = *(uint128_t *)local_98;
    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x28_16;
    v3 = sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_a8)), 0.0f);
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    local_b8 = *(uint128_t *)&local_98[112];
    if ((uint8_t)sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_b8)), 0.0f) == 0) {
        return v4;
    }
    local_c8 = *(uint128_t *)&local_98[16];
    if ((uint8_t)sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_c8)), 0.0f) == 0) {
        return v4;
    }
    local_d8 = *(uint128_t *)&local_98[32];
    if ((uint8_t)sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_d8)), 0.0f) == 0) {
        return v4;
    }
    local_e8 = *(uint128_t *)&local_98[48];
    if ((uint8_t)sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_e8)), 0.0f) != 0) {
        local_f8 = *(uint128_t *)&local_98[64];
        if ((uint8_t)sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_f8)), 0.0f) != 0) {
            local_108 = *(uint128_t *)&local_98[80];
            if ((uint8_t)sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_108)), 0.0f) != 0) {
                local_118 = *(uint128_t *)&local_98[96];
                v5 = sub_1429411b0(v1, v2, ((struct s_1400044d0_16 *)(&local_118)), 0.0f);
                v4 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
            }
        }
    }
    return v4;
}

void sub_142943540(struct s_142943540_0 *a1)
{
    struct s_142943540_32 *v1;
    uint32_t v2, v3, v5;
    void *v4, *v6, *v7;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1->f0xc_32;
    v3 = v2 - 1;
    if (v2 == 1) {
        return;
    }
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b11;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 250) > 8) goto continue_b11;
        local_68 = *(uint128_t *)(((char *)(v6)) + 112);
        sub_144dc3790(&local_68, local_58);
        if ((uint8_t)sub_142941180(((void *)(a1->f0x20_64)), a1->f0x28_16, local_58) == 0) goto continue_b11;
        if ((uint8_t)sub_144dd0a60(*(uint32_u *)(((char *)(v6)) + 156)) == 0 && !(0.5f > *(float_u *)(((char *)(v6)) + 104))) goto continue_b11;
        if ((uint8_t)sub_1452d20d0(((struct s_1400016d0_33 *)(v6))) == 0) goto continue_b11;
        v7 = *(ptr_u *)(((char *)(v6)) + 224);
        if (v7 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   == 0) goto continue_b11;
        }
        sub_1409ea7e0(((struct s_1400016d0_33 *)(v6)), 0);
    continue_b11:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void sub_142943640(struct s_142943640_0 *a1)
{
    uint64_t rbx;
    struct s_142943640_32 *v1;
    uint32_t v2, v3, v5, v9;
    void *v4, *v6, *v7;
    uint64_t v8;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = v1->f0xc_32;
    v3 = v2 - 1;
    if (v2 == 1) {
        return;
    }
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b16;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 250) > 8) goto continue_b16;
        if ((uint8_t)sub_144dd0a60(*(uint32_u *)(((char *)(v6)) + 156)) == 0) goto continue_b16;
        if ((uint8_t)sub_142942780(((struct s_140080e00_33 *)(a1)), ((struct s_140295a80_34 *)(v6))) == 0) goto continue_b16;
        if (a1->f0x59_8 == 0) {
            v7 = *(ptr_u *)(((char *)(v6)) + 224);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if (v7 == NULL) goto L_b12;
        } else {
            v8 = sub_1429433c0(((struct s_140080e00_33 *)(a1)), ((struct s_140295a80_34 *)(v6)));
            v7 = *(ptr_u *)(((char *)(v6)) + 224);
            rbx = (uint32_t)v8;
            if (v7 == NULL) {
                if ((uint8_t)v8 != 0) goto L_b12;
                goto continue_b16;
            }
        }
        if ((((uint8_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7)   & (uint8_t)rbx) == 0) goto continue_b16;
    L_b12:
        if ((uint8_t)sub_1452d20d0(((struct s_1400016d0_33 *)(v6))) == 0) {
            v9 = *(uint32_u *)&g_147bb5298 + 1;
            *(uint32_u *)&g_147bb5298 = v9;
            if (__builtin_expect(!!(v9 >= 101), 1)) {
                sub_1409ea7e0(((struct s_1400016d0_33 *)(v6)), 0);
                *(uint32_u *)&g_147bb5298 = 0;
            }
        } else {
            sub_1409ea7e0(((struct s_1400016d0_33 *)(v6)), 0);
        }
    continue_b16:
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

void *sub_142943750(struct s_142943750_0 *a1)
{
    struct s_142943750_32 *v1;

    v1 = (struct s_142943750_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        v1 = (struct s_142943750_32 *)sub_144f97130(32);
        if (v1 != NULL) {
            v1->f0x0_64 = (uint64_t)a1;
            v1->f0x8_64 = 0;
            v1->f0x10_32 = 0;
            v1->f0x18_32 = 0;
            v1->f0x1c_16 = 0xff00;
            v1->f0x1e_8 = 255;
        }
        a1->f0x38_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_1429437a0(struct s_1429437a0_0 *a1)
{
    a1->f0x5c_8 = (a1->f0x5c_8 & 0xe0) + 1;
    return;
}

void sub_1429437b0(struct s_1429437b0_0 *a1)
{
    a1->f0x40_32 = 421;
    return;
}

struct s_142942040_0 *sub_1429437c0(struct s_1429437c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t xmm6;
    uint8_t v1, v2, v36, v37, v75;
    uint16_t v3, v15, v17, v29, v35, v41, v51;
    struct s_1429437c0_33 *v4, *v8, *v13, *v14, *v31;
    int64_t v5, v6, v7, v11, v12, v16, v19, v23, v25, v28, v30, v32, v38, v39, v50, v54;
    uint32_t v9, v10, v33, v43, v46, v52, v76;
    void *v18, *v20, *v22, *v24, *v26, *v27, *v40, *v42, *v44, *v45, *v47, *v53, *v55, *v56, *v57, *v61,
        *v62, *v74;
    v256_t v21, v58, v59, v63, v64, v69, v70, v71, v73;
    struct s_142942040_0 *v34;
    struct s_142942040_2 *v48;
    struct s_1429437c0_39 *v49;
    uint128_t v60, v65, v66, v67, v68, v72;
    uint8_t local_90[8];

    v1 = a5;
    v2 = a6;
    v3 = *(uint16_u *)&g_14a9e90f0;
    v4 = ((struct s_142940540_0 *)(*(ptr_u *)&g_14a9e90e8));
    if (v3 != *(uint16_u *)&g_14a9e90f2) {
        v5 = v3;
        v6 = a2;
        v7 = a3;
        v8 = v4;
    } else {
        v9 = (uint64_t)v3 + 16;
        *(uint32_u *)local_90 = v9;
        v8 = (struct s_1429437c0_33 *)sub_144d9c140(16, (uint64_t)(v9 << 5) * 3);
        v10 = (uint64_t)v3 * 3;
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (v3 == 0) {
            v6 = __clobbered_rdx;
            v7 = __clobbered_r8;
        } else {
            v12 = (v10 << 5) + (uint64_t)v4;
            v13 = v8;
            v14 = v4;
            v7 = __clobbered_r8;
            v6 = __clobbered_rdx;
            do {
                if (v13 == NULL) goto continue_b17;
                *(uint128_t *)v13 = *(uint128_t *)v14;
                *(uint128_t *)(((char *)((void *)v13)) + 16) = *(uint128_t *)(((char *)((void *)v14)) + 16);
                v13->f0x20_64 = 0;
                v13->f0x28_32 = 0;
                v15 = v14->f0x28_16;
                if (v15 != 0) {
                    v13->f0x28_16 = v15;
                    v13->f0x2a_16 = v15;
                    v16 = sub_144d9c140(16, (uint32_t)v15 << 6);
                    v13->f0x20_64 = v16;
                    v17 = v13->f0x28_16;
                    if (v17 == 0) {
                        v7 = __clobbered_r8;
                    } else {
                        v18 = (void *)v14->f0x20_64;
                        v19 = (uint32_t)v17 << 6;
                        v7 = 0;
                        do {
                            v20 = ((char *)(v18)) + v7;
                            v21 = *(v256_u *)v20;
                            v22 = (void *)(v16 + v7);
                            *(v256_u *)(((char *)(v22)) + 32) = *(v256_u *)(((char *)(v20)) + 32);
                            *(v256_u *)v22 = v21;
                            v7 = v7 + 64;
                        } while (v19 != v7);
                    }
                }
                v13->f0x30_32 = v14->f0x30_32;
                v13->f0x38_64 = v14->f0x38_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v7 = __clobbered_r8;
                }
                v23 = *(uint64_u *)v11;
                if (v23 == 0) {
                    v13->f0x40_32 = 0;
                }
                v13->f0x40_32 = v14->f0x40_32;
                v13->f0x54_64 = v14->f0x54_64;
                *(uint128_u *)(((char *)((void *)v13)) + 68) = *(uint128_u *)(((char *)((void *)v14)) + 68);
                v6 = *(uint64_t __seg_gs *)0x58;
                if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = *(uint64_u *)v11;
                    v7 = __clobbered_r8;
                    v6 = __clobbered_rdx;
                }
                if (v23 == 0) {
                    v13->f0x5c_8 = 0;
                }
                v13->f0x5c_8 = v14->f0x5c_8;
                v13->f0x5d_8 = v14->f0x5d_8;
            continue_b17:
                v14 = ((struct s_142940540_0 *)(((char *)((void *)v14)) + 96));
                v13 = ((struct s_142940540_0 *)(((char *)((void *)v13)) + 96));
            } while ((uint64_t)v14 != v12);
        }
        v24 = ((char *)((void *)v8)) + (v10 << 5);
        v25 = 0;
        do {
            v26 = ((char *)(v24)) + v25;
            if (v26 == NULL) goto continue_b29;
            *(uint64_u *)v26 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v26)) + 8) = 0x7f7fffff7f7fffff;
            v27 = ((char *)(v26)) + 16;
            *(uint64_u *)v27 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v27)) + 8) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v26)) + 32) = 0;
            *(uint32_u *)(((char *)(v26)) + 40) = 0;
            *(uint32_u *)(((char *)(v26)) + 48) = 0x1ffff;
            *(uint64_u *)(((char *)(v26)) + 56) = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = __clobbered_r8;
            }
            v28 = *(uint64_u *)v11;
            if (v28 == 0) {
                *(uint32_u *)(((char *)(v26)) + 64) = 0;
            }
            *(uint32_u *)(((char *)(v26)) + 68) = 0;
            *(uint64_u *)(((char *)(v26)) + 72) = 0;
            *(uint32_u *)(((char *)(v26)) + 84) = 0;
            *(uint32_u *)(((char *)(v26)) + 87) = 0;
            *(uint8_t *)(((char *)(v26)) + 91) = 255;
            v6 = *(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = *(uint64_u *)v11;
                v6 = __clobbered_rdx;
                v7 = __clobbered_r8;
            }
            if (v28 == 0) {
                *(uint8_t *)(((char *)(v26)) + 92) = 0;
            }
            *(uint64_u *)v26 = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v26)) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)v27 = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v27)) + 8) = 0xff7fffffff7fffff;
            sub_1429437b0(((struct s_1400df830_33 *)(v26)));
            sub_1429437a0(((struct s_1400776a0_33 *)(v26)));
        continue_b29:
            v25 = v25 + 96;
        } while (v25 != 1536);
        v29 = *(uint16_u *)&g_14a9e90f2;
        if (v29 != 0) {
            v30 = ((uint32_t)((uint64_t)v29 * 3) << 5) + (uint64_t)v4;
            v31 = v4;
            do {
                sub_142940540(v31);
                if (v31->f0x2a_16 == 0) goto continue_b35;
                v32 = v31->f0x20_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            continue_b35:
                v31 = ((struct s_142940540_0 *)(((char *)((void *)v31)) + 96));
            } while ((uint64_t)v31 != v30);
            v6 = __clobbered_rdx;
            v7 = __clobbered_r8;
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
            v6 = __clobbered_rdx;
            v7 = __clobbered_r8;
        }
        *(uint16_u *)&g_14a9e90f2 = *(uint32_u *)local_90;
        *(ptr_u *)&g_14a9e90e8 = v8;
        v5 = *(uint16_u *)&g_14a9e90f0;
        xmm6 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    v33 = v5 + 1;
    *(uint16_u *)&g_14a9e90f0 = v33;
    v34 = ((struct s_140026960_0 *)(((char *)((void *)v8)) + ((uint32_t)((uint64_t)(uint16_t)v5 * 3) << 5)));
    if (a1->f0x8_16 == 0) {
        v35 = v33;
        v36 = v1;
        v37 = v2;
    } else {
        v38 = 0;
        v39 = 0;
        do {
            v40 = ((char *)((void *)v34)) + 40;
            v41 = *(uint16_u *)v40;
            v42 = ((char *)((void *)v34)) + 42;
            if (v41 != *(uint16_u *)v42) {
                v43 = v41;
            } else {
                v44 = ((char *)((void *)v34)) + 32;
                v45 = *(ptr_u *)v44;
                v46 = (uint32_t)v41 + 16;
                v47 = (void *)sub_144d9c140(16, v46 << 6);
                memcpy(v47, v45, (uint32_t)v41 << 6);
                if (v45 != NULL) {
                    sub_144d9c130(((uint64_t)(v45)));
                }
                *(uint16_u *)v42 = v46;
                *(ptr_u *)v44 = v47;
                v43 = *(uint16_u *)v40;
            }
            *(uint16_u *)v40 = v43 + 1;
            v48 = (struct s_142942040_2 *)(a1->f0x0_64 + v39);
            sub_142942040(v34, (uint32_t)v38, v48);
            v49 = ((struct s_140a4e3c0_0 *)(*(ptr_u *)(((char *)((void *)v34)) + 56)));
            if (__builtin_expect(!!(v49 == NULL), 1)) {
                v50 = __clobbered_rdx;
                goto continue_b52;
            }
            v51 = v49->f0x10_16;
            if (__builtin_expect(!!(v51 != v49->f0x12_16), 0)) {
                v52 = v51;
                v50 = __clobbered_rdx;
            } else {
                v53 = (void *)v49->f0x8_64;
                v54 = (uint64_t)v51 << 2;
                v55 = (void *)sub_144d9c140(4, v54 + 64);
                memcpy(v55, v53, v54);
                v56 = ((char *)(v55)) + v54;
                v57 = ((char *)(v56)) + 28;
                v58 = concat256_128(__clobbered_ymm6h, xmm6);
                v59 = v_eq32x8(v58, v58);
                v48 = ((struct s_14001c6c0_32 *)(((char *)(v56)) + 40));
                *(ptr_u *)local_90 = v57;
                v60 = (uint64_t)v56 + 48;
                v50 = (uint64_t)v56 + 36;
                v61 = ((char *)(v56)) + 52;
                v62 = ((char *)(v56)) + 60;
                v63 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 24), (uint128_t)(uint64_t)v57, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v56 + 16), (uint128_t)((uint64_t)v56 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v56 + 8), (uint128_t)((uint64_t)v56 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)((uint64_t)v56 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v64 = xor256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), v59);
                v65 = ((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64));
                v66 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)((uint64_t)v56 + 44), 0, 2);
                v67 = v_shuffle64x2((uint128_t)((uint64_t)v56 + 32), (uint128_t)v50, 0, 2);
                v68 = (uint64_t)v56 + 56;
                v69 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)local_90,   trunc128_256(v69),   0,   extract128_256(v69, 128),   0);
                v70 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v68, (uint128_t)(uint64_t)v62, 0, 2), v_shuffle64x2(v60, (uint128_t)(uint64_t)v61, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v66, v67), v256(0, 0, 0, 0))));
                v71 = xor256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), v59);
                v72 = ((uint128_t)v_truncsats32to16x4(extract128_256(v71, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v71));
                v73 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v72, v72, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v62,   trunc128_256(v73),   0,   extract128_256(v73, 128),   0);
                if (v53 != NULL) {
                    sub_144d9c130(((uint64_t)(v53)));
                    v48 = (struct s_142942040_2 *)__clobbered_r8;
                    v50 = __clobbered_rdx;
                }
                v49->f0x12_16 = v51 + 16;
                v49->f0x8_64 = (uint64_t)v55;
                v52 = v49->f0x10_16;
                xmm6 = trunc128_256(v59);
            }
            v49->f0x10_16 = v52 + 1;
        continue_b52:
            v38 = v38 + 1;
            v39 = v39 + 64;
        } while (v38 < a1->f0x8_16);
        v35 = *(uint16_u *)&g_14a9e90f0;
        v36 = v1;
        v37 = v2;
    }
    *(uint32_u *)(((char *)((void *)v34)) + 80) = (uint32_t)v35 - 1;
    *(uint32_u *)(((char *)((void *)v34)) + 68) = a3;
    *(uint64_u *)(((char *)((void *)v34)) + 72) = a4;
    v74 = ((char *)((void *)v34)) + 92;
    v75 = *(uint8_t *)v74;
    *(uint8_t *)v74 = ((-v36 ^ v75) & 0x20) ^ ((v75 & 0xbf) | (v36 << 6));
    *(uint8_t *)(((char *)((void *)v34)) + 93) = v37;
    *(uint8_t *)(((char *)((void *)v34)) + 88) = a2;
    *(uint8_t *)(((char *)((void *)v34)) + 90) = a2;
    if ((uint8_t)a2 == 3) {
        v76 = *(uint32_u *)&g_14a9e9104;
        *(uint8_t *)(((char *)((void *)v34)) + 91) = v76;
        *(uint32_u *)&g_14a9e9104 = v76 + 1;
    }
    return v34;
}

void sub_142943e60(uint32_t a1)
{
    uint16_t v1;
    struct s_142943e60_32 *v2, *v4;
    uint64_t v3, v5;

    if (a1 == 8) {
        sub_14580c7b0();
    }
    v1 = *(uint16_u *)&g_14a9e90f2;
    v2 = ((struct s_142940540_0 *)(*(ptr_u *)&g_14a9e90e8));
    if (v1 != 0) {
        v3 = ((uint32_t)((uint64_t)v1 * 3) << 5) + (uint64_t)v2;
        v4 = v2;
        do {
            sub_142940540(v4);
            if (v4->f0x2a_16 == 0) goto continue_b7;
            v5 = v4->f0x20_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b7:
            v4 = ((struct s_142940540_0 *)(((char *)((void *)v4)) + 96));
        } while ((uint64_t)v4 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint64_u *)&g_14a9e90e8 = 0;
    *(uint32_u *)&g_14a9e90f0 = 0;
    return;
}

void sub_142943ef0(void)
{
    *(uint64_u *)&g_14a9e90f8 = 0;
    sub_142943f20();
    sub_142943f50();
    sub_142943f70();
    sub_142943fc0(); return;
}

void sub_142943f20(void)
{
    struct s_145245a70_0 *v1;
    struct s_142943f20_32 *v2;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = (struct s_142943f20_32 *)sub_1409cb820(v1);
        if (v2 != NULL) {
            v2->f0x8d_8 = v2->f0x8d_8 & 0xfe;
        }
    }
    return;
}

void sub_142943f50(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147bb5300 + 1;
    *(uint32_u *)&g_147bb5300 = v1 < *(uint16_u *)&g_14a9e90f0 ? v1 : 0;
    return;
}

void sub_142943f70(void)
{
    uint16_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4;

    v1 = *(uint16_u *)&g_14a9e90f0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e90e8;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((char *)(v2)) + v3;
        if (*(uint8_t *)(((char *)(v6)) + 88) != 0) {
            sub_1429415d0(((struct s_142941390_0 *)(v6)));
            v5 = *(uint16_u *)&g_14a9e90f0;
            v2 = *(ptr_u *)&g_14a9e90e8;
        }
        v4 = v4 + 1;
        v3 = v3 + 96;
    } while (v4 < v5);
    return;
}

void sub_142943fc0(void)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint128_t local_28;

    if ((*(uint32_u *)&g_14a94378c & 0xf) != 12) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9e90e8;
    v2 = *(uint32_u *)&g_147bb5304 + 1;
    v3 = v2 < *(uint16_u *)&g_14a9e90f0 ? v2 : 0;
    *(uint32_u *)&g_147bb5304 = v3;
    v4 = ((char *)(v1)) + (uint64_t)v3 * 96;
    if (*(uint8_t *)(((char *)(v4)) + 88) != 0) {
        sub_144f2b0e0(&local_28);
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(((char *)(v4)) + 16);
        v7 = v_shuffle32x4(local_28, 0x42200000, 0, 1, 2, 4);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v5, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v6, v5), v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v10 = v_fmul32x4(v9, v9);
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_142943640(((struct s_1400012a0_0 *)(v4))); return;
        }
        sub_142943540(((struct s_140080e00_33 *)(v4))); return;
    }
    return;
}
