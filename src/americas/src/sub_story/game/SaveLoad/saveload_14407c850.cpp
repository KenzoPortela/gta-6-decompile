#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2280.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14019aea0.h"
#include "americas/src/sub_story/game/script/script_14019b050.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/control/control_14020a740.h"
#include "americas/src/sub_story/game/peds/peds_140250850.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/network/network_1402945d0.h"
#include "americas/src/sub_story/game/animation/RSPXPVZZZ.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b40.h"
#include "americas/src/sub_story/game/network/network_1403155a0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/peds/peds_1404304a0.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/audio/audio_14067ad40.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/animation/animation_1407cca10.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_140930510.h"
#include "americas/src/sub_story/game/audio/audio_140930550.h"
#include "americas/src/sub_story/game/peds/peds_1409305d0.h"
#include "americas/src/sub_story/game/audio/audio_1409315d0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_140c3ee50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65c40.h"
#include "americas/src/sub_story/game/system/system_140c9e870.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/audio/audio_1411a2920.h"
#include "americas/src/sub_story/game/audio/audio_1413a6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416af060.h"
#include "americas/src/sub_story/game/network/network_1416eafc0.h"
#include "americas/src/sub_story/game/physics/physics_1420acb30.h"
#include "americas/src/sub_story/game/frontend/frontend_1420acb90.h"
#include "americas/src/sub_story/game/physics/physics_1420acd00.h"
#include "americas/src/sub_story/game/physics/physics_1420acd80.h"
#include "americas/src/sub_story/game/physics/physics_1420ace00.h"
#include "americas/src/sub_story/game/physics/physics_1420ace50.h"
#include "americas/src/sub_story/game/physics/physics_1420ace90.h"
#include "americas/src/sub_story/game/physics/physics_1420acee0.h"
#include "americas/src/sub_story/game/system/system_14221f560.h"
#include "americas/src/sub_story/game/vfx/vfx_142514b00.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2570.h"
#include "americas/src/sub_story/game/peds/peds_144da26b0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/system/system_144da9e60.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/animation/animation_144e4f060.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"
#include "americas/src/sub_story/game/network/network_144f53f70.h"
#include "americas/src/sub_story/game/network/network_144f53fc0.h"
#include "americas/src/sub_story/game/network/network_144f54000.h"
#include "americas/src/sub_story/game/scene/scene_144f83270.h"
#include "americas/src/sub_story/game/physics/physics_144f83300.h"
#include "americas/src/sub_story/game/audio/audio_144f83720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb490.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/peds/peds_1451613f0.h"
#include "americas/src/sub_story/game/task/ai_145223730.h"
#include "americas/src/sub_story/game/task/ai_145223cb0.h"
#include "americas/src/sub_story/game/task/ai_145223cc0.h"
#include "americas/src/sub_story/game/task/ai_145223d50.h"
#include "americas/src/sub_story/game/task/ai_145223f50.h"
#include "americas/src/sub_story/game/network/network_145269670.h"
#include "americas/src/sub_story/game/system/system_1453f62d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14541efe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14541f000.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ad90.h"
#include "americas/src/sub_story/game/audio/audio_145592070.h"
#include "americas/src/sub_story/game/audio/audio_1455920d0.h"
#include "americas/src/sub_story/game/audio/audio_145592130.h"
#include "americas/src/sub_story/game/audio/audio_1455921b0.h"
#include "americas/src/sub_story/game/network/network_1455c9060.h"
#include "americas/src/sub_story/game/network/network_1455c9260.h"
#include "americas/src/sub_story/game/network/network_1455c9290.h"
#include "americas/src/sub_story/game/network/network_1455c9340.h"
#include "americas/src/sub_story/game/network/network_1455c9380.h"
#include "americas/src/sub_story/game/audio/audio_1455c93b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1458dd360.h"
#include "americas/src/sub_story/game/frontend/frontend_145b60ab0.h"
#include "americas/src/sub_story/game/animation/animation_145b925d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145de2500.h"
#include "americas/src/sub_story/game/text/text_145de2590.h"
#include "americas/src/sub_story/game/network/network_145f029b0.h"
#include "americas/src/sub_story/game/network/network_145f02af0.h"

void sub_14407c850(struct s_14407c850_0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v29;
    uint64_t v3, v9, v16, v23, v24, v25;
    void *v6, *v7, *v10, *v12, *v15, *v17, *v18, *v21, *v22, *v26, *v27, *v28;
    uint8_t v11;
    uint16_t v13, v14, v19, v20;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = bswap32(v1);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + ((int64_t)(int32_t)v2 << 3) + 12;
        *(uint64_u *)v3 = pshufb((uint128_t)*(uint64_u *)v3, 0x405060700010203);
        v4 = v2 + 1;
        v5 = a1->f0x8_32;
        v2 = v4;
    } while (v2 < v5);
    if (v5 == 0) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 12;
    v7 = ((char *)((void *)a1)) + 20;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v8 << 3) + 16);
        v10 = ((char *)((void *)a1)) + v9;
        v11 = *(uint8_t *)v10;
        if (!(v11 == 1)) {
            if (v11 != 0) goto continue_14407c9a5;
            v18 = ((char *)(v10)) + 2;
            v19 = *(uint16_u *)v18;
            v20 = bswap16(v19);
            *(uint16_u *)v18 = v20;
            v21 = ((char *)(v10)) + 4;
            *(uint32_u *)v21 = bswap32(*(uint32_u *)v21);
            v22 = ((char *)(v10)) + 8;
            *(uint16_u *)v22 = bswap16(*(uint16_u *)v22);
            if (v19 == 0) goto continue_14407c9a5;
            v23 = v9 + (uint64_t)v7;
            v24 = (uint64_t)((v20 > 1 ? (uint32_t)v20 : 1) << 2) * 3;
            v25 = 0;
            do {
                v26 = (void *)(v23 + v25);
                v27 = ((char *)(v26)) - 8;
                *(uint32_u *)v27 = bswap32(*(uint32_u *)v27);
                v28 = ((char *)(v26)) - 2;
                *(uint16_u *)v28 = bswap16(*(uint16_u *)v28);
                if (((uint32_t)*(uint8_t *)(((char *)(v26)) - 4) | 2) != 14) {
                    *(uint32_u *)v26 = pshufb((uint128_t)*(uint32_u *)v26, 0x2030001);
                } else {
                    *(uint32_u *)v26 = bswap32(*(uint32_u *)v26);
                }
                v25 = v25 + 12;
            } while (v24 != v25);
        } else {
            v12 = ((char *)(v10)) + 2;
            v13 = *(uint16_u *)v12;
            v14 = bswap16(v13);
            *(uint16_u *)v12 = v14;
            if (v13 == 0) goto continue_14407c9a5;
            v15 = ((char *)(v6)) + v9;
            v16 = v14;
            do {
                v17 = ((char *)(v15)) - 8;
                *(uint32_u *)v17 = bswap32(*(uint32_u *)v17);
                *(uint64_u *)v15 = bswap64(*(uint64_u *)v15);
                v15 = ((char *)(v15)) + 16;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
    continue_14407c9a5:
        v29 = v8 + 1;
        v8 = v29;
    } while (v8 < a1->f0x8_32);
    return;
}

void sub_14407c9c0(void *a1)
{
    *(uint16_u *)a1 = bswap16(*(uint16_u *)a1);
    return;
}

void sub_14407c9d0(void *a1)
{
    *(uint32_u *)a1 = bswap32(*(uint32_u *)a1);
    return;
}

void sub_14407c9e0(void *a1)
{
    *(uint64_u *)a1 = bswap64(*(uint64_u *)a1);
    return;
}

void sub_14407c9f0(void *a1)
{
    *(uint64_u *)a1 = pshufb((uint128_t)*(uint64_u *)a1, 0x405060700010203);
    return;
}

void sub_14407ca10(struct s_14407ca10_0 *a1)
{
    a1->f0x0_64 = pshufb((uint128_t)a1->f0x0_64, 0x405060700010203);
    a1->f0x8_32 = bswap32(a1->f0x8_32);
    return;
}

void sub_14407ca30(void *a1)
{
    *(uint128_u *)a1 = pshufb(*(uint128_u *)a1, u128(0xc0d0e0f08090a0b, 0x405060700010203));
    return;
}

void sub_14407ca50(void *a1)
{
    v256_t v1;
    void *v2;

    v1 = *(v256_u *)a1;
    *(v256_u *)a1 = concat256_128(pshufb(extract128_256(v1, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v1), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
    v2 = ((char *)(a1)) + 32;
    *(uint128_u *)v2 = pshufb(*(uint128_u *)v2, u128(0xc0d0e0f08090a0b, 0x405060700010203));
    return;
}

void sub_14407ca80(void *a1)
{
    v256_t v1, v3;
    void *v2;

    v1 = *(v256_u *)a1;
    v2 = ((char *)(a1)) + 32;
    v3 = *(v256_u *)v2;
    *(v256_u *)a1 = concat256_128(pshufb(extract128_256(v1, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v1), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
    *(v256_u *)v2 = concat256_128(pshufb(extract128_256(v3, 128), u128(0xc0d0e0f08090a0b, 0x405060700010203)), pshufb(trunc128_256(v3), u128(0xc0d0e0f08090a0b, 0x405060700010203)));
    return;
}

void sub_14407cab0(struct s_14407cab0_0 *a1)
{
    if ((int8_t)a1->f0xf_8 >= 0) {
        a1->f0x0_32 = bswap32(a1->f0x0_32);
        a1->f0x8_32 = pshufb((uint128_t)a1->f0x8_32, 0x2030001);
    }
    return;
}

void sub_14407cad0(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 >= 2) {
        v1 = a2 >> 1;
        v2 = 0;
        do {
            v3 = ((char *)(a1)) + (v2 << 1);
            *(uint16_u *)v3 = bswap16(*(uint16_u *)v3);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_14407cb10(struct s_14407cb10_0 *a1)
{
    a1->f0x0_32 = bswap32(a1->f0x0_32);
    a1->f0x8_64 = pshufb((uint128_t)a1->f0x8_64, 0x405060700010203);
    return;
}

void sub_14407cb30(struct s_14407cb30_0 *a1)
{
    a1->f0x0_64 = pshufb((uint128_t)a1->f0x0_64, 0x405060700010203);
    a1->f0x8_64 = bswap64(a1->f0x8_64);
    return;
}

void sub_14407cb50(struct s_14407cb50_0 *a1)
{
    a1->f0x0_32 = bswap32(a1->f0x0_32);
    a1->f0x8_32 = pshufb((uint128_t)a1->f0x8_32, 0x2030001);
    return;
}

void sub_14407cb70(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    uint64_t v1, v3, v6;
    v256_t v2, v4, v5, v7;
    uint128_t v8, v9;

    if (a2 >= 8) {
        v1 = a2 >> 3;
        v2 = concat256_128(ymm3h, a4);
        v3 = (v1 + 3) & 0xfffffffffffffffc;
        v4 = zext256_64(v1 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        do {
            v7 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5), v_eq32x8(v2, v2));
            __unknown("unlifted vpmaskmovq mem=read",   a1,   v6,   trunc128_256(v7),   extract128_256(v7, 128),   &v8,   &v9);
            __unknown("unlifted vpmaskmovq mem=rw",   a1,   v6,   trunc128_256(v7),   pshufb(v9, u128(0x8090a0b0c0d0e0f, 0x1020304050607)),   extract128_256(v7, 128),   pshufb(v8, u128(0x8090a0b0c0d0e0f, 0x1020304050607)));
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    return;
}

void sub_14407cc00(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 >= 8) {
        v1 = a2 >> 3;
        v2 = 0;
        do {
            v3 = ((char *)(a1)) + (v2 << 3);
            *(uint32_u *)v3 = bswap32(*(uint32_u *)v3);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_14407cc20(void *a1, uint64_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v6;
    v256_t v2, v4, v5, v7, v8, v9, v11;
    uint128_t v10, v12, v13;

    if (a2 >= 4) {
        v1 = a2 >> 2;
        v2 = concat256_128(ymm4h, xmm4);
        v3 = (v1 + 7) & 0xfffffffffffffff8;
        v4 = zext256_64(v1 - 1);
        v5 = xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v6 = 0;
        do {
            v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v8 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v7, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 2, 1, 3), v_eq32x8(v2, v2));
            v10 = ((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9));
            v11 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v10, v10, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   a1,   v6,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
            __unknown("unlifted vpmaskmovd mem=rw",   a1,   v6,   trunc128_256(v11),   pshufb(v13, u128(0xc0d0e0f08090a0b, 0x405060700010203)),   extract128_256(v11, 128),   pshufb(v12, u128(0xc0d0e0f08090a0b, 0x405060700010203)));
            v6 = v6 + 8;
        } while (v3 != v6);
    }
    return;
}

void sub_14407cd00(struct s_14407cd00_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 < 16) {
        return;
    }
    v1 = a2 >> 4;
    do {
        if ((int8_t)a1->f0xf_8 >= 0) {
            a1->f0x0_32 = bswap32(a1->f0x0_32);
            a1->f0x8_32 = pshufb((uint128_t)a1->f0x8_32, 0x2030001);
        }
        a1 = ((struct s_14407cd00_0 *)(((char *)((void *)a1)) + 16));
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_14407cd40(void *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 >= 16) {
        v1 = ((char *)(a1)) + 8;
        v2 = a2 >> 4;
        do {
            v3 = ((char *)(v1)) - 8;
            *(uint32_u *)v3 = bswap32(*(uint32_u *)v3);
            *(uint32_u *)v1 = pshufb((uint128_t)*(uint32_u *)v1, 0x2030001);
            v1 = ((char *)(v1)) + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_14407cd80(void *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 >= 16) {
        v1 = ((char *)(a1)) + 8;
        v2 = a2 >> 4;
        do {
            v3 = ((char *)(v1)) - 8;
            *(uint32_u *)v3 = bswap32(*(uint32_u *)v3);
            *(uint64_u *)v1 = pshufb((uint128_t)*(uint64_u *)v1, 0x405060700010203);
            v1 = ((char *)(v1)) + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_14407cdc0(void *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 >= 16) {
        v1 = ((char *)(a1)) + 8;
        v2 = a2 >> 4;
        do {
            v3 = ((char *)(v1)) - 8;
            *(uint64_u *)v3 = pshufb((uint128_t)*(uint64_u *)v3, 0x405060700010203);
            *(uint32_u *)v1 = bswap32(*(uint32_u *)v1);
            v1 = ((char *)(v1)) + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_14407ce00(void *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 >= 16) {
        v1 = ((char *)(a1)) + 8;
        v2 = a2 >> 4;
        do {
            v3 = ((char *)(v1)) - 8;
            *(uint64_u *)v3 = pshufb((uint128_t)*(uint64_u *)v3, 0x405060700010203);
            *(uint64_u *)v1 = bswap64(*(uint64_u *)v1);
            v1 = ((char *)(v1)) + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}

void sub_14407ce40(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    if (a2 >= 24) {
        v1 = a2 / 24;
        v2 = ((char *)(a1)) + 16;
        do {
            v3 = ((char *)(v2)) - 8;
            *(uint32_u *)v3 = bswap32(*(uint32_u *)v3);
            *(uint32_u *)v2 = pshufb((uint128_t)*(uint32_u *)v2, 0x2030001);
            v2 = ((char *)(v2)) + 24;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return;
}

void sub_14407ce90(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 >= 16) {
        v1 = a2 >> 4;
        do {
            *(uint128_u *)a1 = pshufb(*(uint128_u *)a1, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            a1 = ((char *)(a1)) + 16;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return;
}

int8_t sub_14407cec0(uint8_t a1)
{
    return sub_144da2600(a1, 64);
}

struct s_14407ced0_16 *sub_14407ced0(void)
{
    struct s_14407ced0_16 *v1;
    void *v2;

    v1 = ((struct s_140e634c0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2 = (void *)v1->f0x1070_64;
    if (v2 == NULL) {
        return v1;
    }
    return ((struct s_140e634c0_34 *)(VCALL(v2, 0)(v2, 1)));
}

uint64_t sub_14407cf00(uint32_t a1, void *a2, uint64_t a3)
{
    return sub_1458dd360(((struct s_1400f9e50_32 *)(sub_1420acb30())), 19, a1, a2, a3, ((uint64_t)(&g_14659e620)), 16);
}

void *sub_14407cf50(struct s_14407cf50_0 *a1, uint64_t a2)
{
    if (a2 << 8 == 0) {
        return NULL;
    }
    return (void *)(((a2 >> 20) & 0xfffffffff) + *(uint64_u *)(a1->f0x38_64 + (((uint32_t)a2 & 0xfffff) << 4) - 8));
}

void *sub_14407cf80(struct s_14407cf80_0 *a1)
{
    uint8_t v1;
    struct s_14407cf80_33 *v2;

    v1 = *(uint8_t *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!(v1 == 73), 0)) {
        v2 = (struct s_14407cf80_33 *)a1->f0x10_64;
        if ((int8_t)v2->f0xf_8 >= 0) {
            return sub_14407cf50(((struct s_140096f50_41 *)(*(uint64_u *)a1->f0x8_64)), v2->f0x0_64);
        }
    } else {
        if (__builtin_expect(!!(v1 == 71), 1)) {
            return sub_14407cf50(((struct s_140096f50_41 *)(*(uint64_u *)a1->f0x8_64)), *(uint64_u *)a1->f0x10_64);
        }
        if (v1 != 69) {
            return NULL;
        }
        v2 = (struct s_14407cf80_33 *)a1->f0x10_64;
    }
    return (void *)v2;
}

uint64_t sub_14407cfd0(struct s_14407cfd0_0 *a1, uint64_t a2, struct s_1455920d0_1 *a3, struct s_14407cfd0_3 *a4)
{
    uint8_t v1, v19, v21;
    int32_t v2, v8, v14, v20, v26;
    struct s_14407cfd0_33 *v3, *v15;
    uint64_t v4, v5, v6, v7, v9, v10, v13, v18, v22, v25, v27, v29, v32, v34;
    void *v11, *v12, *v17, *v23, *v28, *v30;
    struct s_14407cfd0_34 *v16;
    struct s_14407cfd0_35 *v24;
    struct s_14407cfd0_36 *v31;
    uint16_t v33;
    uint8_t local_84[12];
    uint8_t local_78[8];
    uint32_t local_70;
    uint8_t local_6c[12];
    uint8_t local_60[32];

    v1 = *(uint8_t *)(a4->f0x0_64 + 8);
    v2 = (uint64_t)v1 - 99;
    if (__builtin_expect(!!((uint8_t)v2 > 5), 0)) {
        return v2;
    }
    *(uint64_u *)&local_84[4] = a2;
    sub_1455920d0(((struct s_1455920d0_0 *)(local_60)), a3, a4);
    v3 = (struct s_14407cfd0_33 *)a1->f0x8_64;
    if (*(uint64_u *)&local_60[24] != (uint64_t)&g_1499a6ba8) {
        if (v3->f0x2c_64 != 0) {
            v4 = sub_1455c9260(((struct s_144da6750_35 *)(*(uint64_u *)local_60)), ((struct s_144da6750_35 *)(*(uint64_u *)&local_60[16])));
            if (v3->f0x1d_8 != 3) {
                v5 = *(uint64_u *)&local_84[4];
                sub_144f83270(a1, v5);
            } else {
                v5 = *(uint64_u *)&local_84[4];
                v6 = v3->f0x10_64;
                v7 = *(uint64_u *)(v5 + v6);
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    sub_144d9c130(v7);
                    v5 = *(uint64_u *)&local_84[4];
                }
                v8 = v4 + 31;
                v9 = v5 + v6;
                *(uint64_u *)v9 = 0;
                *(uint16_u *)(v9 + 10) = v4;
                *(uint16_u *)(v9 + 8) = (uint16_t)(v8 >> 5);
                if (__builtin_expect(!!((v8 & 0x1fffe0) != 0), 0)) {
                    v10 = (uint32_t)(uint16_t)(v8 >> 5) << 2;
                    v11 = (void *)sub_144f97130(v10);
                    *(ptr_u *)v9 = v11;
                    if (v4 == 0) {
                        v12 = (void *)sub_144f83300(a1, ((void *)(*(uint64_u *)&local_84[4])), local_78, local_84);
                        return (uint64_t)v12;
                    }
                    memset(v11, 0, v10);
                    v5 = *(uint64_u *)&local_84[4];
                }
            }
            v12 = (void *)sub_144f83300(a1, ((void *)(v5)), local_78, local_84);
            if (__builtin_expect(!!((int32_t)v4 < 1), 0)) {
                return (uint64_t)v12;
            }
            *(uint64_u *)&local_6c[4] = *(uint32_u *)local_84;
            v13 = 0;
            do {
                v12 = (void *)sub_1455c9290(((struct s_1455c9290_0 *)(local_60)), v13);
                if ((uint8_t)(uint64_t)v12 == 0) goto continue_b23;
                sub_1455c9340(((struct s_1400682f0_33 *)(*(uint64_u *)&local_60[24])), local_6c, v13);
                local_70 = 2;
                v14 = *(uint32_u *)local_6c;
                v15 = (struct s_14407cfd0_33 *)a1->f0x8_64;
                v16 = (struct s_14407cfd0_34 *)v15->f0x2c_64;
                v17 = (void *)v16->f0x0_64;
                v12 = (void *)sub_1453f62d0(v17, v16->f0x1c_16, v14, &local_70);
                if (v14 == 0 || local_70 != 0) {
                    if (v14 != 0) goto continue_b23;
                    v18 = sub_14020a740(v17, v16->f0x1c_16, v13);
                    v19 = (uint32_t)v18 == 0;
                    if (((v13 < *(uint64_u *)&local_6c[4]) & v19) != 1) {
                        v12 = (void *)((v18 & 0xffffffffffffff00) | v19);
                        goto continue_b23;
                    }
                    v20 = v13;
                    v12 = (void *)sub_1455c9060(v15, *(uint64_u *)&local_84[4], v20, 1);
                } else if (*(uint32_u *)&local_6c[4] > (uint32_t)(uint64_t)v12) {
                    v12 = (void *)sub_1455c9060(v15, *(uint64_u *)&local_84[4], (uint32_t)(uint64_t)v12, 1);
                    goto continue_b23;
                }
            continue_b23:
                v13 = v13 + 1;
            } while ((uint32_t)v4 != v13);
            return (uint64_t)v12;
        }
    }
    v21 = v3->f0x1d_8;
    v22 = *(uint64_u *)&local_84[4];
    if (v21 > 4) {
        return v21;
    }
    v23 = (void *)(v3->f0x10_64 + v22);
    v12 = ((char *)((void *)g_146763b70)) + *(int32_u *)(g_146763b70 + ((uint64_t)v21 << 2));
    switch ((uint64_t)v21) {
    case 0:
        if (v1 == 101) goto L_14407d288;
        break;
    case 1:
        if (v1 == 100) goto L_14407d288;
        break;
    case 2:
        if (v1 == 99) goto L_14407d288;
        break;
    case 3:
        if (v1 != 103 && v1 != 102) {
            return (uint64_t)v12;
        }
        v24 = (struct s_14407cfd0_35 *)a4->f0x10_64;
        v25 = *(uint64_u *)v23;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        v26 = v24->f0x8_32;
        *(uint32_u *)(((char *)(v23)) + 8) = v26;
        v27 = (uint32_t)(uint16_t)v26 << 2;
        v28 = (void *)sub_144f97130(v27);
        v29 = v24->f0x0_64;
        if (v29 << 8 == 0) {
            v30 = NULL;
        } else {
            v31 = ((struct s_140096f50_41 *)(*(ptr_u *)a4->f0x8_64));
            v32 = v31->f0x38_64 + (((uint32_t)v29 & 0xfffff) << 4);
            sub_144e95640(((struct s_144e95640_0 *)(v31)), local_78, *(uint32_u *)(v32 - 16));
            v30 = (void *)(((v29 >> 20) & 0xfffffffff) + *(uint64_u *)(v32 - 8));
        }
        v12 = (void *)memcpy(v28, v30, v27);
        *(ptr_u *)v23 = v28;
        break;
    case 4:
        if (v1 == 104) goto L_14407d288;
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v12;
L_14407d288:
    sub_144f83300(a1, ((void *)(v22)), local_78, local_84);
    v33 = *(uint16_u *)(a4->f0x0_64 + 10);
    if (*(uint32_u *)local_84 != v33) {
        return v33;
    }
    v34 = sub_14067ad40(a1);
    v12 = (void *)memcpy(v23, ((void *)(a4->f0x10_64)), v34);
    return (uint64_t)v12;
}

void sub_14407d310(struct s_14407d310_0 *a1, uint64_t a2, uint64_t a3, struct s_14407d310_3 *a4)
{
    struct s_14407d310_32 *v1;
    void *v2, *v4;
    struct s_144efce80_2 *v3;
    uint64_t local_138;
    uint8_t local_130[24];
    uint8_t local_118[42];
    uint8_t local_e8[24];
    uint8_t local_d0[16];

    v1 = (struct s_14407d310_32 *)a1->f0x8_64;
    local_138 = a3;
    sub_1409305d0(((struct s_1409305d0_0 *)(local_d0)), a1, ((void *)(a2 + v1->f0x10_64)));
    v2 = *(ptr_u *)&local_d0[8];
    VCALL(v2, 5)(v2);
    VCALL(v2, 1)(v2, a4->f0x30_32);
    if ((uint8_t)sub_145223cb0(a4->f0x30_32, a4->f0x38_32) == 0) {
        do {
            sub_144f53f70(((struct s_1401160a0_1 *)(a4)), ((struct s_140064f50_2 *)(local_130)));
            sub_145592070(a4, ((struct s_140064f50_2 *)(local_e8)));
            sub_145223730(a4);
            v3 = (struct s_144efce80_2 *)a1->f0x18_64;
            v4 = (void *)VCALL(v2, 3)(v2, *(uint64_u *)&local_130[16]);
            if (v4 != NULL) {
                ((struct class_14659ef10 *)((struct class_14659ef10 *)local_118))->ctor();
                *(ptr_u *)local_118 = (void *)&g_1465a0890;
                *(uint16_u *)&local_118[40] = 0;
                ((struct class_1465a0890 *)((struct class_1465a0890 *)local_118))->vf71(v4, v3);
                sub_140294130(v3, ((uint64_t)(v4)), ((struct s_1400f2190_0 *)(local_138)), ((struct s_140294130_3 *)(local_e8)));
            }
        } while ((uint8_t)sub_145223cb0(a4->f0x30_32, a4->f0x38_32) == 0);
    }
    VCALL(v2, 4)(v2);
    sub_140930510(((struct s_1400262f0_0 *)(local_d0)));
    return;
}

void sub_14407d440(void *a1, double a2)
{
    *(double_u *)a1 = a2;
    return;
}

void sub_14407d450(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 32) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)a1 = v1;
    return;
}

void sub_14407d470(struct s_14407d470_0 *a1, void *a2, float a3)
{
    a1->f0x0_64 = *(uint64_u *)a2;
    a1->f0x8_32 = as_u32(a3);
    return;
}

uint64_t sub_14407d480(struct s_14407d480_0 *a1, uint64_t a2, struct s_14407d480_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v6, v8;
    struct s_14407d480_33 *v4;
    struct s_14407d480_34 *v5;
    uint8_t v7;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (uint32_t)*(uint8_t *)(a3->f0x0_64 + 8) - 96;
    if (v1 > 9) {
        return v1;
    }
    if (!(((uint32_t)519 >> (v1 & 0x1f)) & 1)) {
        return v1;
    }
    local_30 = 0;
    local_28 = 0;
    v2 = ((int8_t (*)(FD_ANYARGS))sub_144fbb490)(a3, &local_28, &local_30, 7);
    v3 = local_28;
    if ((uint8_t)v2 == 0) {
        v4 = (struct s_14407d480_33 *)a1->f0x8_64;
    } else {
        v4 = (struct s_14407d480_33 *)a1->f0x8_64;
        v5 = (struct s_14407d480_34 *)v4->f0x2c_64;
        v6 = sub_1453f62d0(((void *)(v5->f0x0_64)), v5->f0x1c_16, local_30, &local_2c);
        v3 = local_2c == 0 ? v6 : v3;
    }
    v7 = v4->f0x1d_8;
    if (v7 > 3) {
        return v7;
    }
    switch ((uint64_t)v7) {
    case 0:
        v8 = v4->f0x10_64;
        *(uint64_u *)(a2 + v8) = v3;
        break;
    case 1:
        v8 = v4->f0x10_64;
        *(uint32_u *)(a2 + v8) = v3;
        break;
    case 2:
        v8 = v4->f0x10_64;
        *(uint16_u *)(a2 + v8) = v3;
        break;
    case 3:
        v8 = v4->f0x10_64;
        *(uint8_t *)(a2 + v8) = v3;
        break;
    default:
        __unreachable();
    }
    return v8;
}

void sub_14407d560(struct s_14407d560_0 *a1, struct s_14407d560_1 *a2)
{
    struct s_14407d560_32 *v1;
    uint32_t v2, v4, v10, v19;
    struct s_14407d560_33 *v3;
    struct s_14407d560_1 *v5;
    uint16_t v6, v13;
    void *v7, *v18;
    uint64_t v8, v15, v17, v21, v22, v23;
    struct s_14407d560_34 *v9;
    struct s_14407d560_36 *v11;
    struct s_14407d560_37 *v12;
    struct s_14407d560_38 *v14, *v16;
    struct s_14407d560_39 *v20;
    uint64_t local_58;
    uint8_t local_50[24];

    v1 = (struct s_14407d560_32 *)a1->f0x0_64;
    if ((v1->f0x8_8 & 2) != 0) {
        sub_14407d6f0(a1, ((struct s_140c0f450_34 *)(a2)));
        v1 = (struct s_14407d560_32 *)a1->f0x0_64;
    }
    if (v1->f0x1e_16 != 0) {
        v2 = 0;
        do {
            sub_144da26b0(*(uint64_u *)(a1->f0x0_64 + 16), &local_58, v2);
            v3 = (struct s_14407d560_33 *)local_58;
            v4 = v3->f0x0_32;
            if (v4 < 4096) goto L_b13;
            if ((uint8_t)sub_1451612d0(v3->f0x8_8) != 0) goto L_b13;
            sub_144f53fc0(a1, ((struct s_144f53fc0_1 *)(local_50)), v2);
            v5 = a2;
            for (;;) {
                v6 = v5->f0x28_16;
                if (v6 == 0) goto continue_14407d60a;
                v7 = (void *)v5->f0x20_64;
                v8 = 0;
                do {
                    v9 = ((struct class_14659e760 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
                    if (*(uint32_u *)(v9->f0x8_64 + 24) == v4) {
                        sub_14407d710(a1, ((struct s_140294130_3 *)(local_50)), v9);
                        v1 = (struct s_14407d560_32 *)a1->f0x0_64;
                        goto L_b13;
                    }
                    v8 = v8 + 1;
                } while (v6 != v8);
            continue_14407d60a:
                v5 = (struct s_14407d560_1 *)v5->f0x8_64;
            }
        L_b13:
            v10 = v2 + 1;
            v2 = v10;
        } while (v2 < v1->f0x1e_16);
    }
    v11 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    v12 = (struct s_14407d560_37 *)sub_144e95f70(v11->f0x48_32, ((void *)(v11->f0x50_64)), v1->f0x0_32);
    v13 = v12->f0x60_16;
    if (v13 == 0) {
        return;
    }
    v14 = (struct s_14407d560_38 *)v12->f0x58_64;
    v15 = v13;
    v16 = v14;
    do {
        v17 = v15 >> 1;
        v18 = ((char *)((void *)v16)) + (v17 << 4);
        v19 = *(uint32_u *)v18;
        v15 = v19 > 0x40862b7d ? v17 : ~v17 + v15;
        v16 = (struct s_14407d560_38 *)(v19 < 0x40862b7e ? (uint64_t)v18 + 16 : (uint64_t)v16);
    } while ((int64_t)v15 > 0);
    if ((uint64_t)v16 == (uint64_t)v14 + ((uint32_t)v13 << 4) || v16->f0x0_32 != 0x40862b7e) {
        return;
    }
    v20 = (struct s_14407d560_39 *)v16->f0x8_64;
    if (v20 != NULL) {
        v21 = v20->f0x0_64;
        v22 = a1->f0x8_64;
        v23 = v20->f0x8_64;
        if (v21 == 0) {
            ((fn_t)v23)(v22, v22, v15, v17); return;
        }
        ((fn_t)v23)(v21, v22, v15, v17); return;
    }
    return;
}

void sub_14407d6f0(struct s_14407d6f0_0 *a1, struct s_140c10260_0 *a2)
{
    uint64_t v1;

    v1 = sub_140c10260(a2);
    *(uint64_u *)a1->f0x8_64 = v1;
    return;
}

void sub_14407d710(struct s_14407d710_0 *a1, struct s_14407d710_1 *a2, struct s_14407d710_2 *a3)
{
    void *v1, *v12, *v13, *v18, *v19, *v29;
    uint8_t v2;
    uint32_t v3, v4, v5;
    struct s_14407d710_34 *v6, *v8, *v14, *v24, *v27;
    uint64_t v7, v9, v10, v11, v15, v17, v20, v21, v22, v23, v25, v26, v28;
    uint16_t v16;
    uint8_t local_78[40];
    uint64_t local_48;

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint8_t *)(a2->f0x0_64 + 8);
    v3 = (uint64_t)v2 - 80;
    if (v3 > 39) {
        v4 = (uint64_t)v2 - 5;
        if (v4 > 7) {
            v5 = (uint32_t)v2 - 66;
            if (v5 > 7) {
                return;
            }
            switch ((uint64_t)v5) {
            case 0:
                v6 = (struct s_14407d710_34 *)a2->f0x10_64;
                v7 = sub_144fb5bf0(sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v1)), v6->f0x0_64), 0xffffffff);
                v6->f0x0_64 = v7;
                break;
            case 1: case 3: case 4: case 6:
                break;
            case 2:
                v8 = (struct s_14407d710_34 *)a2->f0x10_64;
                if ((int8_t)v8->f0xf_8 < 0) {
                    return;
                }
                v9 = v8->f0x0_64;
                if (v9 << 8 == 0) {
                    v10 = 0;
                    v11 = 0;
                    v12 = NULL;
                } else {
                    v13 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v1)), v9);
                    v11 = strlen(v13);
                    v10 = (int32_t)((uint32_t)v11 + 1);
                    v12 = (void *)sub_144f97130(v10);
                    memcpy(v12, v13, v10);
                }
                v8->f0xa_16 = v10;
                v8->f0x8_16 = v11;
                v8->f0x0_64 = (uint64_t)v12;
                break;
            case 5:
                v6 = (struct s_14407d710_34 *)a2->f0x10_64;
                v7 = sub_14221f560(sub_14407cf50(((struct s_140096f50_41 *)(*(uint64_u *)v1)), v6->f0x0_64), 0xffffffff);
                v6->f0x0_64 = v7;
                break;
            case 7:
                v14 = (struct s_14407d710_34 *)a2->f0x10_64;
                if ((int8_t)v14->f0xf_8 < 0) {
                    return;
                }
                v15 = v14->f0x0_64;
                if (v15 << 8 == 0) {
                    v16 = 0;
                    v17 = 0;
                    v18 = NULL;
                } else {
                    v19 = (void *)sub_14407cf50(((struct s_140096f50_41 *)(*(uint64_u *)v1)), v15);
                    v17 = wcslen(v19);
                    v20 = ((int64_t)(int32_t)v17 << 1) + 2;
                    v18 = (void *)sub_144f97130((int32_t)v17 > -2 ? v20 : 0xffffffffffffffff);
                    memcpy(v18, v19, v20);
                    v16 = (uint32_t)v17 + 1;
                }
                v14->f0xa_16 = v16;
                v14->f0x8_16 = v17;
                v14->f0x0_64 = (uint64_t)v18;
                break;
            default:
                __unreachable();
            }
        } else {
            switch ((uint64_t)v4) {
            case 0:
                sub_144f83720(a2, ((struct s_1401ca7b0_33 *)(local_78)));
                sub_14407d560(((struct s_1400f2190_0 *)(local_78)), ((struct s_14407d560_1 *)(sub_144e699b0(((struct s_144e699b0_0 *)(*(uint64_u *)((*(uint8_t *)(a3->f0x8_64 + 28) == 12 ? (uint64_t)a3 : 0) + 8)))))));
                break;
            case 1: case 3: case 4: case 6:
                break;
            case 2:
                sub_144f83720(a2, ((struct s_1401ca7b0_33 *)(local_78)));
                if (*(uint64_u *)&local_78[8] != 0) {
                    v21 = ((uint64_t)(sub_144e699b0(((struct s_144e699b0_0 *)(*(uint64_u *)((*(uint8_t *)(a3->f0x8_64 + 28) == 12 ? (uint64_t)a3 : 0) + 8))))));
                    sub_1400f2190(((struct s_1400f2190_0 *)(local_78)), ((struct class_14659e650 *)(v21)), ((void *)(a2->f0x10_64)));
                }
                break;
            case 5:
                sub_144f83720(a2, ((struct s_1401ca7b0_33 *)(local_78)));
                if (*(uint64_u *)&local_78[8] != 0) {
                    v22 = ((uint64_t)(sub_144e699b0(((struct s_144e699b0_0 *)(*(uint64_u *)((*(uint8_t *)(a3->f0x8_64 + 28) == 12 ? (uint64_t)a3 : 0) + 8))))));
                    local_48 = 0;
                    sub_1400f2190(((struct s_1400f2190_0 *)(local_78)), ((struct class_14659e650 *)(v22)), &local_48);
                    v23 = local_48;
                    v24 = (struct s_14407d710_34 *)a2->f0x10_64;
                    v24->f0x0_64 = v23 != 0 ? v23 - (uint64_t)v24 : 1;
                }
                break;
            case 7:
                sub_14407dae0(((void *)(a2->f0x10_64)), a3); return;
            default:
                __unreachable();
            }
        }
    } else {
        switch ((uint64_t)v3) {
        case 0: case 3: case 4:
            sub_145223cc0(((struct s_145223cc0_0 *)(local_78)), a1, a2);
            if ((uint8_t)sub_1451612d0(*(uint8_t *)(*(uint64_u *)&local_78[32] + 8)) != 0) {
                return;
            }
            v25 = sub_1451613f0(((struct s_145161050_3 *)(local_78)));
            v26 = 0;
            while (v25 != v26) {
                sub_1451612e0(((struct s_145161050_3 *)(local_78)), ((struct s_140064f50_2 *)(&local_48)), v26);
                sub_14407d710(a1, ((struct s_140294130_3 *)(&local_48)), ((struct class_14659e760 *)(*(uint64_u *)((*(uint8_t *)(a3->f0x8_64 + 28) == 13 ? (uint64_t)a3 : 0) + 16))));
                v26 = v26 + 1;
            }
            break;
        case 1: case 5: case 7: case 9: case 11: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 34: case 36:
            break;
        case 2: case 6: case 8: case 10: case 12: case 14:
            sub_14407db10(a1, a2, ((struct class_14659e760 *)(*(uint8_t *)(a3->f0x8_64 + 28) == 13 ? (uint64_t)a3 : 0))); return;
        case 22: case 23:
            v27 = (struct s_14407d710_34 *)a2->f0x10_64;
            v28 = (uint32_t)v27->f0x8_16 << 2;
            v29 = (void *)sub_144f97130(v28);
            memcpy(v29, sub_14407cf50(((struct s_140096f50_41 *)(*(uint64_u *)v1)), v27->f0x0_64), v28);
            v27->f0x0_64 = (uint64_t)v29;
            break;
        case 33: case 35: case 37:
            sub_14407df50(a1, a2, ((void *)(*(uint8_t *)(a3->f0x8_64 + 28) == 16 ? (uint64_t)a3 : 0))); return;
        case 38: case 39:
            sub_14407e4d0(a1, a2, ((struct class_14659e760 *)(*(uint8_t *)(a3->f0x8_64 + 28) == 38 ? (uint64_t)a3 : 0))); return;
        default:
            __unreachable();
        }
    }
    return;
}

uint64_t sub_14407dae0(void *a1, struct s_14407dae0_1 *a2)
{
    struct s_14407dae0_1 *v1;
    uint64_t v2;

    v1 = *(uint8_t *)(a2->f0x8_64 + 28) == 12 ? a2 : NULL;
    v2 = ((fn_t)*(uint64_u *)(v1->f0x8_64 + 60))(*(uint32_u *)a1, a2, v1);
    *(uint64_u *)a1 = v2;
    return v2;
}

uint64_t sub_14407db10(struct s_14407db10_0 *a1, struct s_14407db10_1 *a2, struct s_14407db10_2 *a3)
{
    uint64_t v1, v5, v7, v9, v16, v17, v18, v19, v20, v22, v23, v26, v27, v28, v31, v32, v33, v35, v49;
    struct s_14407db10_32 *v2;
    void *v3, *v24, *v37, *v39, *v41, *v43, *v46;
    struct s_144e95640_0 *v4;
    uint32_t v6, v10, v34;
    bool v8;
    struct s_14407db10_35 *v11, *v12, *v13, *v36, *v38, *v40, *v42, *v44;
    struct s_14407db10_2 *v14;
    struct s_14407db10_37 *v15;
    uint8_t v21, v25, v47, v48;
    int32_t v29, v30;
    int64_t v45;
    uint8_t local_c1;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_78;
    uint8_t local_70[40];

    sub_145223cc0(((struct s_145223cc0_0 *)(local_70)), a1, a2);
    v1 = sub_1451613f0(((struct s_145161050_3 *)(local_70)));
    v2 = ((struct s_1401d94c0_38 *)(*(ptr_u *)&local_70[32]));
    v3 = (void *)a1->f0x10_64;
    local_a0 = (uint64_t)v2;
    v4 = ((struct s_144e95640_0 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!(v2->f0x8_8 != 5), 1)) {
        v5 = v1;
    } else {
        v6 = v2->f0xc_32;
        local_c0 = v1;
        sub_144e95640(v4, &local_78, v6);
        if ((*(uint8_t *)(local_78 + 8) & 1) == 0) {
            v7 = local_c0;
            *(ptr_u *)local_b8 = (void *)&g_1499a6b88;
            *(uint128_u *)&local_b8[8] = 0;
            v8 = v7 == 0;
            if (v8) {
                v9 = 0;
            } else {
                sub_1451612e0(((struct s_145161050_3 *)(local_70)), ((struct s_140064f50_2 *)(&local_90)), 0);
                sub_144f83720(((struct s_140294130_3 *)(&local_90)), ((struct s_1401ca7b0_33 *)(local_b8)));
                v9 = *(uint32_u *)(*(uint64_u *)local_b8 + 24);
            }
            v10 = (uint32_t)*(uint8_t *)(a2->f0x0_64 + 8) - 82;
            if (v10 <= 12) {
                switch ((uint64_t)v10) {
                case 0:
                    v11 = (struct s_14407db10_35 *)a2->f0x10_64;
                    v11->f0x0_64 = 0;
                    v11->f0x8_32 = 0;
                    break;
                case 1: case 2: case 3: case 5: case 7: case 9: case 11:
                    break;
                case 4: case 10:
                    *(uint128_u *)a2->f0x10_64 = 0;
                    break;
                case 6: case 8:
                    v12 = (struct s_14407db10_35 *)a2->f0x10_64;
                    v12->f0x0_64 = 0;
                    break;
                case 12:
                    v13 = (struct s_14407db10_35 *)a2->f0x10_64;
                    v13->f0x8_64 = 1;
                    v13->f0x0_64 = 0;
                    break;
                default:
                    __unreachable();
                }
            }
            v14 = *(uint8_t *)(a3->f0x8_64 + 28) != 13 ? NULL : a3;
            v15 = (struct s_14407db10_37 *)v14->f0x10_64;
            v16 = ((uint64_t)(sub_144e699b0(((struct s_144e699b0_0 *)(*(uint64_u *)((*(uint8_t *)(v15->f0x8_64 + 28) == 12 ? (uint64_t)v15 : 0) + 8))))));
            sub_1402945d0(v14, ((void *)(a1->f0x8_64)), v1, (__clobbered_r9 & 0xffffffffffffff00) | 7);
            v17 = sub_140293fd0(v14, ((void *)(a1->f0x8_64)), &local_90, local_98);
            if (v8) {
                return v17;
            }
            v18 = local_90;
            v19 = 0;
            for (;;) {
                v17 = sub_1400f2280(((struct s_1400f2190_0 *)(local_b8)), ((struct class_14659e650 *)(v16)), sub_1451612c0(((struct s_140293fd0_32 *)(v14->f0x8_64)), ((void *)(v18)), v19), 0);
                *(uint64_u *)&local_b8[8] = *(uint64_u *)&local_b8[8] + v9;
                v19 = v19 + 1;
                if (v7 == v19) {
                    return v17;
                }
            }
        }
        v5 = local_c0;
    }
    *(ptr_u *)local_b8 = v4;
    v20 = sub_145223d50(local_b8, a1, &local_a0);
    local_c0 = v5 * v20;
    v21 = v2->f0x8_8;
    local_c1 = (uint8_t)sub_1451612d0(v21);
    v22 = sub_140294b40(v21);
    v24 = (void *)a2->f0x0_64;
    v23 = v22 != 0 ? v22 : 16;
    v25 = *(uint8_t *)(((char *)(v24)) + 9);
    v26 = (uint64_t)1 << (v25 & 0x1f);
    v27 = v23 <= v26 ? v26 : v23;
    if ((uint8_t)(*(uint8_t *)(((char *)(v24)) + 8) - 87) > 3 || v21 != 5) {
        if (__builtin_expect(!!(local_c0 == 0), 0)) {
            v28 = 0;
        } else if ((v25 & 0x20) != 0) {
            v28 = ((fn_t)*(uint64_u *)&g_146ca8428)(local_c0, v27, v26, 1);
        } else {
            v28 = sub_144d9c140(v27, local_c0);
        }
    } else {
        v29 = (uint32_t)local_c0 + 15;
        v30 = (uint32_t)v29 & 0xfffffff0;
        if ((v25 & 0x20) != 0) {
            v28 = ((fn_t)*(uint64_u *)&g_146ca8428)((int64_t)(v30 + 16), 16, v26, 1);
        } else {
            v31 = v29 >> 4;
            v32 = v31 << 4;
            v33 = sub_144f97130(v30 < -15 ? 0xffffffffffffffff : (v32 > 0xffffffffffffffef ? 0xffffffffffffffff : v32 + 16));
            *(uint64_u *)v33 = v31;
            v28 = v33 + 16;
        }
        *(uint64_u *)(v28 - 8) = v1;
    }
    v34 = (uint32_t)*(uint8_t *)(a2->f0x0_64 + 8) - 82;
    if (v34 > 12) {
        v35 = v34;
    } else {
        v35 = *(int32_u *)(g_146763df8 + ((uint64_t)v34 << 2)) + (uint64_t)g_146763df8;
        switch ((uint64_t)v34) {
        case 0:
            v36 = (struct s_14407db10_35 *)a2->f0x10_64;
            v37 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v36->f0x0_64);
            v35 = ((uint64_t)(memcpy(((void *)(v28)), v37, local_c0)));
            v36->f0x0_64 = v28;
            v36->f0xa_16 = v1;
            break;
        case 1: case 2: case 3: case 5: case 7: case 9: case 11:
            break;
        case 4:
            v38 = (struct s_14407db10_35 *)a2->f0x10_64;
            v39 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v38->f0x0_64);
            memcpy(((void *)(v28)), v39, local_c0);
            v38->f0x0_64 = v28;
            v38->f0xc_32 = (uint16_t)v1;
            v35 = (uint16_t)v1;
            break;
        case 6: case 8:
            v40 = (struct s_14407db10_35 *)a2->f0x10_64;
            v41 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v40->f0x0_64);
            v35 = ((uint64_t)(memcpy(((void *)(v28)), v41, local_c0)));
            v40->f0x0_64 = v28;
            break;
        case 10:
            v42 = (struct s_14407db10_35 *)a2->f0x10_64;
            v43 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v42->f0x8_64);
            v35 = ((uint64_t)(memcpy(((void *)(v28)), v43, local_c0)));
            v42->f0x8_64 = v28;
            v42->f0x0_32 = v1;
            break;
        case 12:
            v44 = (struct s_14407db10_35 *)a2->f0x10_64;
            v45 = v44->f0x8_64;
            v46 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), (v45 >> 63) & v45);
            memcpy(((void *)(v28)), v46, local_c0);
            v35 = v28 - (uint64_t)&v44->f0x8_32;
            v44->f0x8_64 = v35;
            v44->f0x0_32 = v1;
            break;
        default:
            __unreachable();
        }
    }
    v47 = (int32_t)v1 < 1;
    v48 = local_c1 | v47;
    local_c1 = v48;
    if (v48 != 0) {
        return (v35 & 0xffffffffffffff00) | v47;
    }
    v49 = local_a0;
    do {
        *(uint64_u *)local_b8 = v49;
        *(ptr_u *)&local_b8[8] = v3;
        *(uint64_u *)&local_b8[16] = v28;
        v17 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14407d710)(a1, ((struct s_140294130_3 *)(local_b8)), ((struct class_14659e760 *)(a3->f0x10_64)))));
        v28 = v28 + v20;
        v1 = v1 - 1;
    } while (v1 != 0);
    return v17;
}

void sub_14407df50(struct s_14407df50_0 *a1, struct s_14407df50_1 *a2, void *a3)
{
    uint32_t v1, v8, v24, v27, v30, v34, v49, v59;
    struct s_14407df50_32 *v2;
    void *v3, *v12, *v13, *v14, *v16, *v36, *v37, *v41, *v42, *v44, *v45, *v50, *v53, *v54, *v60;
    struct s_14407df50_33 *v4;
    uint8_t v5, v19, v32;
    struct s_14407df50_34 *v6, *v9;
    uint64_t v7, v15, v17, v20, v21, v22, v25, v26, v28, v29, v31, v35, v39, v40, v43, v46, v48, v51,
        v52, v55, v57, v58, v61, v62, v63;
    struct s_14407df50_35 *v10;
    struct class_14659e790 *v11;
    struct s_14407df50_36 *v18;
    struct s_14407df50_40 *v23, *v33, *v38;
    struct s_14407df50_41 *v47;
    uint128_t v56;
    struct s_14407df50_44 *v64;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[32];
    uint8_t local_198[24];
    uint8_t local_180[24];
    uint8_t local_168[24];
    uint8_t local_148[72];
    uint8_t local_d0[16];

    sub_14037bd30(((struct s_14037bd30_0 *)(local_148)), a1, a2);
    v1 = *(uint32_u *)&local_148[48];
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14407df50_32 *)a2->f0x0_64;
    *(ptr_u *)&local_1b8[24] = a1;
    v3 = (void *)a1->f0x10_64;
    v4 = ((struct s_1401d94c0_38 *)(*(ptr_u *)&local_148[32]));
    local_1d0 = (uint64_t)a3;
    v5 = v2->f0x8_8;
    if (v5 == 117 || v5 == 115) {
        v6 = (struct s_14407df50_34 *)a2->f0x10_64;
        v7 = v6->f0x8_64;
        v6->f0x8_64 = 0;
        v8 = v6->f0x0_32;
        v6->f0x0_32 = 0;
        v6->f0x4_32 = 0;
    } else if (v5 != 113) {
        v8 = 0;
        v7 = 0;
    } else {
        v9 = (struct s_14407df50_34 *)a2->f0x10_64;
        v7 = v9->f0x8_64;
        v8 = v9->f0x10_16;
        v9->f0x8_64 = 0;
        v9->f0x12_16 = 0;
        v9->f0x10_16 = 0;
    }
    v10 = (struct s_14407df50_35 *)local_1d0;
    sub_1409305d0(((struct s_1409305d0_0 *)(local_d0)), v10, ((void *)(a2->f0x10_64)));
    v11 = ((struct class_14659e790 *)(*(ptr_u *)&local_d0[8]));
    v11->vt->vf2(v11, v8);
    v11->vt->vf10(v11, v1);
    v12 = (void *)v10->f0x18_64;
    v13 = (void *)v10->f0x10_64;
    v14 = *(ptr_u *)v12;
    local_1c0 = (uint64_t)v12;
    v15 = VTCALL(v14, 5)(v12);
    v16 = *(ptr_u *)v13;
    local_1d8 = v15;
    v17 = VTCALL(v16, 4)(v13);
    if (v4->f0x8_8 == 5) {
        v18 = ((struct s_140096f50_41 *)(*(ptr_u *)v3));
        sub_144e95640(((struct s_144e95640_0 *)(v18)), local_1b8, v4->f0xc_32);
        if ((*(uint8_t *)(*(uint64_u *)local_1b8 + 8) & 1) == 0) {
            v19 = 1;
            if (*(uint8_t *)(a2->f0x0_64 + 8) != 117) goto L_b26;
            v20 = *(uint64_u *)&local_148[64];
            local_1c8 = v17;
            if (v20 << 8 == 0) {
                v21 = 0;
            } else {
                v22 = v18->f0x38_64 + (((uint32_t)v20 & 0xfffff) << 4);
                sub_144e95640(((struct s_144e95640_0 *)(v18)), local_1b8, *(uint32_u *)(v22 - 16));
                v21 = ((v20 >> 20) & 0xfffffffff) + *(uint64_u *)(v22 - 8);
            }
            v23 = (struct s_14407df50_40 *)v11->f0x28_64;
            v24 = v11->f0x30_32;
            v25 = *(uint64_u *)&local_148[40];
            v26 = ((uint64_t)(sub_144da9e60(((void *)(v23->f0x8_64)), v24, 0)));
            v27 = v23->f0x0_32;
            if (v27 != 0) {
                v28 = (v25 << 4) + 16;
                v29 = 0;
                v30 = 0;
                v31 = v27;
                do {
                    *(uint128_u *)(v26 + v30) = *(uint128_u *)(v21 + ((uint32_t)v29 & 0xfffffff0));
                    v29 = v29 + v28;
                    v30 = v30 + v24;
                    v31 = v31 - 1;
                } while (v31 != 0);
            }
            v17 = local_1c8;
            goto L_b26;
        }
    }
    v32 = *(uint8_t *)(a2->f0x0_64 + 8);
    if (__builtin_expect(!!(v32 == 117), 0)) {
        v33 = (struct s_14407df50_40 *)v11->f0x28_64;
        v34 = v11->f0x30_32;
        v35 = v33->f0x0_32 * (uint64_t)v34;
        v36 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v7);
        v37 = (void *)sub_144da9e60(((void *)(v33->f0x8_64)), v34, 0);
        v19 = 0;
        memcpy(v37, v36, v35);
    } else if (v32 == 115) {
        v38 = (struct s_14407df50_40 *)v11->f0x28_64;
        v39 = *(uint64_u *)(v11->f0x30_64 + 8);
        v40 = (uint32_t)v39 * (uint64_t)v38->f0x0_32;
        v41 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v7);
        v42 = (void *)sub_144e4f060(((void *)(v38->f0x8_64)), v39, 0);
        v19 = 0;
        memcpy(v42, v41, v40);
    } else if (v32 != 113) {
        v19 = 0;
    } else {
        v43 = *(uint16_u *)(v11->f0x8_64 + 18) * v11->f0x38_64;
        v44 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v7);
        v45 = (void *)((struct class_14659e790 *)(v11))->vf12(0);
        v19 = 0;
        memcpy(v45, v44, v43);
    }
L_b26:
    v46 = sub_145223cb0(*(uint32_u *)&local_148[48], *(uint32_u *)&local_148[56]);
    v47 = (struct s_14407df50_41 *)local_1d0;
    if ((uint8_t)v46 != 0) {
        sub_140930510(((struct s_1400262f0_0 *)(local_d0)));
        return;
    }
    v48 = local_1d8;
    local_1d8 = -v48 & (v48 + v17 - 1);
    if (__builtin_expect(!!(v19 == 0), 0)) {
        for (;;) {
            sub_144f54000(((struct s_14037bd30_0 *)(local_148)), ((struct s_1401d85a0_41 *)(local_1b8)));
            v49 = *(uint32_u *)&local_148[52];
            sub_144f53fc0(((struct s_1400f2190_0 *)(local_1b8)), ((struct s_144f53fc0_1 *)(local_198)), 0);
            v50 = (void *)v11->vt->vf12(v11, v49, 0);
            v51 = VCALL(v13, 4)(v13);
            memcpy(v50, ((void *)(*(uint64_u *)&local_198[16])), v51);
            sub_14407d710(((struct s_1400f2190_0 *)(local_1b8)), ((struct s_140294130_3 *)(local_198)), ((struct class_14659e760 *)(v47->f0x10_64)));
            sub_144f53fc0(((struct s_1400f2190_0 *)(local_1b8)), ((struct s_144f53fc0_1 *)(local_198)), (uint32_t)*(uint16_u *)(*(uint64_u *)local_1b8 + 30) - 1);
            v52 = v11->vt->vf12(v11, v49);
            if ((uint8_t)sub_1451612d0(*(uint8_t *)(*(uint64_u *)&local_148[32] + 8)) == 0) {
                v53 = (void *)local_1c0;
                v54 = (void *)(v52 + local_1d8);
                v55 = VCALL(v53, 4)(v53);
                memcpy(v54, ((void *)(*(uint64_u *)&local_198[16])), v55);
                v56 = *(uint128_u *)local_1b8;
                v57 = *(uint64_u *)(*(uint64_u *)&local_1b8[24] + 16);
                *(uint64_u *)local_180 = *(uint64_u *)local_198;
                *(uint64_u *)&local_180[8] = v57;
                v58 = *(uint64_u *)&local_1b8[16];
                *(uint64_u *)&local_168[16] = v58;
                *(uint128_t *)local_168 = v56;
                *(ptr_u *)&local_180[16] = v54;
                *(ptr_u *)&local_168[8] = v54;
                sub_14407d710(((struct s_1400f2190_0 *)(local_168)), ((struct s_140294130_3 *)(local_180)), ((struct class_14659e760 *)(v47->f0x18_64)));
            }
            sub_145223730(((struct s_14037bd30_0 *)(local_148)));
            if ((uint8_t)sub_145223cb0(*(uint32_u *)&local_148[48], *(uint32_u *)&local_148[56]) != 0) {
                sub_140930510(((struct s_1400262f0_0 *)(local_d0)));
                return;
            }
        }
    }
    do {
        sub_144f54000(((struct s_14037bd30_0 *)(local_148)), ((struct s_1401d85a0_41 *)(local_1b8)));
        v59 = *(uint32_u *)&local_148[52];
        sub_144f53fc0(((struct s_1400f2190_0 *)(local_1b8)), ((struct s_144f53fc0_1 *)(local_198)), 0);
        v60 = (void *)v11->vt->vf12(v11, v59, 0);
        v61 = VCALL(v13, 4)(v13);
        memcpy(v60, ((void *)(*(uint64_u *)&local_198[16])), v61);
        sub_14407d710(((struct s_1400f2190_0 *)(local_1b8)), ((struct s_140294130_3 *)(local_198)), ((struct class_14659e760 *)(*(uint64_u *)(local_1d0 + 16))));
        sub_144f53fc0(((struct s_1400f2190_0 *)(local_1b8)), ((struct s_144f53fc0_1 *)(local_198)), (uint32_t)*(uint16_u *)(*(uint64_u *)local_1b8 + 30) - 1);
        v62 = v11->vt->vf12(v11, v59);
        v63 = v62 + local_1d8;
        sub_144f83720(((struct s_140294130_3 *)(local_198)), ((struct s_1401ca7b0_33 *)(local_180)));
        v64 = (struct s_14407df50_44 *)local_1c0;
        sub_1400f2280(((struct s_1400f2190_0 *)(local_180)), ((struct class_14659e650 *)(sub_144e699b0(((struct s_144e699b0_0 *)(*(uint64_u *)((*(uint8_t *)(v64->f0x8_64 + 28) == 12 ? (uint64_t)v64 : 0) + 8)))))), ((void *)(v63)), 0);
        sub_145223730(((struct s_14037bd30_0 *)(local_148)));
    } while ((uint8_t)sub_145223cb0(*(uint32_u *)&local_148[48], *(uint32_u *)&local_148[56]) == 0);
    sub_140930510(((struct s_1400262f0_0 *)(local_d0)));
    return;
}

uint64_t sub_14407e4d0(struct s_14407e4d0_0 *a1, struct s_14407e4d0_1 *a2, struct s_1411a1d90_0 *a3)
{
    struct s_1413a6cc0_0 *v1;
    uint32_t v2, v9;
    void *v3, *v11, *v12;
    uint64_t v4, v10, v14;
    struct s_14407e4d0_33 *v5;
    struct s_14407e4d0_34 *v6;
    uint8_t v7;
    struct s_14407e4d0_36 *v8, *v13;
    uint8_t local_a8[52];

    v1 = (struct s_1413a6cc0_0 *)sub_1413a6cc0(((struct s_1411a1c30_2 *)(local_a8)), a1, a2);
    v2 = *(uint32_u *)&local_a8[48];
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1->f0x10_64;
    if ((*(uint8_t *)(a2->f0x0_64 + 8) & 0xfe) != 118) {
        v4 = 0;
    } else {
        v5 = (struct s_14407e4d0_33 *)a2->f0x10_64;
        v4 = v5->f0x8_64;
        *(uint128_u *)v5 = 0;
    }
    v6 = (struct s_14407e4d0_34 *)sub_1411a1d90(a3, a2->f0x10_64);
    VCALL(v6, 1)(v6, v2);
    VCALL(v6, 7)(v6, v2);
    v7 = *(uint8_t *)(a2->f0x0_64 + 8);
    if (v7 == 119) {
        v8 = (struct s_14407e4d0_36 *)v6->f0x28_64;
        v9 = v6->f0x30_32;
        v10 = v8->f0x0_32 * (uint64_t)v9;
        v11 = (void *)sub_144e95b70(((struct s_140096f50_41 *)(*(uint64_u *)v3)), v4);
        v12 = (void *)sub_1411a2920(((void *)(v8->f0x8_64)), v9, 0);
    } else {
        if (v7 != 118) {
            v1 = (struct s_1413a6cc0_0 *)VCALL(v6, 0)(v6, 1);
            return (uint64_t)v1;
        }
        v13 = (struct s_14407e4d0_36 *)v6->f0x28_64;
        v14 = *(uint64_u *)(v6->f0x30_64 + 8);
        v10 = (uint32_t)v14 * (uint64_t)v13->f0x0_32;
        v12 = (void *)sub_1411a2570(((void *)(v13->f0x8_64)), v14, 0);
        v11 = (void *)((void * (*)(FD_ANYARGS))sub_144e95b70)(*(uint64_u *)v3, v4, 0);
    }
    memcpy(v12, v11, v10);
    v1 = (struct s_1413a6cc0_0 *)VCALL(v6, 0)(v6, 1);
    return (uint64_t)v1;
}

void sub_14407e600(void *a1)
{
    void *v1, *v3, *v4, *v5, *v8;
    uint16_t v2;
    uint32_t v6, v7, v9;
    uint32_t local_64;
    uint8_t local_60[28];

    sub_1404304a0(((struct s_1404304a0_0 *)(local_60)), a1);
    v1 = *(ptr_u *)local_60;
    v2 = *(uint16_u *)&local_60[8];
    if (v2 == 0) {
        if (((v1 == NULL) | (*(uint16_u *)&local_60[10] == 0)) == 0) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v3 = ((char *)(v1)) + ((uint64_t)v2 << 3);
    v4 = v1;
    v5 = ((char *)(a1)) + *(uint32_u *)&local_60[24];
    do {
        v6 = *(uint32_u *)(((char *)(v4)) + 4);
        if (v6 != 0) {
            v7 = *(uint32_u *)v4;
            v8 = ((char *)(v5)) + v6;
            if (__builtin_expect(!!(v7 > 255), 0)) {
                if ((uint8_t)sub_145269670(v7, &local_64) == 0) {
                    v5 = v8;
                    goto continue_b10;
                }
                v9 = local_64;
                if ((uint8_t)sub_1407888e0(v9) == 0) {
                    v5 = v8;
                } else {
                    sub_1409315d0(v9, v5, v6);
                    v5 = v8;
                }
            } else if ((uint8_t)sub_1404305a0(v7) == 0) {
                v5 = v8;
            } else {
                sub_14407e6f0(v7, v5);
                v5 = v8;
            }
        }
    continue_b10:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v3);
    if (((v1 == NULL) | (*(uint16_u *)&local_60[10] == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_14407e6f0(uint32_t a1, void *a2)
{
    sub_14541f000(a1, a2); return;
}

int32_t sub_14407e700(struct s_14407e700_0 *a1, struct s_14407e700_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    void *v1, *v6, *v38, *v51, *v54;
    bool v2;
    uint8_t v3, v21, v35, v40;
    uint64_t v4, v8, v10, v12, v13, v36, v48, v49, v53;
    uint32_t v5, v17, v18, v19, v23, v24, v25, v26, v28, v31, v32, v33, v39, v41, v42, v43, v44, v45,
        v46, v47, v50, v52;
    int32_t v7, v27;
    struct s_14407e700_1 *v9, *v11, *v14, *v15, *v16, *v20, *v22, *v29, *v30, *v34;
    struct s_14407e700_32 *v37;
    struct s_14407e700_33 *v55;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a6;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        *(uint32_u *)v1 = 0;
    }
    if (a4 != 0) {
        a1->f0x10_64 = (uint64_t)a2;
    }
    v3 = a2 != NULL;
    v4 = (rax & 0xffffffffffffff00) | v3;
    if ((v3 & ((uint32_t)a3 != 0)) != 0) {
        v5 = bswap32(a2->f0x4_32);
        v6 = (void *)a5;
        if (v5 <= (uint32_t)a3) {
            v7 = bswap32(a2->f0x0_32);
            v8 = (uint32_t)a3;
            v9 = ((struct s_140788a60_1 *)(((char *)((void *)a2)) + v5));
            v10 = v8 + (uint64_t)a2;
            if (v7 > 1347633991) {
                if (v7 <= 1398031949) {
                    if (v7 > 1347635533) {
                        if (v7 == 1347635534) {
                            a1->f0x20_64 = (uint64_t)a2;
                            a1->f0x28_64 = v5;
                            local_80 = 0;
                            local_78 = (uint64_t)a2;
                            v11 = NULL;
                            v12 = 0;
                            v13 = 1;
                            goto L_b55;
                        }
                        local_80 = 0;
                        local_78 = 0;
                        *(uint64_u *)local_68 = 0;
                        *(uint64_u *)local_70 = 0;
                        if (v7 == 1398031438) {
                            v11 = NULL;
                            v12 = 0;
                            v13 = 0;
                            v14 = NULL;
                            v15 = NULL;
                            goto L_b57;
                        }
                        v4 = 0;
                        goto L_b166;
                    }
                    if (v7 == 1347633992) {
                        a1->f0x40_64 = (uint64_t)a2;
                        a1->f0x48_64 = v5;
                        local_80 = 0;
                        local_78 = 0;
                        *(uint64_u *)local_68 = 0;
                        *(uint64_u *)local_70 = (rax & 0xffffffffffffff00) | 1;
                        v11 = NULL;
                        v12 = 0;
                        v13 = 0;
                        v14 = NULL;
                        v15 = a2;
                        goto L_b57;
                    }
                    local_80 = 0;
                    local_78 = 0;
                    *(uint64_u *)local_68 = 0;
                    *(uint64_u *)local_70 = 0;
                    if (v7 == 1347635527) {
                        v11 = NULL;
                        v12 = 0;
                        v13 = 0;
                        v14 = NULL;
                        v15 = NULL;
                        goto L_b57;
                    }
                    v4 = 0;
                    goto L_b166;
                }
                if (v7 > 1398035012) {
                    local_80 = 0;
                    local_78 = 0;
                    *(uint64_u *)local_68 = 0;
                    *(uint64_u *)local_70 = 0;
                    if (v7 == 1398035013) {
                        v11 = NULL;
                        v12 = 0;
                        v13 = 0;
                        v14 = NULL;
                        v15 = NULL;
                        goto L_b57;
                    }
                    if (v7 != 1398035014) {
                        v4 = 0;
                        goto L_b166;
                    }
                    if ((*(uint8_t *)a5 & 2) == 0) {
                        sub_14407f240(((char *)((void *)a2)) + 8);
                        a3 = v8;
                    }
                } else if (v7 == 1398031950) {
                    if ((*(uint8_t *)a5 & 2) == 0) {
                        a1->f0x60_64 = (uint64_t)&a2->f0x8_64;
                        a1->f0x68_32 = v5 - 8;
                    }
                } else {
                    if (v7 != 1398034003) goto L_b166;
                    if ((*(uint8_t *)a5 & 2) == 0) {
                        a1->f0x70_64 = (uint64_t)&a2->f0x8_64;
                        a1->f0x78_32 = v5 - 8;
                    }
                }
            } else if (v7 > 1280463682) {
                if (v7 > 1280527954) {
                    if (v7 != 1280527955) {
                        if (v7 != 1347240272) goto L_b166;
                        a1->f0x30_64 = (uint64_t)a2;
                        a1->f0x38_64 = v5;
                        local_80 = 0;
                        local_78 = 0;
                        *(uint64_u *)local_68 = (rax & 0xffffffffffffff00) | 1;
                        v11 = NULL;
                        v12 = 0;
                        v13 = 0;
                        v14 = a2;
                        goto L_b56;
                    }
                    a1->f0xd0_64 = (uint64_t)&a2->f0x8_64;
                    a1->f0xd8_32 = v5 - 8;
                } else if (v7 == 1280463683) {
                    a1->f0x90_64 = (uint64_t)&a2->f0x8_64;
                    a1->f0x98_32 = v5 - 8;
                } else {
                    if (v7 != 1280525128) goto L_b166;
                    a1->f0xb0_64 = (uint64_t)&a2->f0x8_64;
                    a1->f0xb8_32 = v5 - 8;
                }
            } else if (v7 > 1279610444) {
                if (__builtin_expect(!!(v7 == 1279610445), 0)) {
                    a1->f0xc0_64 = (uint64_t)&a2->f0x8_64;
                    a1->f0xc8_32 = v5 - 8;
                } else {
                    if (v7 != 1279740228) goto L_b166;
                    a1->f0xe0_64 = (uint64_t)&a2->f0x8_64;
                    a1->f0xe8_32 = v5 - 8;
                }
            } else {
                if (v7 == 1128811347) {
                    if (v5 == 16) {
                        v16 = NULL;
                        v11 = a2;
                    } else if (v5 == 20) {
                        v16 = a2;
                        v11 = a2;
                    } else {
                        v16 = NULL;
                        v11 = NULL;
                    }
                    local_80 = (uint64_t)v16;
                    a1->f0x50_64 = (uint64_t)a2;
                    a1->f0x58_64 = v5;
                    v12 = 0;
                    goto L_b54;
                }
                if (v7 != 1196771652) goto L_b166;
                a1->f0x80_64 = (uint64_t)&a2->f0x8_64;
                a1->f0x88_32 = v5 - 8;
            }
            v12 = 0;
            goto L_b53;
        L_b166:
            v12 = (v4 & 0xffffffffffffff00) | 1;
            if (!v2) {
                *(uint32_u *)v1 = 1;
            }
        L_b53:
            local_80 = 0;
            v11 = NULL;
        L_b54:
            local_78 = 0;
            v13 = 0;
        L_b55:
            *(uint64_u *)local_68 = 0;
            v14 = NULL;
        L_b56:
            *(uint64_u *)local_70 = 0;
            v15 = NULL;
        L_b57:
            local_58 = (uint64_t)v11;
            if ((((uint64_t)&v9->f0x8_64 > v10) | (v5 >= (uint32_t)a3)) == 0) {
                v17 = v9->f0x0_32;
                if (v17 != 0x70707070) {
                    v18 = v9->f0x4_32;
                    v19 = bswap32(v18);
                    v20 = ((struct s_140788a60_1 *)(((char *)((void *)v9)) + v19));
                    v21 = (v19 < 8) | ((uint64_t)v20 > v10);
                    v22 = v21 != 0 ? v9 : v20;
                    if ((v21 | (uint8_t)v12) != 0) {
                        v9 = v22;
                        goto L_b60;
                    }
                    *(uint64_u *)local_60 = v13;
                    v23 = 99;
                    v24 = v17;
                    v25 = v18;
                    for (;;) {
                        v26 = v23 - 1;
                        if (v23 == 1) {
                            if (__builtin_expect(!!(v2), 0)) {
                                return 0;
                            }
                            *(uint32_u *)v1 = 8;
                            return 0;
                        }
                        v27 = bswap32(v24);
                        if (v27 > 1347633991) {
                            if (__builtin_expect(!!(v27 > 1398031949), 1)) {
                                if (__builtin_expect(!!(v27 > 1398035012), 1)) {
                                    if (__builtin_expect(!!(v27 == 1398035013), 0)) {
                                        v12 = 0;
                                        goto L_b154;
                                    }
                                    if (v27 == 1398035014) {
                                        if ((*(uint8_t *)a5 & 2) != 0) goto L_b153;
                                        local_50 = (uint64_t)a2;
                                        sub_14407f240(((char *)((void *)v9)) + 8);
                                        a2 = (struct s_14407e700_1 *)local_50;
                                        a3 = (uint32_t)a3;
                                        goto L_b153;
                                    }
                                    v12 = 0;
                                } else {
                                    if (v27 == 1398031950) {
                                        if ((*(uint8_t *)a5 & 2) != 0) goto L_b153;
                                        a1->f0x60_64 = (uint64_t)&v9->f0x8_64;
                                        a1->f0x68_32 = bswap32(v25) - 8;
                                        goto L_b153;
                                    }
                                    if (v27 == 1398034003) {
                                        if ((*(uint8_t *)a5 & 2) != 0) goto L_b153;
                                        a1->f0x70_64 = (uint64_t)&v9->f0x8_64;
                                        a1->f0x78_32 = bswap32(v25) - 8;
                                        goto L_b153;
                                    }
                                    v12 = 0;
                                }
                            } else if (v27 > 1347635533) {
                                if (v27 == 1347635534) {
                                    if ((local_78 != 0 || (*(uint8_t *)local_60 & 1) != 0) && !v2) {
                                        *(uint32_u *)v1 = 7;
                                    }
                                    a1->f0x20_64 = (uint64_t)v9;
                                    local_78 = (uint64_t)v9;
                                    *(uint64_u *)local_60 = 1;
                                    a1->f0x28_64 = bswap32(v25);
                                    goto L_b153;
                                }
                                if (v27 == 1398031438) {
                                    v12 = 0;
                                    goto L_b154;
                                }
                                v12 = 0;
                            } else {
                                if (v27 == 1347633992) {
                                    if ((v15 != NULL || (*(uint8_t *)local_70 & 1) != 0) && !v2) {
                                        *(uint32_u *)v1 = 7;
                                    }
                                    a1->f0x40_64 = (uint64_t)v9;
                                    *(uint64_u *)local_70 = 1;
                                    a1->f0x48_64 = bswap32(v25);
                                    v15 = v9;
                                    goto L_b153;
                                }
                                if (v27 == 1347635527) {
                                    v12 = 0;
                                    goto L_b154;
                                }
                                v12 = 0;
                            }
                        } else if (v27 > 1280463682) {
                            if (v27 > 1280527954) {
                                if (v27 == 1280527955) {
                                    a1->f0xd0_64 = (uint64_t)&v9->f0x8_64;
                                    a1->f0xd8_32 = bswap32(v25) - 8;
                                    goto L_b153;
                                }
                                if (v27 == 1347240272) {
                                    if ((v14 != NULL || (*(uint8_t *)local_68 & 1) != 0) && !v2) {
                                        *(uint32_u *)v1 = 7;
                                    }
                                    a1->f0x30_64 = (uint64_t)v9;
                                    *(uint64_u *)local_68 = (v12 & 0xffffffffffffff00) | 1;
                                    a1->f0x38_64 = bswap32(v25);
                                    v14 = v9;
                                    goto L_b153;
                                }
                            } else {
                                if (v27 == 1280463683) {
                                    a1->f0x90_64 = (uint64_t)&v9->f0x8_64;
                                    a1->f0x98_32 = bswap32(v25) - 8;
                                    goto L_b153;
                                }
                                if (v27 == 1280525128) {
                                    a1->f0xb0_64 = (uint64_t)&v9->f0x8_64;
                                    a1->f0xb8_32 = bswap32(v25) - 8;
                                    goto L_b153;
                                }
                            }
                        } else if (v27 > 1279610444) {
                            if (v27 == 1279610445) {
                                a1->f0xc0_64 = (uint64_t)&v9->f0x8_64;
                                a1->f0xc8_32 = bswap32(v25) - 8;
                                goto L_b153;
                            }
                            if (v27 == 1279740228) {
                                a1->f0xe0_64 = (uint64_t)&v9->f0x8_64;
                                a1->f0xe8_32 = bswap32(v25) - 8;
                                goto L_b153;
                            }
                        } else {
                            if (__builtin_expect(!!(v27 == 1128811347), 1)) {
                                v28 = bswap32(v25);
                                if (v28 == 16) {
                                    v29 = v9;
                                } else {
                                    if (v28 == 20) {
                                        v29 = v9;
                                        v30 = v9;
                                        goto L_b136;
                                    }
                                    v29 = (struct s_14407e700_1 *)local_58;
                                }
                                v30 = (struct s_14407e700_1 *)local_80;
                            L_b136:
                                a1->f0x50_64 = (uint64_t)v9;
                                local_58 = (uint64_t)v29;
                                local_80 = (uint64_t)v30;
                                a1->f0x58_64 = v28;
                                goto L_b153;
                            }
                            if (v27 == 1196771652) {
                                a1->f0x80_64 = (uint64_t)&v9->f0x8_64;
                                a1->f0x88_32 = bswap32(v25) - 8;
                                goto L_b153;
                            }
                        }
                        if ((*(uint8_t *)local_68 & 1) != 0 && (*(uint8_t *)local_60 & 1) != 0) {
                            if ((*(uint8_t *)local_70 & 1) != 0) {
                                v12 = (v12 & 0xffffffffffffff00) | 1;
                                goto L_b154;
                            }
                        }
                        if (!v2) {
                            *(uint32_u *)v1 = 8;
                        }
                    L_b153:
                        v12 = 0;
                    L_b154:
                        if ((uint64_t)v22 < v10 && (uint64_t)&v22->f0x8_64 <= v10) {
                            v31 = v22->f0x0_32;
                            if (v31 != 0x70707070) goto continue_14407f142;
                        }
                        v9 = v22;
                        goto L_b60;
                    continue_14407f142:
                        v32 = v22->f0x4_32;
                        v33 = bswap32(v32);
                        v34 = ((struct s_140788a60_1 *)(((char *)((void *)v22)) + v33));
                        v35 = (v33 < 8) | ((uint64_t)v34 > v10);
                        v9 = v35 != 0 ? v22 : v34;
                        if ((v35 | (uint8_t)v12) != 1) {
                            v23 = v26;
                            v24 = v31;
                            v25 = v32;
                            v36 = (uint64_t)v9;
                            v9 = v22;
                            v22 = (struct s_14407e700_1 *)v36;
                        } else {
                            break;
                        }
                    }
                    goto L_b60;
                }
            }
        L_b60:
            v6 = (void *)a5;
            v37 = (struct s_14407e700_32 *)local_58;
            v38 = (void *)local_78;
            v39 = local_80 == 0 ? (uint32_t)0 : 0x3fac7125;
        } else {
            v37 = NULL;
            v14 = NULL;
            v9 = NULL;
            v38 = NULL;
            v15 = NULL;
            v39 = 0;
        }
        v40 = *(uint32_u *)v6;
        if ((v40 & 8) == 0 || v37 != NULL) {
            if (v37 != NULL) {
                if ((v40 & 4) != 0) {
                    v41 = bswap32(v37->f0x8_32);
                } else {
                    v42 = v37->f0x8_32;
                    v43 = v37->f0xc_32;
                    local_78 = (uint64_t)v38;
                    local_80 = (uint64_t)v15;
                    v37->f0x8_64 = 0;
                    v44 = v9 == NULL ? (uint32_t)a3 : (uint32_t)(uint64_t)v9 - (uint32_t)(uint64_t)a2;
                    v45 = bswap32(v43);
                    v46 = bswap32(v42);
                    if (!v2 && v44 != v46) {
                        *(uint32_u *)a6 = 6;
                    }
                    v47 = v46 > v44 ? v46 : v44;
                    v48 = v47 >= (uint32_t)a3 ? (uint32_t)a3 : v47;
                    v49 = sub_144dd1900(a2, v48, v39);
                    v37->f0xc_32 = v43;
                    v37->f0x8_32 = v42;
                    v1 = (void *)a6;
                    if ((uint32_t)v49 != v45) {
                        if (v1 == NULL) {
                            return 0;
                        }
                        *(uint32_u *)a6 = 5;
                        return 0;
                    }
                    v41 = v46;
                    v15 = (struct s_14407e700_1 *)local_80;
                    v38 = (void *)local_78;
                }
                a1->f0x18_32 = v41;
            }
            if (a1->f0x90_64 != 0) {
                a1->f0xa0_64 = a1->f0x20_64 + 8;
                a1->f0xa8_32 = a1->f0x28_32 - 8;
                sub_1420acb90(a1);
                v50 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                sub_140788c00(a1, ((struct s_140788a60_1 *)(a1->f0x0_64)), 1);
                return v50;
            }
            if (v15 != NULL && v14 != NULL && v38 != NULL) {
                v51 = (void *)a1->f0x60_64;
                if (v51 != NULL) {
                    v52 = a1->f0x68_32;
                    if (v52 != 0) {
                        v53 = (uint64_t)v52 & 0xfffffff0;
                        if (v53 != 0) {
                            sub_140931630(0x1000000e, v51, v53);
                            v51 = (void *)a1->f0x60_64;
                        }
                        sub_14407f240(v51);
                    }
                }
                v54 = (void *)a1->f0x70_64;
                if (v54 != NULL && a1->f0x78_32 != 0) {
                    sub_14407e600(v54);
                }
                if ((*(uint8_t *)v6 & 1) == 0) {
                    sub_14407c850(((struct s_140014c20_0 *)(v15)));
                    sub_145f029b0(((struct s_145379900_1 *)(v14)));
                }
                v55 = (struct s_14407e700_33 *)sub_144f97130(96);
                ((struct class_146209118 *)((struct class_146209118 *)v55))->ctor_5();
                a1->f0x0_64 = (uint64_t)v55;
                v55->f0x20_64 = v14->f0x8_64;
                sub_145b60ab0(((struct s_140014c20_0 *)(v15)), ((struct s_145b60ab0_1 *)(v55)));
                sub_145de2500(((struct s_14005d3e0_42 *)(v14)), v38, ((struct s_140788f20_0 *)(a1->f0x0_64)));
                local_48 = a1->f0x0_64;
                sub_1407887b0(&local_48);
                if (__builtin_expect(!!((*(uint8_t *)v6 & 1) == 0), 0)) {
                    local_48 = a1->f0x0_64;
                    sub_145b925d0(v38, ((uint64_t)(&local_48)), ((struct s_14005d3e0_42 *)(v14)), __noarg);
                }
                a1->f0x8_8 = a1->f0x8_8 | 4;
                return ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            }
            if (v1 != NULL) {
                *(uint32_u *)v1 = 3;
            }
        } else if (!v2) {
            *(uint32_u *)v1 = 4;
        }
    } else if (!v2) {
        *(uint32_u *)v1 = 2;
    }
    return 0;
}

void sub_14407f240(void *a1)
{
    sub_14541f000(1, a1); return;
}

void sub_14407f250(struct s_14407f250_0 *a1, uint32_t a2, struct s_14407f250_2 *a3)
{
    uint16_t v1;
    uint64_t v2, v3;
    void *v4;

    a3->f0x0_32 = a2;
    a3->f0x4_32 = 0;
    v1 = a1->f0x2_16;
    a3->f0x10_16 = v1;
    a3->f0x12_8 = a1->f0x1_8;
    sub_1407889e0(((char *)((void *)a3)) + 8, v1);
    if (a3->f0x10_16 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v2;
            v3 = v3 + 1;
            *(uint32_u *)(a3->f0x8_64 + v2 + 8) = *(uint32_u *)(((char *)(v4)) + 4);
            *(uint64_u *)(a3->f0x8_64 + v2) = *(uint64_u *)(((char *)(v4)) + 12);
            v2 = v2 + 16;
        } while (v3 < a3->f0x10_16);
    }
    return;
}

int8_t sub_14407f2c0(struct s_14407f2c0_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_28[8];

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (uint32_t)v1 - 1;
        v4 = 0;
        for (;;) {
            sub_14552ad90(a1->f0x28_64, local_28, (uint32_t)v4);
            v5 = sub_145592130(local_28);
            if ((uint8_t)v5 != 0) break;
            if (v3 != (uint32_t)v4) {
                v4 = (uint32_t)(v4 + 1);
            } else {
                break;
            }
        }
        v2 = (uint8_t)v5 ^ 1;
    }
    return v2;
}

int8_t sub_14407f310(struct s_14407f310_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_28;

    v1 = a1->f0x48_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (uint32_t)v1 - 1;
        v4 = 0;
        for (;;) {
            sub_14552ad90(a1->f0x28_64, &local_28, (uint32_t)v4);
            if ((uint8_t)sub_1455c9380(((struct s_1455c9380_0 *)(local_28))) != 0) {
                return 0;
            }
            v5 = sub_1455921b0(&local_28);
            if ((uint8_t)v5 != 0) break;
            if (__builtin_expect(!!(v3 != (uint32_t)v4), 0)) {
                v4 = (uint32_t)(v4 + 1);
            } else {
                break;
            }
        }
        v2 = (uint8_t)v5 ^ 1;
    }
    return v2;
}

uint64_t sub_14407f380(struct s_14407f380_0 *a1)
{
    struct s_1416af060_0 *v1;
    uint64_t v2;

    v1 = (struct s_1416af060_0 *)a1->f0x0_64;
    if ((uint8_t)sub_14407f2c0(v1) == 0) {
        sub_1416af060(v1);
    } else {
        v2 = sub_14407f310(v1);
        if ((uint8_t)v2 != 0) {
            return   v2;
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145f02af0)(a1)));
}

uint64_t sub_14407f3c0(uint32_t a1)
{
    struct s_14407f3c0_32 *v1;

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    return ((uint64_t)(sub_144e95f70(v1->f0x48_32, ((void *)(v1->f0x50_64)), a1)));
}

void sub_14407f3e0(struct s_14407f3e0_0 *a1)
{
    int32_t v1, v4;
    uint64_t v2;
    int64_t v3;
    struct s_14407f3e0_32 *v5;

    v1 = a1->f0x8_32;
    if (v1 < 1) {
        if (a1->f0xc_32 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct s_14407f3e0_32 *)(*(ptr_u *)(a1->f0x0_64 + (v3 << 3))));
        if (v5 != NULL) {
            sub_14407f450(v5->f0x0_64, v5->f0x20_8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
            v4 = a1->f0x8_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xc_32 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_14407f450(uint64_t a1, uint8_t a2)
{
    if (((a1 != 0) & a2) == 1) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_14407f470(struct s_14407f470_0 *a1, struct s_14407f470_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v9, v12, v13, v16, v19, v22, v25, v28, v29, v32, v35, v38, v41;
    void *v4, *v7, *v10, *v15, *v17, *v20, *v23, *v26, *v30, *v33, *v36, *v39, *v42;
    uint64_t v5, v8, v11, v14, v18, v21, v24, v27, v31, v34, v37, v40, v43;

    v1 = a2->f0x0_8;
    if ((uint8_t)sub_14407cec0(v1) == 0) {
        return;
    }
    if (__builtin_expect(!!(v1 < 82), 1)) {
        v2 = (uint64_t)v1 - 66;
        if (__builtin_expect(!!(v2 > 7), 0)) {
            if (v1 != 7) {
                if (v1 != 10) {
                    return;
                }
                v3 = a2->f0x4_32;
                if (v3 < 8) {
                    return;
                }
                v4 = (void *)a2->f0x8_64;
                v5 = v3 >> 3;
                do {
                    sub_14407fb50(a1, v4);
                    v4 = ((char *)(v4)) + 8;
                    v5 = v5 - 1;
                } while (v5 != 0);
                return;
            }
        } else {
            switch ((uint64_t)v2) {
            case 0: case 5:
                break;
            case 1: case 3: case 4: case 6:
                return;
            case 2:
                v6 = a2->f0x4_32;
                if (__builtin_expect(!!(v6 < 16), 1)) {
                    return;
                }
                v7 = (void *)a2->f0x8_64;
                v8 = v6 >> 4;
                do {
                    if (*(int8_t *)(((char *)(v7)) + 15) >= 0) {
                        sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v7);
                    }
                    v7 = ((char *)(v7)) + 16;
                    v8 = v8 - 1;
                } while (v8 != 0);
                return;
            case 7:
                v9 = a2->f0x4_32;
                if (v9 < 16) {
                    return;
                }
                v10 = (void *)a2->f0x8_64;
                v11 = v9 >> 4;
                do {
                    if (*(int8_t *)(((char *)(v10)) + 15) >= 0) {
                        sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v10);
                    }
                    v10 = ((char *)(v10)) + 16;
                    v11 = v11 - 1;
                } while (v11 != 0);
                return;
            default:
                __unreachable();
            }
        }
    } else {
        v12 = (uint64_t)v1 - 113;
        if (v12 < 7) {
            switch ((uint64_t)v12) {
            case 0:
                v13 = a2->f0x4_32;
                if (v13 < 24) {
                    return;
                }
                v14 = v13 / 24;
                v15 = (void *)(a2->f0x8_64 + 8);
                do {
                    sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v15);
                    v15 = ((char *)(v15)) + 24;
                    v14 = v14 - 1;
                } while (v14 != 0);
                return;
            case 1: case 3:
                return;
            case 2:
                v16 = a2->f0x4_32;
                if (v16 < 16) {
                    return;
                }
                v17 = (void *)(a2->f0x8_64 + 8);
                v18 = v16 >> 4;
                do {
                    sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v17);
                    v17 = ((char *)(v17)) + 16;
                    v18 = v18 - 1;
                } while (v18 != 0);
                return;
            case 4:
                v19 = a2->f0x4_32;
                if (v19 < 16) {
                    return;
                }
                v20 = (void *)(a2->f0x8_64 + 8);
                v21 = v19 >> 4;
                do {
                    sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v20);
                    v20 = ((char *)(v20)) + 16;
                    v21 = v21 - 1;
                } while (v21 != 0);
                return;
            case 5:
                v22 = a2->f0x4_32;
                if (v22 < 16) {
                    return;
                }
                v23 = (void *)(a2->f0x8_64 + 8);
                v24 = v22 >> 4;
                do {
                    sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v23);
                    v23 = ((char *)(v23)) + 16;
                    v24 = v24 - 1;
                } while (v24 != 0);
                return;
            case 6:
                v25 = a2->f0x4_32;
                if (v25 < 16) {
                    return;
                }
                v26 = (void *)(a2->f0x8_64 + 8);
                v27 = v25 >> 4;
                do {
                    sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v26);
                    v26 = ((char *)(v26)) + 16;
                    v27 = v27 - 1;
                } while (v27 != 0);
                return;
            default:
                __unreachable();
            }
        }
        v28 = (uint64_t)v1 - 86;
        if (__builtin_expect(!!(v28 > 8), 1)) {
            if (v1 != 82) {
                return;
            }
            v29 = a2->f0x4_32;
            if (v29 < 16) {
                return;
            }
            v30 = (void *)a2->f0x8_64;
            v31 = v29 >> 4;
            do {
                sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v30);
                v30 = ((char *)(v30)) + 16;
                v31 = v31 - 1;
            } while (v31 != 0);
            return;
        }
        switch ((uint64_t)v28) {
        case 0:
            v32 = a2->f0x4_32;
            if (v32 < 16) {
                return;
            }
            v33 = (void *)a2->f0x8_64;
            v34 = v32 >> 4;
            do {
                sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v33);
                v33 = ((char *)(v33)) + 16;
                v34 = v34 - 1;
            } while (v34 != 0);
            return;
        case 1: case 3: case 4: case 5: case 7:
            return;
        case 2:
            break;
        case 6:
            v35 = a2->f0x4_32;
            if (v35 < 16) {
                return;
            }
            v36 = (void *)(a2->f0x8_64 + 8);
            v37 = v35 >> 4;
            do {
                sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v36);
                v36 = ((char *)(v36)) + 16;
                v37 = v37 - 1;
            } while (v37 != 0);
            return;
        case 8:
            v38 = a2->f0x4_32;
            if (v38 < 16) {
                return;
            }
            v39 = (void *)(a2->f0x8_64 + 8);
            v40 = v38 >> 4;
            for (;;) {
                sub_14407fb50(a1, v39);
                if (v40 == 1) {
                    return;
                }
                v39 = ((char *)(v39)) + 16;
                v40 = v40 - 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    v41 = a2->f0x4_32;
    if (v41 >= 8) {
        v42 = (void *)a2->f0x8_64;
        v43 = v41 >> 3;
        do {
            sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v42);
            v42 = ((char *)(v42)) + 8;
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    return;
}

void sub_14407f7e0(void *a1, struct s_14407f7e0_1 *a2)
{
    struct s_14407f7e0_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t v6, v7;
    uint8_t local_a0[24];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = (struct s_14407f7e0_32 *)a2->f0x0_64;
    v2 = v1->f0x8_8;
    if ((v2 & 0x20) != 0) {
        sub_144f53fc0(a2, ((struct s_144f53fc0_1 *)(local_a0)), 0);
        v3 = *(ptr_u *)&local_a0[16];
        sub_144f53fc0(a2, ((struct s_144f53fc0_1 *)(local_58)), (uint32_t)v1->f0x1e_16 - 1);
        sub_145223cc0(((struct s_145223cc0_0 *)(local_a0)), a2, ((struct s_140294130_3 *)(local_58)));
        v4 = sub_1451613f0(((struct s_145161050_3 *)(local_a0)));
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + v5))) {
                sub_1451612e0(((struct s_145161050_3 *)(local_a0)), ((struct s_140064f50_2 *)(local_70)), v5);
                sub_14407f910(((struct s_14055a6c0_32 *)(a1)), a2, ((struct s_140294130_3 *)(local_70)));
            }
            v5 = v5 + 1;
        } while (v4 != v5);
    } else {
        if ((~v2 & 0x18) == 0) {
            if ((uint8_t)sub_14407fa80(a2) != 0) {
                return;
            }
        }
        if (v1->f0x1e_16 == 0) {
            return;
        }
        v6 = 0;
        do {
            sub_144f53fc0(a2, ((struct s_144f53fc0_1 *)(local_a0)), v6);
            if (*(uint32_u *)*(uint64_u *)local_a0 >= 4096) {
                sub_14407f910(((struct s_14055a6c0_32 *)(a1)), a2, ((struct s_140294130_3 *)(local_a0)));
                v1 = (struct s_14407f7e0_32 *)a2->f0x0_64;
            }
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < v1->f0x1e_16);
    }
    return;
}

void sub_14407f910(struct s_14407f910_0 *a1, struct s_145223cc0_1 *a2, struct s_14407f910_2 *a3)
{
    uint8_t v1;
    void *v2, *v3;
    uint32_t v4, v5;
    uint64_t v6, v7;
    uint8_t local_78[16];
    uint8_t local_48[24];

    v1 = *(uint8_t *)(a3->f0x0_64 + 8);
    if (v1 <= 65) {
        if (v1 == 5) {
            sub_144f83720(a3, ((struct s_1401ca7b0_33 *)(local_78)));
            if (*(uint64_u *)&local_78[8] != 0) {
                if (*(uint64_u *)local_78 == (uint64_t)&g_1499a6b88) {
                    return;
                }
            }
            sub_14407f7e0(a1, ((struct s_1400f2190_0 *)(local_78)));
            return;
        }
        if (v1 == 7) {
            v2 = (void *)a3->f0x10_64;
            sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v2); return;
        }
        if (__builtin_expect(!!(v1 != 10), 0)) {
            return;
        }
        v3 = (void *)a3->f0x10_64;
        sub_14407fb50(a1, v3); return;
    }
    v4 = (uint64_t)v1 - 66;
    if (v4 > 28) {
        v5 = (uint64_t)v1 - 113;
        if (v5 > 6) {
            if (v1 == 103) {
                v2 = (void *)a3->f0x10_64;
                sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v2); return;
            }
            return;
        }
        switch ((uint64_t)v5) {
        case 0: case 2: case 4: case 5: case 6:
            v2 = (void *)(a3->f0x10_64 + 8);
            sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v2); return;
        case 1: case 3:
            return;
        default:
            __unreachable();
        }
    }
    switch ((uint64_t)v4) {
    case 0: case 5: case 16: case 20: case 22: case 24:
        v2 = (void *)a3->f0x10_64;
        sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v2); return;
    case 1: case 3: case 4: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 19: case 21: case 23: case 25: case 27:
        return;
    case 2: case 7:
        v2 = (void *)a3->f0x10_64;
        if (*(int8_t *)(((char *)(v2)) + 15) > -1) {
            sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v2); return;
        }
        return;
    case 14: case 17: case 18:
        sub_145223cc0(((struct s_145223cc0_0 *)(local_78)), a2, a3);
        v6 = sub_1451613f0(((struct s_145161050_3 *)(local_78)));
        if (v6 == 0) {
            return;
        }
        v7 = 0;
        do {
            sub_1451612e0(((struct s_145161050_3 *)(local_78)), ((struct s_140064f50_2 *)(local_48)), v7);
            sub_14407f910(a1, a2, ((struct s_140294130_3 *)(local_48)));
            v7 = v7 + 1;
        } while (v6 != v7);
        return;
    case 26:
        v2 = (void *)(a3->f0x10_64 + 8);
        sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), v2); return;
    case 28:
        v3 = (void *)(a3->f0x10_64 + 8);
        sub_14407fb50(a1, v3); return;
    default:
        __unreachable();
    }
}

int32_t sub_14407fa80(struct s_144f53fc0_0 *a1)
{
    void *v1;
    uint8_t v2, v5;
    uint64_t v3, v4;
    uint8_t local_38[24];

    sub_144f53fc0(a1, ((struct s_144f53fc0_1 *)(local_38)), 0);
    v1 = *(ptr_u *)&local_38[16];
    v2 = *(uint8_t *)(*(uint64_u *)local_38 + 8);
    if (sub_145223f50(v2) == 0) {
        v3 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
    } else {
        v4 = 0;
        v3 = (uint64_t)local_38;
        do {
            v5 = *(uint8_t *)(((char *)(v1)) + v4);
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
            if (v5 != 0) {
                return v3;
            }
            v4 = v4 + 1;
        } while (sub_145223f50(v2) > v4);
    }
    return v3;
}

void sub_14407fae0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct s_14407fae0_32 *v3;

    v1 = *(uint64_u *)a3;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14407fae0_32 *)sub_14407fca0(a1, a2, v1);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x18_64;
        v5 = (uint32_t)v4 & 0xfffff;
        v6 = ((v4 >> 20) & 0xfffffffff) + (*(uint64_u *)a3 - v3->f0x0_64);
        if (v6 >> 36 != 0) {
            __trap("bp");
        }
        v2 = ((v6 << 20) & 0xfffffffff00000) | v5;
    }
    *(uint64_u *)a3 = v2;
    return;
}

void sub_14407fb50(struct s_14407fb50_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_14407fb50_32 *v2;

    if (*(uint64_u *)a2 == 1) {
        v1 = 0x8000000000000000;
    } else {
        v2 = (struct s_14407fb50_32 *)sub_14407fbd0(a1->f0xac_32, ((void *)(a1->f0xb0_64)), ((uint64_t)(a2)));
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint64_u *)a2;
        *(uint64_u *)a2 = (v3 != 1 ? (uint64_t)a2 + v3 : 0) + (v2->f0x0_64 - v2->f0x8_64);
        sub_14407fae0(a1->f0x9c_32, ((void *)(a1->f0xa0_64)), a2);
        v1 = *(uint64_u *)a2 | 0x8000000000000000;
    }
    *(uint64_u *)a2 = v1;
    return;
}

void *sub_14407fbd0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v9;
    void *v2, *v6, *v10;
    int64_t v5;
    struct s_14407fbd0_32 *v7;
    struct s_14407fbd0_33 *v8;
    uint8_t local_48[33];

    sub_14407fc80(((struct s_14407fc80_0 *)(local_48)));
    v1 = a1;
    *(uint64_u *)&local_48[8] = a3;
    if (a1 == 0) {
        v2 = a2;
    } else {
        v3 = *(uint64_u *)&local_48[16] + a3;
        v4 = v1;
        v2 = a2;
        v5 = v1;
        do {
            v4 = v4 >> 1;
            v6 = ((char *)(v2)) + (v4 << 3);
            v7 = ((struct s_1401d85a0_41 *)(*(ptr_u *)v6));
            if (v7->f0x8_64 + v7->f0x10_64 <= v3) {
                v4 = ~v4 + v5;
                v2 = ((char *)(v6)) + 8;
            }
            v5 = v4;
        } while (v5 > 0);
    }
    if ((uint64_t)v2 != (uint64_t)a2 + (v1 << 3)) {
        v8 = ((struct s_1401d85a0_41 *)(*(ptr_u *)v2));
        v9 = v8->f0x8_64;
        if (v9 <= a3) {
            v10 = v9 + v8->f0x10_64 > a3 ? (void *)v8 : NULL;
            sub_14407f450(*(uint64_u *)local_48, *(uint8_t *)&local_48[32]);
            return v10;
        }
    }
    v10 = NULL;
    sub_14407f450(*(uint64_u *)local_48, *(uint8_t *)&local_48[32]);
    return v10;
}

struct s_14407fc80_0 *sub_14407fc80(struct s_14407fc80_0 *a1)
{
    a1->f0x20_8 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void *sub_14407fca0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v9;
    void *v2, *v6, *v10;
    int64_t v5;
    struct s_14407fca0_32 *v7;
    struct s_14407fca0_33 *v8;
    uint8_t local_48[33];

    sub_14407fc80(((struct s_14407fc80_0 *)(local_48)));
    v1 = a1;
    *(uint64_u *)local_48 = a3;
    if (a1 == 0) {
        v2 = a2;
    } else {
        v3 = *(uint64_u *)&local_48[16] + a3;
        v4 = v1;
        v2 = a2;
        v5 = v1;
        do {
            v4 = v4 >> 1;
            v6 = ((char *)(v2)) + (v4 << 3);
            v7 = ((struct s_140014c50_0 *)(*(ptr_u *)v6));
            if (v7->f0x0_64 + v7->f0x10_64 <= v3) {
                v4 = ~v4 + v5;
                v2 = ((char *)(v6)) + 8;
            }
            v5 = v4;
        } while (v5 > 0);
    }
    if ((uint64_t)v2 != (uint64_t)a2 + (v1 << 3)) {
        v8 = ((struct s_140014c50_0 *)(*(ptr_u *)v2));
        v9 = v8->f0x0_64;
        if (v9 <= a3) {
            v10 = v9 + v8->f0x10_64 > a3 ? (void *)v8 : NULL;
            sub_14407f450(a3, *(uint8_t *)&local_48[32]);
            return v10;
        }
    }
    v10 = NULL;
    sub_14407f450(a3, *(uint8_t *)&local_48[32]);
    return v10;
}

int32_t sub_14407fd40(uint64_t a1)
{
    return a1 + 257;
}

int32_t sub_14407fd50(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    while (*(uint32_u *)a1 != a3) {
        if (v1 == 8) {
            return 0;
        }
        a1 = ((char *)(a1)) + 8;
        v1 = v1 - 8;
    }
    return *(uint32_u *)(((char *)(a1)) + 4);
}

void sub_14407fd80(struct s_14407fd80_0 *a1)
{
    struct s_14407fd80_32 *v1;
    int32_t v2, v6, v7;
    uint64_t v3, v11;
    struct s_14407fd80_33 *v4;
    uint32_t v5, v8;
    void *v9;
    int64_t v10;

    v1 = (struct s_14407fd80_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = a1->f0x20_32 + 1;
        a1->f0x20_32 = v2;
        if (v2 < v1->f0x10_16) {
            return;
        }
        a1->f0x20_32 = 0;
        v3 = v1->f0x18_64;
        a1->f0x10_64 = v3;
        v4 = (struct s_14407fd80_33 *)a1->f0x18_64;
        v5 = a1->f0x8_32;
        v6 = v4->f0x8_32;
        v7 = v5 + 1;
        if (((v7 < v6) & (v3 == 0)) != 1) {
            v8 = v5;
            a1->f0x8_32 = v8;
            return;
        }
        v9 = (void *)v4->f0x0_64;
        v10 = (int64_t)v7 + 1;
        for (;;) {
            v11 = *(uint64_u *)(((char *)(v9)) + (v10 << 3) - 8);
            a1->f0x10_64 = v11;
            if (v11 != 0) break;
            if (v10 < v6) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v8 = v10 - 1;
        a1->f0x8_32 = v8;
        return;
    }
    a1->f0x24_32 = a1->f0x24_32 + 1;
    return;
}

int8_t sub_14407fe10(struct s_14407fe10_0 *a1, struct s_14407fe10_1 *a2)
{
    return a1->f0x8_64 < a2->f0x8_64;
}

void *sub_14407fe20(struct s_14407fe20_0 *a1)
{
    void *v1;
    bool v2;

    v1 = (void *)a1->f0x10_64;
    v2 = v1 != NULL;
    return *(ptr_u *)(*(uint64_u *)(v2 ? (uint64_t)v1 + 8 : a1->f0x0_64 + 104) + ((uint64_t)*(uint32_u *)(v2 ? (uint64_t)a1 + 32 : (uint64_t)a1 + 36) << 3));
}

void sub_14407fe50(struct s_14407fe50_0 *a1, struct s_14407fe50_1 *a2, int32_t a3, struct class_146209118 *a4)
{
    uint64_t v1, v2, v4, v5, v6, v11, v15, v17, v21, v22;
    void *v3, *v8, *v12, *v18;
    int64_t v7;
    struct s_14407fe50_32 *v9;
    uint32_t v10, v13, v14, v16, v19, v20, v24;
    struct s_14407fe50_33 *v23;

    v1 = a2->f0x28_64;
    v2 = (v1 + 15) & 0xfffffffffffffff0;
    if (a2->f0x30_8 != 1) {
        v3 = (void *)sub_144d9c140(a2->f0x20_64, v2);
        memset(v3, 0, v2);
    } else {
        v3 = (void *)((fn_t)*(uint64_u *)&g_146ca8428)(v2, a2->f0x20_64);
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        v4 = a3;
    } else {
        v4 = a3;
        v5 = v4 + 1;
        v6 = (uint32_t)v5 & 0xfffff;
        v7 = 0;
        v8 = v3;
        do {
            v9 = ((struct s_14407fe50_32 *)(*(ptr_u *)(a2->f0x0_64 + (v7 << 3))));
            if (v5 >= 0x100000) {
                __trap("bp");
            }
            v9->f0x18_64 = ((uint64_t)(uint32_t)((uint64_t)v8 - (uint64_t)v3) << 20) | v6;
            sub_144ec6720();
            v10 = a1->f0x7c_32;
            if (v10 != a1->f0x78_32) {
                v11 = v10;
                v12 = (void *)a1->f0x80_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a1->f0x7c_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a1->f0x80_64)), (uint64_t)v14 << 3);
                }
                v15 = a1->f0x80_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a1->f0x80_64 = (uint64_t)v12;
                a1->f0x78_32 = v13;
                v11 = a1->f0x7c_32;
            }
            a1->f0x7c_32 = v11 + 1;
            *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v9;
            v16 = a1->f0x8c_32;
            if (v16 != a1->f0x88_32) {
                v17 = v16;
                v18 = (void *)a1->f0x90_64;
            } else {
                v19 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
                v20 = a1->f0x8c_32;
                if (v20 != 0) {
                    memcpy(v18, ((void *)(a1->f0x90_64)), (uint64_t)v20 << 3);
                }
                v21 = a1->f0x90_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0x90_64 = (uint64_t)v18;
                a1->f0x88_32 = v19;
                v17 = a1->f0x8c_32;
            }
            a1->f0x8c_32 = v17 + 1;
            *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 3)) = v9;
            ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
            memcpy(v8, ((void *)(v9->f0x0_64)), v9->f0x10_64);
            v9->f0x8_64 = (uint64_t)v8;
            v7 = v7 + 1;
            v8 = ((char *)(v8)) + v9->f0x10_64;
        } while (v7 < (int32_t)a2->f0x8_32);
    }
    v22 = a4->f0x38_64 + (v4 << 4);
    *(ptr_u *)(v22 + 8) = v3;
    *(uint32_u *)(v22 + 4) = v1;
    v23 = (struct s_14407fe50_33 *)a2->f0x10_64;
    if (v23 == NULL) {
        v24 = a2->f0x18_8;
    } else {
        v24 = v23->f0x8_32;
    }
    *(uint32_u *)v22 = v24;
    return;
}

void sub_1440800b0(struct s_1440800b0_0 *a1, void *a2, void *a3, fn_t a4)
{
    void *v1, *v3, *v6, *v9, *v16, *v22, *v23, *v25, *v27, *v30, *v32, *v37, *v38, *v39, *v40, *v42, *v43,
        *v47;
    uint64_t v2, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v24, v26, v28, v29,
        v31, v33, v34, v35, v36, v41, v44, v45, v46, v48, v49, v50;
    uint64_t v4;
    uint64_t local_58;
    uint64_t local_50;

    v1 = ((char *)(a3)) - 8;
    v2 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4;
    v3 = ((char *)(a2)) + (v2 << 3);
    v4 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (__builtin_expect(!!(v4 < 41), 0)) {
        if ((uint8_t)a4(*(uint64_u *)v3, *(uint64_u *)a2)   != 0) {
            *(uint64_u *)v3 = *(uint64_u *)a2;
            v5 = *(uint64_u *)v3;
            *(uint64_u *)a2 = v5;
        }
        if ((uint8_t)a4(*(uint64_u *)v1, *(uint64_u *)v3)   == 0) {
            v6 = v3;
            goto L_b26;
        }
        v7 = *(uint64_u *)v1;
        *(uint64_u *)v1 = *(uint64_u *)v3;
        *(uint64_u *)v3 = v7;
        v8 = a4(v7, *(uint64_u *)a2);
        local_58 = (uint64_t)a2;
        v9 = a2;
    } else {
        v10 = v4 + 1;
        local_50 = v2;
        v11 = v10 & 0xfffffffffffffff8;
        v9 = ((char *)(a2)) + v11;
        v12 = v10 >> 3;
        v13 = v12 << 1;
        if ((uint8_t)a4(*(uint64_u *)v9, *(uint64_u *)a2)   != 0) {
            v14 = *(uint64_u *)v9;
            *(uint64_u *)v9 = *(uint64_u *)a2;
            *(uint64_u *)a2 = v14;
        }
        v15 = v12 << 4;
        v16 = ((char *)(a2)) + v15;
        if ((uint8_t)a4(*(uint64_u *)v16, *(uint64_u *)v9)   != 0) {
            *(uint64_u *)v16 = *(uint64_u *)v9;
            v17 = *(uint64_u *)v16;
            *(uint64_u *)v9 = v17;
            if ((uint8_t)a4(v17, *(uint64_u *)a2)   != 0) {
                v18 = *(uint64_u *)v9;
                *(uint64_u *)v9 = *(uint64_u *)a2;
                *(uint64_u *)a2 = v18;
            }
        }
        v19 = *(uint64_u *)v3;
        local_58 = (uint64_t)v9;
        v20 = -v12;
        if ((uint8_t)a4(v19, *(uint64_u *)(((char *)(v3)) - v11))   != 0) {
            v21 = *(uint64_u *)v3;
            v22 = ((char *)(v3)) + (v20 << 3);
            *(uint64_u *)v3 = *(uint64_u *)v22;
            *(uint64_u *)v22 = v21;
        }
        v23 = ((char *)(v3)) + v11;
        if (__builtin_expect(!!((uint8_t)a4(*(uint64_u *)v23, *(uint64_u *)v3)   != 0), 1)) {
            v24 = *(uint64_u *)v23;
            *(uint64_u *)v23 = *(uint64_u *)v3;
            *(uint64_u *)v3 = v24;
            v25 = ((char *)(v3)) + (v20 << 3);
            if ((uint8_t)a4(v24, *(uint64_u *)v25)   != 0) {
                v26 = *(uint64_u *)v3;
                *(uint64_u *)v3 = *(uint64_u *)v25;
                *(uint64_u *)v25 = v26;
            }
        }
        v27 = ((char *)(v1)) + (v20 << 3);
        v28 = -v13;
        if ((uint8_t)a4(*(uint64_u *)v27, *(uint64_u *)(((char *)(v1)) - v15))   != 0) {
            v29 = *(uint64_u *)v27;
            v30 = ((char *)(v1)) + (v28 << 3);
            *(uint64_u *)v27 = *(uint64_u *)v30;
            *(uint64_u *)v30 = v29;
        }
        if ((uint8_t)a4(*(uint64_u *)v1, *(uint64_u *)v27)   != 0) {
            v31 = *(uint64_u *)v1;
            *(uint64_u *)v27 = v31;
            *(uint64_u *)v1 = *(uint64_u *)v27;
            v32 = ((char *)(v1)) + (v28 << 3);
            if ((uint8_t)a4(v31, *(uint64_u *)v32)   != 0) {
                *(uint64_u *)v27 = *(uint64_u *)v32;
                v33 = *(uint64_u *)v27;
                *(uint64_u *)v32 = v33;
            }
        }
        if ((uint8_t)a4(*(uint64_u *)v3, *(uint64_u *)v9)   != 0) {
            v34 = *(uint64_u *)v3;
            *(uint64_u *)v3 = *(uint64_u *)v9;
            *(uint64_u *)v9 = v34;
        }
        if ((uint8_t)a4(*(uint64_u *)v27, *(uint64_u *)v3)   == 0) {
            v6 = v3;
            goto L_b26;
        }
        v35 = *(uint64_u *)v27;
        *(uint64_u *)v27 = *(uint64_u *)v3;
        *(uint64_u *)v3 = v35;
        v8 = a4(v35, *(uint64_u *)v9);
    }
    if ((uint8_t)v8 == 0) {
        v6 = v3;
    } else {
        v36 = *(uint64_u *)v3;
        *(uint64_u *)v3 = *(uint64_u *)v9;
        *(uint64_u *)v9 = v36;
        v6 = v3;
    }
L_b26:
    while ((uint64_t)v6 > (uint64_t)a2) {
        v37 = ((char *)(v6)) - 8;
        if ((uint8_t)a4(*(uint64_u *)v37, *(uint64_u *)v6)   != 0) break;
        if ((uint8_t)a4(*(uint64_u *)v6, *(uint64_u *)v37)   != 0) break;
        v6 = v37;
    }
    v38 = ((char *)(v3)) + 8;
    while ((uint64_t)v38 < (uint64_t)a3) {
        if ((uint8_t)a4(*(uint64_u *)v38, *(uint64_u *)v6)   != 0) break;
        if ((uint8_t)a4(*(uint64_u *)v6, *(uint64_u *)v38)   != 0) break;
        v38 = ((char *)(v38)) + 8;
    }
    v39 = v38;
    v40 = v6;
    for (;;) {
        if ((uint64_t)v38 < (uint64_t)a3) {
            if ((uint8_t)a4(*(uint64_u *)v6, *(uint64_u *)v38)   == 0) {
                if ((uint8_t)a4(*(uint64_u *)v38, *(uint64_u *)v6)   != 0) goto L_b41;
                if (v38 != v39) {
                    v41 = *(uint64_u *)v39;
                    *(uint64_u *)v39 = *(uint64_u *)v38;
                    *(uint64_u *)v38 = v41;
                }
                v39 = ((char *)(v39)) + 8;
            }
            v38 = ((char *)(v38)) + 8;
            continue;
        }
    L_b41:
        if ((uint64_t)v40 > (uint64_t)a2) {
            for (;;) {
                v42 = ((char *)(v40)) - 8;
                if ((uint8_t)a4(*(uint64_u *)v42, *(uint64_u *)v6)   == 0) {
                    if ((uint8_t)a4(*(uint64_u *)v6, *(uint64_u *)v42)   != 0) break;
                    v43 = ((char *)(v6)) - 8;
                    if (v40 == v6) {
                        v6 = v43;
                    } else {
                        v44 = *(uint64_u *)v43;
                        *(uint64_u *)v43 = *(uint64_u *)v42;
                        *(uint64_u *)v42 = v44;
                        v6 = v43;
                    }
                }
                if ((uint64_t)v42 <= (uint64_t)a2) goto L_b51;
                v40 = v42;
            }
        }
        v42 = v40;
    L_b51:
        if (v38 == a3 && v42 == a2) {
            a1->f0x0_64 = (uint64_t)v6;
            a1->f0x8_64 = (uint64_t)v39;
            return;
        }
        if (v42 == a2) {
            if (v39 != v38) {
                v45 = *(uint64_u *)v6;
                *(uint64_u *)v6 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v45;
            }
            v46 = *(uint64_u *)v6;
            *(uint64_u *)v6 = *(uint64_u *)v38;
            *(uint64_u *)v38 = v46;
            v38 = ((char *)(v38)) + 8;
            v6 = ((char *)(v6)) + 8;
            v39 = ((char *)(v39)) + 8;
            v40 = a2;
        } else {
            v40 = ((char *)(v42)) - 8;
            if (v38 == a3) {
                v47 = ((char *)(v6)) - 8;
                v48 = *(uint64_u *)v47;
                if (v42 != v6) {
                    v49 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v48;
                    *(uint64_u *)v47 = v49;
                    v48 = v49;
                }
                v39 = ((char *)(v39)) - 8;
                *(uint64_u *)v47 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v48;
                v6 = v47;
            } else {
                v50 = *(uint64_u *)v38;
                *(uint64_u *)v38 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v50;
                v38 = ((char *)(v38)) + 8;
            }
        }
    }
}

int32_t sub_144080490(struct s_1440808c0_0 *a1, struct s_14044ed30_0 *a2, struct s_144080490_2 *a3, uint64_t a4, uint8_t a5)
{
    struct s_144080490_33 *v1, *v15;
    int32_t v2, v6, v19, v23;
    uint8_t v3, v4, v5, v18;
    struct s_144080490_2 *v7, *v21;
    uint16_t v8, v16;
    uint64_t v9, v10, v11, v13, v14, v17, v20, v24, v25, v26, v27, v28;
    struct s_144080490_36 *v12;
    struct s_144080490_34 *v22;
    uint8_t local_49[9];

    v1 = (struct s_144080490_33 *)a3->f0x8_64;
    if ((uint8_t)a4 == 0) {
        v2 = v1->f0x18_32;
        *(uint64_u *)&local_49[1] = v1->f0x10_64;
    } else {
        *(uint64_u *)&local_49[1] = 0;
        v2 = 256;
    }
    v3 = v1->f0x1c_8;
    v4 = v1->f0x1d_8;
    v5 = a5;
    sub_1402948a0(local_49, v3, v4);
    v6 = (uint64_t)v3 - 11;
    if (v6 > 5) {
        if (v3 != 38) {
            return sub_14044ed30(a2, v2, *(uint8_t *)local_49, *(uint64_u *)&local_49[1]);
        }
        v7 = a3;
    } else {
        switch ((uint64_t)v6) {
        case 0:
            v8 = v1->f0x24_16;
            if ((uint32_t)((uint64_t)v4 - 14) < 2) {
                v9 = ((int32_t (*)(FD_ANYARGS))sub_14019aea0)(v1, 64);
                v10 = *(uint64_u *)&local_49[1];
            } else {
                v10 = *(uint64_u *)&local_49[1];
                if ((uint32_t)v4 - 11 > 1) {
                    v9 = 0;
                } else {
                    v9 = ((int32_t (*)(FD_ANYARGS))sub_14019b050)(v1, 64);
                }
            }
            v11 = sub_1420acee0(a2, v2, *(uint8_t *)local_49, v8, v10, (uint8_t)v9);
            return v11;
        case 1:
            if ((uint32_t)((uint64_t)v4 - 3) <= 3) {
                return sub_14044ed30(a2, v2, *(uint8_t *)local_49, *(uint64_u *)&local_49[1]);
            }
            if (__builtin_expect(!!(v4 != 0), 0)) {
                return 0xffffffff;
            }
            v12 = (struct s_144080490_36 *)((void * (*)(FD_ANYARGS))sub_144e699b0)(v1, 64);
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v13 = v12->f0x68_32;
            } else {
                v13 = *(uint32_u *)(((char *)(sub_140788250(((struct s_140788250_0 *)(a1)), v12)))   + 8);
            }
            v11 = sub_1420ace50(a2, v2, *(uint8_t *)local_49, v13, *(uint64_u *)&local_49[1]);
            return v11;
        case 2:
            v14 = sub_144080490(a1, a2, ((struct s_144080490_2 *)(a3->f0x10_64)), (a4 & 0xffffffffffffff00) | 1, (uint8_t)((uint32_t)2582 >> (v4 & 0x1f)) & (v4 < 12));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = (struct s_144080490_33 *)a3->f0x8_64;
            v16 = v15->f0x22_16;
            v17 = sub_144fb1110(((struct s_14004bc60_32 *)(v15)));
            v18 = v15->f0x1d_8;
            if (v18 <= 12) {
                v19 = (uint32_t)v16 & 1;
                v20 = (uint64_t)1 << ((uint8_t)v17 & 0x3f);
                switch ((uint64_t)v18) {
                case 0: case 5: case 10: case 12:
                    v11 = sub_1420acd00(a2, v2, *(uint8_t *)local_49, (uint16_t)v14, v20, *(uint64_u *)&local_49[1], v19);
                    return v11;
                case 1: case 2: case 3: case 4: case 11:
                    v11 = sub_1420acd80(a2, v2, *(uint8_t *)local_49, (uint16_t)v14, v15->f0x2c_32, v20, *(uint64_u *)&local_49[1], v19);
                    return v11;
                case 6: case 7: case 8:
                    v11 = sub_1420acd80(a2, v2, *(uint8_t *)local_49, (uint16_t)v14, v15->f0x2c_32, v20, *(uint64_u *)&local_49[1], v19);
                    return v11;
                case 9:
                    return 0xffffffff;
                default:
                    __unreachable();
                }
            }
            v21 = v15->f0x1c_8 == 16 ? a3 : NULL;
            a4 = __clobbered_r9;
            break;
        case 3:
            goto L_b11;
        case 4:
            v22 = (struct s_144080490_34 *)v1->f0x2c_64;
            if ((((void *)v22 == &g_146dbefa0) | (v22 == NULL)) != 0) {
                v23 = 0;
            } else {
                v23 = v22->f0x18_32;
                sub_1440808c0(a1, v22);
                v1 = (struct s_144080490_33 *)a3->f0x8_64;
            }
            v11 = sub_1420ace90(a2, v2, *(uint8_t *)local_49, v23, v1->f0x34_16, *(uint64_u *)&local_49[1]);
            return v11;
        case 5:
            v21 = a3;
            break;
        default:
            __unreachable();
        }
        v24 = sub_144080490(a1, a2, ((struct s_144080490_2 *)(v21->f0x10_64)), (a4 & 0xffffffffffffff00) | 1, 0);
        v25 = sub_144080490(a1, a2, ((struct s_144080490_2 *)(v21->f0x18_64)), (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        v26 = sub_144ed9290(*(uint8_t *)(v21->f0x8_64 + 29));
        if (__builtin_expect(!!((uint32_t)(v26 - 1) <= 2), 1)) {
            v11 = sub_1420ace00(a2, v2, *(uint8_t *)local_49, (uint16_t)v24, (uint32_t)v25, *(uint64_u *)&local_49[1]);
            return v11;
        }
        if ((uint32_t)v26 == 0) {
            return 0xffffffff;
        }
        v7 = *(uint8_t *)(a3->f0x8_64 + 28) == 38 ? a3 : NULL;
        a4 = __clobbered_r9;
    }
    v27 = sub_144080490(a1, a2, ((struct s_144080490_2 *)(v7->f0x10_64)), (a4 & 0xffffffffffffff00) | 1, 0);
    if (__builtin_expect(!!((uint32_t)sub_14083e670(*(uint8_t *)(v7->f0x8_64 + 29)) < 2), 0)) {
        v11 = sub_145de2590(a2, v2, *(uint8_t *)local_49, (uint16_t)v27, *(uint64_u *)&local_49[1]);
        return v11;
    }
    a3 = *(uint8_t *)(a3->f0x8_64 + 28) != 14 ? NULL : a3;
L_b11:
    v28 = *(uint64_u *)&local_49[1];
    sub_1440808c0(a1, ((struct s_142514c40_32 *)(*(uint64_u *)(a3->f0x8_64 + 44))));
    v11 = sub_1420ace50(a2, v2, *(uint8_t *)local_49, *(uint32_u *)(*(uint64_u *)(a3->f0x8_64 + 44) + 24), v28);
    return v11;
}

void sub_1440808c0(struct s_1440808c0_0 *a1, struct s_1440808c0_1 *a2)
{
    uint32_t v1;
    struct s_140c65cf0_0 *v2;
    uint64_t v3, v4, v5;

    v1 = a2->f0x18_32;
    if (sub_140252580(((void *)(a1->f0x10_64)), a1->f0x18_16, v1) != 0) {
        return;
    }
    v2 = (struct s_140c65cf0_0 *)sub_140c9e870(((struct s_14053e7e0_0 *)(a1)), v1, a2->f0x1c_16);
    if (a1->f0xba_8 == 1) {
        sub_144080980(((struct s_1402c2490_36 *)(a1)), 30, v1, ((uint64_t)(sub_144da8040(30, v1))));
    }
    if (a2->f0x1c_16 != 0) {
        v3 = 4;
        v4 = 0;
        do {
            v5 = a2->f0x0_64 + v3;
            sub_1455c93b0(((struct s_140067900_33 *)(v2)), *(uint32_u *)(v5 - 4), *(uint64_u *)v5);
            v4 = v4 + 1;
            v3 = v3 + 12;
        } while (v4 < a2->f0x1c_16);
    }
    sub_140c65c40(a1, v2); return;
}

void sub_144080980(struct s_144080980_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    void *v1;

    if (a3 == 0) {
        return;
    }
    if (a2 == 30 || a2 == 1) {
        a1->f0xbb_8 = 1;
    }
    v1 = ((char *)((void *)a1)) + 40;
    sub_1440809c0(a2, a3, a4, ((struct s_1400fb5b0_0 *)(v1))); return;
}

void sub_1440809c0(uint32_t a1, uint32_t a2, uint64_t a3, struct s_1440809c0_3 *a4)
{
    uint32_t v1, v2, v9, v11, v17, v20, v22, v29, v30, v32, v38;
    int32_t v3, v23;
    uint64_t v4, v5, v12, v13, v19, v24, v25, v31, v34, v40;
    void *v6, *v10, *v16, *v26, *v33, *v37;
    struct s_1440809c0_32 *v7, *v8;
    struct s_1440809c0_33 *v14, *v15;
    struct s_1440809c0_34 *v18;
    struct s_1440809c0_35 *v21;
    struct s_1440809c0_36 *v27, *v28;
    struct s_1440809c0_37 *v35, *v36;
    struct s_1440809c0_38 *v39;
    uint64_t local_50;
    uint64_t local_48;

    if (a3 == 0) {
        return;
    }
    if ((uint8_t)sub_1407888e0(a1) == 0) {
        return;
    }
    v1 = a4->f0x8_32;
    local_50 = a3;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (uint32_t)sub_1400f6200(10);
        a4->f0x8_32 = v3;
        a4->f0x0_64 = sub_144f97130(v3 > -1 ? (uint64_t)(uint32_t)v3 << 3 : 0xffffffffffffffff);
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a4->f0x0_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while ((uint32_t)v3 != v4);
        }
        a4->f0x17_8 = 1;
        v2 = v3;
    }
    v6 = (void *)a4->f0x0_64;
    v5 = a1 % v2;
    v7 = ((struct s_1440809c0_32 *)(*(ptr_u *)(((char *)(v6)) + (v5 << 3))));
    v8 = v7;
    while (v8 != NULL) {
        if (v8->f0x0_32 == a1) goto L_b27;
        v8 = (struct s_1440809c0_32 *)v8->f0x20_64;
    }
    v9 = a4->f0x10_32 + 1;
    a4->f0x10_32 = v9;
    if (v9 == v2) {
        if (a4->f0x17_8 == 0) {
            v10 = v6;
        } else {
            v11 = (uint32_t)sub_1400f6200(v2);
            v12 = (uint64_t)v11 << 3;
            local_48 = v12;
            v10 = (void *)sub_144f97130((int32_t)v11 > -1 ? v12 : 0xffffffffffffffff);
            memset(v10, 0, v12);
            v13 = 0;
            do {
                v14 = ((struct s_1440809c0_33 *)(*(ptr_u *)(((char *)(v6)) + (v13 << 3))));
                while (v14 != NULL) {
                    v15 = (struct s_1440809c0_33 *)v14->f0x20_64;
                    v16 = ((char *)(v10)) + ((uint64_t)(v14->f0x0_32 % v11) << 3);
                    v14->f0x20_64 = *(uint64_u *)v16;
                    *(ptr_u *)v16 = v14;
                    v14 = v15;
                }
                v13 = v13 + 1;
            } while (v13 != v2);
            a4->f0x8_32 = v11;
            if (v6 == NULL) {
                v17 = v11;
            } else {
                sub_144d9c130(((uint64_t)(v6)));
                v17 = a4->f0x8_32;
            }
            a4->f0x0_64 = (uint64_t)v10;
            v5 = a1 % v17;
            v6 = v10;
        }
        v7 = ((struct s_1440809c0_32 *)(*(ptr_u *)(((char *)(v10)) + (v5 << 3))));
    }
    v18 = (struct s_1440809c0_34 *)sub_144f97130(40);
    if (v18 != NULL) {
        v18->f0x0_32 = a1;
        v18->f0x1f_8 = 0;
        v18->f0x18_32 = 0;
        *(uint128_u *)(((char *)((void *)v18)) + 8) = 0;
        v18->f0x20_64 = (uint64_t)v7;
    }
    v19 = v5 << 3;
    *(ptr_u *)(((char *)(v6)) + v19) = v18;
    v8 = ((struct s_1440809c0_32 *)(*(ptr_u *)(a4->f0x0_64 + v19)));
L_b27:
    v20 = v8->f0x10_32;
    if (v20 != 0) {
        v21 = ((struct s_1440809c0_35 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)(a2 % v20) << 3))));
        if (v21 == NULL) {
            v22 = v20;
            goto L_b36;
        }
        do {
            if (v21->f0x0_32 == a2) {
                return;
            }
            v21 = (struct s_1440809c0_35 *)v21->f0x10_64;
        } while (v21 != NULL);
        if (v20 != 0) {
            v22 = v20;
            goto L_b36;
        }
    }
    v23 = (uint32_t)sub_1400f6200(10);
    v8->f0x10_32 = v23;
    v8->f0x8_64 = sub_144f97130(v23 > -1 ? (uint64_t)(uint32_t)v23 << 3 : 0xffffffffffffffff);
    if (v23 != 0) {
        v24 = 0;
        do {
            *(uint64_u *)(v8->f0x8_64 + (v24 << 3)) = 0;
            v24 = v24 + 1;
        } while ((uint32_t)v23 != v24);
    }
    v8->f0x1f_8 = 1;
    v22 = v23;
L_b36:
    v25 = a2 % v22;
    v26 = (void *)v8->f0x8_64;
    v27 = ((struct s_1440809c0_36 *)(*(ptr_u *)(((char *)(v26)) + (v25 << 3))));
    v28 = v27;
    while (v28 != NULL) {
        if (v28->f0x0_32 == a2) {
            v28->f0x8_64 = a3;
            return;
        }
        v28 = (struct s_1440809c0_36 *)v28->f0x10_64;
    }
    v29 = v8->f0x18_32 + 1;
    v8->f0x18_32 = v29;
    if (v29 == v22) {
        if (v8->f0x1f_8 != 0) {
            v30 = (uint32_t)sub_1400f6200(v22);
            v31 = (uint64_t)v30 << 3;
            v26 = (void *)sub_144f97130((int32_t)v30 > -1 ? v31 : 0xffffffffffffffff);
            memset(v26, 0, v31);
            v32 = v8->f0x10_32;
            v33 = (void *)v8->f0x8_64;
            if (v32 != 0) {
                v34 = 0;
                do {
                    v35 = ((struct s_1440809c0_37 *)(*(ptr_u *)(((char *)(v33)) + (v34 << 3))));
                    while (v35 != NULL) {
                        v36 = (struct s_1440809c0_37 *)v35->f0x10_64;
                        v37 = ((char *)(v26)) + ((uint64_t)(v35->f0x0_32 % v30) << 3);
                        v35->f0x10_64 = *(uint64_u *)v37;
                        *(ptr_u *)v37 = v35;
                        v35 = v36;
                    }
                    v34 = v34 + 1;
                } while (v34 != v32);
            }
            v8->f0x10_32 = v30;
            if (v33 == NULL) {
                v38 = v30;
            } else {
                sub_144d9c130(((uint64_t)(v33)));
                v38 = v8->f0x10_32;
            }
            v8->f0x8_64 = (uint64_t)v26;
            v25 = a2 % v38;
        }
        v27 = ((struct s_1440809c0_36 *)(*(ptr_u *)(((char *)(v26)) + (v25 << 3))));
    }
    v39 = (struct s_1440809c0_38 *)sub_144f97130(24);
    if (v39 != NULL) {
        v39->f0x0_32 = a2;
        v39->f0x8_64 = 0;
        v39->f0x10_64 = (uint64_t)v27;
    }
    v40 = v25 << 3;
    *(ptr_u *)(((char *)(v26)) + v40) = v39;
    v28 = ((struct s_1440809c0_36 *)(*(ptr_u *)(v8->f0x8_64 + v40)));
    v28->f0x8_64 = a3;
    return;
}

struct s_144080d30_16 *sub_144080d30(struct s_140788c00_1 *a1)
{
    struct s_144080d30_16 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_144080d30_16 *)sub_144f97130(240);
    if (v1 != NULL) {
        sub_140788cb0(v1);
    }
    sub_140788c00(v1, a1, 1);
    v1->f0x8_8 = v1->f0x8_8 & 0xfb;
    v2 = sub_14047bc00(v1->f0x0_64);
    v3 = v1->f0x8_8;
    v1->f0x8_8 = ((-(uint8_t)v2 ^ v3) & 2) ^ (v3 | 1);
    sub_14407f380(v1);
    return v1;
}
