#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140057f40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140193fd0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/vfx/vfx_1405249a0.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140653900.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/scene/scene_1406e7310.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/camera/camera_14080a870.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce91a0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d74bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d9eca0.h"
#include "americas/src/sub_story/game/stats/stats_141cb3580.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6cfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d020.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d400.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/renderer/renderer_142374d50.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a710.h"
#include "americas/src/sub_story/game/renderer/renderer_14335a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14522dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452327e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_14546e2b0.h"
#include "americas/src/sub_story/game/peds/peds_14546e510.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/peds/peds_14546e610.h"
#include "americas/src/sub_story/game/peds/peds_14546fa40.h"
#include "americas/src/sub_story/game/peds/peds_145470560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed280.h"
#include "americas/src/sub_story/game/renderer/renderer_145eab6c0.h"

int8_t sub_140b0bec0(void)
{
    sub_140b0bed0();
    return 1;
}

void sub_140b0bed0(void)
{
    sub_140b0c990();
    sub_140b0bf70();
    sub_140b0ecd0();
    sub_140b0bf00();
    sub_140b0c7d0(); return;
}

void sub_140b0bf00(void)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    void *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1495885c0)));
    v1 = (int64_t)*(int32_u *)&g_14a210d10 << 4;
    v2 = v1 + (uint64_t)g_1495885e4;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0))); return;
    }
    v4 = *(ptr_u *)(g_1495885e8 + v1);
    v5 = v3;
    do {
        if (__builtin_expect(!!(*(uint64_u *)v4 != 0), 0)) {
            v6 = v5 - 1;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)v2 = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 1744;
    } while (v5 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1495885c0))); return;
}

uint64_t sub_140b0bf70(void)
{
    uint64_t rcx;
    uint64_t v1, v5, v6, v7, v8, v10, v13, v14;
    uint8_t v2, v3, v4, v9, v12;
    struct s_140b0c0c0_0 *v11;

    v1 = sub_144dacd70();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 3;
        *(uint8_t *)&g_149feffb0 = v2;
    } else {
        v3 = *(uint8_t *)&g_149feffb0;
        if (v3 != 0) {
            v2 = v3 - 1;
            *(uint8_t *)&g_149feffb0 = v2;
        } else {
            v2 = 0;
        }
    }
    v4 = *(uint8_t *)&g_149ff00e9;
    if (v4 != 0) {
        v5 = (rcx & 0xffffffffffffff00) | v4;
    } else {
        v6 = sub_140b0c080();
        *(uint8_t *)&g_149ff00ea = (uint8_t)v6 | 2;
        v5 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)&g_149ff00e9;
        v2 = *(uint8_t *)&g_149feffb0;
    }
    if (__builtin_expect(!!(((uint8_t)v5 & 1) != 0 || v2 == 0), 1)) {
        v7 = (v5 & 0xffffffffffffff00) | *(uint8_t *)&g_149ff00ea;
    } else {
        *(uint8_t *)&g_149ff00ea = 0;
        v7 = 0;
    }
    if ((uint8_t)sub_145471e90(v7) != 0) {
        v8 = sub_1401f4e70();
        *(uint8_t *)&g_149ff00e8 = (uint8_t)v8 ^ *(uint8_t *)&g_149ff00e8 ^ 1;
    }
    sub_140b0cb60();
    sub_14546e2b0();
    sub_140b0c3e0();
    sub_140b0c070();
    sub_140b0c090();
    v9 = *(uint8_t *)&g_149feffb2;
    v10 = sub_140b108e0();
    sub_140b0c0c0(((struct s_1401f48c0_0 *)(&g_149ff00f0)), (uint8_t)v10, v9);
    v11 = ((struct s_1401f48c0_0 *)(*(ptr_u *)&g_149ff82c0));
    if (v11 != NULL) {
        v12 = *(uint8_t *)&g_149feffb2;
        v13 = sub_140b108c0();
        sub_140b0c0c0(v11, (uint8_t)v13, v12);
    }
    v14 = sub_145470560();
    *(uint8_t *)&g_149feffb2 = 0;
    return v14;
}

void sub_140b0c070(void)
{
    sub_14546fa40(); return;
}

uint64_t sub_140b0c080(void)
{
    return sub_14522dda0(0x4000);
}

int64_t sub_140b0c090(void)
{
    int64_t v1;
    struct s_14546e610_0 *v2;

    v1 = sub_14546e610(((struct s_1401f48c0_0 *)(&g_149ff00f0)));
    v2 = ((struct s_1401f48c0_0 *)(*(ptr_u *)&g_149ff82c0));
    if (v2 == NULL) {
        return v1;
    }
    return sub_14546e610(v2);
}

uint64_t sub_140b0c0c0(struct s_140b0c0c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v12, v13, v14, v15, v16, v19, v20, v22, v23, v24, v26, v29, v30, v31, v32, v33, v34,
        v35;
    void *v2, *v9, *v25;
    float v3, v4, v17, v18, v21;
    uint64_t v5, v6, v7, v8, v10, v11, v27, v28;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = ((float (*)(FD_ANYARGS))class_1463ce850__vf79)(  &v2);
    v3 = as_f32((uint32_t)v1) + a1->f0xc0_f32;
    a1->f0xc0_f32 = v3;
    v4 = a1->f0xbc_f32;
    if (__builtin_expect(!!(v3 >= v4), 0)) {
        a1->f0xc0_32 = 0;
        v5 = *(uint64_u *)&g_14ab4e7c0;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v4 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), 5.9604645e-7f, 5.0f);
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
        a1->f0xbc_f32 = v4;
        v9 = ((char *)((void *)a1)) + 160;
        v10 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)v9;
        v2 = (void *)(v10 >> 32);
        v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (uint64_t)v2;
        v12 = v_fmuladd32x4(v_sitof32x4(insert128(insert128((uint128_t)(uint32_t)v10, (uint32_t)v8, 32, 32), (uint32_t)v7, 64, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3480000034800000, 0x3480000034800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = rsqrtps(v15);
        v17 = a1->f0xb4_f32;
        v18 = a1->f0xb0_f32;
        *(uint64_u *)&g_14ab4e7c0 = v11;
        v19 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff), (v17 - v18) * 1.1920929e-7f, v18));
        v20 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 1, 6, 4), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16));
        *(uint128_t *)v9 = v20;
        v3 = 0.0f;
    } else {
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    }
    v21 = v3 / v4;
    v22 = (uint32_t)v1;
    v23 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v24 = (uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21));
    v25 = ((char *)((void *)a1)) + 128;
    v26 = v_fmuladd32x4(v_fmuladd32x4(v_fsub32x4(v20, v23), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v23), v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v25);
    *(uint128_t *)v25 = v_fsub32x4(v26, v_fround_rdn32x4(v26));
    if (a2 == 0) {
        a1->f0x4_8 = a1->f0x4_8 | a3;
        return (uint64_t)v2;
    }
    if (__builtin_expect(!!((uint8_t)class_14660ec30__vf4() != 0), 0)) {
        v2 = (void *)sub_144f8c5c0(local_48);
        v27 = (uint64_t)local_48;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v27;
    } else {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_38, local_48);
            v28 = (uint64_t)local_48;
            *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v28;
        }
    }
    v29 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v30 = v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 1, 1), *(uint128_u *)(((char *)((void *)a1)) + 8), 4, 1, 2, 3);
    v31 = v_shuffle16x8(v30, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v32 = v_shuffle16x8(v_lshr32x4(v30, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v33 = a1->f0x14_32;
    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    v35 = rcpps(v34);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v_fmul32x4(v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v32, v32, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080)))), u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)((void *)a1)) + 64)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35))), v34);
    a1->f0x4_8 = a1->f0x4_8 | a3;
    return (uint64_t)v2;
}

int32_t class_14660ec30__vf4(void)
{
    uint8_t local_18[16];

    sub_144da3570(((struct class_14670d520 *)(local_18)));
    return sub_144da3550(*(uint64_u *)&local_18[8]);
}

void sub_140b0c3e0(void)
{
    uint128_t v1, v14, v16, v18, v19;
    int32_t v2, v6, v7, v8, v13, v15, v17;
    uint64_t v3, v4, v5;
    void *v9, *v10, *v12;
    v256_t v11;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_140b0df20();
    v1 = class_1463ce850__vf79();
    if (*(uint32_u *)&g_149ff009c != 0) {
        v2 = 0;
        do {
            v3 = v2;
            v4 = v3 << 6;
            v5 = sub_140b0c640(((struct s_140b0c640_0 *)(*(uint64_u *)&g_149ff00a0 + v4)), v1);
            v6 = *(uint32_u *)&g_149ff009c;
            if ((uint8_t)v5 != 0) {
                v7 = v6;
                goto continue_b3;
            }
            v8 = v6 - 1;
            if (v8 != v2) {
                v9 = *(ptr_u *)&g_149ff00a0;
                v10 = ((char *)(v9)) + ((uint64_t)v8 << 6);
                v11 = *(v256_u *)v10;
                v12 = ((char *)(v9)) + v4;
                *(v256_u *)(((char *)(v12)) + 32) = *(v256_u *)(((char *)(v10)) + 32);
                *(v256_u *)v12 = v11;
                v3 = *(uint32_u *)&g_149ff009c - 1;
            }
            *(uint32_u *)&g_149ff009c = v3;
            v2 = v2 - 1;
            v7 = v3;
        continue_b3:
            v13 = v2 + 1;
            v2 = v13;
        } while (v2 < v7);
    }
    v14 = (uint128_t)as_u32(as_f32((uint32_t)v1) * *(float_u *)&g_149ff0054);
    *(uint128_t *)&g_149ff0040 = v_fmuladd32x4(*(uint128_t *)&g_149feffc0, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)&g_149ff0040);
    v15 = *(uint32_u *)&g_149ff0050;
    local_68 = 0x3f80000000000000;
    local_58 = 0x3f800000;
    sub_140b0c580(&g_149ff0040, &local_58, &local_68, v15);
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v1) * *(float_u *)&g_149ff0074);
    *(uint128_t *)&g_149ff0060 = v_fmuladd32x4(*(uint128_t *)&g_149feffc0, v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)&g_149ff0060);
    v17 = *(uint32_u *)&g_149ff0070;
    local_88 = 0x3f80000000000000;
    local_78 = 0x3f800000;
    sub_140b0c580(&g_149ff0060, &local_78, &local_88, v17);
    v18 = *(uint128_u *)&g_14ab49ea8;
    v19 = *(uint32_u *)&g_14ab49ea4;
    *(uint128_t *)&g_149fefff0 = v_shuffle32x4(v_shuffle32x4(insert128(v19, (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
    return;
}

void sub_140b0c580(void *a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a1;
    v2 = (uint32_t)a4;
    v3 = v_fcmp_olt32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if (__builtin_expect(!!((v_shuffle32x4(v3, v3, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)a3;
        v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v7 = v_fmul32x4(v4, v6);
        v8 = v_fmul32x4(v5, v6);
        v9 = (uint32_t)as_u128(fmodf(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), a4));
        v10 = (uint32_t)as_u128(fmodf(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), a4));
        *(uint64_u *)a1 = v_fmuladd32x4(v_fneg32x4(v5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v4, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    }
    return;
}

int8_t sub_140b0c640(struct s_140b0c640_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint32_t v13;
    float v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x28_f32 > 0.0f) {
        a1->f0x34_f32 = a1->f0x34_f32 - a2;
    }
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v2 = (uint128_t)as_u32(a2);
    v3 = a1->f0x1c_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0)), *(uint128_u *)a1);
    v4 = v_fmul32x4(v1, v1);
    v5 = (uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    v9 = v_fmul32x4(v8, v8);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = rsqrtps(v11);
    v13 = a1->f0x24_32;
    local_28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v1);
    local_38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    sub_140b0c580(a1, &local_28, &local_38, v13);
    v14 = a1->f0x28_f32;
    if (__builtin_expect(!!(!(v14 > 0.0f)), 0)) {
        v15 = 1.0f;
        v16 = 1.0f;
    } else {
        v17 = a1->f0x2c_f32;
        if (!(v17 > 0.0f)) {
            v16 = 1.0f;
        } else {
            v18 = (v14 - a1->f0x34_f32) / v17;
            v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
        }
        v19 = a1->f0x30_f32;
        if (!(v19 > 0.0f)) {
            v15 = 1.0f;
        } else {
            v20 = a1->f0x34_f32 / (v14 - v19);
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20)));
        }
    }
    a1->f0xc_f32 = v15 * v16;
    return a1->f0x34_f32 > 0.0f;
}

void sub_140b0c7d0(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_149fd62f0;
    if (v1 == 0) {
        *(uint32_u *)&g_149fd62f4 = 0;
        memset(&g_149fd6318, 0, 260); return;
    }
    v2 = *(ptr_u *)&g_149fd62f8;
    v3 = (uint64_t)v1 * 272;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 272;
    } while (v3 != v4);
    *(uint32_u *)&g_149fd62f4 = 0;
    memset(&g_149fd6318, 0, 260); return;
}

void sub_140b0c990(void)
{
    uint32_t v1, v2, v3;
    void *v4, *v5, *v8, *v13;
    struct s_140b0c990_32 *v6;
    int32_t v7, v11, v12;
    uint64_t v9;
    struct s_140b0c990_33 *v10;
    int64_t v14;

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    sub_142370f50();
    v1 = *(uint32_u *)&g_14ab4619c;
    v2 = *(uint32_u *)&g_14ab45e80;
    if (v1 < v2) {
        v3 = *(uint32_u *)&g_14ab46190;
        if (v3 < v2) {
            if (*(uint32_u *)&g_14ab461a0 < v2) {
                if (*(uint32_u *)&g_14ab46194 < v2) {
                    v4 = *(ptr_u *)&g_14ab45eb8;
                    sub_142371110(*(uint32_u *)(((char *)(v4)) + (uint64_t)v1 * 56), *(uint32_u *)(((char *)(v4)) + (uint64_t)v3 * 56));
                    v5 = *(ptr_u *)&g_14ab45eb8;
                    sub_1423711a0(*(uint32_u *)(((char *)(v5)) + (uint64_t)*(uint32_u *)&g_14ab461a0 * 56), *(uint32_u *)(((char *)(v5)) + (uint64_t)*(uint32_u *)&g_14ab46194 * 56));
                }
            }
        }
    }
    *(uint32_u *)&g_14ab461a4 = *(uint32_u *)&g_14ab46198;
    *(uint64_u *)&g_14ab4619c = *(uint64_u *)&g_14ab46190;
    sub_141f6cfa0();
    sub_142371230();
    sub_141f6d020();
    sub_1406e7310();
    sub_141f6d0b0();
    sub_140653900();
    sub_142371290();
    sub_1423712b0();
    sub_141f6d270();
    sub_141f6d380();
    sub_141f6d400();
    sub_1423712d0();
    sub_140d74bf0();
    sub_1423712f0();
    sub_142371370();
    sub_140ce91a0();
    sub_1423713c0();
    sub_1423715a0();
    sub_1423718d0();
    sub_142371a20();
    sub_142624530();
    v6 = ((struct s_140015330_32 *)(*(ptr_u *)&g_14983c0d8));
    v6->f0xb0_64 = *(uint64_u *)&g_14ab463e4;
    *(uint128_u *)(((char *)((void *)v6)) + 160) = *(uint128_u *)&g_14ab463d4;
    v7 = *(uint32_u *)&g_14ab464d0;
    if (v7 < 1) {
        return;
    }
    v8 = *(ptr_u *)&g_14ab464c8;
    v9 = 0;
    for (;;) {
        v10 = ((struct s_140b0c990_33 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3))));
        if (v10 != NULL) break;
        v9 = v9 + 1;
        if ((uint64_t)v7 == v9) {
            return;
        }
    }
    do {
        sub_142371a30(((char *)((void *)v10)) + 16);
        v10 = (struct s_140b0c990_33 *)v10->f0x100_64;
        if (v10 != NULL) continue;
        v11 = *(uint32_u *)&g_14ab464d0;
        v12 = v9 + 1;
        if (v12 >= v11) continue;
        v13 = *(ptr_u *)&g_14ab464c8;
        v14 = (int64_t)v12 + 1;
        for (;;) {
            v10 = ((struct s_140b0c990_33 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3) - 8)));
            if (v10 != NULL) break;
            if (__builtin_expect(!!(v14 < v11), 0)) {
                v14 = v14 + 1;
            } else {
                break;
            }
        }
        v9 = v14 - 1;
    } while (v10 != NULL);
    return;
}

void sub_140b0cb60(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v14, v15, v16, v17, v20;
    float v9, v13;
    struct s_140b0cb60_32 *v10;
    void *v12;
    struct s_140b0cf90_0 *v18;
    uint32_t v19;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_144f2b0e0(&local_38);
    sub_144f93c60(&local_48);
    v1 = local_48;
    v2 = v_fsub32x4(v1, local_38);
    local_6c = 0;
    v3 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fadd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6) & v_fmul32x4(v_fmul32x4(v3, u128(0x4120000041200000, 0x4120000041200000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7)), v1);
    *(uint32_u *)&g_149e44ee0 = f32_to_i32_trunc(as_f32((uint32_t)v8)) - 16;
    *(uint32_u *)&g_149e44ee4 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3))) - 16;
    *(uint64_u *)local_68 = 0x3f80000000000000;
    *(uint64_u *)&local_68[8] = 0;
    *(uint32_u *)&g_149e44ee8 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) + 1.0f) - 4;
    sub_140b0d480(&local_6c, local_68);
    v9 = as_f32(local_6c);
    v10 = ((struct s_140b0cb60_32 *)(*(ptr_u *)&g_149e44f08));
    v10->f0xb0_f32 = v9;
    v11 = (uint128_t)as_u32(v9 * v10->f0xb8_f32);
    v12 = ((char *)((void *)v10)) + 160;
    *(uint128_t *)v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)v10)) + 128) = *(uint128_t *)local_68;
    *(uint128_t *)(((char *)((void *)v10)) + 0x203c0) = 0;
    local_58 = 0;
    ((struct class_146674a90 *)(v10))->sub_140b0ce70(0, &local_58);
    local_58 = 0;
    ((struct class_146674a90 *)(v10))->sub_140b0ce70(1, &local_58);
    local_58 = 0;
    ((struct class_146674a90 *)(v10))->sub_140b0ce70(2, &local_58);
    local_58 = 0;
    ((struct class_146674a90 *)(v10))->sub_140b0ce70(3, &local_58);
    v10->f0xb4_32 = *(uint32_u *)&g_1499a69e8;
    *(uint128_t *)(((char *)((void *)v10)) + 144) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_1499a69f0, (uint128_t)*(uint32_u *)&g_1499a6a00, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_1499a69f8, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_1499a6a08, 0, 1, 2, 4);
    v13 = *(float_u *)&g_1499a6a10;
    v10->f0xb8_f32 = v13;
    v14 = (uint128_t)as_u32(v13 * v10->f0xb0_f32);
    *(uint128_t *)v12 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v10->f0xc0_8 = *(uint8_t *)&g_1499a6a18;
    v10->f0x30_32 = *(uint32_u *)&g_149e70db0;
    v10->f0x40_64 = *(uint64_u *)&g_149e70dc0;
    v10->f0x50_64 = *(uint64_u *)&g_149e70dd0;
    v10->f0x60_64 = *(uint64_u *)&g_149e70de0;
    v10->f0x70_64 = *(uint64_u *)&g_149e70df0;
    if (__builtin_expect(!!((uint8_t)sub_144e6bf20() != 0), 0)) {
        sub_144e6bf40();
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_144e6bf40)(  &v15);
        v16 = (uint32_t)v15;
        sub_144e75fe0(local_68);
        v17 = *(uint32_u *)&local_68[8];
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            sub_144e6bf40();
        }
    }
    ((struct class_146674a90 *)(*(uint64_u *)&g_149e44f08))->sub_140b0ce30();
    v18 = ((struct s_140b0cf90_0 *)(*(ptr_u *)&g_149e44f08));
    v19 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1) {
            v20 = *(uint32_u *)&g_14abbef4c;
            ((struct class_146674a90 *)(v18))->sub_140b0cf90(v20, v19); return;
        }
    }
    v20 = 0;
    ((struct class_146674a90 *)(v18))->sub_140b0cf90(v20, v19); return;
}

void class_146674a90::sub_140b0ce30()
{
    void *v1;
    uint64_t local_18;

    v1 = ((char *)((void *)this)) + 0x20bc0;
    local_18 = (uint64_t)v1;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    this->f0x20760_64 = 8;
    sub_14098cf70(&local_18);
    return;
}

void class_146674a90::sub_140b0ce70(uint32_t a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v12, v13;
    uint64_t v2;
    float v10, v11, v14;
    void *v15;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 128);
    v2 = a2;
    v3 = v_fmul32x4(v_fadd32x4(v1, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + (v2 << 4) + 0x203d0) = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0, 1, 2, 4);
    v8 = *(uint128_t *)a3;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = ((char *)((void *)this)) + (v2 << 2);
    *(float_u *)(((char *)(v15)) + 0x20410) = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32))) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10));
    *(uint32_u *)(((char *)(v15)) + 0x20420) = 0;
    return;
}

void class_146674a90::sub_140b0cf90(uint128_t a2, uint32_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)a2) + this->f0x8_f32;
    this->f0x8_f32 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 16) = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    this->f0x20_32 = a2;
    this->sub_140b0d020();
    this->sub_140b0e750(a2);
    this->sub_140b0d640(a3);
    this->sub_140b0d340(a2);
    this->sub_140b0d290(a2);
    this->sub_140b0d060(a2);
    this->sub_140b0d940(a2); return;
}

void class_146674a90::sub_140b0d020()
{
    uint128_t v1, v2;

    v1 = this->f0xb0_32;
    *(uint128_t *)(((char *)((void *)this)) + 368) = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 128));
    v2 = this->f0x150_32;
    *(uint128_t *)(((char *)((void *)this)) + 432) = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 288));
    return;
}

void class_146674a90::sub_140b0d060(uint128_t a2)
{
    void *v1;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) + 0x20b98;
    local_30 = (uint64_t)v1;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    ((struct class_146674ca0 *)((struct class_146674ca0 *)((uint64_t)this + 512)))->vf2(a2);
    ((struct class_146674da0 *)((struct class_146674da0 *)((uint64_t)this + 568)))->vf2(a2);
    ((struct class_146674ce0 *)((struct class_146674ce0 *)((uint64_t)this + 608)))->vf2(a2);
    ((struct class_146674d20 *)((struct class_146674d20 *)((uint64_t)this + 664)))->vf2(a2);
    ((struct class_146674d20 *)((struct class_146674d20 *)((uint64_t)this + 720)))->vf2(a2);
    ((struct class_146674de0 *)((struct class_146674de0 *)((uint64_t)this + 776)))->vf2(a2);
    sub_14098cf70(&local_30);
    return;
}

void class_146674d20::vf2(uint128_t a2)
{
    int64_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)this->f0x2c_32 <= 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 2;
        if ((uint8_t)sub_140b0d1e0(((struct s_140b0d1e0_0 *)((int64_t)*(int32_u *)(this->f0x30_64 + v2) * 96 + this->f0x20_64)), a2) != 0) {
            this->vt->vf5(this, *(uint32_u *)(this->f0x30_64 + v2));
        }
        v1 = v1 + 1;
        if (v1 >= (int32_t)this->f0x2c_32) break;
    }
    return;
}

void class_146674ca0::vf2(uint128_t a2)
{
    int64_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)this->f0x2c_32 <= 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 2;
        if ((uint8_t)sub_140b0d1e0(((struct s_140b0d1e0_0 *)((int64_t)*(int32_u *)(this->f0x30_64 + v2) * 112 + this->f0x20_64)), a2) != 0) {
            this->vt->vf5(this, *(uint32_u *)(this->f0x30_64 + v2));
        }
        v1 = v1 + 1;
        if (v1 >= (int32_t)this->f0x2c_32) break;
    }
    return;
}

int32_t sub_140b0d1e0(struct s_140b0d1e0_0 *a1, float a2)
{
    float v1;

    a1->f0x15_8 = 0;
    v1 = f32_max_x86(0.0f, a1->f0x34_f32 - a2);
    a1->f0x34_f32 = v1;
    if (a1->f0x16_8 == 0) {
        a1->f0x16_8 = 1;
        return 0;
    }
    return v1 == 0.0f;
}

void class_146674ce0::vf2(uint128_t a2)
{
    int64_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)this->f0x2c_32 <= 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = v1 << 2;
        if ((uint8_t)sub_140b0d1e0(((struct s_140b0d1e0_0 *)((int64_t)*(int32_u *)(this->f0x30_64 + v2) * 80 + this->f0x20_64)), a2) != 0) {
            this->vt->vf5(this, *(uint32_u *)(this->f0x30_64 + v2));
        }
        v1 = v1 + 1;
        if (v1 >= (int32_t)this->f0x2c_32) break;
    }
    return;
}

void class_146674a90::sub_140b0d290(uint128_t a2)
{
    uint128_t v1, v2, v4, v5, v6, v8;
    void *v3, *v7;
    uint128_t local_38;

    this->sub_140b0d450(0, &local_38);
    v1 = powf(this->f0xbc_32, a2);
    v2 = local_38;
    v3 = ((char *)((void *)this)) + 400;
    v4 = (uint32_t)v1;
    *(uint128_t *)v3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v3, v2), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2);
    this->sub_140b0d450(1, &local_38);
    v5 = powf(this->f0x15c_32, a2);
    v6 = local_38;
    v7 = ((char *)((void *)this)) + 464;
    v8 = (uint32_t)v5;
    *(uint128_t *)v7 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v7, v6), v_shuffle32x4(v8, v8, 0, 0, 0, 0), v6);
    return;
}

void class_146674a90::sub_140b0d340(float a2)
{
    struct class_146674a90 *self = this;
    uint128_t v1, v2, v3, v4;
    uint128_t local_58;

    v1 = (uint128_t)as_u32(a2);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    self->sub_140b0d450(0, &local_58);
    v3 = v_fmuladd32x4(v2, local_58, *(uint128_u *)&self->f0x1a0_32);
    *(uint128_t *)&self->f0x1a0_32 = v3;
    self->f0x1a0_32 = (uint32_t)as_u128(fmodf(v3, 12600.0f));
    self->f0x1a4_32 = (uint32_t)as_u128(fmodf(v_shuffle32x4(v3, v3, 1, 1, 3, 3), 12600.0f));
    self->f0x1a8_32 = (uint32_t)as_u128(fmodf(v_shuffle64x2(v3, v3, 1, 2), 12600.0f));
    self->sub_140b0d450(1, &local_58);
    v4 = v_fmuladd32x4(v2, local_58, *(uint128_u *)&self->f0x1e0_32);
    *(uint128_t *)&self->f0x1e0_32 = v4;
    self->f0x1e0_32 = (uint32_t)as_u128(fmodf(v4, 12600.0f));
    self->f0x1e4_32 = (uint32_t)as_u128(fmodf(v_shuffle32x4(v4, v4, 1, 1, 3, 3), 12600.0f));
    self->f0x1e8_32 = (uint32_t)as_u128(fmodf(v_shuffle64x2(v4, v4, 1, 2), 12600.0f));
    return;
}

uint64_t class_146674a90::sub_140b0d450(uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a2 << 6;
    v2 = ((char *)((void *)this)) + v1;
    *(uint128_t *)a3 = *(uint128_t *)(((char *)(v2)) + 368);
    *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)(v2)) + 384));
    return v1;
}

void sub_140b0d480(void *a1, void *a2)
{
    float v1, v11, v12, v13;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10;
    uint32_t v8;
    uint128_t local_28;

    *(uint32_u *)a1 = *(uint32_u *)&g_149e70da0;
    sub_140b0d5d0(&local_28, *(uint32_u *)&g_149e70da4);
    *(uint128_t *)a2 = local_28;
    v1 = *(float_u *)&g_149e70da8;
    if (v1 > 0.0f) {
        v2 = *(uint32_u *)a1;
        v3 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a2, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000)));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
        *(uint32_u *)a1 = v8;
        v9 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
        v10 = rcpps(v9);
        *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v3);
    }
    v11 = *(float_u *)a1;
    if (*(uint8_t *)&g_149e70e08 == 1) {
        v12 = f32_max_x86(*(float_u *)&g_149e70e00, v11);
        *(float_u *)a1 = v12;
        v13 = v12;
    } else {
        v13 = v11;
    }
    if (*(uint8_t *)&g_149e70e09 == 1) {
        *(float_u *)a1 = f32_max_x86(*(float_u *)&g_149e70e04, v13);
    }
    if (*(uint8_t *)&g_149e70e20 == 1) {
        *(uint128_t *)a2 = *(uint128_t *)&g_149e70e10;
    }
    return;
}

void sub_140b0d5d0(void *a1, float a2)
{
    float v1;
    uint128_t v2, v3;

    v1 = a2 * 0.017453292f;
    v2 = as_u128(cosf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = as_u128(sinf(v1)) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v3, v2, 0, 4, 1, 5), v3, 0, 1, -1, 4);
    return;
}

void class_146674a90::sub_140b0d640(uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v3, v11, v13;
    uint128_t v2, v4, v12, v14, v15, v16, v17, v18;
    uint64_t v5, v6, v7, v8, v9, v10;

    v1 = a2 >> 11;
    v2 = sub_140b0d840(insert128(xmm0, as_u32((float)(int32_t)(a2 & 0x7ff) * 0.00048828125f), 0, 32), *(uint32_u *)(g_146674aa0 + ((uint64_t)((v1 - 1) & 0x3f) << 2)), *(uint32_u *)(g_146674aa0 + ((uint64_t)(v1 & 0x3f) << 2)), *(uint32_u *)(g_146674aa0 + ((uint64_t)((v1 + 1) & 0x3f) << 2)), *(uint32_u *)(g_146674aa0 + ((uint64_t)((v1 + 2) & 0x3f) << 2)));
    v3 = a2 >> 10;
    v4 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(a2 & 0x3ff) * 0.0009765625f), 0, 32);
    v5 = (v3 + 3) & 0x3f;
    v6 = (v3 + 4) & 0x3f;
    v7 = (v3 + 5) & 0x3f;
    v8 = (v3 + 6) & 0x3f;
    v9 = (v3 + 7) & 0x3f;
    v10 = (v3 + 8) & 0x3f;
    v11 = *(uint32_u *)(g_146674ba0 + ((uint64_t)((v3 + 2) & 0x3f) << 2));
    v12 = sub_140b0d840(v4, *(uint32_u *)(g_146674ba0 + ((uint64_t)((v3 - 1) & 0x3f) << 2)), *(uint32_u *)(g_146674ba0 + ((uint64_t)(v3 & 0x3f) << 2)), *(uint32_u *)(g_146674ba0 + ((uint64_t)((v3 + 1) & 0x3f) << 2)), v11);
    v13 = *(uint32_u *)(g_146674ba0 + (v7 << 2));
    v14 = sub_140b0d840(v4, v11, *(uint32_u *)(g_146674ba0 + (v5 << 2)), *(uint32_u *)(g_146674ba0 + (v6 << 2)), v13);
    v15 = sub_140b0d840(v4, v13, *(uint32_u *)(g_146674ba0 + (v8 << 2)), *(uint32_u *)(g_146674ba0 + (v9 << 2)), *(uint32_u *)(g_146674ba0 + (v10 << 2)));
    v16 = (uint128_t)as_u32(as_f32((uint32_t)v2) * this->f0xb4_f32 * this->f0xb0_f32);
    v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v12, v14, 0, 4, 2, 3), insert128(v15, as_u32(as_f32((uint32_t)v15) * 0.3f), 0, 32), 0, 1, 4, 3));
    *(uint128_t *)(((char *)((void *)this)) + 384) = v17;
    v18 = (uint128_t)as_u32(as_f32((uint32_t)v2) * this->f0x154_f32 * this->f0x150_f32);
    *(uint128_t *)(((char *)((void *)this)) + 448) = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v17);
    return;
}

float sub_140b0d840(float a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4;

    v1 = a1 * a1;
    v2 = v1 * a1;
    v3 = v1 * 3.0f;
    v4 = v2 + v2;
    return f32_fma(f32_fma(v2 - a1, as_f32(a5) - a3, (a4 - a2) * (a1 - (v1 + v1) + v2)), 0.5f, f32_fma(a3, 1.0f - v3 + v4, (v3 - v4) * a4));
}

void *class_146674ca0::vf5(int32_t a2)
{
    void *v1, *v4, *v5, *v6;
    int32_t v2;
    uint64_t v3;

    *(uint8_t *)(this->f0x20_64 + (int64_t)a2 * 112 + 20) = 0;
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    v3 = (int64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 != 0) {
        while (*(uint32_u *)v1 != (uint32_t)a2) {
            if (__builtin_expect(!!(v3 == 4), 0)) {
                v1 = v4;
                break;
            }
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        }
    }
    v5 = ((char *)(v1)) + 4;
    v6 = (void *)memmove(v1, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    this->f0x2c_32 = this->f0x2c_32 - 1;
    return v6;
}

void class_146674a90::sub_140b0d940(uint128_t a2)
{
    void *v1, *v2, *v8, *v13, *v16;
    uint128_t v3, v5, v6, v7, v9, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v34;
    int32_t v4, v11, v15, v35;
    uint64_t v10, v12;
    uint8_t v26, v33;
    uint64_t local_150;
    uint128_t local_148;
    uint8_t local_138[96];

    v1 = ((char *)((void *)this)) + 0x20b70;
    local_150 = (uint64_t)v1;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 872;
    v3 = insert128(insert128((uint128_t)*(uint32_u *)&g_149e44ee0, *(uint32_u *)&g_149e44ee4, 32, 32), *(uint32_u *)&g_149e44ee8, 64, 32);
    ((struct class_146674d60 *)((struct class_146674d60 *)v2))->vf3();
    v4 = this->f0x20734_32;
    if (v4 != 0) {
        v5 = v_sitof32x4(v3);
        v6 = (uint32_t)a2;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = ((char *)((void *)this)) + 0x20430;
        v9 = v_shuffle32x4(v5, v5, 0, 1, 6, 4);
        v10 = 0;
        v11 = v4;
        for (;;) {
            v12 = (uint64_t)this + (v10 << 2) + 0x20738;
            v13 = ((char *)(v8)) + (int64_t)*(int32_u *)v12 * 96;
            v14 = *(uint128_t *)v13;
            v15 = movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            if (__builtin_expect(!!((~(uint8_t)v15 & 7) == 0), 0)) {
                v16 = ((char *)(v13)) + 48;
                v17 = *(uint128_t *)v16;
                v18 = *(uint128_t *)(((char *)(v13)) + 16);
                v19 = v_fmuladd32x4(v7, *(uint128_u *)(((char *)((void *)this)) + 368), v_fmuladd32x4(v17, v7, v14));
                *(uint128_t *)v13 = v19;
                v20 = *(uint32_u *)(((char *)(v13)) + 64);
                v21 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v9, v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v19))), v18), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(0, v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v24 = rcpps(u128(0x41f0000041f00000, 0x41f0000041f00000));
                    v25 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    *(uint128_t *)(((char *)(v13)) + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x41f0000041f00000, 0x41f0000041f00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v_fsub32x4(u128(0x42f0000042f00000, 0x42f0000042f00000), v25)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v26 = (v_fcmp_uge32x4(u128(0x42f0000042f00000, 0x42f0000042f00000), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                } else {
                    v26 = 0;
                }
                v27 = *(uint32_u *)(((char *)(v13)) + 72);
                v28 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v18, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fsub32x4(v9, v19)), v18), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                if (__builtin_expect(!!((v_fcmp_uge32x4(v30, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                    v31 = rcpps(u128(0x41f0000041f00000, 0x41f0000041f00000));
                    v32 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    *(uint128_t *)(((char *)(v13)) + 32) = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x41f0000041f00000, 0x41f0000041f00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v31, v31), v_fsub32x4(u128(0x42f0000042f00000, 0x42f0000042f00000), v32)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v33 = (v_fcmp_uge32x4(u128(0x42f0000042f00000, 0x42f0000042f00000), v32) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                } else {
                    v33 = 0;
                }
                if ((v26 | v33) == 0) {
                    v34 = *(uint128_t *)(((char *)(v13)) + 32);
                    if ((v_fcmp_uge32x4(0, v34) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint128_t *)v16 = v_fmul32x4(v17, v34);
                        local_148 = *(uint128_t *)v13;
                        ((struct class_1462f9ce8 *)((struct class_1462f9ce8 *)local_138))->ctor(&local_148, ((struct s_1408abf30_32 *)(v16)));
                        *(uint32_u *)(((char *)(v13)) + 80) = (uint32_t)((struct class_146674d60 *)((struct class_146674d60 *)v2))->vf4(((struct class_1462f9ce8 *)(local_138)));
                        *(uint128_t *)v16 = v17;
                        v11 = this->f0x20734_32;
                        goto L_b10;
                    }
                }
                *(uint64_u *)v13 = 0x7f8000007f800000;
                *(uint64_u *)(((char *)(v13)) + 8) = 0x7f8000007f800000;
                *(uint32_u *)(((char *)(v13)) + 80) = 0xffffffff;
                v35 = this->f0x20734_32 - 1;
                if (v10 != v35) {
                    *(uint32_u *)v12 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v35 << 2) + 0x20738);
                }
                this->f0x20734_32 = v35;
                v11 = v35;
            }
        L_b10:
            v10 = v10 + 1;
            if (v10 >= v11) break;
        }
    }
    ((struct class_146674d60 *)((struct class_146674d60 *)v2))->vf2(a2);
    sub_14098cf70(&local_150);
    return;
}

int32_t class_146674d60::vf4(struct class_1462f9ce8 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    v256_t v4;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(((char *)(v2)) + 20) == 0) break;
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 96;
    }
    v4 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)(v2)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)(v2)) + 16) = v4;
    *(v256_u *)(((char *)(v2)) + 64) = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(uint8_t *)(this->f0x20_64 + v3 * 96 + 20) = 1;
    return v3;
}

void class_146674d60::vf2(uint128_t a2)
{
    uint64_t v1;
    int64_t v2;
    void *v3;

    if ((int32_t)this->f0x1c_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(this->f0x20_64 + v1);
        if (*(uint8_t *)(((char *)(v3)) + 20) != 1) goto continue_b3;
        if (__builtin_expect(!!((uint8_t)sub_140b0dda0(((struct s_140b0d1e0_0 *)(v3)), a2) != 0), 0)) {
            *(uint8_t *)(this->f0x20_64 + v1 + 20) = 0;
        }
    continue_b3:
        v2 = v2 + 1;
        v1 = v1 + 96;
    } while (v2 < (int32_t)this->f0x1c_32);
    return;
}

int32_t sub_140b0dda0(struct s_140b0dda0_0 *a1, float a2)
{
    float v1;

    a1->f0x15_8 = 0;
    v1 = f32_max_x86(0.0f, a1->f0x34_f32 - a2);
    a1->f0x34_f32 = v1;
    if (__builtin_expect(!!(a1->f0x16_8 != 0), 0)) {
        return v1 == 0.0f;
    }
    a1->f0x16_8 = 1;
    return 0;
}

struct class_1462f9ce8 *class_1462f9ce8::ctor(void *a2, struct s_1408abf30_32 *a3)
{
    void *v1, *v15;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;

    this->f0x13_32 = 0;
    this->f0x10_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->vt = ((struct class_1462f9ce8_vtbl *)((void *)&g_1462f9ce8));
    v2 = *(uint128_t *)a3;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)v1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v7, v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), 0, 1, 2, 7);
    v10 = *(uint128_t *)a3;
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = ((char *)((void *)this)) + 80;
    v16 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), *(uint128_u *)v15, 0, 5, 6, 7);
    *(uint128_t *)v15 = v16;
    v17 = v_shuffle32x4(v16, (uint128_t)a3->f0x14_32, 0, 4, 2, 3);
    *(uint128_t *)v15 = v17;
    v18 = v_shuffle32x4(v17, insert128(0x3f800000, as_u32(1.0f / f32_max_x86(0.0001f, a3->f0x10_f32 - a3->f0x14_f32)), 0, 32), 0, 1, 4, 3);
    *(uint128_t *)v15 = v18;
    *(uint128_t *)v15 = v_shuffle32x4(v18, insert128(0x3f800000, as_u32(1.0f / f32_max_x86(0.0001f, a3->f0x18_f32 - a3->f0x14_f32)), 0, 32), 0, 1, 2, 4);
    this->f0x16_8 = 0;
    return this;
}

uint64_t sub_140b0df20(void)
{
    uint128_t xmm11;
    int32_t v1, v26;
    float v2, v4, v5, v9, v10, v11, v13, v15, v18, v36, v37, v38;
    uint64_t v3, v6, v7, v12, v14, v17, v27, v33, v34;
    uint128_t v8, v16, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31, v39, v40;
    void *v32, *v35;

    v1 = *(uint32_u *)&g_149ff009c;
    if (__builtin_expect(!!(v1 >= *(uint32_u *)&g_149ff0078), 1)) {
        return v1;
    }
    v2 = *(float_u *)&g_14abce284;
    if (!(v2 > *(float_u *)&g_149ff0090)) {
        return v1;
    }
    v3 = *(uint64_u *)&g_14ab4e7c0;
    v5 = *(float_u *)&g_14ab49ea0;
    v4 = *(float_u *)&g_14ab49e9c;
    *(float_u *)&g_149ff008c = v2;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v7;
    *(float_u *)&g_149ff0090 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), (v5 - v4) * 1.1920929e-7f, v4 + v2);
    v8 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14ab49e8c, u128(0x3e8e38e43e8e38e4, 0x3e8e38e43e8e38e4));
    v9 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), (as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) - as_f32((uint32_t)v8)) * 1.1920929e-7f, as_f32((uint32_t)v8));
    if (0.0f >= v9) {
        return v1;
    }
    v10 = *(float_u *)&g_14ab49e94;
    v11 = *(float_u *)&g_14ab49e98;
    v12 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_14ab4e7c0 = v12;
    v13 = f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f, v11 - v10, v10);
    if (0.0f >= v13) {
        v14 = v1;
    } else {
        v15 = *(float_u *)&g_149ff007c;
        v16 = *(uint128_t *)&g_149feffc0;
        v17 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v17;
        v18 = f32_fma(-v15, (float)(int32_t)((uint32_t)v17 & 0x7fffff) * 2.3841858e-7f, v15) * -0.017453292f;
        v19 = (uint128_t)as_u32(v18 + 1.5707964f);
        v20 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0), v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0, 4, 1, 5);
        v21 = v_fround_rne32x4(v_fmul32x4(v20, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v22 = v_fmuladd32x4(v21, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v20);
        v23 = v_fmul32x4(v22, v22);
        v24 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v25 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v21) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v24, v22), v_fmuladd32x4(v_fneg32x4(v22), v24, u128(0x8000000080000000, 0x8000000080000000)));
        if (__builtin_expect(!!(v1 == *(uint32_u *)&g_149ff0098), 0)) {
            v26 = v1 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456ed280)((v1 > 1 ? v26 : 1) + v1, (uint8_t)v26);
            v27 = *(uint32_u *)&g_149ff009c;
            v17 = *(uint64_u *)&g_14ab4e7c0;
        } else {
            v27 = v1;
        }
        v28 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
        v29 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
        v30 = (uint32_t)v16;
        v31 = (uint32_t)v25;
        v32 = *(ptr_u *)&g_149ff00a0;
        v14 = (uint64_t)(uint32_t)v27 << 6;
        *(uint32_u *)&g_149ff009c = v27 + 1;
        v33 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
        v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
        v35 = ((char *)(v32)) + v14;
        *(uint128_t *)(((char *)(v35)) + 16) = v_shuffle32x4(v_shuffle32x4(0, v_fmuladd32x4(v29, v16, v_fneg32x4(v_fmul32x4(v25, v28))), 4, 1, 2, 3), v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v29, v28)), 0, 4, 1, 5);
        *(float_u *)(((char *)(v35)) + 32) = v9;
        *(float_u *)(((char *)(v35)) + 28) = v9 + *(float_u *)&g_149feffcc;
        v36 = *(float_u *)&g_149ff0088;
        v37 = v36 * 2.3841858e-7f;
        *(float_u *)(((char *)(v35)) + 36) = v36;
        *(uint64_u *)&g_14ab4e7c0 = v34;
        v38 = -v36;
        v39 = insert128(xmm11, as_u32(f32_fma(v37, (float)(int32_t)((uint32_t)v34 & 0x7fffff), v38)), 0, 32);
        *(uint128_t *)v35 = v_shuffle32x4(v_shuffle32x4(v39, insert128(xmm11, as_u32(f32_fma(v37, (float)(int32_t)((uint32_t)v33 & 0x7fffff), v38)), 0, 32), 0, 4, -1, -1), v39, 0, 1, -1, 4);
        *(uint32_u *)(((char *)(v35)) + 12) = 0;
        *(float_u *)(((char *)(v35)) + 40) = v13;
        v40 = (uint128_t)as_u32(v13 * 0.01f);
        *(uint64_u *)(((char *)(v35)) + 44) = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), (uint128_t)*(uint64_u *)&g_149ff0080);
        *(float_u *)(((char *)(v35)) + 52) = v13;
    }
    return v14;
}

int32_t class_146674de0::vf2(uint128_t a2)
{
    uint128_t xmm9;
    uint64_t v1, v2, v3, v6, v8, v13, v14, v15, v17, v25, v33, v34, v54, v56;
    float v4, v5, v11, v27, v30, v47, v55, v58;
    uint128_t v7, v9, v10, v12, v16, v18, v31, v32, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46;
    uint32_t v19, v21, v22, v48, v53, v57;
    int64_t v20, v26;
    void *v23, *v24, *v28, *v29, *v35, *v50, *v51;
    uint32_t v49, v52, v59;
    uint8_t local_1a8[32];
    uint128_t local_188;
    uint8_t local_16c[20];
    uint8_t local_158[256];

    if (__builtin_expect(!!(this->f0x8_8 == 1), 0)) {
        v1 = this->vt->vf6(this);
        if ((int32_t)v1 < (int32_t)this->f0x40_32) {
            v2 = *(uint64_u *)&g_14ab4e7c0;
            v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v3;
            v4 = (float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f;
            if (v4 > as_f32((uint32_t)as_u128(powf(1.0f - this->f0x38_f32, a2)))) {
                v5 = this->f0x1c_f32;
                v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                v7 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 36), (uint128_t)this->f0x2c_32, 0, 4, 2, 3);
                v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                v9 = *(uint128_u *)(((char *)((void *)this)) + 40);
                v10 = v_shuffle32x4(v9, (uint128_t)this->f0x30_32, 0, 4, 2, 3);
                v11 = (float)*(int32_u *)&g_149e44ee8;
                v12 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_149e44ee0, *(uint32_u *)&g_149e44ee4, 32, 32));
                *(float_u *)local_16c = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff) * 1.1920929e-7f, this->f0x20_f32 - v5, v5);
                v13 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                v16 = v_fmuladd32x4(v_fmul32x4(u128(0x3400000034000000, 0x3400000034000000), v_sitof32x4(insert128((uint128_t)(uint32_t)v8, (uint32_t)v13, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff))), v_fsub32x4(v10, v7), v7);
                v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                *(uint64_u *)&local_16c[4] = v16;
                *(uint32_u *)&local_16c[12] = (uint32_t)(v9 >> 96);
                *(uint64_u *)&g_14ab4e7c0 = v17;
                v18 = v_fmuladd32x4(v_sitof32x4(insert128((uint128_t)(uint32_t)v17, (uint32_t)v15, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0x3680000036800000, 0x3680000036800000), v12);
                *(uint32_u *)&local_16c[16] = this->f0x3c_32;
                local_188 = v_shuffle32x4(v_shuffle32x4(v18, insert128(xmm9, as_u32(f32_fma(as_f32((uint32_t)v16), -0.5f, f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fffff), 9.536743e-7f, v11))), 0, 32), 0, 1, 4, 3), v18, 0, 1, 2, 4);
                ((struct class_146535178 *)((struct class_146535178 *)local_158))->ctor_2(this->f0x18_32, &local_188, ((struct s_14476dda0_3 *)(local_16c)));
                this->vt->vf4(this, local_158);
            }
        }
    }
    v19 = this->f0x54_32;
    if (__builtin_expect(!!(v19 > 0), 0)) {
        v20 = 0;
        v21 = 0;
        for (;;) {
            v22 = *(uint32_u *)(this->f0x58_64 + (v20 << 2));
            v23 = (void *)(this->f0x48_64 + (int64_t)v22 * 112);
            v24 = ((char *)(v23)) + 21;
            *(uint8_t *)v24 = 1;
            if (*(uint8_t *)(((char *)(v23)) + 20) == 1) {
                ((void (*)(FD_ANYARGS))sub_14476de20)(v23, a2,   &v25);
                if ((uint8_t)v25 == 0) {
                    *(uint8_t *)v24 = 0;
                    v21 = v21 + 1;
                } else {
                    this->vt->vf5(this, (uint32_t)v22);
                }
            }
            v26 = (int32_t)this->f0x54_32;
            v20 = v20 + 1;
            if (v20 >= v26) break;
        }
    } else {
        v26 = (uint32_t)v19;
        v21 = 0;
    }
    v27 = this->f0xc_f32;
    if (__builtin_expect(!!(v27 > 0.0f), 0)) {
        if ((int32_t)v26 > 0) {
            v28 = (void *)this->f0x48_64;
            v29 = (void *)this->f0x58_64;
            v30 = v27 * v27;
            v31 = v_sitof32x4(insert128(insert128((uint128_t)*(uint32_u *)&g_149e44ee0, *(uint32_u *)&g_149e44ee4, 32, 32), *(uint32_u *)&g_149e44ee8, 64, 32));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 1, 6, 4), u128(0x4180000040800000, 0x4180000041800000));
            v33 = 0;
            for (;;) {
                v34 = v33 << 2;
                v35 = ((char *)(v28)) + (int64_t)*(int32_u *)(((char *)(v29)) + v34) * 112;
                v36 = *(uint128_t *)(((char *)(v35)) + 32);
                v37 = v_fsub32x4(v_shuffle32x4(v36, (uint128_t)as_u32(*(float_u *)(((char *)(v35)) + 64) + *(float_u *)(((char *)(v35)) + 40)), 0, 1, 4, 3), v36);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_shuffle32x4(v_fmul32x4(v37, v_fsub32x4(v32, v36)), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v43 = rcpps(v42);
                v44 = v_fadd32x4(v32, v_fmuladd32x4(v_fneg32x4(v37), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fneg32x4(v36)));
                v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                *(float_u *)(local_1a8 + v34 + 80) = v47;
                if (v47 > v30) {
                    *(uint8_t *)(((char *)(v35)) + 21) = 1;
                    v21 = v21 - 1;
                }
                v33 = v33 + 1;
                if ((uint32_t)v26 == v33) break;
            }
        }
    }
    v48 = this->f0x10_32;
    if (__builtin_expect(!!(((v21 > v48) & (v48 > 0)) != 1), 0)) {
        return v26;
    }
    v49 = v21 - v48;
    if (v21 <= v48) {
        return v26;
    }
    v50 = (void *)this->f0x48_64;
    v51 = (void *)this->f0x58_64;
    v52 = 0;
    do {
        if ((int32_t)v26 < 1) {
            v53 = 0;
            goto continue_b24;
        }
        v54 = 0;
        v55 = 0.0f;
        v53 = 0;
        do {
            v56 = v54 << 2;
            v57 = *(uint32_u *)(((char *)(v51)) + v56);
            if (*(uint8_t *)(((char *)(v50)) + (int64_t)v57 * 112 + 21) != 0) goto continue_b23;
            v58 = *(float_u *)(local_1a8 + v56 + 80);
            if (v58 > v55) {
                v55 = v58;
                v53 = v57;
            }
        continue_b23:
            v54 = v54 + 1;
        } while ((uint32_t)v26 != v54);
    continue_b24:
        v59 = v52 + 1;
        *(uint8_t *)(((char *)(v50)) + (int64_t)v53 * 112 + 21) = 1;
        v52 = v59;
    } while (v52 != v49);
    return v26;
}

void class_146674a90::sub_140b0e750(float a2)
{
    float v1, v3, v6, v9, v10, v13, v14, v15, v16, v17, v25, v27, v30, v33, v34, v37, v38, v39, v40, v41;
    bool v2, v26;
    uint64_t v4, v5, v7, v8, v11, v12, v24, v28, v29, v31, v32, v35, v36, v48;
    uint128_t v18, v19, v20, v21, v22, v23, v42, v43, v44, v45, v46, v47;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = f32_max_x86(this->f0x1f0_f32 - a2, 0.0f);
    v2 = f32_unordered(v1, 0.0f);
    this->f0x1f0_f32 = v1;
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        v3 = this->f0x1f4_f32 - a2;
        this->f0x1f4_f32 = v3;
        if (0.0f >= v3) {
            v4 = *(uint64_u *)&g_14ab4e7c0;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            if (this->f0x30_f32 > (float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-5f) {
                this->sub_140b0d450(0, local_f8);
                v6 = this->f0x40_f32;
                *(uint32_u *)&local_f8[8] = 0;
                v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                v9 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f, this->f0x44_f32 - v6, v6);
                v10 = this->f0x50_f32;
                v11 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
                v13 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fffff) * 1.1920929e-7f, this->f0x54_f32 - v10, v10);
                v14 = this->f0x60_f32;
                v15 = f32_fma((float)(int32_t)((uint32_t)v11 & 0x7fffff) * 1.1920929e-7f, this->f0x64_f32 - v14, v14);
                v16 = this->f0x74_f32;
                v17 = this->f0x70_f32;
                *(uint64_u *)&g_14ab4e7c0 = v12;
                this->f0x1f0_f32 = v13;
                v18 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v12 & 0x7fffff) * 1.1920929e-7f, v16 - v17, v17));
                v19 = *(uint128_t *)local_f8;
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                local_108 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v19);
                local_88 = v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0);
                local_78 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                local_98 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                local_a8 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0);
                this->sub_140b129d0(&local_108, &local_78, &local_88, ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)));
                v5 = *(uint64_u *)&g_14ab4e7c0;
            }
            v24 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v24;
            this->f0x1f4_f32 = f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fffff), 8.940697e-8f, 0.75f);
        }
    }
    v25 = f32_max_x86(this->f0x1f8_f32 - a2, 0.0f);
    v26 = f32_unordered(v25, 0.0f);
    this->f0x1f8_f32 = v25;
    if (f32_lessgreater(v25, 0.0f) || v26) {
        return;
    }
    v27 = this->f0x1fc_f32 - a2;
    this->f0x1fc_f32 = v27;
    if (0.0f >= v27) {
        v28 = *(uint64_u *)&g_14ab4e7c0;
        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        if (this->f0xd0_f32 > (float)(int32_t)((uint32_t)v29 & 0x7fffff) * 1.1920929e-5f) {
            this->sub_140b0d450(1, local_f8);
            v30 = this->f0xe0_f32;
            *(uint32_u *)&local_f8[8] = 0;
            v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            v32 = (uint64_t)(uint32_t)v31 * 0x5cdcfaa7 + (v31 >> 32);
            v33 = f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fffff) * 1.1920929e-7f, this->f0xe4_f32 - v30, v30);
            v34 = this->f0xf0_f32;
            v35 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
            v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
            v37 = f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fffff) * 1.1920929e-7f, this->f0xf4_f32 - v34, v34);
            v38 = this->f0x100_f32;
            v39 = f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fffff) * 1.1920929e-7f, this->f0x104_f32 - v38, v38);
            v40 = this->f0x114_f32;
            v41 = this->f0x110_f32;
            *(uint64_u *)&g_14ab4e7c0 = v36;
            this->f0x1f8_f32 = v37;
            v42 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v36 & 0x7fffff) * 1.1920929e-7f, v40 - v41, v41));
            v43 = *(uint128_t *)local_f8;
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = rsqrtps(v46);
            local_108 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
            local_c8 = v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0);
            local_b8 = v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0);
            local_d8 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
            local_e8 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
            this->sub_140b129d0(&local_108, &local_b8, &local_c8, ((uint64_t)(&local_d8)), ((uint64_t)(&local_e8)));
            v29 = *(uint64_u *)&g_14ab4e7c0;
        }
        v48 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v48;
        this->f0x1fc_f32 = f32_fma((float)(int32_t)((uint32_t)v48 & 0x7fffff), 8.940697e-8f, 0.75f);
    }
    return;
}

void sub_140b0ecd0(void)
{
    uint8_t v1, v51;
    uint64_t v2, v37;
    v256_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v21, v22, v23, v24, v26, v27,
        v28, v30, v33, v34, v35, v36, v39, v40, v48, v50, v52, v54, v55, v56, v57, v58, v63, v64, v65,
        v66, v70;
    float v13, v14, v19, v20, v25, v29, v45, v46, v49, v59, v67, v68, v71, v72, v73, v74;
    uint16_t v31, v32;
    struct s_140b0ecd0_32 *v38;
    bool v41, v75;
    struct s_140b0ecd0_33 *v42;
    uint32_t v43, v47, v60, v69, v76;
    struct s_140b0ecd0_34 *v44;
    struct s_144e40a00_0 *v53;
    struct s_140b0ecd0_35 *v61;
    struct s_144e40a00_0 *v62;
    uint128_t local_1a8;
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];

    v1 = *(uint8_t *)&g_14abbe2e0;
    *(uint8_t *)&g_149e526a4 = 0;
    if (v1 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_145073c10()));
    v3 = *(v256_u *)(v2 + 384);
    *(v256_u *)&local_198[16] = *(v256_u *)(v2 + 400);
    *(v256_u *)local_198 = v3;
    v4 = *(uint128_t *)(v2 + 432);
    *(uint8_t *)&local_e0[10] = 1;
    *(uint64_u *)&local_e0[16] = 0;
    *(uint16_u *)&local_e0[8] = 0;
    *(uint64_u *)local_e0 = 0x3f800000;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = *(uint32_u *)&g_14abbef54;
    v8 = v_fsub32x4(v6, *(uint128_u *)&g_149e52500);
    *(uint128_t *)&local_198[48] = v6;
    *(uint128_t *)&g_149e52510 = v_fmul32x4(v8, v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    *(uint128_t *)&g_149e52500 = v6;
    local_f8 = *(uint128_t *)&g_149e52500;
    sub_144f9e2b0(&local_1a8, &local_f8, ((struct s_1400fe7d0_3 *)(local_e0)));
    v9 = local_1a8;
    *(uint8_t *)&local_e0[8] = 1;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13);
    local_108 = *(uint128_t *)&g_149e52500;
    sub_144f9e2b0(&local_1a8, &local_108, ((struct s_1400fe7d0_3 *)(local_e0)));
    v15 = local_1a8;
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32(rsqrtss((uint32_t)v18));
    v20 = f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v18) * (v19 * v19), 0.5f), v19, v19);
    v21 = *(uint128_t *)&g_149e52510;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32(rsqrtss((uint32_t)v24));
    v26 = sub_144e8f130(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * as_f32((uint32_t)v24), 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32), 0.0f, 10.0f);
    v27 = sub_144e8f630();
    v28 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)&g_14ab4a018) & v27;
    v29 = *(float_u *)&g_146b17c34;
    if (as_f32((uint32_t)v28) > v29) {
        v30 = insert128(v28, as_u32(f32_min_x86(as_f32((uint32_t)v28), v29 + 0.05f)), 0, 32);
    } else {
        v30 = insert128(v28, as_u32(f32_max_x86(as_f32((uint32_t)v28), v29 + -0.05f)), 0, 32);
    }
    v31 = *(uint16_u *)&g_14856e514;
    v32 = *(uint16_u *)&g_14856e516;
    v33 = insert128(v18, as_u32(v20 * as_f32((uint32_t)v18)), 0, 32);
    v34 = insert128(v12, as_u32(v14 * as_f32((uint32_t)v12)), 0, 32);
    v35 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32);
    v36 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32);
    *(uint32_u *)&g_146b17c34 = v30;
    v37 = sub_144d9d7a0(v31, v32);
    if (__builtin_expect(!!((((uint8_t)v37 | *(uint8_t *)&g_14856e518) & 1) != 0), 0)) {
        v30 = 0;
    }
    v38 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v39 = v35 & v34;
    v40 = v36 & v33;
    *(uint32_u *)&g_146b17c34 = v30;
    v41 = v38 == NULL;
    if (!v41) {
        v42 = (struct s_140b0ecd0_33 *)sub_145238d70(v38->f0x9c_32);
        if (__builtin_expect(!!(v42 != NULL && (v42->f0x73_8 & 0x20) != 0), 0)) {
            *(uint32_u *)&g_146b17c34 = 0;
            v30 = 0;
        }
    }
    v43 = *(uint32_u *)&g_14ab46354;
    v44 = ((struct s_14000a5e0_32 *)(*(ptr_u *)&g_14ab760c8));
    *(uint64_u *)&g_149e524f0 = *(uint64_u *)&g_14ab46204;
    *(uint32_u *)&g_149e524f8 = v43;
    if (__builtin_expect(!!(v44 != NULL && (((uint32_t)v44->f0xfa_8 - 5) & 0xfffffffb) == 0), 1)) {
        v45 = 0.0f;
    } else {
        v45 = 1.0f;
    }
    v46 = as_f32((uint32_t)v30) * v45;
    sub_140b0f350(((struct s_140b0f930_0 *)(local_198)), v30, insert128(v39, as_u32(as_f32((uint32_t)v39) * v46), 0, 32), insert128(v40, as_u32(as_f32((uint32_t)v40) * v46), 0, 32), (uint32_t)v26);
    v47 = *(uint32_u *)&g_1499a4eb0;
    ((void (*)(FD_ANYARGS))sub_140b0f330)(  &v48);
    v49 = *(float_u *)&g_1499a4eb4;
    v50 = sub_144e8f130(v48, v49, *(uint32_u *)&g_1499a4eb8);
    if (__builtin_expect(!!(as_f32((uint32_t)v48) > v49), 0)) {
        if (as_f32((uint32_t)v50) > 0.0f) {
            if (v44 == NULL || ((uint32_t)v44->f0xfa_8 | 4) != 5) {
                v51 = 0;
                v52 = 0;
            } else {
                v53 = (struct s_144e40a00_0 *)sub_144db7a10(v44->f0x9c_32);
                if (v53 == NULL) {
                    v54 = 0;
                } else {
                    sub_144e40a00(v53, &local_118);
                    v55 = local_118;
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = as_f32(rsqrtss((uint32_t)v58));
                    v54 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v58)), 0, 32) & insert128(v58, as_u32(f32_fma(f32_fma(-0.5f, v59 * v59 * as_f32((uint32_t)v58), 0.5f), v59, v59) * as_f32((uint32_t)v58)), 0, 32);
                }
                v52 = sub_144e8f130(v54, *(uint32_u *)&g_1499a4ebc, *(uint32_u *)&g_1499a4ec0);
                v51 = 1;
            }
            if (!v41 && *(uint8_t *)&g_1499a4ec4 != 0) {
                v60 = v38->f0x9c_32;
                v61 = (struct s_140b0ecd0_35 *)sub_144eda820(v60);
                if (__builtin_expect(!!(v61 != NULL && (v61->f0x15_8 & 0x40) != 0), 0)) {
                    v62 = (struct s_144e40a00_0 *)sub_144e63d10(v60);
                    if (v62 == NULL) {
                        v63 = 0;
                    } else {
                        sub_144e40a00(v62, &local_128);
                        v64 = local_128;
                        v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                        v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
                        v68 = as_f32(rsqrtss(as_u32(v67)));
                        v63 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v67), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v68 * v68 * v67, -0.5f, 0.5f), v68, v68) * v67), 0, 32);
                    }
                    v52 = sub_144e8f130(v63, *(uint32_u *)&g_1499a4ebc, *(uint32_u *)&g_1499a4ec0);
                    goto L_b37;
                }
            }
            if (v51 == 0) goto L_b14;
        L_b37:
            v69 = *(uint32_u *)&g_146b17c34;
            v70 = *(uint128_t *)&local_198[16];
            local_148 = v6;
            local_138 = v70;
            sub_14335a710(&local_138, &local_148, v47, v69, (uint32_t)v50, (uint32_t)v52);
        }
    }
L_b14:
    sub_140b0f560();
    v71 = *(float_u *)&g_149e52694;
    v72 = *(float_u *)&g_149e526a0;
    v73 = *(float_u *)&g_14abce278;
    if (v71 > v72) {
        v74 = f32_fma(v73, 3.0f, v72);
        v75 = !(v74 > v71);
    } else {
        if (!(v72 > v71)) goto L_140b0f081;
        v74 = f32_fma(v73, -3.0f, v72);
        v75 = !(v71 > v74);
    }
    *(float_u *)&g_149e526a0 = v74;
    if (__builtin_expect(!!(!v75), 0)) {
        *(float_u *)&g_149e526a0 = v71;
    }
L_140b0f081:
    v76 = *(uint32_u *)&g_146b17c34;
    local_158 = *(uint128_t *)&local_198[16];
    sub_140b0f400(&local_158, v76);
    return;
}

void sub_140b0f330(void)
{
    sub_14533ad50();
    return;
}

void sub_140b0f350(struct s_140b0f930_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint128_t v1;

    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        sub_140b0f8a0(); return;
    }
    if (as_f32((uint32_t)a3) > 0.0f) {
        sub_140b0f930(a1, a2, a3, a4, a5); return;
    }
    return;
}

void sub_140b0f400(void *a1, uint128_t a2)
{
    uint128_t v1, v3, v4;
    uint8_t v2, v6, v7;
    float v5, v9, v10, v11;
    uint64_t v8;
    uint8_t local_58[16];

    v1 = *(uint128_t *)a1;
    v2 = v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_149e524f0) | v_fcmp_olt32x4(0, (uint128_t)*(uint32_u *)&g_149e524f4);
    if ((v2 & 1) == 0) {
        if (!(*(float_u *)&g_149e524f8 > 0.0f)) {
            return;
        }
    }
    v3 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), 1.0f);
    v6 = v5 > 0.0f;
    if ((v2 & v6) != 1) {
        v7 = v6;
    } else if (*(uint8_t *)&g_149e52660 != 0 || *(uint8_t *)&g_149e52661 != 0 || *(uint8_t *)&g_149e52662 != 0 || *(uint8_t *)&g_149e52663 != 0) {
        v7 = 0;
    } else {
        v7 = *(uint8_t *)&g_149e52664 ^ 1;
    }
    sub_144da3570(((struct class_14670d520 *)(local_58)));
    v8 = sub_144da3550(*(uint64_u *)&local_58[8]);
    if (v7 == 0 || (uint8_t)v8 != 0) {
        return;
    }
    v9 = *(float_u *)&g_149e524f0;
    v10 = f32_max_x86(v5, 0.0f);
    if (v9 > 0.0f) {
        sub_14335a8a0(0, v9 * as_f32((uint32_t)a2), v10, a2);
    }
    v11 = *(float_u *)&g_149e524f4;
    if (!(v11 > 0.0f)) {
        return;
    }
    sub_14335a8a0(1, v11 * as_f32((uint32_t)a2), v10, a2);
    return;
}

void sub_140b0f560(void)
{
    uint8_t v1;
    uint8_t v2, v16;
    float v3;
    uint128_t v4, v5, v8, v9, v10;
    uint64_t v6, v12, v13, v18;
    void *v7, *v11;
    uint32_t v14;
    int32_t v15, v17;
    uint32_t local_90c;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[1584];
    uint8_t local_288[572];

    v1 = *(uint8_t *)&g_149e52698;
    if (v1 > -1) {
        if ((uint8_t)sub_1406e1720((uint8_t)v1, local_8b8) != 0) {
            v2 = *(uint8_t *)local_8b8;
            *(uint8_t *)&g_149e52698 = 255;
            if (v2 != 0) {
                v3 = *(float_u *)&g_149e52690 - *(float_u *)&local_8b8[24];
            } else {
                v3 = 9999.0f;
            }
            *(float_u *)&g_149e52694 = v3;
            local_8c8 = *(uint128_t *)&g_149e52670;
            if (__builtin_expect(!!((uint8_t)sub_145362690(&local_8c8, &local_90c) != 0), 0)) {
                *(float_u *)&g_149e52694 = f32_min_x86(*(float_u *)&g_149e52694, *(float_u *)&g_149e52678 - as_f32(local_90c));
            }
        }
    } else {
        v4 = *(uint128_t *)&g_149e52500;
        v5 = v_fadd32x4(v4, u128(0x80000000c2480000, 0x8000000080000000));
        local_8e8 = v4;
        local_8d8 = v5;
        *(uint8_t *)&g_149e52698 = (uint8_t)sub_1407713a0(&local_8e8, &local_8d8, 4, 14, 0);
        *(uint32_u *)&g_149e52690 = *(uint32_u *)&g_149e52508;
        *(uint128_t *)&g_149e52670 = v4;
        *(uint128_t *)&g_149e52680 = v5;
    }
    if (!(*(float_u *)&g_149e524f0 > 0.0f)) {
        if (!(*(float_u *)&g_149e524f4 > 0.0f)) {
            sub_14546e580(((struct s_1403b3ee0_32 *)(g_149e52520)));
            *(uint8_t *)g_149e52660 = 1;
            sub_14546e580(((struct s_1403b3ee0_32 *)(&g_149e52550)));
            *(uint8_t *)&g_149e52661 = 1;
            sub_14546e580(((struct s_1403b3ee0_32 *)(&g_149e52580)));
            *(uint8_t *)&g_149e52662 = 1;
            sub_14546e580(((struct s_1403b3ee0_32 *)(&g_149e525b0)));
            *(uint8_t *)&g_149e52663 = 1;
            sub_14546e580(((struct s_1403b3ee0_32 *)(&g_149e525e0)));
            *(uint8_t *)&g_149e52664 = 1;
            return;
        }
    }
    v6 = *(int32_u *)&g_149e52668;
    v7 = ((char *)((void *)g_149e52520)) + v6 * 48;
    if (*(uint8_t *)v7 != 1) {
        v8 = v_fadd32x4(*(uint128_t *)&g_149e52500, *(uint128_u *)(g_149e52610 + (v6 << 4)));
        *(uint32_u *)&local_8b8[1552] = 0;
        v9 = v_shuffle64x2(v8, v8, 1, 2);
        v10 = v_shuffle32x4(v8, insert128(v9, as_u32(as_f32((uint32_t)v9) + 30.0f), 0, 32), 0, 1, 4, 3);
        *(uint128_u *)&local_8b8[1560] = 0;
        *(ptr_u *)&local_8b8[1576] = local_288;
        *(uint32_u *)&local_8b8[1568] = 6;
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_288[568] = 0;
        sub_1409893b0(((struct s_140095710_0 *)(local_8b8)));
        v11 = (void *)sub_144febb80(local_8b8);
        local_908 = v10;
        local_8f8 = v8;
        sub_1451ae4b0(v11, &local_8f8, &local_908);
        v12 = *(int32_u *)&g_149e52668;
        *(uint64_u *)&local_8b8[1136] = 2;
        sub_14544d320(((struct s_1403b3ee0_32 *)(g_149e52520 + v12 * 48)), ((struct s_140095710_0 *)(local_8b8)));
        *(uint64_u *)&local_288[48] = 128;
        *(uint32_u *)&local_8b8[1572] = 0;
        v13 = *(uint64_u *)&local_8b8[1576];
        if (__builtin_expect(!!((uint64_t)local_288 != v13 && v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)&local_8b8[1568] = 6;
        *(uint64_u *)&local_8b8[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
        return;
    }
    if ((uint8_t)sub_140d4ede0(((struct s_1403b3ee0_32 *)(v7)), local_8b8) == 0) {
        return;
    }
    v14 = *(uint32_u *)local_8b8;
    v15 = *(uint32_u *)&g_149e52668;
    if (__builtin_expect(!!(v14 == 2), 0)) {
        v16 = 1;
    } else {
        if (v14 != 1) {
            v17 = v15 + 1;
            v18 = (int64_t)v17 * 1717986919;
            *(uint32_u *)&g_149e52668 = v17 - ((uint32_t)((int64_t)v18 >> 33) + (uint32_t)(v18 >> 63)) * 5;
            return;
        }
        v16 = 0;
    }
    *(uint8_t *)(g_149e52660 + v15) = v16;
    v17 = v15 + 1;
    v18 = (int64_t)v17 * 1717986919;
    *(uint32_u *)&g_149e52668 = v17 - ((uint32_t)((int64_t)v18 >> 33) + (uint32_t)(v18 >> 63)) * 5;
    return;
}

void sub_140b0f8a0(void)
{
    struct s_140b0f8a0_32 *v1;
    uint64_t v2;
    struct s_140b0f8a0_33 *v3;
    struct s_140397460_0 *v4;
    uint8_t local_38[24];

    v1 = (struct s_140b0f8a0_32 *)sub_140b0ff10(*(uint32_u *)&g_149e526b4);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        *(uint64_u *)local_38 = 0x1ffff;
        *(ptr_u *)&local_38[8] = (void *)&g_149e524f0;
        *(uint64_u *)&local_38[16] = v2 + 5;
        v3 = (struct s_140b0f8a0_33 *)sub_1452327e0(((struct s_140008d40_0 *)(local_38)));
        if (v3 == NULL) goto continue_b4;
        v4 = (struct s_140397460_0 *)sub_144e40400(v3->f0x18_32);
        if (v4 != NULL) {
            sub_140397460(v4);
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < v1->f0x8_16);
    return;
}

void sub_140b0f930(struct s_140b0f930_0 *a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5)
{
    float v1, v8, v9, v10, v11, v12, v17;
    uint128_t v2, v13, v14, v18, v19, v20, v21, v22, v34, v35, v37;
    uint64_t v3, v5, v15, v23, v24, v26;
    struct s_140b0f930_33 *v4;
    uint32_t v6, v27;
    struct s_140b0f930_35 *v7;
    uint16_t v16, v25;
    void *v28, *v29, *v30, *v31, *v32, *v33;
    struct s_140b0f930_36 *v36;
    uint8_t local_335[5];
    uint8_t local_330[24];
    uint8_t local_318[16];
    uint8_t local_308[104];

    *(uint32_u *)&g_149e526b4 = 0x1f68d415;
    *(float_u *)&local_335[1] = a4;
    v1 = *(float_u *)&g_149e526b0 + *(float_u *)&g_14abbef4c;
    *(float_u *)&g_149e526b0 = v1;
    if (__builtin_expect(!!(v1 >= 1.0f), 0)) {
        v2 = *(uint128_t *)&a1->f0x30_32;
        *(v256_u *)local_308 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_308[32] = v2;
        *(uint64_u *)&local_308[48] = 0;
        *(uint8_t *)&local_308[56] = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)&g_14ab77694;
        *(uint32_u *)&local_308[88] = 109;
        *(uint128_u *)&local_308[60] = 0;
        *(uint64_u *)&local_308[76] = 0;
        *(uint32_u *)&local_308[84] = 128;
        *(uint32_u *)&local_308[92] = 2;
        *(uint64_u *)&local_308[96] = v3;
        sub_145302dc0(&g_149e526a8, ((struct s_1400016d0_33 *)(sub_1452afc90(((struct s_140004850_16 *)(local_308))))));
        *(float_u *)&g_149e526b0 = *(float_u *)&g_149e526b0 + -1.0f;
    }
    v4 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_149e526a8));
    if (v4 == NULL) {
        v5 = *(uint32_u *)&g_149e526b4;
    } else {
        v6 = *(uint32_u *)(((char *)(sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 199))) + 8);
        *(uint32_u *)&g_149e526b4 = v6;
        v5 = v6;
    }
    v7 = (struct s_140b0f930_35 *)sub_140b0ff10(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = *(float_u *)&g_14ab46200;
    v9 = *(float_u *)&g_14ab46204;
    v10 = *(float_u *)&g_14ab46208;
    v11 = *(float_u *)&g_14ab46358;
    v12 = a1->f0x38_f32;
    v13 = sub_144e7a380(a1->f0x30_32, a1->f0x34_32);
    v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 16), 4, 5, 2, 7);
    v15 = sub_144f92d40(sub_145073c10(), 0, 0);
    v16 = v7->f0x8_16;
    if (v16 == 0) {
        return;
    }
    v17 = f32_max_x86(0.0f, v12 - as_f32((uint32_t)v13));
    v18 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    v22 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    v23 = 88;
    v24 = 0;
    v25 = v16;
    do {
        v26 = v7->f0x0_64 + v23;
        if ((*(uint8_t *)v26 & (uint8_t)v15) != 0) goto continue_b18;
        v27 = *(uint32_u *)(v26 - 88);
        if (v27 == 0) goto continue_b18;
        v28 = (void *)(v26 - 80);
        if (*(float_u *)v28 > as_f32((uint32_t)a3)) goto continue_b18;
        v29 = (void *)(v26 - 56);
        if (*(float_u *)v29 > v8) goto continue_b18;
        v30 = (void *)(v26 - 48);
        if (*(float_u *)v30 > v9) goto continue_b18;
        v31 = (void *)(v26 - 40);
        if (*(float_u *)v31 > v10) goto continue_b18;
        v32 = (void *)(v26 - 32);
        if (*(float_u *)v32 > v11) goto continue_b18;
        v33 = (void *)(v26 - 20);
        if (v17 > *(float_u *)v33) goto continue_b18;
        if ((uint8_t)sub_144f56660(*(uint32_u *)(v26 - 8), *(uint32_u *)(v26 - 4)) == 0) goto continue_b18;
        v34 = *(uint32_u *)(v26 - 84);
        v35 = v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)&a1->f0x30_32);
        *(uint64_u *)local_330 = 0x1ffff;
        *(ptr_u *)&local_330[8] = (void *)&g_149e524f0;
        *(uint128_t *)local_308 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), 0x3f800000));
        *(uint128_t *)&local_308[16] = v22;
        *(uint64_u *)&local_308[32] = 0;
        *(uint64_u *)&local_308[40] = 0x3f800000;
        *(uint64_u *)&local_330[16] = v24 + 5;
        *(uint128_t *)&local_308[48] = v35;
        v36 = (struct s_140b0f930_36 *)sub_140058310(((struct s_140001830_35 *)(local_330)), v27, local_335, 0, 0, 0);
        if (__builtin_expect(!!(v36 != NULL), 0)) {
            sub_144e911f0(v36, local_318, local_308);
            sub_144e90390(v36, 0x35369828, sub_144e8f130(a3, *(uint32_u *)v28, *(uint32_u *)(v26 - 76)));
            sub_144e90390(v36, 0x8fb94b6e, sub_144e8f130(*(uint32_u *)&local_335[1], *(uint32_u *)(v26 - 72), *(uint32_u *)(v26 - 68)));
            sub_144e90390(v36, 0x1d035c26, sub_144e8f130(a3, *(uint32_u *)(v26 - 64), *(uint32_u *)(v26 - 60)));
            sub_144e90390(v36, 0x47ae791a, sub_144e8f130(v8, *(uint32_u *)v29, *(uint32_u *)(v26 - 52)));
            sub_144e90390(v36, 0x54a69840, sub_144e8f130(v9, *(uint32_u *)v30, *(uint32_u *)(v26 - 44)));
            sub_144e90390(v36, 0xefb6eff6, sub_144e8f130(v10, *(uint32_u *)v31, *(uint32_u *)(v26 - 36)));
            sub_144e90390(v36, 0x6ce0a51a, sub_144e8f130(v11, *(uint32_u *)v32, *(uint32_u *)(v26 - 28)));
            sub_144e90390(v36, 0x52fdf336, sub_144e8f130(v17, *(uint32_u *)(v26 - 24), *(uint32_u *)v33));
            ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v37);
            sub_144e90390(v36, 0xa53f2e56, sub_144e8f130(v37, *(uint32_u *)(v26 - 16), *(uint32_u *)(v26 - 12)));
            sub_144e90390(v36, 0xb988815b, a5);
            sub_144e90380(((struct s_140070be0_32 *)(v36)), a2);
            v36->f0x3bf_8 = v36->f0x3bf_8 | 4;
            if (*(uint8_t *)local_335 == 1) {
                sub_140b6c9d0(((struct s_140070be0_32 *)(v36)));
            }
        }
        v25 = v7->f0x8_16;
    continue_b18:
        v24 = v24 + 1;
        v23 = v23 + 92;
    } while (v24 < v25);
    return;
}

void *sub_140b0ff10(uint32_t a1)
{
    uint16_t v1;
    struct s_140b0ff10_32 *v2, *v4;
    uint64_t v3, v5, v8, v9, v10;
    void *v6, *v11;
    uint32_t v7, v12;

    v1 = *(uint16_u *)&g_1499a4ea8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_1499a4ea0));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140b0ff10_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    v8 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    if ((uint64_t)v4 == v8 || v4->f0x0_32 != a1) {
        v9 = v1;
        do {
            v10 = v9 >> 1;
            v11 = ((char *)((void *)v2)) + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v9 = v12 > 0x1f68d414 ? v10 : ~v10 + v9;
            v2 = (struct s_140b0ff10_32 *)(v12 < 0x1f68d415 ? (uint64_t)v11 + 16 : (uint64_t)v2);
        } while ((int64_t)v9 > 0);
        if ((uint64_t)v2 == v8 || v2->f0x0_32 != 0x1f68d415) {
            return NULL;
        }
        v4 = v2;
    }
    return (void *)v4->f0x8_64;
}

void class_146674d60::vf3()
{
    uint128_t xmm10;
    int32_t v1;
    void *v2;
    uint128_t v3, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v32, v36, v39, v41, v44, v52, v53, v58, v66, v86, v90, v94, v97, v105, v110, v118;
    uint64_t v4, v5, v9, v26, v27, v28, v33, v34, v35, v37, v48, v49, v50, v51, v59, v62, v63, v67, v81,
        v82, v83, v87, v88, v89, v91, v101, v102, v103, v104, v111, v114, v115, v119;
    v256_t v6, v7, v29, v30, v31, v38, v40, v42, v43, v45, v46, v47, v54, v55, v56, v57, v60, v61, v64,
        v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v84, v85, v92, v93, v95,
        v96, v98, v99, v100, v106, v107, v108, v109, v112, v113, v116, v117, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140;

    v1 = this->f0x1c_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = v_eq32x4(xmm10, xmm10);
    v4 = (uint32_t)(v1 + 31) >> 5;
    v5 = (v4 << 10) + (v4 << 11);
    v6 = zext256_64((uint64_t)((int64_t)v1 - 1));
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = u128(0x1, 0x0);
    v9 = 0;
    v10 = u128(0x3, 0x2);
    v11 = u128(0x5, 0x4);
    v12 = u128(0x7, 0x6);
    v13 = u128(0x9, 0x8);
    v14 = u128(0xb, 0xa);
    v15 = u128(0xd, 0xc);
    v16 = u128(0xf, 0xe);
    v17 = u128(0x11, 0x10);
    v18 = u128(0x13, 0x12);
    v19 = u128(0x15, 0x14);
    v20 = u128(0x17, 0x16);
    v21 = u128(0x19, 0x18);
    v22 = u128(0x1b, 0x1a);
    v23 = u128(0x1d, 0x1c);
    v24 = u128(0x1f, 0x1e);
    do {
        v25 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
        v26 = v_truncsats32to16x4(v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v3);
        v28 = v_truncsats16to8x8(((uint128_t)v27 << 64) | v27);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 20) = 0;
        }
        if (((uint8_t)(v28 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 116) = 0;
        }
        v29 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v30 = concat256_128(v10, v8);
        v31 = v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v32 = extract32_256(v_shuffle16x16(v31, v31, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v33 = v_truncsats32to16x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 212) = 0;
        }
        v34 = v_truncsats32to16x4(extract128_256(v31, 128));
        v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 308) = 0;
        }
        v36 = v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v37 = v_truncsats32to16x4(v36);
        v38 = zext256_128((((uint128_t)v37 << 64) | v37) ^ v3);
        v39 = v_truncsats32to16x8(v7);
        v40 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v38, v38, 1, 1, 1, 1)));
        v41 = extract16_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 404) = 0;
        }
        v42 = zext256_128(v_shuffle16x8(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v43 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
        v44 = extract32_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 500) = 0;
        }
        v45 = concat256_128(v12, v11);
        v46 = v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v47 = concat256_128(v_truncsats32to16x8(v46), v39);
        v48 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v48 << 64) | v48) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 596) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v49 << 64) | v49) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 692) = 0;
        }
        v50 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v51 = v_truncsats32to16x4((((uint128_t)v50 << 64) | v50) ^ v3);
        v52 = ((uint128_t)v51 << 64) | v51;
        v53 = v_truncsats16to8x16(v7);
        v54 = concat256_128(v53, v_truncsats16to8x16(v_zext16to32x8(v52)));
        if ((extract8_256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 788) = 0;
        }
        v55 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v52), zext256_128(v52), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 884) = 0;
        }
        v56 = concat256_128(v14, v13);
        v57 = v_sgt64x4(xor256(v56, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v58 = extract32_256(v_shuffle16x16(v57, v57, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v59 = v_truncsats32to16x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0) ^ v3);
        v60 = zext256_128(((uint128_t)v59 << 64) | v59);
        v61 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 980) = 0;
        }
        v62 = v_truncsats32to16x4(extract128_256(v57, 128));
        v63 = v_truncsats32to16x4((((uint128_t)v62 << 64) | v62) ^ v3);
        v64 = zext256_128(((uint128_t)v63 << 64) | v63);
        v65 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1076) = 0;
        }
        v66 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v67 = v_truncsats32to16x4(v66);
        v68 = zext256_128((((uint128_t)v67 << 64) | v67) ^ v3);
        v69 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v68, v68, 1, 1, 1, 1)), v39);
        v70 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1172) = 0;
        }
        v71 = zext256_128(v_shuffle16x8(v66, v66, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v72 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v71, v71, 1, 1, 1, 1)), v39);
        v73 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v72, v72, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1268) = 0;
        }
        v74 = concat256_128(v16, v15);
        v75 = v_sgt64x4(xor256(v74, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v76 = concat256_128(v_truncsats32to16x8(v75), v39);
        v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
        v78 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1364) = 0;
        }
        v79 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v75, v75, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
        v80 = concat256_128(v53, v_truncsats16to8x16(v_shuffle64x4(v79, v79, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1460) = 0;
        }
        v81 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v3);
        v83 = v_truncsats16to8x8(((uint128_t)v82 << 64) | v82);
        if (((uint8_t)v83 & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1556) = 0;
        }
        if (((uint8_t)(v83 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1652) = 0;
        }
        v84 = concat256_128(v18, v17);
        v85 = v_sgt64x4(xor256(v84, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v86 = extract32_256(v_shuffle16x16(v85, v85, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v87 = v_truncsats32to16x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1748) = 0;
        }
        v88 = v_truncsats32to16x4(extract128_256(v85, 128));
        v89 = v_truncsats32to16x4((((uint128_t)v88 << 64) | v88) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1844) = 0;
        }
        v90 = v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v91 = v_truncsats32to16x4(v90);
        v92 = zext256_128((((uint128_t)v91 << 64) | v91) ^ v3);
        v93 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v92, v92, 1, 1, 1, 1)));
        v94 = extract16_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 1940) = 0;
        }
        v95 = zext256_128(v_shuffle16x8(v90, v90, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v96 = concat256_128(v39, v_truncsats32to16x8(v_shuffle64x4(v95, v95, 1, 1, 1, 1)));
        v97 = extract32_256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v97, v97, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2036) = 0;
        }
        v98 = concat256_128(v20, v19);
        v99 = v_sgt64x4(xor256(v98, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v100 = concat256_128(v_truncsats32to16x8(v99), v39);
        v101 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v101 << 64) | v101) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2132) = 0;
        }
        v102 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v99, v99, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v102 << 64) | v102) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2228) = 0;
        }
        v103 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v25));
        v104 = v_truncsats32to16x4((((uint128_t)v103 << 64) | v103) ^ v3);
        v105 = ((uint128_t)v104 << 64) | v104;
        v106 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v105)), v53);
        if ((extract8_256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2324) = 0;
        }
        v107 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v105), zext256_128(v105), 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v107, v107, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2420) = 0;
        }
        v108 = concat256_128(v22, v21);
        v109 = v_sgt64x4(xor256(v108, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v110 = extract32_256(v_shuffle16x16(v109, v109, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v111 = v_truncsats32to16x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0) ^ v3);
        v112 = zext256_128(((uint128_t)v111 << 64) | v111);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2516) = 0;
        }
        v114 = v_truncsats32to16x4(extract128_256(v109, 128));
        v115 = v_truncsats32to16x4((((uint128_t)v114 << 64) | v114) ^ v3);
        v116 = zext256_128(((uint128_t)v115 << 64) | v115);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)), v53);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2612) = 0;
        }
        v118 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v25);
        v119 = v_truncsats32to16x4(v118);
        v120 = zext256_128((((uint128_t)v119 << 64) | v119) ^ v3);
        v121 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v39);
        v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2708) = 0;
        }
        v123 = zext256_128(v_shuffle16x8(v118, v118, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
        v124 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v123, v123, 1, 1, 1, 1)), v39);
        v125 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v124, v124, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v125, v125, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2804) = 0;
        }
        v126 = concat256_128(v24, v23);
        v127 = v_sgt64x4(xor256(v126, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29);
        v128 = concat256_128(v_truncsats32to16x8(v127), v39);
        v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v39);
        v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2900) = 0;
        }
        v131 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v39);
        v132 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v131, v131, 0, 2, 1, 3)), v53);
        if ((extract8_256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(v2)) + v9 + 2996) = 0;
        }
        v133 = v_add64x4(v30, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v45, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v56, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v74, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v84, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v98, v256(0x20, 0x20, 0x20, 0x20));
        v139 = v_add64x4(v108, v256(0x20, 0x20, 0x20, 0x20));
        v140 = v_add64x4(v126, v256(0x20, 0x20, 0x20, 0x20));
        v9 = v9 + 3072;
        v8 = trunc128_256(v133);
        v10 = extract128_256(v133, 128);
        v11 = trunc128_256(v134);
        v12 = extract128_256(v134, 128);
        v13 = trunc128_256(v135);
        v14 = extract128_256(v135, 128);
        v15 = trunc128_256(v136);
        v16 = extract128_256(v136, 128);
        v17 = trunc128_256(v137);
        v18 = extract128_256(v137, 128);
        v19 = trunc128_256(v138);
        v20 = extract128_256(v138, 128);
        v21 = trunc128_256(v139);
        v22 = extract128_256(v139, 128);
        v23 = trunc128_256(v140);
        v24 = extract128_256(v140, 128);
    } while (v5 != v9);
    return;
}

uint64_t sub_140b10890(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x10;
    return ((uint64_t)(v1 >> 4) & 0xffffffffffffff00) | ((uint8_t)(v1 >> 4) & *(uint8_t *)&g_14a01ad42);
}

int8_t sub_140b108a0(void)
{
    uint64_t v1;

    v1 = class_14660ec30__vf4();
    return ((uint8_t)v1 & *(uint8_t *)&g_14a01ad58) ^ 1;
}

int8_t sub_140b108c0(void)
{
    uint64_t v1;

    v1 = sub_145471e90(*(uint8_t *)&g_149ff00ea);
    return (~(uint8_t)v1 | *(uint8_t *)&g_149ff00e8) & 1;
}

int8_t sub_140b108e0(void)
{
    uint64_t v1;

    v1 = sub_145471e90(*(uint8_t *)&g_149ff00ea);
    return ((uint8_t)v1 ^ 1) | ((*(uint8_t *)&g_149ff00e8 & 1) == 0);
}

void sub_140b10910(struct s_140b10910_0 *a1, struct s_140b10910_1 *a2, void *a3)
{
    void *v1, *v11;
    uint32_t v2, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint64_t v3, v5, v6;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v9 = v7 >> 7;
    v8 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v3) {
                    v16 = v2 << 4;
                    v17 = v15 | (v10 << 4);
                    if (__builtin_expect(!!(v17 != v16), 0)) {
                        v18 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                v19 = v18;
                                goto L_b20;
                            }
                            v20 = v18 + 1;
                            v18 = v20;
                        } while (v16 != v18);
                        v19 = v16;
                    } else {
                        v19 = v16;
                    }
                L_b20:
                    a2->f0x8_32 = v16;
                    a2->f0xc_32 = v19;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v21 = (v14 - 1) & v14;
                if (v21 == 0) break;
                v14 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v22 == 0) goto continue_140b10a84;
        v23 = a1->f0x4_32;
        if (v23 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v24) = v8;
        a1->f0x4_32 = v23 + 1;
        v26 = (v10 << 4) | v24;
        if (v26 == v25) {
            v27 = v25;
        } else {
            v28 = v26;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                    v27 = v28;
                    goto L_b9;
                }
                v29 = v28 + 1;
                v28 = v29;
            } while (v25 != v28);
            v27 = v25;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v25;
        a2->f0xc_32 = v27;
        a2->f0x10_8 = 1;
        break;
    continue_140b10a84:
        v9 = v10 + 1;
    }
    return;
}

void sub_140b10b00(void *a1, struct s_140b10b00_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint128_t v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x138_8;
    if ((v1 > 27 || !(((uint32_t)0x8000140 >> ((uint32_t)v1 & 0x1f)) & 1)) && (a2->f0x125_8 & 4) == 0) {
        v2 = *(uint128_t *)(((char *)(a1)) + 48);
        local_28 = *(uint128_t *)(((char *)(a1)) + 64);
        local_18 = v2;
        sub_140b10b60(((struct s_14080a870_39 *)(a2)), &local_18, &local_28, a3);
    }
    return;
}

void sub_140b10b60(struct s_140b10b60_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v6, v14, v18;
    uint32_t v3, v8, v9, v13, v15, v16, v19, v21, v22, v23, v24, v26, v30;
    uint8_t v4, v5;
    uint64_t v7, v10, v12, v25, v28, v33;
    void *v11, *v17, *v20, *v29, *v31, *v32;
    bool v27;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    v3 = (uint32_t)(a4 >> 32) & 0xf;
    if (__builtin_expect(!!(v3 != 2), 0)) {
        if (v3 != 0) {
            if (v3 != 1) {
                v4 = 0;
                v5 = 0;
            } else {
                v4 = 15;
                v5 = 0;
            }
        } else {
            v6 = v_fsub32x4(v1, v2);
            v5 = 1;
            if (as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) * 0.5f > 10.0f) {
                v4 = 48;
            } else {
                v4 = 0;
            }
        }
    } else {
        v4 = 48;
        v5 = 0;
    }
    v7 = sub_144ee1290();
    v8 = *(uint32_u *)&g_148562500;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v9 = v8 - 1;
        v10 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
        v12 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v13 = (v12 >> 33) ^ v12;
        v11 = *(ptr_u *)&g_148562508;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v9;
            v17 = ((char *)(v11)) + (uint64_t)v16 * 272;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = ((char *)(v17)) + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    if (*(uint64_u *)(((char *)(v20)) + (v22 << 4)) == a4) {
                        if ((v22 | (v16 << 4)) == -1) goto break_b17;
                        return;
                    }
                    v23 = (v21 - 1) & v21;
                    v21 = v23;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
break_b17:
    v24 = *(uint32_u *)&g_1485624c0;
    v25 = *(uint32_u *)&g_1485624c4;
    for (;;) {
        if ((uint32_t)v25 == v24) break;
        v26 = atomic_cas32((uint64_t)&g_1485624c4, (uint32_t)v25, (uint32_t)(v25 + 1));
        v27 = (uint32_t)v25 == v26;
        v28 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
        if ((uint32_t)v25 == v26) {
            v29 = *(ptr_u *)&g_1485624c8;
            if (v29 == NULL) {
                v30 = v24;
            } else {
                v31 = ((char *)(v29)) + (v28 << 6);
                *(uint64_u *)v31 = 0;
                *(uint64_u *)(((char *)(v31)) + 16) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v31)) + 24) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(((char *)(v31)) + 32) = 0xff7fffffff7fffff;
                *(uint64_u *)(((char *)(v31)) + 40) = 0xff7fffffff7fffff;
                *(uint8_t *)(((char *)(v31)) + 52) = 0;
                v32 = ((char *)(v31)) + 53;
                *(uint8_t *)v32 = *(uint8_t *)v32 & 0xfe;
                *(uint64_u *)(((char *)(v31)) + 8) = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v31)) + 48) = (uint32_t)sub_144ee1290();
                v30 = *(uint32_u *)&g_1485624c0;
            }
            if ((uint32_t)v28 == v30) break;
            v33 = *(uint64_u *)&g_1485624c8 + (v28 << 6);
            *(ptr_u *)v33 = a1;
            *(uint64_u *)(v33 + 8) = a4;
            *(uint128_t *)(v33 + 16) = v2;
            *(uint128_t *)(v33 + 32) = v1;
            *(uint32_u *)(v33 + 48) = v7;
            *(uint8_t *)(v33 + 52) = v4;
            *(uint8_t *)(v33 + 53) = v5;
            a1->f0x129_8 = a1->f0x129_8 | 0x80;
            return;
        }
        v25 = v28;
    }
    return;
}

void sub_140b10dd0(struct s_140b10dd0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v8, v9, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint64_t v2, v4, v5, v10, v11, v14;
    uint8_t v7;
    uint128_t v12;

    v1 = *(uint32_u *)&g_14a019c30;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        __trap("bp");
    }
    v2 = *(uint64_u *)a2;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v3;
        v10 = (uint64_t)v9 * 272;
        v11 = v10 + (uint64_t)g_14a019c40;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = v10 + (uint64_t)&g_14a019c50;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) == v2) {
                    v17 = v1 << 4;
                    v18 = v16 | (v9 << 4);
                    if (v18 != v17) {
                        v19 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf) + 0x29c90))) {
                                v20 = v19;
                                goto L_b20;
                            }
                            v21 = v19 + 1;
                            v19 = v21;
                        } while (v17 != v19);
                        v20 = v17;
                    } else {
                        v20 = v17;
                    }
                L_b20:
                    a1->f0x8_32 = v17;
                    a1->f0xc_32 = v20;
                    a1->f0x10_8 = 0;
                    a1->f0x0_64 = (uint64_t)g_14a019c40;
                    return;
                }
                v22 = (v15 - 1) & v15;
                if (v22 == 0) break;
                v15 = v22;
            }
        }
        v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v23 == 0) goto continue_140b10f77;
        v24 = *(uint32_u *)&g_14a019c34;
        if (v24 == v1 * 1392 / 100) {
            __trap("bp");
        }
        v25 = ctz32(v23);
        v26 = v1 << 4;
        *(uint8_t *)(v11 + v25) = v7;
        v27 = (v9 << 4) | v25;
        *(uint32_u *)&g_14a019c34 = v24 + 1;
        if (v27 == v26) {
            v28 = v26;
        } else {
            v29 = v27;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(g_149feffb0 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf) + 0x29c90))) {
                    v28 = v29;
                    goto L_b9;
                }
                v30 = v29 + 1;
                v29 = v30;
            } while (v26 != v29);
            v28 = v26;
        }
    L_b9:
        a1->f0x0_64 = (uint64_t)g_14a019c40;
        a1->f0x8_32 = v26;
        a1->f0xc_32 = v28;
        a1->f0x10_8 = 1;
        break;
    continue_140b10f77:
        v8 = v9 + 1;
    }
    return;
}

void sub_140b11000(struct s_140b11000_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v10, v11, v12, v18, v24, v25;
    void *v2, *v7, *v8, *v13, *v22, *v27, *v28;
    uint64_t v6, v14, v15, v16, v17, v19, v20, v21, v26;
    uint128_t v9, v23;

    v1 = a1->f0x0_32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a2 >> 4;
    v4 = v3;
    v5 = a2 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = ((char *)(v2)) + v6 * 400;
        v8 = ((char *)(v7)) + 16;
        v9 = *(uint128_t *)v7;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (__builtin_expect(!!(v3 != v4), 0)) {
            if (v11 == 0) break;
            v12 = v1 - 1;
            v13 = v8;
            v14 = 0;
            while ((v15 = *(uint64_u *)v13, v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd, v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53, v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12, (v4 < v18 ? v1 : 0) + (v4 - v18) > v3 - v18 + (v3 < v18 ? v1 : 0))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v11 == v14), 1)) {
                    v19 = v11;
                    goto L_b5;
                }
                v13 = ((char *)(v13)) + 24;
            }
            v20 = v5;
            v21 = (uint64_t)v4 * 400 + (uint64_t)v2;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = (void *)(v21 + v20 * 24);
            *(uint64_u *)(((char *)(v22)) + 32) = *(uint64_u *)(((char *)(v13)) + 16);
            *(uint128_u *)(((char *)(v22)) + 16) = *(uint128_u *)v13;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v19 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v19 = v11;
            v14 = v5;
        }
        v25 = v19 - 1;
        if (v25 != (uint32_t)v14) {
            v26 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v26) = *(uint8_t *)(((char *)(v7)) + v25);
            v27 = ((char *)(v8)) + (uint64_t)v25 * 24;
            v28 = ((char *)(v8)) + v26 * 24;
            *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)(((char *)(v27)) + 16);
            *(uint128_u *)v28 = *(uint128_u *)v27;
            v4 = v6;
            v5 = v25;
        } else {
            v4 = v6;
            v5 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) break;
        v3 = (v3 + 1) & (v1 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v4 * 400 + v5) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_140b111d0(struct s_140b111d0_0 *a1, struct s_140b111d0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v10, v14, v34, v35, v39, v49, v66, v70, v90, v94, v111, v135, v139;
    void *v2, *v6, *v13, *v16, *v29, *v38, *v41, *v48, *v51, *v62, *v69, *v72, *v79, *v85, *v93, *v96,
        *v101, *v110, *v131, *v138, *v141, *v149;
    uint32_t v4, v5, v11, v12, v15, v17, v18, v22, v23, v27, v28, v33, v36, v37, v40, v42, v43, v47, v50,
        v52, v53, v57, v58, v59, v60, v61, v67, v68, v71, v73, v74, v78, v82, v83, v88, v89, v91, v92,
        v95, v97, v98, v99, v104, v105, v107, v108, v109, v112, v113, v114, v115, v116, v117, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v129, v130, v136, v137, v140, v142, v143, v147, v148;
    uint64_t v7, v8, v9, v19, v20, v21, v25, v30, v31, v32, v44, v45, v46, v54, v55, v56, v63, v64, v65,
        v75, v76, v77, v80, v81, v86, v87, v102, v103, v118, v128, v132, v133, v134, v144, v145, v146,
        v150, v151;
    struct s_140b11ca0_0 *v24;
    uint8_t v26, v106;
    bool v84;
    struct s_140b111d0_32 *v100;
    uint8_t local_f9;
    uint64_t local_f8;
    uint8_t local_f0[24];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = ((char *)(a4)) + 16;
    v3 = *(uint128_t *)v2;
    local_88 = v3;
    local_78 = v1;
    if (__builtin_expect(!!((uint8_t)sub_140b11d00(a1, a3, &local_78, &local_88) == 0), 0)) {
        return;
    }
    *(ptr_u *)local_f0 = a2;
    *(uint64_u *)&local_f0[8] = 0xffffffff;
    v4 = a1->f0x7060_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        v6 = ((char *)((void *)a1)) + 0x7070;
        v7 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = (uint32_t)v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v6)) + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                for (;;) {
                    v18 = ctz32(v17);
                    v19 = *(uint64_u *)(((char *)(v16)) + (v18 << 4));
                    v20 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    if (((v21 >> 33) ^ v21) == v9) {
                        if ((v18 | (v12 << 4)) != -1) goto L_b10;
                        goto break_b9;
                    }
                    v22 = (v17 - 1) & v17;
                    if (v22 == 0) break;
                    v17 = v22;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b9:
    if (a1->f0x7064_32 != v4 * 1392 / 100) {
    L_b10:
        sub_140b11f60(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x7060)), ((struct s_1400155c0_1 *)(local_d8)), local_f0);
        if (*(uint8_t *)&local_d8[16] == 1) {
            v23 = *(uint32_u *)&local_d8[12];
            *(uint128_u *)(((v23 & 0xf) << 4) + ((uint64_t)(v23 >> 4) * 272 + *(uint64_u *)local_d8) + 16) = *(uint128_u *)local_f0;
        }
        v3 = *(uint128_t *)v2;
        v1 = *(uint128_t *)a4;
    }
    v24 = (struct s_140b11ca0_0 *)a2->f0x20_64;
    local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v25 = sub_140b11ca0(v24, &local_98);
    local_b8 = v3;
    local_a8 = v1;
    v26 = (uint8_t)sub_140b11e30(a1, a3, &local_a8, &local_b8);
    local_f9 = v26;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        v27 = a1->f0x5750_32;
        if (v27 != 0) {
            v28 = v27 - 1;
            v29 = ((char *)((void *)a1)) + 0x5760;
            v30 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
            v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
            v32 = (v31 >> 33) ^ v31;
            v33 = (uint32_t)v32 >> 7;
            v34 = (uint8_t)v32 & 0x7f;
            v35 = v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v36 = v33;
            for (;;) {
                v37 = v36 & v28;
                v38 = ((char *)(v29)) + (uint64_t)v37 * 400;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v35));
                if (v40 != 0) {
                    local_f8 = v25;
                    v41 = ((char *)(v38)) + 16;
                    v42 = (uint16_t)v40;
                    for (;;) {
                        v43 = ctz32(v42);
                        v44 = *(uint64_u *)(((char *)(v41)) + (uint64_t)v43 * 24);
                        v45 = ((v44 >> 33) ^ v44) * 0xff51afd7ed558ccd;
                        v46 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53;
                        if (((v46 >> 33) ^ v46) == v32) {
                            v25 = local_f8;
                            if ((v43 | (v37 << 4)) == -1) goto break_b22;
                            for (;;) {
                                v47 = v33 & v28;
                                v48 = ((char *)(v29)) + (uint64_t)v47 * 400;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_eq8x16(v49, v35));
                                if (__builtin_expect(!!(v50 != 0), 0)) {
                                    v51 = ((char *)(v48)) + 16;
                                    v52 = (uint16_t)v50;
                                    for (;;) {
                                        v53 = ctz32(v52);
                                        v54 = *(uint64_u *)(((char *)(v51)) + (uint64_t)v53 * 24);
                                        v55 = ((v54 >> 33) ^ v54) * 0xff51afd7ed558ccd;
                                        v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                                        if (((v56 >> 33) ^ v56) == v32) {
                                            v25 = local_f8;
                                            v57 = v53 | (v47 << 4);
                                            if (v57 == -1) goto break_b22;
                                            sub_140b11000(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x5750)), v57);
                                            goto break_b22;
                                        }
                                        v58 = (v52 - 1) & v52;
                                        if (v58 == 0) {
                                            v25 = local_f8;
                                            break;
                                        }
                                        v52 = v58;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) goto break_b22;
                                v33 = v47 + 1;
                            }
                        }
                        v59 = (v42 - 1) & v42;
                        if (v59 == 0) {
                            v25 = local_f8;
                            break;
                        }
                        v42 = v59;
                    }
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v36 = v37 + 1;
            }
        }
    }
break_b22:
    v60 = a1->f0x5750_32;
    if (v60 != 0) {
        v61 = v60 - 1;
        v62 = ((char *)((void *)a1)) + 0x5760;
        v63 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v64 = ((v63 >> 33) ^ v63) * 0xc4ceb9fe1a85ec53;
        v65 = (v64 >> 33) ^ v64;
        v66 = (uint8_t)v65 & 0x7f;
        v67 = (uint32_t)v65 >> 7;
        for (;;) {
            v68 = v67 & v61;
            v69 = ((char *)(v62)) + (uint64_t)v68 * 400;
            v70 = *(uint128_t *)v69;
            v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v71 != 0) {
                v72 = ((char *)(v69)) + 16;
                v73 = (uint16_t)v71;
                for (;;) {
                    v74 = ctz32(v73);
                    v75 = *(uint64_u *)(((char *)(v72)) + (uint64_t)v74 * 24);
                    v76 = ((v75 >> 33) ^ v75) * 0xff51afd7ed558ccd;
                    v77 = ((v76 >> 33) ^ v76) * 0xc4ceb9fe1a85ec53;
                    if (__builtin_expect(!!(((v77 >> 33) ^ v77) == v65), 0)) {
                        if ((v74 | (v68 << 4)) == -1) goto break_b33;
                        sub_140b121a0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x5750)), ((struct s_1400155c0_1 *)(local_d8)), local_f0);
                        v78 = *(uint32_u *)&local_d8[12];
                        if (*(uint8_t *)&local_d8[16] != 0) {
                            v79 = *(ptr_u *)local_d8;
                            v81 = v78 >> 4;
                            v80 = v78 & 0xf;
                            *(uint128_u *)(((char *)(v79)) + v81 * 400 + v80 * 24 + 16) = *(uint128_u *)local_f0;
                        } else {
                            v81 = v78 >> 4;
                            v80 = v78 & 0xf;
                            v79 = *(ptr_u *)local_d8;
                        }
                        if ((*(uint8_t *)(((char *)(v79)) + v81 * 400 + v80 * 24 + 32) & local_f9) == 0) goto break_b33;
                        return;
                    }
                    v82 = (v73 - 1) & v73;
                    if (v82 == 0) break;
                    v73 = v82;
                }
            }
            if (movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0)) != 0) break;
            v67 = v68 + 1;
        }
    }
break_b33:
    v83 = a1->f0x3640_32;
    v84 = v83 == 0;
    if (!v84) {
        v85 = ((char *)((void *)a1)) + 0x3650;
        v86 = v25 * 0xff51afd7ed558ccd;
        v87 = ((v86 >> 33) ^ v86) * 0xc4ceb9fe1a85ec53;
        v89 = v83 - 1;
        v88 = (v87 >> 33) ^ v87;
        v90 = (uint8_t)v88 & 0x7f;
        v91 = v88 >> 7;
        for (;;) {
            v92 = v91 & v89;
            v93 = ((char *)(v85)) + (uint64_t)v92 * 528;
            v94 = *(uint128_t *)v93;
            v95 = movemask8x16(v_eq8x16(v94, v_shuffle8x16(v90, v90, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v95 != 0) {
                v96 = ((char *)(v93)) + 16;
                v97 = (uint16_t)v95;
                for (;;) {
                    v98 = ctz32(v97);
                    if (*(uint64_u *)(((char *)(v96)) + (v98 << 5)) == v25) {
                        if ((v98 | (v92 << 4)) == -1) goto break_b37;
                        goto L_140b11705;
                    }
                    v99 = (v97 - 1) & v97;
                    if (v99 == 0) break;
                    v97 = v99;
                }
            }
            if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
            v91 = v92 + 1;
        }
    }
break_b37:
    if (__builtin_expect(!!(a1->f0x3644_32 == v83 * 1392 / 100), 0)) {
        v100 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x5750));
    } else {
    L_140b11705:
        v101 = ((char *)((void *)a1)) + 0x3650;
        v102 = v25 * 0xff51afd7ed558ccd;
        v103 = ((v102 >> 33) ^ v102) * 0xc4ceb9fe1a85ec53;
        v104 = (v103 >> 33) ^ v103;
        v105 = v104 >> 7;
        v106 = (uint8_t)v104 & 0x7f;
        if (v84) {
            __trap("bp");
        }
        v107 = v83 - 1;
        v108 = v105;
        v100 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x5750));
        for (;;) {
            v109 = v108 & v107;
            v110 = ((char *)(v101)) + (uint64_t)v109 * 528;
            v111 = *(uint128_t *)v110;
            v112 = movemask8x16(v_eq8x16(v111, v_shuffle8x16((uint128_t)v106, (uint128_t)v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v112 != 0), 0)) {
                *(ptr_u *)&local_f0[16] = v100;
                *(ptr_u *)&local_d8[24] = ((char *)(v110)) + 16;
                v113 = (uint16_t)v112;
                for (;;) {
                    v114 = ctz32(v113);
                    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)&local_d8[24] + (v114 << 5)) == v25), 1)) {
                        v100 = ((struct s_140005030_32 *)(*(ptr_u *)&local_f0[16]));
                        v115 = v83 << 4;
                        v116 = v114 | (v109 << 4);
                        if (v116 == v115) goto L_b48;
                        v117 = v115 - 1;
                        v118 = v116;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + (uint64_t)((uint32_t)v118 >> 4) * 528 + ((uint32_t)v118 & 0xf)))) goto L_b48;
                            if (v117 == (uint32_t)v118) goto L_b48;
                            v118 = (uint32_t)(v118 + 1);
                        }
                    }
                    v119 = (v113 - 1) & v113;
                    if (v119 == 0) {
                        v100 = ((struct s_140005030_32 *)(*(ptr_u *)&local_f0[16]));
                        break;
                    }
                    v113 = v119;
                }
            }
            v120 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
            if (v120 != 0) break;
            v108 = v109 + 1;
        }
        v121 = a1->f0x3644_32;
        if (v121 == v83 * 1392 / 100) {
            __trap("bp");
        }
        v122 = ctz32(v120);
        v123 = v83 << 4;
        v124 = (v109 << 4) | v122;
        *(uint8_t *)(((char *)(v110)) + v122) = v106;
        a1->f0x3644_32 = v121 + 1;
        if (v124 == v123) {
            v125 = v123;
        } else {
            v126 = v124;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v101)) + (uint64_t)(v126 >> 4) * 528 + (v126 & 0xf)))) {
                    v125 = v126;
                    goto L_b47;
                }
                v127 = v126 + 1;
                v126 = v127;
            } while (v123 != v126);
            v125 = v123;
        }
    L_b47:
        v128 = ((v125 & 0xf) << 5) + ((uint64_t)v101 + (uint64_t)(v125 >> 4) * 528);
        *(uint64_u *)(v128 + 16) = v25;
        *(ptr_u *)(v128 + 24) = a2;
        *(uint64_u *)(v128 + 32) = 0x3f8000003f800000;
        *(uint16_u *)(v128 + 40) = 1;
    }
L_b48:
    if (__builtin_expect(!!(local_f9 == 0 || a1->f0x817e_8 != 1), 1)) {
        return;
    }
    v129 = v100->f0x0_32;
    if (__builtin_expect(!!(v129 != 0), 0)) {
        v130 = v129 - 1;
        v131 = ((char *)((void *)a1)) + 0x5760;
        v132 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v133 = ((v132 >> 33) ^ v132) * 0xc4ceb9fe1a85ec53;
        v134 = (v133 >> 33) ^ v133;
        v135 = (uint8_t)v134 & 0x7f;
        v136 = (uint32_t)v134 >> 7;
        for (;;) {
            v137 = v136 & v130;
            v138 = ((char *)(v131)) + (uint64_t)v137 * 400;
            v139 = *(uint128_t *)v138;
            v140 = movemask8x16(v_eq8x16(v139, v_shuffle8x16(v135, v135, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v140 != 0) {
                v141 = ((char *)(v138)) + 16;
                v142 = (uint16_t)v140;
                for (;;) {
                    v143 = ctz32(v142);
                    v144 = *(uint64_u *)(((char *)(v141)) + (uint64_t)v143 * 24);
                    v145 = ((v144 >> 33) ^ v144) * 0xff51afd7ed558ccd;
                    v146 = ((v145 >> 33) ^ v145) * 0xc4ceb9fe1a85ec53;
                    if (((v146 >> 33) ^ v146) == v134) {
                        if ((v143 | (v137 << 4)) != -1) goto L_b60;
                        goto break_b59;
                    }
                    v147 = (v142 - 1) & v142;
                    if (v147 == 0) break;
                    v142 = v147;
                }
            }
            if (movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0)) != 0) break;
            v136 = v137 + 1;
        }
    }
break_b59:
    if (a1->f0x5754_32 == v129 * 1392 / 100) {
        return;
    }
L_b60:
    sub_140b121a0(v100, ((struct s_1400155c0_1 *)(local_d8)), local_f0);
    v148 = *(uint32_u *)&local_d8[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_d8[16] != 0), 1)) {
        v149 = *(ptr_u *)local_d8;
        v150 = v148 & 0xf;
        v151 = v148 >> 4;
        *(uint128_u *)(((char *)(v149)) + v151 * 400 + v150 * 24 + 16) = *(uint128_u *)local_f0;
    } else {
        v151 = v148 >> 4;
        v150 = v148 & 0xf;
        v149 = *(ptr_u *)local_d8;
    }
    *(uint8_t *)(((char *)(v149)) + v151 * 400 + v150 * 24 + 32) = 0;
    return;
}

int32_t sub_140b11ca0(struct s_140b11ca0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v4;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = *(uint128_t *)a2;
    if (a1 == NULL) {
        v2 = 0;
    } else {
        v2 = a1->f0x60_64;
    }
    local_40 = v2;
    local_38 = v1;
    sub_144dc3790(&local_38, local_28);
    v3 = sub_144dd1900(&local_40, 8, 0);
    v4 = sub_144dd1900(local_28, 16, (uint32_t)v3);
    return v4;
}

uint64_t sub_140b11d00(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)(a2)) + 16);
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v6;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
    v10 = (uint32_t)v7;
    v11 = *(uint128_t *)(((char *)(a1)) + 48);
    v12 = v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v13 = *(uint128_u *)(((char *)(a1)) + 12);
    v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 1, 1), *(uint128_u *)(((char *)(a1)) + 8), 4, 1, 2, 3);
    v15 = v_shuffle16x8(v14, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v16 = v_shuffle16x8(v_lshr32x4(v14, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v17 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v9, v12), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v11)) & v_fcmp_ole32x4(v11, v_fadd32x4(v12, v9)));
    return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v17 & 7) == 0);
}

uint64_t sub_140b11e30(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v17;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)(((char *)(a2)) + 16);
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v6;
    v9 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 48))));
    v10 = (uint32_t)v7;
    v11 = *(uint128_t *)(((char *)(a1)) + 48);
    v12 = v_fmuladd32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    v13 = *(uint128_u *)(((char *)(a1)) + 12);
    v14 = v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 1, 1), *(uint128_u *)(((char *)(a1)) + 8), 4, 1, 2, 3);
    v15 = v_shuffle16x8(v14, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v16 = v_shuffle16x8(v_lshr32x4(v14, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v17 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, v9), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v11)) & v_fcmp_ole32x4(v11, v_fsub32x4(v9, v12)));
    return ((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v17 & 7) == 0);
}

void sub_140b11f60(struct s_140b11f60_0 *a1, struct s_140b11f60_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v4, v9, v10, v13, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33;
    uint64_t v3, v5, v6, v7, v17, v18, v19;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (uint32_t)v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                v17 = *(uint64_u *)(((char *)(v14)) + (v16 << 4));
                v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                if (((v19 >> 33) ^ v19) == v7) {
                    v20 = v2 << 4;
                    v21 = v16 | (v10 << 4);
                    if (__builtin_expect(!!(v21 != v20), 0)) {
                        v22 = v21;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                v23 = v22;
                                goto L_b20;
                            }
                            v24 = v22 + 1;
                            v22 = v24;
                        } while (v20 != v22);
                        v23 = v20;
                    } else {
                        v23 = v20;
                    }
                L_b20:
                    a2->f0x8_32 = v20;
                    a2->f0xc_32 = v23;
                    a2->f0x10_8 = 0;
                    a2->f0x0_64 = (uint64_t)v1;
                    return;
                }
                v25 = (v15 - 1) & v15;
                if (v25 == 0) break;
                v15 = v25;
            }
        }
        v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v26 == 0) goto continue_140b12123;
        v27 = a1->f0x4_32;
        if (v27 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v28 = ctz32(v26);
        v29 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v28) = v8;
        a1->f0x4_32 = v27 + 1;
        v30 = (v10 << 4) | v28;
        if (v30 == v29) {
            v31 = v29;
        } else {
            v32 = v30;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) {
                    v31 = v32;
                    goto L_b9;
                }
                v33 = v32 + 1;
                v32 = v33;
            } while (v29 != v32);
            v31 = v29;
        }
    L_b9:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v29;
        a2->f0xc_32 = v31;
        a2->f0x10_8 = 1;
        break;
    continue_140b12123:
        v9 = v10 + 1;
    }
    return;
}

void sub_140b121a0(struct s_140b121a0_0 *a1, struct s_140b121a0_1 *a2, void *a3)
{
    void *v1, *v11, *v14;
    uint32_t v2, v3, v9, v10, v13, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33;
    uint64_t v4, v5, v6, v7, v17, v18, v19;
    uint8_t v8;
    uint128_t v12;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)a3;
    v5 = ((v4 >> 33) ^ v4) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = (uint32_t)v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v1)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                v17 = *(uint64_u *)(((char *)(v14)) + (uint64_t)v16 * 24);
                v18 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                if (((v19 >> 33) ^ v19) != v7) goto continue_140b122eb;
                v20 = v2 << 4;
                v21 = v16 | (v10 << 4);
                if (v21 == v20) {
                    v22 = v20;
                } else {
                    v23 = v21;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                            v22 = v23;
                            goto L_b9;
                        }
                        v24 = v23 + 1;
                        v23 = v24;
                    } while (v20 != v23);
                    v22 = v20;
                }
            L_b9:
                a2->f0x8_32 = v20;
                a2->f0xc_32 = v22;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_140b122eb:
                v25 = (v15 - 1) & v15;
                v15 = v25;
            } while (v15 != 0);
        }
        v26 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
        if (v26 == 0) goto continue_140b123c7;
        v27 = a1->f0x4_32;
        if (v27 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v28 = ctz32(v26);
        v29 = v2 << 4;
        *(uint8_t *)(((char *)(v11)) + v28) = v8;
        a1->f0x4_32 = v27 + 1;
        v30 = (v10 << 4) | v28;
        if (v30 == v29) {
            v31 = v29;
        } else {
            v32 = v30;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v32 >> 4) * 400 + (v32 & 0xf)))) {
                    v31 = v32;
                    goto L_b18;
                }
                v33 = v32 + 1;
                v32 = v33;
            } while (v29 != v32);
            v31 = v29;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v29;
        a2->f0xc_32 = v31;
        a2->f0x10_8 = 1;
        break;
    continue_140b123c7:
        v9 = v10 + 1;
    }
    return;
}

void sub_140b123e0(struct s_140b123e0_0 *a1, uint64_t a2, struct s_1401f4ec0_1 *a3, void *a4)
{
    uint128_t v1, v3, v10, v14, v31, v35;
    void *v2, *v6, *v13, *v16, *v27, *v34, *v37;
    uint32_t v4, v5, v11, v12, v15, v17, v18, v22, v23, v24, v25, v26, v32, v33, v36, v38, v39, v44, v45;
    uint64_t v7, v8, v9, v19, v20, v21, v28, v29, v30, v40, v41, v42, v43;
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_d0[17];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = ((char *)(a4)) + 16;
    v3 = *(uint128_t *)v2;
    local_88 = v3;
    local_78 = v1;
    if (__builtin_expect(!!((uint8_t)sub_140b11d00(a1, a3, &local_78, &local_88) == 0), 0)) {
        return;
    }
    *(uint64_u *)local_e0 = a2;
    *(uint64_u *)&local_e0[8] = 0xffffffff;
    v4 = a1->f0x7060_32;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = v4 - 1;
        v6 = ((char *)((void *)a1)) + 0x7070;
        v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = (uint32_t)v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v6)) + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                for (;;) {
                    local_e4 = v17;
                    v18 = ctz32(v17);
                    v19 = *(uint64_u *)(((char *)(v16)) + (v18 << 4));
                    v20 = ((v19 >> 33) ^ v19) * 0xff51afd7ed558ccd;
                    v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                    if (((v21 >> 33) ^ v21) == v9) {
                        if ((v18 | (v12 << 4)) != -1) goto L_b10;
                        goto break_b9;
                    }
                    v22 = local_e4;
                    v23 = (v22 - 1) & v22;
                    if (v23 == 0) break;
                    v17 = v23;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b9:
    if (a1->f0x7064_32 != v4 * 1392 / 100) {
    L_b10:
        sub_140b11f60(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x7060)), ((struct s_1400155c0_1 *)(local_d0)), local_e0);
        if (*(uint8_t *)&local_d0[16] == 1) {
            v24 = *(uint32_u *)&local_d0[12];
            *(uint128_u *)(((v24 & 0xf) << 4) + ((uint64_t)(v24 >> 4) * 272 + *(uint64_u *)local_d0) + 16) = *(uint128_u *)local_e0;
        }
        v3 = *(uint128_t *)v2;
        v1 = *(uint128_t *)a4;
    }
    local_a8 = v3;
    local_98 = v1;
    if ((uint8_t)sub_140b11e30(a1, a3, &local_98, &local_a8) == 0) {
        v25 = a1->f0x5750_32;
        if (v25 != 0) {
            v26 = v25 - 1;
            v27 = ((char *)((void *)a1)) + 0x5760;
            v28 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
            v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
            v30 = (v29 >> 33) ^ v29;
            v31 = (uint8_t)v30 & 0x7f;
            v32 = (uint32_t)v30 >> 7;
            for (;;) {
                v33 = v32 & v26;
                v34 = ((char *)(v27)) + (uint64_t)v33 * 400;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v36 != 0), 0)) {
                    v37 = ((char *)(v34)) + 16;
                    v38 = (uint16_t)v36;
                    for (;;) {
                        v39 = ctz32(v38);
                        local_e4 = v38;
                        v40 = *(uint64_u *)(((char *)(v37)) + (uint64_t)v39 * 24);
                        v41 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd;
                        v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53;
                        if (((v42 >> 33) ^ v42) == v30) {
                            if ((v39 | (v33 << 4)) == -1) goto break_140b125ea;
                            v43 = sub_145eab6c0(((char *)((void *)a1)) + 0x5750, a2);
                            if ((uint32_t)v43 == -1) goto break_140b125ea;
                            sub_140b11000(((struct s_140005030_32 *)(((char *)((void *)a1)) + 0x5750)), (uint32_t)v43);
                            goto break_140b125ea;
                        }
                        v44 = local_e4;
                        v45 = (v44 - 1) & v44;
                        if (v45 == 0) break;
                        v38 = v45;
                    }
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
        }
    }
break_140b125ea:
    *(uint64_u *)local_b4 = 0x100000001;
    *(uint32_u *)&local_b4[8] = 1;
    sub_1401f4ec0(((struct s_140050480_35 *)(a1)), a3, a4, ((struct s_1401f4ec0_3 *)(local_b4)), 0, 0, 0, 0, 0xffffffff);
    return;
}

struct s_140b127a0_0 *sub_140b127a0(struct s_140b127a0_0 *a1, struct s_140b127a0_1 *a2)
{
    void *v1, *v2, *v7, *v8;
    struct s_140b127a0_32 *v3;
    uint32_t v4, v6, v10;
    uint64_t v5, v9, v11, v12, v15;
    uint128_t v13, v14;

    *(uint128_t *)a1 = 0;
    v1 = ((char *)((void *)a1)) + 16;
    *(uint64_u *)v1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x7f7fffff7f7fffff;
    v2 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)v2 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v2)) + 8) = 0xff7fffffff7fffff;
    if (a2 == NULL) {
        return a1;
    }
    v3 = (struct s_140b127a0_32 *)sub_140b12880(a2);
    v4 = v3->f0x4_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_141cb3580(a1, v4);
        if (v3->f0x4_32 != 0) {
            v5 = 0;
            for (;;) {
                v6 = a1->f0x4_32;
                v7 = (void *)v3->f0x8_64;
                v8 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v6 + 1;
                v9 = v5 + 1;
                *(uint32_u *)(((char *)(v8)) + ((uint64_t)v6 << 2)) = *(uint32_u *)(((char *)(v7)) + (v5 << 2));
                if (v9 >= v3->f0x4_32) break;
                v5 = v9;
            }
        }
    }
    v10 = a2->f0x114_32;
    if (v10 != 0) {
        v11 = ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6);
        v12 = 0;
        v13 = *(uint128_t *)v1;
        v14 = *(uint128_t *)v2;
        do {
            v15 = a2->f0x118_64 + v12;
            v12 = v12 + 80;
            v13 = v_fmin_x86_32x4(*(uint128_t *)v15, v13);
            v14 = v_fmax_x86_32x4(*(uint128_t *)(v15 + 16), v14);
            *(uint128_t *)v1 = v13;
            *(uint128_t *)v2 = v14;
        } while (v11 != v12);
    }
    return a1;
}

void *sub_140b12880(void *a1)
{
    return ((char *)(a1)) + 984;
}

struct s_140b12890_0 *sub_140b12890(struct s_140b12890_0 *a1, struct s_140b12890_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if (__builtin_expect(!!((void *)a2 == a1), 1)) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (__builtin_expect(!!(((v3 != 0) | (v2 == 0)) != 1), 1)) {
        sub_142374d50(a1, v2);
        memcpy(((void *)(a1->f0x8_64)), ((void *)(a2->f0x8_64)), (uint64_t)a2->f0x4_32 << 2);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void *class_146674ce0::vf5(int32_t a2)
{
    void *v1, *v4, *v5, *v6;
    int32_t v2;
    uint64_t v3;

    *(uint8_t *)(this->f0x20_64 + (int64_t)a2 * 80 + 20) = 0;
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    v3 = (int64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (v2 != 0) {
        while (*(uint32_u *)v1 != (uint32_t)a2) {
            if (__builtin_expect(!!(v3 == 4), 0)) {
                v1 = v4;
                break;
            }
            v1 = ((char *)(v1)) + 4;
            v3 = v3 - 4;
        }
    }
    v5 = ((char *)(v1)) + 4;
    v6 = (void *)memmove(v1, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    this->f0x2c_32 = this->f0x2c_32 - 1;
    return v6;
}

void class_146674a90::sub_140b129d0(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v5, v6, v7, v19, v20, v21, v22;
    void *v4, *v23;
    uint32_t v8, v18;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_80[24];

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    v2 = *(uint128_t *)a3;
    if ((uint8_t)movemask32x4(v_fcmp_une32x4(v2, 0)) == 0) {
        return;
    }
    v3 = *(uint128_t *)a4;
    v4 = ((char *)((void *)this)) + 0x20b70;
    v5 = *(uint128_t *)a6;
    v6 = *(uint128_t *)a5;
    v7 = insert128(insert128((uint128_t)*(uint32_u *)&g_149e44ee0, *(uint32_u *)&g_149e44ee4, 32, 32), *(uint32_u *)&g_149e44ee8, 64, 32);
    *(uint128_t *)&local_80[8] = *(uint128_t *)a2;
    *(ptr_u *)local_80 = v4;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v4)));
    v8 = this->f0x20734_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (uint64_t)v8 << 2;
        v10 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)this)) + v10 + 0x20738) != 0) goto continue_140b12aad;
            v11 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)this)) + v11 + 0x20738) == 1) {
                    v12 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)this)) + v12 + 0x20738) == 2) {
                            v13 = 0;
                            for (;;) {
                                if (*(uint32_u *)(((char *)((void *)this)) + v13 + 0x20738) == 3) {
                                    v14 = 0;
                                    for (;;) {
                                        if (*(uint32_u *)(((char *)((void *)this)) + v14 + 0x20738) == 4) {
                                            v15 = 0;
                                            for (;;) {
                                                if (*(uint32_u *)(((char *)((void *)this)) + v15 + 0x20738) == 5) {
                                                    v16 = 0;
                                                    for (;;) {
                                                        if (*(uint32_u *)(((char *)((void *)this)) + v16 + 0x20738) == 6) {
                                                            v17 = 0;
                                                            for (;;) {
                                                                if (*(uint32_u *)(((char *)((void *)this)) + v17 + 0x20738) == 7) {
                                                                    sub_14098cf70(local_80);
                                                                    return;
                                                                }
                                                                v17 = v17 + 4;
                                                                if (__builtin_expect(!!(v9 == v17), 1)) {
                                                                    v18 = 7;
                                                                    goto L_b7;
                                                                }
                                                            }
                                                        }
                                                        v16 = v16 + 4;
                                                        if (__builtin_expect(!!(v9 == v16), 1)) {
                                                            v18 = 6;
                                                            goto L_b7;
                                                        }
                                                    }
                                                }
                                                v15 = v15 + 4;
                                                if (__builtin_expect(!!(v9 == v15), 1)) {
                                                    v18 = 5;
                                                    goto L_b7;
                                                }
                                            }
                                        }
                                        v14 = v14 + 4;
                                        if (__builtin_expect(!!(v9 == v14), 1)) {
                                            v18 = 4;
                                            goto L_b7;
                                        }
                                    }
                                }
                                v13 = v13 + 4;
                                if (__builtin_expect(!!(v9 == v13), 1)) {
                                    v18 = 3;
                                    goto L_b7;
                                }
                            }
                        }
                        v12 = v12 + 4;
                        if (__builtin_expect(!!(v9 == v12), 1)) {
                            v18 = 2;
                            goto L_b7;
                        }
                    }
                }
                v11 = v11 + 4;
                if (__builtin_expect(!!(v9 == v11), 1)) {
                    v18 = 1;
                    goto L_b7;
                }
            }
        continue_140b12aad:
            v10 = v10 + 4;
        } while (v9 != v10);
    }
    v18 = 0;
L_b7:
    v19 = v_sitof32x4(v7);
    v20 = v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v3, v6)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_fmul32x4(v5, v2);
    v22 = v_fmul32x4(v_fadd32x4(v3, v20), v21);
    v23 = ((char *)((void *)this)) + v18 * 96;
    *(uint128_t *)(((char *)(v23)) + 0x20430) = v_fmuladd32x4(v1, v_fsub32x4(u128(0xc2f00000c2f00000, 0xc2f00000c2f00000), v22), v_shuffle32x4(v19, v19, 0, 1, 6, 4));
    *(uint128_t *)(((char *)(v23)) + 0x20440) = *(uint128_t *)&local_80[8];
    *(uint64_u *)(((char *)(v23)) + 0x20450) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)(v23)) + 0x20458) = 0x3f8000003f800000;
    *(uint128_t *)(((char *)(v23)) + 0x20460) = v_fmul32x4(v1, v2);
    *(uint32_u *)(((char *)(v23)) + 0x20470) = v22;
    *(float_u *)(((char *)(v23)) + 0x20474) = as_f32((uint32_t)v21) * as_f32((uint32_t)v20);
    *(float_u *)(((char *)(v23)) + 0x20478) = (as_f32((uint32_t)v6) + as_f32((uint32_t)v20)) * as_f32((uint32_t)v21);
    *(uint32_u *)(((char *)(v23)) + 0x20480) = 0xffffffff;
    this->f0x20734_32 = v8 + 1;
    *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v8 << 2) + 0x20738) = v18;
    sub_14098cf70(local_80);
    return;
}
