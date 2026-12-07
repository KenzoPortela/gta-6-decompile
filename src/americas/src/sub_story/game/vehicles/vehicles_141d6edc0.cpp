#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140013840.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_140048c90.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080ae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1fb0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/stats/stats_14044fdf0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_140762ff0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_140ddde00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ef6950.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/animation/animation_1414d23f0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141647200.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_141647940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141740440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417dbf80.h"
#include "americas/src/sub_story/game/network/network_14190ec10.h"
#include "americas/src/sub_story/game/network/network_14190ef40.h"
#include "americas/src/sub_story/game/network/network_14191d2e0.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b990.h"
#include "americas/src/sub_story/game/network/network_141a5b9b0.h"
#include "americas/src/sub_story/game/network/network_141a5b9d0.h"
#include "americas/src/sub_story/game/network/network_141a5ba00.h"
#include "americas/src/sub_story/game/network/network_141a5ba30.h"
#include "americas/src/sub_story/game/network/network_141a5ba60.h"
#include "americas/src/sub_story/game/network/network_141a5bae0.h"
#include "americas/src/sub_story/game/network/network_141a5bb20.h"
#include "americas/src/sub_story/game/network/network_141a5bb60.h"
#include "americas/src/sub_story/game/network/network_141a5bbc0.h"
#include "americas/src/sub_story/game/network/network_141a5bc80.h"
#include "americas/src/sub_story/game/network/network_141a5bca0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/network/network_141a5be00.h"
#include "americas/src/sub_story/game/network/network_141a5be20.h"
#include "americas/src/sub_story/game/network/network_141a5be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/system/system_141d6c3b0.h"
#include "americas/src/sub_story/game/scene/scene_141d9a190.h"
#include "americas/src/sub_story/game/audio/audio_141e758e0.h"
#include "americas/src/sub_story/game/system/system_141f76070.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/animation/animation_142cc6f80.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/scene/scene_143d12610.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/physics/physics_1440778e0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14435fbb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144360a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/camera/camera_1457f31f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458d4d60.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b37870.h"
#include "americas/src/sub_story/game/animation/animation_145b55960.h"
#include "americas/src/sub_story/game/animation/animation_145b559e0.h"
#include "americas/src/sub_story/game/animation/animation_145b55dc0.h"
#include "americas/src/sub_story/game/animation/animation_145b55e70.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf9da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebe290.h"

void sub_141d6edc0(struct s_141d6edc0_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    struct s_141d6edc0_32 *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140034e90_1 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b4;
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
    continue_b4:
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint128_u *)a1 = 0;
    return;
}

void sub_141d6ee30(struct s_14435fbb0_0 *a1, void *a2, uint32_t a3, struct s_1414d2980_1 *a4)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint8_t local_50[20];
    uint64_t local_34;

    if (a3 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        *(uint16_u *)&local_50[16] = 0;
        *(uint8_t *)local_50 = 1;
        v1 = sub_144d9c140(4, 4096);
        if (v1 != 0) {
            v2 = 0;
            do {
                v3 = (void *)(v1 + v2);
                *(uint64_u *)v3 = 0x3f80000000000000;
                *(uint32_u *)(((char *)(v3)) + 8) = 0xffffffff;
                v2 = v2 + 16;
            } while (v2 != 4096);
        }
        local_34 = 0xffffffff3f800000;
        *(uint16_u *)&local_50[18] = 256;
        *(uint64_u *)&local_50[8] = v1;
        sub_1443609f0(a1, a3, ((uint64_t)(&local_34)), a4, ((uint64_t)(local_50)));
        sub_144362290(a1, a2, ((struct s_1400682f0_33 *)(local_50)), a4, 0);
        if (*(uint16_u *)&local_50[18] != 0) {
            v4 = *(uint64_u *)&local_50[8];
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
    }
    return;
}

void sub_141d6ef10(struct s_141d6ef10_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    v256_t v3, v4, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v5, v6, v7, v9, v10, v11;
    uint128_t v17;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 1)) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_14571fe80(a1, a2);
        v2 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (v2 != a2) {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint64_t)v2 << 2;
        v6 = ((uint64_t)a2 << 2) - v5 - 4;
        v7 = ((v6 >> 2) + 8) & 0xfffffffffffffff8;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = a1->f0x8_64 + v5;
        v10 = 0;
        do {
            v11 = v10 + 8;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 24), (uint128_t)(v9 + 28), 0, 2), v_shuffle64x2((uint128_t)(v9 + 16), (uint128_t)(v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 8), (uint128_t)(v9 + 12), 0, 2), v_shuffle64x2((uint128_t)v9, (uint128_t)(v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   u128(0x3fffff003fffff, 0x3fffff003fffff),   trunc128_256(v18),   u128(0x3fffff003fffff, 0x3fffff003fffff),   extract128_256(v18, 128));
            v9 = v9 + 32;
            v10 = v11;
        } while (v7 != v10);
    }
    a1->f0x4_32 = a2;
    return;
}

struct class_14618dfd0 *class_14618dfd0::ctor(int32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    if (__builtin_expect(!!(*(int32_u *)&g_149e4ec40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e4ec40);
        if (*(uint32_u *)&g_149e4ec40 == -1) {
            sub_1455db934(&g_149e4ec40);
        }
    }
    this->f0x8_64 = (uint64_t)&g_146d7a568;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 48;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    this->vt = ((struct class_14618dfd0_vtbl *)((void *)&g_1461d17f0));
    sub_1415dd880(this, (int64_t)a2, 8);
    this->vt = ((struct class_14618dfd0_vtbl *)((void *)&g_14618dfd0));
    this->f0x40_64 = 0;
    this->f0x4c_32 = a2;
    v1 = a2 + 31;
    v2 = (int32_t)v1 >> 5;
    this->f0x48_32 = v2;
    if (v1 >= 32) {
        v3 = (uint64_t)v2 << 2;
        v4 = (void *)sub_144f97130(v3);
        this->f0x40_64 = (uint64_t)v4;
        if (v2 != 1) {
            memset(v4, 0, v3);
        } else {
            *(uint32_u *)v4 = 0;
        }
    }
    return this;
}

struct s_141d6f1f0_0 *sub_141d6f1f0(struct s_141d6f1f0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_8 = 0;
    sub_145b559e0(((struct s_145b559e0_0 *)(((char *)((void *)a1)) + 24)), 2048);
    sub_145b559e0(((struct s_145b559e0_0 *)(((char *)((void *)a1)) + 176)), 256);
    *(v256_u *)(((char *)((void *)a1)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 508) = v256(0, 0, 0, 0);
    a1->f0x220_64 = 127;
    a1->f0x228_64 = 127;
    a1->f0xbbe8_8 = 0;
    memset(((char *)((void *)a1)) + 560, 0, 416);
    a1->f0xbbf0_64 = 127;
    ((struct class_1461fdf30 *)((struct class_1461fdf30 *)&a1->f0xbbf8_64))->ctor();
    a1->f0xbbf8_64 = (uint64_t)&g_1461fdf30;
    v1 = ((char *)((void *)a1)) + 976;
    a1->f0xbe70_64 = 2048;
    a1->f0xbbd8_64 = (uint64_t)v1;
    a1->f0xbbd0_32 = 256;
    v2 = 0xffffff01;
    do {
        v3 = ((char *)(v1)) + 184;
        *(ptr_u *)v1 = v3;
        v1 = v3;
        v2 = v2 + 1;
    } while (v2 != 0);
    *(uint64_u *)v3 = 0;
    a1->f0xbbe0_32 = 1;
    return a1;
}

void sub_141d6f320(struct s_141d6f320_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v5;
    int32_t v4;
    uint8_t v6;

    a1->f0x0_64 = a2;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = a3;
    a1->f0x20_32 = 0;
    v1 = (a3 + 7) >> 3;
    a1->f0x28_64 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 5))), v1, 2)));
    a1->f0x30_16 = 0xffff;
    a1->f0x14_32 = 0;
    if (a3 != 0) {
        v2 = -a3;
        v3 = 1;
        for (;;) {
            v4 = v3 - 1;
            *(uint16_u *)(a1->f0x0_64 + a1->f0x8_32 * v4) = (uint32_t)v3 == a3 ? 0xfffe : (uint32_t)v3;
            v5 = a1->f0x28_64 + (v4 >> 3);
            v6 = atomic_and8(v5, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v4 & 7)));
            if ((uint32_t)(v2 + v3 + 1) != 1) {
                v3 = (uint32_t)v3 + 1;
            } else {
                break;
            }
        }
    }
    a1->f0x10_32 = 0;
    return;
}

void sub_141d6f3f0(void)
{
    struct s_141d6f3f0_32 *v1;
    uint64_t v2, v6, v9, v12, v16, v19;
    struct s_141d6f3f0_33 *v3;
    void *v4, *v7, *v10, *v14, *v15, *v17, *v18;
    struct s_141d6f3f0_34 *v5;
    uint32_t v8, v11;
    uint16_t v13;

    if (__builtin_expect(!!(*(uint64_u *)&g_14764b240 != 0), 0)) {
        return;
    }
    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x26ac3744, 0xc350);
    v3 = (struct s_141d6f3f0_33 *)sub_144f97130(0x169c8);
    sub_142594ff0(v3);
    *(ptr_u *)&g_14764b240 = v3;
    v3->f0x13a80_32 = v2;
    sub_141e758e0(((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 0x16708)));
    v4 = *(ptr_u *)&g_14764b240;
    v5 = ((struct s_141d6f3f0_34 *)(((char *)(v4)) + 32));
    v6 = 32;
    do {
        if (v5->f0x0_32 <= 95) {
            v7 = (void *)sub_144d9c140(4, 2688);
            v8 = v5->f0x4_32;
            if (v8 != 0) {
                memcpy(v7, ((void *)(v5->f0x8_64)), (uint64_t)v8 * 9 + (uint64_t)v8 * 18 + v8);
            }
            v9 = v5->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v5->f0x8_64 = (uint64_t)v7;
            v5->f0x0_32 = 96;
        }
        if (v5->f0x10_32 <= 95) {
            v10 = (void *)sub_144d9c140(4, 2688);
            v11 = v5->f0x14_32;
            if (v11 != 0) {
                memcpy(v10, ((void *)(v5->f0x18_64)), (uint64_t)v11 * 9 + (uint64_t)v11 * 18 + v11);
            }
            v12 = v5->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v5->f0x18_64 = (uint64_t)v10;
            v5->f0x10_32 = 96;
        }
        if (v5->f0x32_16 > 15) goto continue_b16;
        v13 = v5->f0x30_16;
        v14 = (void *)v5->f0x28_64;
        v15 = (void *)sub_144d9c140(4, 128);
        v16 = (uint64_t)v13 << 3;
        memcpy(v15, v14, v16);
        if (__builtin_expect(!!(v13 != 16 && v15 != NULL), 1)) {
            do {
                v17 = ((char *)(v15)) + v16;
                *(uint32_u *)v17 = 0xfffffff;
                *(uint16_u *)(((char *)(v17)) + 4) = 0;
                *(uint8_t *)(((char *)(v17)) + 6) = 0;
                v16 = v16 + 8;
            } while (v16 != 128);
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        v5->f0x32_16 = 16;
        v5->f0x28_64 = (uint64_t)v15;
    continue_b16:
        v5 = ((struct s_141d6f3f0_34 *)(((char *)(v4)) + v6 + 160));
        v6 = v6 + 160;
    } while (v6 != 0x13a80);
    v18 = (void *)(*(uint64_u *)&g_14764b240 + 0x16920);
    v19 = sub_144db6ef0(256);
    sub_145b24110(((struct s_145b24110_0 *)(v18)), (uint16_t)v19); return;
}

void class_14653d3b0::ctor()
{
    uint32_t v1, v4, v8, v11, v14;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v5, v9, v10, v12, v13, v16, v18;
    struct s_141d6f640_32 *v6;
    void *v7, *v15;
    struct s_1450cb0e0_0 *v17;

    this->vt = ((struct class_14653d3b0_vtbl *)((void *)&g_14653d3b0));
    v1 = this->f0x1a1c_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 6688));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    this->f0x1a18_64 = 4;
    this->f0x1950_64 = 9;
    v4 = this->f0x244_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (uint64_t)this + (uint64_t)v4 * 368 + 592;
        v6 = ((struct s_141d6f640_32 *)(((char *)((void *)this)) + 592));
        v7 = ((char *)((void *)this)) + 752;
        for (;;) {
            v8 = v6->f0x9c_32;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 3;
                v10 = 0;
                do {
                    sub_141740440(*(uint32_u *)(((char *)(v7)) + v10));
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6->f0x98_64 = 7;
            v6 = ((struct s_141d6f640_32 *)(((char *)((void *)v6)) + 368));
            v7 = ((char *)(v7)) + 368;
            if ((uint64_t)v6 == v5) break;
        }
    }
    this->f0x240_64 = 16;
    v11 = this->f0x1cc_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        do {
            sub_141740440(*(uint32_u *)(((char *)((void *)this)) + v13 + 464));
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    this->f0x1c8_64 = 7;
    this->f0xa0_64 = 8;
    v14 = this->f0x14_32;
    if (__builtin_expect(!!(v14 == 0), 1)) {
        this->f0x10_64 = 16;
        return;
    }
    v15 = ((char *)((void *)this)) + 24;
    v16 = (uint64_t)v14 << 3;
    for (;;) {
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
        if (v17 != NULL) {
            sub_1450cb0e0(v17, v15);
        }
        *(uint64_u *)v15 = 0;
        v15 = ((char *)(v15)) + 8;
        v18 = v16 - 8;
        if (v16 == 8) break;
        v16 = v18;
    }
    this->f0x10_64 = 16;
    return;
}

void sub_141d6f7b0(struct s_141d6f7b0_0 *a1, uint32_t a2, struct s_141d6f7b0_2 *a3)
{
    uint32_t v1, v7, v10, v25, v27, v31, v32, v38, v39, v40, v41, v42, v46, v47, v50, v52, v56, v60, v61,
        v62, v63, v68, v70, v71;
    uint64_t v2, v4, v6, v8, v9, v11, v13, v19, v20, v21, v23, v26, v29, v30, v35, v43, v51, v54, v55,
        v58, v59, v65;
    struct s_141d6fca0_0 *v3;
    void *v5, *v12, *v14, *v15, *v18, *v22, *v28, *v33, *v34, *v36, *v37, *v44, *v48, *v49, *v53, *v57,
        *v64, *v66, *v69;
    uint8_t v16;
    struct s_141d6fca0_0 *v17;
    struct s_141d6f7b0_32 *v24;
    uint128_t v45, v67;
    uint64_t local_78;
    uint8_t local_70[8];

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (uint64_t)a2 * 6240;
        v3 = (struct s_141d6fca0_0 *)(v2 + a1->f0x8_64 + 32);
        v4 = (uint64_t)v1 * 6240 - v2;
        do {
            sub_141d6fca0(v3);
            sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)v3)) - 24)));
            v5 = ((char *)((void *)v3)) - 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            v3 = ((struct s_1400056a0_0 *)(((char *)((void *)v3)) + 6240));
            v4 = v4 - 6240;
        } while (v4 != 0);
    } else {
        if (a1->f0x0_32 >= a2) {
            v7 = v1;
            v8 = a2;
            v9 = a1->f0x8_64;
        } else {
            v8 = a2;
            v9 = sub_144d9c140(16, v8 * 6240);
            v10 = a1->f0x4_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (uint64_t)v10 * 6240;
                v12 = (void *)a1->f0x8_64;
                local_78 = v11;
                v13 = 0;
                do {
                    v14 = (void *)(v9 + v13);
                    if (__builtin_expect(!!(v14 != NULL), 1)) {
                        v15 = ((char *)(v12)) + v13;
                        v16 = *(uint8_t *)(((char *)(v15)) + 4);
                        *(uint8_t *)(((char *)(v14)) + 4) = v16;
                        *(uint32_u *)v14 = *(uint32_u *)v15;
                        ((struct s_145b55dc0_0 * (*)(FD_ANYARGS))sub_145b55dc0)(((char *)(v14)) + 8, ((char *)(v15)) + 8, v16);
                        sub_145b55e70(((struct s_1410be730_0 *)(((char *)(v14)) + 32)), ((struct s_1400056a0_0 *)(((char *)(v15)) + 32)));
                        *(uint64_u *)(((char *)(v14)) + 6224) = *(uint64_u *)(((char *)(v15)) + 6224);
                        *(uint16_u *)(((char *)(v14)) + 6232) = *(uint16_u *)(((char *)(v15)) + 6232);
                    }
                    v13 = v13 + 6240;
                } while (v11 != v13);
                v17 = ((struct s_1400056a0_0 *)(((char *)(v12)) + 32));
                for (;;) {
                    sub_141d6fca0(v17);
                    sub_140fda900(((struct s_14003e7a0_42 *)(((char *)((void *)v17)) - 24)));
                    v18 = ((char *)((void *)v17)) - 16;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint64_u *)v18 = 0;
                    v17 = ((struct s_1400056a0_0 *)(((char *)((void *)v17)) + 6240));
                    v20 = v11 - 6240;
                    if (v11 == 6240) break;
                    v11 = v20;
                }
            }
            v21 = a1->f0x8_64;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                sub_144d9c130(v21);
            }
            a1->f0x8_64 = v9;
            a1->f0x0_32 = a2;
            v7 = a1->f0x4_32;
        }
        if (__builtin_expect(!!(v7 == a2), 1)) {
            a1->f0x4_32 = a2;
            return;
        }
        v22 = ((char *)((void *)a3)) + 6224;
        v23 = v8 * 6240 + v9;
        v24 = (struct s_141d6f7b0_32 *)((uint64_t)v7 * 6240 + v9);
        do {
            if (v24 == NULL) goto continue_b12;
            v24->f0x4_8 = a3->f0x4_8;
            v24->f0x0_32 = a3->f0x0_32;
            *(uint128_u *)&v24->f0x8_32 = 0;
            v25 = a3->f0xc_32;
            if (v25 != 0) {
                v26 = sub_145503b80(v25, 87);
                sub_142cc6f80(((struct s_14003e7a0_42 *)(((char *)((void *)v24)) + 8)), (uint32_t)v26);
                v27 = v24->f0x8_32;
                if (v27 != 0) {
                    v28 = (void *)v24->f0x10_64;
                    v29 = (uint64_t)v27 * 272;
                    v30 = 0;
                    do {
                        *(uint64_u *)(((char *)(v28)) + v30) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v28)) + v30 + 8) = 0x8080808080808080;
                        v30 = v30 + 272;
                    } while (v29 != v30);
                }
                v31 = a3->f0xc_32;
                *(uint32_u *)local_70 = v31;
                if (v31 == 0) {
                    v32 = 0;
                } else {
                    v33 = (void *)a3->f0x10_64;
                    do {
                        v34 = ((char *)(v33)) + 16;
                        local_78 = (uint64_t)v34;
                        v35 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + v35))) goto continue_b35;
                            v36 = (void *)v24->f0x10_64;
                            v37 = ((char *)(v34)) + (v35 << 4);
                            v38 = *(uint32_u *)v37;
                            v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                            v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                            v41 = v24->f0x8_32 - 1;
                            v42 = (v40 >> 16) ^ v40;
                            v43 = (v42 >> 7) & v41;
                            for (;;) {
                                v44 = ((char *)(v36)) + v43 * 272;
                                v45 = *(uint128_t *)v44;
                                v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                if (v46 != 0) break;
                                v43 = ((uint32_t)v43 + 1) & v41;
                            }
                            v47 = ctz32(v46);
                            *(uint32_u *)local_70 = *(uint32_u *)local_70 - 1;
                            *(uint8_t *)(((char *)(v44)) + v47) = (uint8_t)v42 & 0x7f;
                            v48 = ((char *)(v44)) + (v47 << 4);
                            *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)v37;
                            *(uint64_u *)(((char *)(v48)) + 20) = *(uint64_u *)(((char *)(v37)) + 4);
                            *(uint32_u *)(((char *)(v48)) + 28) = *(uint32_u *)(((char *)(v37)) + 12);
                        continue_b35:
                            v35 = v35 + 1;
                        } while (v35 != 16);
                        v33 = ((char *)(v33)) + 272;
                    } while (*(uint32_u *)local_70 != 0);
                    v32 = a3->f0xc_32;
                }
            } else {
                v32 = 0;
            }
            v49 = ((char *)((void *)v24)) + 64;
            v24->f0xc_32 = v32;
            v24->f0x30_64 = (uint64_t)v49;
            v24->f0x20_64 = 1;
            *(uint64_u *)v49 = 0x8080808080808080;
            *(uint64_u *)(((char *)(v49)) + 8) = 0x8080808080808080;
            v50 = a3->f0x24_32;
            if (v50 > 13) {
                v51 = sub_145503b80(v50, 87);
                sub_143d12d10(((struct s_1410be730_0 *)(((char *)((void *)v24)) + 32)), (uint32_t)v51);
                v52 = v24->f0x20_32;
                if (v52 != 0) {
                    v53 = (void *)v24->f0x30_64;
                    v54 = (uint64_t)v52 * 6160;
                    v55 = 0;
                    do {
                        *(uint64_u *)(((char *)(v53)) + v55) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v53)) + v55 + 8) = 0x8080808080808080;
                        v55 = v55 + 6160;
                    } while (v54 != v55);
                }
                v56 = a3->f0x24_32;
            } else {
                v56 = v50;
            }
            if (__builtin_expect(!!(v56 != 0), 0)) {
                v57 = (void *)a3->f0x30_64;
                do {
                    *(ptr_u *)local_70 = ((char *)(v57)) + 16;
                    v58 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + v58))) goto continue_b49;
                        v59 = v58 * 384;
                        v60 = v24->f0x20_32 - 1;
                        v61 = (uint32_t)*(uint8_t *)(*(uint64_u *)local_70 + v59) * 0x85ebca6b;
                        v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
                        v63 = (v62 >> 16) ^ v62;
                        v65 = (v63 >> 7) & v60;
                        v64 = (void *)v24->f0x30_64;
                        for (;;) {
                            v66 = ((char *)(v64)) + v65 * 6160;
                            v67 = *(uint128_t *)v66;
                            v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                            if (v68 != 0) break;
                            v65 = ((uint32_t)v65 + 1) & v60;
                        }
                        v69 = (void *)(v59 + *(uint64_u *)local_70);
                        v70 = ctz32(v68);
                        *(uint8_t *)(((char *)(v66)) + v70) = (uint8_t)v63 & 0x7f;
                        sub_143d5b6f0(((struct s_143d5b6f0_0 *)(((char *)(v66)) + v70 * 384 + 16)), ((struct s_143d5b6f0_1 *)(v69)));
                        v56 = v56 - 1;
                    continue_b49:
                        v58 = v58 + 1;
                    } while (v58 != 16);
                    v57 = ((char *)(v57)) + 6160;
                    local_78 = (uint64_t)v57;
                } while (v56 != 0);
                v71 = a3->f0x24_32;
            } else {
                v71 = 0;
            }
            v24->f0x24_32 = v71;
            v24->f0x1850_64 = *(uint64_u *)v22;
            v24->f0x1858_16 = a3->f0x1858_16;
        continue_b12:
            v24 = ((struct s_141d6f7b0_32 *)(((char *)((void *)v24)) + 6240));
        } while ((uint64_t)v24 != v23);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_141d6fca0(struct s_141d6fca0_0 *a1)
{
    void *v1;

    sub_14190ef40(a1);
    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!((uint64_t)a1 + 32 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = 0;
    return;
}

void *sub_141d6fce0(uint64_t a1, uint16_t a2)
{
    struct s_141d6fce0_32 *v1;
    struct s_141d6fce0_33 *v2;
    uint32_t v3, v4, v6, v9, v12, v13;
    uint64_t v5, v7;
    struct s_141d6fce0_34 *v8;
    uint8_t v10;
    void *v11;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1478a9640));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141d6fce0_33 *)sub_1400bf810(a1, 0, 0);
    if (v2 == NULL) {
        return NULL;
    }
    if ((v2->f0x99_8 & 7) != 6) {
        return NULL;
    }
    v3 = v1->f0x0_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = v2->f0x21c_32;
    if (v4 == 0) {
        return NULL;
    }
    v6 = v3 - 1;
    v5 = v1->f0x8_64;
    v7 = v4 & v6;
    v8 = (struct s_141d6fce0_34 *)(v5 + v7 * 24);
    v9 = *(uint32_u *)v8;
    v10 = v9 != 0;
    if (((v9 == v4) | (v9 == 0)) == 0) {
        v11 = (void *)(v5 + 24);
        for (;;) {
            v7 = ((uint32_t)(((uint64_t)v11 + v7 * 24 - v5) >> 3) * 0xaaaaaaab) & v6;
            v8 = (struct s_141d6fce0_34 *)(v5 + v7 * 24);
            v12 = *(uint32_u *)v8;
            v10 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == v4) break;
        }
    }
    if (v10 != 0) {
        v13 = a2;
        if (v8->f0xc_32 > v13) {
            return (void *)((v13 << 5) + v8->f0x10_64);
        }
    }
    return NULL;
}

void sub_141d6fdc0(struct class_146195780 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7;
    struct s_141d6fdc0_32 *v3;
    struct s_141d6fdc0_33 *v8;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        sub_141922710(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 8)));
        v2 = a1->f0x10_32;
    } else {
        v3 = ((struct s_141d6fdc0_32 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_141d6fdc0_32 *)(v3->f0x8_64))) {
            if (v3->f0x0_32 != a2) continue;
            if (v3->f0x4_32 == -1) {
                return;
            }
            v3->f0x4_32 = 0xffffffff;
            return;
        }
        v2 = v1;
    }
    v4 = a1->f0x18_32 + 1;
    a1->f0x18_32 = v4;
    if (v4 == (uint32_t)v2 && a1->f0x1f_8 != 0) {
        v5 = sub_1400f6200(v2);
        sub_14043b290(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 8)), (uint32_t)v5);
        v2 = a1->f0x10_32;
    }
    v6 = a1->f0x8_64 + ((uint64_t)(a2 % (uint32_t)v2) << 3);
    v7 = *(uint64_u *)v6;
    v8 = (struct s_141d6fdc0_33 *)sub_144f97130(16);
    if (v8 != NULL) {
        v8->f0x0_32 = a2;
        v8->f0x4_32 = 0xffffffff;
        v8->f0x8_64 = v7;
    }
    *(ptr_u *)v6 = v8;
    return;
}

struct class_146194cc0 *class_146194cc0::sub_141d6fe70(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_142246740;
    return this;
}

int8_t class_146194cc0__vf10(uint64_t a1, struct s_141d6fe80_1 *a2)
{
    uint64_t local_38;

    sub_1458d4d60(a2);
    ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_38))->ctor();
    local_38 = (uint64_t)&g_1461951c0;
    sub_1457f31f0(((struct class_146307100 *)(&local_38)), a2);
    if ((uint8_t)sub_14375d6b0() != 0) {
        a2->f0x360_32 = 2;
        a2->f0x2e4_32 = 2;
        a2->f0x2f8_32 = 2;
        *(uint64_u *)(((char *)((void *)a2)) + 1044) = 0x100000001;
        *(uint64_u *)(((char *)((void *)a2)) + 1052) = 0x200000001;
    }
    return sub_145b37870(((struct s_145b37870_0 *)(((char *)((void *)a2)) + 1104)));
}

void class_146194cc0::sub_141d6ff00()
{
    v256_t v1;
    uint64_t v2, v3, v5, v12, v13, v14;
    struct s_14056eb30_0 *v4;
    struct s_141d6ff00_33 *v6;
    struct s_141d6ff00_34 *v7;
    void *v8, *v9;
    uint32_t v10, v11;
    uint8_t local_f8[32];
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[17];
    uint8_t local_b8[69];
    uint8_t local_73[51];

    v1 = *(v256_u *)&g_146195640;
    *(uint32_u *)&local_b8[64] = 0xeb9e8492;
    *(v256_u *)&local_b8[32] = v1;
    *(uint8_t *)&local_b8[68] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_f8 + v2;
        *(uint8_t *)(v3 + 133) = (uint8_t)(v2 - 56) ^ *(uint8_t *)(v3 + 96);
        v2 = v2 + 1;
    } while (v2 != 36);
    v4 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v4, local_73, 0) != 0) {
        if (this->f0x2480_64 == 0) {
            ((struct class_14667d140 *)((struct class_14667d140 *)local_b8))->ctor();
            *(uint8_t *)&local_b8[17] = *(uint8_t *)&local_b8[17] & 0xef;
            v5 = sub_141d700e0(((void *)(*(uint64_u *)&g_14abcd240)), local_73, 0);
            this->f0x2480_64 = v5;
            if (v5 != 0) {
                v6 = (struct s_141d6ff00_33 *)sub_14044fe00(((void *)(*(uint64_u *)v5)), ((void *)("presets")), 0);
                if (v6 != NULL) {
                    v7 = (struct s_141d6ff00_34 *)v6->f0x48_64;
                    v8 = ((char *)((void *)this)) + 9328;
                    while (v7 != NULL) {
                        v9 = *(ptr_u *)(sub_14044fdf0(v7, ((void *)("key"))) + 8);
                        local_d8 = 0;
                        sub_1412da520(v9, ((void *)("0x%x")), &local_d8);
                        v10 = local_d8;
                        local_d4 = v10;
                        sub_141d701f0(((struct s_140003fc0_0 *)(v8)), ((struct s_1400155c0_1 *)(local_d0)), &local_d4);
                        if (*(uint8_t *)&local_d0[16] == 1) {
                            v11 = *(uint32_u *)&local_d0[12];
                            v12 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + *(uint64_u *)local_d0);
                            *(uint32_u *)(v12 + 16) = v10;
                            *(ptr_u *)(v12 + 24) = v7;
                        }
                        v7 = (struct s_141d6ff00_34 *)v7->f0x30_64;
                    }
                }
            }
            *(ptr_u *)local_b8 = (void *)&g_14667d140;
            v13 = *(uint64_u *)&local_b8[24];
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696) = v13;
        }
    }
    if (*(uint8_t *)&local_b8[68] == 1) {
        v14 = 0xffffffffffffffdc;
        do {
            *(uint8_t *)(local_f8 + v14 + 169) = 0;
            v14 = v14 + 1;
        } while (v14 != 0);
    }
    return;
}

uint64_t sub_141d700e0(void *a1, void *a2, void *a3)
{
    return ((uint64_t)(sub_141d700f0(a1, a2, a3, 1)));
}

void *sub_141d700f0(void *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_141d700f0_33 *v1;
    struct s_140048b50_0 *v2;
    void *v3;
    uint64_t v4;
    uint8_t local_130[8];
    uint8_t local_128[264];

    sub_144daa2b0(local_130);
    v1 = ((struct s_1400c87d0_33 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    if ((*(uint8_t *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 104) + 18) & 0x40) != 0) {
        if ((uint32_t)strncmp(a2, ((void *)("memory:")), 7) != 0) {
            if ((uint32_t)strncmp(a2, ((void *)("growbuffer:")), 11) != 0) {
                v2 = (struct s_140048b50_0 *)sub_1440778e0(a2, ((uint64_t)(a3)));
                goto L_b5;
            }
        }
    }
    v2 = (struct s_140048b50_0 *)sub_140048c90(((struct s_140048c90_0 *)(sub_140643cd0())), a2, a3, 1);
L_b5:
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = sub_14128b870(a2, local_128);
        v3 = (void *)sub_140115900(((struct s_1400dddc0_43 *)(a1)), v2);
        if ((uint8_t)v4 != 0) {
            sub_14128b850();
        }
        if (a4 != 0) {
            sub_14191d2e0(v2);
        }
        sub_140048b50(v2);
    }
    return v3;
}

int32_t sub_141d701f0(struct s_141d701f0_0 *a1, struct s_141d701f0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v45, v46, v50, v51;
    void *v2, *v9, *v12, *v25, *v39, *v40, *v42, *v43, *v44, *v48;
    uint8_t v7;
    uint128_t v10, v49;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v47;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v5) goto continue_141d70294;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return v17;
                    continue_141d70294:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v17 = v24;
                } else {
                    v17 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
                        v27 = v17 + 1;
                        if (v26 == v27) {
                            v17 = v26;
                            break;
                        }
                        v17 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 272;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 272;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v39 = v2;
            do {
                v40 = ((char *)(v39)) + 16;
                v41 = 0;
                do {
                    v42 = ((char *)(v39)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b20;
                    v43 = (void *)a1->f0x8_64;
                    v44 = ((char *)(v40)) + (v41 << 4);
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = (v45 >> 7) & v46;
                    for (;;) {
                        v48 = ((char *)(v43)) + v47 * 272;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v46;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v45 & 0x7f;
                    *(uint128_u *)(((char *)(v48)) + (v51 << 4) + 16) = *(uint128_u *)v44;
                    *(uint8_t *)v42 = 128;
                continue_b20:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v39 = ((char *)(v39)) + 272;
            } while ((uint64_t)v39 != v38);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return v17;
}

int32_t class_146194cc0::vf29(uint64_t a2, struct class_14655b9a0 *a3)
{
    void *v1, *v3, *v4, *v8, *v13, *v17, *v23;
    uint64_t v2, v21, v22;
    struct s_141d704f0_38 *v5;
    uint32_t v6, v7, v9, v11, v12, v16, v18, v19, v20, v26;
    uint128_t v10, v14, v15;
    struct s_144079490_0 *v24;
    struct class_14659e650 *v25;
    uint8_t local_50[32];

    v1 = *(ptr_u *)&g_14abcd240;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
        a2 = (uint32_t)a2;
    }
    *(uint128_u *)&local_50[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v2;
        v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(ptr_u *)&local_50[24] = v4;
        if (__builtin_expect(!!(v5->f0x8_8 == 0), 0)) {
            sub_1455db994();
        }
        a2 = (uint32_t)a2;
    } else {
        *(ptr_u *)&local_50[24] = v4;
    }
    *(ptr_u *)v2 = local_50;
    *(uint8_t *)&local_50[17] = *(uint8_t *)&local_50[17] & 0xef;
    v6 = this->f0x2470_32;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)this->f0x2478_64;
        v9 = v6 - 1;
        v10 = (uint8_t)a2 & 0x7f;
        v11 = (uint32_t)a2 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0));
            v16 = movemask8x16(v15);
            if (v16 != 0) {
                v17 = ((char *)(v13)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != (uint32_t)a2) goto continue_141d70632;
                    v20 = (v12 << 4) | v19;
                    v21 = (uint64_t)(v20 >> 4) * 272;
                    v22 = v20 != -1 ? ((v19 & 0xf) << 4) + ((uint64_t)v8 + v21) + 16 : 0;
                    if (v20 == -1) {
                        v7 = 0;
                        goto L_b19;
                    }
                    v23 = (void *)(v22 + 8);
                    if (*(uint64_u *)v23 == 0) {
                        v7 = 0;
                        goto L_b19;
                    }
                    v24 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
                    v25 = (struct class_14659e650 *)a3->vt->vf1(a3, v21, v15, v9);
                    v7 = (uint32_t)sub_144079490(v24, ((void *)(*(uint64_u *)v23)), v25, a3, 0);
                    v4 = *(ptr_u *)&local_50[24];
                    goto L_b19;
                continue_141d70632:
                    v26 = (v18 - 1) & v18;
                    v18 = v26;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v7 = 0;
    }
L_b19:
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(ptr_u *)v2 = v4;
    return v7;
}

struct s_141d70750_0 *sub_141d70750(struct s_141d70750_0 *a1, struct s_141d70750_1 *a2)
{
    v256_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v14, v15, v16;
    uint64_t v6, v12;
    uint128_t v10;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x28_32 = a2->f0x28_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 61);
    *(v256_u *)(((char *)((void *)a1)) + 48) = *(v256_u *)(((char *)((void *)a2)) + 48);
    *(v256_u *)(((char *)((void *)a1)) + 61) = v1;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x88_32 = a2->f0x88_32;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 144);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 188);
    *(v256_u *)(((char *)((void *)a1)) + 176) = *(v256_u *)(((char *)((void *)a2)) + 176);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 188) = v3;
    a1->f0xe8_32 = a2->f0xe8_32;
    a1->f0xfd_64 = a2->f0xfd_64;
    *(uint128_u *)(((char *)((void *)a1)) + 240) = *(uint128_u *)(((char *)((void *)a2)) + 240);
    a1->f0x110_32 = a2->f0x110_32;
    a1->f0x120_8 = a2->f0x120_8;
    a1->f0x118_64 = a2->f0x118_64;
    a1->f0x130_32 = a2->f0x130_32;
    a1->f0x148_64 = a2->f0x148_64;
    *(uint128_u *)(((char *)((void *)a1)) + 312) = *(uint128_u *)(((char *)((void *)a2)) + 312);
    a1->f0x158_32 = a2->f0x158_32;
    a1->f0x168_32 = a2->f0x168_32;
    a1->f0x170_64 = a2->f0x170_64;
    a1->f0x180_32 = a2->f0x180_32;
    v4 = *(v256_u *)(((char *)((void *)a2)) + 404);
    *(v256_u *)(((char *)((void *)a1)) + 392) = *(v256_u *)(((char *)((void *)a2)) + 392);
    *(v256_u *)(((char *)((void *)a1)) + 404) = v4;
    a1->f0x1c0_32 = a2->f0x1c0_32;
    v5 = *(v256_u *)(((char *)((void *)a2)) + 456);
    *(v256_u *)(((char *)((void *)a1)) + 468) = *(v256_u *)(((char *)((void *)a2)) + 468);
    *(v256_u *)(((char *)((void *)a1)) + 456) = v5;
    a1->f0x200_32 = a2->f0x200_32;
    a1->f0x218_64 = a2->f0x218_64;
    *(uint128_u *)(((char *)((void *)a1)) + 520) = *(uint128_u *)(((char *)((void *)a2)) + 520);
    a1->f0x228_32 = a2->f0x228_32;
    a1->f0x230_32 = a2->f0x230_32;
    a1->f0x240_32 = a2->f0x240_32;
    v6 = a2->f0x24f_64;
    a1->f0x248_64 = a2->f0x248_64;
    a1->f0x24f_64 = v6;
    a1->f0x260_32 = a2->f0x260_32;
    v7 = *(v256_u *)(((char *)((void *)a2)) + 616);
    v8 = *(v256_u *)(((char *)((void *)a2)) + 648);
    *(v256_u *)(((char *)((void *)a1)) + 663) = *(v256_u *)(((char *)((void *)a2)) + 663);
    *(v256_u *)(((char *)((void *)a1)) + 648) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 616) = v7;
    a1->f0x2c0_32 = a2->f0x2c0_32;
    a1->f0x2c8_64 = a2->f0x2c8_64;
    a1->f0x2d0_32 = a2->f0x2d0_32;
    v9 = *(v256_u *)(((char *)((void *)a2)) + 744);
    *(v256_u *)(((char *)((void *)a1)) + 724) = *(v256_u *)(((char *)((void *)a2)) + 724);
    *(v256_u *)(((char *)((void *)a1)) + 744) = v9;
    a1->f0x310_32 = a2->f0x310_32;
    a1->f0x31c_8 = a2->f0x31c_8;
    a1->f0x318_32 = a2->f0x318_32;
    a1->f0x328_32 = a2->f0x328_32;
    v10 = *(uint128_u *)(((char *)((void *)a2)) + 816);
    *(uint128_u *)(((char *)((void *)a1)) + 828) = *(uint128_u *)(((char *)((void *)a2)) + 828);
    *(uint128_u *)(((char *)((void *)a1)) + 816) = v10;
    a1->f0x358_32 = a2->f0x358_32;
    a1->f0x3a0_32 = a2->f0x3a0_32;
    v11 = *(v256_u *)(((char *)((void *)a2)) + 864);
    *(v256_u *)(((char *)((void *)a1)) + 896) = *(v256_u *)(((char *)((void *)a2)) + 896);
    *(v256_u *)(((char *)((void *)a1)) + 864) = v11;
    a1->f0x3b0_32 = a2->f0x3b0_32;
    a1->f0x3c0_32 = a2->f0x3c0_32;
    a1->f0x3d0_32 = a2->f0x3d0_32;
    a1->f0x3d8_16 = a2->f0x3d8_16;
    a1->f0x3da_8 = a2->f0x3da_8;
    a1->f0x3e8_32 = a2->f0x3e8_32;
    v12 = a2->f0x3f0_64;
    a1->f0x3f6_64 = a2->f0x3f6_64;
    a1->f0x3f0_64 = v12;
    a1->f0x408_32 = a2->f0x408_32;
    a1->f0x430_64 = a2->f0x430_64;
    *(v256_u *)(((char *)((void *)a1)) + 1040) = *(v256_u *)(((char *)((void *)a2)) + 1040);
    a1->f0x440_32 = a2->f0x440_32;
    a1->f0x448_16 = a2->f0x448_16;
    a1->f0x458_32 = a2->f0x458_32;
    a1->f0x468_32 = a2->f0x468_32;
    v13 = *(v256_u *)(((char *)((void *)a2)) + 1136);
    v14 = *(v256_u *)(((char *)((void *)a2)) + 1168);
    v15 = *(v256_u *)(((char *)((void *)a2)) + 1216);
    *(v256_u *)(((char *)((void *)a1)) + 1200) = *(v256_u *)(((char *)((void *)a2)) + 1200);
    *(v256_u *)(((char *)((void *)a1)) + 1136) = v13;
    *(v256_u *)(((char *)((void *)a1)) + 1168) = v14;
    *(v256_u *)(((char *)((void *)a1)) + 1216) = v15;
    a1->f0x4e8_32 = a2->f0x4e8_32;
    memcpy(((char *)((void *)a1)) + 1264, ((char *)((void *)a2)) + 1264, 308);
    a1->f0x630_32 = a2->f0x630_32;
    v16 = *(v256_u *)(((char *)((void *)a2)) + 1592);
    *(v256_u *)(((char *)((void *)a1)) + 1608) = *(v256_u *)(((char *)((void *)a2)) + 1608);
    *(v256_u *)(((char *)((void *)a1)) + 1592) = v16;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 1640)), ((struct s_140008d40_0 *)(((char *)((void *)a2)) + 1640)));
    a1->f0x680_32 = a2->f0x680_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1672) = *(uint128_u *)(((char *)((void *)a2)) + 1672);
    a1->f0x6a0_32 = a2->f0x6a0_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1704) = *(uint128_u *)(((char *)((void *)a2)) + 1704);
    a1->f0x6b8_8 = a2->f0x6b8_8;
    a1->f0x6c8_32 = a2->f0x6c8_32;
    a1->f0x6d0_64 = a2->f0x6d0_64;
    a1->f0x6e0_32 = a2->f0x6e0_32;
    a1->f0x6e8_32 = a2->f0x6e8_32;
    a1->f0x6f0_32 = a2->f0x6f0_32;
    return a1;
}

void class_146194cc0::sub_141d70c40(struct s_141d70750_0 *a2, uint8_t a3)
{
    struct class_146194cc0 *self = this;
    v256_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v13, v14, v15, v16;
    uint64_t v6, v12;
    uint128_t v10;
    void *v17;
    uint8_t local_738[1260];
    uint8_t local_248[376];
    uint8_t local_d0[140];

    *(uint32_u *)&local_738[8] = self->f0x850_32;
    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
    *(uint32_u *)&local_738[24] = self->f0x860_32;
    *(ptr_u *)&local_738[16] = (void *)&g_14655b9e0;
    *(uint32_u *)&local_738[40] = self->f0x870_32;
    *(ptr_u *)&local_738[32] = (void *)&g_146555288;
    v1 = *(v256_u *)(((char *)((void *)self)) + 2181);
    *(v256_u *)&local_738[48] = *(v256_u *)(((char *)((void *)self)) + 2168);
    *(v256_u *)&local_738[61] = v1;
    *(uint32_u *)&local_738[104] = self->f0x8b0_32;
    *(ptr_u *)&local_738[96] = (void *)&g_14655aa60;
    *(uint32_u *)&local_738[120] = self->f0x8c0_32;
    *(ptr_u *)&local_738[112] = (void *)&g_14655b970;
    *(uint32_u *)&local_738[136] = self->f0x8d0_32;
    *(ptr_u *)&local_738[128] = (void *)&g_1465557b8;
    v2 = *(v256_u *)(((char *)((void *)self)) + 2264);
    v3 = *(v256_u *)(((char *)((void *)self)) + 2308);
    *(v256_u *)&local_738[176] = *(v256_u *)(((char *)((void *)self)) + 2296);
    *(v256_u *)&local_738[144] = v2;
    *(v256_u *)&local_738[188] = v3;
    *(uint32_u *)&local_738[232] = self->f0x930_32;
    *(ptr_u *)&local_738[224] = (void *)&g_1465557c8;
    *(uint64_u *)&local_738[253] = self->f0x945_64;
    *(uint128_u *)&local_738[240] = *(uint128_u *)(((char *)((void *)self)) + 2360);
    *(uint32_u *)&local_738[272] = self->f0x958_32;
    *(ptr_u *)&local_738[264] = (void *)&g_1465557d8;
    *(uint64_u *)&local_738[280] = self->f0x960_64;
    *(uint8_t *)&local_738[288] = self->f0x968_8;
    *(uint32_u *)&local_738[304] = self->f0x978_32;
    *(ptr_u *)&local_738[296] = (void *)&g_1465557e8;
    *(uint128_u *)&local_738[312] = *(uint128_u *)(((char *)((void *)self)) + 2432);
    *(uint64_u *)&local_738[328] = self->f0x990_64;
    *(uint32_u *)&local_738[344] = self->f0x9a0_32;
    *(ptr_u *)&local_738[336] = (void *)&g_14655b990;
    *(uint32_u *)&local_738[360] = self->f0x9b0_32;
    *(ptr_u *)&local_738[352] = (void *)&g_146556098;
    *(uint64_u *)&local_738[368] = self->f0x9b8_64;
    *(uint32_u *)&local_738[384] = self->f0x9c8_32;
    *(ptr_u *)&local_738[376] = (void *)&g_1465560b8;
    v4 = *(v256_u *)(((char *)((void *)self)) + 2524);
    *(v256_u *)&local_738[392] = *(v256_u *)(((char *)((void *)self)) + 2512);
    *(v256_u *)&local_738[404] = v4;
    *(uint32_u *)&local_738[448] = self->f0xa08_32;
    *(ptr_u *)&local_738[440] = (void *)&g_1465560a8;
    v5 = *(v256_u *)(((char *)((void *)self)) + 2576);
    *(v256_u *)&local_738[468] = *(v256_u *)(((char *)((void *)self)) + 2588);
    *(v256_u *)&local_738[456] = v5;
    *(uint32_u *)&local_738[512] = self->f0xa48_32;
    *(ptr_u *)&local_738[504] = (void *)&g_1465560c8;
    *(uint128_u *)&local_738[520] = *(uint128_u *)(((char *)((void *)self)) + 2640);
    *(uint64_u *)&local_738[536] = self->f0xa60_64;
    *(uint32_u *)&local_738[552] = self->f0xa70_32;
    *(ptr_u *)&local_738[544] = (void *)&g_1465560d8;
    *(uint32_u *)&local_738[560] = self->f0xa78_32;
    *(uint32_u *)&local_738[576] = self->f0xa88_32;
    *(ptr_u *)&local_738[568] = (void *)&g_1465560e8;
    v6 = self->f0xa97_64;
    *(uint64_u *)&local_738[584] = self->f0xa90_64;
    *(uint64_u *)&local_738[591] = v6;
    *(uint32_u *)&local_738[608] = self->f0xaa8_32;
    *(ptr_u *)&local_738[600] = (void *)&g_1465560f8;
    v7 = *(v256_u *)(((char *)((void *)self)) + 2736);
    v8 = *(v256_u *)(((char *)((void *)self)) + 2768);
    *(v256_u *)&local_738[663] = *(v256_u *)(((char *)((void *)self)) + 2783);
    *(v256_u *)&local_738[648] = v8;
    *(v256_u *)&local_738[616] = v7;
    *(uint32_u *)&local_738[704] = self->f0xb08_32;
    *(ptr_u *)&local_738[696] = (void *)&g_146556bf8;
    *(uint64_u *)&local_738[712] = self->f0xb10_64;
    *(uint32_u *)&local_738[720] = self->f0xb18_32;
    v9 = *(v256_u *)(((char *)((void *)self)) + 2864);
    *(v256_u *)&local_738[724] = *(v256_u *)(((char *)((void *)self)) + 2844);
    *(v256_u *)&local_738[744] = v9;
    *(uint32_u *)&local_738[784] = self->f0xb58_32;
    *(ptr_u *)&local_738[776] = (void *)&g_146556bb8;
    *(uint8_t *)&local_738[796] = self->f0xb64_8;
    *(uint32_u *)&local_738[792] = self->f0xb60_32;
    *(uint32_u *)&local_738[808] = self->f0xb70_32;
    *(ptr_u *)&local_738[800] = (void *)&g_146556ba8;
    v10 = *(uint128_u *)(((char *)((void *)self)) + 2936);
    *(uint128_u *)&local_738[828] = *(uint128_u *)(((char *)((void *)self)) + 2948);
    *(uint128_u *)&local_738[816] = v10;
    *(uint32_u *)&local_738[856] = self->f0xba0_32;
    *(uint32_u *)&local_738[928] = self->f0xbe8_32;
    v11 = *(v256_u *)(((char *)((void *)self)) + 2984);
    *(v256_u *)&local_738[896] = *(v256_u *)(((char *)((void *)self)) + 3016);
    *(v256_u *)&local_738[864] = v11;
    *(ptr_u *)&local_738[848] = (void *)&g_14655aba8;
    *(uint32_u *)&local_738[944] = self->f0xbf8_32;
    *(ptr_u *)&local_738[936] = (void *)&g_14655abb8;
    *(uint32_u *)&local_738[960] = self->f0xc08_32;
    *(ptr_u *)&local_738[952] = (void *)&g_14655abc8;
    *(uint32_u *)&local_738[976] = self->f0xc18_32;
    *(ptr_u *)&local_738[968] = (void *)&g_146556bd8;
    *(uint16_u *)&local_738[984] = self->f0xc20_16;
    *(uint8_t *)&local_738[986] = self->f0xc22_8;
    *(uint32_u *)&local_738[1000] = self->f0xc30_32;
    *(ptr_u *)&local_738[992] = (void *)&g_146556be8;
    v12 = self->f0xc38_64;
    *(uint64_u *)&local_738[1014] = self->f0xc3e_64;
    *(uint64_u *)&local_738[1008] = v12;
    *(uint32_u *)&local_738[1032] = self->f0xc50_32;
    *(uint64_u *)&local_738[1072] = self->f0xc78_64;
    *(v256_u *)&local_738[1040] = *(v256_u *)(((char *)((void *)self)) + 3160);
    *(uint32_u *)&local_738[1088] = self->f0xc88_32;
    *(uint16_u *)&local_738[1096] = self->f0xc90_16;
    *(ptr_u *)&local_738[1080] = (void *)&g_1465576f8;
    *(ptr_u *)&local_738[1024] = (void *)&g_14655b9c0;
    *(uint32_u *)&local_738[1112] = self->f0xca0_32;
    *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
    *(uint32_u *)&local_738[1128] = self->f0xcb0_32;
    *(ptr_u *)&local_738[1120] = (void *)&g_1465585b8;
    v13 = *(v256_u *)(((char *)((void *)self)) + 3256);
    v14 = *(v256_u *)(((char *)((void *)self)) + 3288);
    v15 = *(v256_u *)(((char *)((void *)self)) + 3336);
    *(v256_u *)&local_738[1200] = *(v256_u *)(((char *)((void *)self)) + 3320);
    *(v256_u *)&local_738[1136] = v13;
    *(v256_u *)&local_738[1168] = v14;
    *(v256_u *)&local_738[1216] = v15;
    *(uint32_u *)&local_738[1256] = self->f0xd30_32;
    *(ptr_u *)&local_738[1248] = (void *)&g_1465585c8;
    memcpy(local_248, ((char *)((void *)self)) + 3384, 308);
    *(uint32_u *)&local_248[320] = self->f0xe78_32;
    v16 = *(v256_u *)(((char *)((void *)self)) + 3712);
    *(v256_u *)&local_248[344] = *(v256_u *)(((char *)((void *)self)) + 3728);
    *(v256_u *)&local_248[328] = v16;
    *(ptr_u *)&local_248[312] = (void *)&g_14655b9d0;
    if ((int8_t)self->f0xebf_8 > -1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_d0)), ((void *)(self->f0xeb0_64)), self->f0xeb8_16);
    } else {
        *(uint128_u *)local_d0 = *(uint128_u *)&self->f0xeb0_64;
    }
    v17 = ((char *)((void *)self)) + 2120;
    *(uint32_u *)&local_d0[24] = self->f0xec8_32;
    *(ptr_u *)&local_d0[16] = (void *)&g_146554fd8;
    *(uint128_u *)&local_d0[32] = *(uint128_u *)(((char *)((void *)self)) + 3792);
    *(uint32_u *)&local_d0[56] = self->f0xee8_32;
    *(ptr_u *)&local_d0[48] = (void *)&g_146555278;
    *(uint8_t *)&local_d0[80] = self->f0xf00_8;
    *(uint128_u *)&local_d0[64] = *(uint128_u *)(((char *)((void *)self)) + 3824);
    *(uint32_u *)&local_d0[96] = self->f0xf10_32;
    *(ptr_u *)&local_d0[88] = (void *)&g_146554fe8;
    *(uint64_u *)&local_d0[104] = self->f0xf18_64;
    *(uint32_u *)&local_d0[120] = self->f0xf28_32;
    *(ptr_u *)&local_d0[112] = (void *)&g_146558608;
    *(uint32_u *)&local_d0[128] = self->f0xf30_32;
    *(uint32_u *)&local_d0[136] = self->f0xf38_32;
    sub_141d70750(((struct s_141d70750_0 *)(v17)), a2);
    sub_145bf9da0(((struct s_1458fb770_0 *)(((char *)((void *)self)) + 9296)), ((struct class_14655b9a0 *)(local_738)), v17);
    sub_1422434a0(((struct class_14655b9b0 *)(((char *)((void *)self)) + 3224)), a3);
    *(ptr_u *)local_738 = (void *)&g_14655b9a0;
    *(ptr_u *)&local_738[1104] = (void *)&g_14655b9b0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_d0)));
    return;
}

uint64_t class_1461e0250::dtor()
{
    this->vt = ((struct class_1461e0250_vtbl *)((void *)&g_1461e0250));
    sub_1402a1fb0(((struct s_1402a1fb0_0 *)(this)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141f76070)(((struct s_141f76070_0 *)(this)))));
}

void sub_141d71400(struct s_141d71400_0 *a1, struct s_141d71400_1 *a2, struct s_141d71400_2 *a3, struct s_141d71400_3 *a4, uint64_t a5)
{
    struct s_141d71400_32 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_141d71400_32 *)a5;
    a1->f0x0_32 = 1;
    a1->f0x4_32 = a2->f0x0_32;
    a1->f0x8_32 = a4->f0x0_32;
    a1->f0xc_32 = a2->f0x4_32;
    v2 = a4->f0x4_32;
    a1->f0x10_32 = v2;
    v3 = v_fdiv32x4(v_fsub32x4(v_shuffle32x4((uint128_t)a3->f0x4_32, (uint128_t)v2, 0, 4, 2, 3), v_shuffle32x4((uint128_t)a2->f0x4_32, (uint128_t)v1->f0x4_32, 0, 4, 2, 3)), v_fsub32x4(v_shuffle32x4((uint128_t)a3->f0x0_32, (uint128_t)a4->f0x0_32, 0, 4, 2, 3), v_shuffle32x4((uint128_t)a2->f0x0_32, (uint128_t)v1->f0x0_32, 0, 4, 2, 3)));
    a1->f0x14_64 = v3;
    if (a1->f0x24_8 == 1) {
        a1->f0x14_64 = v_fmax_x86_32x4(0, v3);
    }
    return;
}

void sub_141d71490(struct s_141d71490_0 *a1, uint32_t a2, float a3, uint128_t a4)
{
    float v1, v2, v3, v4, v6, v8;
    uint128_t v5, v7;

    a1->f0x0_32 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a2 != 3) {
            if (a2 != 1) {
                v1 = 10000.0f / (as_f32((uint32_t)a4) - a3);
                v2 = as_f32(as_u32(a3) ^ 0x80000000);
                v3 = a3;
                v4 = as_f32((uint32_t)a4);
            } else {
                v5 = log2f(f32_max_x86(a3, 1e-7f));
                v4 = as_f32((uint32_t)as_u128(log2f(a4)));
                v1 = 1.0f / (v4 - as_f32((uint32_t)v5));
                v2 = as_f32((uint32_t)v5 ^ 0x80000000);
                v3 = as_f32((uint32_t)v5);
            }
            v6 = v1 * v2;
        } else {
            v7 = log2f(f32_max_x86(a3, 1e-7f));
            v4 = as_f32((uint32_t)as_u128(log2f(a4)));
            v3 = as_f32((uint32_t)v7);
            v1 = 1.0f;
            v6 = 0.0f;
        }
    } else {
        v8 = 1.0f / (as_f32((uint32_t)a4) - a3);
        v3 = a3;
        v4 = as_f32((uint32_t)a4);
        v1 = v8;
        v6 = v8 * as_f32(as_u32(a3) ^ 0x80000000);
    }
    a1->f0xc_f32 = v3;
    a1->f0x10_f32 = v4;
    a1->f0x4_32 = as_u32(v1);
    a1->f0x8_f32 = v6;
    return;
}

void sub_141d715a0(struct s_141d715a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_141d715a0_32 *v1;
    uint64_t v2;
    bool v3;
    uint32_t v4, v9;
    struct class_1461e0498 *v5, *v6;
    struct s_141647630_2 *v7;
    uint8_t v8;
    struct s_141d715a0_33 *v10;
    uint8_t local_88[28];
    uint64_t local_60;
    uint8_t local_56[14];
    uint128_t local_48;

    v1 = (struct s_141d715a0_32 *)a5;
    v2 = sub_145ebe290(a3);
    v3 = a2 != 0;
    v4 = v3 ? a4 : 1;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_56)), (uint8_t)v2, (uint16_t)a4, (uint16_t)v4, 1, 0, (int8_t)-(int32_t)v3, v4, (uint8_t)((uint64_t)v3 * 3));
    local_48 = 0;
    v5 = (struct class_1461e0498 *)a1->f0x0_64;
    local_60 = 0;
    v6 = (struct class_1461e0498 *)sub_141647940(0, &local_60, v5, ((struct s_140164db0_1 *)(local_56)), ((uint64_t)(&local_48)), 0, 136, 0);
    if (v6 != NULL) {
        v7 = (struct s_141647630_2 *)a1->f0x8_64;
        *(uint64_u *)local_88 = 2;
        *(uint64_u *)&local_88[8] = 15;
        *(uint32_u *)&local_88[16] = 4095;
        *(uint64_u *)&local_88[20] = 0;
        v8 = v6->f0x13_8;
        if ((v8 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v8 & 0x3f)) & 1) || v8 == 118) {
            *(uint8_t *)&local_88[24] = 1;
        }
        a1->f0x8_64 = sub_141647200(((struct s_14047c8a0_0 *)(v6)), ((struct s_140f7d260_1 *)(local_88)), v7);
    }
    v9 = a7;
    v10 = (struct s_141d715a0_33 *)a6;
    a1->f0x0_64 = (uint64_t)v6;
    if (v1 != NULL) {
        a1->f0x28_32 = v1->f0x10_32;
        *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)v1;
    }
    a1->f0x4c_64 = v10->f0x20_64;
    *(v256_u *)(((char *)((void *)a1)) + 44) = *(v256_u *)v10;
    a1->f0x54_32 = v9;
    a1->f0x58_32 = a3;
    a1->f0x5c_32 = a2;
    return;
}

void sub_141d71710(uint32_t a1)
{
    struct s_141d71710_32 *v1;
    uint64_t v2, v4;
    struct s_141d71710_33 *v3;
    uint64_t local_18;

    v1 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
    v2 = sub_1450cef40(((void *)(v1->f0x8_64)), v1->f0x10_32, 0x475d16b1, a1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 177), 177);
    v3 = (struct s_141d71710_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 592);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e407e0 = v3;
    sub_144fd9d80(v4);
    return;
}

uint64_t sub_141d71790(struct s_141d71790_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint32_t a19)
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
    struct s_141d71790_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17, v19, v38, v39, v46, v47, v51, v52, v55, v59, v60;
    uint8_t v3, v21;
    uint64_t v5, v8, v9, v11, v16, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v53, v54, v56, v57, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80;
    struct s_141d71790_34 *v15;
    struct s_141d71790_35 *v18;
    struct class_1466d09d0 *v35;
    struct class_14633d7c0 *v36;
    struct s_141d71790_38 *v37;
    struct s_14435fbb0_0 *v40;
    struct s_141d71790_36 *v41, *v42;
    struct class_1466d09d0 *v43;
    struct class_14633d7c0 *v44;
    struct s_141d71790_40 *v45;
    struct class_1466d09d0 *v48;
    struct class_14633d7c0 *v49;
    struct s_141d71790_39 *v50;
    struct s_141d71790_37 *v58;
    uint8_t local_218[12];
    uint128_t local_208;
    uint128_t local_1f8;
    uint32_t local_1e8;
    uint8_t local_198[128];
    uint8_t local_a8[32];
    uint8_t local_88[16];
    uint8_t local_78[32];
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
    v1 = (struct s_141d71790_32 *)a18;
    v2 = a8;
    *(uint32_u *)&local_88[4] = 0;
    v3 = a12;
    v4 = a11;
    v5 = a5;
    v6 = a2;
    v7 = v1->f0xc_32;
    v8 = (((uint64_t)v7 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v9 = (uint64_t)local_218 - v8;
    *(uint64_u *)&local_88[8] = v9;
    *(uint32_u *)local_88 = v7;
    v10 = v1->f0x8_32;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = 0;
        v12 = __clobbered_r10;
        v13 = __clobbered_r11;
    } else {
        *(ptr_u *)&local_a8[16] = a1;
        v11 = 0;
        v12 = __clobbered_r10;
        v13 = __clobbered_r11;
        v14 = v10;
        do {
            v15 = ((struct s_140052c00_37 *)(*(ptr_u *)(*(uint64_u *)(((char *)((void *)v1)) + v1->f0x10_32 * (uint32_t)v11 + 40) + 16)));
            v16 = v9 + (v11 << 3);
            *(uint64_u *)v16 = 0;
            if (v15 == NULL) goto continue_b6;
            v17 = atomic_add32((uint64_t)&v15->f0x30_32, 1);
            v18 = ((struct s_140034e90_1 *)(*(ptr_u *)v16));
            if (__builtin_expect(!!(v18 != NULL), 1)) {
                v19 = atomic_add32((uint64_t)&v18->f0x30_32, 0xffffffff);
                if (v19 == 1) {
                    *(uint32_u *)&local_78[24] = v6;
                    *(ptr_u *)&local_a8[24] = a3;
                    *(uint32_u *)&local_78[28] = v12;
                    sub_144e3f350(v18);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 64);
                    v6 = *(uint32_u *)&local_78[24];
                    v4 = v4;
                    a3 = *(ptr_u *)&local_a8[24];
                    v12 = *(uint32_u *)&local_78[28];
                    v13 = v13;
                    v5 = a5;
                }
            }
            *(ptr_u *)v16 = v15;
            v14 = v1->f0x8_32;
        continue_b6:
            v11 = v11 + 1;
        } while (v14 > (uint32_t)v11);
        a1 = ((struct s_141d71790_0 *)(*(ptr_u *)&local_a8[16]));
        v3 = a12;
        *(uint32_u *)&local_88[4] = v11;
    }
    *(uint64_u *)local_218 = v9;
    *(uint32_u *)&local_218[8] = v11;
    local_1f8 = *(uint128_t *)a3;
    v20 = v9 - 8;
    *(ptr_u *)v20 = local_218;
    v21 = a17;
    v22 = v9 - 56;
    *(uint8_t *)v22 = v3;
    v23 = v9 - 64;
    *(uint8_t *)v23 = v4;
    v24 = v9 - 88;
    *(uint32_u *)v24 = v2;
    v25 = v9 - 112;
    *(uint32_u *)v25 = v13;
    v26 = v9 - 16;
    *(uint8_t *)v26 = v21;
    v27 = v9 - 24;
    *(uint8_t *)v27 = a16;
    v28 = v9 - 32;
    *(uint32_u *)v28 = a15;
    v29 = v9 - 40;
    *(uint16_u *)v29 = a14;
    v30 = v9 - 48;
    *(uint8_t *)v30 = a13;
    v31 = v9 - 72;
    *(uint16_u *)v31 = a10;
    v32 = v9 - 80;
    *(uint64_u *)v32 = a9;
    v33 = v9 - 96;
    *(uint8_t *)v33 = a7;
    v34 = v9 - 104;
    *(uint8_t *)v34 = a6;
    sub_1417dbf80(((struct s_1408bbbd0_0 *)(&local_1e8)), &local_1f8, v12, v5, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80), __unset(stack_88), __unset(stack_90));
    *(uint64_u *)&local_78[8] = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint8_t *)local_78 = 1;
    if (*(uint8_t *)&g_14abcdc80 == 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            v35 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v35 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v35))->ctor();
                v36 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v36 != NULL) {
                    v36->f0x8_64 = 0x100000001;
                    v36->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v36->f0x10_64 = (uint64_t)v35;
                }
            } else {
                v36 = NULL;
            }
            v37 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v37 != NULL) {
                v38 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
                if (v38 == 1) {
                    VCALL(v37, 1)(v37);
                    v39 = atomic_add32((uint64_t)&v37->f0xc_32, 0xffffffff);
                    if (v39 == 1) {
                        VCALL(v37, 2)(v37);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v35;
            *(ptr_u *)&g_14abcdcb0 = v36;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v40 = ((struct s_14435fbb0_0 *)(*(ptr_u *)&g_14abcdca8));
    *(uint64_u *)local_a8 = 0xffffffff3f800000;
    *(ptr_u *)v26 = local_78;
    sub_1443609f0(v40, v6, ((uint64_t)(local_a8)), &local_1e8, __unset(stack_28));
    if (__builtin_expect(!!(*(uint16_u *)&local_78[16] > 24), 1)) {
        v41 = (struct s_141d71790_36 *)sub_140ef6950(7568);
        if (v41 != NULL) {
            *(uint128_t *)local_a8 = 0;
            local_208 = 0;
            *(ptr_u *)v20 = local_a8;
            *(uint64_u *)v32 = 0xffffffffffffffff;
            *(uint32_u *)v24 = 0xbf800000;
            *(uint8_t *)v26 = 0;
            *(uint8_t *)v27 = 0;
            *(uint32_u *)v28 = 0;
            *(uint16_u *)v29 = 0;
            *(uint8_t *)v30 = 0;
            *(uint8_t *)v22 = 0;
            *(uint8_t *)v23 = 0;
            *(uint16_u *)v31 = 0;
            *(uint8_t *)v33 = 0;
            *(uint8_t *)v34 = 0;
            *(uint32_u *)v25 = 0;
            sub_1417dbf80(v41, &local_208, 0, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80), __unset(stack_88), __unset(stack_90));
            v41->f0x140_64 = 1;
            *(uint64_u *)(((char *)((void *)v41)) + 336) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)v41)) + 344) = 0x8080808080808080;
            *(v256_u *)(((char *)((void *)v41)) + 1376) = v256(0, 0, 0, 0);
            ((struct class_146209118 *)((struct class_146209118 *)&v41->f0x580_64))->ctor_14();
            v41->f0x590_32 = 1;
            v41->f0x598_64 = 0;
            v41->f0x580_64 = (uint64_t)&g_14669d5a8;
            v41->f0x5a0_64 = 2;
            *(uint128_u *)(((char *)((void *)v41)) + 1480) = 0;
            v41->f0x5d8_32 = 0;
            v41->f0x5e0_64 = 2;
            v41->f0x600_64 = 2;
            v41->f0x650_64 = 0x39a7c5ac3ea3d70a;
            v41->f0x658_8 = 0;
            v41->f0x660_64 = 2;
            v41->f0x670_64 = (uint64_t)v41 + 1664;
            v41->f0x720_64 = 0;
            sub_140328550(((struct class_146699e40 *)(((char *)((void *)v41)) + 1832)));
            sub_140328550(((struct class_146699e40 *)(((char *)((void *)v41)) + 2312)));
            v41->f0xae8_64 = 0;
            v41->f0xaf0_64 = 4;
            v41->f0xba0_64 = 0;
            v41->f0xba8_32 = 0;
            v41->f0xb98_8 = 1;
            v41->f0xbb0_64 = 4;
            v41->f0xbf8_64 = 4;
            v41->f0xc40_64 = 4;
            v41->f0x1cd0_32 = 0;
            *(uint64_u *)(((char *)((void *)v41)) + 7392) = 0x3f800000;
            *(uint64_u *)(((char *)((void *)v41)) + 7400) = 0;
            *(uint64_u *)(((char *)((void *)v41)) + 7408) = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)v41)) + 7416) = 0;
            *(uint64_u *)(((char *)((void *)v41)) + 7424) = 0;
            *(uint64_u *)(((char *)((void *)v41)) + 7432) = 0x3f800000;
            *(uint128_t *)(((char *)((void *)v41)) + 7440) = 0;
            *(uint128_u *)(((char *)((void *)v41)) + 7452) = 0;
            v41->f0x1d2c_64 = 0x7f7fffff3f800000;
            v41->f0x1d34_64 = 0xffffffff7f7fffff;
            v41->f0x1d40_64 = 0;
            v41->f0x1d80_8 = 0;
        }
        v42 = (struct s_141d71790_36 *)a1->f0x238_64;
        if (v42 != NULL) {
            sub_1408bbbd0(v42);
            sub_1404a57c0(v42);
        }
        a1->f0x238_64 = (uint64_t)v41;
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                v43 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v43 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v43))->ctor();
                    v44 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v44 != NULL) {
                        v44->f0x8_64 = 0x100000001;
                        v44->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v44->f0x10_64 = (uint64_t)v43;
                    }
                } else {
                    v44 = NULL;
                }
                v45 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v45 != NULL) {
                    v46 = atomic_add32((uint64_t)&v45->f0x8_32, 0xffffffff);
                    if (v46 == 1) {
                        VCALL(v45, 1)(v45);
                        v47 = atomic_add32((uint64_t)&v45->f0xc_32, 0xffffffff);
                        if (v47 == 1) {
                            VCALL(v45, 2)(v45);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v43;
                *(ptr_u *)&g_14abcdcb0 = v44;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        sub_1414d23f0(((struct s_140bb2c30_34 *)(local_78)), ((struct s_1414d2980_1 *)(&local_1e8)), ((struct s_1408bbbd0_0 *)(a1->f0x238_64)));
    } else {
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 1)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v48 = (struct class_1466d09d0 *)sub_144f97130(80);
                if (__builtin_expect(!!(v48 != NULL), 0)) {
                    ((struct class_1466d09d0 *)(v48))->ctor();
                    v49 = (struct class_14633d7c0 *)sub_144f97130(24);
                    if (v49 != NULL) {
                        v49->f0x8_64 = 0x100000001;
                        v49->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v49->f0x10_64 = (uint64_t)v48;
                    }
                } else {
                    v49 = NULL;
                }
                v50 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                if (v50 != NULL) {
                    v51 = atomic_add32((uint64_t)&v50->f0x8_32, 0xffffffff);
                    if (v51 == 1) {
                        VCALL(v50, 1)(v50);
                        v52 = atomic_add32((uint64_t)&v50->f0xc_32, 0xffffffff);
                        if (v52 == 1) {
                            VCALL(v50, 2)(v50);
                        }
                    }
                }
                *(ptr_u *)&g_14abcdca8 = v48;
                *(ptr_u *)&g_14abcdcb0 = v49;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
        }
        v53 = *(uint64_u *)&g_14abcdca8;
        *(uint64_u *)v26 = 0;
        sub_144362290(((void *)(v53)), local_a8, ((struct s_1400682f0_33 *)(local_78)), ((struct s_1414d2980_1 *)(&local_1e8)), __unset(stack_28));
        a1->f0x240_32 = *(uint32_u *)local_a8;
    }
    if (*(uint16_u *)&local_78[18] != 0) {
        v54 = *(uint64_u *)&local_78[8];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    *(uint64_u *)&local_198[120] = 2;
    v55 = *(uint32_u *)&local_198[100];
    if (v55 != 0) {
        v56 = (uint64_t)v55 << 3;
        v57 = 0;
        for (;;) {
            v58 = ((struct s_140034e90_1 *)(*(ptr_u *)(local_198 + v57 + 104)));
            if (__builtin_expect(!!(v58 != NULL), 0)) {
                v59 = atomic_add32((uint64_t)&v58->f0x30_32, 0xffffffff);
                if (v59 == 1) {
                    sub_144e3f350(v58);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 64);
                }
            }
            v57 = v57 + 8;
            if (v56 == v57) break;
        }
    }
    *(uint64_u *)&local_198[96] = 2;
    v60 = local_1e8;
    if (v60 == 0) {
        ((void (*)(FD_ANYARGS))sub_141d6edc0)(local_88,   &v61);
        return v61;
    }
    v62 = ((uint64_t)v60 << 4) + ((uint64_t)v60 << 6);
    v63 = 0;
    do {
        v64 = (uint64_t)local_198 + v63;
        v65 = v64 - 64;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = v64 - 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = v64 - 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = v64 - 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = v64 - 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = v64 - 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = v64 - 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v72 = v64 - 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
            *(uint8_t *)v72 = 128;
        }
        v73 = v64 - 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
            *(uint8_t *)v73 = 128;
        }
        v74 = v64 - 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
            *(uint8_t *)v74 = 128;
        }
        v75 = v64 - 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
            *(uint8_t *)v75 = 128;
        }
        v76 = v64 - 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
            *(uint8_t *)v76 = 128;
        }
        v77 = v64 - 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
            *(uint8_t *)v77 = 128;
        }
        v78 = v64 - 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = v64 - 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = v64 - 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v63 = v63 + 80;
    } while (v62 != v63);
    ((void (*)(FD_ANYARGS))sub_141d6edc0)(local_88,   &v61);
    return v61;
}
