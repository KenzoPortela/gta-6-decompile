#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/system/system_140281040.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/animation/animation_140424110.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_140610540.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/control/control_140784830.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/animation/animation_1407b21f0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/animation/animation_140b7b470.h"
#include "americas/src/sub_story/game/animation/animation_140b9a4a0.h"
#include "americas/src/sub_story/game/animation/animation_140b9a6d0.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/animation/animation_141192410.h"
#include "americas/src/sub_story/game/animation/animation_14127f2f0.h"
#include "americas/src/sub_story/game/animation/animation_14127f300.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/stats/stats_141487ae0.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/network/network_141ca4760.h"
#include "americas/src/sub_story/game/animation/animation_1420b3f90.h"
#include "americas/src/sub_story/game/animation/animation_1420b4350.h"
#include "americas/src/sub_story/game/physics/physics_14267e400.h"
#include "americas/src/sub_story/game/animation/animation_142971900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8e40.h"
#include "americas/src/sub_story/game/animation/animation_1435349b0.h"
#include "americas/src/sub_story/game/camera/camera_14362b1c0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/animation/animation_144b5a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/task/ai_145238e90.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/animation/animation_14534b430.h"
#include "americas/src/sub_story/game/physics/physics_1453c2790.h"
#include "americas/src/sub_story/game/physics/physics_145446060.h"
#include "americas/src/sub_story/game/animation/animation_145449770.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14547fd20.h"
#include "americas/src/sub_story/game/animation/animation_1454c6af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"
#include "americas/src/sub_story/game/peds/peds_1455b0d40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_14571bc30.h"
#include "americas/src/sub_story/game/animation/animation_14571bc60.h"
#include "americas/src/sub_story/game/animation/animation_14571c030.h"
#include "americas/src/sub_story/game/animation/animation_14571c170.h"
#include "americas/src/sub_story/game/animation/animation_14571c250.h"
#include "americas/src/sub_story/game/animation/animation_14571c2b0.h"
#include "americas/src/sub_story/game/animation/animation_14571c5f0.h"
#include "americas/src/sub_story/game/animation/animation_145d66b40.h"

void sub_140e6db00(struct s_140e6db00_0 *a1, uint128_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if ((a1->f0x12e8_8 & 1) == 0) {
        return;
    }
    v1 = sub_1454c6af0(a1);
    v2 = ((char *)((void *)a1)) + 4304;
    v3 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x124c_8);
    if ((uint8_t)v1 != 0) {
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            sub_14571bc90(((struct s_140e6db90_0 *)(v2)));
        }
        sub_140e6db90(((struct s_140e6db90_0 *)(v2)), a2, ((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32))); return;
    }
    if ((uint8_t)v3 != 0) {
        sub_14571bc30(((struct s_140e6db90_0 *)(v2))); return;
    }
    return;
}

void sub_140e6db90(struct s_140e6db90_0 *a1, uint128_t a2, struct s_140e6db90_2 *a3)
{
    struct s_145478e80_0 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    int32_t v4;
    struct s_145478e80_0 *v6;
    v256_t v7;
    uint128_t v8, v9;
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint8_t local_e0[164];

    v1 = (struct s_145478e80_0 *)sub_144f3a220(a3->f0xe60_32);
    if (v1 == NULL) {
        sub_140e6dd00(((struct s_14016e410_2 *)(sub_140e6dcd0(a1->f0x178_32))), 1); return;
    }
    if ((int32_t)sub_1454c6bf0(a3) <= 1) {
        sub_140e6dd00(((struct s_14016e410_2 *)(sub_140e6dcd0(a1->f0x178_32))), 1); return;
    }
    v2 = ((uint64_t)(sub_145478e80(v1, 0, 0)));
    v3 = 0;
    v4 = 0;
    do {
        v5 = sub_140610540(((void *)(*(uint64_u *)(a3->f0x8_64 + 4688))));
        v6 = (struct s_145478e80_0 *)sub_1406104c0(a3, v3, (uint8_t)v5);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            *(uint64_u *)(local_148 + ((int64_t)v4 << 3) + 104) = ((uint64_u)(sub_145478e80(v6, 0, 0)));
            v4 = v4 + 1;
        }
        v3 = v3 + 1;
    } while (v3 != 20);
    *(uint32_u *)&local_e0[160] = v4;
    v7 = *(v256_u *)(v2 + 64);
    *(v256_u *)&local_128[16] = *(v256_u *)(v2 + 80);
    *(v256_u *)local_128 = v7;
    v8 = *(uint128_t *)(v2 + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    sub_140e6ddc0(a1, a2, ((struct s_140e72f50_2 *)(local_e0)), ((struct s_140050480_35 *)(local_128)));
    return;
}

void *sub_140e6dcd0(uint32_t a1)
{
    void *v1;

    if ((int32_t)sub_140e6dd70(a1) < 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140e6dd30((uint16_t)a1);
    }
    return v1;
}

void sub_140e6dd00(struct s_140e6dd00_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_144ee7210();
        a1->f0x70_8 = a2 == 0;
    }
    return;
}

void *sub_140e6dd30(uint16_t a1)
{
    uint64_t v1;
    struct s_140e6dd30_32 *v2;

    v1 = sub_144e50630(a1);
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14800a298));
    return (void *)((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(uint32_t)v1 << 2)) & v2->f0x30_32) != 0 ? 0 : (uint32_t)v1 * v2->f0x8_32 + v2->f0x0_64);
}

int32_t sub_140e6dd70(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140e6dd70_32 *v3;

    if (__builtin_expect(!!(a1 == -1), 0)) {
        v1 = 0xffffffff;
    } else {
        v2 = sub_140e6ddb0(a1);
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14800a298));
        v1 = -(int32_t)((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)(uint32_t)v2 << 2)) & v3->f0x30_32) != 0) | (-(int32_t)(v3->f0x0_64 == 0) | (uint32_t)v2);
    }
    return v1;
}

int32_t sub_140e6ddb0(uint32_t a1)
{
    return a1 & 0x7fff;
}

void sub_140e6ddc0(struct s_140e6ddc0_0 *a1, uint128_t a2, struct s_140e72f50_2 *a3, struct s_140e6ddc0_3 *a4)
{
    struct s_140e6dd00_0 *v1;
    uint128_t v2;
    uint32_t local_58c;
    uint32_t local_588;
    uint8_t local_584[12];
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[1284];

    v1 = (struct s_140e6dd00_0 *)sub_140e6dcd0(a1->f0x178_32);
    sub_140e72f50(((struct s_140e72f50_0 *)(a1)), a2, a3);
    *(uint32_u *)&local_548[1280] = 0;
    local_558 = *(uint128_t *)(((char *)((void *)a1)) + 336);
    if (__builtin_expect(!!((uint8_t)sub_140e6df40(((struct s_140231120_60 *)(a1)), a4, ((uint64_t)(local_548)), &local_558, ((uint64_t)(&local_588)), ((uint64_t)(&local_58c))) == 0), 0)) {
        a1->f0x170_32 = 0;
        sub_140e6dd00(v1, 1); return;
    }
    a1->f0x170_32 = local_58c;
    a1->f0x174_32 = (uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)a4)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000), a4->f0x14_32));
    sub_140e6e080(((struct s_140e6e080_0 *)(v1)), local_548, *(uint32_u *)&local_548[1280], local_588);
    sub_140e6dd00(v1, 0);
    *(uint64_u *)local_584 = 0xffffffffffff;
    *(uint32_u *)&local_584[8] = 0;
    local_568 = *(uint128_t *)(((char *)((void *)a1)) + 352);
    v2 = a1->f0x174_32;
    local_578 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    sub_140e6dfd0(((struct s_140e6dfd0_0 *)(v1)), &local_578, v2, &local_568, ((uint64_t)(local_584)));
    return;
}

int32_t sub_140e6df40(struct s_140e6df40_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v6, v7;
    int32_t v3, v4;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint8_t local_c8[164];

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x140_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (int64_t)v3 << 4;
        v6 = 0;
        v4 = 0;
        do {
            v7 = *(uint64_u *)(((char *)((void *)a1)) + v6);
            if (v7 != 0) {
                *(uint64_u *)(local_108 + ((int64_t)v4 << 3) + 64) = v7;
                v4 = v4 + 1;
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    *(uint32_u *)&local_c8[160] = v4;
    local_d8 = *(uint128_t *)a4;
    return sub_140e726c0(((struct s_1401aded0_32 *)(local_c8)), ((uint64_t)(a2)), a3, &local_d8, v2, v1);
}

void sub_140e6dfd0(struct s_140e6dfd0_0 *a1, void *a2, float a3, void *a4, uint64_t a5)
{
    struct s_140e6dfd0_32 *v1;
    struct s_1452dfd90_0 *v2;

    v1 = (struct s_140e6dfd0_32 *)a5;
    if (a1 == NULL) {
        return;
    }
    sub_144ee7210();
    *(uint128_t *)a1 = *(uint128_t *)a2;
    a1->f0x58_64 = v1->f0x0_64;
    a1->f0x60_32 = v1->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)a4;
    a1->f0x50_32 = as_u32(a3);
    if (__builtin_expect(!!(a1->f0x68_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x68_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 104);
        }
        a1->f0x68_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void sub_140e6e080(struct s_140e6e080_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint32_t v1;
    uint64_t v2, v5;
    uint128_t v3, v4, v6, v9, v10, v11, v12, v13;
    uint8_t v7, v8;

    if (a1 == NULL) {
        return;
    }
    if (a3 < 3) {
        return;
    }
    v1 = a3 < 16 ? a3 : 16;
    sub_144ee7210();
    a1->f0x48_16 = 0;
    if (__builtin_expect(!!(v1 > a1->f0x4a_16), 0)) {
        sub_141c3c0c0(((struct s_140abace0_1 *)(((char *)((void *)a1)) + 64)), v1, 0);
    }
    a1->f0x48_16 = v1;
    v2 = 0;
    v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v5 = 1;
    for (;;) {
        v6 = *(uint128_t *)(((char *)(a2)) + v2);
        *(uint128_t *)(a1->f0x40_64 + v2) = v6;
        v3 = v_fmin_x86_32x4(v3, v6);
        v4 = v_fmax_x86_32x4(v4, v6);
        v7 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3;
        v8 = v7 == 3;
        if ((v8 & (v5 < v1)) != 0) {
            v2 = v2 + 16;
            v5 = v5 + 1;
        } else {
            break;
        }
    }
    a1->f0x72_8 = v8;
    if (__builtin_expect(!!(v7 != 3), 0)) {
        a1->f0x48_16 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    } else {
        v9 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = (uint128_t)as_u32(a4 * 0.5f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v_shuffle32x4(v11, v9, 4, 5, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(uint128_t *)(((char *)((void *)a1)) + 32) = v12;
        v13 = v_shuffle32x4(v11, v_fadd32x4(v9, v3), 4, 5, 2, 3);
        a1->f0x2c_f32 = as_f32((uint32_t)v12) * as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 7, 7));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v13 = 0;
        }
        *(uint128_t *)(((char *)((void *)a1)) + 48) = v13;
    }
    return;
}

void *sub_140e6e1f0(void)
{
    struct s_140e6e1f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14800a298));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_140e6e280(struct s_140e6e280_0 *a1)
{
    int16_t v1, v13;
    int32_t v2;
    struct s_140e6e280_32 *v3;
    uint32_t v4, v5, v9, v10, v11;
    struct s_140e6e280_33 *v6;
    struct s_140e6e280_34 *v7;
    uint8_t v8;
    uint64_t v12, v14;

    v1 = a1->f0x12e8_16;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)));
    a1->f0x12e4_32 = v2;
    v3 = (struct s_140e6e280_32 *)sub_144f3a220(a1->f0xe80_32);
    v4 = (uint32_t)v1 & 0x9fff;
    a1->f0x12e8_16 = v4;
    if (v3 == NULL) {
        return;
    }
    v5 = v3->f0x9c_32;
    v6 = (struct s_140e6e280_33 *)sub_144fa1860(v5);
    v7 = (struct s_140e6e280_34 *)a1->f0x1250_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
        v9 = a1->f0x1260_32;
    } else {
        v10 = v7->f0x480_32;
        v11 = a1->f0x1260_32;
        v8 = v10 == 13;
        if (__builtin_expect(!!(v10 == 13 && v11 != 7), 1)) {
            v12 = sub_144e52860(v5);
            v13 = 8192;
            a1->f0x12e8_16 = v4 | v13 | ((uint32_t)((v13 != 0) & (uint8_t)v12) << 14);
            return;
        }
        v9 = v11;
    }
    v13 = 8192;
    v12 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    if (v8 == 0 && v2 <= 1 && v9 != 7) {
        if (v6 == NULL) {
            v13 = 0;
        } else {
            v14 = sub_140e6e370(v6->f0x8_64);
            v13 = (uint32_t)(uint8_t)v14 << 13;
            v12 = (v14 & 0xffffffffffffff00) | 1;
        }
    }
    a1->f0x12e8_16 = v4 | v13 | ((uint32_t)((v13 != 0) & (uint8_t)v12) << 14);
    return;
}

int32_t sub_140e6e370(uint64_t a1)
{
    struct s_140e6e370_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    if (((v1 == v2) | ((v2 == NULL) | (v1 == NULL))) == 0) {
        v3 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
        if (v3 != 0) {
            return sub_140e6e3d0(((struct s_14007a9f0_0 *)(v3 + 1488)), ((struct s_1400016d0_33 *)(v2)));
        }
    }
    return 0;
}

int32_t sub_140e6e3d0(struct s_140e6e3d0_0 *a1, struct s_140e6e3d0_1 *a2)
{
    uint32_t v1, v7, v9, v11;
    struct s_144f02e30_0 *v2;
    uint8_t v3;
    struct s_140e6e3d0_32 *v4;
    int32_t v5;
    void *v6;
    struct s_140e6e3d0_34 *v8;
    struct s_144fe0ba0_0 *v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    v3 = 1;
    if (v2 != NULL) {
        v4 = (struct s_140e6e3d0_32 *)sub_144f02e30(v2, 1);
        if (v4 != NULL) {
            v3 = ((uint64_t)(sub_144f3a220(v4->f0xe80_32))) != (uint64_t)a2;
        }
    }
    v5 = a1->f0x450_32;
    if (__builtin_expect(!!(v5 <= 0), 1)) {
        return 0;
    }
    v6 = ((char *)((void *)a1)) + 80;
    v7 = 0;
    for (;;) {
        v8 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(sub_1432e8e40(v6, v7))) + 104)));
        if ((void *)v8 == a2) {
            v9 = 1;
            break;
        }
        if (((v8 == NULL) | v3) == 0 && v8->f0x30_8 == 3) {
            v10 = (struct s_144fe0ba0_0 *)sub_144f02de0(v8->f0x9c_32);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                if ((uint8_t)sub_144fe0ba0(v10, v1) != 0) {
                    v9 = 1;
                    break;
                }
            }
        }
        v11 = v7 + 1;
        if (__builtin_expect(!!((uint32_t)v5 == v11), 1)) {
            v9 = 0;
            break;
        }
        v7 = v11;
    }
    return v9;
}

void sub_140e6e4a0(struct s_140e6e4a0_0 *a1, uint128_t a2)
{
    uint32_t v1, v3;
    struct s_140e6e4a0_32 *v2, *v5, *v6;
    uint8_t v4;

    v1 = a1->f0x12e8_32;
    if ((~v1 & 0x2001) != 0) {
        return;
    }
    if (sub_144f3a220(a1->f0xe80_32) == 0) {
        return;
    }
    v2 = (struct s_140e6e4a0_32 *)a1->f0x1250_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t)v1 & 0x20) != 0 && v2->f0x480_32 != 0), 0)) {
        sub_14127f310(a1, 0);
        v3 = a1->f0x12e8_32 | 0x20;
        a1->f0x12e8_16 = v3;
        v2 = (struct s_140e6e4a0_32 *)a1->f0x1250_64;
        v4 = v3;
    } else {
        v4 = v1;
    }
    v2->f0x4a0_8 = (v2->f0x4a0_8 & 0x7f) | ((v4 << 5) & 0x80);
    v5 = (struct s_140e6e4a0_32 *)a1->f0x1250_64;
    VCALL(v5, 20)(v5, ((uint32_t)a1->f0x12e8_16 & 8) >> 3);
    v6 = (struct s_140e6e4a0_32 *)a1->f0x1250_64;
    VCALL(v6, 21)(v6, a1->f0x1278_32);
    sub_140e6e5a0(((struct class_1465abf80 *)(a1->f0x1250_64)), a2); return;
}

void sub_140e6e5a0(struct s_140e6e5a0_0 *a1, uint128_t a2)
{
    struct s_140e6e5a0_32 *v1, *v7, *v10, *v12, *v15, *v16;
    uint32_t v2;
    float v3, v13;
    uint64_t v4, v6, v14, v17;
    uint8_t v5, v8, v9, v11;

    v1 = (struct s_140e6e5a0_32 *)a1->f0x478_64;
    v2 = (uint32_t)sub_140e6e7f0(((struct class_1465ad8c0 *)(v1->f0x8_64)), v1->f0x24_8);
    v1->f0x18_32 = v2;
    VCALL(a1, 11)(a1, v2);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1)   != 0), 1)) {
        return;
    }
    v3 = a1->f0x49c_f32;
    if (__builtin_expect(!!(v3 > 0.0f), 0)) {
        a1->f0x49c_f32 = v3 - as_f32((uint32_t)a2);
    }
    v4 = a1->f0x478_64 + 36;
    v5 = *(uint8_t *)v4;
    *(uint8_t *)v4 = (v5 & 0xfe) | ((v5 >> 1) & 1);
    v6 = a1->f0x478_64 + 36;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfd;
    v7 = (struct s_140e6e5a0_32 *)a1->f0x478_64;
    v8 = v7->f0x24_8;
    if ((v8 & 1) != 0) {
        v9 = 1;
    } else {
        v9 = v7->f0x18_32 != v2;
    }
    v7->f0x24_8 = (v8 & 0xfe) | v9;
    sub_140e6ece0(((struct s_140e6e5a0_32 *)(a1->f0x478_64)));
    if (__builtin_expect(!!(0.0f >= a1->f0x49c_f32), 1)) {
        VCALL(a1, 45)(a1, a2);
        v10 = (struct s_140e6e5a0_32 *)a1->f0x478_64;
        v11 = (v10->f0x24_8 & 0xfb) | (v10->f0x1c_8 << 2);
        v10->f0x24_8 = v11;
        VCALL(a1, 44)(a1, v11);
    }
    v12 = (struct s_140e6e5a0_32 *)a1->f0x478_64;
    v13 = as_f32((uint32_t)a2) + v12->f0x14_f32;
    v12->f0x14_f32 = v13;
    if (__builtin_expect(!!(v13 >= 0.15f), 0)) {
        v14 = sub_140e6f320(v12, ((char *)((void *)a1)) + 16);
        v15 = (struct s_140e6e5a0_32 *)a1->f0x478_64;
        if ((uint8_t)v14 != 0) {
            v15->f0x10_f32 = v15->f0x10_f32 + v15->f0x14_f32;
        } else {
            v15->f0x10_32 = 0;
        }
        v15->f0x14_32 = 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 39))(a1)   == 0) {
        v16 = (struct s_140e6e5a0_32 *)a1->f0x478_64;
        if ((v16->f0x24_8 & 1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140e6ec50(v16) == 0), 1)) {
                if ((a1->f0x4a0_8 & 0x20) == 0) {
                    return;
                }
                if (!(v16->f0x10_f32 > *(float_u *)&g_1499fc978)) {
                    return;
                }
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 28))(a1)   == 0), 1)) {
                    sub_140e6f7a0(((struct s_140e6e5a0_32 *)(a1->f0x478_64)), a1, ((char *)((void *)a1)) + 16); return;
                }
                VCALL(a1, 30)(a1); return;
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 28))(a1)   != 0) {
        VCALL(a1, 30)(a1);
    } else {
        sub_140e6f7a0(((struct s_140e6e5a0_32 *)(a1->f0x478_64)), a1, ((char *)((void *)a1)) + 16);
    }
    v17 = a1->f0x478_64 + 36;
    *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfe;
    return;
}

int32_t sub_140e6e7f0(struct s_140e6e7f0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_145264d00(a1);
    if (__builtin_expect(!!((a2 & 8) != 0), 0)) {
        v1 = (uint32_t)v1 + 1 - (sub_144f3a220(a1->f0xf20_32) == 0);
    }
    return v1;
}

uint64_t class_1465ad3a0::vf11(int32_t a2, uint128_t a3)
{
    struct s_140e6e830_32 *v1, *v4;
    uint64_t v2, v7, v13, v15, v17, v29, v31, v33;
    struct s_140e6e830_33 *v3;
    struct s_140e6e830_34 *v5;
    uint32_t v6, v10, v21, v26, v27, v30;
    uint8_t v8, v19, v32;
    struct s_140e6e830_35 *v9;
    uint16_t v11, v14, v16;
    void *v12, *v22, *v23;
    int32_t v18;
    struct s_140e6e830_36 *v20;
    uint128_t v24, v28;
    struct s_1413bb9d0_2 *v25;
    uint8_t local_ab;
    uint8_t local_aa;
    uint8_t local_a9[17];
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[32];
    uint128_t local_68;

    v1 = (struct s_140e6e830_32 *)this->f0x3d0_64;
    v2 = (uint32_t)a2;
    v3 = (struct s_140e6e830_33 *)sub_144f3a220(v1->f0xe80_32);
    v4 = (struct s_140e6e830_32 *)sub_14534b430(v3);
    if ((uint8_t)(uint64_t)v4 != 0) {
        return (uint64_t)v4;
    }
    v5 = (struct s_140e6e830_34 *)sub_145264c40(((struct class_1465ad8c0 *)(((char *)((void *)v1)) + 32)), 0);
    if (v5 == NULL) {
        v1->f0x12e8_8 = v1->f0x12e8_8 & 0x7f;
        v4 = (struct s_140e6e830_32 *)this->f0x3d0_64;
        v4->f0x12e8_16 = v4->f0x12e8_16 & 0xfeff;
    } else {
        v6 = v3->f0x9c_32;
        v7 = sub_1450b03d0(v6);
        v8 = (uint8_t)sub_1450b03d0(v5->f0x9c_32) & (uint8_t)v7;
        v9 = (struct s_140e6e830_35 *)sub_144dd79f0(v6);
        local_ab = v8;
        sub_14413c650(this, v3, v5, ((struct s_14413c650_3 *)(v9)), a2, v8);
        sub_1405510d0(this, v3, v5);
        sub_1407b2540(this, local_88);
        v10 = *(uint32_u *)local_88;
        if (v10 != 0) {
            v11 = *(uint16_u *)&g_1499fd258;
            if (__builtin_expect(!!(v11 != 0), 1)) {
                v12 = *(ptr_u *)&g_1499fd250;
                v13 = v11;
                do {
                    if (*(uint32_u *)v12 == v10) goto L_b17;
                    v12 = ((char *)(v12)) + 64;
                    v13 = v13 - 1;
                } while (v13 != 0);
            }
            v14 = *(uint16_u *)&g_1499fd268;
            if (__builtin_expect(!!(v14 != 0), 1)) {
                v12 = *(ptr_u *)&g_1499fd260;
                v15 = v14;
                do {
                    if (*(uint32_u *)v12 == v10) goto L_b17;
                    v12 = ((char *)(v12)) + 64;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            v16 = *(uint16_u *)&g_1499fd278;
            if (v16 == 0) goto L_b21;
            v12 = *(ptr_u *)&g_1499fd270;
            v17 = v16;
            while (*(uint32_u *)v12 != v10) {
                if (v17 == 1) goto L_b21;
                v12 = ((char *)(v12)) + 64;
                v17 = v17 - 1;
            }
        L_b17:
            if (*(int32_u *)(((char *)(v12)) + 32) > a2 + 1) {
                sub_1407b2540(this, &local_8c);
                sub_140b7b470(local_88, local_8c);
                this->f0x4b4_32 = *(uint32_u *)local_88;
            }
            v18 = *(uint32_u *)(((char *)(v12)) + 36);
            if (__builtin_expect(!!(((v18 > a2) | (v18 == -1)) == 0), 1)) {
                sub_1407b2540(this, &local_90);
                sub_140b7b470(local_88, local_90);
                this->f0x4b4_32 = *(uint32_u *)local_88;
            }
        }
    L_b21:
        if (local_ab != 0) {
            sub_14127f2f0(this, 0x40b3ccef);
            sub_14127f300(this, 0xdd245b9c);
        }
        if (this->f0x969_8 == 0) {
            sub_140b9a4a0(this);
            this->f0x969_8 = 1;
        }
        sub_141192410(this, local_88);
        this->f0x4b8_32 = *(uint32_u *)local_88;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v19 = v7;
        } else {
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            local_aa = v7;
            v21 = ((uint64_t)v3 - v20->f0x0_64) / v20->f0x8_32;
            v22 = (void *)v20->f0x28_64;
            v23 = ((char *)((void *)this)) + 2384;
            v24 = *(uint128_t *)v23;
            v25 = (struct s_1413bb9d0_2 *)v9->f0x11e8_64;
            *(ptr_u *)&local_a9[9] = v25;
            v26 = v21 & 0x1ffff;
            v27 = *(uint32_u *)(((char *)(v22)) + ((uint64_t)v26 << 2)) & 0xfffe0000;
            local_68 = v24;
            sub_1413bb9d0(local_88, v3, v25, &local_68);
            v28 = *(uint128_t *)local_88;
            *(uint128_t *)v23 = v28;
            *(uint64_u *)&local_a9[1] = v2;
            *(uint8_t *)local_a9 = 0;
            sub_1420b3f90(this, v3, v5, v9, a2, ((uint64_t)(local_a9)));
            if (__builtin_expect(!!(this->f0x96a_8 != 1), 0)) {
            } else {
                sub_140785000(this, *(uint64_u *)&local_a9[1], v5, *(uint8_t *)local_a9);
                this->f0x96a_8 = 0;
                v29 = *(uint64_u *)&local_a9[9];
                this->f0x974_32 = *(uint32_u *)&g_14abbef40;
                this->f0x901_8 = 1;
                if (v29 == 0) {
                } else {
                    v30 = v27 | v26;
                    *(ptr_u *)local_88 = &local_94;
                    local_94 = v30;
                    *(ptr_u *)&local_88[8] = (void *)sub_14413ca50;
                    *(ptr_u *)&local_88[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                }
            }
            v19 = local_aa;
            v2 = *(uint64_u *)&local_a9[1];
        }
        v31 = sub_144ead9e0(*(uint32_u *)(v5->f0x20_64 + 612));
        v32 = (uint8_t)v31 ^ 1;
        sub_14547fd20(this, v3, ((uint64_t)(uint32_t)v31 & 0xffffffffffffff00) | v32, local_ab);
        this->f0x9aa_8 = v32;
        sub_14011bb20(this, v5);
        sub_1407b21f0(this, v3, v5, v19);
        sub_140784830(this, (uint32_t)v2);
        v33 = sub_140424110(this);
        sub_145449770(this, v3, (uint8_t)v33, v32);
        sub_14413cae0(this, v3, v5);
        sub_1420b4350(((void *)(this->f0x3d0_64)), v3, (uint32_t)v2);
        v4 = (struct s_140e6e830_32 *)this->vt->vf45__purecall(this, a3);
        this->f0x96c_8 = 0;
    }
    return (uint64_t)v4;
}

int32_t sub_140e6ec50(struct s_140e6ec50_0 *a1)
{
    uint64_t rdi;
    struct s_1406104c0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4, v6;
    uint32_t v5, v8;
    int32_t v7;
    uint8_t local_98[108];

    *(v256_u *)&local_98[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    v1 = (struct s_1406104c0_0 *)a1->f0x8_64;
    v2 = (a1->f0x24_8 & 8) >> 3;
    v3 = 0;
    v4 = (rdi & 0xffffffffffffff00) | 1;
    for (;;) {
        if (sub_1406104c0(v1, (uint32_t)v3, v2) == 0) goto continue_140e6ec98;
        v5 = (uint32_t)sub_1453c3690(v1, (uint32_t)v3);
        if (v5 > 18) break;
        v6 = (uint64_t)local_98 + ((uint64_t)v5 << 2) + 32;
        v7 = *(uint32_u *)v6;
        if (v7 > 0) break;
        *(uint32_u *)v6 = v7 + 1;
    continue_140e6ec98:
        v8 = v3 + 1;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 < 18);
        if (v8 == 19) break;
        v3 = v8;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_140e6ece0(struct s_140e6ece0_0 *a1)
{
    struct s_140e6ece0_32 *v1;
    void *v2;
    struct s_140e6ece0_0 *v3;
    bool v4;
    uint64_t v5, v9, v13, v16, v19, v20;
    uint8_t v6, v7, v10, v11, v14, v15, v18;
    uint32_t v8, v12, v17, v21;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_140e6ece0_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)(v1->f0x8_64 + 4688);
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 26))(v2)   != 0 ? a1 : NULL;
    v4 = v3 != NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = sub_144142740(v3->f0xcfc_32);
        v6 = a1->f0x24_8 & 8;
        if ((uint8_t)v5 != 0) {
            v7 = v6 >> 3;
            v8 = 0;
            do {
                v9 = sub_1406104c0(v1, v8, v7);
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    sub_140e6ef40(v1, v8);
                    ((uint64_t (*)(FD_ANYARGS))sub_140b9a6d0)(v1, v8, v8,   &v9);
                }
                v8 = v8 + 1;
            } while (v8 != 19);
            return v9;
        }
        v10 = v6;
    } else {
        v10 = a1->f0x24_8 & 8;
    }
    v11 = v10 >> 3;
    v12 = 0;
    do {
        v9 = sub_1406104c0(v1, v12, v11);
        if (v9 == 0) goto continue_b4;
        v13 = sub_1453c3690(v1, v12);
        local_48 = v13;
        sub_140e6ef40(v1, v12);
        if (__builtin_expect(!!(v4), 0)) {
            v14 = v3->f0xd01_8;
            v15 = ((v14 & 2) >> 1) | v14;
        } else {
            v15 = 0;
        }
        v16 = sub_140e6eef0(v1, v12);
        if (__builtin_expect(!!((int32_t)v16 > 0), 0)) {
            v17 = 0;
            v18 = 0;
            for (;;) {
                local_44 = v16;
                v19 = sub_144149710(v1, v12, v17);
                v20 = VCALL(a1, 1)(a1, (uint32_t)v19);
                local_4c = v20;
                if (__builtin_expect(!!((uint8_t)sub_144149790(a1, (uint32_t)v20, v12) != 0), 0)) {
                    sub_144145430(v1, v12, (uint32_t)v20);
                    v18 = v18 | ((uint32_t)v13 == (uint32_t)v20);
                }
                v21 = v17 + 1;
                if ((uint32_t)v16 == v21) break;
                v17 = v21;
                v16 = (uint32_t)v16;
            }
        } else {
            v18 = 0;
        }
        v9 = sub_140e6ee90(v1, v12);
        if ((uint32_t)v9 != 1 && ((v15 | v18) & 1) != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_140b9a6d0)(v1, v12, (uint32_t)v13,   &v9);
        }
    continue_b4:
        v12 = v12 + 1;
    } while (v12 != 19);
    return v9;
}

int32_t sub_140e6ee90(struct s_140e6ee90_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 18), 0)) {
        if (sub_144f3a220(a1->f0xf20_32) != 0) {
            return *(uint32_u *)(((char *)((void *)a1)) + 4036);
        }
        v1 = ((char *)((void *)a1)) + 3472;
    } else {
        v1 = ((char *)((void *)a1)) + (int64_t)a2 * 192 + 16;
    }
    return *(uint32_u *)(((char *)(v1)) + 180);
}

int32_t sub_140e6eef0(struct s_140e6eef0_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 == 18), 0)) {
        if (sub_144f3a220(a1->f0xf20_32) != 0) {
            return *(uint32_u *)(((char *)((void *)a1)) + 3956);
        }
        v1 = ((char *)((void *)a1)) + 3472;
    } else {
        v1 = ((char *)((void *)a1)) + (int64_t)a2 * 192 + 16;
    }
    return *(uint32_u *)(((char *)(v1)) + 100);
}

void sub_140e6ef40(struct s_140e6ef40_0 *a1, int32_t a2)
{
    void *v1, *v2;

    if (__builtin_expect(!!(a2 == 18), 0)) {
        if (sub_144f3a220(a1->f0xf20_32) != 0) {
            v1 = ((char *)((void *)a1)) + 4036;
            *(uint32_u *)v1 = 0;
            return;
        }
        v2 = ((char *)((void *)a1)) + 3472;
    } else {
        v2 = ((char *)((void *)a1)) + (int64_t)a2 * 192 + 16;
    }
    v1 = ((char *)(v2)) + 180;
    *(uint32_u *)v1 = 0;
    return;
}

struct s_14000b5b0_33 *class_1465acb80::vf45()
{
    void *v1, *v41;
    struct s_140e6efa0_32 *v2;
    struct s_140e6efa0_33 *v3;
    struct s_140e6efa0_35 *v4;
    uint128_t v5, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v36, v37, v38, v39, v40;
    uint64_t v6, v31;
    struct s_140e6efa0_34 *v8;
    float v29;
    struct s_140e6efa0_16 *v30;
    int32_t v32;
    uint32_t v33, v34, v35;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint128_t local_78;

    v1 = (void *)this->f0x3d0_64;
    v2 = (struct s_140e6efa0_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v1)) + 3712));
    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_78, &local_a8);
    v3 = (struct s_140e6efa0_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144eada70(v3->f0x14_32, v3->f0x40_8, 4) == 0), 0)) {
            v4 = (struct s_140e6efa0_35 *)sub_145033e90(v3);
            v5 = *(uint128_t *)v4;
            v6 = (uint64_t)local_88;
            v7 = v4->f0x10_32;
        } else {
            v8 = (struct s_140e6efa0_34 *)sub_144ecfea0(v3);
            v5 = *(uint128_t *)v8;
            v6 = (uint64_t)local_98;
            v7 = v8->f0x10_32;
        }
        *(uint128_t *)v6 = v5;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v6, v7, 1,   &v9);
    } else {
        v10 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v9 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + 3.1415927f), v10, insert128(v10, as_u32(as_f32((uint32_t)v10) + 6.2831855f), 0, 32)), insert128(v10, as_u32(as_f32((uint32_t)v10) + -6.2831855f), 0, 32));
    }
    if ((this->f0x4a0_8 & 1) == 0) {
        v11 = 0x3f80000000000000;
        v12 = 0x3f800000;
    } else {
        v13 = (uint32_t)v9;
        v14 = (uint128_t)as_u32(as_f32((uint32_t)v9) * 0.63661975f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
        v18 = v_sitof32x4(v17);
        v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v13, v13, 0, 0, 0, 0)));
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
        v22 = v17 & u128(0x100000001, 0x100000001);
        v23 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v24 = v_select32x4(v_eq32x4(v22, 0), v21, v23);
        v25 = v_select32x4(v_sub32x4(0, v22), v21, v23);
        v26 = v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
        v27 = v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        v11 = v_shuffle32x4(v_shuffle32x4(0, v26 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v27, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v_shuffle32x4(0, v27, 4, 1, 2, 3), v26, 0, 4, 1, 5);
    }
    v28 = local_a8;
    *(uint128_t *)(((char *)((void *)this)) + 928) = v28;
    this->f0x3c0_32 = v9;
    this->f0x3c8_32 = 0x3f800000;
    v29 = this->f0x488_f32;
    v30 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v31 = 0;
    v32 = 1;
    v33 = 0;
    do {
        v34 = *(uint32_u *)(((char *)(v1)) + (v31 << 2) + 64);
        if (v34 == 0x1ffff) goto continue_b9;
        v35 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)(v34 & 0x1ffff) << 2));
        if ((~v35 & v30->f0x30_32) != 0 || (v35 & 0x7fe0000) != (v34 & 0xfffe0000) || v30->f0x0_64 == 0) goto continue_b9;
        v36 = (uint128_t)as_u32(v29 * (float)v32);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = v_fmuladd32x4(v_fneg32x4(v37), v11, v28);
        v39 = v_fmul32x4(v37, v12);
        if (v33 != 0) {
            v40 = v_fadd32x4(v38, v39);
        } else {
            v40 = v_fsub32x4(v38, v39);
        }
        v41 = ((char *)((void *)this)) + v31;
        *(uint128_t *)(((char *)(v41)) + 16) = v40;
        *(uint32_u *)(((char *)(v41)) + 56) = 0x3f800000;
        *(uint32_u *)(((char *)(v41)) + 48) = v9;
        v32 = v32 + (uint32_t)(v33 == 1);
        v33 = v33 != 1;
    continue_b9:
        v31 = v31 + 48;
    } while (v31 != 912);
    return v30;
}

int32_t sub_140e6f320(struct s_140e6f320_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_1406104c0_0 *v1;
    uint32_t v2, v3, v25, v26, v40;
    struct s_140e6f320_32 *v4, *v7, *v8;
    int32_t v5;
    struct s_140e6f320_33 *v6;
    uint64_t v9, v16, v22, v23, v24, v27;
    uint128_t v10, v11, v13, v14, v15, v17, v18, v19, v20, v21, v28, v29, v30, v32, v34, v35, v36, v37,
        v38, v39;
    void *v12, *v33;
    bool v31;
    uint8_t local_5e8[112];
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[16];
    uint128_t local_488;
    uint128_t local_478;
    uint8_t local_418[848];

    v1 = (struct s_1406104c0_0 *)a1->f0x8_64;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_140e6f320_32 *)sub_1406104c0(v1, v2, (a1->f0x24_8 & 8) >> 3);
        if (v4 == NULL) goto continue_b2;
        v5 = (uint32_t)sub_1453c3690(v1, v2);
        if (v5 < 0) goto continue_b2;
        v6 = (struct s_140e6f320_33 *)sub_144dd7540(v4->f0x9c_32);
        if (v6 != NULL && (v6->f0x11_8 & 8) != 0) {
            v7 = (struct s_140e6f320_32 *)v6->f0x8e8_64;
        } else {
            v7 = NULL;
        }
        v8 = v7 != NULL ? v7 : v4;
        v9 = ((uint64_t)(sub_144d9f7c0(v8->f0x9c_32)));
        if (__builtin_expect(!!(v9 == 0), 0)) {
            rbp = (uint32_t)v5;
        } else {
            v10 = *(uint128_t *)(((char *)(a2)) + (uint64_t)(uint32_t)v5 * 48);
            local_508 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            sub_144dc3790(&local_508, &local_558);
            v11 = local_558;
            v12 = (void *)(v9 + 5264);
            v13 = v_fsub32x4(v10, v11);
            v14 = sub_144e2d5a0(((struct s_140341340_1 *)(v12)), v8, &local_558, 2, 0);
            v15 = v_fmul32x4(v13, v13);
            v16 = (uint64_t)local_5e8 + (int64_t)(int32_t)v3 * 48;
            *(ptr_u *)(v16 + 384) = v8;
            *(uint128_t *)(v16 + 400) = v11;
            v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = rsqrtps(v18);
            v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
            v21 = (uint128_t)as_u32(f32_min_x86(0.4f * as_f32((uint32_t)v14), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)) & as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18)))));
            *(uint128_t *)(v16 + 416) = v_fmul32x4(v_fmul32x4(v13, v20), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
            v3 = v3 + 1;
            rbp = (uint64_t)&local_558;
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 19);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v22 = v3;
        v23 = 0;
        v24 = (uint64_t)local_418;
        v25 = v3 - 1;
        v26 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        for (;;) {
            v27 = (uint64_t)local_5e8 + v23 * 48;
            v28 = *(uint128_t *)(v27 + 400);
            v29 = *(uint128_t *)(v27 + 416);
            sub_140e73e70(&local_558, &local_568, &local_578, ((struct class_1462e6510 *)(*(uint64_u *)(v27 + 384))));
            v30 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_578);
            v23 = v23 + 1;
            local_568 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_568);
            local_578 = v30;
            v31 = v23 < v22;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v31;
            if (v31) {
                v32 = local_558;
                *(uint64_u *)&local_5e8[104] = v24;
                *(uint32_u *)&local_5e8[100] = v25;
                do {
                    v33 = *(ptr_u *)&local_5e8[104];
                    v34 = *(uint128_t *)(((char *)(v33)) - 16);
                    v35 = *(uint128_t *)v33;
                    sub_140e73e70(local_498, &local_478, &local_488, ((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v33)) - 32))));
                    v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_478);
                    v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_488);
                    v38 = local_578;
                    v39 = local_568;
                    local_548 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    local_4a8 = v35;
                    local_4b8 = v34;
                    local_4e8 = v29;
                    local_4f8 = v28;
                    local_4c8 = v38;
                    local_4d8 = v39;
                    local_538 = v37;
                    local_528 = v36;
                    local_518 = v32;
                    if ((uint8_t)sub_144b5abd0(&local_548, &local_4f8, &local_4e8, &local_4d8, ((uint64_t)(&local_4c8)), ((uint64_t)(&local_518)), ((uint64_t)(&local_4b8)), ((uint64_t)(&local_4a8)), ((uint64_t)(&local_528)), ((uint64_t)(&local_538)), ((uint64_t)(local_498))) == 0) goto continue_b20;
                    if ((v_fcmp_uge32x4(local_548, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        rbp = v26;
                        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
                    }
                continue_b20:
                    *(uint64_u *)&local_5e8[104] = *(uint64_u *)&local_5e8[104] + 48;
                    v40 = *(uint32_u *)&local_5e8[100];
                    *(uint32_u *)&local_5e8[100] = v40 - 1;
                } while (v40 != 1);
            }
            v25 = v25 - 1;
            v24 = v24 + 48;
            if (v23 == v22) break;
            v26 = rbp;
        }
    } else {
        rbp = 0;
    }
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}

void sub_140e6f7a0(struct s_140e6f7a0_0 *a1, struct s_14571c030_2 *a2, void *a3)
{
    struct s_140b9a6d0_0 *v1;
    uint64_t v2;
    int32_t v3;
    uint8_t local_98[32];
    uint8_t local_78[88];

    if ((uint8_t)sub_14571c030(local_78, a1, a2, a3) == 0) {
        return;
    }
    v1 = (struct s_140b9a6d0_0 *)a1->f0x8_64;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(local_98 + (v2 << 2) + 32);
        if (v3 <= -1) goto continue_b3;
        if (__builtin_expect(!!((uint32_t)v3 != (uint32_t)sub_1453c3690(v1, (uint32_t)v2)), 0)) {
            sub_140b9a6d0(v1, (uint32_t)v2, (uint32_t)v3);
        }
    continue_b3:
        v2 = v2 + 1;
    } while (v2 != 19);
    return;
}

void sub_140e6f810(struct s_140e6f810_0 *a1, uint128_t a2)
{
    struct s_1450caf90_0 *v1;
    struct s_140e70220_1 *v2;
    struct s_140e6f810_32 *v3;
    void *v4;

    if (__builtin_expect(!!((~a1->f0x12e8_32 & 0x4001) != 0), 1)) {
        return;
    }
    v1 = (struct s_1450caf90_0 *)sub_144f3a220(a1->f0xe80_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140e70220_1 *)sub_145478e80(v1, 0, 0);
    }
    v3 = (struct s_140e6f810_32 *)a1->f0x1258_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x8_64;
        if (__builtin_expect(!!(v4 != NULL && v2 == v4), 1)) {
            sub_140e6f910(v3, a2); return;
        }
        sub_145d66b40(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
        a1->f0x1258_64 = 0;
    }
    if (v2 != NULL) {
        v3 = (struct s_140e6f810_32 *)sub_144f97130(0x3b60);
        if (v3 != NULL) {
            sub_140e72cd0(v3, v1, v2);
            a1->f0x1258_64 = (uint64_t)v3;
            sub_140e6f910(v3, a2); return;
        }
        a1->f0x1258_64 = 0;
    }
    return;
}

void sub_140e6f910(struct s_140e6f910_0 *a1, uint128_t a2)
{
    if (a1->f0x8_64 == 0 || a1->f0x0_64 == 0) {
        return;
    }
    sub_140e715a0(((struct s_140e715a0_0 *)(a1)), a2);
    sub_140e6f9e0(a1);
    sub_140e70970(a1);
    sub_140e70e10(a1);
    sub_140e6f980(a1, a2);
    sub_140e6fd20(a1); return;
}

void sub_140e6f980(void *a1, uint128_t a2)
{
    uint8_t local_38[16];

    sub_140e6f9d0(a1, local_38);
    sub_140e6fa40(((struct s_140e6fa40_0 *)(((char *)(a1)) + 3936)), ((struct s_1400016d0_33 *)(*(uint64_u *)a1)), local_38, a2);
    return;
}

void sub_140e6f9d0(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 0x3b30);
    return;
}

uint64_t sub_140e6f9e0(struct s_140e6f9e0_0 *a1)
{
    void *v1;
    struct s_140e71310_1 *v2;
    uint64_t v3;

    a1->f0x3afc_8 = 0;
    a1->f0x3af4_64 = 0xffffffff;
    *(uint128_t *)&a1->f0x3ae0_64 = 0;
    v1 = ((char *)((void *)a1)) + 0x3ac0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = (struct s_140e71310_1 *)a1->f0x0_64;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        v3 = sub_140e71310(((struct s_140e71310_0 *)(v1)), v2);
        a1->f0x3ae0_64 = v3;
    }
    return v3;
}

void sub_140e6fa40(struct s_140e6fa40_0 *a1, struct s_140e6fbd0_0 *a2, void *a3, uint128_t a4)
{
    struct s_140e6fa40_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint8_t local_7a;
    uint8_t local_79;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140e6fa40_32 *)sub_140e6fbd0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_79 = 0;
        local_48 = *(uint128_t *)a3;
        v2 = v1->f0x14_32;
        local_7a = 0;
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v3 = (uint8_t)sub_1435349b0(a1, &local_79, &local_7a, &local_78, v2, ((uint64_t)(&local_48)));
        if (v3 != 0) {
            if (local_7a != 1) {
                local_58 = *(uint128_t *)a3;
                sub_143534df0(a1, &local_58, v1);
            } else {
                sub_143534c50(a1);
            }
            sub_143534e40(a1);
        }
        local_68 = *(uint128_t *)a3;
        v4 = a1->f0x2b58_32;
        sub_143534e60(a1, a2, &local_68, a4);
        if ((~v3 & (a1->f0x2b58_32 == v4)) == 0) {
            sub_1435350a0(((struct s_14047f840_33 *)(((char *)((void *)a1)) + 2832)), a1);
        }
    } else {
        sub_140e6fb70(((struct s_14047f840_33 *)(((char *)((void *)a1)) + 2832)));
        a1->f0x3c0_32 = 0;
        a1->f0xb00_32 = 0;
    }
    return;
}

void sub_140e6fb70(struct s_140e6fb70_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x10_64 = 128;
        return;
    }
    v2 = (uint64_t)v1 << 6;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v3;
        v5 = ((char *)(v4)) + 57;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xed;
        v6 = ((char *)(v4)) + 48;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
            *(uint64_u *)v6 = 0;
        }
        v3 = v3 + 64;
        if (v2 == v3) break;
    }
    a1->f0x10_64 = 128;
    return;
}

void *sub_140e6fbd0(struct s_140e6fbd0_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8;
    struct s_140e6fbd0_32 *v2;
    struct s_140e6fbd0_0 *v4, *v9;
    struct s_140e6fbd0_35 *v6;
    struct s_144f02e30_0 *v10;
    struct s_140e6fbd0_33 *v11;
    struct s_140e6fbd0_34 *v12;
    struct s_140e6fbd0_36 *v13;
    uint8_t v14;
    struct s_144eb6c10_0 *v15;
    void *v16;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e6fbd0_32 *)sub_144f03110(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x50_32;
        if (v3 == 0x1ffff) {
            v4 = NULL;
            v5 = *(uint32_u *)((v4 == NULL ? (uint64_t)a1 : (uint64_t)v4) + 156);
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v3 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v8 & 0x7fe0000) != (v3 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_140e6fbd0_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
            v5 = *(uint32_u *)((v9 == NULL ? (uint64_t)a1 : (uint64_t)v9) + 156);
        }
    } else {
        v5 = v1;
    }
    v10 = (struct s_144f02e30_0 *)sub_144f02de0(v5);
    if (v10 == NULL) {
        return NULL;
    }
    v11 = (struct s_140e6fbd0_33 *)sub_144f02e30(v10, 1);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return NULL;
    }
    v12 = (struct s_140e6fbd0_34 *)v11->f0x1250_64;
    if (v12 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 26))(v12)   == 0) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 29))(v12)   == 0) {
        return NULL;
    }
    v13 = (struct s_140e6fbd0_36 *)sub_145478e80(a1, 0, 0);
    v14 = v13->f0x30_8;
    if (!(v14 == 2)) {
        if (v14 != 3) {
            return ((void *)(sub_144151260(v12->f0x560_32, v12->f0x564_32)));
        }
        v15 = (struct s_144eb6c10_0 *)sub_142971900(((void *)(sub_144fa1860(v13->f0x9c_32))));
    } else {
        v15 = (struct s_144eb6c10_0 *)sub_144f85630(v13->f0x9c_32);
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            return ((void *)(sub_144151260(v12->f0x560_32, v12->f0x564_32)));
        }
    }
    if ((int32_t)sub_144eb6c10(v15) < 3) {
        return ((void *)(sub_144151260(v12->f0x560_32, v12->f0x564_32)));
    }
    v16 = (void *)sub_145229d80(v15);
    if (v16 != NULL) {
        return v16;
    }
    return ((void *)(sub_144151260(v12->f0x560_32, v12->f0x564_32)));
}

void sub_140e6fd20(struct s_140e6fd20_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v12;
    struct s_140e6fd20_32 *v3;
    struct s_140e6fd20_33 *v6;
    struct s_140e6fd20_35 *v7;
    uint32_t v8, v11;
    struct s_140e6fd20_34 *v9;
    struct s_140e6fd20_37 *v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_140e6ff20(a1);
    sub_140e70030(a1, &local_38, (uint8_t)v1);
    v2 = ((char *)((void *)a1)) + 0x3b00;
    *(uint128_t *)v2 = local_38;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return;
    }
    v3 = (struct s_140e6fd20_32 *)a1->f0x8_64;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v3, 1)   == 0) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x30_8 != 3), 0)) {
        local_58 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_58, &local_78);
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_140e6fd20_33 *)sub_144e63d10(v3->f0x9c_32);
        if (v6 != NULL && (v6->f0xb79_8 & 8) != 0) {
            v7 = (struct s_140e6fd20_35 *)sub_1450021b0(v6->f0x688_64);
            if (v7 != NULL && v7->f0x30_8 == 2) {
                v8 = v7->f0x9c_32;
                if ((uint8_t)sub_14041de50(v8) != 0) {
                    if (*(uint32_u *)(((char *)(sub_144ff6d00(v8))) + 24) != -1) {
                        sub_1403ac4f0(((struct s_1403ab770_0 *)(((char *)((void *)a1)) + 32))); return;
                    }
                }
            }
        }
        local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_68, &local_78);
        v9 = (struct s_140e6fd20_34 *)sub_145238d70(v3->f0x9c_32);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            if ((uint8_t)sub_140afc540(((struct s_1403ab770_0 *)(v9))) != 0) {
                local_78 = *(uint128_t *)(((char *)((void *)v9)) + 16);
            }
            v5 = sub_1446ae400(v3, __noarg);
            v10 = (struct s_140e6fd20_37 *)sub_144f0eb80(v9->f0x58_32, 0);
            if (v10 == NULL) {
                v4 = 0;
            } else {
                v11 = v9->f0x5c_32;
                v4 = (uint64_t)(v11 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v10->f0x98_64 + 16) + ((v11 / 372) << 4));
            }
        } else {
            v4 = 0;
            v5 = 0;
        }
    }
    v12 = ((char *)((void *)a1)) + 32;
    local_48 = v_fsub32x4(*(uint128_t *)v2, local_78);
    sub_140e72500(((struct s_1403ab770_0 *)(v12)), &local_78, &local_48, v5, v4);
    if ((uint8_t)sub_140afc540(((struct s_1403ab770_0 *)(v12))) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    }
    return;
}

int32_t sub_140e6ff20(struct s_140e6ff20_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v6;
    struct s_140e6ff20_33 *v2;
    uint64_t v4;
    struct s_140e6ff20_34 *v5;
    struct s_144f02e30_0 *v7;
    struct s_140e6ff20_35 *v8;
    struct s_140e6ff20_36 *v9;
    struct s_140e6ff20_37 *v10;
    uint8_t v11;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_140e6ff20_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144eada70(v2->f0x14_32, v2->f0x40_8, 4) != 0) {
            return 0;
        }
    }
    v3 = a1->f0x3af8_32;
    if (v3 != 0) {
        v4 = ((uint64_t)(sub_141ca4760(v3)));
        v5 = (struct s_140e6ff20_34 *)a1->f0x3ae0_64;
        if (((v4 == (uint64_t)v5) & (v4 != 0)) == 1 && v5->f0x8_16 >= 2 && a1->f0x3afc_8 == 1) {
            if (a1->f0x3aec_f32 >= 0.0f) {
                return 0;
            }
        }
    }
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if ((int32_t)a1->f0x1a84_32 <= 2) {
        return v6;
    }
    v7 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v7 == NULL) {
        return v6;
    }
    v8 = (struct s_140e6ff20_35 *)sub_144f02e30(v7, 0);
    if (v8 == NULL) {
        return v6;
    }
    v9 = (struct s_140e6ff20_36 *)v8->f0x1250_64;
    if (v9 == NULL) {
        return v6;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 26))(v9)   == 0) {
        return v6;
    }
    v10 = (struct s_140e6ff20_37 *)v9->f0x4b0_64;
    if (__builtin_expect(!!(v10 == NULL || (v11 = v10->f0xd00_8, (((v11 & 0x20) == 0) & v11) == 0)), 0)) {
        return v6;
    }
    return 0;
}

void sub_140e70030(struct s_140e70030_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v2;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_70[36];

    sub_140e70220(&local_f8, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_140e70210(local_70);
    *(uint64_u *)local_70 = a1->f0x8_64;
    *(uint64_u *)&local_70[8] = 0;
    *(ptr_u *)&local_70[16] = ((char *)((void *)a1)) + 0x3b44;
    *(uint32_u *)&local_70[32] = 0;
    v1 = sub_140e70bb0(((struct s_140e70bb0_0 *)(local_70)));
    sub_140e70640(a1, &local_88, ((uint64_t)(&local_f8)), v1, 0);
    v2 = ((char *)((void *)a1)) + 0x3b10;
    *(uint128_t *)a2 = *(uint128_t *)v2;
    *(uint128_t *)v2 = local_88;
    if (a3 != 0 && *(uint8_t *)&g_14a951b01 == 1) {
        v3 = local_f8;
        local_98 = *(uint128_t *)(((char *)((void *)a1)) + 0x3b00);
        local_a8 = v3;
        sub_140e70300(a1, &local_a8, &local_98);
        v4 = v_fsub32x4(*(uint128_t *)a2, local_f8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = rcpps(v9);
            local_b8 = u128(0x3f4000003f400000, 0x3f4000003f400000);
            v11 = (uint32_t)v1;
            local_c8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v12 = local_f8;
            local_d8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4);
            local_e8 = v12;
            sub_140e70280(((struct class_1466d3390 *)(a1->f0x10_64)), a2, &local_e8, &local_d8, ((uint64_t)(&local_c8)), ((uint64_t)(&local_b8)));
        }
    }
    return;
}

void *sub_140e70210(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 16) = 0;
    return a1;
}

void sub_140e70220(void *a1, struct s_140e70220_1 *a2)
{
    struct s_140afc540_0 *v1;
    uint128_t local_28;

    if (__builtin_expect(!!(a2->f0x30_8 == 3), 0)) {
        v1 = (struct s_140afc540_0 *)sub_145238d70(a2->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_140afc540(v1) != 0) {
                *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)v1)) + 16);
                return;
            }
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_28, a1);
    return;
}

void sub_140e70280(struct s_140e71fe0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint128_t *)a2 = v_fmuladd32x4(*(uint128_t *)v1, *(uint128_t *)a4, *(uint128_u *)a3);
    } else {
        local_18 = *(uint128_t *)a6;
        local_28 = *(uint128_t *)v1;
        local_38 = *(uint128_t *)a4;
        local_48 = *(uint128_t *)a3;
        sub_140e71fe0(a1, a2, &local_48, &local_38, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)));
    }
    return;
}

void sub_140e70300(struct s_140e70300_0 *a1, void *a2, void *a3)
{
    struct class_1466d3390 *v1, *v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct class_1466d3390 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1466d3390 *)sub_144f97130(32);
        ((struct class_1466d3390 *)(v1))->ctor();
        v1->vt->vf1(v1);
        v2 = (struct class_1466d3390 *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v2->vt->vf2(v2);
        }
        a1->f0x10_64 = (uint64_t)v1;
        ((struct class_1466d3390 *)(v1))->sub_14571be80();
    }
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    ((struct class_1466d3390 *)(v1))->sub_140e703d0(&local_48, &local_38);
    sub_140e703b0(((struct s_140e703b0_0 *)(*(uint64_u *)(a1->f0x10_64 + 16))), ((struct s_1400016d0_33 *)(a1->f0x0_64))); return;
}

void sub_140e703b0(struct s_140e703b0_0 *a1, struct s_14546b690_1 *a2)
{
    if (a1 != NULL) {
        if (a1->f0x228_64 != (uint64_t)a2) {
            sub_14546b690(((char *)((void *)a1)) + 552, a2); return;
        }
    }
    return;
}

void class_1466d3390::sub_140e703d0(void *a2, void *a3)
{
    struct s_140e704c0_0 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9;
    uint64_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_140e704c0_0 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_140e704c0_0 *)sub_14571bee0(((struct s_14571bee0_0 *)(*(uint64_u *)&g_14a945380)), 0);
        this->f0x10_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = *(uint128_t *)a2;
    v3 = this->f0x18_64;
    v4 = v_fsub32x4(*(uint128_t *)a3, v2);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = *(uint128_t *)a3;
    local_38 = v_fsub32x4(v2, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    local_28 = v9;
    sub_140e704c0(v1, &local_38, &local_28, 5.0f, 0x801008, 0, 1, v3);
    return;
}

void sub_140e704c0(struct s_140e704c0_0 *a1, void *a2, void *a3, float a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t v1, v3, v5;
    uint8_t v2;
    uint32_t v4, v6;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = sub_140e705b0(a1);
    *(uint128_t *)(((char *)((void *)a1)) + 640) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)a3;
    a1->f0x2a8_32 = as_u32(a4);
    a1->f0x2ac_32 = v4;
    a1->f0x2b0_64 = v1;
    a1->f0x2b8_8 = v2;
    a1->f0x2bc_32 = 0;
    a1->f0x2a0_64 = v3;
    a1->f0x2c3_8 = 1;
    if ((uint8_t)sub_140e705b0(a1) != 0) {
        v6 = *(uint32_u *)&g_14abce284;
        a1->f0x21c_32 = v6;
        if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
            a1->f0x218_32 = v6;
        }
    }
    return;
}

int8_t sub_140e705b0(struct s_140e705b0_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6;

    if (a1->f0x2c3_8 != 1) {
        v1 = 0;
    } else if (a1->f0x2c2_8 != 1) {
        v1 = 1;
    } else {
        v2 = v_fsub32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 592), (uint128_t)a1->f0x268_32, 0, 1, 2, 4), v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 656), (uint128_t)a1->f0x2a8_32, 0, 1, 2, 4));
        v3 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v4 = v_fmax_x86_32x4(v3, 0);
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v1 = ((int32_t)a1->f0x8_32 < 1) | ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fmuladd32x4(v4, v4, v_fmin_x86_32x4(v3, 0))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return v1;
}

void sub_140e70640(struct s_140e70640_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    struct s_140e70640_32 *v1, *v3;
    bool v2;
    uint32_t v4, v9;
    uint64_t v5;
    struct s_140e70640_35 *v6;
    struct s_140e70640_36 *v7;
    uint8_t v8;
    struct s_140e70640_33 *v10;
    struct s_144e40a00_0 *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_dc[4];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a1->f0x8_64 == 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    v1 = (struct s_140e70640_32 *)a5;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 26))(v1)   != 0 ? v1 : NULL;
    } else {
        v3 = NULL;
    }
    v4 = a1->f0x3af8_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((uint64_t)(sub_141ca4760(v4)));
        v6 = (struct s_140e70640_35 *)a1->f0x3ae0_64;
        if (((v5 == (uint64_t)v6) & (v5 != 0)) == 1 && v6->f0x8_16 >= 2 && a1->f0x3afc_8 == 1 && a1->f0x3aec_f32 >= 0.0f) {
            local_78 = *(uint128_t *)a3;
            sub_14362b250(a2, &local_78, a4, v6);
            return;
        }
    }
    if (__builtin_expect(!!(v2), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(v1->f0x478_64 + 28) == 1), 0)) {
            local_88 = *(uint128_t *)a3;
            sub_14362b350(a1, &local_d8, &local_88, a4, ((uint64_t)(local_dc)));
            a3 = (uint64_t)&local_d8;
            *(uint128_t *)a2 = *(uint128_t *)a3;
            return;
        }
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v7 = (struct s_140e70640_36 *)v3->f0x4b0_64;
        if (v7 != NULL) {
            v8 = v7->f0xd00_8;
            if ((v8 & 0x20) == 0 && (v8 & 1) != 0 && (int32_t)a1->f0x1a84_32 >= 3) {
                local_98 = *(uint128_t *)a3;
                sub_14362b450(a1, a2, &local_98, a4);
                return;
            }
        }
    }
    v9 = a1->f0x3b40_32;
    if ((uint8_t)sub_140e70950(v9) != 0) {
        local_a8 = *(uint128_t *)a3;
        sub_140e71e00(a1, a2, &local_a8, a4, v9);
        return;
    }
    v10 = (struct s_140e70640_33 *)a1->f0x8_64;
    v11 = (struct s_144e40a00_0 *)sub_1450bb780(v10->f0x9c_32);
    v12 = *(uint128_t *)(((char *)((void *)v10)) + 80);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    if (v11 != NULL) {
        sub_144e40a00(v11, &local_d8);
        v18 = local_d8;
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v17 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), v17);
    }
    local_c8 = v17;
    v23 = *(uint128_t *)a3;
    local_b8 = v23;
    sub_140e70930(a2, &local_b8, a4, &local_c8);
    return;
}

void sub_140e70930(void *a1, void *a2, float a3, void *a4)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(a3);
    *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a4, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a2);
    return;
}

int8_t sub_140e70950(uint128_t a1)
{
    return *(float_u *)&g_1499fd1f8 > as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

void sub_140e70970(struct s_140e70970_0 *a1)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15;
    uint32_t v3;
    uint64_t v9;
    struct s_140e70970_32 *v10;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_48;

    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL && a1->f0x0_64 != 0), 1)) {
        local_98 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_98, &local_b8);
        v2 = *(uint128_t *)(((char *)(v1)) + 80);
        a1->f0x3b50_8 = 0;
        v3 = a1->f0x3af8_32;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v9 = ((uint64_t)(sub_141ca4760(v3)));
            v10 = (struct s_140e70970_32 *)a1->f0x3ae0_64;
            if (__builtin_expect(!!(((v9 == (uint64_t)v10) & (v9 != 0)) == 1 && v10->f0x8_16 >= 2 && a1->f0x3afc_8 == 1), 1)) {
                if (a1->f0x3aec_f32 >= 0.0f) {
                    local_48 = local_b8;
                    sub_14362b250(&local_68, &local_48, 2.5f, v10);
                    v11 = v_fsub32x4(local_68, local_b8);
                    goto L_b5;
                }
            }
        }
        if ((uint8_t)sub_140e70ba0(a1->f0xf50_32) == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 0x3b30) = v8;
            return;
        }
        local_a8 = 0x4120000000000000;
        sub_140e71af0(a1, ((struct s_1409afb50_0 *)(&local_68)), &local_a8, 0.0f, 0xffffffff, 0);
        local_88 = local_b8;
        sub_140e70640(a1, &local_78, ((uint64_t)(&local_88)), 1.0f, 0);
        v11 = v_fsub32x4(local_78, local_68);
    L_b5:
        a1->f0x3b50_8 = 1;
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rsqrtps(v14);
        v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), v8);
        *(uint128_t *)(((char *)((void *)a1)) + 0x3b30) = v8;
        return;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 0x3b30) = 0;
    return;
}

int8_t sub_140e70ba0(int32_t a1)
{
    return a1 > 3;
}

float sub_140e70bb0(struct s_140e70bb0_0 *a1)
{
    struct s_140e70bb0_32 *v1, *v24;
    uint32_t v2;
    float v3, v15, v28, v31;
    void *v4, *v30;
    uint128_t v5, v6, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v32;
    struct s_144e40a00_0 *v7;
    struct s_140e70bb0_34 *v14;
    struct s_144e40a00_0 *v16;
    struct s_140e70bb0_33 *v29;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140e70bb0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = a1->f0x20_f32;
        v4 = (void *)a1->f0x10_64;
        v5 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = insert128(v5, (uint32_t)-(int32_t)!(as_f32((uint32_t)v5) <= v3), 0, 32);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v7 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                sub_144e40a00(v7, &local_78);
                v9 = local_78;
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
            }
            v14 = (struct s_140e70bb0_34 *)a1->f0x8_64;
            if (v14 == NULL) {
                v15 = as_f32((uint32_t)v8);
            } else {
                v16 = (struct s_144e40a00_0 *)sub_1450bb780(v14->f0x9c_32);
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    v17 = 0;
                } else {
                    sub_144e40a00(v16, &local_88);
                    v18 = local_88;
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
                }
                v23 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                v15 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v_fadd32x4(v8, v17)));
            }
        } else {
            v15 = *(float_u *)v4;
        }
        v24 = (struct s_140e70bb0_32 *)a1->f0x0_64;
        v25 = v6 & v5;
        if (v24->f0x30_8 != 3) {
            v26 = 0x3f800000;
            v27 = 0x40000000;
            v28 = 0.0f;
        } else {
            v29 = (struct s_140e70bb0_33 *)sub_144fa1860(v24->f0x9c_32);
            if (__builtin_expect(!!(v29 != NULL), 0)) {
                v26 = v29->f0x10a8_32;
                v27 = v29->f0x10ac_32;
                v28 = v29->f0x10b0_f32;
            } else {
                v26 = 0x3f800000;
                v27 = 0x40000000;
                v28 = 0.0f;
            }
        }
        v30 = (void *)a1->f0x18_64;
        if (v30 != NULL) {
            v26 = *(uint32_u *)v30;
        }
        v31 = as_f32((uint32_t)v26) * v15;
        v32 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < v28), 0, 32), insert128(v26, as_u32(f32_min_x86(v31, v28)), 0, 32), insert128(v26, as_u32(v31), 0, 32));
        if (!(as_f32((uint32_t)v32) >= as_f32((uint32_t)v25))) {
            v32 = insert128(v25, as_u32(as_f32((uint32_t)v25) + 7.0f), 0, 32);
        }
        v2 = as_u32(f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v27)));
    }
    return as_f32(v2);
}

void sub_140e70e10(struct s_140e70e10_0 *a1)
{
    struct s_140e70e10_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    int32_t v3, v31;
    uint32_t v12, v21, v29;
    uint64_t v13, v18, v25, v30;
    void *v14, *v27, *v32;
    int64_t v15, v16;
    struct s_144f02e30_0 *v17;
    struct s_140e70e10_34 *v19;
    struct s_140e70e10_35 *v20;
    bool v22;
    struct s_140e70e10_37 *v23;
    uint8_t v24;
    struct s_140e70e10_38 *v26;
    struct s_140e70e10_39 *v28;
    uint8_t local_bc[4];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140e70e10_32 *)a1->f0x8_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_88 = v2;
    sub_144dc3790(&local_88, &local_68);
    v3 = a1->f0xf50_32;
    v4 = local_68;
    v5 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v3 - 2) << 5) + 720));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
    sub_140e6f9d0(a1, &local_78);
    v11 = local_78;
    local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 0x3b10);
    local_98 = v2;
    local_b8 = v11;
    v12 = *(uint32_u *)((uint8_t)sub_140e710f0(&local_98, &local_a8, local_bc, &local_b8) != 0 ? (uint64_t)local_bc : (uint64_t)a1 + 0x3b40);
    v13 = ((int64_t)v3 << 5) + (uint64_t)a1;
    *(uint128_t *)(v13 + 688) = v_shuffle32x4(v4, v10, 0, 1, 2, 7);
    *(uint32_u *)(v13 + 712) = v12;
    if (__builtin_expect(!!((v_fcmp_ugt32x4(u128(0x4020000040200000, 0x4020000040200000), v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xf50_32 == 100), 0)) {
        v14 = ((char *)((void *)a1)) + 752;
        v15 = 0;
        do {
            v15 = v15 + 1;
            *(v256_u *)(((char *)(v14)) - 32) = *(v256_u *)v14;
            v16 = (int64_t)(int32_t)a1->f0xf50_32 - 1;
            v14 = ((char *)(v14)) + 32;
        } while (v15 < v16);
        a1->f0xf50_32 = v16;
    }
    v17 = (struct s_144f02e30_0 *)sub_144f02de0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = (struct s_140e70e10_34 *)sub_144f02e30(v17, 1);
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = (struct s_140e70e10_35 *)v19->f0x1250_64;
            if (v20 == NULL) {
                v18 = 0;
            } else {
                v18 = *(uint8_t *)(v20->f0x478_64 + 28);
            }
        }
    }
    v22 = v1->f0x30_8 != 3;
    v21 = v1->f0x9c_32;
    if (!v22) {
        v23 = (struct s_140e70e10_37 *)sub_145238d70(v21);
        if (__builtin_expect(!!(v23 != NULL), 0)) {
            if (v23->f0x58_32 == -1 || v23->f0x5c_32 == 0xffff) {
                v24 = 0;
            } else {
                v24 = v23->f0x74_8 >> 7;
            }
            v25 = sub_14571be70(v23);
            goto L_b16;
        }
    }
    v26 = (struct s_140e70e10_38 *)sub_144dd1230(v21);
    if (v26 != NULL) {
        v25 = ((uint64_t)v26 & 0xffffffffffffff00) | v26->f0x10_8;
        v24 = v25;
    L_b16:
        if ((v24 & 1) != 0) {
            if (((uint8_t)v25 & 1) == 0) {
                v18 = (uint32_t)v18 | 2;
            } else {
                v18 = (uint32_t)v18 | 4;
            }
        }
    }
    v27 = ((char *)((void *)a1)) + 720;
    if (!v22) {
        v28 = (struct s_140e70e10_39 *)sub_145238d70(v21);
        if (__builtin_expect(!!(v28 != NULL), 0)) {
            v29 = v18 + 8;
            v18 = v28->f0x58_32 == -1 ? v29 : (v28->f0x5c_32 == 0xffff ? v29 : (uint32_t)v18);
        }
    }
    v30 = sub_140e710e0(((struct s_140e710e0_0 *)(a1)));
    v31 = a1->f0xf50_32;
    a1->f0xf50_32 = v31 + 1;
    v32 = ((char *)(v27)) + ((int64_t)v31 << 5);
    *(uint128_t *)v32 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    *(uint32_u *)(((char *)(v32)) + 16) = v30;
    *(uint32_u *)(((char *)(v32)) + 20) = v18;
    *(uint32_u *)(((char *)(v32)) + 24) = v12;
    return;
}

int32_t sub_140e710e0(struct s_140e710e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x3b4c_32;
    a1->f0x3b4c_32 = v1 + 1;
    return v1;
}

int8_t sub_140e710f0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23,
        v24, v27, v29;
    float v3, v16, v25, v26, v28, v30;
    uint32_t v15;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a2;
    v3 = *(float_u *)&g_1499fca70;
    local_88 = *(uint128_t *)a1;
    v4 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), 0x3f800000));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4), 0x3f800000);
    sub_144dc3790(&local_88, &local_78);
    v10 = local_78;
    v11 = v_fsub32x4(v2, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v9, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = movemask32x4(v_fcmp_uge32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
    if (__builtin_expect(!!(v15 == 0), 1)) {
        return (uint8_t)v15 != 0;
    }
    v16 = *(float_u *)&g_1499fd1f8;
    v17 = rcpps(v14);
    v18 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v2, v10), u128(0xbf000000bf000000, 0xbf000000bf000000), v10), v11), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v17, v14, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    v22 = v_fmul32x4(v9, v21);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32);
    v28 = as_f32((uint32_t)v27) * as_f32(-(int32_t)(as_f32((uint32_t)v21) != 0.0f) & (((uint32_t)v21 & 0x80000000) | 0x3f800000));
    v29 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 < as_f32((uint32_t)v20)), 0, 32), v20, (uint128_t)as_u32(f32_min_x86(v16, v28)));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v29)), 1)) {
        v30 = f32_min_x86(as_f32((uint32_t)v29), as_f32(as_u32(v3) ^ 0x80000000));
    } else {
        v30 = f32_max_x86(as_f32((uint32_t)v29), v3);
    }
    *(float_u *)a3 = v30;
    return (uint8_t)v15 != 0;
}

uint64_t sub_140e71310(struct s_140e71310_0 *a1, struct s_140e71310_1 *a2)
{
    struct s_140e71310_32 *v1;
    struct s_140e71310_34 *v2;
    struct s_140e71310_35 *v3;
    uint128_t v4, v5, v13, v14, v15, v16, v17, v18, v23, v25, v26, v27;
    void *v6, *v12;
    struct s_140e71310_33 *v7;
    struct s_140e71310_36 *v8;
    struct s_140e71310_37 *v9;
    uint16_t v10;
    uint32_t v11, v20, v21, v28;
    int32_t v19, v22;
    bool v24;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x3c_8 = 0;
    v1 = (struct s_140e71310_32 *)sub_144da10f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140e71310_34 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 252);
        if (v2 != NULL) {
            v3 = (struct s_140e71310_35 *)v2->f0x528_64;
            if (v3 == NULL) {
                return 0;
            }
            local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_58, &local_98);
            v4 = *(uint128_t *)(((char *)((void *)v2)) + 576);
            v5 = local_98;
            *(uint128_t *)(((char *)((void *)a1)) + 16) = v4;
            a1->f0x3c_8 = (v2->f0xd0_32 & 0x1fc0000) != 0x40000;
            v6 = ((char *)((void *)v2)) + 824;
            goto L_b6;
        }
    }
    v7 = (struct s_140e71310_33 *)sub_145478e80(a2, 0, 0);
    if (__builtin_expect(!!(v7->f0x30_8 != 2), 1)) {
        return 0;
    }
    v8 = (struct s_140e71310_36 *)sub_144fe39f0(v7->f0x9c_32);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        return 0;
    }
    v9 = (struct s_140e71310_37 *)sub_144eb7510(((struct class_146628a10 *)(v8->f0x78_64)), 464);
    if (v9 == NULL) {
        return 0;
    }
    v3 = (struct s_140e71310_35 *)v9->f0x450_64;
    if (v3 == NULL) {
        return 0;
    }
    local_68 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    sub_144dc3790(&local_68, &local_98);
    v5 = local_98;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x3c_8 = 1;
    v6 = ((char *)((void *)v9)) + 1272;
    v4 = 0;
L_b6:
    a1->f0x38_32 = *(uint32_u *)v6;
    if (v3->f0x8_16 == 0) {
        return (uint64_t)v3;
    }
    local_88 = v4;
    local_78 = v5;
    sub_14267e400(v3, ((char *)((void *)a1)) + 52, ((char *)((void *)a1)) + 48, &local_78, ((uint64_t)(&local_88)), ((uint64_t)(&local_98)));
    v10 = v3->f0x8_16;
    v11 = a1->f0x34_32;
    v12 = (void *)v3->f0x0_64;
    v13 = sub_1455b0d40(v12, v10, v11);
    a1->f0x2c_f32 = as_f32((uint32_t)v13) + a1->f0x30_f32;
    v14 = v_fsub32x4(v5, local_98);
    v15 = v_fmul32x4(v14, v14);
    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = rsqrtps(v17);
    if (v11 >= v10) {
        v19 = v10;
    } else {
        v20 = (uint32_t)v10 - 1;
        v21 = v11 + 3;
        *(uint128_t *)a1 = *(uint128_t *)(((char *)(v12)) + (uint64_t)(v21 < v20 ? v21 : v20) * 80);
        v19 = v3->f0x8_16;
        v12 = (void *)v3->f0x0_64;
    }
    v22 = v11 + 1;
    v23 = (uint64_t)v14;
    v24 = v22 >= v19;
    v25 = v_fsub32x4(*(uint128_t *)(((char *)(v12)) + (uint64_t)(v24 ? v11 : (uint32_t)v22) * 80), *(uint128_u *)(((char *)(v12)) + (uint64_t)(v11 - v24) * 80));
    v26 = v_shuffle32x4(v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000), 1, 1, 4, 4);
    v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 7), v_shuffle64x2(v23, v23, 0, 0));
    v28 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v28 = v28 ^ 0x80000000;
    }
    a1->f0x28_32 = v28;
    return (uint64_t)v3;
}

void sub_140e715a0(struct s_140e715a0_0 *a1, float a2)
{
    struct s_140e715a0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v33, v34, v36, v37, v38;
    float v7, v8, v9, v10, v11, v14, v32, v39, v40;
    uint32_t v12, v26;
    bool v13;
    void *v35;
    uint32_t local_7c;
    uint128_t local_78;

    if (1e-6f > a2) {
        return;
    }
    v1 = (struct s_140e715a0_32 *)a1->f0x8_64;
    v2 = v1->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v2, v1->f0x9c_32, &local_7c) != 0), 0)) {
        v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)local_7c << 4));
    } else {
        v3 = 0;
    }
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    v8 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v6)), 0, 32) & insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7) * as_f32((uint32_t)v6)), 0, 32)));
    v9 = f32_max_x86(10.0f, as_f32(a1->f0x3b48_32 & 0x7fffffff));
    v10 = a1->f0x3b44_f32;
    if (v8 > v10) {
        v11 = f32_fma(a2, v9, v10);
        v12 = as_u32(v11);
        v13 = !(v11 > v8);
    } else {
        if (!(v10 > v8)) {
            v12 = as_u32(v10);
            goto L_b4;
        }
        v14 = f32_fma(-a2, v9, v10);
        v12 = as_u32(v14);
        v13 = !(v8 > v14);
    }
    a1->f0x3b44_32 = v12;
    if (!v13) {
        a1->f0x3b44_f32 = v8;
        v12 = as_u32(v8);
    }
L_b4:
    if (v8 > 1e-6f) {
        v15 = (uint128_t)as_u32(as_f32(v12) / v8);
        v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v3);
    } else {
        v17 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v12;
        v16 = v_fmul32x4(v_fmul32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
    }
    if (v2 == 3) {
        v23 = (uint128_t)as_u32(a2);
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = *(uint32_u *)&g_1499fd1f8;
        v26 = v1->f0x9c_32;
        v27 = rcpps(v24);
        v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v27, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v27, v_fneg32x4(v27)), v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3b20), v16));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = as_f32(rsqrtss((uint32_t)v31));
        v33 = (uint32_t)-(int32_t)(0.0f <= a1->f0x3b40_f32);
        local_78 = v16;
        ((uint128_t (*)(FD_ANYARGS))sub_140e71970)(v26, &local_78, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32) & insert128(v31, as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * as_f32((uint32_t)v31), 0.5f), v32, v32) * as_f32((uint32_t)v31)), 0, 32), v_select32x4(v33, v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)),   &v34);
        sub_140e718b0(((char *)((void *)a1)) + 0x3b40, v34, v25);
        v12 = a1->f0x3b44_32;
    }
    v35 = ((char *)((void *)a1)) + 0x3b20;
    v36 = *(uint128_t *)v35;
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
    v40 = as_f32(rsqrtss(as_u32(v39)));
    a1->f0x3b48_f32 = (as_f32(v12) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39))) / a2;
    *(uint128_t *)v35 = v16;
    return;
}

void sub_140e718b0(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9, v10, v11;

    v1 = v_shuffle32x4(a2, (uint128_t)*(uint32_u *)a1, 0, 4, 2, 3);
    v2 = (uint32_t)a3;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = v_select32x4(v_fcmp_olt32x4(v1, v4), v4, v_fmin_x86_32x4(v3, v1));
    v6 = v_select32x4(v_fcmp_ugt32x4(0, v5), v_fadd32x4(v5, v3) ^ u128(0x8000000080000000, 0x8000000080000000), v_fsub32x4(v3, v5));
    v7 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
    v8 = f32_max_x86(0.5f, as_f32(as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)) & 0x7fffffff) * *(float_u *)&g_1499fd1fc);
    if (as_f32((uint32_t)v6) > as_f32((uint32_t)v7)) {
        v9 = v8 + as_f32((uint32_t)v7);
        v7 = 0x3f000000;
        v10 = v9;
        v11 = as_f32((uint32_t)v6);
    } else {
        if (!(as_f32((uint32_t)v7) > as_f32((uint32_t)v6))) {
            *(uint32_u *)a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)a3)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v7)), 0, 32));
            return;
        }
        v9 = as_f32((uint32_t)v7) - v8;
        v10 = as_f32((uint32_t)v6);
        v11 = v9;
    }
    if (!(v10 > v11)) {
        v7 = insert128(v7, as_u32(v9), 0, 32);
        *(uint32_u *)a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)a3)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v7)), 0, 32));
        return;
    }
    v7 = v6;
    *(uint32_u *)a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)v7)), insert128(v7, as_u32(as_f32((uint32_t)v7) + as_f32((uint32_t)a3)), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v7)), 0, 32));
    return;
}

uint128_t sub_140e71970(uint32_t a1, void *a2, float a3, uint128_t a4)
{
    uint128_t v1, v5, v8, v11, v13, v14, v16, v17, v18;
    uint64_t v2;
    struct s_140e71970_32 *v3;
    uint32_t v4, v7;
    struct s_140e71970_33 *v6;
    float v9, v10, v12, v15;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_t *)a2;
    v2 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_140e71970_32 *)sub_144ecfea0(((void *)(v2)));
        local_68 = *(uint128_t *)v3;
        v4 = v3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v4, 1,   &v5);
        v6 = (struct s_140e71970_33 *)sub_145033e90(((void *)(v2)));
        local_78 = *(uint128_t *)v6;
        v7 = v6->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v7, 1,   &v8);
        v9 = as_f32((uint32_t)v8) - as_f32((uint32_t)v5);
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + v9, 6.2831855f);
        v12 = as_f32((uint32_t)v11) - v10;
        v13 = insert128(v11, as_u32(v12), 0, 32);
        v14 = insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32);
        if (!(*(float_u *)&g_1499fd200 > as_f32((uint32_t)v_select32x4(v14, 0x40490fdb, v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
            v15 = as_f32((uint32_t)as_u128(sinf(v_select32x4(v14, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v13)))) * a3;
            if (!(1e-6f > as_f32(as_u32(v15) & 0x7fffffff))) {
                v16 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                a4 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18) / v15, as_f32((uint32_t)a4 | 0x80000000))), 0, 32);
            }
        }
    }
    return a4;
}

uint64_t sub_140e71af0(struct s_140e71af0_0 *a1, struct s_140e71af0_1 *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v12;
    struct s_140e71af0_32 *v2, *v4;
    void *v3;
    uint128_t v5, v6, v8, v10, v16, v17, v18, v19, v20, v21, v22, v25, v26, v34, v35, v36, v37, v46, v47,
        v48, v49, v50, v51, v52;
    float v7, v9, v23, v27, v39;
    bool v11, v32, v44;
    uint32_t v13, v28, v30, v33, v38, v40, v42, v45;
    uint64_t v14;
    struct s_140e71af0_33 *v15, *v24, *v29, *v31, *v41, *v43;

    v1 = a5;
    v2 = (struct s_140e71af0_32 *)a6;
    v3 = (void *)a1->f0x8_64;
    v4 = (struct s_140e71af0_32 *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)a1 + 720);
    if (v3 == NULL) {
        v3 = (void *)a1->f0x0_64;
    }
    if (v3 == NULL) {
        a2->f0x10_64 = 0;
        v5 = 0;
    } else {
        v6 = *(uint128_t *)a3;
        if (v1 > -1) {
            v7 = a4;
            v2 = (struct s_140e71af0_32 *)(uint64_t)(uint32_t)v1;
        } else {
            v7 = 0.0f;
            v2 = (struct s_140e71af0_32 *)(uint64_t)(v4->f0xc80_32 - 1);
        }
        v8 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
        v9 = as_f32((uint32_t)v8) + v7;
        v10 = insert128(v8, as_u32(v9), 0, 32);
        v11 = !(v9 >= 0.0f);
        v12 = ((uint32_t)v11 - 1) | 1;
        if (v11) {
            v13 = v4->f0xc80_32 - 1;
        } else {
            v13 = 0;
        }
        v14 = (uint32_t)(uint64_t)v2;
        v15 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + (v14 << 5)));
        v16 = *(uint128_t *)(((char *)(v3)) + 80);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = (uint128_t)as_u32((float)v12);
        v22 = v_fmul32x4(v_fmul32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        v23 = as_f32((uint32_t)(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (__builtin_expect(!!(v9 >= 0.0f), 1)) {
            if (__builtin_expect(!!((uint32_t)(uint64_t)v2 == v13), 0)) {
                v14 = (uint32_t)((uint64_t)v2 + 1);
                v24 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + (v14 << 5)));
                v25 = *(uint128_t *)v24;
                v26 = v_fsub32x4(*(uint128_t *)v15, v25);
                v27 = as_f32(v24->f0xc_32);
                goto L_b28;
            }
            v28 = (uint64_t)v2 + (uint32_t)v12;
            v29 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + ((uint64_t)v28 << 5)));
            for (;;) {
                v30 = (uint32_t)v14 + v12;
                v31 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + ((uint64_t)v30 << 5)));
                v32 = v30 == (uint32_t)(uint64_t)v2;
                v24 = v32 ? v31 : v15;
                v15 = v32 ? v29 : v31;
                v33 = v32 ? v28 : v30;
                v34 = v24->f0xc_32;
                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                v36 = rcpps(v35);
                v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v_fsub32x4(*(uint128_t *)v24, *(uint128_u *)v15));
                if (as_f32((uint32_t)v35) > v23 || v33 == v13) {
                    v38 = v33;
                    v27 = as_f32((uint32_t)v35);
                    v39 = v23;
                    break;
                }
                v14 = v33;
                v23 = v23 - as_f32((uint32_t)v35);
                v22 = v37;
            }
        } else {
            if ((uint32_t)(uint64_t)v2 == v13) {
                v25 = *(uint128_t *)v15;
                v24 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)((uint64_t)v2 - 1) << 5)));
                v26 = v_fsub32x4(v25, *(uint128_u *)v24);
                v27 = as_f32(v15->f0xc_32);
                goto L_b28;
            }
            v40 = (uint64_t)v2 + (uint32_t)v12;
            v41 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + ((uint64_t)v40 << 5)));
            for (;;) {
                v42 = (uint32_t)v14 + v12;
                v43 = ((struct s_140006c10_32 *)(((char *)((void *)v4)) + ((uint64_t)v42 << 5)));
                v44 = v42 == (uint32_t)(uint64_t)v2;
                v24 = v44 ? v43 : v15;
                v15 = v44 ? v41 : v43;
                v45 = v44 ? v40 : v42;
                v46 = v15->f0xc_32;
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = rcpps(v47);
                v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v47, v48, u128(0xbf800000bf800000, 0xbf800000bf800000)), v48, v_fneg32x4(v48)), v_fsub32x4(*(uint128_t *)v24, *(uint128_u *)v15));
                if (as_f32((uint32_t)v47) > v23 || v45 == v13) {
                    v38 = v45;
                    v27 = as_f32((uint32_t)v47);
                    v39 = v23;
                    break;
                }
                v14 = v45;
                v23 = v23 - as_f32((uint32_t)v47);
                v22 = v37;
            }
        }
        v2 = (struct s_140e71af0_32 *)(uint64_t)v38;
        goto L_b18;
    L_b28:
        v49 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
        v50 = rcpps(v49);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v26);
        v39 = v23 + *(float_u *)(((char *)((void *)v4)) + (v14 << 5) + 12);
    L_b18:
        *(uint128_t *)a2 = 0;
        a2->f0x10_64 = 0xffffffff00000000;
        if (!(0.01f > v27)) {
            v22 = v37;
        }
        v5 = v_fmuladd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0), *(uint128_u *)v24);
        if (as_f32((uint32_t)v6 & 0x7fffffff) > 1e-6f) {
            v51 = (uint32_t)v22;
            v52 = (uint32_t)v6;
            v5 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v6, v22, 5, -1, -1, -1), v_shuffle32x4(v51, v51, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v_shuffle32x4(v52, v52, 0, 0, 0, 0), v5);
        }
        a2->f0x10_f32 = v39;
        a2->f0x14_32 = (uint32_t)(uint64_t)v2;
    }
    *(uint128_t *)a2 = v5;
    return (uint64_t)v2;
}

void sub_140e71e00(struct s_140e71e00_0 *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    struct s_140e71e00_32 *v1;
    float v2, v15, v16;
    struct s_144e40a00_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20;
    uint128_t local_98;

    v1 = (struct s_140e71e00_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        v2 = as_f32(a5);
        v3 = (struct s_144e40a00_0 *)sub_1450bb780(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            sub_144e40a00(v3, &local_98);
            v4 = local_98;
            v1 = (struct s_140e71e00_32 *)a1->f0x8_64;
        }
        v5 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5));
        v15 = as_f32(as_u32(v2) & 0x7fffffff);
        v16 = f32_min_x86(f32_max_x86(a4 * 180.0f / (v15 * 3.1415927f), -90.0f), 90.0f) * 0.017453292f;
        v17 = sinf(v16);
        v18 = cosf(v16);
        v19 = (uint128_t)as_u32(v15 * as_f32((uint32_t)v17));
        v20 = (uint128_t)as_u32(f32_fma(v2, as_f32((uint32_t)v18), -v2));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), 0x3f800000)), 0, 0, 1, 6, 3), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)a3));
    }
    return;
}

void sub_140e71fe0(struct s_140e71fe0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v12, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55;
    void *v2, *v4, *v17;
    struct s_140e71fe0_32 *v3;
    uint64_t v11, v16;
    float v13, v34;
    int64_t v14;
    bool v38;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
        return;
    }
    v2 = (void *)a5;
    *(uint128_t *)a2 = v_fmuladd32x4(*(uint128_t *)v2, v1, *(uint128_u *)a3);
    v3 = (struct s_140e71fe0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (void *)a6;
    v5 = *(uint128_t *)v2;
    v6 = *(uint128_t *)v4;
    v7 = v_fadd32x4(v5, v_fadd32x4(v6, u128(0x3e8000003e800000, 0x3e8000003e800000)));
    if ((int32_t)v3->f0x8_32 > 0) {
        v8 = *(uint128_t *)a4;
        v9 = *(uint128_t *)a3;
        v10 = v_fmuladd32x4(v_fneg32x4(v8), u128(0x3e8000003e800000, 0x3e8000003e800000), v9);
        v11 = 16;
        v12 = v_shuffle32x4(v8, v8, 1, 2, 7, 4);
        v13 = as_f32((uint32_t)v7);
        v14 = 0;
        v15 = v7;
        for (;;) {
            v16 = v3->f0x0_64 + v11;
            v17 = (void *)(v16 - 16);
            v18 = v_fsub32x4(*(uint128_t *)v16, *(uint128_u *)v17);
            v19 = v_fmul32x4(v18, v18);
            v20 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            v22 = rsqrtps(v21);
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
            v24 = v_fmul32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 5, 5));
            v25 = (uint32_t)v24;
            if (__builtin_expect(!!((v_fcmp_olt32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                *(uint128_t *)&local_188[48] = v12;
                local_190 = (uint64_t)a4;
                local_198 = (uint64_t)a1;
                local_1a0 = (uint64_t)a2;
                v26 = v_fmuladd32x4(v8, v7, v9);
                local_138 = *(uint128_t *)v16;
                local_148 = *(uint128_t *)v17;
                if (__builtin_expect(!!((uint32_t)sub_145446060(v10, v_shuffle32x4(v10, v10, 1, 1, 3, 3), ((uint64_t)(local_188)), v_shuffle32x4(v26, v26, 1, 1, 3, 3), ((uint64_t)(&local_148)), ((uint64_t)(&local_138)), ((uint64_t)(local_188))) == 1), 0)) {
                    v27 = *(uint128_t *)local_188;
                    v28 = v_fsub32x4(v27, v10);
                    v29 = v_shuffle32x4(v28, 0, 0, 1, 6, 3);
                    *(uint128_t *)&local_188[32] = v29;
                    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = rsqrtps(v32);
                    v34 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32));
                    if (v13 > v34) {
                        a2 = (void *)local_1a0;
                        a1 = (struct s_140e71fe0_0 *)local_198;
                        a4 = (void *)local_190;
                        if (!(v34 > 0.0f)) goto L_b14;
                        if (!(1.25f > as_f32((uint32_t)(v_shuffle64x2(v28, v28, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / f32_max_x86(v34, 1.0f))) goto L_b14;
                        v35 = v_fmul32x4(v8, v23);
                        v36 = v_shuffle32x4(v23, v23, 0, 1, -1, 5);
                        v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                        v38 = (v_fcmp_olt32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        if (!v38) {
                            v36 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        a2 = (void *)local_1a0;
                        a1 = (struct s_140e71fe0_0 *)local_198;
                        a4 = (void *)local_190;
                        v39 = *(uint128_t *)(v38 ? (uint64_t)v17 : v16);
                        v40 = v_shuffle32x4(v_fmul32x4(v8, v36), 0, 0, 1, 2, 7);
                        v41 = (uint128_t)as_u32(v34 - as_f32((uint32_t)v6));
                        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                        v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                        *(uint128_t *)&local_188[16] = v42;
                        v44 = v_fsub32x4(v39, v27);
                        v45 = v_fmul32x4(v44, v44);
                        v46 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v_fsub32x4(v5, v42), u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v47 = (uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                        v49 = rsqrtps(v48);
                        v50 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48);
                        v51 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
                        v52 = rcpps(v51);
                        *(uint128_t *)&local_188[16] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52), v_fmul32x4(*(uint128_t *)&local_188[16], *(uint128_u *)&local_188[32]), v_fmuladd32x4(v36, v_fmin_x86_32x4(v50, v46), v9));
                        v13 = v34;
                        v15 = v_fmax_x86_32x4(v_fsub32x4(v46, v50), 0);
                        goto L_b13;
                    }
                }
                a4 = (void *)local_190;
                a1 = (struct s_140e71fe0_0 *)local_198;
                a2 = (void *)local_1a0;
            L_b13:
            L_b14:
                v12 = *(uint128_t *)&local_188[48];
            }
            v14 = v14 + 1;
            v11 = v11 + 48;
            if (__builtin_expect(!!(v14 >= (int32_t)v3->f0x8_32), 0)) {
                v7 = v15;
                break;
            }
        }
    } else {
        v13 = as_f32((uint32_t)v7);
    }
    if (as_f32((uint32_t)v5) > v13) {
        v53 = *(uint128_t *)v4;
        v54 = *(uint128_t *)&local_188[16];
        local_f8 = v53;
        local_108 = v7;
        v55 = *(uint128_t *)a4;
        local_128 = v54;
        local_118 = v55;
        sub_140e71fe0(a1, a2, &local_128, &local_118, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)));
    }
    return;
}

void sub_140e72500(struct s_140e72540_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_140e72540(a1, &local_28, &local_18, a4, v1);
    return;
}

void sub_140e72540(struct s_140e72540_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2;
    struct s_140e72540_32 *v3;
    struct s_140e72540_34 *v4;
    uint8_t v5;
    uint32_t v6, v7;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[260];
    uint8_t local_68[68];

    if ((uint8_t)sub_1454f50f0(((struct s_140004b40_0 *)(&g_14a9b3f60))) == 0) {
        return;
    }
    v1 = a5;
    *(uint64_u *)&local_68[8] = 0xffffffffffff;
    *(uint32_u *)&local_68[16] = 0;
    *(uint128_u *)&local_68[32] = 0;
    *(uint128_u *)&local_68[44] = 0;
    *(uint8_t *)&local_68[60] = 1;
    *(uint32_u *)&local_68[64] = 0xffffffff;
    *(uint64_u *)local_68 = a4;
    *(uint64_u *)&local_68[24] = v1;
    v2 = *(uint128_t *)a3;
    *(uint32_u *)&local_178[256] = 0;
    *(uint8_t *)&local_178[101] = 0;
    *(uint8_t *)&local_178[133] = 0;
    *(uint8_t *)&local_178[165] = 0;
    *(uint8_t *)&local_178[197] = 0;
    *(uint8_t *)&local_178[229] = 0;
    *(v256_u *)local_178 = v256(0, 0, 0, 0);
    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_178[48] = 0xffffffff;
    *(v256_u *)&local_178[64] = v256(0, 0, 0, 0);
    local_188 = *(uint128_t *)a2;
    local_1a8 = v2;
    if (__builtin_expect(!!((uint32_t)sub_1403aba90(((struct s_1403785b0_1 *)(&local_188)), &local_1a8, ((struct s_1403aba90_2 *)(local_68)), ((struct s_1403aba90_3 *)(local_178))) < 2), 0)) {
        v3 = ((struct s_1403ab770_34 *)(*(ptr_u *)&local_178[32]));
        if (v3 != NULL) {
            v4 = ((struct s_14005c700_37 *)(*(ptr_u *)(sub_144f0eb80(v3->f0x0_32, 0) + 152)));
            v5 = v3->f0x24_8;
            v6 = v3->f0x0_32;
            v7 = (uint32_t)(((uint64_t)v3 - *(uint64_u *)(v4->f0x10_64 + ((uint32_t)v5 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v4->f0x18_64 + ((uint64_t)v5 << 2));
            local_198 = *(uint128_t *)local_178;
            sub_145238e90(a1, &local_198, v6, v7, 0);
            *(uint128_t *)a1 = *(uint128_t *)local_178;
            a1->f0x72_16 = ((uint32_t)a1->f0x72_16 & 0xfffffffc) | 2;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9b3f60)));
    return;
}

int32_t sub_140e726c0(struct s_140e726c0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm7;
    uint32_t v1;
    void *v2, *v3, *v9, *v42;
    uint64_t v4, v5, v50, v57;
    float v6, v41, v46, v47;
    struct s_140e726c0_32 *v7;
    struct s_140e726c0_33 *v8;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v40, v43, v44, v45, v49, v51, v52, v53, v54, v55, v56,
        v58, v59, v60, v61, v62, v63, v64, v65, v66;
    int32_t v36, v37, v38, v39, v48;
    struct s_140e726c0_34 *v67;
    uint8_t local_668[48];
    uint8_t local_638[32];
    uint128_t local_618;
    uint128_t local_608;
    uint8_t local_5f8[1284];

    v1 = a1->f0xa0_32;
    *(uint64_u *)&local_668[40] = a3;
    *(uint64_u *)&local_668[32] = a2;
    if (v1 - 17 < 0xfffffff1) {
        return 0;
    }
    v2 = (void *)a5;
    v3 = (void *)a6;
    v4 = (uint64_t)v1 << 3;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint32_u *)&local_5f8[1280] = 0;
    v5 = 0;
    v6 = 0.0f;
    do {
        v7 = ((struct s_140e726c0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v5)));
        v8 = (struct s_140e726c0_33 *)v7->f0x20_64;
        if (v8 != NULL) {
            v9 = ((char *)((void *)v7)) + 112;
            v10 = *(uint128_t *)v9;
            v11 = *(uint128_t *)&v8->f0x40_32;
            xmm7 = *(uint128_t *)(((char *)((void *)v7)) + 64);
            v12 = *(uint128_t *)(((char *)((void *)v7)) + 80);
            v13 = v8->f0x34_32;
            v14 = v8->f0x30_32;
            v15 = v8->f0x44_32;
            v16 = v8->f0x40_32;
            local_608 = v10;
            *(uint128_t *)&local_638[16] = *(uint128_t *)&v8->f0x30_32;
            sub_144dc3790(&local_608, local_638);
            v17 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_shuffle32x4(v_fmul32x4(xmm7, xmm7), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v12);
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = rsqrtps(v24);
            v26 = *(uint128_t *)local_638;
            v27 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), xmm7);
            v28 = v_fmuladd32x4(v23, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v26);
            v29 = v_fmuladd32x4(v23, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v26);
            v30 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v27);
            v31 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v27);
            v32 = v_fadd32x4(v28, v31);
            v33 = v_fadd32x4(v28, v30);
            v34 = v_fadd32x4(v29, v30);
            v35 = v_fadd32x4(v29, v31);
            if (v1 > 5) {
                v35 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v33, v34), v_fadd32x4(v32, v35)), u128(0x3e8000003e800000, 0x3e8000003e800000));
            } else {
                v36 = *(uint32_u *)&local_5f8[1280];
                *(uint32_u *)&local_5f8[1280] = v36 + 1;
                *(uint128_t *)(local_668 + ((int64_t)v36 << 4) + 112) = v33;
                v37 = *(uint32_u *)&local_5f8[1280];
                *(uint32_u *)&local_5f8[1280] = v37 + 1;
                *(uint128_t *)(local_668 + ((int64_t)v37 << 4) + 112) = v34;
                v38 = *(uint32_u *)&local_5f8[1280];
                *(uint32_u *)&local_5f8[1280] = v38 + 1;
                *(uint128_t *)(local_668 + ((int64_t)v38 << 4) + 112) = v32;
            }
            v39 = *(uint32_u *)&local_5f8[1280];
            *(uint32_u *)&local_5f8[1280] = v39 + 1;
            *(uint128_t *)(local_668 + ((int64_t)v39 << 4) + 112) = v35;
            v40 = v_fsub32x4(v11, *(uint128_u *)&local_638[16]);
            v41 = as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2));
            if (v41 > *(float_u *)v2) {
                v42 = (void *)a6;
                *(float_u *)v2 = v41;
                v10 = *(uint128_t *)v9;
                v6 = *(float_u *)v42;
            }
            local_618 = v10;
            sub_144dc3790(&local_618, local_638);
            v43 = v_fsub32x4(*(uint128_t *)local_638, *(uint128_u *)a4);
            v44 = v_fmul32x4(v43, v43);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = as_f32(rsqrtss((uint32_t)v45));
            v47 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v45)), 0, 32) & insert128(v45, as_u32(f32_fma(f32_fma(v46 * v46 * as_f32((uint32_t)v45), -0.5f, 0.5f), v46, v46) * as_f32((uint32_t)v45)), 0, 32)));
            if (v47 > v6) {
                *(float_u *)a6 = v47;
                v6 = v47;
            }
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    v48 = *(uint32_u *)&local_5f8[1280];
    if (v48 < 3) {
        return 0;
    }
    v49 = *(uint128_t *)&local_5f8[16];
    v50 = (uint64_t)(uint32_t)v48 << 4;
    v51 = v_fsub32x4(v49, *(uint128_u *)local_5f8);
    v52 = v_fmul32x4(v51, v51);
    v53 = (uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = rsqrtps(v54);
    v56 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
    v57 = 32;
    for (;;) {
        v58 = v_fsub32x4(*(uint128_t *)(local_668 + v57 + 112), v49);
        v59 = v_fmul32x4(v58, v58);
        v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = rsqrtps(v61);
        v63 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
        v64 = v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 5, 5), v_shuffle32x4(v56, v56, 1, 2, 7, 4));
        v65 = (uint32_t)v64;
        v66 = v_fsub32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 3, 7, 7));
        if ((~(v_fcmp_ole32x4(v_fadd32x4(v66, u128(0xbe31ceafbe31ceaf, 0xbe31ceafbe31ceaf)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v66, u128(0x3e31ceaf3e31ceaf, 0x3e31ceaf3e31ceaf)))) & v_eq32x4(xmm7, xmm7)) != 0) break;
        v57 = v57 + 16;
        if (v50 == v57) {
            return 0;
        }
    }
    v67 = ((struct s_14077cdc0_33 *)(*(ptr_u *)&local_668[40]));
    sub_140e72b60(((struct s_14077cdc0_33 *)(local_5f8)), ((struct s_140060340_1 *)(*(uint64_u *)&local_668[32])), v67);
    if ((int32_t)v67->f0x500_32 >= 3) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_140e72b60(struct s_140e72b60_0 *a1, struct s_140e72b60_1 *a2, struct s_140e72b60_2 *a3)
{
    int32_t v1, v4, v8;
    uint64_t v2, v3, v6, v9;
    void *v5;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t local_578[40];
    uint8_t local_550[16];
    uint8_t local_528[640];
    uint8_t local_2a8[648];

    v1 = a1->f0x500_32;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            *(uint64_u *)(local_578 + v3 + 80) = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 1));
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    sub_140e72c70(((struct s_140e72c70_0 *)(local_550)));
    sub_141487ae0(((struct s_140e72c90_0 *)(local_550)), (uint32_t)v1, local_528, ((struct s_140007b80_0 *)(local_2a8)), 20);
    v4 = *(uint32_u *)local_550;
    if (v4 >= 1) {
        v5 = *(ptr_u *)&local_550[8];
        v6 = 0;
        do {
            v7 = a2->f0x38_32;
            v8 = a3->f0x500_32;
            v9 = v6 + 1;
            v10 = v_fsub32x4(insert128(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint64_u *)(((char *)(v5)) + (v6 << 3)), 0, 64), *(uint128_u *)(((char *)((void *)a2)) + 48));
            v11 = v_fmul32x4(v10, *(uint128_u *)a2);
            v12 = v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a2)) + 16));
            v13 = v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a2)) + 32));
            a3->f0x500_32 = v8 + 1;
            v14 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v12, 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v14, v15, 0, 2, 4, 6), v_shuffle32x4(v14, v15, 1, 3, 5, 7));
            *(uint128_t *)(((char *)((void *)a3)) + ((int64_t)v8 << 4)) = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
            v6 = v9;
        } while ((uint64_t)v4 != v6);
    }
    sub_140e72c60(((struct s_140e72c90_0 *)(local_550)));
    return;
}

void sub_140e72c60(struct s_140e72c90_0 *a1)
{
    sub_140e72c90(a1); return;
}

struct s_140e72c70_0 *sub_140e72c70(struct s_140e72c70_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x20_8 = 0;
    return a1;
}

void sub_140e72c90(struct s_140e72c90_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0 && a1->f0x20_8 == 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x20_8 = 0;
    return;
}

struct s_140e72cd0_0 *sub_140e72cd0(struct s_140e72cd0_0 *a1, struct s_1450caf90_0 *a2, struct s_140e70220_1 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    a1->f0x0_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, a1);
    }
    a1->f0x8_64 = (uint64_t)a3;
    sub_1450caf90(a3, ((char *)((void *)a1)) + 8);
    a1->f0x10_64 = 0;
    sub_140e72e20(((struct s_1403ab770_0 *)(((char *)((void *)a1)) + 32)));
    v1 = *(uint32_u *)&g_1499fd1f8;
    v2 = 744;
    do {
        v3 = ((char *)((void *)a1)) + v2;
        *(uint128_t *)(((char *)(v3)) - 24) = 0;
        *(uint64_u *)(((char *)(v3)) - 8) = 0;
        *(uint32_u *)v3 = v1;
        v2 = v2 + 32;
    } while (v2 != 3944);
    a1->f0xf50_32 = 0;
    sub_14571c5f0(((struct s_14571c5f0_0 *)(((char *)((void *)a1)) + 3936)));
    a1->f0x3afc_8 = 0;
    a1->f0x3af4_64 = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 0x3ac0) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 0x3ae0) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x3b20) = v256(0, 0, 0, 0);
    a1->f0x3b40_32 = v1;
    a1->f0x3b44_64 = 0;
    a1->f0x3b49_64 = 0;
    sub_140e70220(&local_38, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v4 = ((char *)((void *)a1)) + 0x3b10;
    *(uint128_t *)v4 = local_38;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3b00) = *(uint128_t *)v4;
    local_58 = *(uint128_t *)(a1->f0x8_64 + 112);
    sub_144dc3790(&local_58, local_48);
    sub_14571c170(a1, local_48);
    return a1;
}

struct s_140e72e20_0 *sub_140e72e20(struct s_140e72e20_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7, v8;
    bool v2, v6;
    uint64_t v9;
    void *v10;
    uint32_t local_c;

    *(uint64_u *)a1 = 0xc7c34f80c7c34f80;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xc7c34f80c7c34f80;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xc7c34f80c7c34f80;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0xc7c34f80c7c34f80;
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 56) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 64) = 0xc7c34f80c7c34f80;
    *(uint64_u *)(((char *)((void *)a1)) + 72) = 0xc7c34f80c7c34f80;
    a1->f0x50_32 = 0xc61c4000;
    *(uint64_u *)(((char *)((void *)a1)) + 84) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 92) = 0xffff;
    a1->f0x64_64 = 0xffffffffffff;
    a1->f0x6c_32 = 0;
    a1->f0x70_16 = 0xffff;
    a1->f0x72_16 = ((uint32_t)a1->f0x72_16 & 0xfffff020) + 1;
    a1->f0x2a0_32 = 0;
    a1->f0x74_16 = a1->f0x74_16 & 0xf800;
    a1->f0x76_16 = 0;
    a1->f0x78_8 = a1->f0x78_8 & 0xfc;
    v1 = atomic_cas32((uint64_t)&g_147649a48, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        for (;;) {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&g_147649a48, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    v7 = *(uint32_u *)&g_147649a3c;
    if (__builtin_expect(!!(v7 == *(uint32_u *)&g_147649a38), 0)) {
        v8 = v7 >> 1;
        ((void (*)(FD_ANYARGS))sub_14571c250)((v7 > 1 ? v8 : 1) + v7, (uint8_t)v8);
        v9 = *(uint32_u *)&g_147649a3c;
    } else {
        v9 = v7;
    }
    v10 = *(ptr_u *)&g_147649a40;
    *(uint32_u *)&g_147649a3c = v9 + 1;
    *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = a1;
    *(uint32_u *)&g_147649a48 = 0;
    return a1;
}

void sub_140e72f50(struct s_140e72f50_0 *a1, float a2, struct s_140e72f50_2 *a3)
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
    uint32_t v1, v2, v20, v24, v30, v36, v43, v44, v49, v50;
    uint64_t v3, v4, v5, v6, v13, v14, v15, v18, v19, v23, v25, v27, v28, v33, v34, v35, v37, v40, v41,
        v42, v46, v47, v48, v51, v52, v54, v55, v56;
    int32_t v7, v8, v11, v17, v21, v31, v32, v53;
    uint8_t v9;
    int64_t v10, v12;
    void *v16, *v22, *v29, *v38, *v39, *v45, *v59;
    struct s_140e72f50_0 *v26;
    uint128_t v57, v58, v60, v61;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_70[24];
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
    sub_140e73420(&local_88, a1);
    v1 = a3->f0xa0_32;
    v2 = (uint16_t)v1;
    v3 = v2 << 4;
    __chkstk();
    v4 = (uint64_t)&local_b8 - v3;
    __chkstk();
    v5 = v4 - v3;
    __chkstk();
    v6 = v5 - v3;
    *(uint64_u *)&local_a8[8] = v4;
    *(uint64_u *)&local_70[8] = __clobbered_r10;
    *(uint32_u *)local_a8 = v2;
    *(uint32_u *)local_70 = v2;
    *(uint64_u *)&local_98[8] = v6;
    *(uint32_u *)local_98 = v2;
    v7 = a1->f0x140_32;
    if (__builtin_expect(!!(v7 < 1), 0)) {
        v8 = v1;
        v9 = 0;
    } else {
        v10 = v7;
        v9 = 0;
        for (;;) {
            v11 = a3->f0xa0_32;
            v12 = v10 - 1;
            if (v11 != 0) {
                v13 = (int64_t)v11 << 3;
                v14 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 4));
                v15 = 0;
                do {
                    if (v14 == *(uint64_u *)(((char *)((void *)a3)) + v15)) goto continue_b4;
                    v15 = v15 + 8;
                } while (v13 != v15);
            }
            *(uint64_u *)&local_70[16] = v4;
            v16 = ((char *)((void *)a1)) + (v12 << 4);
            sub_140792c10(v16, 0);
            v17 = a1->f0x140_32;
            v18 = (int64_t)v17 - 1;
            a1->f0x140_32 = v18;
            v19 = (v18 << 4) + (uint64_t)a1;
            if ((uint64_t)v10 != (uint32_t)v17) {
                sub_140792c10(v16, ((struct s_1400016d0_33 *)(*(uint64_u *)v19)));
            }
            v4 = *(uint64_u *)&local_70[16];
            *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(v19 + 8);
            v9 = 1;
        continue_b4:
            if (__builtin_expect(!!(v10 > 1), 1)) {
                v10 = v12;
            } else {
                break;
            }
        }
        v8 = a3->f0xa0_32;
    }
    if (v8 == 0) {
        v20 = 0;
    } else {
        v21 = a1->f0x140_32;
        v22 = ((char *)((void *)a3)) + ((int64_t)v8 << 3);
        v23 = (int64_t)v21 << 4;
        v24 = 0;
        do {
            v25 = a3->f0x0_64;
            if (v21 == 0) {
                v26 = NULL;
            } else {
                v26 = a1;
                v27 = v23;
                do {
                    if (v26->f0x0_64 == v25) goto continue_b12;
                    v26 = ((struct s_140e72f50_0 *)(((char *)((void *)v26)) + 16));
                    v27 = v27 - 16;
                } while (v27 != 0);
                v26 = NULL;
            }
        continue_b12:
            v20 = v24 + 1;
            a3 = ((struct s_140e72f50_2 *)(((char *)((void *)a3)) + 8));
            v28 = v4 + ((uint64_t)v24 << 4);
            *(uint64_u *)v28 = v25;
            *(ptr_u *)(v28 + 8) = v26;
            v24 = v20;
        } while (a3 != v22);
    }
    *(uint32_u *)&local_70[4] = 0;
    *(uint32_u *)&local_98[4] = 0;
    sub_140e738a0(v20, ((void *)(v4)), ((struct s_1400095e0_32 *)(local_70)), ((uint64_t)(local_98)));
    v29 = *(ptr_u *)&local_70[8];
    v30 = *(uint32_u *)&local_70[4];
    *(uint32_u *)&local_98[4] = 0;
    *(uint32_u *)&local_a8[4] = 0;
    sub_140e734e0(v30, v29, ((struct s_1400095e0_32 *)(local_a8)), ((struct s_1400095e0_32 *)(local_98)));
    *(uint32_u *)&local_70[4] = 0;
    sub_140e73690(((struct s_1400095e0_32 *)(local_98)), ((struct s_1400095e0_32 *)(local_a8)), ((struct s_1400095e0_32 *)(local_70)));
    v31 = a1->f0x140_32;
    if (v31 == 0) {
        v32 = 0;
    } else {
        v33 = (int64_t)v31 << 4;
        v34 = 0;
        do {
            v35 = (uint64_t)a1 + v34 + 8;
            *(float_u *)v35 = a2 + *(float_u *)v35;
            v34 = v34 + 16;
        } while (v33 != v34);
        if (v31 < 1) {
            v32 = v31;
        } else {
            v36 = 0;
            v32 = v31;
            do {
                v37 = v36;
                v38 = ((char *)((void *)a1)) + (v37 << 4);
                if (*(uint64_u *)v38 != 0) {
                    if (!(*(float_u *)(((char *)(v38)) + 8) > *(float_u *)&g_1499fd070)) {
                        v36 = v36 + 1;
                        continue;
                    }
                }
                sub_140792c10(v38, 0);
                v39 = ((char *)((void *)a1)) + ((int64_t)(int32_t)v36 << 4);
                v40 = (int64_t)(int32_t)a1->f0x140_32 - 1;
                a1->f0x140_32 = v40;
                v41 = (v40 << 4) + (uint64_t)a1;
                if ((uint32_t)v40 != v36) {
                    sub_140792c10(v39, ((struct s_1400016d0_33 *)(*(uint64_u *)v41)));
                    v37 = a1->f0x140_32;
                }
                *(uint32_u *)(((char *)(v39)) + 8) = *(uint32_u *)(v41 + 8);
                v32 = v37;
                v9 = 1;
            } while ((int32_t)v36 < v32);
        }
    }
    __chkstk();
    v42 = v6 - 320;
    v43 = *(uint32_u *)&local_70[4];
    if (__builtin_expect(!!(v43 != 0), 0)) {
        v44 = 20 - v32;
        v45 = (void *)(*(uint64_u *)&local_70[8] + 8);
        v46 = 0;
        v47 = 0;
        do {
            v48 = *(uint64_u *)v45;
            if (v48 == 0) {
                if ((uint32_t)v46 == v44) {
                    v49 = v44;
                    goto continue_b26;
                }
                v50 = (uint32_t)v46 + 1;
                v48 = ((uint64_t)(uint32_t)v46 << 4) + v42;
                *(uint64_u *)&local_70[16] = v42;
                sub_14055fef0(((struct s_14002aae0_0 *)(v48)));
                sub_140792c10(((void *)(v48)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v45)) - 8))));
                v46 = v50;
                v42 = *(uint64_u *)&local_70[16];
                v9 = 1;
            }
            *(uint32_u *)(v48 + 8) = 0;
            v49 = v46;
        continue_b26:
            v47 = v47 + 1;
            v46 = v49;
            v45 = ((char *)(v45)) + 16;
        } while (v47 < v43);
        if (__builtin_expect(!!(v49 <= 20 - a1->f0x140_32), 1)) {
            if (v49 == 0) goto L_b31;
            v51 = v42;
            v52 = v46 << 4;
            do {
                v53 = a1->f0x140_32;
                v54 = ((int64_t)v53 << 4) + (uint64_t)a1;
                a1->f0x140_32 = v53 + 1;
                if (v51 != v54) {
                    sub_140792c10(((void *)(v54)), ((struct s_1400016d0_33 *)(*(uint64_u *)v51)));
                }
                *(uint32_u *)(v54 + 8) = *(uint32_u *)(v51 + 8);
                v51 = v51 + 16;
                v52 = v52 - 16;
            } while (v52 != 0);
        }
        v55 = v46 << 4;
        for (;;) {
            sub_14571c2b0(((void *)(v42)));
            v42 = v42 + 16;
            v56 = v55 - 16;
            if (v55 == 16) break;
            v55 = v56;
        }
    }
L_b31:
    v57 = (uint128_t)as_u32(a2);
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = ((char *)((void *)a1)) + 336;
    v60 = rcpps(v58);
    *(uint128_t *)(((char *)((void *)a1)) + 352) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v60, v58, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v_fsub32x4(*(uint128_t *)v59, local_88));
    if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
        sub_140e73420(&local_b8, a1);
        v61 = local_b8;
    } else {
        v61 = local_88;
    }
    *(uint128_t *)v59 = v61;
    return;
}

void sub_140e73420(void *a1, struct s_140e73420_1 *a2)
{
    int32_t v1;
    uint128_t v2, v5, v8, v9, v10;
    uint64_t v3, v4;
    uint32_t v6;
    void *v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x140_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 << 4;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)((void *)a2)) + v4);
            if (v7 != NULL) {
                local_68 = *(uint128_t *)(((char *)(v7)) + 112);
                sub_144dc3790(&local_68, &local_58);
                v5 = v_fadd32x4(v5, local_58);
                v6 = v6 + 1;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
        v8 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v6);
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = rcpps(v9);
        v2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v5);
    }
    *(uint128_t *)a1 = v2;
    return;
}

void sub_140e734e0(uint32_t a1, void *a2, struct s_140e734e0_2 *a3, struct s_140e734e0_2 *a4)
{
    int64_t v1;
    int32_t v2, v19;
    uint128_t v3, v7, v8, v9, v14, v15, v16, v17;
    uint64_t v4, v5, v6, v10;
    void *v11, *v12, *v20;
    float v13;
    struct s_140e734e0_2 *v18;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1;
    if (a1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        local_c0 = (uint64_t)a3;
        v4 = v1 << 4;
        v5 = 0;
        v3 = 0;
        do {
            local_a8 = *(uint128_t *)(*(uint64_u *)(((char *)(a2)) + v5) + 112);
            sub_144dc3790(&local_a8, &local_88);
            v3 = v_fadd32x4(v3, local_88);
            v5 = v5 + 16;
        } while (v4 != v5);
        v2 = v1;
        a3 = (struct s_140e734e0_2 *)local_c0;
    }
    if (v2 == 0) {
        return;
    }
    v6 = (uint64_t)v2 << 4;
    v7 = (uint128_t)as_u32((float)v1);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = rcpps(v8);
    v10 = 0;
    do {
        v11 = ((char *)(a2)) + v10;
        if (*(uint64_u *)(((char *)(v11)) + 8) == 0) {
            v12 = (void *)&g_1499fd05c;
        } else {
            v12 = (void *)&g_1499fd068;
        }
        v13 = *(float_u *)v12;
        local_b8 = *(uint128_t *)(*(uint64_u *)v11 + 112);
        sub_144dc3790(&local_b8, &local_98);
        v14 = v_fsub32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v3), local_98);
        v15 = (uint128_t)as_u32(v13 * v13);
        v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = a3;
        } else {
            v18 = a4;
        }
        v20 = (void *)v18->f0x8_64;
        v19 = v18->f0x4_32;
        v18->f0x4_32 = v19 + 1;
        v10 = v10 + 16;
        *(uint128_u *)(((char *)(v20)) + ((uint64_t)v19 << 4)) = *(uint128_u *)v11;
    } while (v6 != v10);
    return;
}

void sub_140e73690(struct s_140e73690_0 *a1, struct s_140e73690_1 *a2, struct s_140e73690_2 *a3)
{
    uint32_t v1, v5, v8, v12, v16, v27;
    void *v2, *v6, *v13, *v14, *v21, *v28;
    uint64_t v3, v4, v7, v9, v15, v19, v22;
    float v10, v11, v17;
    uint128_t v18, v20, v23, v24, v25;
    struct s_140e73690_33 *v26;
    struct s_140e73690_34 *v29;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            v5 = a3->f0x4_32;
            v6 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v5 + 1;
            v7 = v4 + 16;
            *(uint128_u *)(((char *)(v6)) + ((uint64_t)v5 << 4)) = *(uint128_u *)(((char *)(v2)) + v4);
            v4 = v7;
        } while (v3 != v4);
    }
    v8 = a1->f0x4_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        return;
    }
    v9 = 0;
    v11 = *(float_u *)&g_1499fd06c;
    v10 = *(float_u *)&g_1499fd060;
    v12 = v8;
    for (;;) {
        v13 = (void *)a1->f0x8_64;
        local_e8 = (uint64_t)a1;
        local_f0 = (uint64_t)a3;
        v14 = ((char *)(v13)) + (v9 << 4);
        v15 = *(uint64_u *)(((char *)(v14)) + 8);
        local_c8 = *(uint128_t *)(*(uint64_u *)v14 + 112);
        sub_144dc3790(&local_c8, &local_a8);
        local_e0 = (uint64_t)a2;
        v16 = a2->f0x4_32;
        if (v16 != 0) {
            if (v15 == 0) {
                v17 = v10;
            } else {
                v17 = v11;
            }
            v18 = local_a8;
            v19 = (uint64_t)v16 << 4;
            v20 = (uint128_t)as_u32(v17 * v17);
            v21 = *(ptr_u *)(local_e0 + 8);
            v22 = 0;
            for (;;) {
                local_d8 = *(uint128_t *)(*(uint64_u *)(((char *)(v21)) + v22) + 112);
                sub_144dc3790(&local_d8, &local_b8);
                v23 = v_fsub32x4(v18, local_b8);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v_shuffle32x4(v20, v20, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                v22 = v22 + 16;
                if (v19 == v22) goto L_b14;
            }
            v26 = (struct s_140e73690_33 *)local_f0;
            v27 = v26->f0x4_32;
            v28 = (void *)v26->f0x8_64;
            v26->f0x4_32 = v27 + 1;
            v29 = (struct s_140e73690_34 *)local_e8;
            *(uint128_u *)(((char *)(v28)) + ((uint64_t)v27 << 4)) = *(uint128_u *)v14;
            v12 = v29->f0x4_32;
            v10 = *(float_u *)&g_1499fd060;
            v11 = *(float_u *)&g_1499fd06c;
        }
    L_b14:
        a3 = (struct s_140e73690_2 *)local_f0;
        a2 = (struct s_140e73690_1 *)local_e0;
        a1 = (struct s_140e73690_0 *)local_e8;
        v9 = v9 + 1;
        if (v9 >= v12) break;
    }
    return;
}

void sub_140e738a0(uint32_t a1, void *a2, struct s_140e738a0_2 *a3, uint64_t a4)
{
    int64_t v1;
    uint128_t v2, v3, v4, v8, v9, v10, v11, v14, v15, v16, v17, v19, v20, v24, v25, v26, v27, v28;
    uint32_t v5, v30;
    uint64_t v6, v7, v12, v13, v18, v21;
    void *v22, *v23, *v31;
    struct s_140e738a0_2 *v29;
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1;
    *(uint64_u *)&local_e8[24] = a4;
    v2 = (uint128_t)as_u32((float)v1);
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    if (a1 == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = v1 << 4;
        v7 = 0;
        v4 = 0;
        do {
            local_a8 = *(uint128_t *)(*(uint64_u *)(((char *)(a2)) + v7) + 112);
            sub_144dc3790(&local_a8, local_e8);
            v4 = v_fadd32x4(v4, *(uint128_u *)local_e8);
            v7 = v7 + 16;
        } while (v6 != v7);
        v5 = v1;
    }
    v8 = rcpps(v3);
    v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v3, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8);
    v10 = v_fmul32x4(v9, v4);
    if (v5 == 0) {
        v1 = 0;
        v11 = 0;
    } else {
        v12 = (uint64_t)v5 << 4;
        v13 = 0;
        v11 = 0;
        do {
            local_b8 = *(uint128_t *)(*(uint64_u *)(((char *)(a2)) + v13) + 112);
            sub_144dc3790(&local_b8, &local_98);
            v14 = v_fsub32x4(v10, local_98);
            v13 = v13 + 16;
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v11);
        } while (v12 != v13);
    }
    if ((uint32_t)v1 == 0) {
        return;
    }
    v17 = v_fmul32x4(v9, v11);
    v18 = (uint64_t)(uint32_t)v1 << 4;
    v19 = rsqrtps(v17);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v17);
    v21 = 0;
    do {
        v22 = ((char *)(a2)) + v21;
        if (*(uint64_u *)(((char *)(v22)) + 8) == 0) {
            v23 = (void *)&g_1499fd058;
        } else {
            v23 = (void *)&g_1499fd064;
        }
        v24 = *(uint32_u *)v23;
        v25 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v20);
        local_c8 = *(uint128_t *)(*(uint64_u *)v22 + 112);
        sub_144dc3790(&local_c8, local_e8);
        v26 = v_fsub32x4(v10, *(uint128_u *)local_e8);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fmul32x4(v25, v25)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v29 = a3;
        } else {
            v29 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_e8[24]));
        }
        v31 = (void *)v29->f0x8_64;
        v30 = v29->f0x4_32;
        v29->f0x4_32 = v30 + 1;
        v21 = v21 + 16;
        *(uint128_u *)(((char *)(v31)) + ((uint64_t)v30 << 4)) = *(uint128_u *)v22;
    } while (v18 != v21);
    return;
}

void sub_140e73af0(struct s_140e73af0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v11, v14, v15, v20, v21, v28, v31, v32, v34;
    struct s_140e73af0_32 *v5;
    struct s_140e73af0_33 *v6;
    int32_t v7, v10, v24, v27;
    void *v8, *v16, *v17, *v25, *v33;
    uint64_t v9, v12, v19, v26, v29, v35, v36, v38;
    struct s_140e73af0_36 *v13;
    struct s_1452da260_0 *v18;
    struct s_140e73af0_34 *v22;
    struct s_140e73af0_35 *v23;
    struct s_140e73af0_37 *v30;
    struct s_1452da260_0 *v37;

    if (__builtin_expect(!!((a1->f0x12e8_8 & 1) == 0), 1)) {
        return;
    }
    v1 = a1->f0x1264_32;
    if (__builtin_expect(!!(v1 == 3), 1)) {
        v2 = a1->f0x1274_32;
        v3 = *(uint32_u *)&g_14a950b28;
        if (__builtin_expect(!!(v2 <= v3), 0)) {
            v4 = v2;
        } else {
            v5 = (struct s_140e73af0_32 *)sub_144f3a220(a1->f0xe80_32);
            if (v5 != NULL) {
                v6 = (struct s_140e73af0_33 *)sub_144da10f0(v5->f0x9c_32);
                v7 = v6->f0x1a4_32;
                if (__builtin_expect(!!(v7 >= 1), 0)) {
                    v8 = ((char *)((void *)v6)) + 424;
                    v9 = v7;
                    do {
                        v10 = *(uint32_u *)(((char *)(v8)) + 4);
                        if (((uint32_t)v10 & 0x7fffffff) != 0x6f175677) goto continue_140e73b7f;
                        if (v10 < 0) break;
                        v11 = *(uint32_u *)(((char *)(v8)) + 8);
                        v12 = (uint64_t)v11 & 0x1ffff;
                        if (v12 == 0x1ffff) break;
                        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                        if (v13 == NULL) break;
                        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        if (((v14 >> 17) & 0x3ff) != v11 >> 22) break;
                        v15 = v13->f0x30_32;
                        if ((v14 & v15) != v15) break;
                        v16 = (void *)v13->f0x0_64;
                        if (v16 == NULL) break;
                        v17 = ((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32;
                        if (*(uint8_t *)(((char *)(v17)) + 48) != 3) break;
                        if (sub_1450bd950(*(uint32_u *)(((char *)(v17)) + 156)) != 0) {
                            v4 = v2;
                            goto L_b12;
                        }
                        break;
                    continue_140e73b7f:
                        v8 = ((char *)(v8)) + 16;
                        v9 = v9 - 1;
                    } while (v9 != 0);
                }
            }
            a1->f0x1274_32 = v3;
            v4 = v3;
        }
    L_b12:
        if (a1->f0x1268_32 >= *(uint32_u *)&g_14abbef40 - v4) {
            return;
        }
        v18 = (struct s_1452da260_0 *)sub_144f3a220(a1->f0xe80_32);
        if (v18 != NULL) {
            v19 = ((uint64_t)(sub_1452da260(v18)));
            if (v19 != 0) {
                sub_1412f7050(((struct s_1404c2bb0_0 *)(v19 + 6016)));
            }
        }
        a1->f0x1264_32 = 1;
        a1->f0x1268_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x1274_32 = *(uint32_u *)&g_14a950b2c;
    } else if (v1 == 2) {
        v20 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x1268_32 >= v20 - a1->f0x1274_32) {
            return;
        }
        a1->f0x1264_32 = 3;
        a1->f0x1268_32 = v20;
        v21 = *(uint32_u *)&g_14a950b28;
        a1->f0x1274_32 = v21;
        v22 = (struct s_140e73af0_34 *)sub_144f3a220(a1->f0xe80_32);
        if (v22 == NULL) {
            return;
        }
        v23 = (struct s_140e73af0_35 *)sub_144da10f0(v22->f0x9c_32);
        v24 = v23->f0x1a4_32;
        if (v24 < 1) {
            return;
        }
        v25 = ((char *)((void *)v23)) + 424;
        v26 = v24;
        for (;;) {
            v27 = *(uint32_u *)(((char *)(v25)) + 4);
            if (((uint32_t)v27 & 0x7fffffff) == 0x6f175677) break;
            if (v26 == 1) {
                return;
            }
            v25 = ((char *)(v25)) + 16;
            v26 = v26 - 1;
        }
        if (v27 < 0) {
            return;
        }
        v28 = *(uint32_u *)(((char *)(v25)) + 8);
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 == 0x1ffff) {
            return;
        }
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
        if (v30 == NULL) {
            return;
        }
        v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
        if (((v31 >> 17) & 0x3ff) != v28 >> 22) {
            return;
        }
        v32 = v30->f0x30_32;
        if ((v31 & v32) == v32) {
            v33 = (void *)v30->f0x0_64;
            if (v33 != NULL) {
                if (*(uint8_t *)(((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32 + 48) == 3) {
                    a1->f0x1274_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v21 * *(float_u *)&g_1499fcf98);
                }
            }
        }
    } else {
        if (v1 != 1) {
            return;
        }
        v34 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x1268_32 >= v34 - a1->f0x1274_32) {
            return;
        }
        a1->f0x1264_32 = 2;
        a1->f0x1268_32 = v34;
        a1->f0x1274_32 = *(uint32_u *)&g_14a950b30;
        v35 = ((uint64_t)(sub_144f3a220(a1->f0xe80_32)));
        v36 = 64;
        do {
            v37 = (struct s_1452da260_0 *)sub_144f3a220(*(uint32_u *)(((char *)((void *)a1)) + v36));
            if (v37 == NULL || (uint64_t)v37 == v35) goto continue_b30;
            v38 = ((uint64_t)(sub_1452da260(v37)));
            if (v38 != 0) {
                sub_1412f7050(((struct s_1404c2bb0_0 *)(v38 + 6016)));
            }
        continue_b30:
            v36 = v36 + 192;
        } while (v36 != 3904);
    }
    return;
}

void sub_140e73e70(void *a1, void *a2, void *a3, struct s_140e73e70_3 *a4)
{
    uint128_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    float v4, v5, v6, v42, v43, v44, v45;
    uint32_t v30, v46;
    uint8_t local_b8[32];

    class_1462e6510__vf70((struct class_1462e6510 *)a4, local_b8);
    v1 = *(uint128_t *)local_b8;
    *(uint128_t *)a2 = v1;
    v2 = *(uint128_t *)&local_b8[16];
    *(uint128_t *)a3 = v2;
    v3 = (uint32_t)as_u128(atan2f(a4->f0x44_32, a4->f0x54_32));
    *(uint128_t *)a1 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v4 = a4->f0x68_f32;
    if (__builtin_expect(!!(v4 > 0.9f), 1)) {
        return;
    }
    if (!(-0.9f > v4)) {
        v5 = a4->f0x58_f32;
        if (!(v5 > 0.9f)) {
            if (!(-0.9f > v5)) {
                v6 = a4->f0x48_f32;
                if (v6 > 0.9f) {
                    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 1, 2, 5, 6);
                    *(uint128_t *)a3 = v_shuffle32x4(v2, v2, 1, 2, 5, 6);
                    v7 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                    v8 = v_fmul32x4(v7, v7);
                    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
                    v11 = rsqrtps(v10);
                    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
                    v13 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a4)) + 96), 0);
                    v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v15 = a4->f0x48_32;
                    v16 = v_select32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v14, v12);
                    v17 = u128(0x8000000080000000, 0x8000000080000000);
                    v18 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                    v19 = 0;
                    goto L_b7;
                }
                if (!(-0.9f > v6)) {
                    return;
                }
                *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 1, 2, 5, 6);
                *(uint128_t *)a3 = v_shuffle32x4(v1, v1, 1, 2, 5, 6);
                v20 = *(uint128_t *)(((char *)((void *)a4)) + 64);
                v21 = v_fmul32x4(v20, v20);
                v22 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = rsqrtps(v23);
                v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23);
                v26 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a4)) + 96), 0);
                v27 = a4->f0x48_32;
                v28 = v_select32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
                v29 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v30 = 0x80000000;
            } else {
                *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 2, 4, 6);
                *(uint128_t *)a3 = v_shuffle32x4(v1, v1, 0, 2, 4, 6);
                v31 = *(uint128_t *)(((char *)((void *)a4)) + 80);
                v32 = v_fmul32x4(v31, v31);
                v33 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                v35 = rsqrtps(v34);
                v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34);
                v36 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a4)) + 96), 0);
                v37 = a4->f0x58_32;
                v28 = v_select32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25);
                v29 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                v30 = 0x80000000;
            }
            v38 = rcpps(v28);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v29);
            v40 = rcpps(v39);
            v41 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v42 = as_f32((uint32_t)v_select32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v40, v_fneg32x4(v40)), v39));
            v43 = v42 * v42;
            v44 = v43 * v43;
            v45 = f32_fma(v44 * v44 * v42, f32_fma(v43, f32_fma(v43, f32_fma(v43, f32_fma(v43, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v43 * v42, f32_fma(v43, f32_fma(v43, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v41 & (((uint32_t)v39 & v30) | 0x3fc90fdb)) + v42));
            v46 = (uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v29)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v45 + as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v45), 0, 32))) ^ v30;
            *(uint128_t *)a1 = v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0);
            return;
        }
        *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 2, 4, 6);
        *(uint128_t *)a3 = v_shuffle32x4(v2, v2, 0, 2, 4, 6);
        v47 = *(uint128_t *)(((char *)((void *)a4)) + 80);
        v48 = v_fmul32x4(v47, v47);
        v49 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
        v51 = rsqrtps(v50);
        v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
        v52 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)a4)) + 96), 0);
        v14 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = a4->f0x58_32;
        v16 = v_select32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v14, v12);
        v17 = u128(0x8000000080000000, 0x8000000080000000);
        v18 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v19 = 0;
    L_b7:
        v54 = rcpps(v16);
        v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v54, v54), v18);
        v56 = rcpps(v55);
        v57 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v58 = v_select32x4(v57, v_fmuladd32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000)), v56, v_fneg32x4(v56)), v55);
        v59 = v_fmul32x4(v58, v58);
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v57 & ((v55 & v17) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v58)));
        v46 = v_select32x4(v_fcmp_oeq32x4(v12, v14), v_select32x4(v_fcmp_olt32x4(v19, v18), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(v_fcmp_olt32x4(v16, v16 ^ v17), v_fadd32x4(v61, v_select32x4(v_fcmp_olt32x4(v18, v19), 0xc0490fdb, 0x40490fdb)), v61));
    } else {
        *(uint128_t *)a2 = v2;
        *(uint128_t *)a3 = v1;
        v46 = (uint32_t)as_u128(atan2f(a4->f0x44_32, a4->f0x54_32)) ^ 0x80000000;
    }
    *(uint128_t *)a1 = v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0);
    return;
}
