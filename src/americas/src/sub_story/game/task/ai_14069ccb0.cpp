#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/camera/camera_14002cc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8100.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_140234900.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/physics/physics_14032bf50.h"
#include "americas/src/sub_story/game/stats/stats_14034c500.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/scene/scene_14094e620.h"
#include "americas/src/sub_story/game/physics/physics_140a59b70.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/control/control_140bd9a40.h"
#include "americas/src/sub_story/game/physics/physics_140be68d0.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/scene/scene_140d1f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"
#include "americas/src/sub_story/game/physics/physics_140f40d40.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/peds/peds_1412d3f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f44f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1417599a0.h"
#include "americas/src/sub_story/game/network/network_14184df00.h"
#include "americas/src/sub_story/game/script/script_14196ded0.h"
#include "americas/src/sub_story/game/network/network_141b4c5a0.h"
#include "americas/src/sub_story/game/audio/audio_1420c8000.h"
#include "americas/src/sub_story/game/audio/audio_1420c8220.h"
#include "americas/src/sub_story/game/audio/audio_1420c8550.h"
#include "americas/src/sub_story/game/physics/physics_1421254d0.h"
#include "americas/src/sub_story/game/physics/physics_142125510.h"
#include "americas/src/sub_story/game/scene/scene_142131210.h"
#include "americas/src/sub_story/game/scene/scene_142131250.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/network/network_144953cd0.h"
#include "americas/src/sub_story/game/network/network_144953e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144daa490.h"
#include "americas/src/sub_story/game/system/system_144daa730.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/animation/animation_144f65b50.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/task/ai_144fe1540.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/scene/scene_145022f60.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145335720.h"
#include "americas/src/sub_story/game/stats/stats_145335730.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b030.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b190.h"
#include "americas/src/sub_story/game/physics/physics_14536b2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b2c0.h"
#include "americas/src/sub_story/game/script/script_14536b2e0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b360.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/script/script_1453c6aa0.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14069ccb0(struct s_14069ccb0_0 *a1, uint128_t a2)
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
    uint64_t v1, v6, v11, v12, v13, v15, v16, v18;
    struct s_14069ccb0_33 *v2;
    struct s_144f62a80_2 *v3;
    struct class_146696f80 *v4;
    struct s_14069ccb0_34 *v5;
    uint8_t v7;
    struct s_14069ccb0_35 *v8;
    struct s_14069ccb0_36 *v9;
    uint32_t v10;
    struct s_14069ccb0_32 *v14, *v17;
    void *v19;
    uint8_t local_3e88[15192];
    uint8_t local_328[24];
    uint8_t local_134[76];
    uint8_t local_e8[97];
    uint8_t local_78[12];
    uint8_t local_68[12];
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
    __chkstk();
    local_58 = xmm6;
    if ((uint8_t)sub_14536b2e0(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)), a1->f0x21c_32, 0) == 0) {
        return;
    }
    v1 = a1->f0x1e0_64 + 48;
    v2 = (struct s_14069ccb0_33 *)sub_14036f1a0(((void *)(*(uint64_u *)v1)));
    if (v2->f0x156_8 == 2) {
        return;
    }
    sub_14069d5b0(((struct s_14069d5b0_0 *)(v2)), 1);
    *(uint64_u *)&local_3e88[15184] = 0;
    v3 = (struct s_144f62a80_2 *)sub_1400c8100(((struct s_1400c7c00_0 *)(a1->f0x1e0_64)));
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3e88)), ((struct class_146696f80 *)(a1->f0x1e0_64 + 32)), v3, 0);
    v4 = ((struct class_146696f80 *)(*(ptr_u *)&local_3e88[15184]));
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0x3f80000000000000;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint64_u *)&local_e8[24] = 0x3f80000000000000;
    *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
    sub_145411a60(((struct s_1450f0720_0 *)(local_328)), ((struct s_14002cd70_0 *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(sub_14036f1a0(((void *)(*(uint64_u *)v1)))))))));
    v5 = ((struct s_14069ccb0_34 *)(*(ptr_u *)&local_328[8]));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = 0;
        v8 = ((struct s_14069ccb0_35 *)(*(ptr_u *)&local_328[16]));
        do {
            v9 = (struct s_14069ccb0_36 *)v5->f0x30_64;
            if (v9 != NULL) {
                v7 = v7 + v9->f0x14_8;
            }
            if (v8 == NULL) break;
            v8 = (struct s_14069ccb0_35 *)v8->f0xa0_64;
            if (v8 == NULL) break;
            v5 = (struct s_14069ccb0_34 *)v8->f0x80_64;
        } while (v5 != NULL);
        v6 = (uint32_t)v7 << 4;
    }
    sub_140735f40(((struct s_1400554e0_0 *)(local_328)));
    memset(local_328, 0, v6);
    *(uint32_u *)&local_134[72] = 0;
    sub_14069de60(a1, v4);
    v10 = (int32_t)(int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v4->f0x3b30_64 + 16)))) - 1;
    v11 = (((uint64_t)v10 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v12 = (uint64_t)local_3e88 - v11;
    *(uint64_u *)local_78 = v12;
    *(uint32_u *)&local_78[8] = v10;
    sub_14069d900(((struct s_1400f9ca0_0 *)(a1->f0x1e8_64)), v4, ((struct s_140004ce0_1 *)(local_78)));
    sub_14536bbd0(a1, v4, a2);
    sub_14069ee20(a1, v4);
    sub_1406a4160(a1, v4, a2);
    v13 = v12 - 16;
    *(uint32_u *)v13 = a2;
    sub_14069f7e0(a1, v4, ((uint64_t)(local_328)), ((uint64_t)(local_134)), __unset(stack_28));
    sub_1406a22b0(((void *)(*(uint64_u *)(a1->f0x1e0_64 + 48))), local_328);
    ((struct class_146696f80 *)(v4))->sub_14069f2d0();
    sub_14069d370(a1);
    *(uint8_t *)&local_e8[96] = (uint8_t)sub_14069d190(a1);
    v14 = (struct s_14069ccb0_32 *)a1->f0x1e0_64;
    v15 = a1->f0x1e8_64;
    *(ptr_u *)v13 = local_e8;
    v16 = v12 - 8;
    *(uint8_t *)v16 = 1;
    sub_14069d080(((struct s_140218410_32 *)(v14)), v15, v4, a2, __unset(stack_28), __unset(stack_30));
    v17 = (struct s_14069ccb0_32 *)a1->f0x1e0_64;
    v18 = a1->f0x1e8_64;
    *(ptr_u *)v13 = local_e8;
    *(uint8_t *)v16 = 2;
    sub_14069d080(((struct s_140218410_32 *)(v17)), v18, v4, a2, __unset(stack_28), __unset(stack_30));
    sub_14069d050(a1, v4, a2, ((struct s_1401774e0_33 *)(local_e8)));
    *(uint64_u *)local_68 = v12;
    *(uint32_u *)&local_68[8] = v10;
    sub_1406a3510(a1, a2, ((struct s_14001b020_1 *)(local_68)), ((struct s_14001cf20_0 *)(local_134)));
    sub_14069d110(a1);
    a1->f0x218_32 = a2;
    a1->f0x220_32 = 0;
    a1->f0x224_f32 = as_f32((uint32_t)a2) + a1->f0x224_f32;
    v19 = *(ptr_u *)&local_3e88[15184];
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, 0);
    }
    return;
}

void sub_14069d050(struct s_14069dbb0_0 *a1, struct class_146696f80 *a2, uint128_t a3, struct s_14069d050_3 *a4)
{
    if (a4->f0x60_8 != 1) {
        sub_14069feb0(((struct s_140001550_33 *)(a1)), 1);
        sub_14069fef0(((struct s_140001550_33 *)(a1))); return;
    }
    sub_14069dbb0(a1, a2, a3, a4); return;
}

void sub_14069d080(struct s_14069d080_0 *a1, uint64_t a2, struct class_146696f80 *a3, float a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[45];

    v1 = a5;
    v2 = a6;
    *(ptr_u *)local_38 = (void *)&g_1465c1168;
    *(ptr_u *)&local_38[8] = a3;
    *(ptr_u *)&local_38[16] = ((char *)((void *)a1)) + 32;
    *(uint64_u *)&local_38[32] = a2;
    *(uint64_u *)&local_38[24] = v1;
    *(float_u *)&local_38[40] = a4;
    *(uint8_t *)&local_38[44] = v2;
    *(ptr_u *)local_58 = &local_60;
    local_60 = (uint64_t)local_38;
    *(ptr_u *)&local_58[8] = (void *)sub_14435d2e0;
    *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_144efb860(((struct class_146696f80 *)(a1->f0x28_64)), ((struct s_144efb860_1 *)(local_58)));
    return;
}

void sub_14069d110(struct s_14069d110_0 *a1)
{
    struct s_14069d110_32 *v1;
    uint64_t v2;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[32];

    local_39 = 0;
    v1 = (struct s_14069d110_32 *)a1->f0x1e0_64;
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)&local_39;
    *(ptr_u *)&local_30[8] = (void *)sub_14435d200;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_144f65b50(((struct s_144f65b50_0 *)(v1->f0x68_64)), ((struct s_140007b80_0 *)(local_30)));
    v2 = sub_14036f1a0(((void *)(*(uint64_u *)(a1->f0x1e0_64 + 48)))) + 24;
    *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xf7) | (local_39 << 3);
    return;
}

int32_t sub_14069d190(struct s_14069d190_0 *a1)
{
    uint64_t v1, v2, v6, v19;
    struct s_14069d190_33 *v3;
    uint16_t v4, v11, v12, v16, v17;
    struct s_14069d190_34 *v5;
    void *v7, *v13;
    int16_t v8, v14;
    struct s_14069d190_35 *v9;
    uint32_t v10;
    struct s_14069d190_36 *v15;
    struct s_14069d190_37 *v18;
    struct s_14069d190_38 *v20;

    if (sub_14069d310(((struct s_140001550_33 *)(a1))) == 0) {
        v1 = sub_14069d320(((struct s_140001550_33 *)(a1)));
        if (v1 != 0) {
            v2 = sub_14184df00(*(uint32_u *)v1);
        } else {
            v2 = 0;
        }
        v3 = (struct s_14069d190_33 *)sub_14036f1a0(((void *)(*(uint64_u *)(a1->f0x1e0_64 + 48))));
        v4 = v3->f0x132_16;
        v5 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
        if (v4 == 0xffff) {
            v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        } else {
            v7 = (void *)v5->f0x20bb0_64;
            v8 = v4;
            v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            do {
                v9 = ((struct s_14069d190_35 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v8 << 4))));
                if (((v2 == (uint64_t)v9) | (v9->f0x16_8 != 0)) == 0) {
                    v10 = v9->f0x18_32;
                    v6 = ((uint64_t)v10 & 0xffffffffffffff00) | ((v10 == v9->f0x20_32) & (uint8_t)v6 & ((v9->f0x14_8 & 0x1f) != 17));
                }
                v11 = v9->f0x28_16;
                v8 = v11;
            } while (v8 != -1);
        }
        v12 = v3->f0x134_16;
        v13 = (void *)v5->f0x20bb0_64;
        v14 = v12;
        while (v14 != -1) {
            v15 = ((struct s_14069d190_36 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v14 << 4))));
            if (v15->f0x16_8 == 0) {
                v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & ((v2 == (uint64_t)v15) | (v15->f0x18_32 == v15->f0x20_32)));
            }
            v16 = v15->f0x2a_16;
            v14 = v16;
        }
        v17 = v3->f0x136_16;
        for (;;) {
            if (v17 == 0xffff) {
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
            v18 = (struct s_14069d190_37 *)sub_145033d30();
            v19 = v18->f0x8_64 + v17 * v18->f0x14_32;
            v20 = ((struct s_14069d190_38 *)(*(ptr_u *)(v19 + 48)));
            if (v2 == (uint64_t)v20 || v20->f0x16_8 != 0) goto continue_b24;
            if ((v20->f0x14_8 & 0x1f) != 17) {
                v6 = (uint32_t)(((uint64_t)v20 & 0xffffffffffffff00) | ((v20->f0x18_32 == v20->f0x20_32) & (uint8_t)v6));
            } else {
                v6 = 0;
            }
        continue_b24:
            v17 = *(uint16_u *)(v19 + 72);
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

uint64_t sub_14069d310(struct s_14069d330_0 *a1)
{
    return sub_14069d330(a1, 0);
}

uint64_t sub_14069d320(struct s_14069d330_0 *a1)
{
    return sub_14069d330(a1, 1);
}

uint64_t sub_14069d330(struct s_14069d330_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    for (;;) {
        v5 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)(((char *)(v5)) + 24) == -1 && *(uint8_t *)(((char *)(v5)) + 29) == a2) {
            v6 = (uint64_t)v2 + v4;
            break;
        }
        v4 = v4 + 24;
        if (v3 == v4) {
            v6 = 0;
            break;
        }
    }
    return v6;
}

void sub_14069d370(struct s_14069d370_0 *a1)
{
    struct s_1400f9ca0_0 *v1;
    struct s_14069d370_32 *v2;
    struct s_14069d370_33 *v3;
    void *v4, *v16;
    uint64_t v5, v12;
    struct s_14069d370_34 *v6, *v9;
    bool v7;
    struct s_14069d370_35 *v8;
    uint32_t v10;
    struct s_14032bf50_1 *v11;
    uint16_t v13;
    uint128_t v14, v15, v17, v19, v20, v21, v22, v23;
    struct s_14069d370_39 *v18;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1400f9ca0_0 *)a1->f0x1e8_64;
    if (v1 == NULL) {
        return;
    }
    local_dc = 0;
    v2 = (struct s_14069d370_32 *)a1->f0x1e0_64;
    v3 = (struct s_14069d370_33 *)sub_1400f9ca0(v1, &local_dc);
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)((void *)v2)) + 32;
    do {
        v5 = sub_1406a0e00(((struct class_146696f80 *)(v4)), v3->f0x44_32);
        v6 = (struct s_14069d370_34 *)v2->f0x30_64;
        v7 = (uint32_t)v5 == -1;
        if (v7) {
            v8 = (struct s_14069d370_35 *)sub_14196ded0(v6);
            sub_144e43930(v8, ((struct s_14016a100_0 *)(local_d8)));
        } else {
            v8 = (struct s_14069d370_35 *)sub_14036f1a0(v6);
            v9 = (struct s_14069d370_34 *)v2->f0x30_64;
            v10 = (uint32_t)v5 < *(uint32_u *)(*(uint64_u *)(v9->f0x80_64 + 64) + 468) ? (uint32_t)v5 : 0xffffffff;
            v11 = (struct s_14032bf50_1 *)sub_14036f1a0(v9);
            sub_14032bf50(((struct s_1402c5990_0 *)(local_d8)), v11, v10, 0);
        }
        v12 = *(uint64_u *)local_d8;
        v13 = v3->f0x48_16;
        if (!(v13 == 1)) {
            if (v13 != 0) goto continue_b16;
            v14 = *(uint128_t *)(((char *)((void *)v3)) + 32);
            v15 = *(uint128_t *)(((char *)((void *)v3)) + 48);
            if (v3->f0x40_8 == 1) {
                v16 = (void *)v8->f0x20_64;
                if (v16 == NULL) {
                    v17 = *(uint128_t *)(((char *)((void *)v8)) + 128);
                    v18 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
                    v19 = v18->f0x54_32;
                    v20 = v18->f0x58_32;
                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v22 = v18->f0x50_32;
                    v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 112), v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v8)) + 80), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v17))));
                } else {
                    VCALL(v16, 34)(v16, local_d8, v12);
                    v23 = *(uint128_t *)local_d8;
                }
                v14 = v_fadd32x4(v14, v23);
            }
            local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_a8 = v15;
            local_b8 = v14;
            sub_141707f00(v8, v12, &local_b8, &local_a8, ((uint64_t)(&local_98)));
        } else {
            if (!v7) {
                local_c8 = *(uint128_t *)(((char *)((void *)v3)) + 48);
                sub_1417081a0(v8, v12, &local_c8);
            }
        }
    continue_b16:
        v3 = (struct s_14069d370_33 *)sub_1400f9ca0(((struct s_1400f9ca0_0 *)(a1->f0x1e8_64)), &local_dc);
    } while (v3 != NULL);
    return;
}

void sub_14069d5b0(struct s_14069d5b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v8, v13, v15, v17, v19, v21, v24, v28, v30, v31, v32, v34, v36;
    uint32_t v2, v5;
    int16_t v4, v9, v26, v33;
    struct s_14069d5b0_34 *v6, *v22;
    void *v7, *v14, *v18, *v20, *v25;
    struct s_14069d5b0_35 *v10;
    uint8_t v11, v12;
    struct s_14069d5b0_36 *v16;
    struct s_14069d5b0_37 *v23;
    struct s_14069d5b0_39 *v27;
    struct s_14069d5b0_33 *v29, *v35;

    a1->f0x1d_8 = a1->f0x1d_8 | 0x20;
    if (a2 == 0) {
        return;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (__builtin_expect(!!(*(uint16_u *)v1 != 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v5 = *(uint16_u *)v3;
        }
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_14069d5b0_34 *)a1->f0x38_64;
        if (v6 == NULL) {
            v2 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = v6->f0xa8_64;
                if (v11 == 0) {
                    v12 = 0;
                    v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    for (;;) {
                        if (v12 == 0) {
                            sub_1455db994();
                            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v12 = v16->f0x8_8;
                        }
                        if (*(uint64_u *)v14 == v13) break;
                        v17 = *(uint16_u *)v8;
                        v15 = v15 + 1;
                        if (v15 >= v17) goto L_b17;
                        v14 = ((char *)(v14)) + 16;
                    }
                } else {
                    v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v18 != v13) {
                        v15 = v15 + 1;
                        if (__builtin_expect(!!(v9 == v15), 1)) {
                            *(uint16_u *)v8 = v9 + 1;
                            v17 = v9;
                            goto L_b19;
                        }
                        v18 = ((char *)(v18)) + 16;
                    }
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                v2 = (uint16_t)v15;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                goto L_b21;
            }
            v17 = 0;
        L_b17:
            *(uint16_u *)v8 = v17 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b19:
            v20 = (void *)v6->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v2 = (uint16_t)v17;
        }
    }
L_b21:
    v22 = (struct s_14069d5b0_34 *)a1->f0x38_64;
    if (v22 != NULL) {
        v23 = (struct s_14069d5b0_37 *)v22->f0x90_64;
        while (v23 != NULL) {
            sub_14069d5b0(((struct s_14069d5b0_0 *)(v23->f0x80_64)), 1);
            v23 = (struct s_14069d5b0_37 *)v23->f0x98_64;
        }
    }
    if (*(uint16_u *)v1 != 0) {
        return;
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v25 = (void *)(v24 + 4856);
        v26 = *(uint16_u *)v25;
        *(uint16_u *)v25 = v26 - 1;
        if (v26 == 1) {
            v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v24 + 4848)));
            v28 = v27->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v29 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v29->f0x1440_8 = 1;
                v30 = sub_1400063f0();
                v29->f0x1438_64 = v30;
            } else {
                v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v30 != v28) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v27)) + 8)));
            }
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
        }
    }
    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v33 = *(uint16_u *)v32;
    *(uint16_u *)v32 = v33 - 1;
    if (v33 != 1) {
        return;
    }
    v34 = *(uint64_u *)&g_14a95ded0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v35 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v35->f0x1440_8 = 1;
        v36 = sub_1400063f0();
        v35->f0x1438_64 = v36;
    } else {
        v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v36 != v34) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

void sub_14069d900(struct s_140a7e9c0_0 *a1, struct class_146696f80 *a2, struct s_14069d900_2 *a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v22, v25, v31;
    uint64_t v2, v4, v5, v6, v8, v14, v19, v21, v23, v26, v28, v30;
    v256_t v3, v7, v9, v10, v11, v13;
    uint128_t v12;
    int64_t v15;
    void *v16;
    struct s_14069d900_33 *v17;
    struct s_14069d900_34 *v18;
    struct s_14069d900_36 *v20;
    struct s_14069d900_37 *v24;
    struct s_14069d900_38 *v27;
    struct s_14069d900_40 *v29;
    uint8_t local_a0[16];
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[12];

    if (a1 == NULL) {
        v1 = a3->f0x8_32;
        if (v1 != 0) {
            v2 = a3->f0x0_64;
            v3 = concat256_128(ymm4h, xmm4);
            v4 = (uint64_t)v1 + 0x3fffffffffffffff;
            v5 = v4 & 0x3fffffffffffffff;
            v6 = v5 - ((uint32_t)v4 & 7) + 8;
            v7 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = 0;
            do {
                v9 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
                v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
                v11 = xor256(v_shuffle64x4(v10, v10, 0, 2, 1, 3), v_eq32x8(v3, v3));
                v12 = ((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11));
                v13 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v12, v12, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v2,   v8,   u128(0x3f0000003f000000, 0x3f0000003f000000),   trunc128_256(v13),   u128(0x3f0000003f000000, 0x3f0000003f000000),   extract128_256(v13, 128));
                v8 = v8 + 8;
            } while (v6 != v8);
        }
    } else {
        local_7c = 0;
        v14 = ((uint64_t)(sub_140a7e9c0(a1, &local_7c)));
        if (v14 == 0) {
            return;
        }
        v15 = 1;
        v16 = (void *)(v14 + 56);
        for (;;) {
            if (v15 >= (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))))) break;
            a2->vt->vf6(a2, local_78, (uint32_t)v15);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_78)), *(uint32_u *)&local_78[8], ((struct s_14031f560_33 *)(local_a0)), 0);
            sub_1451e9320(*(uint64_u *)&local_a0[8], &local_88);
            sub_1406a2ab0(((struct s_1406a2840_0 *)(local_a0)), local_88);
            v17 = ((struct s_14069d900_33 *)(*(ptr_u *)local_a0));
            if (v17 == NULL) goto continue_b18;
            v18 = (struct s_14069d900_34 *)v17->f0x20_64;
            if (v18 == NULL) goto continue_b18;
            if ((v18->f0x26e_8 & 2) == 0) goto continue_b18;
            v19 = sub_1401c0010(v17, *(uint16_u *)(*(uint64_u *)(v17->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_a0[8] * 432 + 386));
            v20 = ((struct s_140003340_34 *)(*(ptr_u *)local_a0));
            if (v20 == NULL) {
                v21 = 0;
            } else {
                v22 = v20->f0x10_32;
                v21 = v22 + (v22 == 0);
            }
            v23 = sub_145022f60(((struct class_14667ad00 *)(v18)), ((uint64_t)(uint16_t)v19 << 32) | v21 | 0xffff000000000000);
            if ((uint8_t)v23 == 255) goto continue_b18;
            v24 = ((struct s_14069d900_37 *)(*(ptr_u *)local_a0));
            v25 = *(uint32_u *)v16;
            v26 = (v23 & 0xffffffffffffff00) | 255;
            v27 = (struct s_14069d900_38 *)v24->f0x20_64;
            if (v27 != NULL && (v27->f0x26e_8 & 2) != 0) {
                v28 = sub_1401c0010(v24, *(uint16_u *)(*(uint64_u *)(v24->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_a0[8] * 432 + 386));
                v29 = ((struct s_140003340_34 *)(*(ptr_u *)local_a0));
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    v31 = v29->f0x10_32;
                    v30 = v31 + (v31 == 0);
                }
                v26 = sub_145022f60(((struct class_14667ad00 *)(v27)), ((uint64_t)(uint16_t)v28 << 32) | v30 | 0xffff000000000000);
            }
            *(uint32_u *)(a3->f0x0_64 + ((uint64_t)(uint8_t)v26 << 2)) = v25;
        continue_b18:
            sub_1406a2840(((struct s_1406a2840_0 *)(local_a0)));
            v15 = v15 + 1;
            v16 = ((char *)(v16)) + 8;
        }
    }
    return;
}

void sub_14069dbb0(struct s_14069dbb0_0 *a1, struct class_146696f80 *a2, uint128_t a3, void *a4)
{
    struct s_14069dbb0_32 *v1, *v3;
    struct s_1406a4960_3 *v2;
    uint64_t v4, v6;
    struct s_14069dbb0_33 *v5;
    v256_t v7, v8, v9, v10;
    uint8_t local_3d3d;
    uint32_t local_3d3c;
    uint8_t local_3d38[48];
    uint8_t local_3d08[240];
    uint64_t local_3c18;
    uint8_t local_3c08[112];
    uint64_t local_3b98;
    uint8_t local_3b88[15152];

    __chkstk();
    if (a1->f0x1e8_64 == 0) {
        return;
    }
    v1 = (struct s_14069dbb0_32 *)a1->f0x1e0_64;
    v2 = (struct s_1406a4960_3 *)sub_1406a3ba0(((void *)(v1->f0x8_64)), (uint8_t)v1->f0x90_32);
    if (v2 == NULL) {
        return;
    }
    sub_14069feb0(((struct s_140001550_33 *)(a1)), 1);
    ((struct class_146696f80 *)((struct class_146696f80 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(a1->f0x1e0_64 + 32)), v2);
    v3 = (struct s_14069dbb0_32 *)a1->f0x1e0_64;
    v4 = sub_1406a3bb0(((void *)(v3->f0x8_64)), (uint8_t)v3->f0x90_32);
    local_3d3c = 0;
    v5 = (struct s_14069dbb0_33 *)sub_140a7ef40(((struct s_1400f9ca0_0 *)(a1->f0x1e8_64)), &local_3d3c);
    if (__builtin_expect(!!(v5 != NULL && v5->f0xe0_32 == 0), 0)) {
        local_3d3d = (uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v5->f0xe4_8);
        v6 = VCALL(v5, 22)(v5, 0xffffffff);
        v7 = *(v256_u *)(v6 + 32);
        v8 = *(v256_u *)(v6 + 64);
        v9 = *(v256_u *)(v6 + 96);
        v10 = *(v256_u *)(v6 + 112);
        *(ptr_u *)local_3d38 = local_3c08;
        *(v256_u *)local_3c08 = v7;
        *(v256_u *)&local_3c08[32] = v8;
        *(v256_u *)&local_3c08[64] = v9;
        *(v256_u *)&local_3c08[80] = v10;
        *(uint64_u *)&local_3d38[16] = 0;
        *(uint64_u *)&local_3d38[24] = 0x3f80000000000000;
        *(uint128_t *)&local_3d38[32] = 0;
        *(uint64_u *)local_3d08 = 0;
        *(uint64_u *)&local_3d08[8] = 0x3f80000000000000;
        *(uint128_t *)&local_3d08[16] = 0;
        *(uint64_u *)&local_3d08[32] = 0;
        *(uint64_u *)&local_3d08[40] = 0x3f80000000000000;
        *(v256_u *)&local_3d08[176] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3d08[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3d08[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3d08[112] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3d08[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_3d08[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_3d08[224] = 0xffffffff00000000;
        *(uint64_u *)&local_3d08[232] = 0xffffffff00000000;
        local_3c18 = 0xffffffff00000000;
        if (__builtin_expect(!!((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))) != 0), 0)) {
            if ((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))) != 0) {
                sub_1451986d0(((struct s_14002cd70_0 *)(sub_14196ded0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))))), ((struct s_1402c5990_0 *)(&local_3c18)));
            }
        }
        if ((uint8_t)sub_1406a4960(a1, a3, a2, v2, ((uint64_t)(&local_3b98)), v4, 1, ((uint64_t)(a4)), ((uint64_t)(local_3d38))) != 0) {
            sub_14069ff90(v5, local_3d08);
            sub_1406a2dd0(a1, a3, 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | local_3d3d, 1, ((uint64_t)(local_3d38)));
        }
    }
    sub_14069fef0(((struct s_140001550_33 *)(a1)));
    local_3b98 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b88);
    return;
}

void sub_14069de60(struct s_14069de60_0 *a1, struct class_146696f80 *a2)
{
    struct s_14069de60_33 *v1;
    uint128_t v2, v4, v5, v6, v7, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v29;
    struct s_14032b6a0_0 *v3;
    uint8_t v8;
    struct s_14069de60_34 *v9;
    float v11, v12;
    int32_t v13;
    void *v14, *v26, *v27, *v28, *v30, *v31, *v32;
    uint8_t local_98[20];
    uint8_t local_78[16];

    v1 = (struct s_14069de60_33 *)sub_14036f1a0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v2 = *(uint128_t *)&g_149fee650;
    *(uint32_u *)&local_98[16] = *(uint32_u *)&g_149fee660;
    *(uint128_t *)local_98 = v2;
    v3 = (struct s_14032b6a0_0 *)a1->f0x1e8_64;
    if (v3 == NULL) {
        v4 = u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a);
        v5 = u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a);
        v6 = 0x42a00000;
        v7 = 0x41490e56;
        v8 = 0;
    } else {
        *(uint32_u *)local_78 = 0;
        v9 = (struct s_14069de60_34 *)sub_14032b6a0(v3, local_78);
        if (v9 == NULL) {
            v4 = u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a);
            v5 = u128(0x3ca3d70a3ca3d70a, 0x3ca3d70a3ca3d70a);
            v6 = 0x42a00000;
            v7 = 0x41490e56;
            v8 = 0;
        } else {
            if ((v9->f0x9c_8 & 1) != 0) {
                v8 = (v9->f0x98_8 << 4) & 0x10;
            } else {
                v8 = 0;
            }
            v10 = *(uint128_u *)(((char *)((void *)v9)) + 104);
            v6 = v9->f0x60_32;
            v7 = v9->f0x64_32;
            v4 = *(uint128_t *)(((char *)((void *)v9)) + 64);
            v5 = *(uint128_t *)(((char *)((void *)v9)) + 80);
            *(uint128_t *)local_98 = v_shuffle32x4(v10, v10, 0, 1, 3, 2);
            v11 = v9->f0x78_f32 * 1000.0f;
            if (!(65535.0f > v11)) {
                v12 = 65535.0f;
            } else {
                v12 = v11;
            }
            v13 = f32_to_i32_trunc(v12);
            *(uint16_u *)&local_98[16] = v13 + (uint32_t)((uint16_t)v13 == 0);
        }
    }
    v14 = (void *)v1->f0x8_64;
    a2->vt->vf22(a2, local_78);
    v15 = *(uint128_t *)local_78;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = rcpps(u128(0x40e0000040e00000, 0x40e0000040e00000));
    v21 = (uint32_t)v_fmul32x4(v_select32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18), v_fmuladd32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), 0xc1200000), 0xc1200000), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x40e0000040e00000, 0x40e0000040e00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20));
    v22 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = v_fmuladd32x4(v22, v_fsub32x4(u128(0x3c23d70a3b1d4952, 0x3c23d70a3c23d70a), v4), v4);
    v24 = v_fmuladd32x4(v22, v_fsub32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v5), v5);
    v25 = (uint32_t)v23;
    v26 = ((char *)(v14)) + 112;
    *(uint128_t *)v26 = v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)v26, 0, 1, 2, 7);
    v27 = ((char *)(v14)) + 128;
    *(uint128_t *)v27 = v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), *(uint128_u *)v27, 0, 1, 2, 7);
    v28 = ((char *)(v14)) + 144;
    *(uint128_t *)v28 = v_shuffle32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), *(uint128_u *)v28, 0, 1, 2, 7);
    v29 = (uint32_t)v24;
    v30 = ((char *)(v14)) + 160;
    *(uint128_t *)v30 = v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)v30, 0, 1, 2, 7);
    v31 = ((char *)(v14)) + 176;
    *(uint128_t *)v31 = v_shuffle32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)v31, 0, 1, 2, 7);
    v32 = ((char *)(v14)) + 192;
    *(uint128_t *)v32 = v_shuffle32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)v32, 0, 1, 2, 7);
    VCALL(v14, 18)(v14, v6, v23, v20);
    VCALL(v14, 19)(v14, v7);
    sub_14069e150(v1->f0x1c_8, ((struct s_140040480_32 *)(v1->f0x20_64)), ((struct s_140003340_34 *)(local_98)));
    v1->f0x1d_8 = (v1->f0x1d_8 & 0xef) | v8;
    return;
}

void class_1466227b0::vf18(float a2)
{
    this->f0x64_32 = as_u32(a2);
    return;
}

void sub_14069e150(uint8_t a1, struct s_14069e150_1 *a2, struct s_14069e150_2 *a3)
{
    if (__builtin_expect(!!((a1 & 8) == 0 && a2 != NULL), 1)) {
        a2->f0x24_32 = a3->f0x10_32;
        *(uint128_u *)(((char *)((void *)a2)) + 20) = *(uint128_u *)a3;
    }
    return;
}

void *class_146699e40::vf22(void *a2)
{
    struct s_14069e170_32 *v1;
    struct s_14069e170_34 *v2;
    void *v3, *v4;
    uint128_t local_48;

    v1 = (struct s_14069e170_32 *)this->f0x3b30_64;
    if (__builtin_expect(!!((uint8_t)sub_14069e270(((void *)(v1->f0x10_64))) == 0), 0)) {
        this->vt->vf6(this, &local_48, 0);
        sub_14069e2c0(((struct s_14001cf40_32 *)(&local_48)), a2);
    } else if ((this->f0x3b40_8 & 1) == 0) {
        sub_14536b030(this, a2);
    } else {
        v2 = ((struct s_1403a4fc0_33 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(v1->f0x8_64))) + 144)));
        v3 = ((char *)((void *)v2)) + 2256;
        if (__builtin_expect(!!((v2->f0x850_8 & 4) == 0), 0)) {
            v4 = ((char *)((void *)v2)) + 2096;
            sub_140004b40(((struct s_140004b40_0 *)(v4)));
            if ((v2->f0x850_8 & 4) == 0) {
                sub_14536b030(this, &local_48);
                *(uint128_t *)v3 = local_48;
                v2->f0x850_8 = v2->f0x850_8 | 4;
            }
            *(uint128_t *)a2 = *(uint128_t *)v3;
            sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
        } else {
            *(uint128_t *)a2 = *(uint128_t *)v3;
        }
    }
    return a2;
}

int8_t sub_14069e270(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_144e62f40(a1))) + 144) & 1;
    return v1;
}

int32_t class_146696f80::vf5(uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14536c1f0(((void *)(*(uint64_u *)(this->f0x3b30_64 + 16)))) + a2;
    return v1;
}

void sub_14069e2c0(struct s_14069e2c0_0 *a1, void *a2)
{
    struct class_146696f80 *v1;
    struct s_14069e2c0_33 *v2;
    uint64_t v3, v5, v6, v8, v9, v22, v23, v24, v36, v40, v42, v43, v45, v49, v51, v53, v54, v58, v60,
        v61, v63, v67, v69, v71, v83;
    void *v4, *v10, *v21, *v37, *v44, *v55, *v62;
    struct s_14069e2c0_52 *v7;
    struct s_14069e2c0_35 *v11, *v41, *v52, *v59, *v70;
    struct s_14069e2c0_53 *v12;
    uint8_t v13, v47, v65;
    struct s_14069e2c0_54 *v14;
    struct s_14069e2c0_55 *v15;
    uint16_t v16, v18, v20, v38, v48, v56, v66;
    struct s_14069e2c0_56 *v17;
    struct s_14069e2c0_59 *v19;
    struct s_14069e2c0_38 *v25;
    struct s_14069e2c0_39 *v26;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v73, v74, v77, v78, v79, v80, v81, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110;
    struct s_14069e2c0_42 *v39;
    uint32_t v46, v50, v64, v68, v72, v76;
    struct s_14069e2c0_47 *v57;
    struct s_14069e2c0_58 *v75;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[12];
    uint128_t local_d8;
    uint8_t local_c0[20];

    if ((uint32_t)sub_14536b190(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32) == 0) {
        *(uint128_t *)a2 = 0;
    } else {
        v1 = (struct class_146696f80 *)a1->f0x0_64;
        local_170 = (uint64_t)a2;
        v2 = (struct s_14069e2c0_33 *)v1->vt->vf15(v1);
        sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_148)), 0);
        v3 = *(uint64_u *)&local_148[8];
        if (v2->f0x156_8 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = (void *)*(uint64_t __seg_gs *)0x58;
                v5 = *(uint64_u *)v4 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (__builtin_expect(!!(*(uint16_u *)v5 == 0), 0)) {
                local_178 = v5;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v6 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                v7 = (struct s_14069e2c0_52 *)v2->f0x38_64;
                if (v7 == NULL) {
                    v5 = local_178;
                    v8 = 0xffffffff;
                } else {
                    local_180 = v3;
                    local_168 = (uint64_t)v7;
                    v9 = v7->f0xa8_64;
                    v10 = (void *)*(uint64_t __seg_gs *)0x58;
                    v11 = ((struct s_140064630_40 *)(*(ptr_u *)v10));
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v13 = v12->f0x8_8;
                    v8 = 0;
                    v14 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 4848));
                    for (;;) {
                        if (v13 == 0) {
                            sub_1455db994();
                            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v13 = v15->f0x8_8;
                        }
                        v16 = v11->f0x12ea_16;
                        if (v8 >= v16) break;
                        if (v13 == 0) {
                            sub_1455db994();
                            v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v13 = v17->f0x8_8;
                        }
                        if (v14->f0x0_64 == v9) {
                            v14->f0x8_16 = v14->f0x8_16 + 1;
                            v3 = local_180;
                            v5 = local_178;
                            goto L_b8;
                        }
                        v8 = v8 + 1;
                        v14 = ((struct s_140038110_0 *)(((char *)((void *)v14)) + 16));
                    }
                    if (v13 == 0) {
                        sub_1455db994();
                        v18 = v11->f0x12ea_16;
                        v5 = local_178;
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v11->f0x12ea_16 = (uint32_t)v18 + 1;
                        if (v19->f0x8_8 != 0) {
                            v20 = v18;
                        } else {
                            sub_1455db994();
                            v20 = v18;
                        }
                    } else {
                        v5 = local_178;
                        v11->f0x12ea_16 = v16 + 1;
                        v20 = v16;
                    }
                    v3 = local_180;
                    v21 = *(ptr_u *)(local_168 + 168);
                    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
                    *(ptr_u *)(v22 + 4848) = v21;
                    *(uint16_u *)(v22 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
                    v8 = v20;
                }
            } else {
                v8 = 0xffffffff;
            }
        L_b8:
            sub_1451e9320(v3, &local_150);
            v23 = local_150;
            v24 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v23 << 4);
            if (*(uint16_u *)(v24 + 8) == (uint16_t)(v23 >> 16)) {
                v25 = ((struct s_14069e2c0_38 *)(*(ptr_u *)v24));
                if (v25 != NULL) {
                    v26 = (struct s_14069e2c0_39 *)v25->f0x20_64;
                    if (v26 != NULL && (v26->f0x26e_8 & 2) != 0) {
                        if ((uint8_t)sub_145022fb0(((struct class_14667ad00 *)(v26)), v23) != 255) {
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v27);
                            sub_1451e9320(v3, &local_158);
                            sub_140851520(local_e8, v2, local_158, (uint32_t)(uint16_t)v27 | 0x10000);
                            v28 = *(uint32_u *)local_e8;
                            v29 = *(uint32_u *)&local_e8[4];
                            v30 = *(uint32_u *)&local_e8[8];
                            v1->vt->vf17(v1, local_148);
                            v31 = *(uint128_t *)local_148;
                            v32 = *(uint128_t *)&local_148[32];
                            v33 = *(uint128_t *)&local_148[16];
                            v34 = v_shuffle32x4(v31, v32, 0, 4, 1, 5);
                            v35 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
                            *(uint128_t *)local_170 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v31, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v34, v35, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v34, v35, 0, 4, 1, 5), v_shuffle32x4(v28, v28, 0, 0, 0, 0))));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (__builtin_expect(!!(*(uint16_u *)v5 != 0), 1)) {
                                return;
                            }
                            if ((int32_t)v8 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                                v37 = (void *)(v36 + 4856);
                                v38 = *(uint16_u *)v37;
                                *(uint16_u *)v37 = v38 - 1;
                                if (v38 == 1) {
                                    v39 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v36 + 4848)));
                                    v40 = v39->f0x20_64;
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                        v41 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v41->f0x1440_8 = 1;
                                        v42 = sub_1400063f0();
                                        v41->f0x1438_64 = v42;
                                    } else {
                                        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v42 != v40) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v39)) + 8)));
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                    *(uint16_u *)v43 = *(uint16_u *)v43 - 1;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v44 = (void *)*(uint64_t __seg_gs *)0x58;
                                v45 = *(uint64_u *)v44 + 4976;
                                v46 = (uint32_t)*(uint16_u *)v45 - 1;
                                v47 = *(uint8_t *)(*(uint64_u *)(((char *)(v44)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint16_u *)v45 = v46;
                                if (v47 != 0) {
                                    v48 = v46;
                                } else {
                                    sub_1455db994();
                                    v48 = *(uint16_u *)v45;
                                }
                            } else {
                                v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                v50 = (uint32_t)*(uint16_u *)v49 - 1;
                                *(uint16_u *)v49 = v50;
                                v48 = v50;
                            }
                            if (__builtin_expect(!!(v48 != 0), 1)) {
                                return;
                            }
                            v51 = *(uint64_u *)&g_14a95ded0;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v52 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v52->f0x1440_8 = 1;
                                v53 = sub_1400063f0();
                                v52->f0x1438_64 = v53;
                            } else {
                                v53 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v53 == v51) {
                                return;
                            }
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                            return;
                        }
                    }
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v5 == 0) {
                if ((int32_t)v8 >= 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                    v55 = (void *)(v54 + 4856);
                    v56 = *(uint16_u *)v55;
                    *(uint16_u *)v55 = v56 - 1;
                    if (v56 == 1) {
                        v57 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v54 + 4848)));
                        v58 = v57->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v59 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v59->f0x1440_8 = 1;
                            v60 = sub_1400063f0();
                            v59->f0x1438_64 = v60;
                        } else {
                            v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v60 != v58) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v57)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v61 = *(uint16_u *)v61 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v62 = (void *)*(uint64_t __seg_gs *)0x58;
                    v63 = *(uint64_u *)v62 + 4976;
                    v64 = (uint32_t)*(uint16_u *)v63 - 1;
                    v65 = *(uint8_t *)(*(uint64_u *)(((char *)(v62)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v63 = v64;
                    if (v65 != 0) {
                        v66 = v64;
                    } else {
                        sub_1455db994();
                        v66 = *(uint16_u *)v63;
                    }
                } else {
                    v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v68 = (uint32_t)*(uint16_u *)v67 - 1;
                    *(uint16_u *)v67 = v68;
                    v66 = v68;
                }
                if (v66 == 0) {
                    v69 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v70 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v70->f0x1440_8 = 1;
                        v71 = sub_1400063f0();
                        v70->f0x1438_64 = v71;
                    } else {
                        v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v71 != v69) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        }
        v72 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32);
        if (v72 == 0) {
            v73 = 0;
        } else if (v72 != 1) {
            sub_1406a1720(a1, local_148);
            v73 = *(uint128_t *)local_148;
        } else {
            sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_c0)), 0);
            sub_1406a1d70(((struct s_1400e24b0_2 *)(local_c0)), &local_d8);
            v74 = local_d8;
            v75 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_c0));
            v76 = *(uint32_u *)&local_c0[16];
            sub_14536b740(v75, *(uint64_u *)&local_c0[8], ((struct s_14029a420_1 *)(local_148)));
            v77 = *(uint128_t *)local_148;
            v78 = *(uint128_t *)&local_148[16];
            v79 = *(uint128_t *)&local_148[32];
            v80 = *(uint128_t *)&local_148[48];
            if (__builtin_expect(!!(v76 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v75->f0x8_64)))), 0)) {
                v81 = u128(0x3f80000000000000, 0x0);
                v82 = 0;
            } else {
                v83 = VCALL(v75, 30)(v75, v76);
                VCALL(v75, 33)(v75, (uint32_t)v83, local_148);
                v81 = *(uint128_t *)local_148;
                v82 = *(uint128_t *)&local_148[16];
            }
            v84 = (uint32_t)v74;
            v85 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v79, v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v78, v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v77, v80)));
            v86 = v_shuffle32x4(v81, v81, 1, 2, 4, 7);
            v87 = v_fneg32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7));
            v88 = v_fmuladd32x4(v87, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v86, v_shuffle32x4(v85, v85, 2, 0, 5, 7)));
            v89 = v_fadd32x4(v88, v88);
            v73 = v_fadd32x4(v_fmuladd32x4(v89, v_shuffle32x4(v81, v81, 3, 3, 7, 7), v_fadd32x4(v82, v85)), v_fmuladd32x4(v87, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v86)));
        }
        v1->vt->vf17(v1, local_148);
        v90 = *(uint128_t *)&local_148[16];
        v91 = *(uint128_t *)&local_148[32];
        v92 = *(uint128_t *)&local_148[48];
        v93 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v90, v_shuffle32x4(v91, v90, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73);
        v94 = (uint32_t)v93;
        v95 = v_fmuladd32x4(v91, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v90, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)local_148, v92)));
        v96 = v_shuffle32x4(v95, v92, 0, 1, 2, 7);
        v97 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v98 = v_fround_rtz32x4(v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v97, v97)));
        v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
        v100 = v_shuffle32x4(v_shuffle32x4(v95, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v92), 0, 1, 2, 7);
        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v102);
        local_108 = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v100);
        sub_1451e9320(v3, &local_160);
        sub_14026e850(local_f8, v2, local_160, ((uint64_t)(&local_108)), (uint32_t)(uint16_t)v102 | 0x10000);
        v103 = *(uint32_u *)local_f8;
        v104 = *(uint32_u *)&local_f8[4];
        v105 = *(uint32_u *)&local_f8[8];
        v1->vt->vf17(v1, local_148);
        v106 = *(uint128_t *)&local_148[16];
        v107 = *(uint128_t *)local_148;
        v108 = *(uint128_t *)&local_148[32];
        v109 = v_shuffle32x4(v107, v108, 0, 4, 1, 5);
        v110 = v_shuffle32x4(v106, 0, 0, 4, 1, 5);
        *(uint128_t *)local_170 = v_fmuladd32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v107, v108, 2, 6, 3, 7), v_shuffle32x4(v106, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_shuffle32x4(v109, v110, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v109, v110, 0, 4, 1, 5), v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
    }
    return;
}

void sub_14069ee20(struct s_14069ee20_0 *a1, struct class_146696f80 *a2)
{
    struct s_140a7f340_0 *v1;
    struct s_14069ee20_32 *v2, *v3, *v4;
    int32_t v5, v9, v16, v23, v29;
    int64_t v6;
    uint64_t v7, v13, v15, v26, v28;
    void *v8, *v18, *v20, *v21, *v31, *v33;
    uint128_t v10, v24;
    struct s_14069ee20_34 *v11;
    struct s_14069ee20_35 *v12;
    struct s_14069ee20_44 *v14;
    uint8_t v17, v30;
    struct s_14069ee20_45 *v19;
    struct s_14069ee20_38 *v22;
    struct s_14069ee20_39 *v25;
    struct s_14069ee20_47 *v27;
    struct s_14069ee20_42 *v32;
    uint8_t local_c0[16];
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[12];

    v1 = (struct s_140a7f340_0 *)a1->f0x1e8_64;
    if (v1 == NULL) {
        return;
    }
    local_94 = 0;
    v2 = (struct s_14069ee20_32 *)sub_140a7f340(v1, &local_94);
    if (v2 == NULL) {
        return;
    }
    v3 = NULL;
    v4 = NULL;
    do {
        v5 = v2->f0x2a4_32;
        if (v5 == 3) {
            v4 = v2;
        } else if (v5 == 0) {
            v3 = v2;
        }
        v2 = (struct s_14069ee20_32 *)sub_140a7f340(((struct s_1400f9ca0_0 *)(a1->f0x1e8_64)), &local_94);
    } while (v2 != NULL);
    if (v3 == NULL) {
        return;
    }
    v6 = 1;
    v7 = 68;
    for (;;) {
        if (v6 >= (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))))) break;
        a2->vt->vf6(a2, local_88, (uint32_t)v6);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_88)), *(uint32_u *)&local_88[8], ((struct s_14031f560_33 *)(local_c0)), 0);
        sub_1451e9320(*(uint64_u *)&local_c0[8], &local_90);
        sub_1406a2ab0(((struct s_1406a2840_0 *)(local_c0)), local_90);
        if (*(uint64_u *)local_c0 == 0) goto continue_b19;
        v8 = ((char *)((void *)v3)) + v7;
        sub_14536b2a0(&local_98, &local_9c, *(uint32_u *)(((char *)(v8)) - 8), *(uint32_u *)(((char *)(v8)) - 4));
        v9 = *(uint32_u *)v8;
        v10 = v_shuffle32x4((uint128_t)local_98, (uint128_t)local_9c, 0, 4, 2, 3);
        sub_14069f1b0(((struct s_14069f1b0_0 *)(local_c0)), *(uint32_u *)(((char *)(v8)) - 12));
        v11 = ((struct s_14069ee20_34 *)(*(ptr_u *)local_c0));
        v12 = (struct s_14069ee20_35 *)v11->f0x20_64;
        if (__builtin_expect(!!(v12 != NULL && (v12->f0x26e_8 & 2) != 0), 0)) {
            v13 = sub_1401c0010(v11, *(uint16_u *)(*(uint64_u *)(v11->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_c0[8] * 432 + 386));
            v14 = ((struct s_140003340_34 *)(*(ptr_u *)local_c0));
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = 0;
            } else {
                v16 = v14->f0x10_32;
                v15 = v16 + (v16 == 0);
            }
            v17 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v12)), ((uint64_t)(uint16_t)v13 << 32) | v15 | 0xffff000000000000);
            if (v17 != 255) {
                v18 = *(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v17 << 3) + 1048);
                if (v18 != NULL) {
                    v19 = ((struct s_14069ee20_45 *)(((char *)(v18)) + 16));
                    goto L_b26;
                }
            }
        }
        v20 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_c0 + 48) + 24);
        if (v20 != NULL) {
            v19 = ((struct s_14069ee20_45 *)(((char *)(v20)) + (uint64_t)*(uint8_t *)&local_c0[8] * 432));
        L_b26:
            v19->f0x188_32 = v9;
            v19->f0x18c_64 = v_fmax_x86_32x4(v10, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        }
        if (v4 == NULL) goto continue_b19;
        v21 = ((char *)((void *)v4)) + v7;
        sub_14536b2a0(&local_a0, &local_a4, *(uint32_u *)(((char *)(v21)) - 8), *(uint32_u *)(((char *)(v21)) - 4));
        v22 = ((struct s_14069ee20_38 *)(*(ptr_u *)local_c0));
        v23 = *(uint32_u *)v21;
        v24 = v_shuffle32x4((uint128_t)local_a0, (uint128_t)local_a4, 0, 4, 2, 3);
        v25 = (struct s_14069ee20_39 *)v22->f0x20_64;
        if (__builtin_expect(!!(v25 != NULL && (v25->f0x26e_8 & 2) != 0), 0)) {
            v26 = sub_1401c0010(v22, *(uint16_u *)(*(uint64_u *)(v22->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_c0[8] * 432 + 386));
            v27 = ((struct s_140003340_34 *)(*(ptr_u *)local_c0));
            if (__builtin_expect(!!(v27 == NULL), 0)) {
                v28 = 0;
            } else {
                v29 = v27->f0x10_32;
                v28 = v29 + (v29 == 0);
            }
            v30 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v25)), ((uint64_t)(uint16_t)v26 << 32) | v28 | 0xffff000000000000);
            if (v30 != 255) {
                v31 = *(ptr_u *)(((char *)((void *)v25)) + ((uint64_t)v30 << 3) + 1048);
                if (v31 != NULL) {
                    v32 = ((struct s_14069ee20_42 *)(((char *)(v31)) + 16));
                    goto L_b18;
                }
            }
        }
        v33 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_c0 + 48) + 24);
        if (v33 == NULL) goto continue_b19;
        v32 = ((struct s_14069ee20_42 *)(((char *)(v33)) + (uint64_t)*(uint8_t *)&local_c0[8] * 432));
    L_b18:
        v32->f0x194_32 = v23;
        v32->f0x198_64 = v_fmax_x86_32x4(v24, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    continue_b19:
        sub_1406a2840(((struct s_1406a2840_0 *)(local_c0)));
        v6 = v6 + 1;
        v7 = v7 + 20;
    }
    return;
}

void sub_14069f1b0(struct s_14069f1b0_0 *a1, float a2)
{
    struct s_14069f1b0_32 *v1, *v4;
    struct s_14069f1b0_33 *v2, *v13;
    uint64_t v3, v5;
    uint32_t v6;
    uint8_t v7;
    void *v8, *v10;
    struct s_14069f1b0_35 *v9;
    float v11;
    bool v12;

    v1 = (struct s_14069f1b0_32 *)a1->f0x0_64;
    v2 = (struct s_14069f1b0_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x26e_8 & 2) != 0), 0)) {
        v3 = sub_1401c0010(v1, *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 386));
        v4 = (struct s_14069f1b0_32 *)a1->f0x0_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x10_32;
            v5 = v6 + (v6 == 0);
        }
        v7 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v2)), ((uint64_t)(uint16_t)v3 << 32) | v5 | 0xffff000000000000);
        if (v7 != 255) {
            v8 = *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v7 << 3) + 1048);
            if (v8 != NULL) {
                v9 = ((struct s_14069f1b0_35 *)(((char *)(v8)) + 16));
                goto L_b3;
            }
        }
    }
    v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 48) + 24);
    if (v10 == NULL) {
        return;
    }
    v9 = ((struct s_14069f1b0_35 *)(((char *)(v10)) + (uint64_t)a1->f0x8_8 * 432));
L_b3:
    v11 = v9->f0x1a0_f32;
    v12 = f32_unordered(v11, a2);
    if (!f32_lessgreater(v11, a2) && !v12) {
        return;
    }
    v9->f0x1a0_f32 = a2;
    v13 = ((struct s_14069f1b0_33 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
    if (v13 == NULL || (v13->f0x26e_8 & 2) == 0) {
        return;
    }
    v13->f0x560_8 = v13->f0x560_8 | 4;
    return;
}

void class_146696f80::sub_14069f2d0()
{
    struct s_14069f2d0_34 *v1;
    struct s_1453f8750_0 *v2;
    uint128_t v3, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54;
    uint64_t v4, v5, v6, v7, v8, v20, v28, v55;
    struct s_14069f2d0_35 *v13;
    struct s_14069f2d0_37 *v14;
    uint16_t v19;
    uint64_t local_140;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = ((struct s_14069f2d0_34 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(this->f0x3b30_64 + 8)))) + 144)));
    v2 = (struct s_1453f8750_0 *)sub_14036f1a0(((void *)(*(uint64_u *)(this->f0x3b30_64 + 16))));
    if (v1->f0x228_16 != 0) {
        local_140 = (uint64_t)v2;
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_138[32] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
        *(uint64_u *)&local_138[16] = 0x8000000080000000;
        *(uint64_u *)&local_138[24] = 0x8000000080000000;
        v4 = 32;
        v5 = 0;
        do {
            v6 = v1->f0x220_64 + v4;
            v7 = *(uint64_u *)v6;
            v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)), 0)) {
                v9 = 0;
                v10 = 0x3f800000;
                v11 = 0x3f80000000000000;
                v12 = u128(0x3f800000, 0x0);
                goto continue_b12;
            }
            v13 = ((struct s_14069f2d0_35 *)(*(ptr_u *)v8));
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v9 = 0;
                v10 = 0x3f800000;
                v11 = 0x3f80000000000000;
                v12 = u128(0x3f800000, 0x0);
                goto continue_b12;
            }
            v14 = ((struct s_14069f2d0_37 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
            if (v14 == NULL) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else if ((uint16_t)(v7 >> 32) == 0xfffe) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else if (v14->f0x10_8 != 6) {
                v15 = 0x3f800000;
                v16 = 0x3f80000000000000;
                v17 = u128(0x3f800000, 0x0);
                v18 = 0;
            } else {
                v19 = (uint16_t)sub_1403dc2f0(v13, (uint16_t)(uint32_t)(v7 >> 32));
                if (v19 == 0xffff) {
                    v15 = 0x3f800000;
                    v16 = 0x3f80000000000000;
                    v17 = u128(0x3f800000, 0x0);
                    v18 = 0;
                    v2 = (struct s_1453f8750_0 *)local_140;
                } else {
                    v2 = (struct s_1453f8750_0 *)local_140;
                    if (v19 >= v14->f0x9a_16) {
                        v15 = 0x3f800000;
                        v16 = 0x3f80000000000000;
                        v17 = u128(0x3f800000, 0x0);
                        v18 = 0;
                    } else {
                        v20 = v14->f0x78_64 + ((uint32_t)v19 << 6);
                        v15 = *(uint128_t *)v20;
                        v16 = *(uint128_t *)(v20 + 16);
                        v17 = *(uint128_t *)(v20 + 32);
                        v18 = *(uint128_t *)(v20 + 48);
                    }
                }
            }
            v21 = *(uint128_t *)(((char *)((void *)v13)) + 128);
            v22 = *(uint128_t *)&local_138[32];
            v23 = *(uint128_t *)(((char *)((void *)v13)) + 80);
            v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 96), 4, 5, 6, 3);
            v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v21);
            v27 = v_fround_rtz32x4(v_fmul32x4(v22, v26));
            v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
            v29 = ((uint128_t)v28 << 64) | v28;
            v30 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v29, 0, 1, 2, 4);
            v31 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33);
            v36 = rcpps(v35);
            v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ *(uint128_u *)&local_138[16]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
            v38 = v_fmul32x4(v37, v15);
            v39 = v_fmul32x4(v37, v16);
            v40 = v_fmul32x4(v37, v17);
            v41 = (uint32_t)v38;
            v42 = (uint32_t)v39;
            v43 = (uint32_t)v40;
            v44 = (uint32_t)v18;
            v45 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 112), 4, 5, 6, 3);
            v46 = v_fmuladd32x4(v45, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v30)));
            v47 = v_shuffle32x4(v46, v29, 0, 1, 2, 4);
            v48 = v_fround_rtz32x4(v_fmul32x4(v22, v47));
            v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
            v9 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v30), 0, 1, 2, 7);
            v10 = v_fmuladd32x4(v45, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v23)));
            v11 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmuladd32x4(v45, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v23))), 0, 0, 1, 2, 7);
        continue_b12:
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = *(uint32_u *)(v6 - 32);
            v52 = *(uint32_u *)(v6 - 28);
            v53 = *(uint32_u *)(v6 - 24);
            v54 = *(uint128_t *)(v6 - 16);
            local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            *(uint128_t *)local_138 = v_fmuladd32x4(v12, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v9))));
            local_108 = v54;
            sub_141707f00(v2, v7, local_138, &local_108, ((uint64_t)(&local_f8)));
            v5 = v5 + 1;
            v4 = v4 + 48;
        } while (v5 < v1->f0x228_16);
    }
    v55 = v1->f0x220_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    v1->f0x220_64 = 0;
    v1->f0x228_32 = 0;
    return;
}

void sub_14069f7e0(struct s_14069f7e0_0 *a1, struct class_146696f80 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1, v9, v17, v27;
    struct s_14069f7e0_32 *v2, *v4, *v5;
    struct s_144f62a80_2 *v3;
    struct s_144f62a80_2 *v6;
    struct s_14069f7e0_33 *v7;
    uint128_t v8;
    struct s_14069f7e0_34 *v10;
    struct s_14069f7e0_35 *v11;
    int8_t v12, v28;
    uint32_t v13, v14, v15, v22, v24, v25, v30;
    bool v16;
    v256_t v18, v19, v20, v21;
    void *v23, *v26;
    struct class_146696f80 *v29;
    uint8_t local_78e9;
    uint32_t local_78e8;
    uint32_t local_78e4;
    uint8_t local_78e0[56];
    uint8_t local_78a8[12];
    uint8_t local_7898[48];
    uint8_t local_7868[240];
    uint64_t local_7778;
    uint8_t local_7768[112];
    uint8_t local_76f8[16];
    uint8_t local_76e8[15124];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15152];

    __chkstk();
    v1 = a1->f0x1e8_64;
    *(uint64_u *)&local_78e0[48] = a4;
    *(uint64_u *)&local_78e0[40] = a3;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14069f7e0_32 *)a1->f0x1e0_64;
    v3 = (struct s_144f62a80_2 *)sub_1406a3ba0(((void *)(v2->f0x8_64)), (uint8_t)v2->f0x90_32);
    if (v3 == NULL) {
        return;
    }
    sub_14069feb0(((struct s_140001550_33 *)(a1)), 0);
    v4 = (struct s_14069f7e0_32 *)a1->f0x1e0_64;
    *(ptr_u *)&local_78e0[32] = v3;
    ((struct class_146696f80 *)((struct class_146696f80 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(((char *)((void *)v4)) + 32)), v3);
    v5 = (struct s_14069f7e0_32 *)a1->f0x1e0_64;
    v6 = (struct s_144f62a80_2 *)sub_1406a3bb0(((void *)(v5->f0x8_64)), (uint8_t)v5->f0x90_32);
    *(uint64_u *)&local_76f8[8] = 0;
    *(ptr_u *)local_76f8 = (void *)&g_146696f80;
    *(uint32_u *)&local_76e8[2312] = 0;
    *(uint32_u *)&local_76e8[15120] = 0;
    *(v256_u *)local_76e8 = v256(0, 0, 0, 0);
    if (v6 != NULL) {
        ((struct class_146696f80 *)(local_76f8))->sub_144f62a80(((struct class_146696f80 *)(((char *)((void *)v5)) + 32)), v6, 0);
    }
    *(ptr_u *)&local_78e0[24] = v6;
    local_78e4 = 0;
    v7 = (struct s_14069f7e0_33 *)sub_140a7f860(((struct s_1400f9ca0_0 *)(a1->f0x1e8_64)), &local_78e4);
    v8 = a5;
    while (v7 != NULL) {
        if (v7->f0xe0_32 != 0) goto continue_b27;
        v9 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v7->f0xe4_8);
        v10 = (struct s_14069f7e0_34 *)a2->f0x3b30_64;
        local_78e9 = v9;
        v11 = (struct s_14069f7e0_35 *)v10->f0x0_64;
        v12 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf8)(a2);
        local_78e8 = v12;
        v13 = 0xffffffff;
        v14 = 0xffffffff;
        v15 = v12;
        do {
            v16 = (int32_t)v13 < 0;
            if (!v16) {
                if (*(uint8_t *)(((char *)(sub_145269d20(((void *)(v11->f0x58_64)), (uint8_t)v13))) + 8) != 1) goto continue_b10;
            }
            v17 = VCALL(v7, 22)(v7, v14);
            v18 = *(v256_u *)(v17 + 32);
            v19 = *(v256_u *)(v17 + 64);
            v20 = *(v256_u *)(v17 + 96);
            v21 = *(v256_u *)(v17 + 112);
            *(ptr_u *)local_7898 = local_7768;
            *(uint64_u *)&local_7898[16] = 0;
            *(uint64_u *)&local_7898[24] = 0x3f80000000000000;
            *(uint128_t *)&local_7898[32] = 0;
            *(uint64_u *)local_7868 = 0;
            *(uint64_u *)&local_7868[8] = 0x3f80000000000000;
            *(uint128_t *)&local_7868[16] = 0;
            *(uint64_u *)&local_7868[32] = 0;
            *(uint64_u *)&local_7868[40] = 0x3f80000000000000;
            *(v256_u *)local_7768 = v18;
            *(v256_u *)&local_7768[64] = v20;
            *(v256_u *)&local_7768[32] = v19;
            *(v256_u *)&local_7768[80] = v21;
            *(v256_u *)&local_7868[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_7868[176] = v256(0, 0, 0, 0);
            *(v256_u *)&local_7868[144] = v256(0, 0, 0, 0);
            *(v256_u *)&local_7868[112] = v256(0, 0, 0, 0);
            *(v256_u *)&local_7868[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_7868[48] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_7868[224] = 0xffffffff00000000;
            *(uint64_u *)&local_7868[232] = 0xffffffff00000000;
            local_7778 = 0xffffffff00000000;
            if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_14069fde0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))) != 0), 0)) {
                    sub_1451986d0(((struct s_14002cd70_0 *)(sub_14196ded0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16)))))), ((struct s_1402c5990_0 *)(&local_7778)));
                }
            }
            v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 20))(v7);
            if (__builtin_expect(!!(v16), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1406a4960(a1, v8, a2, ((struct s_140034e90_1 *)(*(uint64_u *)&local_78e0[32])), ((uint64_t)(&local_3bb8)), *(uint64_u *)&local_78e0[24], 0, 0, ((uint64_t)(local_7898))) == 0), 0)) {
                    v15 = local_78e8;
                    v14 = v14 + 1;
                    goto continue_b10;
                }
                if (v22 == 26) {
                    a2->vt->vf6(a2, local_78e0, 0);
                    v23 = *(ptr_u *)local_78e0;
                    VCALL(v23, 52)(v23, *(uint32_u *)&local_78e0[8]);
                }
                sub_14069ff90(v7, local_7868);
            } else {
                if (v22 != 26) {
                    v24 = v22;
                } else {
                    v25 = (uint32_t)sub_1406a0e90(((void *)(v11->f0x58_64)), (uint8_t)v13);
                    if (!(v25 > 3 || v25 == 1)) {
                        v28 = ((uint8_t (*)(FD_ANYARGS))a2->vt->vf10)(a2, 1);
                        if (v28 == 255) {
                            v29 = NULL;
                        } else {
                            v29 = a2;
                        }
                        *(ptr_u *)local_78e0 = (void *)&g_1462feb60;
                        *(ptr_u *)&local_78e0[8] = v29;
                        *(uint8_t *)&local_78e0[16] = v28;
                        sub_1406a0ed0(((struct class_14669edf0 *)(local_78e0)), ((struct s_14001b020_1 *)(local_78a8)), 0);
                        v26 = *(ptr_u *)local_78a8;
                        v27 = *(uint32_u *)&local_78a8[8];
                    } else {
                        a2->vt->vf6(a2, local_78e0, 0);
                        v26 = *(ptr_u *)local_78e0;
                        v27 = *(uint32_u *)&local_78e0[8];
                    }
                    v24 = ((uint32_t (*)(FD_ANYARGS))VCALL(v26, 52))(v26, v27);
                }
                if (__builtin_expect(!!((uint8_t)sub_14069ffc0(a1, ((struct s_14001cf20_0 *)(*(uint64_u *)&local_78e0[48])), *(uint64_u *)&local_78e0[40], v8, ((uint64_t)(v7)), ((uint64_t)(a2)), ((uint64_t)(&local_3bb8)), *(uint64_u *)&local_78e0[24], ((uint64_t)(local_76f8)), v13, v24, ((uint64_t)(local_7898))) == 0), 0)) {
                    v15 = local_78e8;
                    v14 = v14 + 1;
                    goto continue_b10;
                }
            }
            sub_1406a2dd0(a1, v8, v13, (__clobbered_r9 & 0xffffffffffffff00) | local_78e9, 0, ((uint64_t)(local_7898)));
            v15 = local_78e8;
            v14 = v14 + 1;
        continue_b10:
            v30 = v13 + 1;
            v13 = v30;
        } while (v15 != v13);
    continue_b27:
        v7 = (struct s_14069f7e0_33 *)sub_140a7f860(((struct s_1400f9ca0_0 *)(a1->f0x1e8_64)), &local_78e4);
    }
    sub_14069fef0(((struct s_140001550_33 *)(a1)));
    *(ptr_u *)local_76f8 = (void *)&g_146696f80;
    sub_144e2aa90(local_76e8);
    local_3bb8 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3ba8);
    return;
}

int32_t sub_14069fd50(void *a1)
{
    return sub_14536b2c0(((struct s_14034c520_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 128))));
}

int32_t sub_14069fd70(struct s_14069fd70_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1;
    struct s_14069fd70_32 *v2;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14069fd70_32 *)sub_14069fdd0(a1->f0xc_32, ((void *)(a1->f0x10_64)), a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x8_32;
        v5 = ((uint8_t)v4 & 2) == 0;
        if ((a3 | v5) == 0) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        } else {
            v3 = (a2 & 0xffffffffffffff00) | v5;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

uint64_t sub_14069fdd0(uint32_t a1, void *a2, uint64_t a3)
{
    return ((uint64_t)(sub_14536b340(a1, a2, ((void *)(a3)))));
}

int32_t sub_14069fde0(void *a1)
{
    struct s_14069fde0_33 *v1;

    v1 = ((struct s_14034c520_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 128)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_14069fe20(((struct s_1400c7c00_0 *)(v1->f0x1e0_64)), v1->f0x21c_32);
}

int32_t sub_14069fe20(struct s_14069fe20_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14069fe60_0 *v2, *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40);
    v2 = (struct s_14069fe60_0 *)sub_14536b330(((void *)(v1)), a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v2;
    } else {
        v3 = (struct s_14069fe60_0 *)sub_14069fe60(v2, a1->f0x8_64);
        v1 = __clobbered_rcx;
    }
    return (v1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_14069fe60(struct s_14069fe60_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_14069fe60_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_14069fe60_32 *)sub_14069fdd0(a1->f0xc_32, ((void *)(a1->f0x10_64)), a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = (a2 & 0xffffffffffffff00) | ((v2->f0x8_8 & 0x20) >> 5);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_14069feb0(struct s_14069feb0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        if (((*(uint8_t *)(((char *)(v4)) + 29) != 0) & (*(uint32_u *)(((char *)(v4)) + 24) == -1)) == a2) {
            *(uint8_t *)(((char *)(v4)) + 30) = 1;
        }
        v3 = v3 + 24;
    } while (v2 != v3);
    return;
}

void sub_14069fef0(struct s_14069fef0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    void *v2, *v5, *v7;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((char *)(v2)) + (uint64_t)v3 * 24;
        if (*(uint8_t *)(((char *)(v5)) + 22) == 1) {
            sub_14069ff60(v5);
            v6 = a1->f0x4_32 - 1;
            if (v6 != v3) {
                v7 = ((char *)(v2)) + (uint64_t)v6 * 24;
                *(uint64_u *)(((char *)(v5)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
                *(uint128_u *)v5 = *(uint128_u *)v7;
            }
            a1->f0x4_32 = v6;
            v4 = v6;
        } else {
            v3 = v3 + 1;
        }
    } while (v3 < v4);
    return;
}

void sub_14069ff60(void *a1)
{
    sub_144fe1540(((struct class_14668ad08 *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0)), *(uint32_u *)a1);
    *(uint32_u *)a1 = 0;
    return;
}

void sub_14069ff90(void *a1, void *a2)
{
    *(v256_u *)a2 = *(v256_u *)VCALL(a1, 22)(a1, 0xffffffff);
    return;
}

int32_t sub_14069ffc0(void *a1, struct s_14069ffc0_1 *a2, uint64_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12)
{
    struct s_14069ffc0_32 *v1;
    uint32_t v2, v3, v13, v14, v30, v31, v33, v92, v95, v160, v161, v162;
    struct s_14069ffc0_33 *v4, *v21, *v24, *v25;
    float v5, v8;
    int32_t v6;
    void *v7, *v16, *v19, *v20, *v26, *v27, *v71, *v91, *v98, *v99, *v153, *v154, *v155, *v157, *v159,
        *v163, *v165;
    bool v9;
    struct s_14069ffc0_35 *v10;
    struct s_14069ffc0_36 *v11;
    struct s_14069ffc0_42 *v12;
    uint128_t v15, v17, v18, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v96, v97, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v156, v166, v167, v170, v176, v177;
    uint64_t v22, v23, v37, v158, v164, v168, v169, v171, v173, v175, v179;
    struct class_146696f80 *v28;
    struct class_146696f80 *v29;
    uint8_t v32, v172, v174, v178;
    struct s_14069ffc0_38 *v36;
    struct s_14069ffc0_39 *v93;
    struct class_146696f80 *v94;
    uint8_t local_408[96];
    uint8_t local_3a8[32];
    uint8_t local_388[56];
    uint8_t local_350[12];
    uint8_t local_338[12];
    uint8_t local_328[12];
    uint8_t local_318[96];
    uint8_t local_2b8[64];
    uint8_t local_270[16];
    uint8_t local_258[16];
    uint8_t local_240[17];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[16];
    uint8_t local_118[17];
    uint8_t local_100[17];

    v1 = (struct s_14069ffc0_32 *)a12;
    v2 = a11;
    v3 = a10;
    v4 = (struct s_14069ffc0_33 *)v1->f0x0_64;
    v5 = v4->f0x64_f32;
    if (v5 > 0.0f) {
        v6 = a2->f0x48_32;
        a2->f0x48_32 = v6 + 1;
        v7 = ((char *)((void *)a2)) + (int64_t)v6 * 12;
        *(float_u *)v7 = v5;
        *(uint8_t *)(((char *)(v7)) + 4) = v3;
        *(uint32_u *)(((char *)(v7)) + 8) = v2;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 32))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 80))) & 7) == 0) {
            v8 = v4->f0x60_f32;
            v9 = f32_unordered(v8, 0.0f);
            if (!f32_lessgreater(v8, 0.0f) && !v9) {
                return 0;
            }
        }
    }
    v10 = (struct s_14069ffc0_35 *)a7;
    v11 = ((struct s_14069ffc0_36 *)(*(ptr_u *)(a6 + 0x3b30)));
    if (__builtin_expect(!!(*(uint8_t *)(v11->f0x0_64 + 122) != 255), 0)) {
        v12 = (struct s_14069ffc0_42 *)sub_1415cab90(((struct class_146696f80 *)(v11->f0x8_64)));
        v13 = v12->f0x1f8_32;
        v4 = (struct s_14069ffc0_33 *)v1->f0x0_64;
        v14 = v12->f0x1cc_32;
    } else {
        v13 = 0x3f800000;
        v14 = 0x3f800000;
    }
    v15 = v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0);
    v16 = ((char *)((void *)v4)) + 48;
    v17 = v_fmul32x4(v15, *(uint128_u *)v16);
    v18 = v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0);
    v19 = ((char *)((void *)v1)) + 160;
    v20 = ((char *)((void *)v1)) + 144;
    *(ptr_u *)&local_388[40] = v20;
    *(ptr_u *)&local_388[32] = v19;
    *(uint128_t *)v16 = v17;
    v21 = (struct s_14069ffc0_33 *)v1->f0x0_64;
    *(uint128_t *)v21 = v_fmul32x4(v15, *(uint128_u *)v21);
    v22 = v1->f0x0_64 + 80;
    *(uint128_t *)v22 = v_fmul32x4(v18, *(uint128_u *)v22);
    v23 = v1->f0x0_64 + 32;
    *(uint128_t *)v23 = v_fmul32x4(v18, *(uint128_u *)v23);
    v24 = (struct s_14069ffc0_33 *)v1->f0x0_64;
    local_148 = *(uint128_t *)(((char *)((void *)v24)) + 16);
    local_158 = *(uint128_t *)v24;
    sub_1406a0da0(&local_158, &local_148, v20, v19);
    v25 = (struct s_14069ffc0_33 *)v1->f0x0_64;
    v26 = ((char *)((void *)v1)) + 192;
    v27 = ((char *)((void *)v1)) + 176;
    *(ptr_u *)&local_388[24] = v27;
    *(ptr_u *)&local_388[16] = v26;
    local_168 = *(uint128_t *)(((char *)((void *)v25)) + 64);
    local_178 = *(uint128_t *)(((char *)((void *)v25)) + 48);
    sub_1406a0da0(&local_178, &local_168, v27, v26);
    sub_1406a0dc0(((struct class_146696f80 *)(v10)), ((struct s_14001cf40_32 *)(local_338)), v2);
    VCALL(v10, 9)(v10, local_240, v3);
    sub_1406a0ed0(((struct class_14669edf0 *)(local_240)), ((struct s_14001b020_1 *)(local_328)), 0);
    v28 = ((struct class_146696f80 *)(*(ptr_u *)local_328));
    if (v28 == NULL) {
        return 0;
    }
    *(ptr_u *)&local_388[48] = a1;
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_328))) < 0) {
        return 0;
    }
    v29 = ((struct class_146696f80 *)(*(ptr_u *)local_338));
    if (v29 == NULL) {
        return 0;
    }
    if ((int16_t)sub_1451e8ce0(((struct s_14001cf40_32 *)(local_338))) < 0) {
        return 0;
    }
    v30 = *(uint32_u *)&local_328[8];
    *(float_u *)&local_408[84] = a4;
    *(uint64_u *)&local_408[88] = a3;
    sub_1451e9330(v28, v30, ((struct s_14031f560_33 *)(local_258)), 0);
    v31 = *(uint32_u *)&local_338[8];
    sub_1451e9330(v29, v31, ((struct s_14031f560_33 *)(local_270)), 0);
    v32 = (*(uint64_u *)local_270 != 0) & (*(uint64_u *)local_258 != 0);
    v33 = ((uint64_t)local_258 & 0xffffffffffffff00) | v32;
    if (v32 != 1) {
        return v33;
    }
    sub_1451e9320(*(uint64_u *)&local_258[8], local_318);
    v1->f0x110_64 = *(uint64_u *)local_318;
    sub_1451e9320(*(uint64_u *)&local_270[8], local_318);
    v1->f0x118_64 = *(uint64_u *)local_318;
    *(uint64_u *)local_318 = 0x3f800000;
    *(uint64_u *)&local_318[8] = 0;
    *(uint64_u *)&local_318[16] = 0x3f80000000000000;
    *(uint64_u *)&local_318[24] = 0;
    *(uint64_u *)&local_318[32] = 0;
    *(uint64_u *)&local_318[40] = 0x3f800000;
    *(uint128_t *)&local_318[48] = 0;
    *(uint64_u *)local_2b8 = 0x3f800000;
    *(uint64_u *)&local_2b8[8] = 0;
    *(uint64_u *)&local_2b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2b8[24] = 0;
    *(uint64_u *)&local_2b8[32] = 0;
    *(uint64_u *)&local_2b8[40] = 0x3f800000;
    *(uint128_t *)&local_2b8[48] = 0;
    sub_1451e9330(v28, v30, ((struct s_14031f560_33 *)(local_3a8)), 0);
    sub_1406a1220(((struct s_1400e24b0_2 *)(local_3a8)), local_318);
    sub_1451e9330(v29, v31, ((struct s_14031f560_33 *)(local_3a8)), 0);
    sub_1406a1220(((struct s_1400e24b0_2 *)(local_3a8)), local_2b8);
    v34 = *(uint128_t *)&local_318[48];
    v35 = *(uint128_t *)&local_2b8[48];
    v36 = (struct s_14069ffc0_38 *)a6;
    v37 = a11;
    *(uint128_t *)&local_318[80] = v_sub16x8(v34, v35);
    v38 = v_shuffle32x4(v_fsub32x4(v34, v35), *(uint128_u *)&local_318[80], 0, 1, 2, 7);
    v39 = *(uint128_t *)&local_2b8[16];
    v40 = *(uint128_t *)&local_2b8[32];
    v41 = *(uint32_u *)&local_318[8];
    v42 = *(uint32_u *)&local_318[24];
    v43 = *(uint32_u *)&local_318[40];
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v38);
    v46 = *(uint128_t *)local_2b8;
    v47 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
    v48 = v_shuffle32x4(v_fmul32x4(v40, v45), 0, 0, 1, 2, 7);
    v49 = v_shuffle32x4(v46, v40, 0, 4, 1, 5);
    v50 = v_shuffle32x4(v_fmul32x4(v45, v46), 0, 0, 1, 2, 7);
    v51 = v_shuffle32x4(v_fmul32x4(v45, v39), 0, 0, 1, 2, 7);
    v52 = v_shuffle32x4(v_shuffle32x4(v46, v40, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v53 = *(uint32_u *)local_318;
    v54 = v_shuffle32x4(v49, v47, 0, 4, 1, 5);
    v55 = v_shuffle32x4(v49, v47, 2, 6, 3, 7);
    v56 = *(uint32_u *)&local_318[4];
    v57 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
    v58 = *(uint32_u *)&local_318[16];
    v59 = v_fmuladd32x4(v52, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v54)));
    v60 = *(uint32_u *)&local_318[20];
    v61 = *(uint32_u *)&local_318[32];
    v62 = v_fmuladd32x4(v52, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v54)));
    v63 = *(uint32_u *)&local_318[36];
    v64 = v_fmuladd32x4(v52, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v54)));
    v65 = v_fadd32x4(v_shuffle32x4(v48, v51, 0, 2, 4, 6), v_shuffle32x4(v48, v51, 1, 3, 5, 7));
    v66 = v_shuffle32x4(v_shuffle32x4(v59, v62, 4, 5, 2, 3), v64, 0, 5, 2, 3);
    v67 = v_shuffle32x4(v66, v66, 1, 2, 4, 4);
    v68 = v_shuffle32x4(v64, v_shuffle32x4(v59, v62, 0, 5, 2, 3), 4, 5, 2, 3);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 6), v_shuffle32x4(v68, v68, 1, 2, 4, 5));
    v70 = v_fadd32x4(v69, v_shuffle32x4(v68, v68, 0, 1, 6, 4));
    v71 = ((char *)((void *)v1)) + 96;
    *(uint128_t *)v71 = v_fadd32x4(v_shuffle32x4(v57, v65, 0, 2, 4, 6), v_shuffle32x4(v57, v65, 1, 3, 5, 7));
    v72 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v68, v69), v70, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = rsqrtps(v72);
    v74 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
    v75 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
    v76 = v_shuffle32x4(v_shuffle32x4(v62, v64, 4, 5, 2, 3), v59, 2, 0, 5, 4);
    v77 = (uint32_t)v59;
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = v_fadd32x4(v76, v67);
    v80 = v_fsub32x4(v76, v67);
    v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v82 = v_shuffle32x4(v79, v80, 4, 1, 2, 3);
    v83 = v_shuffle32x4(v79, v80, 0, 5, 2, 3);
    v84 = (uint32_t)v81;
    v85 = (uint32_t)v_fcmp_olt32x4(0, v70);
    v86 = v_select32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v_shuffle32x4(v80, v72, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v78, v75) & v_fcmp_olt32x4(v74, v75), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v79, v80, 1, 0, 6, 6), v72, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v78, v74), v_fmul32x4(v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v72, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v72, 4, 1, 2, 3)))));
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = ((char *)((void *)v1)) + 80;
    *(uint128_t *)v91 = v_fmul32x4(v86, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
    sub_1406a0dc0(v36, ((struct s_14001cf40_32 *)(local_128)), v37);
    v92 = a10;
    if (a8 != 0) {
        v93 = (struct s_14069ffc0_39 *)a9;
        sub_1406a0dc0(v93, ((struct s_14001cf40_32 *)(local_388)), v37);
        VCALL(v93, 9)(v93, local_350, v92);
        sub_1406a0ed0(((struct class_14669edf0 *)(local_350)), ((struct s_14001b020_1 *)(local_138)), 0);
        v94 = ((struct class_146696f80 *)(*(ptr_u *)local_138));
        v95 = *(uint32_u *)&local_138[8];
        *(uint64_u *)local_318 = 0x3f800000;
        *(uint64_u *)&local_318[8] = 0;
        *(uint64_u *)&local_318[24] = 0;
        *(uint64_u *)&local_318[16] = 0x3f80000000000000;
        *(uint64_u *)&local_318[32] = 0;
        *(uint64_u *)&local_318[40] = 0x3f800000;
        *(uint64_u *)local_2b8 = 0x3f800000;
        *(uint64_u *)&local_2b8[8] = 0;
        *(uint64_u *)&local_2b8[24] = 0;
        *(uint64_u *)&local_2b8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_2b8[32] = 0;
        *(uint64_u *)&local_2b8[40] = 0x3f800000;
        *(uint128_t *)&local_318[48] = 0;
        *(uint128_t *)&local_2b8[48] = 0;
        sub_1451e9330(v94, v95, ((struct s_14031f560_33 *)(local_3a8)), 0);
        sub_1406a1220(((struct s_1400e24b0_2 *)(local_3a8)), local_318);
        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_388)), *(uint32_u *)&local_388[8], ((struct s_14031f560_33 *)(local_3a8)), 0);
        sub_1406a1220(((struct s_1400e24b0_2 *)(local_3a8)), local_2b8);
        v96 = *(uint128_t *)&local_318[48];
        v97 = *(uint128_t *)&local_2b8[48];
        v98 = ((char *)((void *)v1)) + 224;
        v99 = ((char *)((void *)v1)) + 208;
        *(uint128_t *)&local_318[64] = v_sub16x8(v96, v97);
        v100 = v_shuffle32x4(v_fsub32x4(v96, v97), *(uint128_u *)&local_318[64], 0, 1, 2, 7);
        v101 = *(uint128_t *)&local_2b8[16];
        v102 = *(uint128_t *)&local_2b8[32];
        v103 = *(uint32_u *)&local_318[8];
        v104 = *(uint32_u *)&local_318[24];
        v105 = *(uint32_u *)&local_318[40];
        v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v107 = v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v100);
        v108 = *(uint128_t *)local_2b8;
        v36 = (struct s_14069ffc0_38 *)a6;
        v109 = v_shuffle32x4(v101, 0, 0, 4, 1, 5);
        v110 = v_shuffle32x4(v_fmul32x4(v102, v107), 0, 0, 1, 2, 7);
        v111 = v_shuffle32x4(v108, v102, 0, 4, 1, 5);
        v112 = v_shuffle32x4(v_fmul32x4(v107, v108), 0, 0, 1, 2, 7);
        v113 = v_shuffle32x4(v_fmul32x4(v107, v101), 0, 0, 1, 2, 7);
        v114 = v_shuffle32x4(v_shuffle32x4(v108, v102, 2, 6, 3, 7), v_shuffle32x4(v101, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v115 = *(uint32_u *)local_318;
        v116 = v_shuffle32x4(v111, v109, 0, 4, 1, 5);
        v117 = v_shuffle32x4(v111, v109, 2, 6, 3, 7);
        v118 = *(uint32_u *)&local_318[4];
        v119 = v_fadd32x4(v_shuffle32x4(v112, v113, 0, 2, 4, 6), v_shuffle32x4(v112, v113, 1, 3, 5, 7));
        v120 = *(uint32_u *)&local_318[16];
        v121 = v_fmuladd32x4(v114, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v116)));
        v122 = *(uint32_u *)&local_318[20];
        v123 = *(uint32_u *)&local_318[32];
        v124 = v_fmuladd32x4(v114, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v116)));
        v125 = *(uint32_u *)&local_318[36];
        v126 = v_fmuladd32x4(v114, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v117, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v116)));
        v127 = v_fadd32x4(v_shuffle32x4(v110, v113, 0, 2, 4, 6), v_shuffle32x4(v110, v113, 1, 3, 5, 7));
        v128 = v_shuffle32x4(v_shuffle32x4(v121, v124, 4, 5, 2, 3), v126, 0, 5, 2, 3);
        v129 = v_shuffle32x4(v128, v128, 1, 2, 4, 4);
        v130 = v_shuffle32x4(v126, v_shuffle32x4(v121, v124, 0, 5, 2, 3), 4, 5, 2, 3);
        v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 6), v_shuffle32x4(v130, v130, 1, 2, 4, 5));
        v132 = v_fadd32x4(v131, v_shuffle32x4(v130, v130, 0, 1, 6, 4));
        *(uint128_t *)&local_3a8[16] = v_fadd32x4(v_shuffle32x4(v119, v127, 0, 2, 4, 6), v_shuffle32x4(v119, v127, 1, 3, 5, 7));
        v133 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v130, v131), v132, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v134 = rsqrtps(v133);
        v135 = v_shuffle32x4(v124, v124, 1, 1, 5, 5);
        v136 = v_shuffle32x4(v126, v126, 2, 2, 6, 6);
        v137 = v_shuffle32x4(v_shuffle32x4(v124, v126, 4, 5, 2, 3), v121, 2, 0, 5, 4);
        v138 = (uint32_t)v121;
        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        v140 = v_fadd32x4(v129, v137);
        v141 = v_fsub32x4(v137, v129);
        v142 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v134, v134), v133), u128(0x3f0000003f000000, 0x3f0000003f000000)), v134, v134), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v143 = v_shuffle32x4(v140, v141, 4, 1, 2, 3);
        v144 = v_shuffle32x4(v140, v141, 0, 5, 2, 3);
        v145 = (uint32_t)v142;
        v146 = (uint32_t)v_fcmp_olt32x4(0, v132);
        v147 = v_select32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v142, v142, 3, 3, 7, 7), v_shuffle32x4(v141, v133, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v139, v136) & v_fcmp_olt32x4(v135, v136), v_fmul32x4(v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v140, v141, 1, 0, 6, 6), v133, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v139, v135), v_fmul32x4(v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v144, v144, 1, 2), v133, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v143, v143, 0, 2, 5, 4), v133, 4, 1, 2, 3), v_shuffle32x4(v145, v145, 0, 0, 0, 0)))));
        v148 = v_fmul32x4(v147, v147);
        v149 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
        v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
        v151 = rsqrtps(v150);
        *(uint128_t *)local_3a8 = v_fmul32x4(v147, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151));
        v152 = (uint128_t)as_u32(1.0f / *(float_u *)&local_408[84]);
        local_188 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
        sub_1406a1000(v91, local_3a8, &local_188, v99, ((uint64_t)(v98)));
        v153 = *(ptr_u *)&local_388[24];
        v154 = *(ptr_u *)&local_388[32];
        local_198 = *(uint128_t *)*(uint64_u *)&local_388[16];
        local_1a8 = *(uint128_t *)v153;
        v155 = *(ptr_u *)&local_388[40];
        local_1b8 = *(uint128_t *)v154;
        local_1c8 = *(uint128_t *)v155;
        local_1d8 = *(uint128_t *)v98;
        local_1e8 = *(uint128_t *)v99;
        v156 = *(uint128_t *)v91;
        local_228 = *(uint128_t *)v71;
        local_218 = v156;
        sub_1406a10e0(local_318, &local_218, &local_228, &local_1e8, ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), ((uint64_t)(&local_198)));
        *(v256_u *)v91 = *(v256_u *)local_318;
    }
    if (!(*(float_u *)(v1->f0x0_64 + 96) > 0.0f)) {
        v157 = (void *)a5;
    } else {
        v158 = sub_1406a0f90(((struct s_1406a0f90_0 *)(*(uint64_u *)(*(uint64_u *)&local_388[48] + 480))));
        VCALL(v36, 9)(v36, local_3a8, v92);
        v159 = *(ptr_u *)&local_3a8[8];
        if (__builtin_expect(!!(v159 != NULL), 0)) {
            v160 = ((uint32_t (*)(FD_ANYARGS))VCALL(v159, 51))(v159, *(uint8_t *)&local_3a8[16]);
            v161 = v160 & 0xfffffffe;
            if ((uint8_t)v158 != 0 && v161 == 4) {
                *(v256_u *)&local_318[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_2b8 = v256(0, 0, 0, 0);
                *(v256_u *)local_318 = v256(0, 0, 0, 0);
                *(v256_u *)&local_2b8[16] = v256(0, 0, 0, 0);
                v162 = 0;
                for (;;) {
                    if ((int16_t)v162 >= (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v36->f0x3b30_64 + 16))))) break;
                    VCALL(v36, 6)(v36, local_350, v162);
                    v163 = *(ptr_u *)local_350;
                    if (((uint64_t)14 >> (VCALL(v163, 52)(v163, *(uint32_u *)&local_350[8])   & 0x3f)) & 1) {
                        v164 = 0;
                    } else {
                        v165 = *(ptr_u *)local_350;
                        v164 = 2 - (uint64_t)(((uint64_t)112 >> (VCALL(v165, 52)(v165, *(uint32_u *)&local_350[8])   & 0x3f)) & 1);
                    }
                    sub_1406a1720(((struct s_14001cf40_32 *)(local_350)), local_388);
                    v166 = *(uint32_u *)&local_388[12];
                    v167 = v_shuffle32x4(v166, v166, 0, 0, 0, 0);
                    v168 = (uint64_t)local_408 + (v164 << 4);
                    v169 = v168 + 240;
                    v170 = v_fmuladd32x4(v167, *(uint128_t *)local_388, *(uint128_u *)v169);
                    v171 = v168 + 336;
                    *(uint128_t *)v171 = v_fadd32x4(v167, *(uint128_u *)v171);
                    *(uint128_t *)v169 = v170;
                    v36 = (struct s_14069ffc0_38 *)a6;
                    v162 = v162 + 1;
                }
            }
            v172 = ((uint8_t)v158 == 3) & (v161 == 4);
            if (v172 != 0 || ((uint8_t)v158 == 1 && v160 == 4) || ((uint8_t)v158 == 2 && v160 == 5)) {
                v173 = *(uint64_u *)&local_3a8[8];
                v174 = *(uint8_t *)&local_3a8[16];
                v175 = *(uint64_u *)&local_408[88];
                v176 = *(uint32_u *)(v1->f0x0_64 + 96);
                *(ptr_u *)local_100 = (void *)&g_1462feb60;
                *(uint64_u *)&local_100[8] = v173;
                *(uint8_t *)&local_100[16] = v174;
                local_1f8 = v_shuffle32x4(v176, v176, 0, 0, 0, 0);
                ((struct class_1462feb60 *)(local_100))->sub_1406a5750(v36, &local_1f8, local_318, ((uint64_t)(local_2b8)), v172, v175);
                goto L_b26;
            }
        }
        v177 = *(uint32_u *)(v1->f0x0_64 + 96);
        *(ptr_u *)local_118 = (void *)&g_1462feb60;
        v178 = *(uint8_t *)&local_3a8[16];
        *(uint64_u *)&local_118[8] = *(uint64_u *)&local_3a8[8];
        v179 = *(uint64_u *)&local_408[88];
        *(uint8_t *)&local_118[16] = v178;
        local_208 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
        ((struct class_1462feb60 *)(local_118))->sub_14536b360(v36, ((uint64_t)(&local_208)), v179);
    L_b26:
        v157 = (void *)a5;
    }
    sub_1406a0ea0(v157, local_3a8, *(uint8_t *)&local_240[16]);
    *(v256_u *)(((char *)((void *)v1)) + 48) = *(v256_u *)local_3a8;
    return v33;
}

void sub_1406a0da0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    *(uint128_t *)a3 = v_fmul32x4(v1, v1);
    v2 = *(uint128_t *)a2;
    *(uint128_t *)a4 = v_fmul32x4(v_fadd32x4(v2, v2), *(uint128_u *)a1);
    return;
}

void sub_1406a0dc0(struct s_1406a0dc0_0 *a1, struct s_1406a0dc0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1406a0e00(((struct class_146696f80 *)(a1->f0x3b30_64)), a3);
    a2->f0x0_64 = v1 != -1 ? (uint64_t)a1 : 0;
    a2->f0x8_32 = v1;
    return;
}

int32_t sub_1406a0e00(struct s_1406a0e00_0 *a1, uint32_t a2)
{
    struct s_1406a0e00_33 *v1;
    uint64_t v2;
    uint32_t v3;

    if (sub_144e62f00(((void *)(a1->f0x10_64))) != 0) {
        v1 = (struct s_1406a0e00_33 *)a1->f0x0_64;
        v2 = sub_145335730(v1, a2);
        if ((uint32_t)v2 != -1) {
            v3 = *(uint32_u *)sub_145335720(((void *)(v1->f0x40_64)), (uint32_t)v2);
            return sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(a1->f0x10_64 + 128))), v3);
        }
    }
    return 0xffffffff;
}

int32_t class_146696f80::vf51(uint8_t a2)
{
    return sub_1406a0e90(((void *)(*(uint64_u *)(*(uint64_u *)this->vt->vf26(this)   + 88))), a2);
}

int32_t sub_1406a0e90(void *a1, uint8_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint32_t)a2 << 4));
}

void sub_1406a0ea0(void *a1, void *a2, uint8_t a3)
{
    *(v256_u *)a2 = *(v256_u *)VCALL(a1, 22)(a1, a3);
    return;
}

void sub_1406a0ed0(struct s_1406a0ed0_0 *a1, struct s_1406a0ed0_1 *a2, uint32_t a3)
{
    void *v1, *v6;
    uint32_t v2, v3, v4, v5;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_14505efe0(a1, ((struct s_144dfbe50_1 *)(local_58)), 0);
    v1 = (void *)a1->f0x8_64;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 50))(v1, a1->f0x10_8)   != 0) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_58))) == 0) goto continue_b5;
            if (v2 == a3) {
                v4 = *(uint32_u *)&local_58[8];
                a2->f0x0_64 = *(uint64_u *)local_58;
                a2->f0x8_32 = v4;
                return;
            }
            v2 = v2 + 1;
        continue_b5:
            sub_14505ef20(((struct s_14001cf40_32 *)(local_58)), ((struct s_14001cf40_32 *)(&local_48)));
            v5 = v3 + 1;
            *(uint128_t *)local_58 = local_48;
            v6 = (void *)a1->f0x8_64;
            if (v5 < ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 50))(v6, a1->f0x10_8)) {
                v3 = v5;
            } else {
                break;
            }
        }
    }
    a2->f0x8_32 = 0xffffffff;
    a2->f0x0_64 = 0;
    return;
}

int8_t sub_1406a0f90(struct s_1406a0f90_0 *a1)
{
    uint8_t v1;
    uint8_t local_39;
    uint64_t local_38;
    uint8_t local_30[32];

    local_39 = 0;
    if (__builtin_expect(!!(sub_144f62d00(((struct class_146696f80 *)(a1->f0x28_64))) == 0), 0)) {
        v1 = 0;
    } else {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_140bd9a40;
        local_38 = (uint64_t)&local_39;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14521d610(((struct s_14521d610_0 *)(a1->f0x68_64)), ((struct s_140045f20_0 *)(local_30)));
        v1 = local_39;
    }
    return v1;
}

void sub_1406a1000(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v4;
    void *v3;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(((char *)(a1)) + 16);
    v3 = (void *)a5;
    local_78 = *(uint128_t *)(((char *)(a2)) + 16);
    local_88 = v1;
    local_68 = v2;
    sub_1406a10c0(&local_a8, &local_68, &local_78, &local_88);
    *(uint128_t *)a4 = local_a8;
    v4 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a1;
    local_98 = v4;
    sub_1453c6aa0(&local_a8, &local_58, &local_48, &local_98);
    *(uint128_t *)v3 = local_a8;
    return;
}

void sub_1406a10c0(void *a1, void *a2, void *a3, void *a4)
{
    *(uint128_t *)a1 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3), *(uint128_u *)a4);
    return;
}

void sub_1406a10e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v6, v7, v8, v9;
    void *v3, *v4, *v5;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (void *)a5;
    v4 = (void *)a8;
    v5 = (void *)a9;
    v6 = *(uint128_t *)a7;
    local_58 = *(uint128_t *)a4;
    v7 = *(uint128_t *)a6;
    local_48 = v1;
    local_68 = v7;
    local_78 = v6;
    sub_1406a11d0(((char *)(a1)) + 16, &local_48, &local_58, &local_68, ((uint64_t)(&local_78)));
    v8 = *(uint128_t *)v5;
    local_88 = v2;
    v9 = *(uint128_t *)v4;
    local_98 = *(uint128_t *)v3;
    local_a8 = v9;
    local_b8 = v8;
    sub_1406a1b00(a1, &local_88, &local_98, &local_a8, ((uint64_t)(&local_b8)));
    return;
}

void sub_1406a11d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a4;
    v2 = rcpps(v1);
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a3, v_fcmp_une32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v2, u128(0xbf800000bf800000, 0xbf800000bf800000))), v2, v2), *(uint128_u *)a5), *(uint128_u *)a2);
    return;
}

void sub_1406a1220(struct s_1406a1220_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    struct s_1406a1220_32 *v5, *v10;
    uint32_t v6;
    uint64_t v9;
    uint8_t local_108[64];

    sub_14536b740(((struct s_1400e24b0_32 *)(a1->f0x0_64)), a1->f0x8_64, ((struct s_14029a420_1 *)(local_108)));
    v1 = *(uint128_t *)local_108;
    v2 = *(uint128_t *)&local_108[16];
    v3 = *(uint128_t *)&local_108[32];
    v4 = *(uint128_t *)&local_108[48];
    v5 = (struct s_1406a1220_32 *)a1->f0x0_64;
    v6 = a1->f0x10_32;
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v5->f0x8_64)))) {
        v7 = 0;
        v8 = u128(0x3f80000000000000, 0x0);
    } else {
        v9 = VCALL(v5, 30)(v5, v6);
        VCALL(v5, 33)(v5, (uint32_t)v9, local_108);
        v7 = *(uint128_t *)&local_108[16];
        v8 = *(uint128_t *)local_108;
    }
    v10 = (struct s_1406a1220_32 *)a1->f0x0_64;
    v11 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v13 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v14 = (uint32_t)v1;
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v17 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v18 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v19 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v20 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
    v21 = v_fsub32x4(v13, v20);
    v22 = v_fadd32x4(v13, v20);
    v23 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v24 = v_shuffle32x4(v22, v21, 0, 5, 2, 3);
    v25 = rsqrtps(v23);
    v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v27 = (uint32_t)v26;
    v28 = v_shuffle32x4(v22, v21, 4, 1, 2, 3);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v19);
    v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v21, v23, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v15, v18) & v_fcmp_olt32x4(v16, v18), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v21, 1, 0, 6, 6), v23, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v15, v16), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v23, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 2, 5, 4), v23, 4, 1, 2, 3), v_shuffle32x4(v27, v27, 0, 0, 0, 0)))));
    v31 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v32 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
    v33 = v_fmuladd32x4(v32, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
    v36 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = (uint32_t)v8;
    v38 = v_shuffle32x4(v36, v30, 0, 5, 2, 7);
    v39 = v_shuffle32x4(v36, v30, 4, 1, 2, 7);
    v40 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_shuffle64x2(v30, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v38, v38, 3, 2, 5, 4), v_fmul32x4(v30, v35))));
    v41 = v_fadd32x4(v40, v40);
    v42 = v_shuffle32x4(v40, v40, 3, 3, 7, 7);
    v43 = v_shuffle32x4(v40, v40, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v40, v40, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v46 = v_fmuladd32x4(v44, v41, v_fmul32x4(v45, v42));
    v47 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v48 = v_fmuladd32x4(v_fneg32x4(v42), v47, v_fmul32x4(v43, v41));
    v49 = v_fmuladd32x4(v_fneg32x4(v47), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v50 = v_shuffle32x4(v46, v48, 0, 5, 2, 3);
    v51 = v_shuffle32x4(v48, v_shuffle32x4(v49, v46, 0, 5, 2, 3), 4, 5, 2, 3);
    VCALL(v10, 17)(v10, local_108, v50, v48);
    v52 = *(uint128_t *)&local_108[16];
    v53 = *(uint128_t *)&local_108[32];
    v54 = *(uint128_t *)local_108;
    v55 = *(uint128_t *)&local_108[48];
    v56 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v35, v34, v_fadd32x4(v4, v7)), v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31))), v_fadd32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v52, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v60 = rsqrtps(v58);
    v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v58);
    v62 = rcpps(v61);
    v63 = v_select32x4(v_fcmp_oeq32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62));
    v64 = v_fmul32x4(v51, v63);
    v65 = v_fmul32x4(v_shuffle32x4(v46, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3), v63);
    v66 = v_fmul32x4(v_shuffle32x4(v49, v50, 4, 5, 2, 3), v63);
    v67 = (uint32_t)v64;
    v68 = (uint32_t)v65;
    *(uint128_t *)a2 = v_fmuladd32x4(v53, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v54)));
    v69 = (uint32_t)v66;
    v70 = (uint32_t)v59;
    v71 = v_fmuladd32x4(v53, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmuladd32x4(v54, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v55)));
    v72 = v_shuffle32x4(v71, v55, 0, 1, 2, 7);
    v73 = v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v74 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v54))), v73, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v54))), v73, 0, 1, 2, 6);
    v75 = v_fround_rtz32x4(v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v74, v74)));
    v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v55), 0, 1, 2, 7);
    return;
}

void sub_1406a1720(struct s_1406a1720_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v20, v21, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v42;
    struct s_1406a1720_33 *v2;
    uint32_t v3, v18, v19, v24, v35;
    uint64_t v10, v22, v33;
    struct s_1406a1720_32 *v23;
    uint8_t local_178[20];
    uint8_t local_160[20];
    uint8_t local_148[64];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (__builtin_expect(!!((uint32_t)sub_14536b190(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32) == 1), 0)) {
        sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_160)), 0);
        sub_14536b780(*(uint64_u *)&local_160[8], &local_108);
        sub_1406a1d70(((struct s_1400e24b0_2 *)(local_160)), local_178);
        v1 = *(uint128_t *)local_178;
        v2 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_160));
        v3 = *(uint32_u *)&local_160[16];
        sub_14536b740(v2, *(uint64_u *)&local_160[8], ((struct s_14029a420_1 *)(local_148)));
        v4 = *(uint128_t *)local_148;
        v5 = *(uint128_t *)&local_148[16];
        v6 = *(uint128_t *)&local_148[32];
        v7 = *(uint128_t *)&local_148[48];
        if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v2->f0x8_64)))), 0)) {
            v8 = u128(0x3f80000000000000, 0x0);
            v9 = 0;
        } else {
            v10 = VCALL(v2, 30)(v2, v3);
            VCALL(v2, 33)(v2, (uint32_t)v10, local_148);
            v8 = *(uint128_t *)local_148;
            v9 = *(uint128_t *)&local_148[16];
        }
        v11 = (uint32_t)v1;
        v12 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v6, v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v5, v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4, v7)));
        v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v14 = v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7));
        v15 = v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v13, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
        v16 = v_fadd32x4(v15, v15);
        v17 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 3, 3, 7, 7), v_fadd32x4(v9, v12)), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v13))), local_108, 0, 1, 2, 7);
    } else {
        v18 = (uint32_t)sub_14536b190(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32);
        if (v18 != 0) {
            v19 = 0;
            v20 = 0;
            v21 = 0;
            for (;;) {
                sub_1451e9330(((struct class_146696f80 *)(a1->f0x0_64)), a1->f0x8_32, ((struct s_14031f560_33 *)(local_178)), v19);
                v22 = *(uint64_u *)&local_178[8];
                v23 = ((struct s_1400e24b0_32 *)(*(ptr_u *)local_178));
                v24 = *(uint32_u *)&local_178[16];
                *(ptr_u *)local_160 = v23;
                *(uint64_u *)&local_160[8] = v22;
                *(uint32_u *)&local_160[16] = v24;
                sub_14536b780(v22, &local_f8);
                v25 = local_f8;
                sub_1406a1d70(((struct s_1400e24b0_2 *)(local_160)), &local_e8);
                v26 = local_e8;
                sub_14536b740(v23, v22, ((struct s_14029a420_1 *)(local_148)));
                v27 = *(uint128_t *)local_148;
                v28 = *(uint128_t *)&local_148[16];
                v29 = *(uint128_t *)&local_148[32];
                v30 = *(uint128_t *)&local_148[48];
                if (v24 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v23->f0x8_64)))) {
                    v31 = u128(0x3f80000000000000, 0x0);
                    v32 = 0;
                } else {
                    v33 = VCALL(v23, 30)(v23, v24);
                    VCALL(v23, 33)(v23, (uint32_t)v33, local_148);
                    v31 = *(uint128_t *)local_148;
                    v32 = *(uint128_t *)&local_148[16];
                }
                v34 = (uint32_t)v26;
                v20 = v_fadd32x4(v25, v20);
                v35 = v19 + 1;
                v36 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                v37 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v29, v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v28, v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v27, v30)));
                v38 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                v39 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v38, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
                v40 = v_fadd32x4(v39, v39);
                v21 = v_fmuladd32x4(v_fneg32x4(v25), v_fadd32x4(v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), v38))), v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v31, v31, 3, 3, 7, 7), v_fneg32x4(v_fadd32x4(v37, v32)))), v21);
                if (v18 == v35) {
                    v41 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
                    v42 = rcpps(v41);
                    v17 = v_shuffle32x4(v_fcmp_une32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v21), v20, 0, 1, 2, 7);
                    *(uint128_t *)a2 = v17;
                    return;
                }
                v19 = v35;
            }
        }
        v20 = 0;
        v21 = 0;
        v41 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
        v42 = rcpps(v41);
        v17 = v_shuffle32x4(v_fcmp_une32x4(v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v21), v20, 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v17;
    return;
}

void sub_1406a1b00(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = rcpps(v1);
    v4 = v_fmul32x4(v_fcmp_une32x4(v1, v1 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(uint128_u *)a5), *(uint128_u *)a3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
    v10 = rcpps(v9);
    v11 = v_fmul32x4(v9, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v12 = (v11 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v13 = v_ftosi_rtz32x4(v_fadd32x4(v11, v12));
    v14 = v_sitof32x4(v13);
    v15 = v_fmuladd32x4(v14, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v14, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v9)));
    v16 = v_fmul32x4(v15, v15);
    v17 = v_fmuladd32x4(v16, v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v13 & u128(0x100000001, 0x100000001);
    v19 = v_fmuladd32x4(v_fmul32x4(v16, v15), v_fmuladd32x4(v16, v_fmuladd32x4(v16, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v15);
    v20 = v_select32x4(v_eq32x4(v18, 0), v19, v17);
    v21 = v_select32x4(v_sub32x4(0, v18), v19, v17);
    v22 = v_fmul32x4(v_select32x4(v_eq32x4(v13 & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fcmp_une32x4(v9, v9 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4));
    v23 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = v_select32x4(v_eq32x4(v_sub32x4(v13, v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
    v25 = v_shuffle32x4(v23, v2, 0, 5, 2, 7);
    v26 = (uint32_t)v22;
    v27 = v_shuffle32x4(v23, v2, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_shuffle64x2(v2, v23, 1, 2), v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v2))));
    return;
}

void sub_1406a1d70(struct s_1406a1d70_0 *a1, void *a2)
{
    uint64_t v1, v4;
    uint128_t v2, v10, v11, v12;
    uint32_t v3;
    struct s_1406a1d70_33 *v5;
    struct s_1406a1d70_35 *v6;
    int16_t v7, v8;
    void *v9;
    uint8_t local_78[32];

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!((((uint32_t)(v1 >> 32) == 0x7fffffff) | (v1 == 0)) != 0), 0)) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    sub_144e3ba40(v1, local_78);
    v3 = *(uint32_u *)local_78;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v5 = ((struct s_1406a1d70_33 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    if (v6 == NULL) {
        v2 = 0;
        *(uint128_t *)a2 = v2;
        return;
    }
    if (v6->f0x10_8 == 6) {
        v7 = *(uint16_u *)&local_78[4];
        if (v7 != 0xfffe) {
            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
            if (v8 == 0xffff || v8 >= v6->f0x9a_16) {
                v2 = 0;
                *(uint128_t *)a2 = v2;
                return;
            }
            v6 = ((struct s_140039400_35 *)(*(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3))));
            if (v6 == NULL) {
                v2 = 0;
                *(uint128_t *)a2 = v2;
                return;
            }
        }
    }
    v9 = (void *)a1->f0x0_64;
    VCALL(v9, 17)(v9, local_78);
    v10 = *(uint128_u *)&local_78[16];
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = rcpps(v11);
    v2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)), v_fsub32x4(*(uint128_t *)(((char *)((void *)v6)) + 64), *(uint128_u *)(((char *)((void *)v6)) + 80)));
    *(uint128_t *)a2 = v2;
    return;
}

int32_t class_146696f80::vf13()
{
    return this->f0x3b38_32;
}

uint64_t class_146696f80::vf25()
{
    return *(uint64_u *)(this->f0x3b30_64 + 16);
}

void class_146696ce0__vf60(uint64_t a1, uint64_t a2, void *a3, struct s_1406a1ec0_3 *a4)
{
    uint64_t v1, v6, v16, v39, v40;
    struct s_1406a1ec0_33 *v2;
    struct s_1406a1ec0_35 *v3, *v12;
    bool v4;
    uint16_t v5, v13;
    struct s_1406a1ec0_37 *v7;
    uint128_t v8, v9, v10, v11, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57;

    *(uint64_u *)a4 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a4)) + 8) = 0;
    *(uint64_u *)&a4->f0x10_32 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a4)) + 24) = 0;
    *(uint64_u *)&a4->f0x20_32 = 0;
    *(uint64_u *)(((char *)((void *)a4)) + 40) = 0x3f800000;
    *(uint128_t *)&a4->f0x30_32 = 0;
    if ((uint32_t)a2 == 0) {
        return;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return;
    }
    v2 = ((struct class_146208640 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
    if (v3 == NULL) {
        return;
    }
    v4 = (uint16_t)(a2 >> 32) == 0xfffe;
    if (!v4 && v3->f0x10_8 == 6) {
        v5 = (uint16_t)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a2 >> 32));
        if (v5 == 0xffff || v5 >= v3->f0x9a_16) {
            return;
        }
        v3 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v3->f0x70_64 + ((uint64_t)v5 << 3))));
        if (v3 == NULL) {
            return;
        }
    }
    v6 = VCALL(v2, 22)(v2);
    if (v4 || (uint8_t)v6 == 0) {
        v7 = (struct s_1406a1ec0_37 *)sub_1451ee050(a2);
        if (v7 == NULL) {
            v8 = *(uint128_t *)a3;
            v9 = rcpps(v8);
            v10 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), *(uint128_u *)(((char *)((void *)v3)) + 64));
            v11 = (uint32_t)v10;
            *(uint128_t *)&a4->f0x30_32 = v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)&a4->f0x20_32, v_fmuladd32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)&a4->f0x10_32, v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)&a4->f0x30_32)));
            v12 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v2->f0x8_64 + 32)));
            if (v12 == NULL || v4) {
                return;
            }
            if (v12->f0x10_8 != 6) {
                return;
            }
            v13 = (uint16_t)sub_1403dc2f0(v2, (uint16_t)(uint32_t)(a2 >> 32));
            if (v13 == 0xffff) {
                return;
            }
            v14 = *(uint128_t *)a3;
            v15 = a4->f0x4_32;
            v16 = v12->f0x78_64 + ((uint32_t)v13 << 6);
            v17 = *(uint128_t *)v16;
            v18 = *(uint128_t *)(v16 + 16);
            v19 = *(uint128_t *)(v16 + 32);
            v20 = rcpps(v14);
            v21 = a4->f0x0_32;
            v22 = a4->f0x8_32;
            v23 = a4->f0x10_32;
            v24 = a4->f0x14_32;
            v25 = a4->f0x20_32;
            v26 = a4->f0x18_32;
            v27 = a4->f0x24_32;
            v28 = a4->f0x30_32;
            v29 = a4->f0x28_32;
            v30 = a4->f0x34_32;
            v31 = v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), *(uint128_u *)(v16 + 48)));
            v32 = a4->f0x38_32;
            *(uint128_t *)a4 = v_fmuladd32x4(v19, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v17)));
            *(uint128_t *)&a4->f0x10_32 = v_fmuladd32x4(v19, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v17)));
            *(uint128_t *)&a4->f0x20_32 = v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v17)));
            v33 = v_fmuladd32x4(v19, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v31)));
            *(uint128_t *)&a4->f0x30_32 = v33;
            return;
        }
        v34 = v7->f0xc_32;
        v35 = *(uint128_t *)v7;
        v36 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        v37 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v38 = *(uint128_t *)(((char *)((void *)v7)) + 16);
    } else {
        v39 = sub_140193d70(v2, a2, 1);
        v40 = *(uint64_u *)(v2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v39 * 5) << 4);
        v41 = *(uint32_u *)(v40 + 12);
        v35 = *(uint128_t *)v40;
        v36 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        v37 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v38 = *(uint128_t *)(v40 + 16);
    }
    v42 = v_fadd32x4(v35, v35);
    v43 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v47 = v_fneg32x4(v37);
    v48 = v_fmuladd32x4(v44, v42, v_fmul32x4(v45, v36));
    v49 = v_fmuladd32x4(v_fneg32x4(v36), v46, v_fmul32x4(v43, v42));
    v50 = v_fmuladd32x4(v_fneg32x4(v46), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, v47)));
    v51 = v_shuffle32x4(v49, v_shuffle32x4(v50, v48, 0, 5, 2, 3), 4, 5, 2, 3);
    v52 = v_shuffle32x4(v48, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_shuffle32x4(v50, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a4 = v51;
    *(uint128_t *)&a4->f0x10_32 = v52;
    *(uint128_t *)&a4->f0x20_32 = v53;
    v54 = *(uint128_t *)a3;
    *(uint128_t *)&a4->f0x30_32 = v38;
    v55 = rcpps(v54);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v54, v47)), v55, v55), *(uint128_u *)(((char *)((void *)v3)) + 64));
    v57 = (uint32_t)v56;
    v33 = v_fmuladd32x4(v53, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v38)));
    *(uint128_t *)&a4->f0x30_32 = v33;
    return;
}

void *class_14669a6e0::vf17(void *a2)
{
    void *v1;
    v256_t v2;

    v1 = (void *)this->f0x10_64;
    v2 = *(v256_u *)(((char *)(v1)) + 80);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(v1)) + 112);
    *(v256_u *)a2 = v2;
    return a2;
}

void sub_1406a22b0(void *a1, void *a2)
{
    uint64_t v1, v6, v8, v14, v16, v21, v22, v24, v32, v34, v39, v41, v56;
    struct s_1406a22b0_32 *v2;
    uint8_t v3, v18, v29, v43, v50;
    struct s_1406a22b0_33 *v4;
    struct s_1406a22b0_34 *v5;
    struct s_1406a22b0_36 *v7;
    uint32_t v9, v17, v25, v35, v42;
    struct s_1406a22b0_37 *v10;
    struct s_1406a22b0_38 *v11, *v20;
    struct s_1406a22b0_39 *v12;
    struct s_1406a22b0_40 *v13;
    struct s_1406a22b0_42 *v15;
    void *v19, *v36, *v44;
    struct s_1406a22b0_41 *v23;
    float v26;
    uint128_t v27, v28, v45, v46, v47, v48, v49;
    struct s_1406a22b0_43 *v30;
    struct s_1406a22b0_44 *v31;
    struct s_1406a22b0_46 *v33;
    struct s_1406a22b0_47 *v37;
    struct s_1406a22b0_48 *v38;
    struct s_1406a22b0_54 *v40;
    struct s_1406a22b0_35 *v51, *v54;
    struct s_1406a22b0_51 *v52, *v55;
    struct s_1406a22b0_52 *v53;
    uint8_t local_108[22];
    uint8_t local_f0[22];
    uint128_t local_d8;
    uint8_t local_c8[48];

    ((struct s_1454526b0_0 * (*)(FD_ANYARGS))sub_1454526b0)(local_108, sub_14036f1a0(a1), 0,   &v1);
    v2 = ((struct s_1406a22b0_32 *)(*(ptr_u *)local_108));
    v3 = *(uint8_t *)&local_108[8];
    v4 = (struct s_1406a22b0_33 *)((v1 & 0xffffffffffffff00) | v3);
    *(uint64_u *)local_f0 = 0;
    *(uint8_t *)&local_f0[8] = 255;
    *(uint32_u *)&local_f0[12] = 0xffffffff;
    *(uint8_t *)&local_f0[16] = 0;
    *(uint16_u *)&local_f0[20] = 0;
    if (((v3 != 255) | (v2 != NULL)) == 1) {
        do {
            v5 = (struct s_1406a22b0_34 *)v2->f0x20_64;
            if (__builtin_expect(!!(v5 != NULL), 1)) {
                if ((v5->f0x26e_8 & 2) != 0) {
                    v6 = sub_1401c0010(v2, *(uint16_u *)(*(uint64_u *)(v2->f0x30_64 + 24) + (uint64_t)(uint8_t)(uint64_t)v4 * 432 + 386));
                    v7 = ((struct s_140003340_34 *)(*(ptr_u *)local_108));
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        v9 = v7->f0x10_32;
                        v8 = v9 + (v9 == 0);
                    }
                    v4 = (struct s_1406a22b0_33 *)sub_145022f60(((struct class_14667ad00 *)(v5)), ((uint64_t)(uint16_t)v6 << 32) | v8 | 0xffff000000000000);
                    if ((uint8_t)(uint64_t)v4 != 255) {
                        v10 = ((struct s_1406a22b0_37 *)(*(ptr_u *)local_108));
                        v11 = (struct s_1406a22b0_38 *)v10->f0x20_64;
                        if (v11 != NULL) {
                            if ((v11->f0x26e_8 & 2) == 0) {
                                v12 = (struct s_1406a22b0_39 *)v10->f0x30_64;
                                v13 = (struct s_1406a22b0_40 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + v12->f0x18_64);
                            } else {
                                v14 = sub_1401c0010(v10, *(uint16_u *)(*(uint64_u *)(v10->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_108[8] * 432 + 386));
                                v15 = ((struct s_140003340_34 *)(*(ptr_u *)local_108));
                                if (v15 == NULL) {
                                    v16 = 0;
                                } else {
                                    v17 = v15->f0x10_32;
                                    v16 = v17 + (v17 == 0);
                                }
                                v18 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v11)), ((uint64_t)(uint16_t)v14 << 32) | v16 | 0xffff000000000000);
                                if (v18 == 255) {
                                    v10 = ((struct s_1406a22b0_37 *)(*(ptr_u *)local_108));
                                    v12 = (struct s_1406a22b0_39 *)v10->f0x30_64;
                                    v13 = (struct s_1406a22b0_40 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + v12->f0x18_64);
                                } else {
                                    v10 = ((struct s_1406a22b0_37 *)(*(ptr_u *)local_108));
                                    v19 = *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v18 << 3) + 1048);
                                    if (v19 == NULL) {
                                        v12 = (struct s_1406a22b0_39 *)v10->f0x30_64;
                                        v13 = (struct s_1406a22b0_40 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + v12->f0x18_64);
                                    } else {
                                        v12 = (struct s_1406a22b0_39 *)(uint64_t)v18;
                                        v13 = ((struct s_1406a22b0_40 *)(((char *)(v19)) + 16));
                                    }
                                }
                            }
                        } else {
                            v12 = (struct s_1406a22b0_39 *)v10->f0x30_64;
                            v13 = (struct s_1406a22b0_40 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + v12->f0x18_64);
                        }
                        v20 = (struct s_1406a22b0_38 *)v10->f0x20_64;
                        v21 = ((uint64_t)v12 & 0xffffffffffffff00) | 255;
                        if (v20 != NULL && (v20->f0x26e_8 & 2) != 0) {
                            v22 = sub_1401c0010(v10, *(uint16_u *)(*(uint64_u *)(v10->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_108[8] * 432 + 386));
                            v23 = ((struct s_140003340_34 *)(*(ptr_u *)local_108));
                            if (v23 == NULL) {
                                v24 = 0;
                            } else {
                                v25 = v23->f0x10_32;
                                v24 = v25 + (v25 == 0);
                            }
                            v21 = sub_145022f60(((struct class_14667ad00 *)(v20)), ((uint64_t)(uint16_t)v22 << 32) | v24 | 0xffff000000000000);
                        }
                        v26 = v13->f0x188_f32;
                        v27 = *(uint128_t *)(((char *)(a2)) + ((uint32_t)(uint8_t)v21 << 4));
                        v28 = sub_1420c8550(v13->f0x1a0_32, f32_max_x86(v26, as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000)))));
                        v29 = v13->f0x8c_8;
                        if (v29 == 1) {
                            v30 = ((struct s_1406a22b0_43 *)(*(ptr_u *)local_108));
                            v31 = (struct s_1406a22b0_44 *)v30->f0x20_64;
                            if (__builtin_expect(!!(v31 == NULL || (v31->f0x26e_8 & 2) == 0), 0)) {
                                v4 = (struct s_1406a22b0_33 *)(uint64_t)v29;
                            } else {
                                v32 = sub_1401c0010(v30, *(uint16_u *)(*(uint64_u *)(v30->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_108[8] * 432 + 386));
                                v33 = ((struct s_140003340_34 *)(*(ptr_u *)local_108));
                                if (v33 == NULL) {
                                    v34 = 0;
                                } else {
                                    v35 = v33->f0x10_32;
                                    v34 = v35 + (v35 == 0);
                                }
                                v4 = (struct s_1406a22b0_33 *)sub_145022f60(((struct class_14667ad00 *)(v31)), ((uint64_t)(uint16_t)v32 << 32) | v34 | 0xffff000000000000);
                                if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 255), 1)) {
                                    v4 = (struct s_1406a22b0_33 *)(uint64_t)(uint8_t)(uint64_t)v4;
                                    v36 = *(ptr_u *)(((char *)((void *)v31)) + ((uint64_t)v4 << 3) + 1048);
                                    if (v36 != NULL) {
                                        v37 = ((struct s_1406a22b0_47 *)(*(ptr_u *)local_108));
                                        v38 = (struct s_1406a22b0_48 *)v37->f0x20_64;
                                        if (v38 != NULL) {
                                            if ((v38->f0x26e_8 & 2) == 0) {
                                                v4 = (struct s_1406a22b0_33 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_108 + 48) + 24));
                                            } else {
                                                v39 = sub_1401c0010(v37, *(uint16_u *)(*(uint64_u *)(v37->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_108[8] * 432 + 386));
                                                v40 = ((struct s_140003340_34 *)(*(ptr_u *)local_108));
                                                if (v40 == NULL) {
                                                    v41 = 0;
                                                } else {
                                                    v42 = v40->f0x10_32;
                                                    v41 = v42 + (v42 == 0);
                                                }
                                                v43 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v38)), ((uint64_t)(uint16_t)v39 << 32) | v41 | 0xffff000000000000);
                                                if (__builtin_expect(!!(v43 == 255), 1)) {
                                                    v4 = (struct s_1406a22b0_33 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_108 + 48) + 24));
                                                } else {
                                                    v44 = *(ptr_u *)(((char *)((void *)v38)) + ((uint64_t)v43 << 3) + 1048);
                                                    if (v44 == NULL) {
                                                        v4 = (struct s_1406a22b0_33 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_108 + 48) + 24));
                                                    } else {
                                                        v4 = ((struct s_14002cc50_32 *)(((char *)(v44)) + 16));
                                                    }
                                                }
                                            }
                                        } else {
                                            v4 = (struct s_1406a22b0_33 *)((uint64_t)*(uint8_t *)&local_108[8] * 432 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)local_108 + 48) + 24));
                                        }
                                        if (v4->f0x8c_8 == 1) {
                                            v45 = (uint32_t)v28;
                                            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                                            *(uint128_t *)local_c8 = v_fmin_x86_32x4(v_fmax_x86_32x4(v27, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), v46);
                                            ((uint64_t (*)(FD_ANYARGS))sub_140be6a90)(v36, ((char *)((void *)v31)) + 768, local_c8,   &v4);
                                        }
                                    }
                                }
                            }
                        } else if (v29 != 0) {
                            v4 = (struct s_1406a22b0_33 *)(uint64_t)v29;
                        } else {
                            sub_140d1f410(((struct s_14036d750_0 *)(local_108)), local_c8);
                            v47 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)&local_c8[32]), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), as_f32((uint32_t)(v28 ^ u128(0x8000000080000000, 0x8000000080000000)))), as_f32((uint32_t)v28)));
                            local_d8 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                            ((void (*)(FD_ANYARGS))sub_140be68d0)(local_108, &local_d8,   &v4);
                        }
                    }
                }
            }
            v50 = *(uint8_t *)&local_108[8] + 1;
            v4 = (struct s_1406a22b0_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v50);
            *(uint8_t *)&local_108[8] = v50;
            v2 = ((struct s_1406a22b0_32 *)(*(ptr_u *)local_108));
            v51 = (struct s_1406a22b0_35 *)v2->f0x30_64;
            if ((*(uint8_t *)&local_108[21] & 1) == 0) {
                if (v51 != NULL && v50 < v51->f0x14_8) continue;
            } else {
                if (v51 != NULL && v50 < v51->f0x14_8) continue;
                v52 = (struct s_1406a22b0_51 *)v2->f0x38_64;
                if (v52 != NULL) {
                    v53 = (struct s_1406a22b0_52 *)v52->f0xa0_64;
                    if (v53 != NULL) {
                        do {
                            v2 = (struct s_1406a22b0_32 *)v53->f0x80_64;
                            v54 = (struct s_1406a22b0_35 *)v2->f0x30_64;
                            if (v54 != NULL && v54->f0x14_8 != 0) {
                                *(ptr_u *)local_108 = v2;
                                *(uint8_t *)&local_108[8] = 0;
                                v4 = NULL;
                                goto continue_b46;
                            }
                            v55 = (struct s_1406a22b0_51 *)v2->f0x38_64;
                            if (v55 == NULL) break;
                            v53 = (struct s_1406a22b0_52 *)v55->f0xa0_64;
                        } while (v53 != NULL);
                        *(ptr_u *)local_108 = v2;
                        *(uint8_t *)&local_108[8] = 0;
                    }
                }
            }
            *(uint64_u *)local_c8 = 0;
            *(uint8_t *)&local_c8[8] = 255;
            *(uint32_u *)&local_c8[12] = 0xffffffff;
            *(uint8_t *)&local_c8[16] = 0;
            *(uint16_u *)&local_c8[20] = 0;
            sub_140a59b70(((struct s_1406a2840_0 *)(local_108)), ((struct s_140a59b70_1 *)(local_c8)));
            ((void (*)(FD_ANYARGS))sub_1406a2840)(local_c8,   &v56);
            v2 = ((struct s_1406a22b0_32 *)(*(ptr_u *)local_108));
            v4 = (struct s_1406a22b0_33 *)((v56 & 0xffffffffffffff00) | *(uint8_t *)&local_108[8]);
        continue_b46:;
        } while ((uint64_t)v2 != *(uint64_u *)local_f0 || (uint8_t)(uint64_t)v4 != *(uint8_t *)&local_f0[8]);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_f0)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_108)));
    return;
}

void sub_1406a2820(struct s_1406a2820_0 *a1, float a2, float a3, float a4)
{
    a1->f0x8c_8 = 0;
    a1->f0x88_32 = as_u32(a4);
    a1->f0x80_32 = as_u32(a2);
    a1->f0x84_32 = as_u32(a3);
    return;
}

void sub_1406a2840(struct s_1406a2840_0 *a1)
{
    uint32_t v1, v5;
    struct s_1406a2840_35 *v2;
    uint8_t v3, v4, v18;
    struct s_1406a2840_33 *v6, *v12, *v15, *v23;
    void *v7, *v8;
    uint16_t v9, v19;
    struct s_1406a2840_36 *v10;
    uint64_t v11, v13, v14, v16, v20, v22, v24;
    uint32_t v17, v21;

    if (a1->f0x10_8 != 1) {
        return;
    }
    a1->f0x10_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v3 = v2->f0x8_8;
    if (v1 < 0) {
        v4 = v3;
    } else {
        if (v3 != 0) {
            v5 = v1;
        } else {
            sub_1455db994();
            v5 = a1->f0xc_32;
        }
        v6 = ((struct s_1406a2840_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v7 = ((char *)((void *)v6)) + ((int64_t)v5 << 4);
        v8 = ((char *)(v7)) + 4856;
        v9 = *(uint16_u *)v8;
        *(uint16_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v7)) + 4848)));
            v11 = v10->f0x20_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v12 = ((struct s_1406a2840_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v12->f0x1440_8 = 1;
                v13 = sub_1400063f0();
                v12->f0x1438_64 = v13;
            } else {
                v13 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v13 != v11) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v10)) + 8)));
            }
            v6 = (struct s_1406a2840_33 *)*(uint64_t __seg_gs *)0x58;
            if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = (struct s_1406a2840_33 *)__clobbered_rdx;
            }
            v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v14 = *(uint16_u *)v14 - 1;
        }
        a1->f0xc_32 = 0xffffffff;
        v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v4 == 0) {
        sub_1455db994();
        v15 = (struct s_1406a2840_33 *)*(uint64_t __seg_gs *)0x58;
        v16 = v15->f0x0_64 + 4976;
        v17 = (uint32_t)*(uint16_u *)v16 - 1;
        v18 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v16 = v17;
        if (v18 != 0) {
            v19 = v17;
        } else {
            sub_1455db994();
            v19 = *(uint16_u *)v16;
        }
    } else {
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v21 = (uint32_t)*(uint16_u *)v20 - 1;
        *(uint16_u *)v20 = v21;
        v19 = v21;
    }
    if (v19 != 0) {
        return;
    }
    v22 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v23 = ((struct s_1406a2840_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v23->f0x1440_8 = 1;
        v24 = sub_1400063f0();
        v23->f0x1438_64 = v24;
    } else {
        v24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v24 != v22), 1)) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

struct s_1406a2ab0_0 *sub_1406a2ab0(struct s_1406a2ab0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v8, v11, v15, v22;
    struct s_1406a2ab0_34 *v2, *v7;
    struct s_1406a2ab0_35 *v3;
    int16_t v5, v17, v18;
    uint8_t v6, v14, v19, v24;
    struct s_1406a2ab0_40 *v9;
    void *v10, *v21;
    struct s_1406a2ab0_37 *v12;
    struct s_1406a2ab0_41 *v13;
    struct s_1406a2ab0_42 *v16;
    int32_t v20;
    struct s_1406a2ab0_43 *v23;
    struct s_1406a2ab0_44 *v25;
    uint8_t local_48[22];

    a1->f0x8_8 = 255;
    a1->f0xc_32 = 0xffffffff;
    a1->f0x10_8 = 0;
    a1->f0x14_16 = 0;
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        a1->f0x0_64 = 0;
    } else {
        v2 = ((struct s_1406a2ab0_34 *)(*(ptr_u *)v1));
        a1->f0x0_64 = (uint64_t)v2;
        if (v2 != NULL) {
            v3 = (struct s_1406a2ab0_35 *)v2->f0x30_64;
            v4 = a2 >> 32;
            if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v3 == NULL)) == 0) {
                v5 = (uint16_t)sub_1403dc2f0(v2, v4);
                if (v5 <= 0xfffd) {
                    v6 = *(uint8_t *)(v3->f0x8_64 + ((uint64_t)v5 << 2));
                    a1->f0x8_8 = v6;
                    if (v6 != 255) goto L_b8;
                }
            }
        }
    }
    *(uint64_u *)local_48 = 0;
    *(uint8_t *)&local_48[8] = 255;
    *(uint32_u *)&local_48[12] = 0xffffffff;
    *(uint8_t *)&local_48[16] = 0;
    *(uint16_u *)&local_48[20] = 0;
    sub_140a59b70(a1, ((struct s_140a59b70_1 *)(local_48)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_48)));
L_b8:
    v7 = (struct s_1406a2ab0_34 *)a1->f0x0_64;
    if (v7 == NULL) {
        return a1;
    }
    a1->f0x10_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        return a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    if (*(uint16_u *)v8 == 0) {
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
    v9 = (struct s_1406a2ab0_40 *)v7->f0x38_64;
    if (v9 == NULL) {
        return a1;
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = v9->f0xa8_64;
    v12 = ((struct s_140234900_34 *)(*(ptr_u *)v10));
    v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v14 = v13->f0x8_8;
    v15 = 0;
    v16 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
    for (;;) {
        if (v14 == 0) {
            sub_1455db994();
        }
        v17 = v12->f0x12ea_16;
        if (v15 >= v17) {
            a1->f0xc_32 = 0xffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = v12->f0x12ea_16;
                v19 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v12->f0x12ea_16 = (uint64_t)v18 + 1;
                a1->f0xc_32 = v18;
                if (v19 != 0) {
                    v20 = v18;
                } else {
                    sub_1455db994();
                    v20 = a1->f0xc_32;
                }
            } else {
                v12->f0x12ea_16 = v17 + 1;
                a1->f0xc_32 = v17;
                v20 = v17;
            }
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v20 << 4);
            v21 = (void *)v9->f0xa8_64;
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
            break;
        }
        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v24 = v23->f0x8_8;
        if (v24 != 0) {
            v14 = v24;
        } else {
            sub_1455db994();
            v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v25->f0x8_8;
        }
        if (v16->f0x0_64 == v11) {
            a1->f0xc_32 = v15;
            v16->f0x8_16 = v16->f0x8_16 + 1;
            break;
        }
        v15 = v15 + 1;
        v16 = ((struct s_140038110_0 *)(((char *)((void *)v16)) + 16));
    }
    return a1;
}

void *sub_1406a2d80(struct s_1406a2d80_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    do {
        v1 = *(uint32_u *)a2;
        if (__builtin_expect(!!(v1 >= a1->f0x110_16), 0)) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
    } while ((uint32_t)v3 != *(uint32_u *)&g_149aae9c0);
    return v2;
}

void sub_1406a2dd0(struct s_14094e620_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    struct s_1406a2dd0_32 *v1;
    struct s_1406a2dd0_33 *v2, *v12;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v51, v54, v55, v56, v57, v58, v60, v61, v64, v65, v66, v67, v69, v72, v76, v78, v79,
        v80;
    uint8_t v5, v77;
    uint64_t v6, v48, v52, v70, v71;
    float v13;
    bool v47;
    void *v49, *v50, *v74;
    struct s_1406a2dd0_34 *v53;
    uint16_t v59;
    uint32_t v62, v63, v68;
    struct class_1463ce850 *v73;
    struct s_1406a2dd0_35 *v75;
    uint128_t local_2d8;
    uint8_t local_2bc[116];
    uint8_t local_248[324];
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1406a2dd0_32 *)a6;
    v2 = (struct s_1406a2dd0_33 *)v1->f0x0_64;
    v3 = *(uint128_t *)(((char *)((void *)v2)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)))) & 7) == 0) {
            return;
        }
    }
    v5 = a5;
    v6 = sub_14094e620(a1, a2);
    v7 = v1->f0x5c_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v1->f0x50_32;
    v10 = v1->f0x54_32;
    v11 = v1->f0x58_32;
    v12 = (struct s_1406a2dd0_33 *)v1->f0x0_64;
    v13 = as_f32((uint32_t)a2) / (float)(int64_t)(uint64_t)(uint32_t)v6;
    *(uint64_u *)&local_2bc[36] = 0x8000000080000000;
    *(uint64_u *)&local_2bc[44] = 0x8000000080000000;
    v14 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
    v15 = v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v12)) + 80));
    *(uint128_t *)&local_2bc[4] = v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v12)) + 32));
    v16 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    *(uint128_t *)&local_2bc[20] = v15;
    v17 = *(uint128_t *)&v1->f0x50_32;
    v18 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
    v19 = v_shuffle32x4(v18, v16, 0, 5, 2, 7);
    v20 = v_shuffle32x4(v18, v16, 4, 1, 2, 7);
    v21 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v16, v18, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v19, v19, 3, 2, 5, 4), v_fmul32x4(v8, v16))));
    v22 = v_fadd32x4(v21, v21);
    v23 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
    v24 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v26 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v28 = v_fmuladd32x4(v_fneg32x4(v23), v27, v_fmul32x4(v24, v22));
    v29 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v30 = v_fmuladd32x4(v25, v22, v_fmul32x4(v26, v23));
    v31 = v1->f0x3c_32;
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v24, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v34 = v_fadd32x4(v16, v16);
    v35 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v36 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v38 = v_fmuladd32x4(v_fneg32x4(v32), v37, v_fmul32x4(v29, v34));
    v39 = v_fmuladd32x4(v35, v34, v_fmul32x4(v36, v32));
    v40 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fneg32x4(v_fmuladd32x4(v29, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v42 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    *(uint128_t *)&local_2bc[100] = v42;
    v43 = v_fneg32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7));
    v44 = v_fmuladd32x4(v43, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v40));
    v45 = v_fadd32x4(v44, v44);
    v46 = v_fadd32x4(v42, *(uint128_u *)(((char *)((void *)v1)) + 96));
    v47 = a3 != -1;
    if (v47) {
        v48 = a3;
    } else {
        v49 = ((char *)((void *)v1)) + 240;
        v50 = ((char *)((void *)v1)) + 256;
        v51 = *(uint128_t *)v50;
        *(uint128_t *)v49 = v_fadd32x4(*(uint128_t *)v49, *(uint128_u *)(((char *)((void *)v1)) + 112));
        *(uint128_t *)v50 = v_fadd32x4(v51, *(uint128_u *)(((char *)((void *)v1)) + 128));
        v48 = 0xffffffff;
    }
    v52 = v1->f0x118_64;
    local_2d8 = v_shuffle32x4(v33, v30, 0, 5, 2, 3);
    *(uint128_t *)&local_2bc[68] = v_shuffle32x4(v30, v28, 0, 5, 2, 3);
    *(uint128_t *)&local_2bc[84] = v_shuffle32x4(v28, v33, 0, 5, 2, 3);
    *(uint128_t *)&local_2bc[52] = v_shuffle32x4(v41, v39, 0, 5, 2, 3);
    v53 = (struct s_1406a2dd0_34 *)sub_14435d270(((struct s_140001550_33 *)(a1)), v48, v52, (uint8_t)a4, v5);
    if (v53 == NULL) {
        v53 = (struct s_1406a2dd0_34 *)sub_1412d3f90(((struct s_140001550_33 *)(a1)), a3, v52, (uint8_t)a4, v5);
    }
    v54 = v_shuffle32x4(v28, local_2d8, 4, 5, 2, 3);
    v55 = v_shuffle32x4(v41, v_shuffle32x4(v39, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v56 = v_shuffle32x4(v30, *(uint128_u *)&local_2bc[84], 4, 5, 2, 3);
    v57 = v_shuffle32x4(v38, *(uint128_u *)&local_2bc[52], 4, 5, 2, 3);
    v58 = *(uint128_t *)&local_2bc[100];
    v59 = v53->f0x2_16;
    v60 = v_fadd32x4(v_fmuladd32x4(v45, v8, v46), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v40)));
    v61 = v_shuffle32x4(v39, v_shuffle32x4(v38, v41, 0, 5, 2, 3), 4, 5, 2, 3);
    local_2d8 = v_shuffle32x4(v33, *(uint128_u *)&local_2bc[68], 4, 5, 2, 3);
    if (v59 != 0) {
        v62 = v53->f0x0_32;
        if (sub_14184df00(v62) != 0) {
            v63 = v62;
            goto L_b15;
        }
    }
    if ((uint8_t)a4 == 0) {
        v64 = *(uint128_t *)(((char *)((void *)v1)) + 144);
        v65 = *(uint128_t *)(((char *)((void *)v1)) + 160);
        v66 = *(uint128_t *)(((char *)((void *)v1)) + 176);
        v67 = *(uint128_t *)(((char *)((void *)v1)) + 192);
        v68 = 1;
    } else {
        *(uint64_u *)(((char *)((void *)v1)) + 144) = 0x3f0000003f000000;
        *(uint64_u *)(((char *)((void *)v1)) + 152) = 0x3f0000003f000000;
        *(uint64_u *)(((char *)((void *)v1)) + 160) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(((char *)((void *)v1)) + 168) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(((char *)((void *)v1)) + 176) = 0x3f0000003f000000;
        *(uint64_u *)(((char *)((void *)v1)) + 184) = 0x3f0000003f000000;
        *(uint64_u *)(((char *)((void *)v1)) + 192) = 0x3c23d70a3c23d70a;
        *(uint64_u *)(((char *)((void *)v1)) + 200) = 0x3c23d70a3c23d70a;
        v64 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v65 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
        v66 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v67 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
        v68 = 0;
    }
    v69 = local_2d8;
    *(uint32_u *)local_248 = 13;
    *(uint16_u *)&local_248[4] = 257;
    *(uint8_t *)&local_248[6] = 0;
    *(uint8_t *)&local_248[42] = 0;
    *(uint16_u *)&local_248[40] = 256;
    *(uint64_u *)&local_248[24] = 0x3f8000003f800000;
    *(uint64_u *)&local_248[32] = 0x3f80000000000000;
    *(uint8_t *)&local_248[44] = 0;
    *(uint64_u *)&local_248[48] = 0x461c4000;
    *(uint128_t *)&local_248[64] = v58;
    *(uint128_t *)&local_248[80] = v60;
    *(uint128_t *)&local_248[96] = v57;
    *(uint128_t *)&local_248[112] = v61;
    *(uint128_t *)&local_248[128] = v55;
    *(uint128_t *)&local_248[144] = v54;
    *(uint128_t *)&local_248[160] = v56;
    *(uint128_t *)&local_248[176] = v69;
    *(uint128_t *)&local_248[192] = v64;
    *(uint128_t *)&local_248[208] = v65;
    *(uint128_t *)&local_248[224] = v66;
    *(uint128_t *)&local_248[240] = v67;
    *(v256_u *)&local_248[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[320] = v68;
    v70 = v1->f0x110_64;
    *(uint64_u *)&local_248[8] = v70;
    v71 = v1->f0x118_64;
    *(uint64_u *)&local_248[16] = v71;
    v72 = *(uint32_u *)(v1->f0x0_64 + 104);
    if ((uint32_t)v70 != (uint32_t)v71) {
        v73 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        if (((uint8_t (*)(FD_ANYARGS))v73->vt->vf55)(v73, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v70 << 4)), v71, a4)   == 0) {
            v72 = 0;
        }
    }
    v74 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ba0);
    *(uint8_t *)&local_248[40] = 1;
    *(uint32_u *)&local_248[28] = ~insert128(v72, (uint32_t)-(int32_t)(as_f32((uint32_t)v72) < 0.01f), 0, 32) & v72;
    *(uint32_u *)&local_248[24] = 0x3f800000;
    sub_141236280(((struct class_14668ad08 *)(v74)), ((struct s_14025a090_1 *)(local_2bc)), ((struct s_14006aff0_33 *)(local_248)));
    sub_1404610e0(v53, *(uint32_u *)local_2bc);
    v63 = v53->f0x0_32;
L_b15:
    v75 = (struct s_1406a2dd0_35 *)sub_14184df00(v63);
    if (v75 == NULL) {
        return;
    }
    local_e8 = v58;
    sub_1421254d0(((struct class_14668a9f0 *)(v75)), &local_e8);
    *(uint128_t *)(((char *)((void *)v75)) + 304) = v57;
    *(uint128_t *)(((char *)((void *)v75)) + 320) = v61;
    *(uint128_t *)(((char *)((void *)v75)) + 336) = v55;
    local_f8 = v60;
    sub_142125510(((struct s_1400095e0_35 *)(v75)), &local_f8);
    v76 = local_2d8;
    *(uint128_t *)(((char *)((void *)v75)) + 352) = v54;
    *(uint128_t *)(((char *)((void *)v75)) + 368) = v56;
    *(uint128_t *)(((char *)((void *)v75)) + 384) = v76;
    v77 = v75->f0x280_8;
    if ((v77 & 1) != 0) {
        *(uint128_t *)(((char *)((void *)v75)) + 224) = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)(((char *)((void *)v1)) + 144));
        *(uint128_t *)(((char *)((void *)v75)) + 240) = *(uint128_t *)(((char *)((void *)v1)) + 160);
        *(uint128_t *)(((char *)((void *)v75)) + 560) = v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), *(uint128_u *)(((char *)((void *)v1)) + 176));
        *(uint128_t *)(((char *)((void *)v75)) + 576) = *(uint128_t *)(((char *)((void *)v1)) + 192);
    }
    v78 = *(uint128_t *)&local_2bc[36];
    v79 = *(uint128_t *)&local_2bc[4];
    v80 = *(uint128_t *)&local_2bc[20];
    *(uint128_t *)(((char *)((void *)v75)) + 192) = v79 ^ v78;
    *(uint128_t *)(((char *)((void *)v75)) + 208) = v79;
    *(uint128_t *)(((char *)((void *)v75)) + 528) = v80 ^ v78;
    *(uint128_t *)(((char *)((void *)v75)) + 544) = v80;
    v75->f0x280_8 = v77 & 0xfd;
    if (!v47) {
        *(uint128_t *)(((char *)((void *)v75)) + 256) = v78 ^ *(uint128_u *)(((char *)((void *)v1)) + 240);
        *(uint128_t *)(((char *)((void *)v75)) + 592) = v78 ^ *(uint128_u *)(((char *)((void *)v1)) + 256);
    }
    v53->f0x16_8 = 0;
    return;
}

void sub_1406a3510(struct s_1406a3510_0 *a1, uint128_t a2, struct s_1406a3510_2 *a3, struct s_1406a3510_3 *a4)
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
    struct s_1406a3510_32 *v1, *v30, *v38;
    struct s_1415f44f0_1 *v2;
    struct s_1406a3c70_0 *v3;
    uint64_t v4, v6, v7, v11, v14, v15, v17, v32, v36, v37, v40;
    uint32_t v5, v8, v10, v18, v20, v33, v41;
    void *v9, *v13, *v35;
    uint16_t v12;
    uint32_t v16, v19;
    float v21, v22;
    uint128_t v23, v24, v25, v26, v27, v28, v29;
    struct s_1415f44f0_1 *v31;
    int16_t v34;
    struct s_144f62ad0_2 *v39;
    uint8_t local_b358[16];
    uint8_t local_b348[32];
    uint8_t local_b2d8[15012];
    uint64_t local_7818;
    uint8_t local_7808[15152];
    uint8_t local_3cd8[15124];
    uint8_t local_198[80];
    uint8_t local_140[64];
    uint8_t local_100[64];
    uint8_t local_c0[12];
    uint8_t local_b0[16];
    uint8_t local_a0[24];
    uint8_t local_84[44];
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
    __chkstk();
    local_58 = xmm6;
    v1 = (struct s_1406a3510_32 *)a1->f0x1e0_64;
    v2 = (struct s_1415f44f0_1 *)sub_1406a3ba0(((void *)(v1->f0x8_64)), (uint8_t)v1->f0x90_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1406a3c70_0 *)sub_14036f1a0(((void *)(v1->f0x30_64)));
    v4 = sub_14536c1f0(((void *)(*(uint64_u *)(a1->f0x1e0_64 + 48))));
    v5 = (int16_t)v4;
    if (__builtin_expect(!!(a1->f0x1bc_32 != v5), 0)) {
        *(uint16_u *)&local_84[42] = v4;
        a1->f0x1bc_32 = 0;
        sub_1404a57c0(((void *)(a1->f0x1c0_64)));
        a1->f0x1c0_64 = 0;
        a1->f0x1b8_32 = 0;
        if (__builtin_expect(!!(a1->f0x1bc_32 < v5), 0)) {
            v6 = (uint64_t)v5 << 4;
            *(uint64_u *)&local_a0[16] = v6;
            v7 = ((uint64_t)(sub_140ef6950(v6)));
            v8 = a1->f0x1bc_32;
            *(uint64_u *)&local_84[28] = v7;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                memcpy(((void *)(*(uint64_u *)&local_84[28])), ((void *)(a1->f0x1c0_64)), (uint64_t)v8 << 4);
            }
            sub_1404a57c0(((void *)(a1->f0x1c0_64)));
            v9 = *(ptr_u *)&local_84[28];
            a1->f0x1c0_64 = (uint64_t)v9;
            a1->f0x1b8_32 = v5;
            v10 = a1->f0x1bc_32;
            if (v10 != v5) {
                v11 = (uint64_t)v10 << 4;
                memset(((char *)(v9)) + v11, 0, *(uint64_u *)&local_a0[16] - v11);
            }
        }
        v12 = *(uint16_u *)&local_84[42];
        a1->f0x1bc_32 = v5;
    } else {
        v12 = v4;
    }
    if (__builtin_expect(!!(a4->f0x48_32 != 0), 0)) {
        *(uint16_u *)&local_84[42] = v12;
        v13 = ((char *)((void *)v1)) + 32;
        v14 = (int64_t)(int16_t)v4 << 4;
        __chkstk();
        v15 = (uint64_t)local_b358 - v14;
        *(uint64_u *)&local_84[28] = v15;
        memset(((void *)(v15)), 0, v14);
        ((struct class_146696f80 *)((struct class_146696f80 *)&local_7818))->ctor_2(((struct class_146696f80 *)(v13)), ((struct s_140034e90_1 *)(sub_1400c8100(((struct s_1400c7c00_0 *)(a1->f0x1e0_64))))));
        *(uint32_u *)&local_84[24] = 0;
        v16 = a4->f0x48_32;
        if (__builtin_expect(!!(v16 < 1), 0)) {
            v17 = 0;
        } else {
            v18 = 0;
            do {
                v19 = *(uint32_u *)&local_84[24];
                *(uint32_u *)&local_84[24] = v19 + 1;
                *(uint32_u *)(local_b2d8 + ((int64_t)v19 << 2) + 0xb254) = v18;
                v20 = v18 + 1;
                v18 = v20;
            } while ((uint32_t)v16 != v18);
            v17 = *(int32_u *)&local_84[24];
        }
        *(ptr_u *)local_b0 = &local_7818;
        *(ptr_u *)&local_b0[8] = a4;
        sub_1406a5d40(local_84, local_b2d8 + (v17 << 2) + 0xb254, v17, ((struct s_1406a5d40_3 *)(local_b0)));
        v21 = (float)(int64_t)(uint64_t)(uint32_t)sub_14094e620(a1, a2);
        *(ptr_u *)local_198 = &local_7818;
        *(ptr_u *)&local_198[8] = a4;
        *(ptr_u *)&local_198[16] = local_84;
        v22 = as_f32((uint32_t)a2) / v21;
        *(uint64_u *)&local_198[24] = *(uint64_u *)&local_84[28];
        *(ptr_u *)&local_198[32] = a1;
        v23 = (uint128_t)as_u32(v22 * -19.999931f);
        v24 = (uint128_t)as_u32(v22 + 0.011111111f);
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v27 = v_ftosi_rne32x4(v_fadd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v28 = v_fsub32x4(v26, v_sitof32x4(v27));
        v29 = rcpps(v25);
        *(uint128_t *)&local_198[48] = v_fcmp_une32x4(v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0));
        *(uint128_t *)&local_198[64] = v_fmul32x4(v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v27, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_1406a3c40(((struct s_140034e90_1 *)(local_140)), v2);
        ((struct class_146696f80 *)((struct class_146696f80 *)local_3cd8))->ctor(((struct class_146696f80 *)(v13)), ((struct s_140034e90_1 *)(local_140)));
        sub_1406a58a0(((struct s_1406a58a0_0 *)(local_198)), local_3cd8, 1);
        v30 = (struct s_1406a3510_32 *)a1->f0x1e0_64;
        v31 = (struct s_1415f44f0_1 *)sub_1406a3bb0(((void *)(v30->f0x8_64)), (uint8_t)v30->f0x90_32);
        sub_144e3f570(((struct s_140034e90_1 *)(local_100)));
        *(uint64_u *)&local_b358[8] = 0;
        *(ptr_u *)local_b358 = (void *)&g_146696f80;
        *(uint32_u *)&local_b2d8[2200] = 0;
        *(uint32_u *)&local_b2d8[15008] = 0;
        *(v256_u *)local_b348 = v256(0, 0, 0, 0);
        if (v31 == NULL) {
            v32 = 0;
        } else {
            ((struct s_1415f44f0_0 * (*)(FD_ANYARGS))sub_1415f44f0)(local_100, v31, 0);
            ((struct class_146696f80 *)(local_b358))->sub_144f62a80(((struct class_146696f80 *)(v13)), ((struct s_140034e90_1 *)(local_100)), 0);
            sub_1406a58a0(((struct s_1406a58a0_0 *)(local_198)), local_b358, 0);
            v32 = (uint64_t)local_b348;
        }
        *(uint64_u *)local_a0 = a3->f0x0_64;
        v33 = a3->f0x8_32;
        *(uint32_u *)&local_a0[8] = v33;
        *(ptr_u *)(v15 - 16) = local_a0;
        sub_1406a3c70(v3, ((struct class_146696f80 *)(&local_3cd8[16])), ((struct class_146696f80 *)(v32)), a2, __unset(stack_28));
        *(ptr_u *)local_b358 = (void *)&g_146696f80;
        sub_144e2aa90(local_b348);
        sub_144e3f350(((struct s_140034e90_1 *)(local_100)));
        *(ptr_u *)local_3cd8 = (void *)&g_146696f80;
        sub_144e2aa90(&local_3cd8[16]);
        sub_144e3f350(((struct s_140034e90_1 *)(local_140)));
        local_7818 = (uint64_t)&g_146696f80;
        sub_144e2aa90(local_7808);
        v34 = *(uint16_u *)&local_84[42];
        v35 = *(ptr_u *)&local_84[28];
        if (v34 >= 1) {
            v36 = (uint32_t)(uint16_t)v34 << 4;
            v37 = 0;
            do {
                *(uint128_t *)(a1->f0x1c0_64 + v37) = *(uint128_t *)(((char *)(v35)) + v37);
                v37 = v37 + 16;
            } while (v36 != v37);
        }
    } else {
        sub_14536d360(((struct class_146696f80 *)(&local_7818)), ((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x30_64 + 128) + 64))), v2);
        v38 = (struct s_1406a3510_32 *)a1->f0x1e0_64;
        v39 = (struct s_144f62ad0_2 *)sub_1406a3bb0(((void *)(v38->f0x8_64)), (uint8_t)v38->f0x90_32);
        *(uint32_u *)&local_3cd8[2312] = 0;
        *(uint32_u *)&local_3cd8[15120] = 0;
        *(v256_u *)local_3cd8 = v256(0, 0, 0, 0);
        if (v39 == NULL) {
            v40 = 0;
        } else {
            sub_144f62ad0(((struct class_146696f80 *)(local_3cd8)), ((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)(v1->f0x30_64 + 128) + 64))), v39);
            v40 = (uint64_t)local_3cd8;
        }
        *(uint64_u *)local_c0 = a3->f0x0_64;
        v41 = a3->f0x8_32;
        *(uint32_u *)&local_c0[8] = v41;
        sub_1406a3c70(v3, ((struct class_146696f80 *)(&local_7818)), ((struct class_146696f80 *)(v40)), a2, ((uint64_t)(local_c0)));
        sub_144e2aa90(local_3cd8);
        sub_144e2aa90(&local_7818);
        memset(((void *)(a1->f0x1c0_64)), 0, (uint64_t)a1->f0x1bc_32 << 4);
    }
    return;
}

uint64_t sub_1406a3ba0(void *a1, uint8_t a2)
{
    return sub_1406a3bc0(a1, a2, 0);
}

uint64_t sub_1406a3bb0(void *a1, uint8_t a2)
{
    return sub_1406a3bc0(a1, a2, 1);
}

uint64_t sub_1406a3bc0(void *a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1406a3bc0_32 *v2;

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = *(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 == 255) {
        return 0;
    }
    v2 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 16)));
    if (v2 != NULL) {
        if ((uint8_t)sub_144ffb390(v2, 0, 0x27919167) != 0) {
            if ((uint32_t)sub_144fb2690(v2, 0, 0x27919167) > a3) {
                return ((uint64_t)(sub_144eb0a10(v2->f0x20_32, ((void *)(v2->f0x28_64)), 0x27919167, a3)));
            }
        }
    }
    return 0;
}

void sub_1406a3c40(struct s_1406a3c40_0 *a1, struct s_1415f44f0_1 *a2)
{
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_32 = 1;
    a1->f0x34_64 = 0;
    a1->f0x3c_16 = 256;
    sub_1415f44f0(a1, a2); return;
}

void sub_1406a3c70(struct s_1406a3c70_0 *a1, struct s_144daa730_0 *a2, struct s_144daa730_0 *a3, float a4, uint64_t a5)
{
    struct s_1406a3c70_32 *v1;
    struct s_1406a3c70_33 *v2;
    uint8_t v3, v4, v24, v31, v35;
    uint64_t v5, v20, v22, v27, v29;
    struct s_1406a3c70_35 *v6;
    uint32_t v7, v8, v13, v17, v23, v30;
    int16_t v9;
    int16_t v10, v11;
    void *v12, *v32, *v34;
    uint128_t v14, v15;
    v256_t v16;
    struct s_1406a3c70_38 *v18;
    struct s_1406a3c70_39 *v19;
    struct s_1406a3c70_41 *v21;
    struct s_1406a3c70_42 *v25;
    struct s_1406a3c70_43 *v26;
    struct s_1406a3c70_47 *v28;
    struct s_140f40d40_0 *v33;
    uint8_t local_1b0[32];
    uint8_t local_190[22];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[64];
    uint8_t local_f8[48];
    uint8_t local_c8[64];

    v1 = (struct s_1406a3c70_32 *)a1->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    sub_1454526b0(((struct s_1454526b0_0 *)(local_1b0)), ((struct s_14002cd70_0 *)(a1)), 0);
    v2 = ((struct s_1406a3c70_33 *)(*(ptr_u *)local_1b0));
    v3 = *(uint8_t *)&local_1b0[8];
    v4 = v3;
    *(uint64_u *)local_190 = 0;
    *(uint8_t *)&local_190[8] = 255;
    *(uint32_u *)&local_190[12] = 0xffffffff;
    *(uint8_t *)&local_190[16] = 0;
    *(uint16_u *)&local_190[20] = 0;
    if (((v3 != 255) | (v2 != NULL)) == 1) {
        *(ptr_u *)&local_1b0[24] = v1;
        do {
            v5 = sub_1401c0010(v2, *(uint16_u *)(*(uint64_u *)(v2->f0x30_64 + 24) + (uint64_t)v4 * 432 + 386));
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)local_1b0));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x10_32;
                v7 = v8 + (v8 == 0);
            }
            v9 = (uint16_t)sub_140193d70(a1, v7 | ((uint64_t)(uint16_t)v5 << 32) | 0xffff000000000000, 1);
            if (v9 == 0xffff) goto continue_b27;
            v10 = *(uint16_u *)(*(uint64_u *)(a1->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v9 * 5) << 4) + 72);
            if (v10 == -1) goto continue_b27;
            v11 = *(uint16_u *)(v1->f0x180_64 + ((uint64_t)(uint32_t)v10 << 1));
            if (v11 == -1) goto continue_b27;
            v12 = (void *)v1->f0x158_64;
            if (v12 == NULL) goto continue_b27;
            v13 = *(int16_u *)(((char *)(v12)) + (uint64_t)(uint32_t)v11 * 24 + 14);
            sub_144daa730(a2, &local_148, v13);
            v14 = local_148;
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) goto continue_b27;
            sub_144daa490(a2, &local_158, v13);
            sub_144daa460(a2, local_138, v13);
            *(uint128_t *)&local_138[32] = v14;
            *(uint128_t *)&local_138[16] = local_158;
            sub_14536c710(((void *)(*(uint64_u *)(a1->f0x1a8_64 + 64))), local_c8, (uint16_t)v10, ((struct s_14032c940_3 *)(local_138)));
            if (a3 == NULL) {
                local_178 = 0;
            } else {
                sub_144daa730(a3, &local_178, v13);
                v15 = local_178;
                if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0) {
                    sub_144daa490(a3, &local_168, v13);
                    sub_144daa460(a3, local_f8, v13);
                    *(uint128_t *)&local_f8[16] = local_168;
                    *(uint128_t *)&local_f8[32] = v15;
                    sub_14536c710(((void *)(*(uint64_u *)(a1->f0x1a8_64 + 64))), local_138, (uint16_t)v10, ((struct s_14032c940_3 *)(local_f8)));
                    goto L_b15;
                }
            }
            v16 = *(v256_u *)local_c8;
            *(v256_u *)&local_138[32] = *(v256_u *)&local_c8[32];
            *(v256_u *)local_138 = v16;
        L_b15:
            v1 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_1b0[24]));
            if (__builtin_expect(!!(*(uint32_u *)(a5 + 8) == 0), 1)) {
                v17 = 0x3f800000;
            } else {
                v18 = ((struct s_1406a3c70_38 *)(*(ptr_u *)local_1b0));
                v19 = (struct s_1406a3c70_39 *)v18->f0x20_64;
                if (v19 == NULL) {
                    v17 = 0x3f800000;
                } else if ((v19->f0x26e_8 & 2) == 0) {
                    v17 = 0x3f800000;
                } else {
                    v20 = sub_1401c0010(v18, *(uint16_u *)(*(uint64_u *)(v18->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1b0[8] * 432 + 386));
                    v21 = ((struct s_140003340_34 *)(*(ptr_u *)local_1b0));
                    if (v21 == NULL) {
                        v22 = 0;
                    } else {
                        v23 = v21->f0x10_32;
                        v22 = v23 + (v23 == 0);
                    }
                    v24 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v19)), ((uint64_t)(uint16_t)v20 << 32) | v22 | 0xffff000000000000);
                    if (v24 == 255) {
                        v17 = 0x3f800000;
                    } else {
                        v17 = *(uint32_u *)(*(uint64_u *)a5 + ((uint64_t)v24 << 2));
                    }
                }
            }
            v25 = ((struct s_1406a3c70_42 *)(*(ptr_u *)local_1b0));
            v26 = (struct s_1406a3c70_43 *)v25->f0x20_64;
            if (__builtin_expect(!!(v26 != NULL && (v26->f0x26e_8 & 2) != 0), 1)) {
                v27 = sub_1401c0010(v25, *(uint16_u *)(*(uint64_u *)(v25->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_1b0[8] * 432 + 386));
                v28 = ((struct s_140003340_34 *)(*(ptr_u *)local_1b0));
                if (v28 == NULL) {
                    v29 = 0;
                } else {
                    v30 = v28->f0x10_32;
                    v29 = v30 + (v30 == 0);
                }
                v31 = (uint8_t)sub_145022f60(((struct class_14667ad00 *)(v26)), ((uint64_t)(uint16_t)v27 << 32) | v29 | 0xffff000000000000);
                if (v31 != 255) {
                    v32 = *(ptr_u *)(((char *)((void *)v26)) + ((uint64_t)v31 << 3) + 1048);
                    if (v32 != NULL) {
                        v33 = ((struct s_140f40d40_0 *)(((char *)(v32)) + 16));
                        goto L_b26;
                    }
                }
            }
            v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_1b0 + 48) + 24);
            if (v34 == NULL) goto continue_b27;
            v33 = ((struct s_140f40d40_0 *)(((char *)(v34)) + (uint64_t)*(uint8_t *)&local_1b0[8] * 432));
        L_b26:
            sub_140f40d40(v33, 4, ((struct s_140118050_0 *)(local_c8)), ((struct s_140118050_0 *)(local_138)), a4, v17, 0);
        continue_b27:
            *(uint8_t *)&local_1b0[8] = *(uint8_t *)&local_1b0[8] + 1;
            sub_145452990(((struct s_1454526b0_0 *)(local_1b0)));
            v2 = ((struct s_1406a3c70_33 *)(*(ptr_u *)local_1b0));
            v35 = *(uint8_t *)&local_1b0[8];
            v4 = v35;
        } while (((v4 != 255) | (v2 != NULL)) != 0);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_190)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_1b0)));
    return;
}

void sub_1406a4160(struct s_1406a4160_0 *a1, struct class_146696f80 *a2, float a3)
{
    struct s_140a80980_0 *v1;
    struct s_1406a4160_32 *v2;
    uint128_t v3, v4, v5, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v33, v34, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77;
    uint32_t v6, v8;
    struct class_146696f80 *v7;
    struct s_1453f8750_0 *v9;
    uint64_t v11, v35, v38, v78;
    void *v32;
    struct class_146696f80 *v37;
    uint8_t local_308[12];
    uint32_t local_2f4;
    uint64_t local_2f0;
    uint8_t local_2e8[48];
    uint8_t local_2a8[12];
    uint8_t local_298[12];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_140a80980_0 *)a1->f0x1e8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    local_2f4 = 0;
    v2 = (struct s_1406a4160_32 *)sub_140a80980(v1, &local_2f4);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (uint128_t)as_u32(a3);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    for (;;) {
        *(uint64_u *)local_308 = 0;
        *(uint32_u *)&local_308[8] = 0xffffffff;
        v6 = v2->f0x130_32;
        if (__builtin_expect(!!(v6 == -1), 0)) {
            a2->vt->vf6(a2, local_308, 0);
            v7 = ((struct class_146696f80 *)(*(ptr_u *)local_308));
            v8 = *(uint32_u *)&local_308[8];
        } else {
            *(ptr_u *)local_308 = a2;
            *(uint32_u *)&local_308[8] = v6;
            v7 = a2;
            v8 = v6;
        }
        sub_1451e9330(v7, v8, ((struct s_14031f560_33 *)(local_2e8)), 0);
        sub_1451e9320(*(uint64_u *)&local_2e8[8], &local_2f0);
        v9 = (struct s_1453f8750_0 *)sub_14036f1a0(((void *)(*(uint64_u *)(a1->f0x1e0_64 + 48))));
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
            v10 = 0;
        } else {
            v11 = v7->vt->vf30(v7, v8);
            v7->vt->vf33(v7, (uint32_t)v11, local_2e8);
            v10 = *(uint128_t *)&local_2e8[16];
        }
        v7->vt->vf17(v7, local_2e8);
        v12 = *(uint128_t *)&local_2e8[16];
        v13 = v_fmul32x4(v10, v_fadd32x4(v_shuffle32x4(v12, v_shuffle32x4(v12, *(uint128_u *)&local_2e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v7->vt->vf17(v7, local_128);
        v14 = *(uint128_t *)&local_128[48];
        v15 = (uint32_t)v13;
        v16 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_128[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_128[16], v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_128, v14)));
        v17 = v_shuffle32x4(v16, v14, 0, 1, 2, 7);
        v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v17));
        v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v14), 0, 1, 2, 7);
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
        sub_14069e2c0(((struct s_14001cf40_32 *)(local_308)), local_298);
        v23 = *(uint32_u *)local_298;
        v24 = *(uint32_u *)&local_298[4];
        v25 = *(uint32_u *)&local_298[8];
        a2->vt->vf17(a2, local_2e8);
        v26 = *(uint128_t *)(((char *)((void *)v2)) + 64);
        v27 = *(uint128_t *)(((char *)((void *)v2)) + 176);
        v28 = *(uint128_t *)(((char *)((void *)v2)) + 192);
        v29 = *(uint128_t *)(((char *)((void *)v2)) + 272);
        v30 = *(uint128_t *)(((char *)((void *)v2)) + 240);
        v31 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_2e8[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_2e8[16], v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_2e8)));
        v32 = ((char *)((void *)v2)) + 160;
        v33 = *(uint128_t *)v32;
        local_188 = *(uint128_t *)(((char *)((void *)v2)) + 128);
        local_178 = v26;
        local_198 = v22;
        local_1a8 = v31;
        local_1b8 = v27;
        local_1c8 = v28;
        local_1d8 = v29;
        local_1e8 = v30;
        local_1f8 = v33;
        sub_144953cd0(local_128, &local_178, &local_188, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1c8)), ((uint64_t)(&local_1d8)), ((uint64_t)(&local_1e8)), ((uint64_t)(&local_1f8)));
        v34 = v_fmul32x4(v4, *(uint128_u *)local_128);
        v35 = local_2f0;
        local_138 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        local_158 = v22;
        local_148 = v34;
        sub_141707f00(v9, v35, &local_158, &local_148, ((uint64_t)(&local_138)));
        if (v8 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
            v36 = u128(0x3f80000000000000, 0x0);
        } else {
            v37 = ((struct class_146696f80 *)(*(ptr_u *)local_308));
            v38 = v37->vt->vf30(v37, *(uint32_u *)&local_308[8]);
            v37->vt->vf33(v37, (uint32_t)v38, local_2e8);
            v36 = *(uint128_t *)local_2e8;
        }
        v7->vt->vf17(v7, local_2e8);
        v39 = *(uint128_t *)local_2e8;
        v40 = *(uint128_t *)&local_2e8[16];
        v41 = *(uint128_t *)&local_2e8[32];
        v42 = *(uint32_u *)local_2e8;
        v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
        v44 = *(uint32_u *)&local_2e8[20];
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = *(uint32_u *)&local_2e8[40];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
        v50 = v_fadd32x4(v49, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
        v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = rsqrtps(v51);
        v53 = v_shuffle32x4(v_shuffle32x4(v40, v41, 4, 5, 2, 3), v39, 2, 0, 5, 4);
        v54 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v41, 0, 5, 2, 3);
        v55 = v_shuffle32x4(v54, v54, 1, 2, 4, 4);
        v56 = v_fadd32x4(v53, v55);
        v57 = v_fsub32x4(v53, v55);
        v58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v59 = v_shuffle32x4(v56, v57, 4, 1, 2, 3);
        v60 = v_shuffle32x4(v56, v57, 0, 5, 2, 3);
        v61 = (uint32_t)v58;
        v62 = (uint32_t)v_fcmp_olt32x4(0, v50);
        v63 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v_shuffle32x4(v57, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v43, v47) & v_fcmp_olt32x4(v45, v47), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v56, v57, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v43, v45), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v60, v60, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v59, v59, 0, 2, 5, 4), v51, 4, 1, 2, 3)))));
        v64 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v65 = v_shuffle32x4(v64, v36, 0, 5, 2, 7);
        v66 = (uint32_t)v63;
        v67 = v_shuffle32x4(v64, v36, 4, 1, 2, 7);
        sub_1412bc1d0(((struct s_14001cf40_32 *)(local_308)), local_2a8);
        v68 = *(uint32_u *)local_2a8;
        v69 = *(uint32_u *)&local_2a8[4];
        v70 = *(uint32_u *)&local_2a8[8];
        a2->vt->vf17(a2, local_2e8);
        v71 = *(uint128_t *)(((char *)((void *)v2)) + 96);
        v72 = *(uint128_t *)(((char *)((void *)v2)) + 208);
        v73 = *(uint128_t *)(((char *)((void *)v2)) + 224);
        v74 = *(uint128_t *)(((char *)((void *)v2)) + 288);
        v75 = *(uint128_t *)(((char *)((void *)v2)) + 256);
        v76 = *(uint128_t *)v32;
        v77 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), *(uint128_u *)&local_2e8[32], v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)&local_2e8[16], v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)local_2e8)));
        local_218 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        local_208 = v71;
        local_238 = v77;
        local_228 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v67, v67, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle64x2(v36, v64, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v65, v65, 3, 2, 5, 4), v_fmul32x4(v36, v_shuffle32x4(v63, v63, 3, 3, 7, 7)))));
        local_248 = v72;
        local_258 = v73;
        local_268 = v74;
        local_278 = v75;
        local_288 = v76;
        sub_144953e90(local_2e8, ((struct s_14007c4d0_32 *)(&local_208)), &local_218, &local_228, ((uint64_t)(&local_238)), ((uint64_t)(&local_248)), ((uint64_t)(&local_258)), ((uint64_t)(&local_268)), ((uint64_t)(&local_278)), ((uint64_t)(&local_288)));
        v78 = local_2f0;
        local_168 = v_fmul32x4(v4, *(uint128_u *)local_2e8);
        sub_1417081a0(v9, v78, &local_168);
        v2 = (struct s_1406a4160_32 *)sub_140a80980(((struct s_1400f9ca0_0 *)(a1->f0x1e8_64)), &local_2f4);
        if (v2 == NULL) break;
    }
    return;
}

int32_t sub_1406a4960(struct s_1420c8000_0 *a1, float a2, struct class_146696f80 *a3, struct s_1406a4960_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1406a4960_32 *v1;
    void *v2, *v7, *v14;
    struct s_1406a4960_34 *v3, *v4;
    struct s_1406a4960_33 *v5, *v9, *v13;
    float v6, v86;
    uint128_t v8, v10, v11, v12, v15, v23, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v89, v90, v91, v92, v96, v97, v98, v99, v103, v104,
        v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v167, v168, v169, v170, v171,
        v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191;
    uint64_t v16, v17, v18, v20, v22, v25, v88, v102, v110, v166;
    struct s_1406a4960_35 *v19;
    uint32_t v21, v60;
    struct s_1420c8000_2 *v30;
    struct class_1466228f0 *v87;
    struct s_1406a4960_38 *v93;
    struct s_1406a4960_39 *v94;
    struct s_1406a4960_40 *v95;
    uint16_t v100, v101;
    uint8_t v165;
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_258[16];
    uint64_t local_248;
    uint8_t local_240[16];
    uint8_t local_228[208];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[12];

    v1 = (struct s_1406a4960_32 *)a9;
    v2 = (void *)a8;
    if (a7 == 0) {
        if ((uint8_t)sub_1420c8000(a1, ((char *)((void *)v1)) + 32, a4, a3) == 0) {
            *(uint128_t *)(v1->f0x0_64 + 32) = 0;
        }
        if ((uint8_t)sub_1420c8220(a1, ((char *)((void *)v1)) + 16, a4, a3) == 0) {
            *(uint128_t *)(v1->f0x0_64 + 80) = 0;
        }
        v3 = (struct s_1406a4960_34 *)a4->f0x8_64;
        sub_1401cfec0(((void *)(a4->f0x0_64)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0xc68a48f6, 0x5330be6c, ((uint64_t)(((char *)((void *)v1)) + 112)));
        v4 = (struct s_1406a4960_34 *)a4->f0x8_64;
        sub_1401cfec0(((void *)(a4->f0x0_64)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0xc68a48f6, 0x5a57ec2c, ((uint64_t)(((char *)((void *)v1)) + 128)));
    } else {
        *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)(v2)) + 32);
        *(uint128_t *)&v1->f0x10_32 = *(uint128_t *)v2;
        *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)(v2)) + 64);
        *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)(v2)) + 80);
    }
    v5 = (struct s_1406a4960_33 *)v1->f0x0_64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 32))) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v5)) + 80))) & 7) == 0) {
            v6 = v5->f0x60_f32;
            if (__builtin_expect(!!(v6 == 0.0f), 0)) {
                return 0;
            }
        }
    }
    v7 = (void *)a5;
    local_248 = (uint64_t)&v1->f0x10_32;
    VCALL(v7, 18)(v7, &local_108, 1);
    v8 = local_108;
    v9 = (struct s_1406a4960_33 *)v1->f0x0_64;
    v10 = rsqrtps(v8);
    v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v8);
    v12 = v_fmul32x4(v11, *(uint128_u *)v9);
    *(uint128_t *)local_228 = *(uint128_t *)(((char *)((void *)v9)) + 16);
    *(uint128_t *)local_158 = v12;
    sub_1406a0da0(local_158, local_228, ((char *)((void *)v1)) + 144, ((char *)((void *)v1)) + 160);
    v13 = (struct s_1406a4960_33 *)v1->f0x0_64;
    v14 = ((char *)((void *)v1)) + 192;
    v15 = v_fmul32x4(v11, *(uint128_u *)(((char *)((void *)v13)) + 48));
    *(uint128_t *)local_228 = *(uint128_t *)(((char *)((void *)v13)) + 64);
    *(uint128_t *)local_158 = v15;
    sub_1406a0da0(local_158, local_228, ((char *)((void *)v1)) + 176, v14);
    VCALL(v7, 6)(v7, local_f8, 0, v14);
    v16 = sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_f8)), *(uint32_u *)&local_f8[8], ((struct s_14031f560_33 *)(local_240)), 0);
    v17 = *(uint64_u *)local_240;
    local_25c = (v16 & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
    if (v17 == 0) {
        return local_25c;
    }
    sub_1451e9320(*(uint64_u *)&local_240[8], local_228);
    v1->f0x110_64 = *(uint64_u *)local_228;
    v18 = sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
    if (v1->f0x120_32 == 0) {
        v19 = (struct s_1406a4960_35 *)a3->f0x3b30_64;
        *(uint64_u *)local_258 = v18;
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(v19->f0x8_64))) + 123) != 1) {
            v20 = 0xffff00000000;
            v21 = 0;
            v22 = 0xffff000000000000;
        } else {
            v23 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 48);
            if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64))) == 0), 0)) {
                v24 = 0;
            } else {
                v25 = a3->vt->vf30(a3, 0);
                a3->vt->vf33(a3, (uint32_t)v25, local_228);
                v24 = *(uint128_t *)&local_228[16];
            }
            a3->vt->vf17(a3, local_228);
            v26 = *(uint128_t *)&local_228[16];
            v27 = v_fmul32x4(v24, v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v26, *(uint128_u *)&local_228[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            a3->vt->vf17(a3, local_158, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v28 = (uint32_t)v27;
            v29 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)local_158, *(uint128_u *)&local_158[48])));
            if (__builtin_expect(!!(!(1.2f > as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2)))), 1)) {
                v20 = 0xffff00000000;
                v21 = 0;
                v22 = 0xffff000000000000;
            } else {
                v20 = *(uint64_u *)(*(uint64_u *)local_258 + 112);
                v21 = v20;
                v22 = v20 & 0xffff000000000000;
            }
        }
    } else {
        v20 = v1->f0x120_64;
        v21 = v20;
        v22 = v20 & 0xffff000000000000;
    }
    v30 = (struct s_1420c8000_2 *)a6;
    v1->f0x118_64 = v21 | (v20 & 0xffff00000000) | v22;
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_240)), *(uint64_u *)&local_240[8], ((struct s_14029a420_1 *)(local_228)));
    v31 = *(uint128_t *)local_228;
    v32 = *(uint128_t *)&local_228[16];
    v33 = *(uint128_t *)&local_228[32];
    v34 = *(uint128_t *)&local_228[48];
    v35 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 6), v_shuffle32x4(v35, v35, 1, 2, 4, 5));
    v37 = v_fadd32x4(v36, v_shuffle32x4(v35, v35, 0, 1, 6, 4));
    v38 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v35, v36), v37, 0, 1, 2, 7));
    v39 = (uint32_t)v_fcmp_olt32x4(0, v37);
    v40 = rsqrtps(v38);
    v41 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 2, 0, 5, 4);
    v42 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v33, 0, 5, 2, 3);
    v43 = v_shuffle32x4(v42, v42, 1, 2, 4, 4);
    v44 = v_fadd32x4(v41, v43);
    v45 = v_fsub32x4(v41, v43);
    v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v47 = *(uint32_u *)&local_228[40];
    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
    v49 = v_shuffle32x4(v44, v45, 4, 1, 2, 3);
    v50 = v_shuffle32x4(v44, v45, 0, 5, 2, 3);
    v51 = (uint32_t)v46;
    v52 = *(uint32_u *)local_228;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = *(uint32_u *)&local_228[20];
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_fcmp_olt32x4(v55, v48) & v_fcmp_olt32x4(v53, v48);
    v57 = v_select32x4(v56, v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v44, v45, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v50, v50, 1, 2), v38, 0, 5, 2, 3), v_shuffle32x4(v46, v46, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v38, 4, 1, 2, 3))));
    v58 = v_select32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v_shuffle32x4(v45, v38, 0, 1, 2, 7)), v57);
    VCALL(v7, 17)(v7, local_228, v57, v56);
    v59 = *(uint128_u *)&local_228[16];
    v60 = v1->f0x118_32;
    v61 = v58 ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_shuffle64x2(v58, v61, 1, 2);
    *(uint128_t *)&local_228[176] = v62;
    v63 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34);
    v64 = *(uint128_t *)&v1->f0x10_32;
    v65 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    *(uint128_t *)&local_228[192] = v66;
    v67 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v68 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
    v69 = v_fmuladd32x4(v68, v66, v_fmul32x4(v65, v67));
    v70 = v_fadd32x4(v69, v69);
    v71 = v1->f0x1c_32;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v1->f0x18_32;
    v74 = v_fmuladd32x4(v72, v70, v_fadd32x4(v63, *(uint128_u *)(((char *)((void *)v1)) + 32)));
    v75 = v1->f0x10_32;
    v76 = v_shuffle32x4(v61, v58, 0, 5, 2, 7);
    v77 = v_shuffle32x4(v76, v76, 3, 2, 5, 4);
    v78 = v_shuffle32x4(v61, v58, 4, 1, 2, 7);
    v79 = v_shuffle32x4(v78, v78, 1, 0, 7, 6);
    *(uint128_t *)&local_228[144] = v77;
    *(uint128_t *)&local_228[160] = v79;
    v80 = v1->f0x14_32;
    *(uint128_t *)local_258 = v_fadd32x4(v74, v_fmuladd32x4(v68, v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v67)));
    v81 = v_fmuladd32x4(v79, v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmuladd32x4(v62, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v58, v72))));
    if (__builtin_expect(!!(v60 == 0), 0)) {
        v82 = *(uint128_t *)local_258;
        *(uint128_t *)(((char *)((void *)v1)) + 80) = v81;
        v83 = u128(0xbf000000bf000000, 0xbf000000bf000000);
        v84 = 0;
        v85 = u128(0x8000000080000000, 0x8000000080000000);
        v86 = a2;
    } else {
        v87 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        *(uint128_t *)&local_228[128] = v65;
        v88 = v87->f0x28_64 + ((uint32_t)(uint16_t)v60 << 4);
        if (*(uint16_u *)(v88 + 8) != (uint16_t)(v60 >> 16)) {
            v89 = 0;
            v90 = 0x3f800000;
            v91 = 0x3f80000000000000;
            v92 = u128(0x3f800000, 0x0);
            v85 = u128(0x8000000080000000, 0x8000000080000000);
            v86 = a2;
        } else {
            v93 = ((struct s_1406a4960_38 *)(*(ptr_u *)v88));
            if (v93 == NULL) {
                v89 = 0;
                v90 = 0x3f800000;
                v91 = 0x3f80000000000000;
                v92 = u128(0x3f800000, 0x0);
                v85 = u128(0x8000000080000000, 0x8000000080000000);
                v86 = a2;
            } else {
                v94 = (struct s_1406a4960_39 *)v93->f0x8_64;
                local_260 = as_u32(a2);
                v95 = (struct s_1406a4960_40 *)v94->f0x20_64;
                if (__builtin_expect(!!(v95 == NULL), 0)) {
                    v96 = 0;
                    v97 = 0x3f800000;
                    v98 = 0x3f80000000000000;
                    v99 = u128(0x3f800000, 0x0);
                } else if (v95->f0x10_8 != 6) {
                    v96 = 0;
                    v97 = 0x3f800000;
                    v98 = 0x3f80000000000000;
                    v99 = u128(0x3f800000, 0x0);
                } else {
                    v100 = v1->f0x11c_16;
                    if (__builtin_expect(!!(v100 == 0xfffe), 0)) {
                        v96 = 0;
                        v97 = 0x3f800000;
                        v98 = 0x3f80000000000000;
                        v99 = u128(0x3f800000, 0x0);
                    } else {
                        v101 = (uint16_t)sub_1403dc2f0(v93, v100);
                        if (__builtin_expect(!!(v101 == 0xffff), 0)) {
                            v96 = 0;
                            v97 = 0x3f800000;
                            v98 = 0x3f80000000000000;
                            v99 = u128(0x3f800000, 0x0);
                        } else if (v101 >= v95->f0x9a_16) {
                            v96 = 0;
                            v97 = 0x3f800000;
                            v98 = 0x3f80000000000000;
                            v99 = u128(0x3f800000, 0x0);
                        } else {
                            v102 = v95->f0x78_64 + ((uint32_t)v101 << 6);
                            v96 = *(uint128_t *)(v102 + 48);
                            v97 = *(uint128_t *)v102;
                            v98 = *(uint128_t *)(v102 + 16);
                            v99 = *(uint128_t *)(v102 + 32);
                        }
                    }
                }
                *(uint128_t *)&local_228[96] = v96;
                v103 = *(uint128_t *)(((char *)((void *)v93)) + 128);
                v104 = *(uint128_t *)(((char *)((void *)v93)) + 80);
                *(uint64_u *)&local_228[112] = 0x8000000080000000;
                *(uint64_u *)&local_228[120] = 0x8000000080000000;
                v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v106 = v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v103);
                v107 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v108 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v107, v107);
                v109 = v_fround_rtz32x4(v_fmul32x4(v106, v108));
                v110 = v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
                v111 = ((uint128_t)v110 << 64) | v110;
                *(uint128_t *)&local_228[80] = v111;
                *(uint128_t *)&local_228[64] = v_shuffle32x4(v_shuffle32x4(v106, v_fmuladd32x4(v_fneg32x4(v109), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v111, 0, 1, 2, 4);
                v112 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                v115 = rsqrtps(v114);
                v116 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v93)) + 96), 4, 5, 6, 3);
                v117 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
                v118 = rcpps(v117);
                v119 = *(uint128_t *)&local_228[64];
                v120 = v_select32x4(v_fcmp_oeq32x4(v117, v117 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118));
                v121 = v_fmul32x4(v97, v120);
                v122 = v_fmul32x4(v98, v120);
                v123 = v_fmul32x4(v99, v120);
                v124 = *(uint128_t *)&local_228[96];
                v125 = (uint32_t)v121;
                v126 = (uint32_t)v122;
                v127 = (uint32_t)v123;
                v128 = (uint32_t)v124;
                v129 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v93)) + 112), 4, 5, 6, 3);
                v130 = v_fmuladd32x4(v129, v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmuladd32x4(v104, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v119)));
                v131 = v_shuffle32x4(v130, (uint128_t)*(uint32_u *)&local_228[80], 0, 1, 2, 4);
                v132 = v_fround_rtz32x4(v_fmul32x4(v131, v108));
                v133 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v132));
                v89 = v_shuffle32x4(v_shuffle32x4(v130, v_fmuladd32x4(v_fneg32x4(v132), u128(0x4200000042000000, 0x4200000042000000), v131), 4, 5, 2, 3), v_add16x8(v119, v_shuffle32x4(v133, v133, 0, 0, 0, 0)), 0, 1, 2, 7);
                v90 = v_fmuladd32x4(v129, v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v104)));
                v91 = v_shuffle32x4(v_fmuladd32x4(v129, v_shuffle32x4(v122, v122, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v122, v122, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v104))), 0, 0, 1, 2, 7);
                v92 = v_shuffle32x4(v_fmuladd32x4(v129, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v116, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), v104))), 0, 0, 1, 2, 7);
                v85 = *(uint128_t *)&local_228[112];
                v86 = as_f32(local_260);
            }
        }
        v134 = v_shuffle32x4(v_shuffle32x4(v90, v91, 4, 5, 2, 3), v92, 0, 5, 2, 3);
        v135 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v89, v89, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v136 = v_shuffle32x4(v134, v134, 1, 2, 4, 4);
        v83 = v_fmuladd32x4(v_shuffle64x2(v135, v135, 1, 3), 0x4200000042000000, v89);
        v137 = v_shuffle32x4(v92, v_shuffle32x4(v90, v91, 0, 5, 2, 3), 4, 5, 2, 3);
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 2, 0, 5, 6), v_shuffle32x4(v137, v137, 1, 2, 4, 5));
        v139 = v_fadd32x4(v138, v_shuffle32x4(v137, v137, 0, 1, 6, 4));
        v140 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v137, v138), v139, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v141 = rsqrtps(v140);
        v142 = v_shuffle32x4(v91, v91, 1, 1, 5, 5);
        v143 = v_shuffle32x4(v92, v92, 2, 2, 6, 6);
        v144 = v_shuffle32x4(v_shuffle32x4(v91, v92, 4, 5, 2, 3), v90, 2, 0, 5, 4);
        v145 = (uint32_t)v90;
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = v_fadd32x4(v136, v144);
        v148 = v_fsub32x4(v144, v136);
        v149 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141));
        v150 = v_shuffle32x4(v147, v148, 4, 1, 2, 3);
        v151 = v_shuffle32x4(v147, v148, 0, 5, 2, 3);
        v152 = (uint32_t)v149;
        v153 = (uint32_t)v_fcmp_olt32x4(0, v139);
        v84 = v_select32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v149, v149, 3, 3, 7, 7), v_shuffle32x4(v148, v140, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v146, v143) & v_fcmp_olt32x4(v142, v143), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v147, v148, 1, 0, 6, 6), v140, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v146, v142), v_fmul32x4(v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v151, v151, 1, 2), v140, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v150, v150, 0, 2, 5, 4), v140, 4, 1, 2, 3), v_shuffle32x4(v152, v152, 0, 0, 0, 0)))));
        v154 = (uint32_t)v84;
        v155 = v_shuffle32x4(v84 ^ v85, v84, 0, 1, 2, 7);
        v156 = v_shuffle32x4(v155, v155, 1, 2, 4, 7);
        v157 = v_fsub32x4(*(uint128_t *)local_258, v83);
        v158 = v_fneg32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7));
        v159 = v_fmuladd32x4(v158, v_shuffle32x4(v157, v157, 1, 2, 4, 7), v_fmul32x4(v156, v_shuffle32x4(v157, v157, 2, 0, 5, 7)));
        v160 = v_fadd32x4(v159, v159);
        v161 = v_shuffle32x4(v84, v84, 3, 3, 7, 7);
        v162 = v81 ^ v85;
        v163 = v_shuffle32x4(v162, v81, 0, 5, 2, 7);
        v164 = v_shuffle32x4(v162, v81, 4, 1, 2, 7);
        v65 = *(uint128_t *)&local_228[128];
        *(uint128_t *)(((char *)((void *)v1)) + 80) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6)), v_shuffle32x4(v164, v164, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_shuffle64x2(v81, v162, 1, 2), v_fmuladd32x4(v_shuffle32x4(v154, v154, 0, 0, 0, 0), v_shuffle32x4(v163, v163, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v81, v161))))));
        v82 = v_fadd32x4(v_fmuladd32x4(v161, v160, v157), v_fmuladd32x4(v158, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), v156)));
    }
    *(uint128_t *)(((char *)((void *)v1)) + 96) = v82;
    if (v30 == NULL) {
        return local_25c;
    }
    v165 = a7;
    *(v256_u *)local_228 = *(v256_u *)local_248;
    if (v165 == 0) {
        sub_1420c8000(a1, &local_228[16], v30, a3);
        sub_1420c8220(a1, local_228, v30, a3);
        v166 = (uint64_t)local_228;
        v167 = *(uint128_t *)&local_228[16];
    } else {
        v166 = (uint64_t)v2 + 16;
        v167 = *(uint128_t *)(((char *)(v2)) + 48);
    }
    v168 = *(uint128_t *)v166;
    v169 = *(uint32_u *)(v166 + 12);
    v170 = v_shuffle32x4(v169, v169, 0, 0, 0, 0);
    v171 = *(uint32_u *)v166;
    v172 = *(uint32_u *)(v166 + 4);
    v173 = *(uint32_u *)(v166 + 8);
    v174 = v_shuffle32x4(v168, v168, 1, 2, 4, 7);
    v175 = v_fneg32x4(v_shuffle32x4(v168, v168, 2, 0, 5, 7));
    v176 = v_fmuladd32x4(v175, *(uint128_t *)&local_228[192], v_fmul32x4(v65, v174));
    v177 = v_fadd32x4(v176, v176);
    v178 = v_fadd32x4(v_fmuladd32x4(v170, v177, v_fadd32x4(v63, v167)), v_fmuladd32x4(v175, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v174)));
    v179 = v_fmuladd32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), *(uint128_u *)&local_228[160], v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), *(uint128_u *)&local_228[176], v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), *(uint128_u *)&local_228[144], v_fmul32x4(v58, v170))));
    *(uint128_t *)local_158 = v179;
    *(uint128_t *)&local_158[16] = v178;
    if (v1->f0x118_32 != 0) {
        v180 = v_fsub32x4(v178, v83);
        v181 = v85 ^ v179;
        v182 = v_shuffle32x4(v84 ^ v85, v84, 0, 1, 2, 7);
        v183 = v_shuffle32x4(v181, v179, 0, 5, 2, 7);
        v184 = v_shuffle32x4(v182, v182, 1, 2, 4, 7);
        v185 = v_fneg32x4(v_shuffle32x4(v182, v182, 2, 0, 5, 7));
        v186 = v_fmuladd32x4(v185, v_shuffle32x4(v180, v180, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v180, v180, 2, 0, 5, 7), v184));
        v187 = v_fadd32x4(v186, v186);
        v188 = v_shuffle32x4(v84, v84, 3, 3, 7, 7);
        v189 = (uint32_t)v84;
        v190 = v_shuffle32x4(v181, v179, 4, 1, 2, 7);
        *(uint128_t *)local_158 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6)), v_shuffle32x4(v190, v190, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_shuffle64x2(v179, v181, 1, 2), v_fmuladd32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v_shuffle32x4(v183, v183, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v179, v188))))));
        *(uint128_t *)&local_158[16] = v_fadd32x4(v_fmuladd32x4(v188, v187, v180), v_fmuladd32x4(v185, v_shuffle32x4(v187, v187, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v187, v187, 2, 0, 5, 7), v184)));
    }
    v191 = (uint128_t)as_u32(1.0f / v86);
    local_118 = v_shuffle32x4(v191, v191, 0, 0, 0, 0);
    sub_1406a1000(((char *)((void *)v1)) + 80, local_158, &local_118, ((char *)((void *)v1)) + 208, ((uint64_t)(((char *)((void *)v1)) + 224)));
    return local_25c;
}

void class_1462feb60::sub_1406a5750(void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint128_t v1, v4, v5, v9, v10;
    uint64_t v2, v8;
    void *v3, *v6;
    uint32_t v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[48];

    v1 = *(uint128_t *)(((char *)(a4)) + 32);
    v2 = a7;
    v3 = (void *)a5;
    if (a6 != 0) {
        local_c8 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v3)) + 32));
    } else {
        v5 = *(uint128_t *)(((char *)(v3)) + 32);
        v6 = (void *)this->f0x8_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0;
        } else {
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 51))(v6, this->f0x10_8)   == 4;
        }
        v8 = v7 << 4;
        local_c8 = v_fadd32x4(v1, *(uint128_u *)(((char *)(a4)) + v8));
        v4 = v_fadd32x4(v5, *(uint128_u *)(((char *)(v3)) + v8));
    }
    local_b8 = v4;
    v9 = *(uint128_u *)a3 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(ptr_u *)local_88 = &local_c8;
    *(ptr_u *)&local_88[8] = &local_b8;
    *(ptr_u *)local_a8 = local_88;
    *(ptr_u *)&local_88[16] = a2;
    *(uint64_u *)&local_88[24] = v2;
    v10 = v_fmul32x4(v9, *(uint128_u *)&g_146dd5290);
    *(ptr_u *)&local_a8[8] = (void *)sub_14435d990;
    *(ptr_u *)&local_a8[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    *(uint128_t *)&local_88[32] = v10;
    sub_141b4c5f0(((struct class_14669edf0 *)(this)), ((uint64_t)(local_a8)));
    return;
}

void sub_1406a58a0(struct s_1406a58a0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1406a58a0_32 *v1;
    uint64_t v2, v15, v18, v21, v26, v35;
    int64_t v3;
    uint32_t v4, v11, v12, v14, v17, v20, v22, v24, v37;
    void *v5, *v6, *v7, *v16, *v19, *v29, *v30, *v34, *v36;
    uint8_t v8;
    struct class_146696f80 *v9, *v10;
    struct s_142131250_1 *v13;
    struct s_144e030b0_0 *v23;
    uint128_t v25, v27, v28, v31, v32, v33;
    uint8_t local_1f8[16];
    uint8_t local_1e8[32];
    uint8_t local_1c8[64];
    uint8_t local_188[16];
    uint128_t local_178;
    uint8_t local_160[16];
    uint8_t local_150[12];
    uint8_t local_140[17];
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

    v1 = (struct s_1406a58a0_32 *)a1->f0x8_64;
    if ((int32_t)v1->f0x48_32 < 1) {
        return;
    }
    v2 = a1->f0x20_64;
    *(ptr_u *)&local_1e8[16] = a2;
    *(ptr_u *)&local_1e8[24] = a1;
    *(uint64_u *)&local_1c8[56] = v2;
    *(ptr_u *)&local_1c8[48] = ((char *)((void *)a1)) + 64;
    *(ptr_u *)&local_1c8[40] = ((char *)((void *)a1)) + 48;
    v3 = 0;
    v4 = a3;
    do {
        v5 = (void *)a1->f0x10_64;
        *(uint64_u *)&local_1c8[24] = v3;
        v6 = ((char *)((void *)v1)) + (uint64_t)*(uint32_u *)(((char *)(v5)) + (v3 << 2)) * 12;
        v7 = ((char *)(v6)) + 4;
        VCALL(a2, 9)(a2, local_1c8, *(uint8_t *)v7);
        v8 = *(uint8_t *)v7;
        v9 = (struct class_146696f80 *)a1->f0x0_64;
        *(ptr_u *)local_140 = (void *)&g_1462feb60;
        v10 = v8 != 255 ? v9 : NULL;
        *(ptr_u *)&local_140[8] = v10;
        *(uint8_t *)&local_140[16] = v8;
        v11 = *(uint32_u *)(((char *)(v6)) + 8);
        if (v11 != 26) {
            sub_1406a0dc0(v9, ((struct s_14001cf40_32 *)(local_1f8)), v11);
            v12 = *(uint64_u *)&local_1f8[8];
            v13 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_1f8));
            sub_1406a0dc0(((struct class_146696f80 *)(*(uint64_u *)&local_1e8[16])), ((struct s_14001cf40_32 *)(local_1f8)), v11);
            v14 = v12;
            v15 = (uint64_t)local_1f8;
        } else {
            sub_14505efe0(((struct class_14669edf0 *)(local_140)), ((struct s_144dfbe50_1 *)(local_150)), (uint32_t)(v10->vt->vf50(v10, v8)   - 1));
            sub_14505ef20(((struct s_14001cf40_32 *)(local_150)), ((struct s_14001cf40_32 *)(local_1f8)));
            v16 = *(ptr_u *)&local_1c8[8];
            v17 = *(uint64_u *)&local_1f8[8];
            v13 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_1f8));
            sub_14505efe0(((struct class_14669edf0 *)(local_1c8)), ((struct s_144dfbe50_1 *)(local_150)), (uint32_t)(VCALL(v16, 50)(v16, *(uint8_t *)&local_1c8[16])   - 1));
            sub_14505ef20(((struct s_14001cf40_32 *)(local_150)), ((struct s_14001cf40_32 *)(local_1f8)));
            v14 = v17;
            v15 = (uint64_t)local_1f8;
        }
        v18 = *(uint64_u *)&local_1f8[8];
        *(uint64_u *)local_160 = *(uint64_u *)local_1f8;
        *(uint64_u *)&local_160[8] = v18;
        sub_142131250(((void *)(v15)), v13, v14, ((struct s_142131250_3 *)(local_160)));
        v19 = *(ptr_u *)&local_1c8[8];
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 50))(v19, *(uint8_t *)&local_1c8[16])   == 0) goto continue_b14;
        *(ptr_u *)&local_1c8[32] = v6;
        v20 = 0;
        for (;;) {
            v21 = v20;
            sub_14505efe0(((struct class_14669edf0 *)(local_1c8)), ((struct s_144dfbe50_1 *)(local_150)), v21);
            if ((uint8_t)sub_14540f1b0(((struct s_14540f1b0_0 *)(local_150))) == 0) goto continue_b13;
            sub_14505efe0(((struct class_14669edf0 *)(local_140)), ((struct s_144dfbe50_1 *)(local_1e8)), v21);
            v22 = *(uint32_u *)&local_1e8[8];
            v23 = ((struct class_146696f80 *)(*(ptr_u *)local_150));
            v24 = *(uint32_u *)&local_150[8];
            *(uint64_u *)local_188 = *(uint64_u *)local_1e8;
            *(ptr_u *)local_1e8 = v23;
            *(uint32_u *)&local_188[8] = v22;
            *(uint32_u *)&local_1e8[8] = v24;
            if ((uint32_t)sub_142131210(((struct s_14001cf40_32 *)(local_188))) == 1) {
                v25 = u128(0x3f860a923f860a92, 0x3f860a923f860a92);
            } else {
                v25 = u128(0x3f860a92, 0x0);
            }
            v26 = sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1e8)));
            v27 = *(uint128_u *)local_1e8;
            v28 = *(uint128_u *)local_188;
            v29 = *(ptr_u *)&local_1c8[48];
            local_178 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)&local_1c8[56] + 448) + ((uint64_t)(uint32_t)(int16_t)v26 << 4));
            v30 = *(ptr_u *)&local_1c8[40];
            local_a8 = *(uint128_t *)v29;
            v31 = *(uint128_t *)v30;
            local_c8 = v25;
            local_b8 = v31;
            local_d8 = v25 | u128(0x8000000080000000, 0x8000000080000000);
            v32 = *(uint32_u *)v6;
            local_f8 = v27;
            v33 = *(uint128_t *)local_1f8;
            local_108 = v28;
            local_e8 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            local_118 = v33;
            sub_1417599a0(&local_98, ((struct s_14007c4d0_32 *)(&local_118)), ((struct s_14001cf40_32 *)(&local_108)), ((struct s_1417599a0_3 *)(&local_f8)), ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_178)));
            if ((uint8_t)v4 != 0) {
                v34 = *(ptr_u *)(*(uint64_u *)&local_1e8[24] + 24);
                v35 = sub_1451e8ce0(((struct s_14001cf40_32 *)(local_1e8)));
                *(uint128_t *)(((char *)(v34)) + ((int64_t)(int16_t)v35 << 4)) = local_178;
                v6 = *(ptr_u *)&local_1c8[32];
                v4 = v4;
            }
            local_128 = local_98;
            sub_144e030b0(v23, v24, &local_128);
        continue_b13:
            v36 = *(ptr_u *)&local_1c8[8];
            v37 = v20 + 1;
            if (__builtin_expect(!!(v37 < ((uint32_t (*)(FD_ANYARGS))VCALL(v36, 50))(v36, *(uint8_t *)&local_1c8[16])), 0)) {
                v20 = v37;
            } else {
                break;
            }
        }
    continue_b14:
        a1 = ((struct s_1406a58a0_0 *)(*(ptr_u *)&local_1e8[24]));
        v1 = (struct s_1406a58a0_32 *)a1->f0x8_64;
        v3 = *(uint64_u *)&local_1c8[24] + 1;
        a2 = *(ptr_u *)&local_1e8[16];
    } while (v3 < (int32_t)v1->f0x48_32);
    return;
}

void sub_1406a5d40(void *a1, void *a2, uint64_t a3, struct s_1406a5d40_3 *a4)
{
    uint64_t v1, v4, v5, v7, v8, v9, v12, v38, v45, v56, v75, v100, v113, v116, v117, v118, v130, v132,
        v146, v159, v171, v190, v202, v215, v231, v245, v270, v284, v296, v309, v321, v335, v347, v361,
        v373, v398, v399, v413;
    void *v2, *v11, *v13, *v23, *v26, *v44, *v46, *v57, *v60, *v70, *v71, *v73, *v88, *v98, *v101, *v112,
        *v114, *v133, *v134, *v145, *v160, *v173, *v174, *v175, *v187, *v189, *v201, *v203, *v217, *v218,
        *v230, *v232, *v246, *v259, *v271, *v281, *v282, *v294, *v306, *v307, *v319, *v331, *v332, *v333,
        *v345, *v358, *v359, *v371, *v383, *v388, *v393, *v394, *v396, *v409, *v410, *v412, *v423;
    int64_t v3, v25, v37, v39, v40, v41, v42, v59, v72;
    uint32_t v6, v17, v20, v21, v22, v30, v33, v34, v35, v36, v50, v53, v54, v55, v64, v67, v68, v69,
        v79, v82, v83, v84, v85, v86, v92, v95, v96, v97, v99, v106, v109, v110, v111, v122, v125, v126,
        v127, v128, v129, v138, v141, v142, v143, v144, v151, v154, v155, v156, v157, v164, v167, v168,
        v169, v170, v172, v180, v183, v184, v185, v186, v194, v197, v198, v199, v200, v208, v211, v212,
        v213, v214, v216, v223, v226, v227, v228, v229, v237, v240, v241, v242, v243, v250, v253, v254,
        v255, v256, v257, v263, v266, v267, v268, v269, v276, v279, v280, v288, v291, v292, v293, v300,
        v303, v304, v305, v313, v316, v317, v318, v325, v328, v329, v330, v339, v342, v343, v344, v351,
        v354, v355, v356, v357, v365, v368, v369, v370, v377, v380, v381, v382, v384, v385, v386, v387,
        v389, v390, v391, v392, v395, v403, v406, v407, v408, v417, v420, v421, v422;
    struct class_146696f80 *v10, *v24, *v43, *v58, *v74, *v87, *v102, *v115, *v131, *v147, *v158, *v176,
        *v188, *v204, *v219, *v233, *v244, *v258, *v272, *v283, *v295, *v308, *v320, *v334, *v346, *v360,
        *v372, *v397, *v411;
    uint8_t v14, v16, v18, v19, v27, v29, v31, v32, v47, v49, v51, v52, v61, v63, v65, v66, v76, v78,
        v80, v81, v89, v91, v93, v94, v103, v105, v107, v108, v119, v121, v123, v124, v135, v137, v139,
        v140, v148, v150, v152, v153, v161, v163, v165, v166, v177, v179, v181, v182, v191, v193, v195,
        v196, v205, v207, v209, v210, v220, v222, v224, v225, v234, v236, v238, v239, v247, v249, v251,
        v252, v260, v262, v264, v265, v273, v275, v277, v278, v285, v287, v289, v290, v297, v299, v301,
        v302, v310, v312, v314, v315, v322, v324, v326, v327, v336, v338, v340, v341, v348, v350, v352,
        v353, v362, v364, v366, v367, v374, v376, v378, v379, v400, v402, v404, v405, v414, v416, v418,
        v419;
    bool v15, v28, v48, v62, v77, v90, v104, v120, v136, v149, v162, v178, v192, v206, v221, v235, v248,
        v261, v274, v286, v298, v311, v323, v337, v349, v363, v375, v401, v415;
    uint64_t local_78;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    v7 = v3 - 1;
                    if (v3 > (int64_t)v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = (struct class_146696f80 *)a4->f0x0_64;
                            v11 = ((char *)(a1)) + (v9 << 3);
                            v12 = *(uint32_u *)(((char *)(v11)) + 4);
                            v13 = (void *)a4->f0x8_64;
                            v14 = *(uint8_t *)(((char *)(v13)) + (uint64_t)*(uint32_u *)(((char *)(v11)) + 8) * 12 + 4);
                            v15 = v14 == 255;
                            v16 = (v10 == NULL) | v15;
                            if (v16 == 0) {
                                v17 = ((uint32_t (*)(FD_ANYARGS))v10->vt->vf51)(v10, v14, v15, v16);
                                v13 = (void *)a4->f0x8_64;
                                v10 = (struct class_146696f80 *)a4->f0x0_64;
                            } else {
                                v17 = 26;
                            }
                            v18 = *(uint8_t *)(((char *)(v13)) + v12 * 12 + 4);
                            v19 = (v10 == NULL) | (v18 == 255);
                            if (v19 != 0) {
                                v20 = 26;
                            } else {
                                v20 = ((uint32_t (*)(FD_ANYARGS))v10->vt->vf51)(v10, v18, v19);
                            }
                            if (v17 > 15) {
                                v21 = 3;
                            } else {
                                v21 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v17 << 2));
                            }
                            if (v20 > 15) {
                                v22 = 3;
                            } else {
                                v22 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v20 << 2));
                            }
                            if (v21 > v22) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!((int64_t)v8 >= v3), 1)) {
                        do {
                            v23 = (void *)a4->f0x8_64;
                            v24 = (struct class_146696f80 *)a4->f0x0_64;
                            v25 = (int64_t)(v8 - 1) >> 1;
                            v26 = ((char *)(a1)) + (v25 << 2);
                            v27 = *(uint8_t *)(((char *)(v23)) + (uint64_t)*(uint32_u *)v26 * 12 + 4);
                            v28 = v27 == 255;
                            v29 = (v24 == NULL) | v28;
                            if (v29 == 0) {
                                v30 = ((uint32_t (*)(FD_ANYARGS))v24->vt->vf51)(v24, v27, v28, v29);
                                v23 = (void *)a4->f0x8_64;
                                v24 = (struct class_146696f80 *)a4->f0x0_64;
                            } else {
                                v30 = 26;
                            }
                            v31 = *(uint8_t *)(((char *)(v23)) + (uint64_t)v6 * 12 + 4);
                            v32 = (v24 == NULL) | (v31 == 255);
                            if (v32 != 0) {
                                v33 = 26;
                            } else {
                                v33 = ((uint32_t (*)(FD_ANYARGS))v24->vt->vf51)(v24, v31, v32);
                            }
                            if (v30 > 15) {
                                v34 = 3;
                            } else {
                                v34 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v30 << 2));
                            }
                            if (v33 > 15) {
                                v35 = 3;
                            } else {
                                v35 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v33 << 2));
                            }
                            if (v34 <= v35) goto L_b338;
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)v26;
                            v8 = v25;
                        } while ((int64_t)v8 >= v3);
                        goto continue_b339;
                    }
                L_b338:
                    v25 = v8;
                continue_b339:
                    *(uint32_u *)(((char *)(a1)) + (v25 << 2)) = v6;
                    if (__builtin_expect(!!(v3 > 1), 1)) {
                        v3 = v7;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v36 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v37 = (uint64_t)a2 - (uint64_t)a1;
                    v38 = v37 >> 2;
                    v39 = v38 - 1;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = (struct class_146696f80 *)a4->f0x0_64;
                            v44 = ((char *)(a1)) + (v42 << 3);
                            v45 = *(uint32_u *)(((char *)(v44)) + 4);
                            v46 = (void *)a4->f0x8_64;
                            v47 = *(uint8_t *)(((char *)(v46)) + (uint64_t)*(uint32_u *)(((char *)(v44)) + 8) * 12 + 4);
                            v48 = v47 == 255;
                            v49 = (v43 == NULL) | v48;
                            if (v49 == 0) {
                                v50 = ((uint32_t (*)(FD_ANYARGS))v43->vt->vf51)(v43, v47, v48, v49);
                                v46 = (void *)a4->f0x8_64;
                                v43 = (struct class_146696f80 *)a4->f0x0_64;
                            } else {
                                v50 = 26;
                            }
                            v51 = *(uint8_t *)(((char *)(v46)) + v45 * 12 + 4);
                            v52 = (v43 == NULL) | (v51 == 255);
                            if (v52 != 0) {
                                v53 = 26;
                            } else {
                                v53 = ((uint32_t (*)(FD_ANYARGS))v43->vt->vf51)(v43, v51, v52);
                            }
                            if (v50 > 15) {
                                v54 = 3;
                            } else {
                                v54 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v50 << 2));
                            }
                            if (v53 > 15) {
                                v55 = 3;
                            } else {
                                v55 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v53 << 2));
                            }
                            if (v54 > v55) {
                                v41 = (v42 << 1) + 1;
                            } else {
                                v41 = (v42 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v42 << 2)) = *(uint32_u *)(((char *)(a1)) + (v41 << 2));
                            v42 = v41;
                        } while (v42 < v40);
                    }
                    if (((uint8_t)v37 & 4) == 0 && v41 == v40) {
                        *(uint32_u *)(((char *)(a1)) + (v40 << 2)) = *(uint32_u *)(((char *)(a1)) + (v38 << 2) - 4);
                        v41 = v39;
                    }
                    if (v41 < 1) goto continue_b375;
                    do {
                        v56 = v41 - 1;
                        v57 = (void *)a4->f0x8_64;
                        v58 = (struct class_146696f80 *)a4->f0x0_64;
                        v59 = v56 >> 1;
                        v60 = ((char *)(a1)) + (v59 << 2);
                        v61 = *(uint8_t *)(((char *)(v57)) + (uint64_t)*(uint32_u *)v60 * 12 + 4);
                        v62 = v61 == 255;
                        v63 = (v58 == NULL) | v62;
                        if (v63 == 0) {
                            v64 = ((uint32_t (*)(FD_ANYARGS))v58->vt->vf51)(v58, v61, v62, v63);
                            v57 = (void *)a4->f0x8_64;
                            v58 = (struct class_146696f80 *)a4->f0x0_64;
                        } else {
                            v64 = 26;
                        }
                        v65 = *(uint8_t *)(((char *)(v57)) + (uint64_t)v36 * 12 + 4);
                        v66 = (v58 == NULL) | (v65 == 255);
                        if (v66 != 0) {
                            v67 = 26;
                        } else {
                            v67 = ((uint32_t (*)(FD_ANYARGS))v58->vt->vf51)(v58, v65, v66);
                        }
                        if (v64 > 15) {
                            v68 = 3;
                        } else {
                            v68 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v64 << 2));
                        }
                        if (v67 > 15) {
                            v69 = 3;
                        } else {
                            v69 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v67 << 2));
                        }
                        if (v68 <= v69) goto continue_b375;
                        *(uint32_u *)(((char *)(a1)) + (v41 << 2)) = *(uint32_u *)v60;
                        v41 = v59;
                    } while (v56 > 1);
                    v41 = 0;
                continue_b375:
                    *(uint32_u *)(((char *)(a1)) + (v41 << 2)) = v36;
                    if (v37 <= 4) {
                        return;
                    }
                }
            }
            v70 = ((char *)(a2)) - 4;
            v71 = ((char *)(a1)) + (v3 << 2);
            local_78 = (uint64_t)v70;
            v72 = (int64_t)((uint64_t)v70 - (uint64_t)a1) >> 2;
            if (v72 < 41) {
                v73 = (void *)a4->f0x8_64;
                v74 = (struct class_146696f80 *)a4->f0x0_64;
                v75 = *(uint32_u *)a1;
                v76 = *(uint8_t *)(((char *)(v73)) + (uint64_t)*(uint32_u *)v71 * 12 + 4);
                v77 = v76 == 255;
                v78 = (v74 == NULL) | v77;
                if (v78 == 0) {
                    v79 = ((uint32_t (*)(FD_ANYARGS))v74->vt->vf51)(v74, v76, v77, v78);
                    v73 = (void *)a4->f0x8_64;
                    v74 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v79 = 26;
                }
                v80 = *(uint8_t *)(((char *)(v73)) + v75 * 12 + 4);
                v81 = (v74 == NULL) | (v80 == 255);
                if (v81 != 0) {
                    v82 = 26;
                } else {
                    v82 = ((uint32_t (*)(FD_ANYARGS))v74->vt->vf51)(v74, v80, v81);
                }
                if (v79 > 15) {
                    v83 = 3;
                } else {
                    v83 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v79 << 2));
                }
                if (v82 > 15) {
                    v84 = 3;
                } else {
                    v84 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v82 << 2));
                }
                v85 = *(uint32_u *)v71;
                if (v83 <= v84) {
                    v86 = v85;
                } else {
                    *(uint32_u *)v71 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v85;
                    v86 = *(uint32_u *)v71;
                }
                v87 = (struct class_146696f80 *)a4->f0x0_64;
                v88 = (void *)a4->f0x8_64;
                v89 = *(uint8_t *)(((char *)(v88)) + (uint64_t)*(uint32_u *)v70 * 12 + 4);
                v90 = v89 == 255;
                v91 = (v87 == NULL) | v90;
                if (v91 == 0) {
                    v92 = ((uint32_t (*)(FD_ANYARGS))v87->vt->vf51)(v87, v89, v90, v91);
                    v88 = (void *)a4->f0x8_64;
                    v87 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v92 = 26;
                }
                v93 = *(uint8_t *)(((char *)(v88)) + (uint64_t)v86 * 12 + 4);
                v94 = (v87 == NULL) | (v93 == 255);
                if (v94 != 0) {
                    v95 = 26;
                } else {
                    v95 = ((uint32_t (*)(FD_ANYARGS))v87->vt->vf51)(v87, v93, v94);
                }
                if (v92 > 15) {
                    v96 = 3;
                } else {
                    v96 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v92 << 2));
                }
                if (v95 > 15) {
                    v97 = 3;
                } else {
                    v97 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v95 << 2));
                }
                if (v96 <= v97) {
                    v98 = v71;
                    goto L_b164;
                }
                v99 = *(uint32_u *)v70;
                *(uint32_u *)v70 = *(uint32_u *)v71;
                *(uint32_u *)v71 = v99;
                v100 = *(uint32_u *)a1;
                v101 = (void *)a4->f0x8_64;
                v102 = (struct class_146696f80 *)a4->f0x0_64;
                v103 = *(uint8_t *)(((char *)(v101)) + (uint64_t)v99 * 12 + 4);
                v104 = v103 == 255;
                v105 = (v102 == NULL) | v104;
                if (v105 == 0) {
                    v106 = ((uint32_t (*)(FD_ANYARGS))v102->vt->vf51)(v102, v103, v104, v105);
                    v101 = (void *)a4->f0x8_64;
                    v102 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v106 = 26;
                }
                v107 = *(uint8_t *)(((char *)(v101)) + v100 * 12 + 4);
                v108 = (v102 == NULL) | (v107 == 255);
                if (v108 != 0) {
                    v109 = 26;
                } else {
                    v109 = ((uint32_t (*)(FD_ANYARGS))v102->vt->vf51)(v102, v107, v108);
                }
                if (v106 > 15) {
                    v110 = 3;
                } else {
                    v110 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v106 << 2));
                }
                if (v109 > 15) {
                    v111 = 3;
                } else {
                    v111 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v109 << 2));
                }
                v112 = a1;
            } else {
                v113 = v72 + 1;
                v114 = (void *)a4->f0x8_64;
                v115 = (struct class_146696f80 *)a4->f0x0_64;
                v116 = *(uint32_u *)a1;
                v117 = v113 >> 3;
                v118 = v117 << 2;
                v112 = ((char *)(a1)) + v118;
                v119 = *(uint8_t *)(((char *)(v114)) + (uint64_t)*(uint32_u *)v112 * 12 + 4);
                v120 = v119 == 255;
                v121 = (v115 == NULL) | v120;
                if (__builtin_expect(!!(v121 == 0), 1)) {
                    v122 = ((uint32_t (*)(FD_ANYARGS))v115->vt->vf51)(v115, v119, v120, v121);
                    v114 = (void *)a4->f0x8_64;
                    v115 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v122 = 26;
                }
                v123 = *(uint8_t *)(((char *)(v114)) + v116 * 12 + 4);
                v124 = (v115 == NULL) | (v123 == 255);
                if (v124 != 0) {
                    v125 = 26;
                } else {
                    v125 = ((uint32_t (*)(FD_ANYARGS))v115->vt->vf51)(v115, v123, v124);
                }
                if (v122 > 15) {
                    v126 = 3;
                } else {
                    v126 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v122 << 2));
                }
                if (v125 > 15) {
                    v127 = 3;
                } else {
                    v127 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v125 << 2));
                }
                v128 = *(uint32_u *)v112;
                if (v126 <= v127) {
                    v129 = v128;
                } else {
                    *(uint32_u *)v112 = *(uint32_u *)a1;
                    *(uint32_u *)a1 = v128;
                    v129 = *(uint32_u *)v112;
                }
                v130 = v117 << 1;
                v131 = (struct class_146696f80 *)a4->f0x0_64;
                v132 = v113 & 0xfffffffffffffff8;
                v133 = ((char *)(a1)) + v132;
                v134 = (void *)a4->f0x8_64;
                v135 = *(uint8_t *)(((char *)(v134)) + (uint64_t)*(uint32_u *)v133 * 12 + 4);
                v136 = v135 == 255;
                v137 = (v131 == NULL) | v136;
                if (v137 == 0) {
                    v138 = ((uint32_t (*)(FD_ANYARGS))v131->vt->vf51)(v131, v135, v136, v137);
                    v134 = (void *)a4->f0x8_64;
                    v131 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v138 = 26;
                }
                v139 = *(uint8_t *)(((char *)(v134)) + (uint64_t)v129 * 12 + 4);
                v140 = (v131 == NULL) | (v139 == 255);
                if (v140 != 0) {
                    v141 = 26;
                } else {
                    v141 = ((uint32_t (*)(FD_ANYARGS))v131->vt->vf51)(v131, v139, v140);
                }
                if (v138 > 15) {
                    v142 = 3;
                } else {
                    v142 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v138 << 2));
                }
                if (v141 > 15) {
                    v143 = 3;
                } else {
                    v143 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v141 << 2));
                }
                if (v142 > v143) {
                    v144 = *(uint32_u *)v133;
                    *(uint32_u *)v133 = *(uint32_u *)v112;
                    *(uint32_u *)v112 = v144;
                    v145 = (void *)a4->f0x8_64;
                    v146 = *(uint32_u *)a1;
                    v147 = (struct class_146696f80 *)a4->f0x0_64;
                    v148 = *(uint8_t *)(((char *)(v145)) + (uint64_t)v144 * 12 + 4);
                    v149 = v148 == 255;
                    v150 = (v147 == NULL) | v149;
                    if (v150 == 0) {
                        v151 = ((uint32_t (*)(FD_ANYARGS))v147->vt->vf51)(v147, v148, v149, v150);
                        v145 = (void *)a4->f0x8_64;
                        v147 = (struct class_146696f80 *)a4->f0x0_64;
                    } else {
                        v151 = 26;
                    }
                    v152 = *(uint8_t *)(((char *)(v145)) + v146 * 12 + 4);
                    v153 = (v147 == NULL) | (v152 == 255);
                    if (v153 != 0) {
                        v154 = 26;
                    } else {
                        v154 = ((uint32_t (*)(FD_ANYARGS))v147->vt->vf51)(v147, v152, v153);
                    }
                    if (v151 > 15) {
                        v155 = 3;
                    } else {
                        v155 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v151 << 2));
                    }
                    if (v154 > 15) {
                        v156 = 3;
                    } else {
                        v156 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v154 << 2));
                    }
                    if (v155 > v156) {
                        v157 = *(uint32_u *)v112;
                        *(uint32_u *)v112 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v157;
                    }
                }
                v158 = (struct class_146696f80 *)a4->f0x0_64;
                v159 = *(uint32_u *)(((char *)(v71)) - v118);
                v160 = (void *)a4->f0x8_64;
                v161 = *(uint8_t *)(((char *)(v160)) + (uint64_t)*(uint32_u *)v71 * 12 + 4);
                v162 = v161 == 255;
                v163 = (v158 == NULL) | v162;
                if (v163 == 0) {
                    v164 = ((uint32_t (*)(FD_ANYARGS))v158->vt->vf51)(v158, v161, v162, v163);
                    v160 = (void *)a4->f0x8_64;
                    v158 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v164 = 26;
                }
                v165 = *(uint8_t *)(((char *)(v160)) + v159 * 12 + 4);
                v166 = (v158 == NULL) | (v165 == 255);
                if (v166 != 0) {
                    v167 = 26;
                } else {
                    v167 = ((uint32_t (*)(FD_ANYARGS))v158->vt->vf51)(v158, v165, v166);
                }
                if (v164 > 15) {
                    v168 = 3;
                } else {
                    v168 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v164 << 2));
                }
                if (v167 > 15) {
                    v169 = 3;
                } else {
                    v169 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v167 << 2));
                }
                v170 = *(uint32_u *)v71;
                v171 = -v117;
                if (v168 <= v169) {
                    v172 = v170;
                } else {
                    v173 = ((char *)(v71)) + (v171 << 2);
                    *(uint32_u *)v71 = *(uint32_u *)v173;
                    *(uint32_u *)v173 = v170;
                    v172 = *(uint32_u *)v71;
                }
                v174 = ((char *)(v71)) + v118;
                v175 = (void *)a4->f0x8_64;
                v176 = (struct class_146696f80 *)a4->f0x0_64;
                v177 = *(uint8_t *)(((char *)(v175)) + (uint64_t)*(uint32_u *)v174 * 12 + 4);
                v178 = v177 == 255;
                v179 = (v176 == NULL) | v178;
                if (v179 == 0) {
                    v180 = ((uint32_t (*)(FD_ANYARGS))v176->vt->vf51)(v176, v177, v178, v179);
                    v175 = (void *)a4->f0x8_64;
                    v176 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v180 = 26;
                }
                v181 = *(uint8_t *)(((char *)(v175)) + (uint64_t)v172 * 12 + 4);
                v182 = (v176 == NULL) | (v181 == 255);
                if (v182 != 0) {
                    v183 = 26;
                } else {
                    v183 = ((uint32_t (*)(FD_ANYARGS))v176->vt->vf51)(v176, v181, v182);
                }
                if (v180 > 15) {
                    v184 = 3;
                } else {
                    v184 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v180 << 2));
                }
                if (v183 > 15) {
                    v185 = 3;
                } else {
                    v185 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v183 << 2));
                }
                if (v184 > v185) {
                    v186 = *(uint32_u *)v174;
                    *(uint32_u *)v174 = *(uint32_u *)v71;
                    *(uint32_u *)v71 = v186;
                    v187 = (void *)a4->f0x8_64;
                    v188 = (struct class_146696f80 *)a4->f0x0_64;
                    v189 = ((char *)(v71)) + (v171 << 2);
                    v190 = *(uint32_u *)v189;
                    v191 = *(uint8_t *)(((char *)(v187)) + (uint64_t)v186 * 12 + 4);
                    v192 = v191 == 255;
                    v193 = (v188 == NULL) | v192;
                    if (v193 == 0) {
                        v194 = ((uint32_t (*)(FD_ANYARGS))v188->vt->vf51)(v188, v191, v192, v193);
                        v187 = (void *)a4->f0x8_64;
                        v188 = (struct class_146696f80 *)a4->f0x0_64;
                    } else {
                        v194 = 26;
                    }
                    v195 = *(uint8_t *)(((char *)(v187)) + v190 * 12 + 4);
                    v196 = (v188 == NULL) | (v195 == 255);
                    if (v196 != 0) {
                        v197 = 26;
                    } else {
                        v197 = ((uint32_t (*)(FD_ANYARGS))v188->vt->vf51)(v188, v195, v196);
                    }
                    if (v194 > 15) {
                        v198 = 3;
                    } else {
                        v198 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v194 << 2));
                    }
                    if (v197 > 15) {
                        v199 = 3;
                    } else {
                        v199 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v197 << 2));
                    }
                    if (v198 > v199) {
                        v200 = *(uint32_u *)v71;
                        *(uint32_u *)v71 = *(uint32_u *)v189;
                        *(uint32_u *)v189 = v200;
                    }
                }
                v201 = ((char *)(v70)) + (v171 << 2);
                v202 = *(uint32_u *)(((char *)(v70)) - v132);
                v203 = (void *)a4->f0x8_64;
                v204 = (struct class_146696f80 *)a4->f0x0_64;
                v205 = *(uint8_t *)(((char *)(v203)) + (uint64_t)*(uint32_u *)v201 * 12 + 4);
                v206 = v205 == 255;
                v207 = (v204 == NULL) | v206;
                if (v207 == 0) {
                    v208 = ((uint32_t (*)(FD_ANYARGS))v204->vt->vf51)(v204, v205, v206, v207);
                    v203 = (void *)a4->f0x8_64;
                    v204 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v208 = 26;
                }
                v209 = *(uint8_t *)(((char *)(v203)) + v202 * 12 + 4);
                v210 = (v204 == NULL) | (v209 == 255);
                if (v210 != 0) {
                    v211 = 26;
                } else {
                    v211 = ((uint32_t (*)(FD_ANYARGS))v204->vt->vf51)(v204, v209, v210);
                }
                if (v208 > 15) {
                    v212 = 3;
                } else {
                    v212 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v208 << 2));
                }
                if (v211 > 15) {
                    v213 = 3;
                } else {
                    v213 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v211 << 2));
                }
                v214 = *(uint32_u *)v201;
                v215 = -v130;
                if (v212 <= v213) {
                    v216 = v214;
                } else {
                    v217 = ((char *)(v70)) + (v215 << 2);
                    *(uint32_u *)v201 = *(uint32_u *)v217;
                    *(uint32_u *)v217 = v214;
                    v216 = *(uint32_u *)v201;
                }
                v218 = (void *)a4->f0x8_64;
                v219 = (struct class_146696f80 *)a4->f0x0_64;
                v220 = *(uint8_t *)(((char *)(v218)) + (uint64_t)*(uint32_u *)v70 * 12 + 4);
                v221 = v220 == 255;
                v222 = (v219 == NULL) | v221;
                if (v222 == 0) {
                    v223 = ((uint32_t (*)(FD_ANYARGS))v219->vt->vf51)(v219, v220, v221, v222);
                    v218 = (void *)a4->f0x8_64;
                    v219 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v223 = 26;
                }
                v224 = *(uint8_t *)(((char *)(v218)) + (uint64_t)v216 * 12 + 4);
                v225 = (v219 == NULL) | (v224 == 255);
                if (v225 != 0) {
                    v226 = 26;
                } else {
                    v226 = ((uint32_t (*)(FD_ANYARGS))v219->vt->vf51)(v219, v224, v225);
                }
                if (v223 > 15) {
                    v227 = 3;
                } else {
                    v227 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v223 << 2));
                }
                if (v226 > 15) {
                    v228 = 3;
                } else {
                    v228 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v226 << 2));
                }
                if (v227 > v228) {
                    v229 = *(uint32_u *)v70;
                    *(uint32_u *)v70 = *(uint32_u *)v201;
                    *(uint32_u *)v201 = v229;
                    v230 = ((char *)(v70)) + (v215 << 2);
                    v231 = *(uint32_u *)v230;
                    v232 = (void *)a4->f0x8_64;
                    v233 = (struct class_146696f80 *)a4->f0x0_64;
                    v234 = *(uint8_t *)(((char *)(v232)) + (uint64_t)v229 * 12 + 4);
                    v235 = v234 == 255;
                    v236 = (v233 == NULL) | v235;
                    if (v236 == 0) {
                        v237 = ((uint32_t (*)(FD_ANYARGS))v233->vt->vf51)(v233, v234, v235, v236);
                        v232 = (void *)a4->f0x8_64;
                        v233 = (struct class_146696f80 *)a4->f0x0_64;
                    } else {
                        v237 = 26;
                    }
                    v238 = *(uint8_t *)(((char *)(v232)) + v231 * 12 + 4);
                    v239 = (v233 == NULL) | (v238 == 255);
                    if (v239 != 0) {
                        v240 = 26;
                    } else {
                        v240 = ((uint32_t (*)(FD_ANYARGS))v233->vt->vf51)(v233, v238, v239);
                    }
                    if (v237 > 15) {
                        v241 = 3;
                    } else {
                        v241 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v237 << 2));
                    }
                    if (v240 > 15) {
                        v242 = 3;
                    } else {
                        v242 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v240 << 2));
                    }
                    if (__builtin_expect(!!(v241 > v242), 0)) {
                        v243 = *(uint32_u *)v201;
                        *(uint32_u *)v201 = *(uint32_u *)v230;
                        *(uint32_u *)v230 = v243;
                    }
                }
                v244 = (struct class_146696f80 *)a4->f0x0_64;
                v245 = *(uint32_u *)v112;
                v246 = (void *)a4->f0x8_64;
                v247 = *(uint8_t *)(((char *)(v246)) + (uint64_t)*(uint32_u *)v71 * 12 + 4);
                v248 = v247 == 255;
                v249 = (v244 == NULL) | v248;
                if (v249 == 0) {
                    v250 = ((uint32_t (*)(FD_ANYARGS))v244->vt->vf51)(v244, v247, v248, v249);
                    v246 = (void *)a4->f0x8_64;
                    v244 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v250 = 26;
                }
                v251 = *(uint8_t *)(((char *)(v246)) + v245 * 12 + 4);
                v252 = (v244 == NULL) | (v251 == 255);
                if (v252 != 0) {
                    v253 = 26;
                } else {
                    v253 = ((uint32_t (*)(FD_ANYARGS))v244->vt->vf51)(v244, v251, v252);
                }
                if (v250 > 15) {
                    v254 = 3;
                } else {
                    v254 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v250 << 2));
                }
                if (v253 > 15) {
                    v255 = 3;
                } else {
                    v255 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v253 << 2));
                }
                v256 = *(uint32_u *)v71;
                if (v254 <= v255) {
                    v257 = v256;
                } else {
                    *(uint32_u *)v71 = *(uint32_u *)v112;
                    *(uint32_u *)v112 = v256;
                    v257 = *(uint32_u *)v71;
                }
                v258 = (struct class_146696f80 *)a4->f0x0_64;
                v259 = (void *)a4->f0x8_64;
                v260 = *(uint8_t *)(((char *)(v259)) + (uint64_t)*(uint32_u *)v201 * 12 + 4);
                v261 = v260 == 255;
                v262 = (v258 == NULL) | v261;
                if (v262 == 0) {
                    v263 = ((uint32_t (*)(FD_ANYARGS))v258->vt->vf51)(v258, v260, v261, v262);
                    v259 = (void *)a4->f0x8_64;
                    v258 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v263 = 26;
                }
                v264 = *(uint8_t *)(((char *)(v259)) + (uint64_t)v257 * 12 + 4);
                v265 = (v258 == NULL) | (v264 == 255);
                if (v265 != 0) {
                    v266 = 26;
                } else {
                    v266 = ((uint32_t (*)(FD_ANYARGS))v258->vt->vf51)(v258, v264, v265);
                }
                if (v263 > 15) {
                    v267 = 3;
                } else {
                    v267 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v263 << 2));
                }
                if (v266 > 15) {
                    v268 = 3;
                } else {
                    v268 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v266 << 2));
                }
                if (__builtin_expect(!!(v267 <= v268), 0)) {
                    v98 = v71;
                    goto L_b164;
                }
                v269 = *(uint32_u *)v201;
                *(uint32_u *)v201 = *(uint32_u *)v71;
                *(uint32_u *)v71 = v269;
                v270 = *(uint32_u *)v112;
                v271 = (void *)a4->f0x8_64;
                v272 = (struct class_146696f80 *)a4->f0x0_64;
                v273 = *(uint8_t *)(((char *)(v271)) + (uint64_t)v269 * 12 + 4);
                v274 = v273 == 255;
                v275 = (v272 == NULL) | v274;
                if (__builtin_expect(!!(v275 == 0), 1)) {
                    v276 = ((uint32_t (*)(FD_ANYARGS))v272->vt->vf51)(v272, v273, v274, v275);
                    v271 = (void *)a4->f0x8_64;
                    v272 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v276 = 26;
                }
                v277 = *(uint8_t *)(((char *)(v271)) + v270 * 12 + 4);
                v278 = (v272 == NULL) | (v277 == 255);
                if (v278 != 0) {
                    v279 = 26;
                } else {
                    v279 = ((uint32_t (*)(FD_ANYARGS))v272->vt->vf51)(v272, v277, v278);
                }
                if (v276 > 15) {
                    v110 = 3;
                } else {
                    v110 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v276 << 2));
                }
                if (v279 > 15) {
                    v111 = 3;
                } else {
                    v111 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v279 << 2));
                }
            }
            if (v110 <= v111) {
                v98 = v71;
            } else {
                v280 = *(uint32_u *)v71;
                *(uint32_u *)v71 = *(uint32_u *)v112;
                *(uint32_u *)v112 = v280;
                v98 = v71;
            }
        L_b164:
            while ((uint64_t)v98 > (uint64_t)a1) {
                v281 = ((char *)(v98)) - 4;
                v282 = (void *)a4->f0x8_64;
                v283 = (struct class_146696f80 *)a4->f0x0_64;
                v284 = *(uint32_u *)v98;
                v285 = *(uint8_t *)(((char *)(v282)) + (uint64_t)*(uint32_u *)v281 * 12 + 4);
                v286 = v285 == 255;
                v287 = (v283 == NULL) | v286;
                if (v287 == 0) {
                    v288 = ((uint32_t (*)(FD_ANYARGS))v283->vt->vf51)(v283, v285, v286, v287);
                    v282 = (void *)a4->f0x8_64;
                    v283 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v288 = 26;
                }
                v289 = *(uint8_t *)(((char *)(v282)) + v284 * 12 + 4);
                v290 = (v283 == NULL) | (v289 == 255);
                if (v290 != 0) {
                    v291 = 26;
                } else {
                    v291 = ((uint32_t (*)(FD_ANYARGS))v283->vt->vf51)(v283, v289, v290);
                }
                if (v288 > 15) {
                    v292 = 3;
                } else {
                    v292 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v288 << 2));
                }
                if (v291 > 15) {
                    v293 = 3;
                } else {
                    v293 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v291 << 2));
                }
                if (v292 > v293) break;
                v294 = (void *)a4->f0x8_64;
                v295 = (struct class_146696f80 *)a4->f0x0_64;
                v296 = *(uint32_u *)v281;
                v297 = *(uint8_t *)(((char *)(v294)) + (uint64_t)*(uint32_u *)v98 * 12 + 4);
                v298 = v297 == 255;
                v299 = (v295 == NULL) | v298;
                if (v299 == 0) {
                    v300 = ((uint32_t (*)(FD_ANYARGS))v295->vt->vf51)(v295, v297, v298, v299);
                    v294 = (void *)a4->f0x8_64;
                    v295 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v300 = 26;
                }
                v301 = *(uint8_t *)(((char *)(v294)) + v296 * 12 + 4);
                v302 = (v295 == NULL) | (v301 == 255);
                if (v302 != 0) {
                    v303 = 26;
                } else {
                    v303 = ((uint32_t (*)(FD_ANYARGS))v295->vt->vf51)(v295, v301, v302);
                }
                if (v300 > 15) {
                    v304 = 3;
                } else {
                    v304 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v300 << 2));
                }
                if (v303 > 15) {
                    v305 = 3;
                } else {
                    v305 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v303 << 2));
                }
                if (v304 > v305) break;
                v98 = v281;
            }
            v306 = ((char *)(v71)) + 4;
            for (;;) {
                local_78 = (uint64_t)v306;
                if ((uint64_t)v306 >= (uint64_t)a2) break;
                v307 = (void *)a4->f0x8_64;
                v308 = (struct class_146696f80 *)a4->f0x0_64;
                v309 = *(uint32_u *)v98;
                v310 = *(uint8_t *)(((char *)(v307)) + (uint64_t)*(uint32_u *)v306 * 12 + 4);
                v311 = v310 == 255;
                v312 = (v308 == NULL) | v311;
                if (v312 == 0) {
                    v313 = ((uint32_t (*)(FD_ANYARGS))v308->vt->vf51)(v308, v310, v311, v312);
                    v307 = (void *)a4->f0x8_64;
                    v308 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v313 = 26;
                }
                v314 = *(uint8_t *)(((char *)(v307)) + v309 * 12 + 4);
                v315 = (v308 == NULL) | (v314 == 255);
                if (v315 != 0) {
                    v316 = 26;
                } else {
                    v316 = ((uint32_t (*)(FD_ANYARGS))v308->vt->vf51)(v308, v314, v315);
                }
                if (v313 > 15) {
                    v317 = 3;
                } else {
                    v317 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v313 << 2));
                }
                if (v316 > 15) {
                    v318 = 3;
                } else {
                    v318 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v316 << 2));
                }
                if (v317 > v318) break;
                v319 = (void *)a4->f0x8_64;
                v320 = (struct class_146696f80 *)a4->f0x0_64;
                v321 = *(uint32_u *)v306;
                v322 = *(uint8_t *)(((char *)(v319)) + (uint64_t)*(uint32_u *)v98 * 12 + 4);
                v323 = v322 == 255;
                v324 = (v320 == NULL) | v323;
                if (v324 == 0) {
                    v325 = ((uint32_t (*)(FD_ANYARGS))v320->vt->vf51)(v320, v322, v323, v324);
                    v319 = (void *)a4->f0x8_64;
                    v320 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v325 = 26;
                }
                v326 = *(uint8_t *)(((char *)(v319)) + v321 * 12 + 4);
                v327 = (v320 == NULL) | (v326 == 255);
                if (v327 != 0) {
                    v328 = 26;
                } else {
                    v328 = ((uint32_t (*)(FD_ANYARGS))v320->vt->vf51)(v320, v326, v327);
                }
                if (v325 > 15) {
                    v329 = 3;
                } else {
                    v329 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v325 << 2));
                }
                if (v328 > 15) {
                    v330 = 3;
                } else {
                    v330 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v328 << 2));
                }
                if (v329 <= v330) {
                    v306 = ((char *)(v306)) + 4;
                } else {
                    break;
                }
            }
            v331 = v98;
            v332 = v306;
            for (;;) {
                if ((uint64_t)v306 < (uint64_t)a2) {
                    v333 = (void *)a4->f0x8_64;
                    v334 = (struct class_146696f80 *)a4->f0x0_64;
                    v335 = *(uint32_u *)v306;
                    v336 = *(uint8_t *)(((char *)(v333)) + (uint64_t)*(uint32_u *)v98 * 12 + 4);
                    v337 = v336 == 255;
                    v338 = (v334 == NULL) | v337;
                    if (v338 == 0) {
                        v339 = ((uint32_t (*)(FD_ANYARGS))v334->vt->vf51)(v334, v336, v337, v338);
                        v333 = (void *)a4->f0x8_64;
                        v334 = (struct class_146696f80 *)a4->f0x0_64;
                    } else {
                        v339 = 26;
                    }
                    v340 = *(uint8_t *)(((char *)(v333)) + v335 * 12 + 4);
                    v341 = (v334 == NULL) | (v340 == 255);
                    if (v341 != 0) {
                        v342 = 26;
                    } else {
                        v342 = ((uint32_t (*)(FD_ANYARGS))v334->vt->vf51)(v334, v340, v341);
                    }
                    if (v339 > 15) {
                        v343 = 3;
                    } else {
                        v343 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v339 << 2));
                    }
                    if (v342 > 15) {
                        v344 = 3;
                    } else {
                        v344 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v342 << 2));
                    }
                    if (v343 <= v344) {
                        v345 = (void *)a4->f0x8_64;
                        v346 = (struct class_146696f80 *)a4->f0x0_64;
                        v347 = *(uint32_u *)v98;
                        v348 = *(uint8_t *)(((char *)(v345)) + (uint64_t)*(uint32_u *)v306 * 12 + 4);
                        v349 = v348 == 255;
                        v350 = (v346 == NULL) | v349;
                        if (v350 == 0) {
                            v351 = ((uint32_t (*)(FD_ANYARGS))v346->vt->vf51)(v346, v348, v349, v350);
                            v345 = (void *)a4->f0x8_64;
                            v346 = (struct class_146696f80 *)a4->f0x0_64;
                        } else {
                            v351 = 26;
                        }
                        v352 = *(uint8_t *)(((char *)(v345)) + v347 * 12 + 4);
                        v353 = (v346 == NULL) | (v352 == 255);
                        if (v353 != 0) {
                            v354 = 26;
                        } else {
                            v354 = ((uint32_t (*)(FD_ANYARGS))v346->vt->vf51)(v346, v352, v353);
                        }
                        if (v351 > 15) {
                            v355 = 3;
                        } else {
                            v355 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v351 << 2));
                        }
                        if (v354 > 15) {
                            v356 = 3;
                        } else {
                            v356 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v354 << 2));
                        }
                        if (v355 > v356) goto L_b233;
                        if (v306 == v332) {
                            v332 = ((char *)(v332)) + 4;
                            local_78 = (uint64_t)v332;
                        } else {
                            v357 = *(uint32_u *)v332;
                            *(uint32_u *)v332 = *(uint32_u *)v306;
                            v332 = ((char *)(v332)) + 4;
                            *(uint32_u *)v306 = v357;
                            local_78 = (uint64_t)v332;
                        }
                    }
                    v306 = ((char *)(v306)) + 4;
                    continue;
                }
            L_b233:
                if ((uint64_t)v331 <= (uint64_t)a1) {
                    v358 = v331;
                } else {
                    do {
                        v358 = ((char *)(v331)) - 4;
                        v359 = (void *)a4->f0x8_64;
                        v360 = (struct class_146696f80 *)a4->f0x0_64;
                        v361 = *(uint32_u *)v98;
                        v362 = *(uint8_t *)(((char *)(v359)) + (uint64_t)*(uint32_u *)v358 * 12 + 4);
                        v363 = v362 == 255;
                        v364 = (v360 == NULL) | v363;
                        if (v364 == 0) {
                            v365 = ((uint32_t (*)(FD_ANYARGS))v360->vt->vf51)(v360, v362, v363, v364);
                            v359 = (void *)a4->f0x8_64;
                            v360 = (struct class_146696f80 *)a4->f0x0_64;
                        } else {
                            v365 = 26;
                        }
                        v366 = *(uint8_t *)(((char *)(v359)) + v361 * 12 + 4);
                        v367 = (v360 == NULL) | (v366 == 255);
                        if (v367 != 0) {
                            v368 = 26;
                        } else {
                            v368 = ((uint32_t (*)(FD_ANYARGS))v360->vt->vf51)(v360, v366, v367);
                        }
                        if (v365 > 15) {
                            v369 = 3;
                        } else {
                            v369 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v365 << 2));
                        }
                        if (v368 > 15) {
                            v370 = 3;
                        } else {
                            v370 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v368 << 2));
                        }
                        if (v369 <= v370) {
                            v371 = (void *)a4->f0x8_64;
                            v372 = (struct class_146696f80 *)a4->f0x0_64;
                            v373 = *(uint32_u *)v358;
                            v374 = *(uint8_t *)(((char *)(v371)) + (uint64_t)*(uint32_u *)v98 * 12 + 4);
                            v375 = v374 == 255;
                            v376 = (v372 == NULL) | v375;
                            if (v376 == 0) {
                                v377 = ((uint32_t (*)(FD_ANYARGS))v372->vt->vf51)(v372, v374, v375, v376);
                                v371 = (void *)a4->f0x8_64;
                                v372 = (struct class_146696f80 *)a4->f0x0_64;
                            } else {
                                v377 = 26;
                            }
                            v378 = *(uint8_t *)(((char *)(v371)) + v373 * 12 + 4);
                            v379 = (v372 == NULL) | (v378 == 255);
                            if (v379 != 0) {
                                v380 = 26;
                            } else {
                                v380 = ((uint32_t (*)(FD_ANYARGS))v372->vt->vf51)(v372, v378, v379);
                            }
                            if (v377 > 15) {
                                v381 = 3;
                            } else {
                                v381 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v377 << 2));
                            }
                            if (v380 > 15) {
                                v382 = 3;
                            } else {
                                v382 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v380 << 2));
                            }
                            if (v381 > v382) {
                                v358 = v331;
                                goto L_b261;
                            }
                            v383 = ((char *)(v98)) - 4;
                            if (v331 == v98) {
                                v98 = v383;
                            } else {
                                v384 = *(uint32_u *)v383;
                                *(uint32_u *)v383 = *(uint32_u *)v358;
                                *(uint32_u *)v358 = v384;
                                v98 = v383;
                            }
                        }
                        v331 = v358;
                    } while ((uint64_t)v331 > (uint64_t)a1);
                }
            L_b261:
                if (v306 == a2 && v358 == a1) break;
                if (v358 == a1) {
                    v385 = *(uint32_u *)v98;
                    if (v332 == v306) {
                        v386 = v385;
                    } else {
                        *(uint32_u *)v98 = *(uint32_u *)v332;
                        *(uint32_u *)v332 = v385;
                        v386 = *(uint32_u *)v98;
                    }
                    v387 = *(uint32_u *)v306;
                    v332 = ((char *)(v332)) + 4;
                    local_78 = (uint64_t)v332;
                    *(uint32_u *)v98 = v387;
                    *(uint32_u *)v306 = v386;
                    v306 = ((char *)(v306)) + 4;
                    v98 = ((char *)(v98)) + 4;
                    v331 = v358;
                } else {
                    v331 = ((char *)(v358)) - 4;
                    if (v306 == a2) {
                        v388 = ((char *)(v98)) - 4;
                        v389 = *(uint32_u *)v388;
                        if (v358 == v98) {
                            v390 = v389;
                        } else {
                            v391 = *(uint32_u *)v331;
                            *(uint32_u *)v331 = v389;
                            *(uint32_u *)v388 = v391;
                            v390 = v391;
                        }
                        v332 = ((char *)(v332)) - 4;
                        *(uint32_u *)v388 = *(uint32_u *)v332;
                        *(uint32_u *)v332 = v390;
                        local_78 = (uint64_t)v332;
                        v98 = v388;
                    } else {
                        v392 = *(uint32_u *)v306;
                        *(uint32_u *)v306 = *(uint32_u *)v331;
                        *(uint32_u *)v331 = v392;
                        v306 = ((char *)(v306)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v98 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v332)) {
                sub_1406a5d40(v332, a2, a3, a4);
                v2 = v98;
                a2 = v98;
                v332 = a1;
            } else {
                sub_1406a5d40(a1, v98, a3, a4);
                v2 = a2;
                a1 = v332;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v332;
    }
    if (a1 == a2) {
        return;
    }
    v393 = ((char *)(a1)) + 4;
    if (v393 == a2) {
        return;
    }
    v394 = a1;
    do {
        v395 = *(uint32_u *)(((char *)(v394)) + 4);
        v396 = (void *)a4->f0x8_64;
        v397 = (struct class_146696f80 *)a4->f0x0_64;
        v398 = *(uint32_u *)a1;
        v399 = (uint64_t)v395 * 12;
        v400 = *(uint8_t *)(((char *)(v396)) + v399 + 4);
        v401 = v400 == 255;
        v402 = (v397 == NULL) | v401;
        if (v402 == 0) {
            v403 = ((uint32_t (*)(FD_ANYARGS))v397->vt->vf51)(v397, v400, v401, v402);
            v396 = (void *)a4->f0x8_64;
            v397 = (struct class_146696f80 *)a4->f0x0_64;
        } else {
            v403 = 26;
        }
        v404 = *(uint8_t *)(((char *)(v396)) + v398 * 12 + 4);
        v405 = (v397 == NULL) | (v404 == 255);
        if (v405 != 0) {
            v406 = 26;
        } else {
            v406 = ((uint32_t (*)(FD_ANYARGS))v397->vt->vf51)(v397, v404, v405);
        }
        if (v403 > 15) {
            v407 = 3;
        } else {
            v407 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v403 << 2));
        }
        if (v406 > 15) {
            v408 = 3;
        } else {
            v408 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v406 << 2));
        }
        if (v407 <= v408) {
            v409 = v393;
            for (;;) {
                v410 = (void *)a4->f0x8_64;
                v411 = (struct class_146696f80 *)a4->f0x0_64;
                v412 = ((char *)(v409)) - 4;
                v413 = *(uint32_u *)v412;
                v414 = *(uint8_t *)(((char *)(v410)) + v399 + 4);
                v415 = v414 == 255;
                v416 = (v411 == NULL) | v415;
                if (v416 == 0) {
                    v417 = ((uint32_t (*)(FD_ANYARGS))v411->vt->vf51)(v411, v414, v415, v416);
                    v410 = (void *)a4->f0x8_64;
                    v411 = (struct class_146696f80 *)a4->f0x0_64;
                } else {
                    v417 = 26;
                }
                v418 = *(uint8_t *)(((char *)(v410)) + v413 * 12 + 4);
                v419 = (v411 == NULL) | (v418 == 255);
                if (v419 != 0) {
                    v420 = 26;
                } else {
                    v420 = ((uint32_t (*)(FD_ANYARGS))v411->vt->vf51)(v411, v418, v419);
                }
                if (v417 > 15) {
                    v421 = 3;
                } else {
                    v421 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v417 << 2));
                }
                if (v420 > 15) {
                    v422 = 3;
                } else {
                    v422 = *(uint32_u *)(g_1465ec8f8 + ((uint64_t)v420 << 2));
                }
                if (v421 <= v422) break;
                *(uint32_u *)v409 = *(uint32_u *)v412;
                v409 = v412;
            }
        } else {
            sub_140301860(a1, v393, ((char *)(v394)) + 8);
            v409 = a1;
        }
        *(uint32_u *)v409 = v395;
        v423 = ((char *)(v393)) + 4;
        v394 = v393;
        v393 = v423;
    } while (v393 != a2);
    return;
}
