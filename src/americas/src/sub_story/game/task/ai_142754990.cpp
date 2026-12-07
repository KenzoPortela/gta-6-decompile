#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/streaming/streaming_140313550.h"
#include "americas/src/sub_story/game/streaming/streaming_140313ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/network/network_140d347e0.h"
#include "americas/src/sub_story/game/stats/stats_140d9b150.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc21c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/system/system_14165fa50.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/scene/scene_141744930.h"
#include "americas/src/sub_story/game/network/network_1417fcb60.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/network/network_14186e780.h"
#include "americas/src/sub_story/game/task/ai_1419f2320.h"
#include "americas/src/sub_story/game/task/ai_141a23710.h"
#include "americas/src/sub_story/game/task/ai_141a23760.h"
#include "americas/src/sub_story/game/task/ai_141a23950.h"
#include "americas/src/sub_story/game/task/ai_141a23e70.h"
#include "americas/src/sub_story/game/network/network_141a4e880.h"
#include "americas/src/sub_story/game/network/network_141a4ebd0.h"
#include "americas/src/sub_story/game/task/ai_141a68300.h"
#include "americas/src/sub_story/game/task/ai_141ab46f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b5cb20.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d32d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c7e0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/network/network_141d67570.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/network/network_141dee3f0.h"
#include "americas/src/sub_story/game/network/network_141dee6c0.h"
#include "americas/src/sub_story/game/physics/physics_141e10090.h"
#include "americas/src/sub_story/game/system/system_141e21840.h"
#include "americas/src/sub_story/game/scene/scene_141e405f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"
#include "americas/src/sub_story/game/task/ai_141fa84f0.h"
#include "americas/src/sub_story/game/network/network_141fb2210.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d8ad0.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/script/script_142596530.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427427b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/renderer/DownloadedTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb210.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb450.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb640.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/network/network_143e42fc0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/task/ai_145220e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/task/ai_145305f10.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/renderer/renderer_14555cb80.h"
#include "americas/src/sub_story/game/system/system_1455aec90.h"
#include "americas/src/sub_story/game/task/ai_1455b0430.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456c9290.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/task/ai_1457f5f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6c30.h"
#include "americas/src/sub_story/game/frontend/frontend_1458012e0.h"
#include "americas/src/sub_story/game/audio/audio_145822b30.h"
#include "americas/src/sub_story/game/frontend/frontend_14588c510.h"
#include "americas/src/sub_story/game/task/ai_14588fc50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/task/ai_1458a6670.h"
#include "americas/src/sub_story/game/peds/peds_1458c0fc0.h"
#include "americas/src/sub_story/game/text/text_1458d3380.h"
#include "americas/src/sub_story/game/text/text_1458d5840.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4fe0.h"
#include "americas/src/sub_story/game/network/network_145b2ac00.h"
#include "americas/src/sub_story/game/animation/animation_145b40210.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"
#include "americas/src/sub_story/game/task/ai_145ccae50.h"
#include "americas/src/sub_story/game/task/ai_145ebbab0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"

void sub_142754990(struct s_142754990_0 *a1)
{
    if (a1 == NULL || a1->f0xc_32 != 13) {
        return;
    }
    ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275a240(); return;
}

void class_1462e7bc0::sub_1427549b0(void *a2)
{
    uint64_t v1, v2;

    if (this->f0xc_32 != 0) {
        v1 = 320;
        v2 = 0;
        do {
            sub_142756d90(this, *(uint32_u *)(this->f0x10_64 + v1), a2);
            v2 = v2 + 1;
            v1 = v1 + 512;
        } while (v2 < this->f0xc_32);
    }
    return;
}

int8_t class_1462e7bc0::sub_142754a00(uint32_t a2, void *a3)
{
    struct class_1462e7bc0 *v1;
    struct s_142754a60_1 *v2;

    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    v2 = (struct s_142754a60_1 *)sub_142754a50(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2);
    if (v2 != NULL) {
        this->sub_142754a60(v2, a3);
    }
    return v2 != NULL;
}

uint64_t sub_142754a50(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_142756d70(a1, a2, a3);
}

void class_1462e7bc0::sub_142754a60(struct s_142754a60_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_38[12];

    *(uint64_u *)local_38 = 0;
    *(uint32_u *)&local_38[8] = 0;
    sub_142754b00(((struct s_140609a20_1 *)(a2->f0x158_64)), a2->f0x160_16, *(uint32_u *)a3, ((struct s_140123730_33 *)(local_38)));
    v1 = *(uint16_u *)&local_38[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_38;
        v3 = (uint64_t)v1 + 1;
        do {
            this->sub_142754d40(a2, *(uint32_u *)a3, *(uint32_u *)(((char *)(v2)) + (v3 << 2) - 8));
            v3 = v3 - 1;
        } while (v3 > 1);
    }
    if (*(uint16_u *)&local_38[10] != 0) {
        v4 = *(uint64_u *)local_38;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142754b00(struct s_142754b00_0 *a1, uint16_t a2, uint32_t a3, struct s_142754b00_3 *a4)
{
    uint128_t xmm6;
    uint64_t v1, v2, v6, v7, v27;
    uint16_t v3;
    void *v4, *v5, *v8, *v9, *v10, *v14, *v15;
    v256_t v11, v12, v16, v17, v22, v23, v24, v26;
    uint128_t v13, v18, v19, v20, v21, v25;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    while (a1->f0x0_32 != a3) {
        if (v1 == 1) {
            return;
        }
        a1 = ((struct s_140609a20_1 *)(((char *)((void *)a1)) + 24));
        v1 = v1 - 1;
    }
    if (a1->f0x10_16 == 0) {
        return;
    }
    v2 = 0;
    do {
        v4 = (void *)a1->f0x8_64;
        v3 = a4->f0x8_16;
        v5 = (void *)a4->f0x0_64;
        if (__builtin_expect(!!(v3 != a4->f0xa_16), 1)) {
            v6 = v3;
            goto continue_b11;
        }
        v7 = (uint64_t)v3 << 2;
        v8 = (void *)sub_144d9c140(4, v7 + 64);
        memcpy(v8, v5, v7);
        v9 = ((char *)(v8)) + v7;
        v10 = ((char *)(v9)) + 28;
        v11 = concat256_128(__clobbered_ymm6h, xmm6);
        v12 = v_eq32x8(v11, v11);
        v13 = (uint64_t)v9 + 48;
        v14 = ((char *)(v9)) + 52;
        v15 = ((char *)(v9)) + 60;
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)(uint64_t)v10, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v12);
        v18 = ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17));
        v19 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2);
        v20 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2);
        v21 = (uint64_t)v9 + 56;
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v10,   trunc128_256(v22),   0,   extract128_256(v22, 128),   0);
        v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v21, (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2(v13, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v19, v20), v256(0, 0, 0, 0))));
        v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v12);
        v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
        v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v15,   trunc128_256(v26),   0,   extract128_256(v26, 128),   0);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        a4->f0xa_16 = v3 + 16;
        a4->f0x0_64 = (uint64_t)v8;
        v6 = a4->f0x8_16;
        v5 = v8;
        xmm6 = trunc128_256(v12);
    continue_b11:
        a4->f0x8_16 = v6 + 1;
        v27 = v2 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(((char *)(v4)) + (v2 << 2));
        v2 = v27;
    } while (v2 < a1->f0x10_16);
    return;
}

void class_1462e7bc0::sub_142754d40(struct s_142754a60_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142754d40_32 *v1;
    struct s_142754d40_33 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_14abcd238));
    local_1c = a3;
    local_20 = a4;
    v2 = (struct s_142754d40_33 *)sub_142748e80(v1->f0x50_32, ((void *)(v1->f0x58_64)), a4);
    if (v2 == NULL) {
        sub_142754e30(a2, &local_1c, &local_20, 0xffffffff);
        return;
    }
    if (v2->f0x18_16 != 0) {
        sub_140d9b150();
    }
    if (v2->f0x80_8 == 1) {
        sub_142754dc0(this, v2->f0x84_32);
    }
    sub_142754e30(a2, &local_1c, &local_20, 0xffffffff);
    return;
}

void sub_142754dc0(struct s_142754dc0_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = a1->f0x150_8;
    if ((v1 & 1) == 0) {
        a1->f0x150_8 = v1 | 1;
        if ((uint8_t)sub_144f862d0() == 0) {
            if (__builtin_expect(!!((uint8_t)sub_145220e10() != 0), 0)) {
                sub_141d5d040(1);
                sub_145b2ac00();
                sub_141d67570(a2);
                sub_1410d6590();
                a1->f0x150_8 = a1->f0x150_8 | 2;
                sub_1423ca960(1); return;
            }
        }
    }
    return;
}

void sub_142754e30(struct s_142754e30_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint16_t v1, v5;
    uint32_t v2, v6, v12;
    struct s_142754e30_32 *v3;
    uint64_t v4, v8, v17, v18;
    void *v7;
    struct s_142754e30_33 *v9;
    struct s_142754e30_34 *v10;
    struct s_142754e30_35 *v11;
    struct s_142754e30_36 *v13;
    struct s_142754e30_37 *v14;
    struct s_142754e30_38 *v15;
    uint128_t v16;
    struct s_142754e30_39 *v19;
    uint8_t local_e0[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[120];

    v1 = a1->f0x160_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (struct s_142754e30_32 *)a1->f0x158_64;
    v4 = v1;
    while (v3->f0x0_32 != v2) {
        if (v4 == 1) {
            return;
        }
        v3 = ((struct s_140609a20_1 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 1;
    }
    v5 = v3->f0x10_16;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)a3;
    v7 = (void *)v3->f0x8_64;
    v8 = 0;
    while (*(uint32_u *)(((char *)(v7)) + (v8 << 2)) != v6) {
        v8 = v8 + 1;
        if (v5 == v8) {
            return;
        }
    }
    if ((uint8_t)sub_142755110(((void *)(a1->f0x1e8_64)), a1->f0x1f0_16, v2, v6) == 0) {
        return;
    }
    v9 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_14abcd238));
    v10 = (struct s_142754e30_34 *)sub_142748e80(v9->f0x50_32, ((void *)(v9->f0x58_64)), v6);
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x18_16 == 0) {
        sub_142755160(v10, a4);
    } else {
        v11 = ((struct s_142754e30_35 *)(*(ptr_u *)&g_1499aa6c0));
        v12 = v11->f0x14c_32;
        if (v12 != 2 && v11->f0x151_8 != 1) {
            return;
        }
        v11->f0x14c_32 = 2;
        sub_141e10090(0xffff);
        sub_1458012e0();
        sub_1423ca960(0);
        sub_1409dad30(((struct s_140054df0_0 *)(local_e0)), 0x4000, 1);
        v13 = (struct s_142754e30_36 *)sub_1402ec830();
        if (v13 != NULL) {
            v14 = (struct s_142754e30_37 *)sub_144f57850(v13->f0xa0_32);
            if (v14 != NULL) {
                v15 = (struct s_142754e30_38 *)v14->f0x188_64;
                if (v15 != NULL && v15->f0xe8_32 == *(uint32_u *)a3) {
                    if ((uint8_t)sub_144f862e0() == 0) {
                        if ((uint8_t)sub_1451ed070() == 0) {
                            v16 = *(uint128_u *)(((char *)((void *)v15)) + 32);
                            local_c8 = 0;
                            local_d8 = v_shuffle32x4(v16, v16, 0, 1, 2, 0);
                            sub_141ab46f0(((struct s_141ab46f0_0 *)(local_b8)), &local_d8, &local_c8, 0.0f, 1, 1, 0x44160000);
                            *(uint16_u *)&local_b8[53] = 0;
                            *(uint8_t *)&local_b8[55] = 0;
                            sub_141c0f870(((struct s_141c0f8d0_0 *)(local_b8)));
                            *(uint32_u *)&local_b8[108] = 0;
                            v17 = *(uint64_u *)&local_b8[112];
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                            *(uint32_u *)&local_b8[104] = 0;
                            *(uint64_u *)&local_b8[112] = 0;
                            *(uint32_u *)&local_b8[92] = 0;
                            v18 = *(uint64_u *)&local_b8[96];
                            if (v18 != 0) {
                                sub_144d9c130(v18);
                            }
                        }
                    }
                }
            }
        }
        v19 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_14abcd238));
        sub_14274a060(v19->f0x50_32, ((void *)(v19->f0x58_64)), *(uint32_u *)a3);
        sub_144feae90();
        sub_145822b30(8);
        sub_141d32d90(32, __noarg);
        sub_1423ca960(0);
        sub_1458a6670();
        ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_14588fc50(((void *)(v10->f0x10_64)), v10->f0x18_16);
        sub_142755160(v10, a4);
        sub_1423d8ad0(*(uint32_u *)a3, 0);
        sub_145ad4fe0();
        sub_1458c0fc0();
        sub_1409eb250(0xffffffff);
        sub_143a8d280(*(uint32_u *)a3);
        sub_1409daae0(((struct s_140063cc0_0 *)(local_e0)));
        *(uint32_u *)(*(uint64_u *)&g_1499aa6c0 + 332) = v12;
    }
    if (a4 == -1) {
        sub_142755420(a1, *(uint32_u *)a2, *(uint32_u *)a3, 0);
    }
    return;
}

int8_t sub_142755110(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = 1;
        v1 = 1;
        for (;;) {
            v4 = ((char *)(a1)) + (v3 << 3);
            if (*(uint32_u *)(((char *)(v4)) - 8) == a3 && *(uint32_u *)(((char *)(v4)) - 4) == a4) {
                return v1 & 1;
            }
            v1 = v3 < v2;
            if (v3 != v2) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

void sub_142755160(struct s_142755560_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v12, v14, v20, v21, v24, v25, v29, v31;
    int16_t v2;
    void *v3, *v4, *v9, *v10, *v16, *v18, *v19, *v23, *v27, *v28;
    uint64_t v5, v7, v11, v13, v15, v17, v26, v30;
    struct s_141eb80e0_0 *v22;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = atomic_add32((uint64_t)&g_1477e6f38, 1);
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    sub_142755560(a1, ((struct s_142755560_1 *)(local_60)), a2, 255);
    v2 = *(uint16_u *)&local_60[8];
    if (v2 == 0) {
        local_78 = 0;
        local_7c = 0;
        local_70 = 0;
        v3 = NULL;
    } else {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        local_70 = 0;
        local_7c = 0;
        local_78 = 0;
        v5 = (uint64_t)((uint32_t)v2 << 5) - 32;
        v6 = 0;
        v7 = (uint64_t)v2 + 1;
        v8 = v2;
        do {
            v9 = (void *)(*(uint64_u *)local_60 + v5);
            v10 = ((char *)(v9)) + 12;
            *(uint8_t *)v10 = *(uint8_t *)v10 ^ 1;
            sub_1427558a0(((struct s_1427558a0_0 *)(v9)));
            v11 = *(uint64_u *)local_60 + v5;
            v12 = *(uint32_u *)(v11 + 20);
            if ((~v12 & 0x3fffff) != 0) {
                v13 = *(uint64_u *)v11;
                v14 = local_70;
                if (v14 != v8) {
                    v3 = v4;
                    v15 = v8;
                } else {
                    local_68 = v13;
                    v15 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    v3 = (void *)sub_144d9c140(8, v15 << 3);
                    if (v8 != 0) {
                        memcpy(v3, v4, (uint64_t)v8 << 3);
                    }
                    if (v4 != NULL) {
                        sub_144d9c130(((uint64_t)(v4)));
                    }
                    v14 = local_70;
                    v13 = local_68;
                }
                *(uint64_u *)(((char *)(v3)) + ((uint64_t)v14 << 3)) = v13;
                if (__builtin_expect(!!(local_7c != v6), 1)) {
                    v16 = (void *)local_78;
                    v17 = v6;
                } else {
                    v17 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    v16 = (void *)sub_144d9c140(4, v17 << 2);
                    if (__builtin_expect(!!(v6 != 0), 0)) {
                        if (v6 == 1) {
                            v18 = (void *)local_78;
                            *(uint32_u *)v16 = *(uint32_u *)v18;
                            sub_144d9c130(((uint64_t)(v18)));
                            goto L_b19;
                        }
                        memcpy(v16, ((void *)(local_78)), (uint64_t)v6 << 2);
                    }
                    v19 = (void *)local_78;
                    if (__builtin_expect(!!(v19 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v19)));
                    }
                }
            L_b19:
                v20 = local_70;
                v21 = local_7c;
                local_78 = (uint64_t)v16;
                local_70 = v20 + 1;
                *(uint32_u *)(((char *)(v16)) + ((uint64_t)v21 << 2)) = v12;
                local_7c = v21 + 1;
                v4 = v3;
                v6 = v17;
            } else {
                v15 = v8;
                v3 = v4;
            }
            v7 = v7 - 1;
            v5 = v5 - 32;
            v8 = v15;
        } while (v7 > 1);
    }
    v22 = ((struct class_1461cf360 *)(*(ptr_u *)&g_148fdce30));
    v23 = (void *)local_78;
    v24 = local_7c;
    *(ptr_u *)local_50 = v23;
    *(uint32_u *)&local_50[8] = v24;
    sub_141eb80e0(v22, ((struct s_140004ce0_1 *)(local_50)));
    v25 = local_70;
    if (v25 == 0) {
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    } else {
        v26 = 0;
        do {
            v27 = *(ptr_u *)(((char *)(v3)) + (v26 << 3));
            v28 = ((char *)(v27)) + 161;
            if (*(uint8_t *)v28 != 0) goto continue_b31;
            v29 = *(uint32_u *)(((char *)(v23)) + (v26 << 2));
            if ((~v29 & 0x3fffff) != 0 && *(uint32_u *)(*(uint64_u *)&g_1499aa6c0 + 332) == 2) {
                sub_1425905a0(v29, (uint32_t)*(uint8_t *)(((char *)(v27)) + 163) + 1);
            }
            *(uint8_t *)v28 = 1;
        continue_b31:
            v26 = v26 + 1;
        } while (v25 != v26);
        sub_144d9c130(((uint64_t)(v3)));
    }
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    if (*(uint16_u *)&local_60[10] != 0) {
        v30 = *(uint64_u *)local_60;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    v31 = atomic_add32((uint64_t)&g_1477e6f38, 0xffffffff);
    return;
}

void sub_142755420(struct s_142755420_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1, v6;
    void *v2, *v4, *v9, *v11, *v13;
    uint64_t v3, v7, v10, v12, v14;
    int32_t v5, v8;

    v1 = a1->f0x1f0_16;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        if (v1 == 0) {
            return;
        }
        v2 = (void *)a1->f0x1e8_64;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint32_u *)v4 == a2 && *(uint32_u *)(((char *)(v4)) + 4) == a3) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
        }
        v5 = (uint32_t)v1 - 1;
        if (v5 <= (uint16_t)v3) {
            v6 = v5;
        } else {
            do {
                v7 = a1->f0x1e8_64 + (v3 << 3);
                *(uint64_u *)v7 = *(uint64_u *)(v7 + 8);
                v3 = v3 + 1;
                v8 = (uint32_t)a1->f0x1f0_16 - 1;
            } while (v8 > (int32_t)v3);
            v6 = v8;
        }
        a1->f0x1f0_16 = v6;
    } else {
        v9 = (void *)a1->f0x1e8_64;
        if (v1 != 0) {
            v10 = 0;
            do {
                v11 = ((char *)(v9)) + (v10 << 3);
                if (*(uint32_u *)v11 == a2 && *(uint32_u *)(((char *)(v11)) + 4) == a3) {
                    return;
                }
                v10 = v10 + 1;
            } while (v1 != v10);
        }
        if (v1 != a1->f0x1f2_16) {
            v12 = v1;
            v13 = v9;
        } else {
            v14 = (uint64_t)v1 << 3;
            v13 = (void *)sub_144d9c140(4, v14 + 8);
            memcpy(v13, v9, v14);
            if (v13 != NULL) {
                *(uint64_u *)(((char *)(v13)) + v14) = 0;
            }
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            a1->f0x1f2_16 = v1 + 1;
            a1->f0x1e8_64 = (uint64_t)v13;
            v12 = a1->f0x1f0_16;
        }
        a1->f0x1f0_16 = v12 + 1;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3)) = a2;
        *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v12 << 3) + 4) = a3;
    }
    return;
}

void sub_142755560(struct s_142755560_0 *a1, struct s_142755560_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17, v20, v21, v23, v24, v25, v26;
    bool v4;
    uint8_t v13;
    struct s_141a4e890_0 *v16, *v18, *v22;
    void *v19;

    v1 = a4;
    sub_142755cc0(((struct s_140040120_33 *)(((char *)((void *)a1)) + 32)), a2, a3);
    if (a1->f0x18_16 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_142755cc0(((struct s_140040120_33 *)(a1->f0x10_64 + v2)), a2, a3);
            v3 = v3 + 1;
            v2 = v2 + 96;
        } while (v3 < a1->f0x18_16);
    }
    v4 = ((uint8_t)a3 & 4) == 0;
    if (!v4) {
        sub_142755f60(((struct s_140038110_0 *)(((char *)((void *)a1)) + 80)), a2, 0);
        if (a1->f0x18_16 != 0) {
            v5 = 48;
            v6 = 0;
            do {
                sub_142755f60(((struct s_140038110_0 *)(a1->f0x10_64 + v5)), a2, 0);
                v6 = v6 + 1;
                v5 = v5 + 96;
            } while (v6 < a1->f0x18_16);
        }
    }
    if (((uint8_t)a3 & 1) != 0) {
        sub_142755fc0(((struct s_142756960_0 *)(((char *)((void *)a1)) + 48)), a2, 0, a4);
        if (a1->f0x18_16 != 0) {
            v7 = 16;
            v8 = 0;
            do {
                sub_142755fc0(((struct s_142756960_0 *)(a1->f0x10_64 + v7)), a2, 0, a4);
                v8 = v8 + 1;
                v7 = v7 + 96;
            } while (v8 < a1->f0x18_16);
        }
        sub_142755fc0(((struct s_142756960_0 *)(((char *)((void *)a1)) + 64)), a2, 1, a4);
        if (a1->f0x18_16 != 0) {
            v9 = 32;
            v10 = 0;
            do {
                sub_142755fc0(((struct s_142756960_0 *)(a1->f0x10_64 + v9)), a2, 1, a4);
                v10 = v10 + 1;
                v9 = v9 + 96;
            } while (v10 < a1->f0x18_16);
        }
    }
    if (!v4) {
        sub_142755f60(((struct s_140038110_0 *)(((char *)((void *)a1)) + 96)), a2, 1);
        if (a1->f0x18_16 != 0) {
            v11 = 64;
            v12 = 0;
            do {
                sub_142755f60(((struct s_140038110_0 *)(a1->f0x10_64 + v11)), a2, 1);
                v12 = v12 + 1;
                v11 = v11 + 96;
            } while (v12 < a1->f0x18_16);
        }
    }
    v13 = (uint8_t)a3 & 2;
    if (v13 != 0) {
        sub_142756000(((struct s_142756960_0 *)(((char *)((void *)a1)) + 48)), a2, 0, 0);
        if (a1->f0x18_16 != 0) {
            v14 = 16;
            v15 = 0;
            do {
                sub_142756000(((struct s_142756960_0 *)(a1->f0x10_64 + v14)), a2, 0, 0);
                v15 = v15 + 1;
                v14 = v14 + 96;
            } while (v15 < a1->f0x18_16);
        }
    }
    v16 = (struct s_141a4e890_0 *)a2->f0x0_64;
    v17 = (uint32_t)a2->f0x8_16 << 5;
    sub_141a4e880(v16, ((char *)((void *)v16)) + v17);
    if (v13 == 0) {
        v18 = (struct s_141a4e890_0 *)a2->f0x0_64;
        sub_141a4e880(((struct s_141a4e890_0 *)(((char *)((void *)v18)) + v17)), ((char *)((void *)v18)) + ((uint32_t)a2->f0x8_16 << 5));
        sub_142756070(a2, 4, 1, 254); return;
    }
    v19 = ((char *)((void *)a1)) + 64;
    sub_142756000(((struct s_142756960_0 *)(v19)), a2, 1, 0);
    if (a1->f0x18_16 != 0) {
        v20 = 32;
        v21 = 0;
        do {
            sub_142756000(((struct s_142756960_0 *)(a1->f0x10_64 + v20)), a2, 1, 0);
            v21 = v21 + 1;
            v20 = v20 + 96;
        } while (v21 < a1->f0x18_16);
    }
    v22 = (struct s_141a4e890_0 *)a2->f0x0_64;
    sub_141a4e880(((struct s_141a4e890_0 *)(((char *)((void *)v22)) + v17)), ((char *)((void *)v22)) + ((uint32_t)a2->f0x8_16 << 5));
    sub_142756070(a2, 4, 1, 254);
    sub_142756000(((struct s_142756960_0 *)(((char *)((void *)a1)) + 48)), a2, 0, 1);
    if (a1->f0x18_16 != 0) {
        v23 = 16;
        v24 = 0;
        do {
            sub_142756000(((struct s_142756960_0 *)(a1->f0x10_64 + v23)), a2, 0, 1);
            v24 = v24 + 1;
            v23 = v23 + 96;
        } while (v24 < a1->f0x18_16);
    }
    sub_142756000(((struct s_142756960_0 *)(v19)), a2, 1, 1);
    if (a1->f0x18_16 != 0) {
        v25 = 32;
        v26 = 0;
        do {
            sub_142756000(((struct s_142756960_0 *)(a1->f0x10_64 + v25)), a2, 1, 1);
            v26 = v26 + 1;
            v25 = v25 + 96;
        } while (v26 < a1->f0x18_16);
    }
    return;
}

void sub_1427558a0(struct s_1427558a0_0 *a1)
{
    uint32_t v1, v4, v13;
    uint64_t v2, v5, v11;
    struct s_1427558a0_32 *v3, *v8;
    uint8_t v6, v7;
    int32_t v9;
    void *v10;
    struct s_1427558a0_33 *v12;
    uint8_t local_1c[4];
    uint8_t local_18[4];
    uint32_t local_14;

    sub_1410d6400();
    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > 8), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a1->f0xc_8 != 1) {
            sub_142755ad0(local_1c, ((struct s_1419f2320_0 *)(a1->f0x0_64)));
            v2 = (uint64_t)local_1c;
        } else {
            sub_142755a30(local_18, ((struct s_1419f2320_0 *)(a1->f0x0_64)));
            v2 = (uint64_t)local_18;
        }
        a1->f0x14_32 = *(uint32_u *)v2;
        break;
    case 1:
        v3 = (struct s_1427558a0_32 *)a1->f0x0_64;
        v4 = v3->f0x90_32;
        v5 = sub_142755b40(v4);
        if (__builtin_expect(!!(a1->f0xc_8 == 1), 1)) {
            if ((uint8_t)v5 == 0) {
                v6 = 0;
            } else {
                v6 = v3->f0xa1_8;
            }
            v3->f0xa1_8 = v6;
            sub_1419f2320(((struct s_1419f2320_0 *)(a1->f0x0_64))); return;
        }
        if ((uint8_t)v5 == 0) {
            v7 = 1;
        } else {
            v7 = v3->f0xa1_8;
        }
        v3->f0xa1_8 = v7;
        v8 = (struct s_1427558a0_32 *)a1->f0x0_64;
        v9 = v8->f0x90_32;
        if (v9 >= 682) {
            __trap("bp");
        }
        v10 = *(ptr_u *)(g_1477bd008 + ((int64_t)v9 << 3));
        if (v10 != NULL) {
            if (*(uint8_t *)&g_1477be558 == 1) {
                if (*(uint32_u *)&g_14690afdc != *(uint32_u *)(g_1477bc560 + ((int64_t)v9 << 2))) {
                    return;
                }
            }
            VCALL(v10, 2)(v10, v8); return;
        }
        return;
    case 2:
        v11 = *(uint64_u *)a1->f0x0_64;
        if (__builtin_expect(!!(a1->f0xc_8 != 1), 0)) {
            sub_142755c00(v11); return;
        }
        sub_142755b60(v11); return;
    case 3: case 5:
        break;
    case 4:
        if (a1->f0xc_8 == 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_141dc36e0)(84); return;
        }
        break;
    case 6:
        sub_142755a10(a1->f0x14_32, a1->f0xc_8); return;
    case 7:
        sub_144da2470(*(uint32_u *)&g_14a024238, *(uint32_u *)&g_14a02423c, &local_14, a1->f0x10_32);
        v12 = (struct s_1427558a0_33 *)sub_1455b0430(local_14);
        if (v12 != NULL) {
            v12->f0xc4_8 = (v12->f0xc4_8 & 0xef) | (a1->f0xc_8 << 4);
        }
        break;
    case 8:
        v13 = a1->f0x10_32;
        if ((~v13 & 0xfffffff) != 0) {
            sub_142590d40(v13, a1->f0xc_8); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_142755a10(uint32_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((~a1 & 0x3fffff) == 0), 0)) {
        return;
    }
    sub_1425905a0(a1, a2); return;
}

void sub_142755a30(void *a1, struct s_142755a30_1 *a2)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_28[12];

    if (a2->f0xa1_8 != 1) {
        *(uint32_u *)a1 = 0x3fffff;
    } else {
        local_40 = (uint64_t)a2;
        *(ptr_u *)local_28 = &local_40;
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_28[8] = 1;
        sub_141dee3f0(((struct s_140004ce0_1 *)(local_28)), ((struct s_140003fc0_0 *)(local_38)));
        v1 = *(ptr_u *)&local_38[8];
        v2 = *(uint32_u *)v1;
        if ((~v2 & 0x3fffff) == 0) {
            v3 = v2;
        } else {
            v4 = *(uint32_u *)v1;
            a2->f0xa1_8 = 0;
            if (*(uint32_u *)(*(uint64_u *)&g_1499aa6c0 + 332) != 2) {
                v3 = v4;
            } else {
                sub_1425905a0(v4, 0);
                v3 = *(uint32_u *)v1;
            }
        }
        *(uint32_u *)a1 = v3;
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_142755ad0(void *a1, struct s_142755ad0_1 *a2)
{
    uint64_t v1;
    uint8_t local_118[256];

    if (a2->f0xa1_8 == 0) {
        sub_140643cd0();
        sub_141d49b50(local_118, 256, a2);
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_118,   &v1);
        sub_140d347e0(((struct class_1461cf360 *)(*(uint64_u *)&g_148fdce30)), a1, v1);
    } else {
        *(uint32_u *)a1 = 0x3fffff;
    }
    return;
}

int8_t sub_142755b40(uint32_t a1)
{
    return (a1 == 0) | (a1 == 217);
}

void sub_142755b60(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;
    uint32_t local_c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 12);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_c, ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7);
            sub_14044a6e0(local_c, (__clobbered_rdx & 0xffffffffffff0000) | 9, 2);
        }
    }
    return;
}

void sub_142755c00(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    void *v2, *v4;
    uint32_t local_14;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 12);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            v8 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7;
            sub_14528d980(*(uint32_u *)&g_14ab42e90, v8, 2);
            if ((uint32_t)sub_14503f4f0(*(uint32_u *)&g_14ab42e90, v8) == 0) {
                sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_14, v8);
                sub_144f665e0(local_14);
            }
        }
    }
    return;
}

void sub_142755cc0(struct s_142755cc0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v15, v16;
    void *v5, *v18, *v20;
    uint32_t v11, v14, v17, v19, v21, v22, v23;
    struct s_142755cc0_34 *v24;
    uint8_t local_154[12];
    uint8_t local_148[256];

    *(ptr_u *)&local_154[4] = a2;
    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = *(uint64_u *)_stricmp;
    v2 = 0;
    do {
        v3 = a1->f0x0_64 + (v2 << 4);
        sub_140643cd0();
        v4 = *(uint64_u *)v3;
        v5 = (void *)(v3 + 15);
        v6 = sub_141b5cb20(((void *)(*(int8_t *)v5 < 0 ? v3 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))));
        if (v6 == 0) goto continue_b20;
        v7 = v6 + 1;
        v8 = ((fn_t)v1)(v7, "rpf");
        if (((uint8_t)a3 & 0x40) != 0) {
            if ((uint32_t)v8 == 0) {
                sub_140643cd0();
                v9 = *(uint64_u *)v3;
                sub_141d49b50(local_148, 256, ((void *)(*(int8_t *)v5 < 0 ? v3 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9))));
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_148,   &v10);
                sub_140d347e0(((struct class_1461cf360 *)(*(uint64_u *)&g_148fdce30)), local_154, v10);
                v11 = *(uint32_u *)local_154;
                if ((~v11 & 0x3fffff) == 0) goto continue_b20;
                *(uint32_u *)(((char *)(sub_142756070(((struct s_142755560_1 *)(*(uint64_u *)&local_154[4])), 6, 1, 0))) + 20) = v11;
                goto continue_b20;
            }
        }
        v12 = ((fn_t)v1)(v7, "interior");
        if ((int8_t)a3 > -1 || (uint32_t)v12 != 0) {
            if (!((a3 >> 8) & 1)) goto continue_b20;
            v13 = *(uint64_u *)v3;
            sub_142756b60(local_154, ((void *)(*(int8_t *)v5 < 0 ? v3 : (v13 == 0 ? (uint64_t)&g_14678d1bb : v13))));
            v14 = *(uint32_u *)local_154;
            if ((~v14 & 0xfffffff) != 0) {
                *(uint32_u *)(((char *)(sub_142756070(((struct s_142755560_1 *)(*(uint64_u *)&local_154[4])), 8, 1, 0))) + 16) = v14;
            }
        } else {
            v15 = *(uint64_u *)v3;
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(15, *(int8_t *)v5 < 0 ? v3 : (v15 == 0 ? (uint64_t)&g_14678d1bb : v15),   &v16);
            v17 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v16 % *(uint32_u *)&g_14a0242c8) << 2));
            if (v17 == -1) goto continue_b20;
            v18 = *(ptr_u *)&g_14a0242b0;
            v19 = v17;
            for (;;) {
                v20 = ((char *)(v18)) + ((uint64_t)v19 << 4);
                if (*(uint64_u *)v20 == v16) break;
                v21 = *(uint32_u *)(((char *)(v20)) + 12);
                if (v21 == -1) goto continue_b20;
                v19 = v21;
            }
            v22 = *(uint32_u *)(((char *)(v20)) + 8);
            if (v22 == -1) goto continue_b20;
            v23 = v22 & 0x3fffff;
            if (v23 != 0x3fffff) {
                sub_144d9edb0(*(uint32_u *)&g_14a024238, local_154, ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v23);
                v24 = (struct s_142755cc0_34 *)sub_142756070(((struct s_142755560_1 *)(*(uint64_u *)&local_154[4])), 7, 1, 0);
                v24->f0x10_32 = *(uint32_u *)local_154;
            }
        }
    continue_b20:
        v2 = v2 + 1;
    } while (v2 < a1->f0x8_16);
    return;
}

void sub_142755f60(struct s_142755f60_0 *a1, struct s_142756070_0 *a2, uint8_t a3)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = a1->f0x0_64;
        do {
            *(uint64_u *)sub_142756070(a2, 2, a3, 254) = v1;
            v1 = v1 + 8;
        } while (v1 != ((uint32_t)a1->f0x8_16 << 3) + a1->f0x0_64);
    }
    return;
}

void sub_142755fc0(struct s_142756a80_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint8_t local_1d;
    uint32_t local_1c;
    uint8_t local_18[24];

    *(ptr_u *)local_18 = &local_1c;
    *(ptr_u *)&local_18[8] = a2;
    local_1d = a3;
    local_1c = a4;
    *(ptr_u *)&local_18[16] = &local_1d;
    sub_142756a80(a1, ((struct s_142756a80_1 *)(local_18)));
    return;
}

void sub_142756000(struct s_142756960_0 *a1, void *a2, uint8_t a3, uint8_t a4)
{
    v256_t v1, v2;
    uint8_t local_76;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[40];
    uint8_t local_48[64];

    v1 = *(v256_u *)&g_1462e73d0;
    v2 = *(v256_u *)&g_1462e73b0;
    local_75 = a4;
    *(ptr_u *)local_70 = &local_74;
    local_74 = 16;
    local_76 = a3;
    *(ptr_u *)&local_70[8] = local_48;
    *(ptr_u *)&local_70[16] = &local_75;
    *(ptr_u *)&local_70[24] = a2;
    *(ptr_u *)&local_70[32] = &local_76;
    *(v256_u *)&local_48[32] = v1;
    *(v256_u *)local_48 = v2;
    sub_142756960(a1, ((struct s_142756960_1 *)(local_70)));
    return;
}

void *sub_142756070(struct s_142756070_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v8;
    uint64_t v3, v6, v7;
    uint32_t v5;

    v2 = (void *)a1->f0x0_64;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 != a1->f0xa_16), 0)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 5);
        v6 = (uint32_t)v1 << 5;
        memcpy(v4, v2, v6);
        v7 = v6 + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint64_u *)v7 = 0;
            *(uint16_u *)(v7 + 12) = 0xfe00;
            *(uint64_u *)(v7 + 16) = 0x3fffff0fffffff;
            *(uint8_t *)(v7 + 24) = 0;
        }
        *(uint64_u *)(v7 + 32) = 0;
        *(uint16_u *)(v7 + 44) = 0xfe00;
        *(uint64_u *)(v7 + 48) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 56) = 0;
        *(uint64_u *)(v7 + 64) = 0;
        *(uint16_u *)(v7 + 76) = 0xfe00;
        *(uint64_u *)(v7 + 80) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 88) = 0;
        *(uint64_u *)(v7 + 96) = 0;
        *(uint16_u *)(v7 + 108) = 0xfe00;
        *(uint64_u *)(v7 + 112) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 120) = 0;
        *(uint64_u *)(v7 + 128) = 0;
        *(uint16_u *)(v7 + 140) = 0xfe00;
        *(uint64_u *)(v7 + 144) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 152) = 0;
        *(uint64_u *)(v7 + 160) = 0;
        *(uint16_u *)(v7 + 172) = 0xfe00;
        *(uint64_u *)(v7 + 176) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 184) = 0;
        *(uint64_u *)(v7 + 192) = 0;
        *(uint16_u *)(v7 + 204) = 0xfe00;
        *(uint64_u *)(v7 + 208) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 216) = 0;
        *(uint64_u *)(v7 + 224) = 0;
        *(uint16_u *)(v7 + 236) = 0xfe00;
        *(uint64_u *)(v7 + 240) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 248) = 0;
        *(uint64_u *)(v7 + 256) = 0;
        *(uint16_u *)(v7 + 268) = 0xfe00;
        *(uint64_u *)(v7 + 272) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 280) = 0;
        *(uint64_u *)(v7 + 288) = 0;
        *(uint16_u *)(v7 + 300) = 0xfe00;
        *(uint64_u *)(v7 + 304) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 312) = 0;
        *(uint64_u *)(v7 + 320) = 0;
        *(uint16_u *)(v7 + 332) = 0xfe00;
        *(uint64_u *)(v7 + 336) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 344) = 0;
        *(uint64_u *)(v7 + 352) = 0;
        *(uint16_u *)(v7 + 364) = 0xfe00;
        *(uint64_u *)(v7 + 368) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 376) = 0;
        *(uint64_u *)(v7 + 384) = 0;
        *(uint16_u *)(v7 + 396) = 0xfe00;
        *(uint64_u *)(v7 + 400) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 408) = 0;
        *(uint64_u *)(v7 + 416) = 0;
        *(uint16_u *)(v7 + 428) = 0xfe00;
        *(uint64_u *)(v7 + 432) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 440) = 0;
        *(uint64_u *)(v7 + 448) = 0;
        *(uint16_u *)(v7 + 460) = 0xfe00;
        *(uint64_u *)(v7 + 464) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 472) = 0;
        *(uint64_u *)(v7 + 480) = 0;
        *(uint16_u *)(v7 + 492) = 0xfe00;
        *(uint64_u *)(v7 + 496) = 0x3fffff0fffffff;
        *(uint8_t *)(v7 + 504) = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    v8 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 5);
    *(uint32_u *)(((char *)(v8)) + 8) = a2;
    *(uint8_t *)(((char *)(v8)) + 12) = a3;
    *(uint8_t *)(((char *)(v8)) + 13) = a4;
    return v8;
}

void sub_1427562e0(void *a1, void *a2, void *a3)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    sub_145744e50(a1, a2, a3);
    *(v256_u *)a1 = v1;
    return;
}

void sub_142756310(void *a1, void *a2, void *a3)
{
    v256_t v1;

    v1 = *(v256_u *)a1;
    *(v256_u *)sub_140ee4d50(a2, a3, a1) = v1;
    return;
}

void sub_142756350(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        sub_1427563c0(a1, a2, a3, v1); return;
    }
    if (__builtin_expect(!!(v3 <= v2), 0)) {
        sub_142756480(a1, a2, a3, v1); return;
    }
    sub_142756560(a1, a2, ((uint64_t)(a3)), a4, v3, ((uint64_t)(v1)), v2);
    return;
}

void sub_1427563c0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;
    uint64_t v10;

    v1 = a1;
    v2 = a4;
    while (v1 != a2) {
        v3 = ((char *)(v1)) + 32;
        *(v256_u *)v2 = *(v256_u *)v1;
        v2 = ((char *)(v2)) + 32;
        v1 = v3;
    }
    v4 = ((char *)(v2)) - 32;
    *(v256_u *)a1 = *(v256_u *)a2;
    v5 = ((char *)(a1)) + 32;
    v6 = ((char *)(a2)) + 32;
    do {
        v7 = v5;
        for (;;) {
            v5 = ((char *)(v7)) + 32;
            if (*(uint8_t *)(((char *)(v6)) + 13) >= *(uint8_t *)(((char *)(a4)) + 13)) break;
            v8 = ((char *)(v6)) + 32;
            *(v256_u *)v7 = *(v256_u *)v6;
            if (v8 == a3) {
                sub_140ee4d50(a4, v2, v5); return;
            }
            v7 = v5;
            v6 = v8;
        }
        v9 = ((char *)(a4)) + 32;
        *(v256_u *)v7 = *(v256_u *)a4;
        a4 = v9;
    } while (a4 != v4);
    v10 = ((uint64_t)(sub_140ee4d50(v6, a3, v5)));
    *(v256_u *)v10 = *(v256_u *)v4;
    return;
}

void sub_142756480(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    v1 = a2;
    v2 = a4;
    while (v1 != a3) {
        v3 = ((char *)(v1)) + 32;
        *(v256_u *)v2 = *(v256_u *)v1;
        v2 = ((char *)(v2)) + 32;
        v1 = v3;
    }
    v4 = ((char *)(a3)) - 32;
    *(v256_u *)v4 = *(v256_u *)(((char *)(a2)) - 32);
    v5 = ((char *)(v2)) - 32;
    v6 = ((char *)(a2)) - 64;
    for (;;) {
        v4 = ((char *)(v4)) - 32;
        while (*(uint8_t *)(((char *)(v5)) + 13) >= *(uint8_t *)(((char *)(v6)) + 13)) {
            v7 = ((char *)(v5)) - 32;
            *(v256_u *)v4 = *(v256_u *)v5;
            v4 = ((char *)(v4)) - 32;
            if (v7 == a4) {
                *(v256_u *)v4 = *(v256_u *)v6;
                sub_145744e50(a1, v6, v4);
                *(v256_u *)a1 = *(v256_u *)a4;
                return;
            }
            v5 = v7;
        }
        *(v256_u *)v4 = *(v256_u *)v6;
        if (v6 == a1) {
            v8 = ((char *)(v4)) - 32;
            *(v256_u *)v8 = *(v256_u *)v5;
            sub_145744e50(a4, v5, v8); return;
        }
        v6 = ((char *)(v6)) - 32;
    }
}

void sub_142756560(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1;
    uint64_t v2, v3, v4, v5, v6, v9, v12, v13, v14, v17;
    void *v7, *v10, *v15, *v18;
    uint8_t v8, v11, v16;
    bool v19;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = (int64_t)(a3 - (uint64_t)a2) >> 5;
        v6 = (v4 << 5) + (uint64_t)a1;
        if ((int64_t)v5 < 1) {
            v7 = a2;
        } else {
            v8 = *(uint8_t *)(v6 + 13);
            v7 = a2;
            do {
                v9 = v5 >> 1;
                v10 = ((char *)(v7)) + (v9 << 5);
                v11 = *(uint8_t *)(((char *)(v10)) + 13);
                v5 = v11 >= v8 ? v9 : ~v9 + v5;
                v7 = (void *)(v11 < v8 ? (uint64_t)v10 + 32 : (uint64_t)v7);
            } while ((int64_t)v5 > 0);
        }
        local_50 = v4;
        local_58 = (uint64_t)v7;
        local_60 = v6;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_48 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 5;
    } else {
        v12 = v1 >> 1;
        v13 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 5;
        v14 = (v12 << 5) + (uint64_t)a2;
        if ((int64_t)v13 < 1) {
            v15 = a1;
        } else {
            v16 = *(uint8_t *)(v14 + 13);
            v15 = a1;
            do {
                v17 = v13 >> 1;
                v18 = ((char *)(v15)) + (v17 << 5);
                v19 = v16 < *(uint8_t *)(((char *)(v18)) + 13);
                v13 = v19 ? v17 : ~v17 + v13;
                v15 = (void *)(v19 ? (uint64_t)v15 : (uint64_t)v18 + 32);
            } while ((int64_t)v13 > 0);
        }
        local_48 = v12;
        local_58 = v14;
        local_60 = (uint64_t)v15;
        local_68 = v3;
        local_70 = v2;
        local_78 = v1;
        local_50 = (int64_t)((uint64_t)v15 - (uint64_t)a1) >> 5;
    }
    sub_1427566c0(((uint64_t)(a1)), a2, a3, a4, local_78, local_70, local_68, local_60, local_58, local_50, local_48);
    return;
}

void sub_1427566c0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_1427567a0(v3, a2, v2, v8, v6, v5, v4);
    sub_141a4ebd0(((void *)(a1)), ((struct s_14014ede0_38 *)(v3)), ((void *)(v9)), v7, v6, v5, v4);
    sub_141a4ebd0(((void *)(v9)), ((struct s_14014ede0_38 *)(v2)), ((void *)(a3)), v8, v1 - v6, v5, v4);
    return;
}

uint64_t sub_1427567a0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v13, *v14, *v15, *v17;
    int64_t v2, v3;
    v256_t v12, v16, v18;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (a4 == 0) {
        return (uint64_t)a3;
    }
    if (v3 == 0) {
        a3 = a1;
        return (uint64_t)a3;
    }
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 0)) {
        v4 = a1;
        v5 = v1;
        while (v4 != a2) {
            v6 = ((char *)(v4)) + 32;
            *(v256_u *)v5 = *(v256_u *)v4;
            v5 = ((char *)(v5)) + 32;
            v4 = v6;
        }
        a3 = (void *)sub_140ee4d50(a2, a3, a1);
        sub_140ee4d50(v1, v5, a3);
        return (uint64_t)a3;
    }
    if (v3 <= v2) {
        v7 = a2;
        v8 = v1;
        while (v7 != a3) {
            v9 = ((char *)(v7)) + 32;
            *(v256_u *)v8 = *(v256_u *)v7;
            v8 = ((char *)(v8)) + 32;
            v7 = v9;
        }
        sub_145744e50(a1, a2, a3);
        return ((uint64_t)(sub_140ee4d50(v1, v8, a1)));
    }
    if (a1 == a2) {
        return (uint64_t)a3;
    }
    if (a2 == a3) {
        a3 = a1;
        return (uint64_t)a3;
    }
    v10 = ((char *)(a2)) - 32;
    v11 = a1;
    while (v10 != v11) {
        v12 = *(v256_u *)v11;
        *(v256_u *)v11 = *(v256_u *)v10;
        v11 = ((char *)(v11)) + 32;
        *(v256_u *)v10 = v12;
        if (v10 == v11) break;
        v10 = ((char *)(v10)) - 32;
    }
    v13 = ((char *)(a3)) - 32;
    v14 = v13;
    v15 = a2;
    while (v14 != v15) {
        v16 = *(v256_u *)v15;
        *(v256_u *)v15 = *(v256_u *)v14;
        v15 = ((char *)(v15)) + 32;
        *(v256_u *)v14 = v16;
        if (v14 == v15) break;
        v14 = ((char *)(v14)) - 32;
    }
    if (a1 != a3) {
        v17 = a1;
        while (v13 != v17) {
            v18 = *(v256_u *)v17;
            *(v256_u *)v17 = *(v256_u *)v13;
            v17 = ((char *)(v17)) + 32;
            *(v256_u *)v13 = v18;
            if (v13 == v17) break;
            v13 = ((char *)(v13)) - 32;
        }
    }
    a3 = ((char *)(a3)) - (uint64_t)a2 + (uint64_t)a1;
    return (uint64_t)a3;
}

void sub_142756960(struct s_142756960_0 *a1, struct s_142756960_1 *a2)
{
    struct s_142756960_32 *v1, *v2;
    struct s_14274b480_0 *v3;
    uint64_t v4, v7;
    struct s_142756960_33 *v5;
    uint32_t v6;
    uint8_t local_138[256];

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = (struct s_142756960_32 *)a1->f0x0_64;
    do {
        v2 = (struct s_142756960_32 *)v1->f0x0_64;
        sub_14555cb80(((void *)((int8_t)v1->f0xf_8 < 0 ? (uint64_t)v1 : (v2 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v2))), local_138);
        v3 = ((struct s_14274b480_0 *)(*(ptr_u *)&g_14abcd238));
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_138,   &v4);
        v5 = (struct s_142756960_33 *)sub_14274b480(v3, v4);
        if (v5 == NULL) goto continue_b7;
        v6 = v5->f0x90_32;
        v7 = sub_142756a50(v6, ((void *)(a2->f0x8_64)), *(uint32_u *)a2->f0x0_64);
        if (v6 == 0 || v6 == 217) goto continue_b7;
        if (*(uint8_t *)a2->f0x10_64 == (uint8_t)((uint32_t)v7 == 254)) {
            *(ptr_u *)sub_142756070(((struct s_142755560_1 *)(a2->f0x18_64)), 1, *(uint8_t *)a2->f0x20_64, (uint8_t)v7) = v5;
        }
    continue_b7:
        v1 = ((struct s_142756960_32 *)(((char *)((void *)v1)) + 16));
    } while ((uint64_t)v1 != ((uint32_t)a1->f0x8_16 << 4) + a1->f0x0_64);
    return;
}

int32_t sub_142756a50(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;

    if (a3 < 1) {
        return 254;
    }
    v1 = 0;
    while (*(uint32_u *)(((char *)(a2)) + (v1 << 2)) != a1) {
        v1 = v1 + 1;
        if ((uint32_t)a3 == v1) {
            return 254;
        }
    }
    return (uint32_t)v1 + 1;
}

void sub_142756a80(struct s_142756a80_0 *a1, struct s_142756a80_1 *a2)
{
    struct s_142756a80_32 *v1, *v2;
    struct s_14274b480_0 *v3;
    uint64_t v4, v6;
    struct s_142756a80_33 *v5;
    uint8_t local_138[264];

    if (a1->f0x8_16 == 0) {
        return;
    }
    v1 = (struct s_142756a80_32 *)a1->f0x0_64;
    do {
        v2 = (struct s_142756a80_32 *)v1->f0x0_64;
        sub_14555cb80(((void *)((int8_t)v1->f0xf_8 < 0 ? (uint64_t)v1 : (v2 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v2))), local_138);
        v3 = ((struct s_14274b480_0 *)(*(ptr_u *)&g_14abcd238));
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_138,   &v4);
        v5 = (struct s_142756a80_33 *)sub_14274b480(v3, v4);
        if (v5 == NULL) goto continue_b7;
        if ((uint8_t)sub_142755b40(v5->f0x90_32) == 0) goto continue_b7;
        if (v5->f0xac_32 != 8) {
            v6 = 254;
        } else {
            v6 = *(uint32_u *)a2->f0x0_64;
        }
        *(ptr_u *)sub_142756070(((struct s_142755560_1 *)(a2->f0x8_64)), 0, *(uint8_t *)a2->f0x10_64, v6) = v5;
    continue_b7:
        v1 = ((struct s_142756960_32 *)(((char *)((void *)v1)) + 16));
    } while ((uint64_t)v1 != ((uint32_t)a1->f0x8_16 << 4) + a1->f0x0_64);
    return;
}

void sub_142756b60(void *a1, void *a2)
{
    uint64_t v1, v2, v4, v7, v9;
    struct s_142756b60_33 *v3;
    int32_t v5, v6, v8;
    uint32_t local_14c;
    uint8_t local_148[16];
    uint8_t local_138[12];
    uint8_t local_128[256];

    *(uint32_u *)a1 = 0xfffffff;
    sub_140643cd0();
    v1 = sub_141b5cb20(a2);
    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    if (v1 == 0) {
        return;
    }
    v2 = sub_14056ee50(((void *)(v1 + 1)));
    v3 = (struct s_142756b60_33 *)sub_1455aec90((uint32_t)v2);
    if (v3 == NULL) {
        return;
    }
    sub_140643cd0();
    sub_141d49b50(local_128, 256, a2);
    if (__builtin_expect(!!((uint32_t)v2 == 255), 1)) {
        v4 = 0;
    } else {
        if (*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147a0b208);
            if (*(uint32_u *)&g_147a0b208 == -1) {
                sub_1456c9290();
                sub_1455db934(&g_147a0b208);
            }
        }
        v5 = (uint32_t)sub_1455b2520((uint32_t)v2);
        if (v5 == 255) {
            v6 = 0x3fffff;
            goto L_b6;
        }
        v4 = v5;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(v4, local_128,   &v7);
    *(uint32_u *)local_138 = 3;
    *(uint32_u *)&local_138[8] = v7;
    VCALL(v3, 2)(v3, &local_14c, local_138);
    v6 = local_14c;
L_b6:
    if (__builtin_expect(!!(*(int32_u *)&g_147a0b208 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147a0b208);
        if (*(uint32_u *)&g_147a0b208 == -1) {
            sub_1456c9290();
            sub_1455db934(&g_147a0b208);
        }
    }
    v8 = (uint32_t)sub_145305f10((uint32_t)v2);
    if (v8 != 255) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v8, local_128,   &v9);
        *(uint32_u *)local_148 = 4;
        *(uint64_u *)&local_148[8] = v9;
        VCALL(v3, 2)(v3, &local_14c, local_148);
        v6 = local_14c;
    }
    if ((~v6 & 0x3fffff) != 0) {
        sub_144d9edb0(v3->f0x8_32, a1, v6);
    }
    return;
}

uint64_t sub_142756d70(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (__builtin_expect(!!(*(uint32_u *)(((char *)(a2)) + 320) == a3), 1)) {
                return (uint64_t)a2;
            }
            a2 = ((char *)(a2)) + 512;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_142756d90(struct s_142754dc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_142756d90_32 *v1;
    struct s_142756de0_1 *v2;

    v1 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_1499aa6c0));
    v2 = (struct s_142756de0_1 *)sub_142754a50(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2);
    if (v2 != NULL) {
        sub_142756de0(a1, v2, a3);
    }
    return v2 != NULL;
}

void sub_142756de0(struct s_142754dc0_0 *a1, struct s_142756de0_1 *a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_40[12];

    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    sub_142754b00(((struct s_140609a20_1 *)(a2->f0x158_64)), a2->f0x160_16, *(uint32_u *)a3, ((struct s_140123730_33 *)(local_40)));
    v1 = *(uint16_u *)&local_40[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_40;
        v3 = 0;
        do {
            sub_142756e90(a1, a2, *(uint32_u *)a3, *(uint32_u *)(((char *)(v2)) + (v3 << 2)));
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    sub_141a68300();
    if (*(uint16_u *)&local_40[10] != 0) {
        v4 = *(uint64_u *)local_40;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

void sub_142756e90(struct s_142754dc0_0 *a1, struct s_142756f00_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_142756e90_32 *v1;
    struct s_142756e90_33 *v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_14abcd238));
    local_14 = a3;
    local_18 = a4;
    v2 = (struct s_142756e90_33 *)sub_142748e80(v1->f0x50_32, ((void *)(v1->f0x58_64)), a4);
    if (v2 != NULL && v2->f0x80_8 == 1) {
        sub_142754dc0(a1, v2->f0x84_32);
    }
    sub_142756f00(a2, &local_14, &local_18);
    return;
}

void sub_142756f00(struct s_142756f00_0 *a1, void *a2, void *a3)
{
    uint16_t v1, v5;
    uint32_t v2, v6, v10, v14;
    struct s_142756f00_32 *v3;
    uint64_t v4, v8, v15, v18, v19, v20, v21;
    void *v7;
    struct s_142756f00_33 *v9;
    struct s_142756f00_34 *v11;
    struct s_142756f00_35 *v12;
    struct s_142756f00_36 *v13;
    uint8_t v16;
    bool v17;
    struct s_142756f00_37 *v22;
    struct s_142756f00_38 *v23;
    uint8_t local_370[8];
    uint8_t local_368[24];
    uint8_t local_348[256];
    uint8_t local_248[256];
    uint8_t local_148[256];

    if (__builtin_expect(!!((uint8_t)sub_142757320(a1) == 0), 1)) {
        __trap("bp");
    }
    v1 = a1->f0x160_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (struct s_142756f00_32 *)a1->f0x158_64;
    v4 = v1;
    while (v3->f0x0_32 != v2) {
        if (v4 == 1) {
            return;
        }
        v3 = ((struct s_140609a20_1 *)(((char *)((void *)v3)) + 24));
        v4 = v4 - 1;
    }
    v5 = v3->f0x10_16;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)a3;
    v7 = (void *)v3->f0x8_64;
    v8 = 0;
    while (*(uint32_u *)(((char *)(v7)) + (v8 << 2)) != v6) {
        v8 = v8 + 1;
        if (v5 == v8) {
            return;
        }
    }
    v9 = ((struct s_14061c3e0_34 *)(*(ptr_u *)&g_148fdce30));
    v9->f0xf0_8 = (uint8_t)sub_144db6ef0(a1->f0x1dc_32);
    v10 = *(uint32_u *)a3;
    if ((uint8_t)sub_142755110(((void *)(a1->f0x1e8_64)), a1->f0x1f0_16, *(uint32_u *)a2, v10) != 0) {
        v9->f0xf0_8 = 0;
        return;
    }
    v11 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_14abcd238));
    v12 = (struct s_142756f00_35 *)sub_142748e80(v11->f0x50_32, ((void *)(v11->f0x58_64)), v10);
    if (v12 == NULL) {
        v9->f0xf0_8 = 0;
        return;
    }
    if ((uint8_t)sub_1417fcb70(((struct s_1417fcb70_0 *)(((char *)((void *)v12)) + 136))) == 0) {
        return;
    }
    if (__builtin_expect(!!(v12->f0x18_16 == 0), 1)) {
        sub_142757540(v12);
    } else {
        v13 = ((struct s_142754e30_35 *)(*(ptr_u *)&g_1499aa6c0));
        v14 = v13->f0x14c_32;
        if (v14 != 2 && v13->f0x151_8 != 1) {
            return;
        }
        *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_248 = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_348 = v256(0, 0, 0, 0);
        v15 = *(uint32_u *)a3;
        sub_144e4cc20(local_148, ((void *)("%s_%u")), sub_144da8040(1, a1->f0x140_32), v15);
        v16 = a1->f0x1d7_8;
        v17 = v16 < 0;
        if ((v17 ? (uint32_t)(uint8_t)v16 & 0x7f : (uint32_t)a1->f0x1d0_16) != 0) {
            v18 = a1->f0x1c8_64;
            v19 = v17 ? (uint64_t)&a1->f0x1c8_64 : (v18 != 0 ? v18 : (uint64_t)&g_14678d1bb);
        } else {
            v20 = a1->f0x110_64;
            v19 = (int8_t)a1->f0x11f_8 < 0 ? (uint64_t)&a1->f0x110_64 : (v20 != 0 ? v20 : (uint64_t)&g_14678d1bb);
        }
        sub_144e4cc20(local_248, ((void *)("%s%%PLATFORM%%/data/cacheLoaderData_DLC%s/")), v19, &g_14678d1bb);
        sub_14555cb80(local_248, local_348);
        *(uint8_t *)&g_14788fad0 = 1;
        sub_145b40210();
        *(uint32_u *)&g_14788fb04 = *(uint32_u *)a3;
        sub_1409dad30(((struct s_140054df0_0 *)(local_370)), 0x4000, 1);
        *(uint32_u *)&g_14788fc28 = *(uint32_u *)a3;
        sub_141e10090(0xffff);
        sub_1458012e0();
        sub_1423ca960(0);
        sub_1458a6670();
        sub_1409eb250(0xffffffff);
        v21 = a1->f0x28_64;
        sub_143a8d130(((void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v21 == 0 ? (uint64_t)&g_14678d1bb : v21))));
        ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_14588fc50(((void *)(v12->f0x10_64)), v12->f0x18_16);
        v22 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_14abcd238));
        sub_14274a060(v22->f0x50_32, ((void *)(v22->f0x58_64)), *(uint32_u *)a3);
        sub_144feae90();
        sub_145822b30(8);
        sub_141d32d90(32, __noarg);
        sub_1423ca960(0);
        sub_142757540(v12);
        sub_145ad4fe0();
        sub_1458c0fc0();
        v23 = ((struct s_140117a50_0 *)(*(ptr_u *)&g_14abcd238));
        *(uint8_t *)&local_368[23] = 0;
        *(uint128_t *)local_368 = 0;
        *(uint32_u *)&local_368[16] = 0;
        sub_142749bd0(v23->f0x50_32, ((void *)(v23->f0x58_64)), *(uint32_u *)a3, ((struct s_1400f1680_0 *)(local_368)));
        sub_1423d8ad0(*(uint32_u *)a3, 1);
        sub_1423d83b0();
        sub_141702e30();
        sub_141744930(*(uint32_u *)a3);
        sub_1412da940(((struct s_1412da940_0 *)(local_368)));
        *(uint32_u *)&g_14788fb04 = 0;
        *(uint32_u *)&g_14788fc28 = 0;
        sub_1409daae0(((struct s_140063cc0_0 *)(local_370)));
        *(uint32_u *)(*(uint64_u *)&g_1499aa6c0 + 332) = v14;
    }
    sub_142755420(a1, *(uint32_u *)a2, *(uint32_u *)a3, 1);
    v9 = ((struct s_14061c3e0_34 *)(*(ptr_u *)&g_148fdce30));
    v9->f0xf0_8 = 0;
    return;
}

int8_t sub_142757320(struct s_142757320_0 *a1)
{
    uint8_t v1, v2;
    struct s_142757320_32 *v3;
    uint8_t v4;
    bool v5;
    uint64_t v6, v7;
    void *v8, *v9, *v10;
    uint8_t local_1d0[16];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[24];
    uint8_t local_168[32];
    uint8_t local_148[256];

    v1 = a1->f0x1f8_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 1) == 0 && a1->f0x1e0_32 == 2), 1)) {
        a1->f0x1f8_8 = v1 | 1;
        v3 = ((struct s_14061c3e0_34 *)(*(ptr_u *)&g_148fdce30));
        v3->f0xf0_8 = (uint8_t)sub_144db6ef0(a1->f0x1dc_32);
        v4 = a1->f0x12f_8;
        v5 = v4 < 0;
        if ((v5 ? (uint32_t)(uint8_t)v4 & 0x7f : (uint32_t)a1->f0x128_16) == 0) {
        } else {
            *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            v6 = a1->f0x120_64;
            v7 = a1->f0x40_64;
            sub_144e4cc20(local_148, ((void *)("%s%s")), (int8_t)a1->f0x4f_8 < 0 ? (uint64_t)&a1->f0x40_64 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7), v5 ? (uint64_t)&a1->f0x120_64 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6));
            v8 = ((char *)((void *)a1)) + 8;
            v9 = ((char *)((void *)a1)) + 24;
            *(ptr_u *)local_180 = a1;
            *(ptr_u *)&local_180[16] = (void *)sub_142757980;
            *(ptr_u *)&local_180[8] = (void *)sub_14003ba20;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_1a0)), ((void *)("$(common)")), 9);
            sub_1427427b0(((struct s_140008d40_0 *)(local_168)), ((struct s_140008d40_0 *)(local_1a0)), ((struct s_141deddc0_2 *)(v9)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_1a0)));
            v10 = ((char *)((void *)a1)) + 40;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_1c0)), ((void *)("$(target)")), 9);
            sub_1427427b0(((struct s_140008d40_0 *)(local_1a0)), ((struct s_140008d40_0 *)(local_1c0)), ((struct s_141deddc0_2 *)(v10)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_1c0)));
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_1d0)), ((void *)("$(root)")), 7);
            sub_1427427b0(((struct s_140008d40_0 *)(local_1c0)), ((struct s_140008d40_0 *)(local_1d0)), ((struct s_141deddc0_2 *)(v8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_1d0)));
            sub_142746960(((void *)(*(uint64_u *)&g_14abcd238)), local_148, ((uint64_t)(local_180)));
            sub_142742ff0(((struct s_140008d40_0 *)(local_1c0)));
            sub_142742ff0(((struct s_140008d40_0 *)(local_1a0)));
            sub_142742ff0(((struct s_140008d40_0 *)(local_168)));
            v3 = ((struct s_14061c3e0_34 *)(*(ptr_u *)&g_148fdce30));
        }
        v3->f0xf0_8 = 0;
        v2 = a1->f0x1f8_8;
    }
    return v2 & 1;
}

void sub_142757540(struct s_142755560_0 *a1)
{
    uint32_t v1, v4, v5, v7, v12, v15, v24, v38, v43;
    uint16_t v2, v20;
    void *v3, *v6, *v8, *v16, *v18, *v21, *v23, *v25, *v26, *v29, *v32, *v36;
    uint8_t v9;
    struct s_142757540_32 *v10, *v13;
    uint64_t v11, v14, v17, v19, v22, v27, v28, v30, v31, v33, v37, v39, v40, v41, v42;
    struct class_14631cdd0 *v34;
    struct s_141dee6c0_0 *v35;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[40];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = atomic_add32((uint64_t)&g_1477e6f38, 1);
    *(uint64_u *)local_60 = 0;
    *(uint32_u *)&local_60[8] = 0;
    sub_142755560(a1, ((struct s_142755560_1 *)(local_60)), 0xffffffff, 0);
    v2 = *(uint16_u *)&local_60[8];
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    if (v2 == 0) {
        v3 = NULL;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        v8 = NULL;
        v9 = 1;
    } else {
        v10 = ((struct s_142757540_32 *)(*(ptr_u *)local_60));
        local_90 = 0;
        local_9c = 0;
        *(uint64_u *)&local_88[24] = 0;
        local_a0 = 0;
        local_98 = 0;
        v11 = 0;
        v12 = 0;
        v13 = v10;
        v7 = 0;
        v8 = NULL;
        v14 = (uint32_t)v2 << 5;
        for (;;) {
            if (v10->f0xc_8 == 1) {
                if (v10->f0x8_32 == 0 && *(uint8_t *)(v10->f0x0_64 + 161) == 1) {
                    *(uint32_u *)&local_88[20] = v11;
                    v15 = local_9c;
                    *(uint32_u *)&local_88[16] = v12;
                    if (v15 != *(uint32_u *)&local_88[24]) {
                        v16 = (void *)local_90;
                    } else {
                        v17 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                        *(uint64_u *)&local_88[24] = v17;
                        v16 = (void *)sub_144d9c140(8, v17 << 3);
                        v18 = (void *)local_90;
                        if (v15 != 0) {
                            memcpy(v16, v18, (uint64_t)v15 << 3);
                        }
                        if (v18 != NULL) {
                            sub_144d9c130(((uint64_t)(v18)));
                        }
                    }
                    *(ptr_u *)(((char *)(v16)) + ((uint64_t)v15 << 3)) = v13;
                    local_90 = (uint64_t)v16;
                    v19 = v10->f0x0_64;
                    v20 = *(uint16_u *)&local_88[8];
                    v21 = *(ptr_u *)local_88;
                    if (v20 == *(uint16_u *)&local_88[10]) {
                        v22 = (uint64_t)v20 << 3;
                        *(uint64_u *)&local_88[32] = v19;
                        v23 = (void *)sub_144d9c140(8, v22 + 128);
                        memcpy(v23, v21, v22);
                        if (v21 != NULL) {
                            sub_144d9c130(((uint64_t)(v21)));
                        }
                        *(uint16_u *)&local_88[10] = v20 + 16;
                        *(ptr_u *)local_88 = v23;
                        v19 = *(uint64_u *)&local_88[32];
                        v21 = v23;
                    }
                    *(uint16_u *)&local_88[8] = v20 + 1;
                    *(uint64_u *)(((char *)(v21)) + ((uint64_t)v20 << 3)) = v19;
                    v24 = *(uint32_u *)&local_88[20];
                    if (__builtin_expect(!!(local_a0 == v24), 0)) {
                        v11 = (v24 < 2 ? 1 : v24 >> 1) + v24;
                        v25 = (void *)sub_144d9c140(4, (v11 << 8) + (v11 << 2));
                        v26 = (void *)local_98;
                        if (v24 != 0) {
                            memcpy(v25, v26, ((uint64_t)v24 << 8) + ((uint64_t)v24 << 2));
                        }
                        if (v26 != NULL) {
                            sub_144d9c130(((uint64_t)(v26)));
                        }
                        local_98 = (uint64_t)v25;
                    } else {
                        v11 = v24;
                    }
                    v27 = local_a0;
                    v28 = local_98;
                    v29 = (void *)((v27 << 8) + (v27 << 2) + v28);
                    if (v28 != 0) {
                        *(uint32_u *)(((char *)(v29)) + 256) = 0x3fffff;
                        *(uint8_t *)v29 = 0;
                    }
                    local_9c = local_9c + 1;
                    local_a0 = local_a0 + 1;
                    sub_144e4cc20(v29, ((void *)("%s")), v10->f0x0_64);
                    v12 = *(uint32_u *)&local_88[16];
                    goto continue_b15;
                }
            }
            v30 = (uint16_t)v7;
            if (__builtin_expect(!!((uint16_t)v7 == (uint16_t)v12), 1)) {
                v31 = v30 << 3;
                v32 = (void *)sub_144d9c140(8, v31 + 128);
                memcpy(v32, v8, v31);
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v8 = v32;
                v11 = (uint32_t)v11;
                v12 = v30 + 16;
            }
            *(ptr_u *)(((char *)(v8)) + (v30 << 3)) = v10;
            v7 = v7 + 1;
        continue_b15:
            v33 = v14 - 32;
            if (v14 != 32) {
                v10 = ((struct s_142757540_32 *)(((char *)((void *)v10)) + 32));
                v13 = ((struct s_142757540_32 *)(((char *)((void *)v13)) + 32));
                v14 = v33;
            } else {
                break;
            }
        }
        v9 = (uint16_t)v12 == 0;
        if (*(uint16_u *)&local_88[8] == 0) {
            v3 = (void *)local_98;
            v4 = local_a0;
            v5 = local_9c;
            v6 = (void *)local_90;
        } else {
            v34 = ((struct class_14631cdd0 *)(*(ptr_u *)&g_147bc7fc0));
            v6 = (void *)local_90;
            v3 = (void *)local_98;
            v5 = local_9c;
            v4 = local_a0;
            if (v34 != NULL) {
                ((struct class_14631cdd0 *)(v34))->vf123(((struct s_140040120_33 *)(local_88)));
            }
        }
    }
    v35 = ((struct class_1461cf360 *)(*(ptr_u *)&g_148fdce30));
    *(ptr_u *)local_50 = v3;
    *(uint32_u *)&local_50[8] = v4;
    sub_141dee6c0(v35, ((struct s_140004ce0_1 *)(local_50)));
    if (v5 != 0) {
        v36 = ((char *)(v3)) + 256;
        v37 = 0;
        do {
            v38 = *(uint32_u *)v36;
            if ((~v38 & 0x3fffff) == 0) goto continue_b40;
            *(uint8_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v6)) + (v37 << 3)) + 161) = 0;
            if (*(uint32_u *)(*(uint64_u *)&g_1499aa6c0 + 332) == 2) {
                sub_1425905a0(v38, 0);
            }
        continue_b40:
            v37 = v37 + 1;
            v36 = ((char *)(v36)) + 260;
        } while (v5 != v37);
    }
    if ((uint16_t)v7 != 0) {
        v39 = (uint32_t)(uint16_t)v7 << 3;
        v40 = 0;
        do {
            sub_1427558a0(((struct s_1427558a0_0 *)(*(uint64_u *)(((char *)(v8)) + v40))));
            v40 = v40 + 8;
        } while (v39 != v40);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    if (*(uint16_u *)&local_88[10] != 0) {
        v41 = *(uint64_u *)local_88;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    if ((v9 | (v8 == NULL)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    if (*(uint16_u *)&local_60[10] != 0) {
        v42 = *(uint64_u *)local_60;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
    }
    v43 = atomic_add32((uint64_t)&g_1477e6f38, 0xffffffff);
    return;
}

uint64_t sub_142757980(struct s_142757980_0 *a1, struct s_142757980_1 *a2)
{
    uint64_t v1, v5, v8, v11, v14, v15, v18, v21, v24;
    uint16_t v2, v6, v9, v12, v16, v19, v22;
    void *v3;
    struct s_142757bc0_0 *v4;
    struct s_142757bc0_0 *v7;
    struct s_142757bc0_0 *v10;
    struct s_142757980_32 *v13;
    struct s_142757bc0_0 *v17;
    struct s_142757bc0_0 *v20;
    struct s_142757bc0_0 *v23;

    v1 = a2->f0x110_64;
    v2 = a1->f0x38_16;
    v3 = (void *)((int8_t)a2->f0x11f_8 < 0 ? (uint64_t)&a2->f0x110_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    if (v2 != 0) {
        v4 = (struct s_142757bc0_0 *)a1->f0x30_64;
        v5 = (uint32_t)v2 << 4;
        do {
            sub_142757bc0(v4, v3, ((uint64_t)("common")), ((uint64_t)("common")));
            sub_142757bc0(v4, v3, ((uint64_t)("%PLATFORM%")), ((uint64_t)("platform")));
            v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    v6 = a1->f0x48_16;
    if (v6 != 0) {
        v7 = (struct s_142757bc0_0 *)a1->f0x40_64;
        v8 = (uint32_t)v6 << 4;
        do {
            sub_142757bc0(v7, v3, ((uint64_t)("common")), ((uint64_t)("common")));
            sub_142757bc0(v7, v3, ((uint64_t)("%PLATFORM%")), ((uint64_t)("platform")));
            v7 = ((struct s_140008d40_0 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    v9 = a1->f0x28_16;
    if (v9 != 0) {
        v10 = (struct s_142757bc0_0 *)a1->f0x20_64;
        v11 = (uint32_t)v9 << 4;
        do {
            sub_142757bc0(v10, v3, ((uint64_t)("common")), ((uint64_t)("common")));
            sub_142757bc0(v10, v3, ((uint64_t)("%PLATFORM%")), ((uint64_t)("platform")));
            v10 = ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 16));
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    v12 = a1->f0x18_16;
    if (v12 == 0) {
        return v12;
    }
    v13 = (struct s_142757980_32 *)a1->f0x10_64;
    v14 = ((uint32_t)((uint64_t)v12 * 3) << 5) + (uint64_t)v13;
    v15 = v12;
    do {
        v16 = v13->f0x18_16;
        if (v16 != 0) {
            v17 = (struct s_142757bc0_0 *)v13->f0x10_64;
            v18 = (uint32_t)v16 << 4;
            do {
                sub_142757bc0(v17, v3, ((uint64_t)("common")), ((uint64_t)("common")));
                v15 = sub_142757bc0(v17, v3, ((uint64_t)("%PLATFORM%")), ((uint64_t)("platform")));
                v17 = ((struct s_140008d40_0 *)(((char *)((void *)v17)) + 16));
                v18 = v18 - 16;
            } while (v18 != 0);
        }
        v19 = v13->f0x28_16;
        if (v19 != 0) {
            v20 = (struct s_142757bc0_0 *)v13->f0x20_64;
            v21 = (uint32_t)v19 << 4;
            do {
                sub_142757bc0(v20, v3, ((uint64_t)("common")), ((uint64_t)("common")));
                v15 = sub_142757bc0(v20, v3, ((uint64_t)("%PLATFORM%")), ((uint64_t)("platform")));
                v20 = ((struct s_140008d40_0 *)(((char *)((void *)v20)) + 16));
                v21 = v21 - 16;
            } while (v21 != 0);
        }
        v22 = v13->f0x8_16;
        if (v22 == 0) goto continue_b20;
        v23 = (struct s_142757bc0_0 *)v13->f0x0_64;
        v24 = (uint32_t)v22 << 4;
        do {
            sub_142757bc0(v23, v3, ((uint64_t)("common")), ((uint64_t)("common")));
            v15 = sub_142757bc0(v23, v3, ((uint64_t)("%PLATFORM%")), ((uint64_t)("platform")));
            v23 = ((struct s_140008d40_0 *)(((char *)((void *)v23)) + 16));
            v24 = v24 - 16;
        } while (v24 != 0);
    continue_b20:
        v13 = ((struct s_142757980_32 *)(((char *)((void *)v13)) + 96));
    } while ((uint64_t)v13 != v14);
    return v15;
}

uint64_t sub_142757bc0(struct s_142757bc0_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v6;
    struct s_142757bc0_0 *v2, *v4;
    uint8_t local_648[256];
    uint8_t local_548[256];
    uint8_t local_448[256];
    uint8_t local_348[256];
    uint8_t local_248[256];
    uint8_t local_148[256];

    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    v1 = strcspn(a2, ((void *)(&g_146788c36)));
    strncpy(local_148, a2, (int64_t)(int32_t)v1);
    *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_348 = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_448 = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_548[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_548 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_248, ((void *)("%s:/%s/")), local_148, a3);
    sub_144e4cc20(local_348, ((void *)("%sCRC:/%s/")), local_148, a3);
    sub_144e4cc20(local_448, ((void *)("%s_%s:/")), local_148, a4);
    sub_144e4cc20(local_548, ((void *)("%s_%sCRC:/")), local_148, a4);
    *(v256_u *)&local_648[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_648[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_648 = v256(0, 0, 0, 0);
    v2 = (struct s_142757bc0_0 *)a1->f0x0_64;
    v3 = sub_14003bd50(((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v2 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v2))), local_248);
    if (v3 == 0) {
        v4 = (struct s_142757bc0_0 *)a1->f0x0_64;
        v3 = sub_14003bd50(((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb))), local_348);
        if (v3 == 0) {
            return v3;
        }
        v5 = (uint64_t)local_348;
        v6 = (uint64_t)local_548;
    } else {
        v5 = (uint64_t)local_248;
        v6 = (uint64_t)local_448;
    }
    sub_144e4cc20(local_648, ((void *)("%s%s")), v6, v3 + strlen(((void *)(v5))));
    v3 = sub_141836950(a1, local_648, 256, 0, 0xffffffff);
    return v3;
}

void *sub_142757ea0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    return (void *)(a1 > a3 ? ((uint64_t)a3 << 9) + a2 : 0);
}

int8_t sub_142757ec0(struct s_142757ec0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3, v9, v10, v11;
    uint64_t v2, v4, v7, v12;
    void *v5;
    uint8_t v6;
    struct s_14056eb30_0 *v8;
    uint8_t local_118[256];

    v1 = a1->f0x1e0_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 - 1 < 2) {
        return v2;
    }
    if (v1 != 0) {
        v3 = v1;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v3 == 1);
    }
    if ((a1->f0x1f8_8 & 0x20) != 0) {
        *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        v4 = a1->f0x198_64;
        v5 = (void *)((int8_t)a1->f0x1a7_8 < 0 ? (uint64_t)&a1->f0x198_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
    } else {
        if ((uint32_t)sub_142758210(a1, ((void *)("extra:/"))) != 0) goto L_14275801d;
        v6 = a1->f0x1f8_8 & 0x20;
        *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        if (v6 != 0) {
            v7 = a1->f0x198_64;
            v5 = (void *)((int8_t)a1->f0x1a7_8 < 0 ? (uint64_t)&a1->f0x198_64 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb));
        } else {
            v5 = (void *)"extra:/";
        }
    }
    sub_144e4cc20(local_118, ((void *)("%s/%s")), v5, "setup2.xml");
    v8 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb10(v8, local_118, 0) == 0), 0)) {
        v9 = 5;
        a1->f0x1e0_32 = v9;
    } else {
        v10 = (uint64_t)((uint8_t)sub_142759710(((struct s_142759710_0 *)(a1)), local_118) ^ 1) * 3 + 1;
        a1->f0x1e0_32 = v10;
    }
L_14275801d:
    ((void (*)(FD_ANYARGS))sub_1427593f0)(a1, "extra:/",   &v2);
    v11 = a1->f0x1e0_32;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        v12 = a1->f0x180_64;
        v2 = sub_145ebbab0(((void *)((int8_t)a1->f0x18f_8 < 0 ? (uint64_t)&a1->f0x180_64 : (v12 != 0 ? v12 : (uint64_t)&g_14678d1bb))));
        if ((uint8_t)v2 == 0) {
            v3 = a1->f0x1e0_32;
        } else {
            a1->f0x1e0_32 = 6;
            v3 = 6;
        }
    } else {
        v3 = v11;
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v3 == 1);
}

void sub_1427580a0(struct s_1427580a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1->f0x1e0_32 == 0) {
        return;
    }
    sub_142758f80(((struct s_142754a60_1 *)(a1)));
    sub_142759040(((struct s_142754a60_1 *)(a1)));
    sub_1427590a0(a1);
    v1 = a1->f0x140_32;
    if (v1 > -253985295) {
        if (v1 < -38439759) {
            if (v1 == -253985294 || v1 == -89788770) {
                sub_1458d5960(a1); return;
            }
        } else if (v1 == -38439759 || v1 == 33819255 || v1 == 1335411367) {
            sub_1458d5960(a1); return;
        }
    } else if (v1 < -1561903338) {
        if (v1 == -2023053824 || v1 == -1926687846) {
            sub_1458d5960(a1); return;
        }
    } else if (v1 == -1561903338 || v1 == -1226939934 || v1 == -471875310) {
        sub_1458d5960(a1); return;
    }
    if ((a1->f0x1e0_32 & 0xfffffffe) == 4) {
        sub_1458d5960(a1); return;
    }
    v2 = a1->f0x8_64;
    sub_1427593f0(a1, ((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))));
    sub_1458d5960(a1); return;
}

int8_t sub_142758180(struct s_142758180_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a1->f0x1e0_32;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 2) {
        return v2;
    }
    if (v1 != 1) {
        v3 = v1;
        return (v2 & 0xffffffffffffff00) | (uint8_t)(v3 == 2);
    }
    if (__builtin_expect(!!((a1->f0x1f8_8 & 0x20) != 0), 0)) {
        v2 = sub_14588c510(a1);
    } else {
        v4 = a1->f0x8_64;
        v2 = sub_142758210(a1, ((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))));
    }
    if ((uint32_t)v2 == 0) {
        if ((a1->f0x1f8_8 & 0x20) == 0) {
            ((void (*)(FD_ANYARGS))sub_142758440)(a1,   &v2);
        }
        a1->f0x1e0_32 = 2;
        v3 = 2;
    } else {
        v3 = a1->f0x1e0_32;
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(v3 == 2);
}

int32_t sub_142758210(struct s_142758210_0 *a1, void *a2)
{
    uint32_t v1, v2, v11;
    uint64_t v3, v8, v9, v10;
    struct class_1462fd890 *v4, *v5;
    struct class_1462fc810 *v6, *v7;
    uint8_t local_138[256];

    if (a1->f0x98_64 != 0) {
        return 0;
    }
    v1 = a1->f0x1d8_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        v3 = a1->f0x198_64;
        sub_140fc21c0(local_138, ((void *)((int8_t)a1->f0x1a7_8 < 0 ? (uint64_t)&a1->f0x198_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb))), 0);
        v4 = (struct class_1462fd890 *)a1->f0x78_64;
        v5 = ((struct class_1462fd890 *)(*(ptr_u *)local_138));
        if (__builtin_expect(!!(v4 == v5), 0)) {
            if (v5 == NULL) {
                v5 = (struct class_1462fd890 *)a1->f0x78_64;
            } else {
                v5->vt->vf0(v5, 1);
                v5 = (struct class_1462fd890 *)a1->f0x78_64;
            }
        } else {
            a1->f0x78_64 = (uint64_t)v5;
            if (v4 != NULL) {
                v4->vt->vf0(v4, 1);
                v5 = (struct class_1462fd890 *)a1->f0x78_64;
            }
        }
        if (v5 == NULL) {
            sub_142758990(a1);
            return 1;
        }
        v5->vt->vf1(v5, local_138, 0, 0, 0, 0, 0);
        v6 = ((struct class_1462fc810 *)(*(ptr_u *)local_138));
        a1->f0x98_64 = (uint64_t)v6;
        if (v6 == NULL) {
            sub_142758990(a1);
            return 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 119))(v6, a2)   == 0) {
            sub_142758990(a1);
            return 2;
        }
        v2 = a1->f0x1d8_32;
    }
    if (v2 != 1) {
        return 0;
    }
    v7 = (struct class_1462fc810 *)a1->f0x98_64;
    if (v7 == NULL) {
        v7 = (struct class_1462fc810 *)sub_144f97130(280);
        if (v7 != NULL) {
            ((struct class_1462fc810 *)(v7))->ctor();
        }
        a1->f0x98_64 = (uint64_t)v7;
    }
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v8 = a1->f0x198_64;
    sub_144e4cc20(local_138, ((void *)("%s%s")), (int8_t)a1->f0x1a7_8 < 0 ? (uint64_t)&a1->f0x198_64 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8), "setup2.xml");
    v9 = sub_140968480(local_138, 1);
    v10 = a1->f0x198_64;
    sub_1428cb210(v7, ((void *)((int8_t)a1->f0x1a7_8 < 0 ? (uint64_t)&a1->f0x198_64 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))), 1, v9);
    if ((uint8_t)sub_141fb2210(v7, a2) == 0) {
        sub_142758990(a1);
        v11 = 2;
    } else {
        v11 = 0;
    }
    return v11;
}

void sub_142758440(struct s_142758440_0 *a1)
{
    uint8_t v1, v2;
    struct class_146301d40 *v3;
    uint64_t v4, v5, v8, v9, v11, v12, v17, v19, v20, v21, v22, v24, v26, v27, v28, v30, v32;
    int8_t v6, v7, v10, v15;
    void *v13, *v14, *v18;
    bool v16;
    struct class_1462fc810 *v23;
    struct class_146301d40 *v25;
    struct class_1462fc810 *v29;
    struct class_146301d40 *v31;
    uint128_t local_68;

    v1 = a1->f0x1f8_8;
    if ((v1 & 0x40) == 0) {
        v2 = v1;
    } else {
        v3 = (struct class_146301d40 *)sub_144f97130(280);
        ((struct class_1462fc810 *)((struct class_1462fc810 *)v3))->ctor();
        v3->vt = ((struct class_146301d40_vtbl *)((void *)&g_146301d40));
        v4 = a1->f0x8_64;
        a1->f0xb8_64 = (uint64_t)v3;
        sub_1428cb210(((struct class_1462fc810 *)(v3)), ((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4))), 1, a1->f0x98_64);
        v5 = a1->f0x40_64;
        sub_141fb2210(((struct class_1462fc810 *)(a1->f0xb8_64)), ((void *)((int8_t)a1->f0x4f_8 < 0 ? (uint64_t)&a1->f0x40_64 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5))));
        v2 = a1->f0x1f8_8;
    }
    if ((v2 & 0x10) == 0) {
        v6 = a1->f0x1b7_8;
        if ((v6 < 0 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)a1->f0x1b0_16) == 0) {
            v7 = a1->f0x1c7_8;
            if ((v7 < 0 ? (uint32_t)(uint8_t)v7 & 0x7f : (uint32_t)a1->f0x1c0_16) == 0) {
                if (a1->f0x194_8 != 1) goto L_142758589;
                v8 = a1->f0x8_64;
                sub_1453c8340(((struct s_140008d40_0 *)(&local_68)), ((void *)("%scommon/")), (int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8));
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 424)));
                *(uint128_u *)&a1->f0x1a8_64 = local_68;
                local_68 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(&local_68)));
                v9 = a1->f0x8_64;
                sub_1453c8340(((struct s_140008d40_0 *)(&local_68)), ((void *)("%s%s/")), (int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v9 == 0 ? (uint64_t)&g_14678d1bb : v9), "xbsx");
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 440)));
                *(uint128_u *)&a1->f0x1b8_64 = local_68;
                local_68 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(&local_68)));
                goto L_142758589;
            }
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 424)), ((struct s_140008d40_0 *)(a1->f0x1d8_32 == 1 ? (uint64_t)a1 + 408 : (uint64_t)&a1->f0x8_64)));
        }
        v10 = a1->f0x1c7_8;
        if ((v10 < 0 ? (uint32_t)(uint8_t)v10 & 0x7f : (uint32_t)a1->f0x1c0_16) == 0) {
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 440)), ((struct s_140008d40_0 *)(a1->f0x1d8_32 != 1 ? (uint64_t)&a1->f0x8_64 : (uint64_t)a1 + 408)));
        }
    }
L_142758589:
    v11 = a1->f0x1a8_64;
    v12 = a1->f0x1b8_64;
    v13 = (void *)((int8_t)a1->f0x1b7_8 < 0 ? (uint64_t)&a1->f0x1a8_64 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11));
    v14 = (void *)((int8_t)a1->f0x1c7_8 < 0 ? (uint64_t)&a1->f0x1b8_64 : (v12 == 0 ? (uint64_t)&g_14678d1bb : v12));
    v15 = a1->f0x1d7_8;
    v16 = v15 < 0;
    if ((v16 ? (uint32_t)(uint8_t)v15 & 0x7f : (uint32_t)a1->f0x1d0_16) == 0) {
        v17 = a1->f0x110_64;
        v18 = (void *)((int8_t)a1->f0x11f_8 < 0 ? (uint64_t)&a1->f0x110_64 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17));
    } else {
        v19 = a1->f0x1c8_64;
        v18 = (void *)(v16 ? (uint64_t)&a1->f0x1c8_64 : (v19 == 0 ? (uint64_t)&g_14678d1bb : v19));
    }
    v20 = strlen(v18);
    v21 = strlen(v13);
    if (v21 != 0) {
        if (v21 <= v20) {
            v22 = sub_140968480(v13, 1);
        } else if ((uint32_t)strncmp(v13, v18, v20) == 0) {
            v22 = a1->f0x98_64;
        } else {
            v22 = sub_140968480(v13, 1);
        }
        v23 = (struct class_1462fc810 *)sub_144f97130(280);
        if (v23 != NULL) {
            ((struct class_1462fc810 *)(v23))->ctor();
        }
        a1->f0xa0_64 = (uint64_t)v23;
        sub_1428cb210(v23, v13, 1, v22);
        v24 = a1->f0x18_64;
        sub_141fb2210(v23, ((void *)((int8_t)a1->f0x27_8 < 0 ? (uint64_t)&a1->f0x18_64 : (v24 == 0 ? (uint64_t)&g_14678d1bb : v24))));
        if ((a1->f0x1f8_8 & 0x40) != 0) {
            v25 = (struct class_146301d40 *)sub_144f97130(280);
            ((struct class_1462fc810 *)((struct class_1462fc810 *)v25))->ctor();
            v25->vt = ((struct class_146301d40_vtbl *)((void *)&g_146301d40));
            a1->f0xc0_64 = (uint64_t)v25;
            sub_1428cb210(((struct class_1462fc810 *)(v25)), v13, 1, 0);
            v26 = a1->f0x50_64;
            sub_141fb2210(((struct class_1462fc810 *)(a1->f0xc0_64)), ((void *)((int8_t)a1->f0x5f_8 < 0 ? (uint64_t)&a1->f0x50_64 : (v26 == 0 ? (uint64_t)&g_14678d1bb : v26))));
        }
    }
    v27 = strlen(v14);
    if (v27 == 0) {
        return;
    }
    if (v27 <= v20) {
        v28 = sub_140968480(v14, 1);
    } else if ((uint32_t)strncmp(v14, v18, v20) == 0) {
        v28 = a1->f0x98_64;
    } else {
        v28 = sub_140968480(v14, 1);
    }
    v29 = (struct class_1462fc810 *)sub_144f97130(280);
    if (v29 != NULL) {
        ((struct class_1462fc810 *)(v29))->ctor();
    }
    a1->f0xa8_64 = (uint64_t)v29;
    sub_1428cb210(v29, v14, 1, v28);
    v30 = a1->f0x28_64;
    sub_141fb2210(v29, ((void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v30 == 0 ? (uint64_t)&g_14678d1bb : v30))));
    if ((a1->f0x1f8_8 & 0x40) != 0) {
        v31 = (struct class_146301d40 *)sub_144f97130(280);
        ((struct class_1462fc810 *)((struct class_1462fc810 *)v31))->ctor();
        v31->vt = ((struct class_146301d40_vtbl *)((void *)&g_146301d40));
        a1->f0xc8_64 = (uint64_t)v31;
        sub_1428cb210(((struct class_1462fc810 *)(v31)), v14, 1, 0);
        v32 = a1->f0x60_64;
        sub_141fb2210(((struct class_1462fc810 *)(a1->f0xc8_64)), ((void *)((int8_t)a1->f0x6f_8 < 0 ? (uint64_t)&a1->f0x60_64 : (v32 != 0 ? v32 : (uint64_t)&g_14678d1bb))));
    }
    return;
}

struct class_146301d40 *class_146301d40::deleting_dtor(uint32_t a2)
{
    ((struct class_1462fc810 *)((struct class_1462fc810 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_1462fcaa0::vf2()
{
    return this->vt->vf3(this);
}

uint64_t class_1462fcaa0::vf6(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;

    v1 = this->vt->vf5(this, a2, a3);
    if (v1 == -1) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = this->vt->vf20(this, v1);
    }
    *(uint64_u *)a4 = v2;
    return v1;
}

void sub_142758990(struct s_142758990_0 *a1)
{
    struct class_1462fc810 *v1;
    struct class_1462fd890 *v2;

    v1 = (struct class_1462fc810 *)a1->f0x98_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x98_64 = 0;
    v2 = (struct class_1462fd890 *)a1->f0x78_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    a1->f0x78_64 = 0;
    return;
}

void sub_1427589e0(void *a1, int64_t a2, uint64_t a3, struct s_141a23710_1 *a4)
{
    int64_t v1, v2, v3, v4, v6, v7;
    uint64_t v5;
    void *v8;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            if ((uint8_t)sub_141a23710(((struct s_141a23710_0 *)(((char *)(a1)) + (v6 << 9))), ((struct s_141a23710_0 *)(((char *)(a1)) + (v3 << 9)))) == 0) {
                v3 = v6;
            }
            sub_141a23e70(((struct s_141a23760_0 *)(((char *)(a1)) + (v4 << 9))), ((struct s_141a23760_0 *)(((char *)(a1)) + (v3 << 9))));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        sub_141a23e70(((struct s_141a23760_0 *)(((char *)(a1)) + (v2 << 9))), ((struct s_141a23760_0 *)(((char *)(a1)) + (v1 << 9))));
        v3 = v1;
    }
    if (__builtin_expect(!!(v3 <= a2), 0)) {
        v7 = v3;
        sub_141a23e70(((struct s_141a23760_0 *)(((char *)(a1)) + (v7 << 9))), ((struct s_141a23760_0 *)(a4))); return;
    }
    do {
        v7 = (v3 - 1) >> 1;
        v8 = ((char *)(a1)) + (v7 << 9);
        if (v8 == a4) {
            v7 = v3;
            sub_141a23e70(((struct s_141a23760_0 *)(((char *)(a1)) + (v7 << 9))), ((struct s_141a23760_0 *)(a4))); return;
        }
        if ((uint8_t)sub_141a23710(((struct s_141a23710_0 *)(v8)), a4) == 0) {
            v7 = v3;
            sub_141a23e70(((struct s_141a23760_0 *)(((char *)(a1)) + (v7 << 9))), ((struct s_141a23760_0 *)(a4))); return;
        }
        sub_141a23e70(((struct s_141a23760_0 *)(((char *)(a1)) + (v3 << 9))), ((struct s_141a23760_0 *)(v8)));
        v3 = v7;
    } while (v3 > a2);
    sub_141a23e70(((struct s_141a23760_0 *)(((char *)(a1)) + (v7 << 9))), ((struct s_141a23760_0 *)(a4))); return;
}

void sub_142758b00(uint64_t a1, struct s_141a23710_0 *a2, void *a3)
{
    struct s_141a23710_0 *v1, *v5;
    int64_t v2;
    void *v3, *v10;
    struct s_141a23710_0 *v4, *v11, *v14, *v15, *v16, *v18;
    int64_t v6, v7, v8, v9;
    struct s_141a23710_0 *v12, *v13;
    struct s_142758b00_32 *v17;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_240[512];

    v1 = ((struct s_141a23710_0 *)(((char *)(a3)) - 512));
    local_248 = a1;
    v2 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 9;
    v3 = ((char *)((void *)a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 10 << 9);
    if (v2 < 41) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = (uint64_t)(v2 + 1) >> 3;
        v8 = v6 << 10;
        v7 = v6 << 9;
        v4 = ((struct s_141a23710_0 *)(((char *)((void *)a2)) + v7));
        sub_142758e90(a2, v4, ((struct s_141a23710_0 *)(((char *)((void *)a2)) + v8)));
        sub_142758e90(((struct s_141a23710_0 *)(((char *)(v3)) - v7)), ((struct s_141a23710_0 *)(v3)), ((struct s_141a23710_0 *)(((char *)(v3)) + v7)));
        v5 = ((struct s_141a23710_0 *)(((char *)((void *)v1)) - v7));
        sub_142758e90(((struct s_141a23710_0 *)(((char *)((void *)v1)) - v8)), v5, v1);
    }
    sub_142758e90(v4, ((struct s_141a23710_0 *)(v3)), v5);
    v9 = 0xfffffffffffffe00;
    for (;;) {
        v10 = ((char *)(v3)) + v9;
        v11 = ((struct s_141a23710_0 *)(((char *)(v10)) + 512));
        if ((uint64_t)v11 <= (uint64_t)a2) break;
        if ((uint8_t)sub_141a23710(((struct s_141a23710_0 *)(v10)), v11) != 0) break;
        if ((uint8_t)sub_141a23710(v11, ((struct s_141a23710_0 *)(v10))) == 0) {
            v9 = v9 - 512;
        } else {
            break;
        }
    }
    v12 = ((struct s_141a23710_0 *)(((char *)(v3)) + 512));
    for (; (uint64_t)v12 < (uint64_t)a3; v12 = ((struct s_141a23710_0 *)((uint64_t)v12 + 512)), v9 = v9 - 512) {
        if (v9 == 0) continue;
        if ((uint8_t)sub_141a23710(v12, v11) != 0) break;
        if ((uint8_t)sub_141a23710(v11, v12) != 0) break;
    }
    local_250 = (uint64_t)a3;
    v13 = v12;
    v14 = v11;
    for (;;) {
        if ((uint64_t)v12 < (uint64_t)a3) {
            if ((void *)v12 != v11) {
                if ((uint8_t)sub_141a23710(v11, v12) != 0) goto L_b21;
                if ((uint8_t)sub_141a23710(v12, v11) != 0) goto L_b22;
            }
            if (v12 != v13) {
                sub_141a23950(((struct s_141a23760_0 *)(local_240)), ((struct s_141a23760_0 *)(v13)));
                sub_141a23e70(((struct s_141a23760_0 *)(v13)), ((struct s_141a23760_0 *)(v12)));
                sub_141a23e70(((struct s_141a23760_0 *)(v12)), ((struct s_141a23760_0 *)(local_240)));
                sub_141a23760(((struct s_141a23760_0 *)(local_240)));
            }
            v13 = ((struct s_141a23710_0 *)(((char *)((void *)v13)) + 512));
        L_b21:
            v12 = ((struct s_141a23710_0 *)(((char *)((void *)v12)) + 512));
            continue;
        }
    L_b22:
        if ((uint64_t)v14 > (uint64_t)a2) {
            for (;;) {
                v15 = ((struct s_141a23710_0 *)(((char *)((void *)v14)) - 512));
                if (v15 != v11) {
                    if ((uint8_t)sub_141a23710(v15, v11) != 0) goto continue_b30;
                    if ((uint8_t)sub_141a23710(v11, v15) != 0) break;
                }
                v16 = ((struct s_141a23710_0 *)(((char *)((void *)v11)) - 512));
                if (v14 == v11) {
                    v11 = v16;
                } else {
                    sub_141a23950(((struct s_141a23760_0 *)(local_240)), ((struct s_141a23760_0 *)(v16)));
                    sub_141a23e70(((struct s_141a23760_0 *)(v16)), ((struct s_141a23760_0 *)(v15)));
                    sub_141a23e70(((struct s_141a23760_0 *)(v15)), ((struct s_141a23760_0 *)(local_240)));
                    sub_141a23760(((struct s_141a23760_0 *)(local_240)));
                    v11 = v16;
                }
            continue_b30:
                if ((uint64_t)v15 <= (uint64_t)a2) goto L_b33;
                v14 = v15;
            }
        }
        v15 = v14;
    L_b33:
        if ((uint64_t)v12 == local_250 && v15 == a2) {
            v17 = (struct s_142758b00_32 *)local_248;
            v17->f0x0_64 = (uint64_t)v11;
            v17->f0x8_64 = (uint64_t)v13;
            return;
        }
        if (v15 == a2) {
            if (v13 != v12) {
                sub_141a23950(((struct s_141a23760_0 *)(local_240)), ((struct s_141a23760_0 *)(v11)));
                sub_141a23e70(((struct s_141a23760_0 *)(v11)), ((struct s_141a23760_0 *)(v13)));
                sub_141a23e70(((struct s_141a23760_0 *)(v13)), ((struct s_141a23760_0 *)(local_240)));
                sub_141a23760(((struct s_141a23760_0 *)(local_240)));
            }
            v13 = ((struct s_141a23710_0 *)(((char *)((void *)v13)) + 512));
            sub_141a23950(((struct s_141a23760_0 *)(local_240)), ((struct s_141a23760_0 *)(v11)));
            sub_141a23e70(((struct s_141a23760_0 *)(v11)), ((struct s_141a23760_0 *)(v12)));
            sub_141a23e70(((struct s_141a23760_0 *)(v12)), ((struct s_141a23760_0 *)(local_240)));
            sub_141a23760(((struct s_141a23760_0 *)(local_240)));
            v12 = ((struct s_141a23710_0 *)(((char *)((void *)v12)) + 512));
            a3 = (void *)local_250;
            v11 = ((struct s_141a23710_0 *)(((char *)((void *)v11)) + 512));
            v14 = a2;
        } else {
            v14 = ((struct s_141a23710_0 *)(((char *)((void *)v15)) - 512));
            if (__builtin_expect(!!((uint64_t)v12 == local_250), 1)) {
                v18 = ((struct s_141a23710_0 *)(((char *)((void *)v11)) - 512));
                if (__builtin_expect(!!(v15 != v11), 0)) {
                    sub_141a23950(((struct s_141a23760_0 *)(local_240)), ((struct s_141a23760_0 *)(v14)));
                    sub_141a23e70(((struct s_141a23760_0 *)(v14)), ((struct s_141a23760_0 *)(v18)));
                    sub_141a23e70(((struct s_141a23760_0 *)(v18)), ((struct s_141a23760_0 *)(local_240)));
                    sub_141a23760(((struct s_141a23760_0 *)(local_240)));
                }
                v13 = ((struct s_141a23710_0 *)(((char *)((void *)v13)) - 512));
                sub_141a23950(((struct s_141a23760_0 *)(local_240)), ((struct s_141a23760_0 *)(v18)));
                sub_141a23e70(((struct s_141a23760_0 *)(v18)), ((struct s_141a23760_0 *)(v13)));
                sub_141a23e70(((struct s_141a23760_0 *)(v13)), ((struct s_141a23760_0 *)(local_240)));
                sub_141a23760(((struct s_141a23760_0 *)(local_240)));
                a3 = (void *)local_250;
                v11 = v18;
            } else {
                sub_141a23950(((struct s_141a23760_0 *)(local_240)), ((struct s_141a23760_0 *)(v12)));
                sub_141a23e70(((struct s_141a23760_0 *)(v12)), ((struct s_141a23760_0 *)(v14)));
                sub_141a23e70(((struct s_141a23760_0 *)(v14)), ((struct s_141a23760_0 *)(local_240)));
                sub_141a23760(((struct s_141a23760_0 *)(local_240)));
                v12 = ((struct s_141a23710_0 *)(((char *)((void *)v12)) + 512));
                a3 = (void *)local_250;
            }
        }
    }
}

void sub_142758e90(struct s_141a23710_1 *a1, struct s_141a23710_0 *a2, struct s_141a23710_0 *a3)
{
    bool v1;
    uint8_t local_220[512];

    v1 = (void *)a2 == a1;
    if (!v1) {
        if ((uint8_t)sub_141a23710(a2, a1) != 0) {
            sub_141a23950(((struct s_141a23760_0 *)(local_220)), ((struct s_141a23760_0 *)(a2)));
            sub_141a23e70(((struct s_141a23760_0 *)(a2)), ((struct s_141a23760_0 *)(a1)));
            sub_141a23e70(((struct s_141a23760_0 *)(a1)), ((struct s_141a23760_0 *)(local_220)));
            sub_141a23760(((struct s_141a23760_0 *)(local_220)));
        }
    }
    if ((void *)a3 == a2) {
        return;
    }
    if ((uint8_t)sub_141a23710(a3, a2) != 0) {
        sub_141a23950(((struct s_141a23760_0 *)(local_220)), ((struct s_141a23760_0 *)(a3)));
        sub_141a23e70(((struct s_141a23760_0 *)(a3)), ((struct s_141a23760_0 *)(a2)));
        sub_141a23e70(((struct s_141a23760_0 *)(a2)), ((struct s_141a23760_0 *)(local_220)));
        sub_141a23760(((struct s_141a23760_0 *)(local_220)));
        if (!v1) {
            if ((uint8_t)sub_141a23710(a2, a1) != 0) {
                sub_141a23950(((struct s_141a23760_0 *)(local_220)), ((struct s_141a23760_0 *)(a2)));
                sub_141a23e70(((struct s_141a23760_0 *)(a2)), ((struct s_141a23760_0 *)(a1)));
                sub_141a23e70(((struct s_141a23760_0 *)(a1)), ((struct s_141a23760_0 *)(local_220)));
                sub_141a23760(((struct s_141a23760_0 *)(local_220)));
            }
        }
    }
    return;
}

void sub_142758f80(struct s_142758f80_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v7;
    uint32_t v3, v4, v5, v6, v9;
    void *v8;

    *(uint8_t *)&g_1477be558 = 1;
    v1 = a1->f0x1f0_16;
    if (v1 == 0) {
        *(uint8_t *)&g_1477be558 = 0;
        return;
    }
    v2 = ((uint64_t)v1 << 3) - 8;
    v3 = *(uint32_u *)&g_14788fb00;
    v4 = *(uint32_u *)&g_14788faf8;
    v5 = *(uint32_u *)&g_14788faf0;
    v6 = *(uint32_u *)&g_14788fae0;
    v7 = (uint64_t)v1 + 1;
    do {
        v8 = (void *)(a1->f0x1e8_64 + v2);
        v9 = *(uint32_u *)v8;
        if (v9 != v3 && v9 != v4 && v9 != v5 && v9 != v6) {
            sub_142754e30(a1, v8, ((char *)(v8)) + 4, 2);
            v3 = *(uint32_u *)&g_14788fb00;
            v4 = *(uint32_u *)&g_14788faf8;
            v5 = *(uint32_u *)&g_14788faf0;
            v6 = *(uint32_u *)&g_14788fae0;
        }
        v7 = v7 - 1;
        v2 = v2 - 8;
    } while (v7 > 1);
    *(uint8_t *)&g_1477be558 = 0;
    return;
}

void sub_142759040(struct s_142759040_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x1f0_16;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) - 8;
        v3 = (uint64_t)v1 + 1;
        do {
            v4 = (void *)(a1->f0x1e8_64 + v2);
            sub_142754e30(a1, v4, ((char *)(v4)) + 4, 0xfffffffd);
            v3 = v3 - 1;
            v2 = v2 - 8;
        } while (v3 > 1);
    }
    a1->f0x1f0_16 = 0;
    return;
}

void sub_1427590a0(struct s_1427590a0_0 *a1)
{
    void *v1, *v3, *v4, *v10, *v11;
    uint64_t v2, v6;
    struct s_1427590a0_39 *v5;
    struct s_1427427b0_2 *v7;
    struct s_1427590a0_37 *v8;
    int8_t v9;
    uint8_t local_1f0[32];
    uint8_t local_1d0[16];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[24];
    uint8_t local_168[32];
    uint8_t local_148[256];

    v1 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_1f0[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_1f0 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(ptr_u *)&local_1f0[24] = v4;
        if (v5->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_1f0[24] = v4;
    }
    *(ptr_u *)v2 = local_1f0;
    *(uint64_u *)&local_1f0[16] = *(uint64_u *)&local_1f0[16] | 0x804000000;
    if ((a1->f0x1f8_8 & 1) != 0 && a1->f0x1e0_32 == 2) {
        *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        v6 = a1->f0x120_64;
        v7 = (struct s_1427427b0_2 *)a1->f0x8_64;
        sub_144e4cc20(local_148, ((void *)("%s%s")), (int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v7 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v7), (int8_t)a1->f0x12f_8 < 0 ? (uint64_t)&a1->f0x120_64 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6));
        v8 = ((struct s_14061c3e0_34 *)(*(ptr_u *)&g_148fdce30));
        v8->f0xf0_8 = (uint8_t)sub_144db6ef0(a1->f0x1dc_32);
        v9 = a1->f0x12f_8;
        if ((v9 < 0 ? (uint32_t)(uint8_t)v9 & 0x7f : (uint32_t)a1->f0x128_16) != 0) {
            v10 = ((char *)((void *)a1)) + 24;
            *(ptr_u *)local_180 = a1;
            *(ptr_u *)&local_180[16] = (void *)sub_142757980;
            *(ptr_u *)&local_180[8] = (void *)sub_14003ba20;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_1a0)), ((void *)("$(common)")), 9);
            sub_1427427b0(((struct s_140008d40_0 *)(local_168)), ((struct s_140008d40_0 *)(local_1a0)), ((struct s_141deddc0_2 *)(v10)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_1a0)));
            v11 = ((char *)((void *)a1)) + 40;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_1c0)), ((void *)("$(target)")), 9);
            sub_1427427b0(((struct s_140008d40_0 *)(local_1a0)), ((struct s_140008d40_0 *)(local_1c0)), ((struct s_141deddc0_2 *)(v11)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_1c0)));
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_1d0)), ((void *)("$(root)")), 7);
            sub_1427427b0(((struct s_140008d40_0 *)(local_1c0)), ((struct s_140008d40_0 *)(local_1d0)), ((struct s_141deddc0_2 *)(((char *)((void *)a1)) + 8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_1d0)));
            sub_14274a550(((struct s_14274a550_0 *)(*(uint64_u *)&g_14abcd238)), local_148, ((struct s_140007b80_0 *)(local_180)));
            sub_142742ff0(((struct s_140008d40_0 *)(local_1c0)));
            sub_142742ff0(((struct s_140008d40_0 *)(local_1a0)));
            sub_142742ff0(((struct s_140008d40_0 *)(local_168)));
            v8 = ((struct s_14061c3e0_34 *)(*(ptr_u *)&g_148fdce30));
        }
        v8->f0xf0_8 = 0;
        v4 = *(ptr_u *)&local_1f0[24];
    }
    *(ptr_u *)local_1f0 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v2 = v4;
    return;
}

void sub_1427593f0(struct s_1427593f0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v6, v8;
    void *v5, *v7, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v27;
    struct class_1462fc810 *v10, *v11, *v25;
    struct class_1462fd890 *v26;

    if (a1->f0x98_64 == 0) {
        return;
    }
    if ((uint32_t)_stricmp(a2, ((void *)("extra:/"))) == 0) {
        sub_1428cb450(a2);
    } else {
        v1 = a1->f0xc8_64;
        if (v1 != 0) {
            sub_1428cb640(((void *)(v1)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 96)));
        v2 = a1->f0xa8_64;
        if (v2 != 0) {
            sub_1428cb640(((void *)(v2)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)));
        v3 = a1->f0xc0_64;
        if (v3 != 0) {
            sub_1428cb640(((void *)(v3)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 80)));
        v4 = a1->f0xa0_64;
        if (v4 != 0) {
            sub_1428cb640(((void *)(v4)));
        }
        v5 = ((char *)((void *)a1)) + 64;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)));
        v6 = a1->f0xb8_64;
        if (v6 != 0) {
            sub_1428cb640(((void *)(v6)));
        }
        v7 = ((char *)((void *)a1)) + 8;
        sub_1403c9020(((struct s_140008d40_0 *)(v5)));
        v8 = a1->f0x98_64;
        if (v8 != 0) {
            sub_1428cb640(((void *)(v8)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(v7)));
    }
    if (a1->f0x1d8_32 == 2) {
        v9 = (void *)a1->f0xf8_64;
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1);
        }
        v10 = (struct class_1462fc810 *)a1->f0x98_64;
        if (v10 != NULL) {
            v10->vt->vf0(v10, 1);
            v11 = (struct class_1462fc810 *)a1->f0x98_64;
            if (v11 != NULL) {
                v11->vt->vf0(v11, 1);
            }
        }
        a1->f0x98_64 = 0;
        v12 = (void *)a1->f0xf8_64;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        a1->f0xf8_64 = 0;
    }
    v13 = (void *)a1->f0xc8_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
    }
    v14 = (void *)a1->f0x108_64;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
    }
    v15 = (void *)a1->f0xa8_64;
    if (v15 != NULL) {
        VCALL(v15, 0)(v15, 1);
    }
    v16 = (void *)a1->f0x88_64;
    if (v16 != NULL) {
        VCALL(v16, 0)(v16, 1);
    }
    a1->f0x88_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xc8_64 = 0;
    v17 = (void *)a1->f0xe8_64;
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1);
    }
    a1->f0xe8_64 = 0;
    a1->f0x108_64 = 0;
    v18 = (void *)a1->f0xc0_64;
    if (v18 != NULL) {
        VCALL(v18, 0)(v18, 1);
    }
    v19 = (void *)a1->f0x100_64;
    if (v19 != NULL) {
        VCALL(v19, 0)(v19, 1);
    }
    v20 = (void *)a1->f0xa0_64;
    if (v20 != NULL) {
        VCALL(v20, 0)(v20, 1);
    }
    v21 = (void *)a1->f0x80_64;
    if (v21 != NULL) {
        VCALL(v21, 0)(v21, 1);
    }
    a1->f0x80_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xc0_64 = 0;
    v22 = (void *)a1->f0xe0_64;
    if (v22 != NULL) {
        VCALL(v22, 0)(v22, 1);
    }
    a1->f0xe0_64 = 0;
    a1->f0x100_64 = 0;
    v23 = (void *)a1->f0xb8_64;
    if (v23 != NULL) {
        VCALL(v23, 0)(v23, 1);
    }
    v24 = (void *)a1->f0xf8_64;
    if (v24 != NULL) {
        VCALL(v24, 0)(v24, 1);
    }
    v25 = (struct class_1462fc810 *)a1->f0x98_64;
    if (v25 != NULL) {
        v25->vt->vf0(v25, 1);
    }
    v26 = (struct class_1462fd890 *)a1->f0x78_64;
    if (v26 != NULL) {
        v26->vt->vf0(v26, 1);
    }
    a1->f0x78_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xb8_64 = 0;
    v27 = (void *)a1->f0xd8_64;
    if (v27 != NULL) {
        VCALL(v27, 0)(v27, 1);
    }
    a1->f0xd8_64 = 0;
    a1->f0xf8_64 = 0;
    return;
}

int32_t sub_142759710(struct s_142759710_0 *a1, void *a2)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v4, *v5;
    uint64_t v3, v8, v9, v13, v14, v15;
    uint8_t v6;
    struct s_144079490_0 *v7;
    uint32_t v10;
    int8_t v11;
    bool v12;
    uint8_t local_50[32];

    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb10(v1, a2, 0) == 0), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v4 = ((char *)(v2)) + 104;
        v5 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
        v5 = v4;
    }
    *(uint128_u *)&local_50[8] = *(uint128_u *)(((char *)(v4)) + 8);
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_50[24] = *(uint64_u *)v3;
        if (v6 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_50[24] = v5;
    }
    v7 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint64_u *)&local_50[16] = *(uint64_u *)&local_50[16] | 0x804000000;
    *(ptr_u *)v3 = local_50;
    v8 = sub_1457f5f40(v7, a2, ((char *)((void *)a1)) + 272);
    v9 = *(uint64_u *)&local_50[24];
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v3 = v9;
    if ((uint8_t)v8 == 0) {
        v10 = 0;
    } else {
        v11 = a1->f0x1d7_8;
        v12 = v11 < 0;
        if ((v12 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)a1->f0x1d0_16) == 0) {
            v13 = a1->f0x110_64;
            v14 = (int8_t)a1->f0x11f_8 < 0 ? (uint64_t)&a1->f0x110_64 : (v13 != 0 ? v13 : (uint64_t)&g_14678d1bb);
        } else {
            v15 = a1->f0x1c8_64;
            v14 = v12 ? (uint64_t)&a1->f0x1c8_64 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb);
        }
        ((void (*)(FD_ANYARGS))sub_142759b40)(a1, v14);
        v10 = ((uint64_t)&a1->f0x110_64 & 0xffffffffffffff00) | 1;
    }
    return v10;
}

void sub_142759920(void *a1, void *a2, void *a3)
{
    uint64_t v1, v8, v9, v12, v13, v16, v17, v18, v19;
    int64_t v2;
    int8_t v3;
    uint32_t v4, v5;
    void *v6;
    bool v7;
    uint8_t v10, v11, v14, v15;
    uint8_t local_88[40];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint8_t local_40[16];

    if (a1 == NULL) {
        v1 = (uint64_t)local_60;
        a1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        v1 = (uint64_t)local_60;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), a1, v2);
    v3 = *(uint8_t *)&local_60[15];
    v4 = *(uint16_u *)&local_60[8];
    v5 = v3 > -1 ? v4 : (uint32_t)(v3 & 0x7f);
    if (v5 != 0) {
        v6 = *(ptr_u *)local_60;
        v7 = v3 < 0;
        if (v7) {
            v8 = 0;
            v9 = __clobbered_r8;
            for (;;) {
                v10 = *(uint8_t *)(local_88 + v8 + 40);
                v11 = v10 != 46;
                v12 = (v9 & 0xffffffffffffff00) | v11;
                if ((v11 & ((uint8_t)(((v9 & 0xffffffffffffff00) | v10) - 48) > 9)) != 0) break;
                v8 = v8 + 1;
                if (v5 == v8) goto L_b19;
                v9 = v12;
            }
        } else {
            v8 = 0;
            v13 = __clobbered_r8;
            for (;;) {
                v14 = *(uint8_t *)(((char *)(v6)) + v8);
                v15 = (v14 == 46) | ((uint8_t)(((v13 & 0xffffffffffffff00) | v14) - 48) < 10);
                v13 = (v13 & 0xffffffffffffff00) | v15;
                if (v15 == 0) break;
                v8 = v8 + 1;
                if (v5 == v8) goto L_b19;
            }
        }
        if ((uint32_t)v8 <= 15) {
            if ((v7 ? (uint32_t)(v3 & 0x70) : v4) >= 16) {
                *(uint64_u *)&local_50[7] = 0;
                *(uint64_u *)local_50 = 0;
                memcpy(local_50, v6, v8);
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_60)), local_50, (uint32_t)v8);
                goto L_b19;
            }
        }
        if (v7) {
            *(uint8_t *)&local_60[15] = (uint8_t)v8 | 0x80;
            *(uint8_t *)(local_88 + v8 + 40) = 0;
        } else {
            *(uint16_u *)&local_60[8] = v8;
            if (v6 != NULL) {
                *(uint8_t *)(((char *)(v6)) + (uint32_t)v8) = 0;
            }
        }
    }
L_b19:
    if ((uint32_t)sub_1428d7c70(((struct s_140008d40_0 *)(local_60)), 46, 0xffffffff) == -1) {
        *(uint32_u *)a3 = 0;
        v16 = *(uint64_u *)local_60;
        *(uint32_u *)a2 = (uint32_t)atoi(((void *)(*(int8_t *)&local_60[15] < 0 ? (uint64_t)local_60 : (v16 != 0 ? v16 : (uint64_t)&g_14678d1bb))));
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_40)), 0, 0);
        sub_141e21840(((struct s_140008d40_0 *)(local_60)), ((struct s_140008d40_0 *)(local_50)), ((struct s_140008d40_0 *)(local_40)), 46);
        v17 = *(uint64_u *)local_40;
        v18 = *(uint64_u *)atoi;
        *(uint32_u *)a3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v18))(*(int8_t *)&local_40[15] < 0 ? (uint64_t)local_40 : (v17 == 0 ? (uint64_t)&g_14678d1bb : v17));
        v19 = *(uint64_u *)local_50;
        *(uint32_u *)a2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v18))(*(int8_t *)&local_50[15] < 0 ? (uint64_t)local_50 : (v19 == 0 ? (uint64_t)&g_14678d1bb : v19));
        sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_60)));
    return;
}

void sub_142759b40(struct s_142759b40_0 *a1)
{
    struct s_1428d7b70_0 *rdx;
    int8_t v1, v10, v14;
    bool v2, v11, v15;
    void *v3, *v6, *v8, *v13, *v17, *v18, *v19;
    struct s_1428d7b70_0 *v4, *v5, *v9, *v12, *v16;
    uint8_t v7;
    uint8_t local_128[256];

    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    if ((a1->f0x1f8_8 & 0x20) != 0) {
        v1 = a1->f0x1a7_8;
        v2 = v1 < 0;
        if ((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x1a0_16) == 0) {
            v3 = (void *)"%s:/";
            v4 = rdx;
        } else if (a1->f0x1d8_32 != 1) {
            v3 = (void *)"%s:/";
            v4 = rdx;
        } else {
            v5 = (struct s_1428d7b70_0 *)a1->f0x198_64;
            v4 = (struct s_1428d7b70_0 *)(v2 ? (uint64_t)&a1->f0x198_64 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb));
            v3 = (uint8_t)sub_1428d7b70(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 408)), ((void *)(&g_146789896))) != 0 ? (void *)"%s" : (void *)"%s/";
        }
    } else {
        v3 = (void *)"%s:/";
        v4 = rdx;
    }
    sub_144e4cc20(local_128, v3, v4);
    v6 = ((char *)((void *)a1)) + 8;
    sub_14079e350(((struct s_140008d40_0 *)(v6)), local_128);
    v7 = a1->f0x1f8_8;
    if ((v7 & 0x10) != 0) {
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)), ((struct s_140008d40_0 *)(v6)));
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)), ((struct s_140008d40_0 *)(v6)));
    } else {
        if ((v7 & 0x20) == 0) {
            v8 = (void *)"%s_common:/";
            v9 = rdx;
        } else {
            v10 = a1->f0x1b7_8;
            v11 = v10 < 0;
            if ((v11 ? (uint32_t)(uint8_t)v10 & 0x7f : (uint32_t)a1->f0x1b0_16) == 0) {
                v8 = (void *)"%s_common:/";
                v9 = rdx;
            } else {
                v12 = (struct s_1428d7b70_0 *)a1->f0x1a8_64;
                v9 = (struct s_1428d7b70_0 *)(v11 ? (uint64_t)&a1->f0x1a8_64 : (v12 != NULL ? (uint64_t)v12 : (uint64_t)&g_14678d1bb));
                v8 = (uint8_t)sub_1428d7b70(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 424)), ((void *)(&g_146789896))) != 0 ? (void *)"%s" : (void *)"%s/";
            }
        }
        sub_144e4cc20(local_128, v8, v9);
        sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)), local_128);
        if ((a1->f0x1f8_8 & 0x20) == 0) {
            v13 = (void *)"%s_platform:/";
        } else {
            v14 = a1->f0x1c7_8;
            v15 = v14 < 0;
            if ((v15 ? (uint32_t)(uint8_t)v14 & 0x7f : (uint32_t)a1->f0x1c0_16) == 0) {
                v13 = (void *)"%s_platform:/";
            } else {
                v16 = (struct s_1428d7b70_0 *)a1->f0x1b8_64;
                rdx = (struct s_1428d7b70_0 *)(v15 ? (uint64_t)&a1->f0x1b8_64 : (v16 != NULL ? (uint64_t)v16 : (uint64_t)&g_14678d1bb));
                v13 = (uint8_t)sub_1428d7b70(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 440)), ((void *)(&g_146789896))) != 0 ? (void *)"%s" : (void *)"%s/";
            }
        }
        sub_144e4cc20(local_128, v13, rdx);
        sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)), local_128);
    }
    v17 = ((char *)((void *)a1)) + 64;
    sub_14047eb00(((struct s_140008d40_0 *)(v17)), ((struct s_140008d40_0 *)(v6)));
    if ((a1->f0x1f8_8 & 0x40) != 0) {
        sub_141712b70(((struct s_141712b70_0 *)(v17)), ((void *)(":/")), ((void *)("CRC:/")));
    }
    v18 = ((char *)((void *)a1)) + 80;
    sub_14047eb00(((struct s_140008d40_0 *)(v18)), ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 24)));
    if ((a1->f0x1f8_8 & 0x40) != 0) {
        sub_141712b70(((struct s_141712b70_0 *)(v18)), ((void *)(":/")), ((void *)("CRC:/")));
    }
    v19 = ((char *)((void *)a1)) + 96;
    sub_14047eb00(((struct s_140008d40_0 *)(v19)), ((struct s_140008d40_0 *)(((char *)((void *)a1)) + 40)));
    if ((a1->f0x1f8_8 & 0x40) != 0) {
        sub_141712b70(((struct s_141712b70_0 *)(v19)), ((void *)(":/")), ((void *)("CRC:/")));
    }
    return;
}

int32_t sub_142759e20(struct s_142759e20_0 *a1)
{
    struct s_142759e20_0 *v1;
    uint64_t v2;

    v1 = (struct s_142759e20_0 *)a1->f0x0_64;
    v2 = sub_1417fcc10(((void *)((int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb))));
    sub_1403c9020(a1);
    return v2;
}

int8_t sub_142759e60(struct s_14186e780_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_142759e60_32 *v2;
    struct s_14056eb30_0 *v3;
    uint64_t v4, v5, v6, v10, v12, v13, v16, v17, v18;
    uint8_t v7, v8, v11, v19;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v14;
    struct s_14056eb30_0 *v15;
    uint8_t local_368[32];
    uint8_t local_348[256];
    uint8_t local_240[9];
    uint8_t local_237[315];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[49];

    if (__builtin_expect(!!(a3 > 3), 0)) {
        return 0;
    }
    v1 = (void *)a6;
    v2 = (struct s_142759e60_32 *)a5;
    switch ((uint64_t)a3) {
    case 0: case 2:
        if ((uint8_t)sub_1458d3380() == 0) {
            return 0;
        }
        *(v256_u *)&local_348[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_348 = v256(0, 0, 0, 0);
        sub_144e4cc20(local_348, ((void *)("%s/%s")), a2, "setup2.xml");
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, local_348, ((void *)(&g_14678d1bb))) == 0) {
            return 0;
        }
        if ((uint8_t)sub_14186e780(a1, ((void *)(a2)), 0) == 0) {
            sub_1458d5840(((struct s_141e405f0_32 *)(local_240)));
            sub_14079e350(((struct s_140008d40_0 *)(local_a8)), ((void *)(a2)));
            *(uint8_t *)&local_78[48] = *(uint8_t *)&local_78[48] & 0xfd;
            *(uint32_u *)&local_78[16] = 1;
            v4 = *(uint64_u *)local_a8;
            v5 = *(int8_t *)&local_a8[15] < 0 ? (uint64_t)local_a8 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb);
            v6 = sub_144fc1290(1, ((void *)(v5)));
            *(uint32_u *)&local_237[311] = v6;
            if (a4 != NULL) goto L_b18;
            v7 = *(uint8_t *)&local_78[48] & 0xd3;
            v8 = 0;
            goto L_b21;
        }
        break;
    case 1: case 3:
        *(v256_u *)&local_348[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_348[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_348 = v256(0, 0, 0, 0);
        v9 = (struct s_14056eb30_0 *)sub_140643cd0();
        if (__builtin_expect(!!((uint8_t)sub_14056eb10(v9, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0), 0)) {
            *(uint64_u *)local_240 = 0x248992934e828a81;
            *(uint8_t *)&local_240[8] = 1;
            v10 = 0;
            v11 = 227;
            do {
                v12 = (uint64_t)local_368 + v10;
                *(uint8_t *)(v12 + 305) = *(uint8_t *)(v12 + 296) + v11;
                v10 = v10 + 1;
                v11 = v11 - 1;
            } while (v10 != 8);
            v13 = 9;
            do {
                *(uint8_t *)(local_368 + v13 + 296) = 0;
                v13 = v13 + 1;
            } while (v13 != 17);
            sub_144e4cc20(local_348, ((void *)("%s%s")), a2, local_237);
            if (a3 != 1) {
                a2 = (uint64_t)local_348;
            } else {
                v14 = (struct s_14056eb30_0 *)sub_140643cd0();
                sub_14056eb10(v14, local_348, ((void *)(&g_14678d1bb)));
                a2 = (uint64_t)local_348;
            }
        }
        v15 = (struct s_14056eb30_0 *)sub_140643cd0();
        if (__builtin_expect(!!((uint8_t)sub_14056eb10(v15, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0), 1)) {
            return 0;
        }
        v16 = sub_14186e780(a1, ((void *)(a2)), 0);
        if (__builtin_expect(!!((uint8_t)v16 != 0), 0)) {
            return 1;
        }
        sub_1458d5840(((struct s_141e405f0_32 *)(local_240)));
        sub_14079e350(((struct s_140008d40_0 *)(local_a8)), ((void *)(a2)));
        *(uint8_t *)&local_78[48] = *(uint8_t *)&local_78[48] & 0xfd;
        *(uint32_u *)&local_78[16] = 2;
        v17 = *(uint64_u *)local_a8;
        v18 = *(int8_t *)&local_a8[15] < 0 ? (uint64_t)local_a8 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb);
        v6 = sub_144fc1290(1, ((void *)(v18)));
        *(uint32_u *)&local_237[311] = v6;
        if (a4 != NULL) goto L_b18;
        v7 = (*(uint8_t *)&local_78[48] & 0xd3) | 8;
        v8 = 0;
        goto L_b21;
    default:
        __unreachable();
    }
    return 0;
L_b18:
    v19 = *(uint8_t *)a4;
    v7 = ((v19 << 4) & 0x20) | (((v19 >> 1) & 0xc) | (*(uint8_t *)&local_78[48] & 0xd3));
    v8 = (v19 << 2) & 0x10;
L_b21:
    *(uint8_t *)&local_78[48] = (v7 & 0xef) | v8;
    if (v2 != NULL) {
        sub_14079e350(((struct s_140008d40_0 *)(local_98)), ((void *)(v2->f0x0_64)));
        sub_14079e350(((struct s_140008d40_0 *)(local_88)), ((void *)(v2->f0x8_64)));
    }
    sub_14079e350(((struct s_140008d40_0 *)(local_78)), v1);
    sub_14275a1f0(a1, ((struct s_1401a8010_35 *)(local_240)));
    ((uint64_t (*)(FD_ANYARGS))sub_141a23760)(local_240,   &v16);
    return 1;
}

void sub_14275a1f0(struct s_14275a1f0_0 *a1, struct s_14275a1f0_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xc_32;
    v2 = v1 + 1;
    a2->f0x1dc_32 = v2;
    v3 = a1->f0x8_32;
    if (__builtin_expect(!!(((v3 >= v2) | (v1 != v3)) == 0), 1)) {
        sub_141fa84f0(((struct s_141fa84f0_0 *)(((char *)((void *)a1)) + 8)), v2);
    }
    sub_145ccae50(((struct s_141fa84f0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_141a23760_0 *)(a2))); return;
}

void class_1462e7bc0::sub_14275a240()
{
    this->f0x152_8 = this->f0x152_8 | 2;
    return;
}

struct class_1462e7bc0 *class_1462e7bc0::deleting_dtor(uint32_t a2)
{
    struct class_1462e7bc0 *self = this;
    struct s_14275a250_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_14275a250_33 *v5;
    struct s_14275a250_34 *v6;
    struct s_14275a250_35 *v7, *v8;
    struct s_14275a250_36 *v9, *v10;
    struct s_14275a250_37 *v11;
    uint64_t v12, v14, v15, v16, v19;
    uint16_t v13;
    struct s_141a23760_0 *v17;
    uint32_t v18;

    self->vt = ((struct class_1462e7bc0_vtbl *)((void *)&g_1462e7bc0));
    v1 = (struct s_14275a250_32 *)self->f0x180_64;
    if (v1 != NULL) {
        v2 = (struct s_14275a250_32 *)atomic_cas64((uint64_t)&self->f0x180_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 352;
            v5 = (struct s_14275a250_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14275a250_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14275a250_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14275a250_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x170_64 = 0;
                v8 = (struct s_14275a250_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14275a250_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x178_64 = 0;
                    v10 = (struct s_14275a250_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14275a250_37 *)self->f0x170_64;
                    *(ptr_u *)(self->f0x178_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x178_64;
                    *(uint128_u *)&self->f0x170_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (self->f0x3a_16 != 0) {
        v12 = self->f0x30_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v13 = self->f0x22_16;
    if (v13 != 0) {
        v14 = self->f0x18_64;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v14 + v16)));
            v16 = v16 + 16;
        } while (v15 != v16);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    v17 = (struct s_141a23760_0 *)self->f0x10_64;
    v18 = self->f0xc_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 << 9;
        do {
            sub_141a23760(v17);
            v17 = ((struct s_141a23760_0 *)(((char *)((void *)v17)) + 512));
            v19 = v19 - 512;
        } while (v19 != 0);
        v17 = (struct s_141a23760_0 *)self->f0x10_64;
    }
    self->f0xc_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    self->f0x8_32 = 0;
    self->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 136);
    }
    return self;
}

void sub_14275a410(uint32_t a1)
{
    struct class_1462e7bc0 *v1;
    struct class_1462e7bc0 *v2;

    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462e7bc0 *)(v1))->sub_14275a470(a1, 2);
    ((struct class_1462e7bc0 *)(*(uint64_u *)&g_1499aa6c0))->sub_14275a550(a1);
    if (a1 == 1) {
        sub_1421b9a80();
        v2 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_1499aa6c0 = 0;
    }
    return;
}

void class_1462e7bc0::sub_14275a470(uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6, *v7;

    *(uint32_u *)&g_14690afdc = a3;
    if (this->f0xc_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)(this->f0x10_64 + v1);
            if ((*(uint8_t *)(((char *)(v3)) + 504) & 4) == 0) {
                sub_142758f80(((struct s_142754a60_1 *)(v3)));
            }
            sub_140313550();
            v2 = v2 + 1;
            v1 = v1 + 512;
        } while (v2 < this->f0xc_32);
    }
    if (a2 == 1) {
        this->sub_14275a9a0(*(uint32_u *)&g_1477e6dbc);
        v4 = (void *)&g_1477e6db8;
        v5 = (void *)&g_1477e6db4;
        v6 = (void *)&g_1477e6dac;
        v7 = (void *)&g_1477e6da8;
    } else {
        if (a2 != 8) {
            *(uint32_u *)&g_14690afdc = 3;
            return;
        }
        v4 = (void *)&g_1477e6dcc;
        v5 = (void *)&g_1477e6dc8;
        v6 = (void *)&g_1477e6dc4;
        v7 = (void *)&g_1477e6dc0;
    }
    this->sub_14275a9a0(*(uint32_u *)v4);
    this->sub_14275a9a0(*(uint32_u *)v5);
    this->sub_14275a9a0(*(uint32_u *)v6);
    this->sub_14275a9a0(*(uint32_u *)v7);
    *(uint32_u *)&g_14690afdc = 3;
    return;
}

void class_1462e7bc0::sub_14275a550(uint32_t a2)
{
    void *v1, *v3, *v4, *v5;
    bool v2;
    uint64_t v6, v10;
    uint16_t v7;
    struct s_1403c9020_0 *v8, *v9;

    if (this->f0x168_64 != 0) {
        v1 = ((char *)((void *)this)) + 352;
        sub_142209460(((struct s_142209460_0 *)(sub_14275a6f0())), 9, ((struct s_142209460_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    this->sub_141bf2060();
    sub_1458012e0();
    sub_1423ca960(0);
    sub_142596530(((struct s_142596530_0 *)(sub_144d9eda0())));
    v2 = a2 == 1;
    if (v2) {
        v3 = (void *)&g_1477e6dbc;
        v4 = (void *)&g_1477e6db8;
        v5 = (void *)&g_1477e6db4;
    } else {
        if (a2 != 8) goto L_b7;
        this->sub_14275a710(*(uint32_u *)&g_1477e6dc0);
        v3 = (void *)&g_1477e6dc4;
        v4 = (void *)&g_1477e6dc8;
        v5 = (void *)&g_1477e6dcc;
    }
    this->sub_14275a710(*(uint32_u *)v3);
    this->sub_14275a710(*(uint32_u *)v4);
    this->sub_14275a710(*(uint32_u *)v5);
L_b7:
    this->sub_14275a760(a2);
    v6 = this->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x28_8 = 1;
    v7 = this->f0x22_16;
    v8 = (struct s_1403c9020_0 *)this->f0x18_64;
    if (v7 != 0) {
        v9 = v8;
        v10 = (uint32_t)v7 << 4;
        do {
            sub_1403c9020(v9);
            v9 = ((struct s_140008d40_0 *)(((char *)((void *)v9)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    if (__builtin_expect(!!(v2), 0)) {
        sub_145c8f5f0(((struct s_1419c5fc0_1 *)(&g_1477e6df8)));
        *(uint128_u *)&g_1477e6df8 = 0;
        sub_14274d670();
        if ((uint8_t)sub_144fb0f10() != 0) {
            sub_143da30d0(((struct s_141c99540_0 *)(&g_1477e6dd0)));
        }
    }
    sub_143e43900();
    if (__builtin_expect(!!((uint8_t)sub_14054b210(this->f0x138_64, (__clobbered_rdx & 0xffffffffffffff00) | this->f0x140_8) != 0), 0)) {
        this->f0x152_8 = this->f0x152_8 | 2;
    }
    return;
}

uint64_t sub_14275a6f0(void)
{
    sub_144ec8b40();
    return ((uint64_t)(sub_1458a6500()));
}

void class_1462e7bc0::sub_14275a710(uint32_t a2)
{
    uint64_t v1, v2;

    if (this->f0xc_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14275a8c0(((struct s_142754a60_1 *)(this->f0x10_64 + v1)), a2);
            v2 = v2 + 1;
            v1 = v1 + 512;
        } while (v2 < this->f0xc_32);
    }
    return;
}

void class_1462e7bc0::sub_14275a760(uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v6, v9, v10, v14, v15, v18, v19;
    uint64_t v3, v13;
    void *v5, *v7, *v16;
    struct s_141a23e70_0 *v8, *v11;
    uint32_t v12, v21;
    struct s_141a23e70_0 *v17, *v20;

    v1 = this->f0xc_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ~(uint64_t)(uint32_t)v1 << 9;
    if (a2 != 1) {
        v3 = (uint32_t)v1;
        for (;;) {
            v4 = v3 << 9;
            v5 = (void *)(this->f0x10_64 + v4);
            if ((*(uint8_t *)(((char *)(v5)) + 504) & 4) != 0) goto continue_b14;
            sub_1427580a0(((struct s_141e405f0_32 *)(v5)));
            v6 = this->f0xc_32;
            v7 = (void *)this->f0x10_64;
            v8 = ((struct s_141a23760_0 *)(((char *)(v7)) + v4));
            v9 = v6 << 9;
            if ((uint64_t)v8 + 512 != (uint64_t)v7 + v9) {
                v10 = v9 + v2;
                do {
                    v11 = ((struct s_141a23760_0 *)(((char *)((void *)v8)) + 512));
                    sub_141a23e70(v8, v11);
                    v8 = v11;
                    v10 = v10 - 512;
                } while (v10 != 0);
                v7 = (void *)this->f0x10_64;
                v6 = this->f0xc_32;
            }
            v12 = (uint32_t)v6 - 1;
            this->f0xc_32 = v12;
            sub_141a23760(((struct s_141a23760_0 *)(((char *)(v7)) + ((uint64_t)v12 << 9))));
        continue_b14:
            if (v3 <= 0) {
                return;
            }
            v3 = v3 - 1;
            v2 = v2 + 512;
        }
    } else {
        v13 = (uint32_t)v1;
    }
    for (;;) {
        v14 = v13 << 9;
        sub_1427580a0(((struct s_141e405f0_32 *)(this->f0x10_64 + v14)));
        v15 = this->f0xc_32;
        v16 = (void *)this->f0x10_64;
        v17 = ((struct s_141a23760_0 *)(((char *)(v16)) + v14));
        v18 = v15 << 9;
        if ((uint64_t)v17 + 512 == (uint64_t)v16 + v18) goto continue_b6;
        v19 = v18 + v2;
        do {
            v20 = ((struct s_141a23760_0 *)(((char *)((void *)v17)) + 512));
            sub_141a23e70(v17, v20);
            v17 = v20;
            v19 = v19 - 512;
        } while (v19 != 0);
        v16 = (void *)this->f0x10_64;
        v15 = this->f0xc_32;
    continue_b6:
        v21 = (uint32_t)v15 - 1;
        this->f0xc_32 = v21;
        sub_141a23760(((struct s_141a23760_0 *)(((char *)(v16)) + ((uint64_t)v21 << 9))));
        if (v13 > 0) {
            v13 = v13 - 1;
            v2 = v2 + 512;
        } else {
            break;
        }
    }
    return;
}

void sub_14275a8c0(struct s_14275a8c0_0 *a1, uint32_t a2)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v6;
    uint32_t v4;
    uint32_t local_44;
    uint8_t local_40[12];

    local_44 = a2;
    *(uint8_t *)&g_1477be558 = 1;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&local_40[8] = 0;
    sub_142754b00(((struct s_140609a20_1 *)(a1->f0x158_64)), a1->f0x160_16, a2, ((struct s_140123730_33 *)(local_40)));
    v1 = *(uint16_u *)&local_40[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_40;
        v3 = v1;
        do {
            sub_142754e30(a1, &local_44, v2, 0xfffffffd);
            v4 = *(uint32_u *)v2;
            if ((uint8_t)sub_142755110(((void *)(a1->f0x1e8_64)), a1->f0x1f0_16, a2, v4) != 0) {
                sub_142755420(a1, a2, v4, 0);
            }
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v5 = *(uint16_u *)&local_40[10];
    *(uint8_t *)&g_1477be558 = 0;
    if (v5 != 0) {
        v6 = *(uint64_u *)local_40;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void class_1462e7bc0::sub_14275a9a0(uint32_t a2)
{
    uint64_t v1, v2;

    if (this->f0xc_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14275a9f0(((struct s_142754a60_1 *)(this->f0x10_64 + v1)), a2);
            v2 = v2 + 1;
            v1 = v1 + 512;
        } while (v2 < this->f0xc_32);
    }
    return;
}

void sub_14275a9f0(struct s_14275a9f0_0 *a1, uint32_t a2)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5;
    uint32_t local_34;
    uint8_t local_30[12];

    local_34 = a2;
    *(uint8_t *)&g_1477be558 = 1;
    *(uint64_u *)local_30 = 0;
    *(uint32_u *)&local_30[8] = 0;
    sub_142754b00(((struct s_140609a20_1 *)(a1->f0x158_64)), a1->f0x160_16, a2, ((struct s_140123730_33 *)(local_30)));
    v1 = *(uint16_u *)&local_30[8];
    if (v1 != 0) {
        v2 = *(ptr_u *)local_30;
        v3 = v1;
        do {
            sub_142754e30(a1, &local_34, v2, 2);
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = *(uint16_u *)&local_30[10];
    *(uint8_t *)&g_1477be558 = 0;
    if (v4 != 0) {
        v5 = *(uint64_u *)local_30;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}

void sub_14275aaa0(uint32_t a1)
{
    struct s_14275a470_0 *v1;

    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    if (v1 == NULL) {
        return;
    }
    ((struct class_1462e7bc0 *)(v1))->sub_14275a470(a1, 1); return;
}

int32_t class_1462e7bc0::sub_14275aac0(struct s_140008d40_0 *a2)
{
    uint8_t v1;
    bool v2;
    struct s_14275aac0_1 *v3;

    v1 = a2->f0xf_8;
    v2 = v1 < 0;
    if ((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a2->f0x8_16) == 0) {
        return 0;
    }
    v3 = (struct s_14275aac0_1 *)a2->f0x0_64;
    return sub_14186e780(this, ((void *)(v2 ? (uint64_t)a2 : (v3 != NULL ? (uint64_t)v3 : (uint64_t)&g_14678d1bb))), 0);
}

int32_t class_1462e7bc0::sub_14275ab10(struct s_140008d40_0 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v6;
    int8_t v2;
    bool v3;
    struct s_14275ab10_1 *v5;
    uint32_t v7;

    v1 = a5;
    v2 = a2->f0xf_8;
    v3 = v2 < 0;
    if ((v3 ? (uint32_t)(uint8_t)v2 & 0x7f : (uint32_t)a2->f0x8_16) == 0) {
        return 0;
    }
    v4 = sub_1428d7b70(a2, ((void *)("rpf")));
    v5 = (struct s_14275ab10_1 *)a2->f0x0_64;
    v6 = sub_142759e60(this, v3 ? (uint64_t)a2 : (v5 != NULL ? (uint64_t)v5 : (uint64_t)&g_14678d1bb), (uint8_t)v4, a3, a4, v1);
    if ((uint8_t)v6 != 0) {
        v7 = (v6 & 0xffffffffffffff00) | 1;
        if (a3 == NULL || (*(uint8_t *)a3 & 1) == 0) {
            return v7;
        }
        return sub_141e405f0(((struct s_141e405f0_0 *)(this)), 0, 0);
    }
    return 0;
}

int32_t class_1462e7bc0::sub_14275abd0(struct s_1405e78f0_34 *a2, void *a3, uint64_t a4)
{
    bool v1;
    uint64_t v2, v8, v10;
    struct s_14275abd0_33 *v3;
    uint32_t v4, v5, v6;
    struct s_14275ab10_1 *v7;
    uint8_t v9;
    uint8_t local_41;

    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (v3->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (*(uint8_t *)a3 & 0xfe);
    }
    local_41 = v2;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (struct s_14275ab10_1 *)a2->f0x8_64;
        v5 = 0;
        v8 = (uint64_t)v4 << 4;
        do {
            v9 = (uint8_t)this->sub_14275ab10(v7, &local_41, 0, a4);
            v5 = v5 + v9;
            v7 = ((struct s_140008d40_0 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
        v6 = a2->f0x4_32;
        v2 = v9;
    }
    v10 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 == v6);
    if (!v1 && v5 == v6) {
        if (__builtin_expect(!!((*(uint8_t *)a3 & 1) == 0), 0)) {
            v10 = (v2 & 0xffffffffffffff00) | 1;
        } else {
            v10 = sub_141e405f0(((struct s_141e405f0_0 *)(this)), 0, 0);
        }
    }
    return v10;
}

void class_1462e7bc0::sub_14275acb0(struct s_140008d40_0 *a2)
{
    uint8_t v1;
    bool v2;
    uint64_t v3;
    struct s_14275acb0_1 *v4;

    v1 = a2->f0xf_8;
    v2 = v1 < 0;
    if ((v2 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a2->f0x8_16) == 0) {
        return;
    }
    v3 = sub_1428d7b70(a2, ((void *)("rpf")));
    v4 = (struct s_14275acb0_1 *)a2->f0x0_64;
    this->sub_14275ad20(v2 ? (uint64_t)a2 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb), (uint8_t)v3); return;
}

void class_1462e7bc0::sub_14275ad20(uint64_t a2, uint32_t a3)
{
    struct s_14056eb30_0 *v1;
    uint64_t v2, v4, v5, v6, v8, v9, v11;
    uint8_t v3;
    void *v7;
    struct s_141a23e70_0 *v10, *v12;
    int32_t v13;
    uint8_t local_168[36];
    uint8_t local_144[13];
    uint8_t local_137[15];
    uint8_t local_128[256];

    *(uint32_u *)local_144 = 0;
    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    if ((a3 | 2) == 3) {
        v1 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v1, ((void *)(a2)), ((void *)(&g_14678d1bb))) == 0) {
            *(uint64_u *)&local_144[4] = 0xf25760611c50584f;
            *(uint8_t *)&local_144[12] = 1;
            v2 = 0;
            v3 = 21;
            do {
                v4 = (uint64_t)local_168 + v2;
                *(uint8_t *)(v4 + 49) = *(uint8_t *)(v4 + 40) + v3;
                v2 = v2 + 1;
                v3 = v3 - 1;
            } while (v2 != 8);
            v5 = 9;
            do {
                *(uint8_t *)(local_168 + v5 + 40) = 0;
                v5 = v5 + 1;
            } while (v5 != 17);
            sub_144e4cc20(local_128, ((void *)("%s%s")), a2, local_137);
            a2 = (uint64_t)local_128;
        }
    }
    if ((uint8_t)sub_14186e780(this, ((void *)(a2)), ((uint64_t)(local_144))) == 0) {
        return;
    }
    sub_1427580a0(((struct s_141e405f0_32 *)(((uint64_t)*(uint32_u *)local_144 << 9) + this->f0x10_64)));
    v6 = this->f0xc_32;
    v7 = (void *)this->f0x10_64;
    v8 = (uint64_t)*(uint32_u *)local_144 << 9;
    v9 = v6 << 9;
    v10 = ((struct s_141a23760_0 *)(((char *)(v7)) + v8));
    if ((uint64_t)v10 + 512 != (uint64_t)v7 + v9) {
        v11 = v9 - v8 - 512;
        do {
            v12 = ((struct s_141a23760_0 *)(((char *)((void *)v10)) + 512));
            sub_141a23e70(v10, v12);
            v10 = v12;
            v11 = v11 - 512;
        } while (v11 != 0);
        v7 = (void *)this->f0x10_64;
        v6 = this->f0xc_32;
    }
    v13 = (uint32_t)v6 - 1;
    this->f0xc_32 = v13;
    sub_141a23760(((struct s_141a23760_0 *)(((char *)(v7)) + ((uint64_t)v13 << 9))));
    return;
}

void class_1462e7bc0::sub_14275aeb0(uint32_t a2, struct s_140008d40_0 *a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint64_t)a2 << 4;
        do {
            this->sub_14275acb0(a3);
            a3 = ((struct s_140008d40_0 *)(((char *)((void *)a3)) + 16));
            v1 = v1 - 16;
        } while (v1 != 0);
    }
    return;
}

int32_t class_1462e7bc0::sub_14275aef0(uint32_t a2)
{
    uint64_t rdi;
    struct class_1462e7bc0 *v1;
    struct s_14275aef0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    v2 = (struct s_14275aef0_32 *)sub_142754a50(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_142757ec0(((struct s_141e405f0_32 *)(v2))) != 0) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if (v2->f0x160_16 == 0) {
            return v3;
        }
        v4 = 0;
        v5 = 0;
        for (;;) {
            sub_142756de0(this, v2, ((void *)(v2->f0x158_64 + v4)));
            v5 = v5 + 1;
            if (v5 >= v2->f0x160_16) {
                return v3;
            }
            v4 = v4 + 24;
        }
    }
    return 0;
}

int8_t class_1462e7bc0::sub_14275af80(uint32_t a2)
{
    struct class_1462e7bc0 *v1;
    struct s_14275af80_32 *v2;
    uint64_t v3, v4;

    v1 = ((struct class_1462e7bc0 *)(*(ptr_u *)&g_1499aa6c0));
    v2 = (struct s_14275af80_32 *)sub_142754a50(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2);
    if (v2 != NULL) {
        if (v2->f0x160_16 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                this->sub_142754a60(v2, ((void *)(v2->f0x158_64 + v3)));
                v4 = v4 + 1;
                v3 = v3 + 24;
            } while (v4 < v2->f0x160_16);
        }
    }
    return v2 != NULL;
}
