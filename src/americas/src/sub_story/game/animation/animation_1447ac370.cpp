#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_14003a4e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0740.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_1400f6230.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140327e00.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/audio/audio_14043fb80.h"
#include "americas/src/sub_story/game/camera/camera_14043ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_1406908f0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/animation/animation_1407d3650.h"
#include "americas/src/sub_story/game/network/network_1407d3ba0.h"
#include "americas/src/sub_story/game/audio/audio_1407efee0.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/physics/physics_140b803f0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_140d7ba70.h"
#include "americas/src/sub_story/game/system/system_140dab620.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/streaming/streaming_14157d2a0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/control/control_1417f6ef0.h"
#include "americas/src/sub_story/game/network/network_141b33280.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/system/system_141b564a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/task/ai_141d12df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/system/system_141e1a330.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/scene/scene_143ced9e0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/audio/audio_1440ae940.h"
#include "americas/src/sub_story/game/scene/scene_1447a8a90.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/audio/audio_144a7c410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/audio/audio_144f221c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/audio/audio_144f87510.h"
#include "americas/src/sub_story/game/animation/animation_144f92420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144fe0c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b220.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/audio/audio_14559dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1455c9530.h"
#include "americas/src/sub_story/game/peds/peds_1455d3f10.h"
#include "americas/src/sub_story/game/peds/peds_1455d3f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"

void sub_1447ac370(void)
{
    sub_1447ac390();
    sub_1440ae940();
    *(uint8_t *)&g_149e4e820 = 0;
    return;
}

void sub_1447ac390(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4e880;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e4e880 = 0;
    *(uint8_t *)&g_149e4e878 = 0;
    *(uint16_u *)&g_149e4e888 = 0;
    *(uint16_u *)&g_149e4e890 = 0;
    return;
}

int32_t sub_1447ac3d0(void *a1, uint16_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_1447ac3d0_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 6;
    if (a2 != 0) {
        v2 = (struct s_1447ac3d0_32 *)sub_1447ac400(a1, a2, a3, a4);
        if (v2 != NULL) {
            v1 = (rbx & 0xffffffffffffff00) | v2->f0x8_8;
        }
    }
    return v1;
}

void *sub_1447ac400(void *a1, uint16_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v6;
    uint32_t v4;
    void *v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return NULL;
    }
    v1 = a4 | (a3 << 32);
    v2 = 0;
    v3 = (uint32_t)a2 - 1;
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = ((char *)(a1)) + (uint64_t)v4 * 12;
        v6 = *(uint64_u *)v5;
        if (v6 == v1) break;
        if (v6 > v1) {
            v3 = v4 - 1;
        } else {
            v2 = v4 + 1;
        }
        if ((int32_t)v2 > (int32_t)v3) {
            return NULL;
        }
    }
    return v5;
}

struct s_1447ac450_0 *sub_1447ac450(struct s_1447ac450_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    a1->f0x0_64 = (uint64_t)a4;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    return a1;
}

int32_t sub_1447ac460(void *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a2 & 0x1f;
    v2 = ((char *)(a1)) + ((uint64_t)(a2 >> 5) << 2);
    v3 = *(uint32_u *)v2;
    if ((uint32_t)(v1 + a3) < 33) {
        v4 = v3;
    } else {
        v4 = ((uint64_t)*(uint32_u *)(((char *)(v2)) + 4) << 32) | v3;
    }
    return (uint32_t)((uint64_t)0xffffffff >> ((uint8_t)-((uint32_t)a3 + 32) & 0x3f)) & (uint32_t)lshr64(v4, (uint8_t)v1);
}

int32_t sub_1447ac4a0(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = (a2 << 5) - a3;
    v2 = ctz32((uint32_t)sub_1447ac460(a1, a3, v1 < 32 ? v1 : 32));
    return v2;
}

void sub_1447ac4d0(uint32_t a1, struct s_1447ac4d0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v3, v7;
    void *v2;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = a5;
    v2 = (void *)a7;
    v3 = a6;
    if (a1 != 0) {
        v4 = 0;
        do {
            v5 = a2->f0x0_32;
            ((void (*)(FD_ANYARGS))sub_1447ac560)(a2, v1, v3,   &v6);
            v7 = *(uint16_u *)(((char *)(a3)) + (v4 << 1));
            v4 = v4 + 1;
            *(uint32_u *)(((char *)(v2)) + ((uint64_t)*(uint16_u *)(((char *)(a4)) + ((uint64_t)(v7 >> 2) << 1)) << 2) + ((uint64_t)(v7 & 3) << 2)) = v6;
            a2 = ((struct s_14006aff0_33 *)(((char *)((void *)a2)) + (v5 << 2)));
        } while (a1 != (uint32_t)v4);
    }
    return;
}

void sub_1447ac560(struct s_1447ac560_0 *a1, uint32_t a2, uint128_t a3)
{
    int32_t v1, v2;
    uint8_t local_78[24];
    uint8_t local_60[24];

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    sub_1447ac450(((struct s_140003fc0_36 *)(local_78)), a1->f0x10_32, a1->f0xc_32, ((char *)((void *)a1)) + 20);
    sub_1447ac5f0(((struct s_141b4b8a0_0 *)(local_60)), ((uint64_t)(local_78)), v1, v2);
    sub_1447ac610(((struct s_1447ac610_0 *)(local_60)), a3, a2);
    return;
}

struct s_1447ac5f0_0 *sub_1447ac5f0(struct s_1447ac5f0_0 *a1, uint64_t a2, float a3, float a4)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = a2;
    a1->f0x10_32 = as_u32(a3);
    a1->f0x14_32 = as_u32(a4);
    return a1;
}

__regs_t sub_1447ac610(struct s_1447ac610_0 *a1, float a2, uint32_t a3)
{
    uint64_t rax;
    float v1, v5, v15, v16;
    uint64_t v2, v10, v11, v19;
    uint128_t v3, v8;
    struct s_1447ac610_32 *v4, *v17;
    void *v6, *v18;
    uint32_t v7, v9, v12, v13, v20;
    int32_t v14, v21;

    v1 = a1->f0x14_f32;
    if (a3 == 0) {
        v2 = 0;
        v3 = (uint128_t)as_u32(v1);
    } else {
        v4 = (struct s_1447ac610_32 *)a1->f0x8_64;
        v5 = a1->f0x10_f32;
        v6 = (void *)v4->f0x0_64;
        v7 = v4->f0xc_32;
        v2 = 0;
        v8 = (uint128_t)as_u32(v1);
        v9 = a3;
        do {
            v10 = sub_1447ac4a0(v6, v7, (uint32_t)v2);
            v11 = (uint32_t)v10;
            v12 = v2 + v11 + 1;
            if (__builtin_expect(!!((uint32_t)v10 > 30), 0)) {
                rax = sub_1447ac460(v6, v12, 32);
                v8 = (uint32_t)rax;
                v11 = 32;
                v3 = v8;
            } else {
                v13 = (uint32_t)sub_1447ac460(v6, v12, (uint32_t)v10);
                v14 = -(v13 & 1) ^ (v13 >> 1);
                v15 = v5 * (float)v14;
                v16 = as_f32((uint32_t)v8) + v15;
                v3 = insert128(v8, as_u32(v16), 0, 32);
                rax = (uint32_t)v14;
                v8 = insert128(v8, as_u32(v16 + v15), 0, 32);
            }
            v2 = (uint32_t)v11 + v12;
            v9 = v9 - 1;
        } while (v9 != 0);
        v1 = as_f32((uint32_t)v8);
    }
    if (a2 > 0.0f) {
        v17 = (struct s_1447ac610_32 *)a1->f0x8_64;
        v18 = (void *)v17->f0x0_64;
        v19 = sub_1447ac4a0(v18, v17->f0xc_32, (uint32_t)v2);
        v20 = (uint32_t)sub_1447ac460(v18, (uint32_t)(v2 + v19 + 1), (uint32_t)v19);
        v21 = -(v20 & 1) ^ (v20 >> 1);
        v3 = insert128(v3, as_u32(f32_fma(f32_fma((float)v21, a1->f0x10_f32, v1 - as_f32((uint32_t)v3)), a2, as_f32((uint32_t)v3))), 0, 32);
        rax = (uint32_t)v21;
    }
    return __regs(  rax,   v3);
}

int32_t sub_1447ac750(uint64_t a1)
{
    return (a1 << 2) + 104;
}

void sub_1447ac760(struct s_1447ac760_0 *a1, uint32_t a2, void *a3, float a4)
{
    uint32_t v1, v2, v3;

    v1 = (uint32_t)a1->f0x2_16 & 0x7fff;
    v2 = (uint32_t)a1->f0x0_16 & 0x7fff;
    v3 = (uint32_t)a1->f0x4_16 & 0x7fff;
    *(float_u *)(((char *)(a3)) + ((uint64_t)(((uint16_t)v1 == (uint16_t)a2 ? a2 : v1 >> 2) & 0xffff) << 2)) = a4;
    *(float_u *)(((char *)(a3)) + ((uint64_t)(((uint16_t)v2 == (uint16_t)a2 ? a2 : v2 >> 2) & 0xffff) << 2)) = a4;
    *(float_u *)(((char *)(a3)) + ((uint64_t)(((uint16_t)v3 == (uint16_t)a2 ? a2 : v3 >> 2) & 0xffff) << 2)) = a4;
    return;
}

void sub_1447ac7e0(void *a1, uint32_t a2, void *a3, struct s_1447ac7e0_3 *a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    *(uint32_u *)a1 = 1;
    if (a4->f0x8_32 != 0) {
        v1 = (a2 >> 2) - 8;
        v2 = (void *)(((uint64_t)a1 + 27) & 0xfffffffffffffff0);
        v3 = 0;
        do {
            v4 = a4->f0x0_64 + (v3 << 3);
            sub_1447ac760(((struct s_1407f0320_2 *)(*(uint64_u *)a3 + (uint64_t)*(uint16_u *)v4 * 12 + 32)), v1, v2, *(uint32_u *)(v4 + 4));
            v3 = v3 + 1;
        } while (v3 < a4->f0x8_32);
    }
    sub_144e2aa90(a3); return;
}

void sub_1447ac860(void *a1, struct s_1452fa330_0 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1;
    void *v2;
    v256_t v3, v7, v9, v10, v11, v13;
    uint64_t v4, v5, v6, v8;
    uint128_t v12;
    uint8_t local_44[12];

    sub_1452fa330(a2, ((struct s_14005f8f0_1 *)(local_44)));
    *(uint32_u *)a1 = 1;
    v1 = *(uint16_u *)&local_44[10];
    v2 = (void *)(((uint64_t)a1 + 27) & 0xfffffffffffffff0);
    if ((uint8_t)sub_144df8950(0x3f800000) != 0) {
        sub_14522da80(v2, v1); return;
    }
    if (v1 != 0) {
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
            __unknown("unlifted vmaskmovps mem=rw",   v8,   v2,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v13),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v13, 128));
            v8 = v8 + 8;
        } while (v6 != v8);
    }
    return;
}

void sub_1447ac990(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    *(uint32_u *)a1 = a2;
    v1 = ((char *)(a1)) + 4;
    memset(((char *)(a1)) + ((uint64_t)(a2 << 1) << 2) + 4, 0, (uint64_t)a2 << 2);
    v2 = (uint64_t)*(uint32_u *)a1 << 2;
    memset(((char *)(a1)) + v2 + 4, 0, v2);
    memset(v1, 0, (uint64_t)*(uint32_u *)a1 << 2); return;
}

struct s_1447ac9e0_0 *sub_1447ac9e0(struct s_1447ac9e0_0 *a1, struct s_1447aca30_1 *a2, struct s_144e2abb0_3 *a3, struct s_144e2ac90_0 *a4)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_1447aca30(((struct s_140003fc0_0 *)(a1)), a2);
    sub_144e2abb0(a4, ((char *)((void *)a1)) + 16, ((struct s_140075a70_38 *)(a2)), a3);
    return a1;
}

void sub_1447aca30(struct s_1447aca30_0 *a1, struct s_1447aca30_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = (uint32_t)sub_1447ac750(a2->f0x30_32);
    if (a1->f0x4_32 >= v1 || a1->f0x0_32 >= v1) {
        v2 = (void *)a1->f0x8_64;
    } else {
        v2 = (void *)sub_144d9c140(1, v1);
        v3 = a1->f0x4_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v2, ((void *)(a1->f0x8_64)), v3);
        }
        v4 = a1->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v1;
    }
    a1->f0x4_32 = v1;
    sub_1447ac860(v2, ((struct s_1400092e0_2 *)(a2))); return;
}

int32_t sub_1447acac0(struct s_1447acac0_0 *a1)
{
    struct s_1447acac0_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6;

    v1 = (struct s_1447acac0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x0_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)a1->f0x8_64;
            v5 = 0;
            v3 = 0;
            do {
                v6 = v5 + 1;
                v3 = v3 + *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + (v5 << 3)) + 108);
                v5 = v6;
            } while (v2 != v5);
        }
    } else {
        v3 = v1->f0x1d4_32;
    }
    return v3 * 12;
}

void *sub_1447acb00(void *a1)
{
    return (void *)(((uint64_t)a1 + ((uint64_t)*(uint32_u *)a1 << 3) + 19) & 0xfffffffffffffff0);
}

void sub_1447acb10(void *a1, struct s_144e2aaa0_1 *a2, struct s_1447acb10_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_38;
    uint8_t local_30[12];

    v1 = a5;
    *(uint64_u *)local_30 = a4;
    local_38 = 0;
    *(uint32_u *)&local_30[8] = v1;
    sub_144e2aaa0(&local_38, a2, 1);
    sub_1447ac7e0(a1, a3->f0x34_32, &local_38, ((struct s_140004ce0_1 *)(local_30)));
    return;
}

uint64_t sub_1447acb70(struct s_1447acb70_0 *a1, struct s_1447acb70_1 *a2, struct s_1447acb70_2 *a3, struct s_144e2ac90_0 *a4)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_144e2ac50(a3->f0x28_64, a2->f0x1b8_64);
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    if (v1 != v3) {
        return sub_1447acbd0(((struct s_140003fc0_0 *)(a1)), ((struct s_140052c00_37 *)(a3)), a2, a4);
    }
    return v1;
}

uint64_t sub_1447acbd0(struct s_1447aca30_0 *a1, struct s_1447aca30_1 *a2, struct s_144e2abb0_3 *a3, struct s_144e2ac90_0 *a4)
{
    sub_1447aca30(a1, a2);
    return sub_144e2abb0(a4, ((char *)((void *)a1)) + 16, ((struct s_140075a70_38 *)(a2)), a3);
}

void sub_1447acc10(struct s_1447acc10_0 *a1, struct s_1447acc10_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1447acc10_32 *v2;
    uint16_t v3;

    v1 = a5;
    if (a1->f0x0_64 == a3) {
        return;
    }
    v2 = (struct s_1447acc10_32 *)sub_1401cfe60(((void *)(a2->f0x0_64)), a2->f0x30_32, a4, v1);
    if (v2 == NULL) {
        v3 = 0xffff;
    } else {
        v3 = v2->f0xa_16;
    }
    a1->f0x8_16 = v3;
    a1->f0x0_64 = a3;
    return;
}

int8_t sub_1447acc60(struct s_1447acc60_0 *a1, struct s_1447acc10_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    sub_1447acc10(a1, a2, a3, a4, a5);
    return a1->f0x8_16 != 0xffff;
}

void sub_1447acc90(struct s_1447acc90_0 *a1, struct s_141e1a330_1 *a2)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x24_32 = 0;
    a1->f0x38_32 = 0;
    a1->f0x20_32 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x3c_64 = 0;
    a1->f0x44_32 = 0x1010000;
    sub_141e1a330(a1, a2); return;
}

void sub_1447accd0(struct s_144db9750_0 *a1, struct s_144db9750_1 *a2)
{
    sub_144db9750(a1, a2); return;
}

void sub_1447acce0(struct class_14667a7f0 *a1)
{
    a1->f0x38_16 = 256;
    return;
}

void sub_1447accf0(struct class_14667a7f0 *a1, struct s_1447accf0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4, v6;

    if (a1->f0x39_8 == 1) {
        v1 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    }
    v2 = a1->f0x30_16;
    v3 = (void *)a1->f0x28_64;
    if (v2 != a1->f0x32_16) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = (uint64_t)v2 << 3;
        v5 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v5, v3, v6);
        v7 = ((char *)(v5)) + v6;
        if (v5 != NULL) {
            sub_140b59340(v7);
        }
        sub_140b59340(((char *)(v7)) + 8);
        sub_140b59340(((char *)(v7)) + 16);
        sub_140b59340(((char *)(v7)) + 24);
        sub_140b59340(((char *)(v7)) + 32);
        sub_140b59340(((char *)(v7)) + 40);
        sub_140b59340(((char *)(v7)) + 48);
        sub_140b59340(((char *)(v7)) + 56);
        sub_140b59340(((char *)(v7)) + 64);
        sub_140b59340(((char *)(v7)) + 72);
        sub_140b59340(((char *)(v7)) + 80);
        sub_140b59340(((char *)(v7)) + 88);
        sub_140b59340(((char *)(v7)) + 96);
        sub_140b59340(((char *)(v7)) + 104);
        sub_140b59340(((char *)(v7)) + 112);
        sub_140b59340(((char *)(v7)) + 120);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x32_16 = v2 + 16;
        a1->f0x28_64 = (uint64_t)v5;
        v4 = a1->f0x30_16;
    }
    a1->f0x30_16 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = a2;
    a1->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf17__purecall)(a1);
    return;
}

void sub_1447ace40(uint8_t a1, void *a2, uint16_t a3)
{
    uint128_t v1;
    void *v2;
    uint64_t v3;

    if (a1 > 5) {
        return;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = u128(0x3f80000000000000, 0x0);
        v2 = *(ptr_u *)a2;
        v3 = a3;
        break;
    case 1: case 2:
        v1 = 0;
        v2 = *(ptr_u *)a2;
        v3 = a3;
        break;
    case 3:
        *(uint64_u *)(*(uint64_u *)a2 + ((uint64_t)a3 << 2)) = 0;
        return;
    case 4:
        *(uint32_u *)(*(uint64_u *)a2 + ((uint64_t)a3 << 2)) = 0;
        return;
    case 5:
        *(uint8_t *)(*(uint64_u *)a2 + ((uint64_t)a3 << 2)) = 0;
        return;
    default:
        __unreachable();
    }
    *(uint128_t *)(((char *)(v2)) + (v3 << 2)) = v1;
    return;
}

int32_t class_14667aca0::vf1()
{
    struct s_1447aceb0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1447aceb0_32 *)(*(ptr_u *)this->f0x30_64));
    for (v2 = 0; v1 != NULL; v2 = v2 + v1->f0x30_32, v1 = ((struct s_1447aceb0_32 *)(v1->f0x50_64))) {
    }
    return v2;
}

struct class_14667a8a0 *class_14667a8a0::ctor(uint64_t a2)
{
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)this))->ctor_6(1, 0, &g_14abbebc8);
    this->vt = ((struct class_14667a8a0_vtbl *)((void *)&g_14667a8a0));
    this->f0x30_64 = a2;
    this->f0x38_8 = 1;
    this->f0x3c_32 = 0;
    return this;
}

int32_t class_14667a8a0::vf1()
{
    struct s_1447acf10_32 *v1;
    uint64_t v2;

    v1 = (struct s_1447acf10_32 *)this->f0x30_64;
    v2 = sub_1447ad0e0(((void *)(v1->f0x28_64)), v1->f0x6c_16);
    return this->f0x38_8 != 0 ? (uint32_t)(v2 + 4) : (uint32_t)v2;
}

int32_t class_14667a8a0::vf2()
{
    uint64_t v1;
    uint32_t v2, v5, v8, v11, v14, v17, v20, v23;
    void *v3, *v6, *v7, *v9, *v12, *v13, *v15, *v18, *v19, *v21, *v24, *v25;
    struct s_1447acf40_32 *v4, *v10, *v16, *v22;
    uint8_t local_20[7];
    uint8_t local_19;

    local_19 = 0;
    v1 = sub_144dbafd0(this, ((struct s_140328660_32 *)(this->f0x30_64)), &local_19);
    if (this->f0x38_8 != 1) {
        return v1;
    }
    v2 = this->f0x3c_32;
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3, 0x7e58c0a0, v2, ((char *)((void *)this)) + 24, local_20, 0x3f800000)   == 0) goto L_b4;
    }
    v4 = (struct s_1447acf40_32 *)this->f0x8_64;
    v6 = (void *)v4->f0x0_64;
    v5 = v4->f0x30_32;
    v4->f0x30_32 = v5 + 1;
    v7 = ((char *)(v6)) + (uint64_t)v5 * 12;
    *(uint32_u *)(((char *)(v7)) + 4) = 0x7e58c0a0;
    *(uint32_u *)v7 = v2;
    *(uint16_u *)(((char *)(v7)) + 8) = 7938;
L_b4:
    v8 = this->f0x3c_32;
    v9 = (void *)this->f0x10_64;
    if (v9 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0x103ca38a, v8, ((char *)((void *)this)) + 24, local_20, 0x3f800000)   == 0) goto L_b7;
    }
    v10 = (struct s_1447acf40_32 *)this->f0x8_64;
    v12 = (void *)v10->f0x0_64;
    v11 = v10->f0x30_32;
    v10->f0x30_32 = v11 + 1;
    v13 = ((char *)(v12)) + (uint64_t)v11 * 12;
    *(uint32_u *)(((char *)(v13)) + 4) = 0x103ca38a;
    *(uint32_u *)v13 = v8;
    *(uint16_u *)(((char *)(v13)) + 8) = 7936;
L_b7:
    v14 = this->f0x3c_32;
    v15 = (void *)this->f0x10_64;
    if (v15 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 5))(v15, 0x70977dd5, v14, ((char *)((void *)this)) + 24, local_20, 0x3f800000)   == 0) goto L_b10;
    }
    v16 = (struct s_1447acf40_32 *)this->f0x8_64;
    v18 = (void *)v16->f0x0_64;
    v17 = v16->f0x30_32;
    v16->f0x30_32 = v17 + 1;
    v19 = ((char *)(v18)) + (uint64_t)v17 * 12;
    *(uint32_u *)(((char *)(v19)) + 4) = 0x70977dd5;
    *(uint32_u *)v19 = v14;
    *(uint16_u *)(((char *)(v19)) + 8) = 7938;
L_b10:
    v20 = this->f0x3c_32;
    v21 = (void *)this->f0x10_64;
    if (v21 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21, 0x70d27729, v20, ((char *)((void *)this)) + 24, local_20, 0x3f800000)   == 0) {
            return v1;
        }
    }
    v22 = (struct s_1447acf40_32 *)this->f0x8_64;
    v24 = (void *)v22->f0x0_64;
    v23 = v22->f0x30_32;
    v22->f0x30_32 = v23 + 1;
    v25 = ((char *)(v24)) + (uint64_t)v23 * 12;
    *(uint32_u *)(((char *)(v25)) + 4) = 0x70d27729;
    *(uint32_u *)v25 = v20;
    *(uint16_u *)(((char *)(v25)) + 8) = 7936;
    return v1;
}

int32_t sub_1447ad0e0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)a2 << 4) * 5;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a1)) + v2 + 64);
        v5 = v3 + 1 - ((v4 & 7) == 0) + 1 - ((v4 & 0x70) == 0) + 1 - ((v4 & 0x700) == 0);
        v2 = v2 + 80;
        v3 = v5;
    } while (v1 != v2);
    return v5;
}

int16_t class_14667a900::vf1()
{
    return *(uint16_u *)(this->f0x30_64 + 104);
}

int32_t sub_1447ad140(struct s_1447ad170_0 *a1)
{
    sub_1447ad160(a1);
    return sub_1447ad170(a1);
}

void sub_1447ad160(struct s_1447ad1e0_0 *a1)
{
    sub_1447ad1e0(a1); return;
}

int32_t sub_1447ad170(struct s_1447ad170_0 *a1)
{
    uint64_t v1;

    sub_1447ad1e0(a1);
    a1->f0x38c8_64 = 1200;
    a1->f0x1340_64 = 1200;
    a1->f0x12f0_64 = (uint64_t)&g_14618dfd0;
    v1 = a1->f0x1330_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&a1->f0x1330_64 = 0;
    a1->f0x12f0_64 = (uint64_t)&g_1461d17f0;
    return sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 4848)));
}

void sub_1447ad1e0(struct s_1447ad1e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v8, v10;
    struct s_1447ad1e0_32 *v4, *v5;
    struct s_1447ad1e0_33 *v6, *v7;
    struct s_1447ad1e0_34 *v9;

    if (a1->f0x12d0_64 == 0) {
        return;
    }
    v1 = a1->f0x12d8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1447ad1e0_32 *)(*(ptr_u *)(a1->f0x12d0_64 + (v2 << 4))));
            if (v4 == NULL) goto continue_b6;
            do {
                v5 = (struct s_1447ad1e0_32 *)v4->f0x10_64;
                sub_144f221c0(a1, v4);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x12d8_32;
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = (struct s_1447ad1e0_33 *)a1->f0x12e8_64;
    while (v6 != NULL) {
        v7 = (struct s_1447ad1e0_33 *)v6->f0x18_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 32);
        v6 = v7;
    }
    a1->f0x12e0_32 = 0;
    a1->f0x12e8_64 = 0;
    v8 = a1->f0x12d0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = (struct s_1447ad1e0_34 *)a1->f0x40_64;
    if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v9))) != 0) {
        sub_142219970(((struct s_142219970_0 *)(v9)));
    }
    VCALL(v9, 8)(v9, 0);
    sub_1415dd8c0(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 4848)));
    if (a1->f0x133c_32 != 0) {
        memset(((void *)(a1->f0x1330_64)), 0, (uint64_t)a1->f0x1338_32 << 2);
    }
    v10 = a1->f0x48_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x48_64 = 0;
    *(uint128_u *)&a1->f0x12d0_64 = 0;
    return;
}

int32_t sub_1447ad310(struct s_1447ad310_0 *a1)
{
    struct s_1447ad310_32 *v1, *v2, *v3;

    v1 = (struct s_1447ad310_32 *)a1->f0x0_64;
    v2 = (struct s_1447ad310_32 *)a1->f0x8_64;
    v3 = v1->f0x30_32 < v2->f0x30_32 ? v1 : v2;
    return ((uint64_t)(((uint32_t)(v3->f0x3c_16 + (uint64_t)(v3->f0x3e_16 + (uint32_t)v3->f0x40_16) + 3) & 0xfffffffc) + ((uint32_t)(v3->f0x44_16 + ((uint64_t)v3->f0x42_16 << 1) + 3) & 0x3fffc)) << 2) + 4;
}

uint64_t sub_1447ad360(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    v1 = a2;
    v2 = ((a1 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = ((v2 >> 47) ^ (v1 ^ v2)) * 0x9ddfea08eb382d69;
    return ((v3 >> 47) ^ v3) * 0x9ddfea08eb382d69;
}

uint64_t sub_1447ad3a0(struct s_1447ad3a0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    return VCALL(v1, 13)(v1, a1->f0x8_64, a2);
}

uint64_t sub_1447ad3c0(struct s_1447ad3c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    return VCALL(v1, 12)(v1, a1->f0x8_64);
}

void sub_1447ad3e0(struct s_144e2ac90_0 *a1, void *a2, struct s_1447ad3e0_2 *a3, void *a4)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_30[16];

    v1 = sub_1447ad360(*(uint64_u *)(*(uint64_u *)a4 + 440), a3->f0xc_32);
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    if (v3 != v1) {
        *(ptr_u *)local_30 = a3;
        *(ptr_u *)&local_30[8] = a4;
        sub_144e2ac90(a1, v1, (__clobbered_r8 & 0xffffffffffff0000) | 9, ((uint64_t)(sub_1447ad3c0)), ((uint64_t)(sub_1447ad3a0)), ((uint64_t)(local_30)), ((uint64_t)(a2)));
    }
    return;
}

int32_t sub_1447ad460(void *a1)
{
    struct s_1447ad460_32 *v1;

    v1 = ((struct s_1447ad460_32 *)(*(ptr_u *)a1));
    return ((uint64_t)((v1->f0x2c_32 + v1->f0x1c_32 + v1->f0x3c_32 + v1->f0x4c_32) * 3) << 1) + 8;
}

int32_t sub_1447ad480(struct s_1447ad480_0 *a1, uint64_t a2)
{
    struct s_1447ad480_32 *v1;
    struct s_1447ad570_2 *v2;
    uint64_t v3, v4, v5;
    void *v6, *v7, *v8;
    uint32_t v9;

    v1 = (struct s_1447ad480_32 *)a1->f0x0_64;
    v2 = (struct s_1447ad570_2 *)a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x20_64;
    v6 = (void *)sub_1447ad570(((void *)(v1->f0x20_64)), v1->f0x1c_32, v2, v3, v4, v5, a2 + 8, a2);
    v7 = (void *)sub_1447ad6d0(((void *)(v1->f0x30_64)), v1->f0x2c_32, v2, v3, v4, v5, ((uint64_t)(v6)), a2 + 2);
    v8 = (void *)sub_1447ad830(((void *)(v1->f0x40_64)), v1->f0x3c_32, v2, v3, v4, v5, ((uint64_t)(v7)), a2 + 4);
    v9 = ((uint32_t)sub_1447ad990(((void *)(v1->f0x50_64)), v1->f0x4c_32, v2, v3, v4, v5, ((uint64_t)(v8)), a2 + 6) - (uint32_t)a2) & 0xfffffffe;
    return v9;
}

void *sub_1447ad570(void *a1, uint32_t a2, struct s_1447ad570_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4, *v6, *v10;
    uint64_t v3, v7, v11;
    int32_t v5, v8, v12;
    struct s_1447ad570_33 *v9;
    struct s_1447ad570_32 *v13;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    v1 = (void *)a7;
    *(uint64_u *)&local_4c[4] = a4;
    if (a2 == 0) {
        *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
        return v1;
    }
    v2 = (void *)a5;
    v3 = a2;
    if (v2 == NULL) {
        v5 = a3->f0x30_32;
        v4 = (void *)a3->f0x0_64;
        v6 = ((char *)(a1)) + 128;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)v6;
            v9 = (struct s_1447ad570_33 *)sub_1401cfe60(v4, v5, 0x98e1750c, v8);
            if (v9 == NULL) goto continue_b13;
            if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v8, local_50) != 0) {
                *(uint16_u *)v1 = v9->f0xa_16;
                *(uint16_u *)(((char *)(v1)) + 2) = v7;
                v1 = ((char *)(v1)) + 4;
            }
        continue_b13:
            v7 = v7 + 1;
            if (v3 == v7) {
                *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
                return v1;
            }
            v6 = ((char *)(v6)) + 144;
        }
    }
    v10 = ((char *)(a1)) + 128;
    v11 = 0;
    do {
        v12 = *(uint32_u *)v10;
        v13 = (struct s_1447ad570_32 *)sub_1401cfe60(((void *)(a3->f0x0_64)), a3->f0x30_32, 0x98e1750c, v12);
        *(uint32_u *)local_4c = 0x3f800000;
        if (v13 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, v13->f0x4_32, v13->f0x0_32, a6, local_4c)   == 0) goto continue_b7;
        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v12, local_50) != 0) {
            *(uint16_u *)v1 = v13->f0xa_16;
            *(uint16_u *)(((char *)(v1)) + 2) = v11;
            v1 = ((char *)(v1)) + 4;
        }
    continue_b7:
        v11 = v11 + 1;
        v10 = ((char *)(v10)) + 144;
    } while (v3 != v11);
    *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
    return v1;
}

void *sub_1447ad6d0(void *a1, uint32_t a2, struct s_1447ad6d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4, *v6, *v10;
    uint64_t v3, v7, v11;
    int32_t v5, v8, v12;
    struct s_1447ad6d0_33 *v9;
    struct s_1447ad6d0_32 *v13;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    v1 = (void *)a7;
    *(uint64_u *)&local_4c[4] = a4;
    if (a2 == 0) {
        *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
        return v1;
    }
    v2 = (void *)a5;
    v3 = a2;
    if (v2 == NULL) {
        v5 = a3->f0x30_32;
        v4 = (void *)a3->f0x0_64;
        v6 = ((char *)(a1)) + 32;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)v6;
            v9 = (struct s_1447ad6d0_33 *)sub_1401cfe60(v4, v5, 0x98e1750c, v8);
            if (v9 == NULL) goto continue_b13;
            if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v8, local_50) != 0) {
                *(uint16_u *)v1 = v9->f0xa_16;
                *(uint16_u *)(((char *)(v1)) + 2) = v7;
                v1 = ((char *)(v1)) + 4;
            }
        continue_b13:
            v7 = v7 + 1;
            if (v3 == v7) {
                *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
                return v1;
            }
            v6 = ((char *)(v6)) + 48;
        }
    }
    v10 = ((char *)(a1)) + 32;
    v11 = 0;
    do {
        v12 = *(uint32_u *)v10;
        v13 = (struct s_1447ad6d0_32 *)sub_1401cfe60(((void *)(a3->f0x0_64)), a3->f0x30_32, 0x98e1750c, v12);
        *(uint32_u *)local_4c = 0x3f800000;
        if (v13 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, v13->f0x4_32, v13->f0x0_32, a6, local_4c)   == 0) goto continue_b7;
        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v12, local_50) != 0) {
            *(uint16_u *)v1 = v13->f0xa_16;
            *(uint16_u *)(((char *)(v1)) + 2) = v11;
            v1 = ((char *)(v1)) + 4;
        }
    continue_b7:
        v11 = v11 + 1;
        v10 = ((char *)(v10)) + 48;
    } while (v3 != v11);
    *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
    return v1;
}

void *sub_1447ad830(void *a1, uint32_t a2, struct s_1447ad830_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4, *v6, *v10;
    uint64_t v3, v7, v11;
    int32_t v5, v8, v12;
    struct s_1447ad830_33 *v9;
    struct s_1447ad830_32 *v13;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    v1 = (void *)a7;
    *(uint64_u *)&local_4c[4] = a4;
    if (a2 == 0) {
        *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
        return v1;
    }
    v2 = (void *)a5;
    v3 = a2;
    if (v2 == NULL) {
        v5 = a3->f0x30_32;
        v4 = (void *)a3->f0x0_64;
        v6 = ((char *)(a1)) + 32;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)v6;
            v9 = (struct s_1447ad830_33 *)sub_1401cfe60(v4, v5, 0xf791a95f, v8);
            if (v9 == NULL) goto continue_b13;
            if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v8, local_50) != 0) {
                *(uint16_u *)v1 = v9->f0xa_16;
                *(uint16_u *)(((char *)(v1)) + 2) = v7;
                v1 = ((char *)(v1)) + 4;
            }
        continue_b13:
            v7 = v7 + 1;
            if (v3 == v7) {
                *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
                return v1;
            }
            v6 = ((char *)(v6)) + 48;
        }
    }
    v10 = ((char *)(a1)) + 32;
    v11 = 0;
    do {
        v12 = *(uint32_u *)v10;
        v13 = (struct s_1447ad830_32 *)sub_1401cfe60(((void *)(a3->f0x0_64)), a3->f0x30_32, 0xf791a95f, v12);
        *(uint32_u *)local_4c = 0x3f800000;
        if (v13 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, v13->f0x4_32, v13->f0x0_32, a6, local_4c)   == 0) goto continue_b7;
        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v12, local_50) != 0) {
            *(uint16_u *)v1 = v13->f0xa_16;
            *(uint16_u *)(((char *)(v1)) + 2) = v11;
            v1 = ((char *)(v1)) + 4;
        }
    continue_b7:
        v11 = v11 + 1;
        v10 = ((char *)(v10)) + 48;
    } while (v3 != v11);
    *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
    return v1;
}

void *sub_1447ad990(void *a1, uint32_t a2, struct s_1447ad990_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v4, *v6, *v10;
    uint64_t v3, v7, v11;
    int32_t v5, v8, v12;
    struct s_1447ad990_33 *v9;
    struct s_1447ad990_32 *v13;
    uint8_t local_50[4];
    uint8_t local_4c[12];

    v1 = (void *)a7;
    *(uint64_u *)&local_4c[4] = a4;
    if (a2 == 0) {
        *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
        return v1;
    }
    v2 = (void *)a5;
    v3 = a2;
    if (v2 == NULL) {
        v5 = a3->f0x30_32;
        v4 = (void *)a3->f0x0_64;
        v6 = ((char *)(a1)) + 32;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)v6;
            v9 = (struct s_1447ad990_33 *)sub_1401cfe60(v4, v5, 0x7aaa9f60, v8);
            if (v9 == NULL) goto continue_b13;
            if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v8, local_50) != 0) {
                *(uint16_u *)v1 = v9->f0xa_16;
                *(uint16_u *)(((char *)(v1)) + 2) = v7;
                v1 = ((char *)(v1)) + 4;
            }
        continue_b13:
            v7 = v7 + 1;
            if (v3 == v7) {
                *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
                return v1;
            }
            v6 = ((char *)(v6)) + 48;
        }
    }
    v10 = ((char *)(a1)) + 32;
    v11 = 0;
    do {
        v12 = *(uint32_u *)v10;
        v13 = (struct s_1447ad990_32 *)sub_1401cfe60(((void *)(a3->f0x0_64)), a3->f0x30_32, 0x7aaa9f60, v12);
        *(uint32_u *)local_4c = 0x3f800000;
        if (v13 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, v13->f0x4_32, v13->f0x0_32, a6, local_4c)   == 0) goto continue_b7;
        if ((uint8_t)sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)&local_4c[4])), v12, local_50) != 0) {
            *(uint16_u *)v1 = v13->f0xa_16;
            *(uint16_u *)(((char *)(v1)) + 2) = v11;
            v1 = ((char *)(v1)) + 4;
        }
    continue_b7:
        v11 = v11 + 1;
        v10 = ((char *)(v10)) + 48;
    } while (v3 != v11);
    *(uint16_u *)a8 = (uint16_t)(((uint32_t)(uint64_t)v1 - (uint32_t)a7) >> 2);
    return v1;
}

void sub_1447adaf0(struct s_144e2ac90_0 *a1, void *a2, struct s_1447adaf0_2 *a3, struct s_1447adaf0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1447adaf0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v3;
    uint8_t local_68[40];

    v1 = (struct s_1447adaf0_32 *)a5;
    v2 = a7;
    v3 = (void *)a6;
    v4 = ((uint64_t)v1->f0x60_32 << 32) | a3->f0x68_32;
    v5 = ((a4->f0x28_64 + 0x651e95c4d06fbfb1) ^ v4) * 0x9ddfea08eb382d69;
    v6 = v4 ^ v5;
    v7 = ((v5 >> 47) ^ v6) * 0x9ddfea08eb382d69;
    v8 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v9 = VCALL(v3, 8)(v3, v2, v6);
        v10 = ((v8 + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
        v11 = ((v10 >> 47) ^ (v9 ^ v10)) * 0x9ddfea08eb382d69;
        v6 = 0x651e95c4d06fbfb1;
        v8 = ((v11 >> 47) ^ v11) * 0x9ddfea08eb382d69;
        v1 = (struct s_1447adaf0_32 *)a5;
    }
    *(ptr_u *)&local_68[8] = a4;
    *(ptr_u *)local_68 = a3;
    *(ptr_u *)&local_68[16] = v1;
    *(ptr_u *)&local_68[24] = v3;
    *(uint64_u *)&local_68[32] = v2;
    sub_144e2ac90(a1, v8, (v6 & 0xffffffffffff0000) | 5, ((uint64_t)(sub_1447ad460)), ((uint64_t)(sub_1447ad480)), ((uint64_t)(local_68)), ((uint64_t)(a2)));
    return;
}

void sub_1447adc20(uint32_t a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v8, v9, v16;
    struct s_144f39000_1 *v2;
    uint32_t v3;
    uint32_t v5;
    v256_t v6, v10, v11, v13, v18, v19, v20, v22;
    uint128_t v7, v12, v14, v15, v17, v21;

    sub_141d4a990();
    v1 = a1;
    v2 = (struct s_144f39000_1 *)sub_144f97130(v1);
    sub_14107fff0();
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        __trap("bp");
    }
    sub_144f39000(((struct s_144f39000_0 *)(&g_149e4e9d8)), v2, v1);
    v3 = a2 * 24;
    *(uint32_u *)&g_149e4ea14 = v3;
    v4 = sub_144d9c140(8, v3);
    v5 = a2 - 1;
    *(uint64_u *)&g_149e4ea20 = v4;
    *(uint64_u *)&g_149e4ea18 = v4;
    if (a2 >= 2) {
        v6 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v7 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v8 = (uint32_t)(a2 + 2) >> 2;
        v9 = (v8 << 5) + (v8 << 6);
        v10 = zext256_64((uint64_t)(uint32_t)v5 - 1);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = u128(0x1, 0x0);
        v15 = u128(0x3, 0x2);
        v16 = 0;
        do {
            v17 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v12);
            v18 = concat256_128(v15, v14);
            v19 = v_sub64x4(v18, v_eq32x8(v6, v6));
            if (((uint8_t)~(uint32_t)v17 & 1) != 0) {
                *(uint64_u *)(v4 + v16) = v4 + trunc64_256(v19) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
                *(uint64_u *)(v4 + v16 + 24) = v4 + extract64_256(v19, 64) * 24;
            }
            v20 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v21 = extract64_256(v20, 128);
            if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v7) >> 64) & 1) != 0) {
                *(uint64_u *)(v4 + v16 + 48) = v4 + extract64_256(v19, 128) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
                *(uint64_u *)(v4 + v16 + 72) = v4 + extract64_256(v19, 192) * 24;
            }
            v22 = v_add64x4(v18, v256(0x4, 0x4, 0x4, 0x4));
            v16 = v16 + 96;
            v14 = trunc128_256(v22);
            v15 = extract128_256(v22, 128);
        } while (v9 != v16);
    }
    *(uint64_u *)(v4 + (int64_t)v5 * 24) = 0;
    sub_1400f6230((uint32_t)a2, 0);
    *(uint32_u *)&g_146d7a560 = a3;
    return;
}

void sub_1447ade30(void)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v4;
    struct s_1447ade30_32 *v5, *v7;
    struct s_1447ade30_33 *v6;

    sub_141d4a990();
    v1 = *(uint64_u *)&g_149e4e9d8;
    sub_1400b0740(&g_149e4e9d8);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_14107fff0();
    v2 = *(uint32_u *)&g_149e4ea30;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1447ade30_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e4ea28 + (v3 << 3))));
            v6 = ((struct s_1447ade30_33 *)(*(ptr_u *)&g_149e4ea40));
            if (((v6 == NULL) | (v5 == NULL)) != 0) goto continue_b10;
            for (;;) {
                v7 = (struct s_1447ade30_32 *)v5->f0x10_64;
                if (v6 != NULL) {
                    v5->f0x0_64 = v6->f0x10_64;
                    v6->f0x10_64 = (uint64_t)v5;
                    v6->f0x8_32 = v6->f0x8_32 - 1;
                }
                if (v7 == NULL) break;
                v5 = v7;
                v6 = ((struct s_1447ade30_33 *)(*(ptr_u *)&g_149e4ea40));
            }
            v4 = *(uint32_u *)&g_149e4ea30;
        continue_b10:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = *(uint64_u *)&g_149e4ea28;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint64_u *)&g_149e4ea20;
    *(uint64_u *)&g_149e4ea28 = 0;
    *(uint32_u *)&g_149e4ea38 = 0;
    *(uint32_u *)&g_149e4ea30 = 0;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_149e4ea24 = 0;
    *(uint128_u *)&g_149e4ea14 = 0;
    return;
}

void *sub_1447adf20(void *a1)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v4, v5, v11, v12, v16, v17, v19;
    void *v6, *v9, *v15;
    struct s_1447adf20_32 *v7;
    int32_t v10;
    struct s_1447adf20_33 *v13, *v14;
    struct s_1447adf20_34 *v18;

    v1 = *(uint32_u *)&g_149e4ea30;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1400f6230(10, 1);
        v2 = *(uint32_u *)&g_149e4ea30;
    }
    v3 = *(uint64_u *)a1;
    v4 = v2;
    v5 = v3 % v4;
    v6 = *(ptr_u *)&g_149e4ea28;
    v7 = ((struct s_1447adf20_32 *)(*(ptr_u *)(((char *)(v6)) + (v5 << 3))));
    for (;;) {
        if (v7 == NULL) {
            v8 = *(uint32_u *)&g_149e4ea38 + 1;
            *(uint32_u *)&g_149e4ea38 = v8;
            if (v8 != v2 || *(uint8_t *)&g_149e4ea48 == 0) {
                v9 = v6;
            } else {
                v10 = (uint32_t)sub_1400f6200(v2);
                v11 = (uint64_t)(uint32_t)v10 << 3;
                v9 = (void *)sub_144f97130(v10 > -1 ? v11 : 0xffffffffffffffff);
                memset(v9, 0, v11);
                if (v2 != 0) {
                    v12 = 0;
                    do {
                        v13 = ((struct s_1447adf20_33 *)(*(ptr_u *)(((char *)(v6)) + (v12 << 3))));
                        while (v13 != NULL) {
                            v14 = (struct s_1447adf20_33 *)v13->f0x10_64;
                            v15 = ((char *)(v9)) + ((v13->f0x0_64 % (uint32_t)v10) << 3);
                            v13->f0x10_64 = *(uint64_u *)v15;
                            *(ptr_u *)v15 = v13;
                            v13 = v14;
                        }
                        v12 = v12 + 1;
                    } while (v12 != v4);
                }
                *(uint32_u *)&g_149e4ea30 = v10;
                if (v6 == NULL) {
                    v16 = (uint32_t)v10;
                } else {
                    sub_144d9c130(((uint64_t)(v6)));
                    v3 = *(uint64_u *)a1;
                    v16 = *(uint32_u *)&g_149e4ea30;
                }
                *(ptr_u *)&g_149e4ea28 = v9;
                v5 = v3 % v16;
            }
            v17 = (uint32_t)v5;
            v18 = ((struct s_1447adf20_34 *)(*(ptr_u *)&g_149e4ea40));
            if (v18 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_1447adf20_32 *)v18->f0x10_64;
                if (v7 == NULL) {
                    __trap("bp");
                }
                v19 = *(uint64_u *)(((char *)(v9)) + (v17 << 3));
                v18->f0x10_64 = v7->f0x0_64;
                v18->f0x8_32 = v18->f0x8_32 + 1;
                v7->f0x0_64 = v3;
                v7->f0x8_64 = 0;
                v7->f0x10_64 = v19;
            }
            *(ptr_u *)(((char *)(v9)) + (v17 << 3)) = v7;
            return ((char *)((void *)v7)) + 8;
        }
        if (v3 == v7->f0x0_64) break;
        v7 = (struct s_1447adf20_32 *)v7->f0x10_64;
    }
    return ((char *)((void *)v7)) + 8;
}

void sub_1447ae0a0(uint32_t a1)
{
    uint32_t v1, v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e4e9b8)));
    v1 = *(uint32_u *)&g_149e4ea60;
    v2 = *(uint32_u *)&g_149e4e9f8;
    v3 = v2 < v1 ? v2 : v1;
    sub_144f87510(a1 > v3 ? a1 : v3);
    sub_1417f6ef0();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e4e9b8))); return;
}

int32_t sub_1447ae0f0(void)
{
    return *(uint32_u *)&g_146d7a560;
}

void sub_1447ae100(struct s_1447ae100_0 *a1)
{
    sub_1447ae120(a1);
    a1->f0x18_64 = 0;
    return;
}

void sub_1447ae120(struct s_1447ae120_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64;
    *(uint128_u *)&a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x16_16 = 0;
    a1->f0x14_16 = 0xffff;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_140108890(((void *)(v2 - 8)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_1447ae180(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149e4ea68))); return;
}

struct s_1447ae190_0 *sub_1447ae190(struct s_1447ae190_0 *a1)
{
    a1->f0x8_32 = 14;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 128) = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0x2007f;
    a1->f0xa0_64 = 0x2007f;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    a1->f0xb8_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xce_8 = 0;
    }
    a1->f0xd0_32 = 0;
    a1->f0xd4_16 = 4;
    a1->f0xc0_64 = 0xffffffffffffffff;
    a1->f0xc6_64 = 0xffffffffffffffff;
    return a1;
}

uint64_t sub_1447ae250(struct s_1447ae250_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    uint32_t v2;
    void *v3;

    v1 = sub_1451e6ae0(((struct class_14667aad0 *)(a1)));
    v2 = a1->f0x9c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xa0_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v5 = v5 + 40;
            v7 = ((v1 + 0x651e95c4d06fbfb1) ^ v6) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ (v6 ^ v7)) * 0x9ddfea08eb382d69;
            v1 = ((v8 >> 47) ^ v8) * 0x9ddfea08eb382d69;
        } while (v4 != v5);
    }
    return v1;
}

void sub_1447ae2e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v10, v11, v12, v13, v22, v24, v30, v35, v36, v38, v40, v41, v44,
        v47, v51, v56, v64, v65, v68, v69, v82;
    void *v2, *v15, *v26, *v27, *v28, *v32, *v37, *v45, *v50, *v52, *v60, *v61, *v62, *v63, *v67, *v70,
        *v74, *v78, *v79, *v80, *v83, *v84, *v85;
    int64_t v3, v14, v17, v18, v19, v20, v21, v23, v25, v29;
    uint128_t v9, v16, v31, v33, v34, v39, v42, v43, v46, v48, v49, v53, v54, v55, v57, v58, v59, v66,
        v71, v72, v73, v75, v76, v77, v81;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        v2 = a2;
        do {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v5 = v4 >> 1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = *(uint128_u *)(((char *)(a1)) + (v8 << 4));
                    if (v3 > (int64_t)v5) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = v11 << 1;
                            v13 = v12 + 2;
                            v10 = v12 + 1;
                            if (*(uint64_u *)(((char *)(a1)) + (v13 << 4)) >= *(uint64_u *)(((char *)(a1)) + (v10 << 4))) {
                                v10 = v13;
                            }
                            *(uint128_u *)(((char *)(a1)) + (v11 << 4)) = *(uint128_u *)(((char *)(a1)) + (v10 << 4));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v10 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v10 = v4;
                    }
                    if ((int64_t)v10 >= v3) {
                        for (;;) {
                            v14 = (int64_t)(v10 - 1) >> 1;
                            v15 = ((char *)(a1)) + (v14 << 4);
                            if (*(uint64_u *)v15 >= (uint64_t)v9) break;
                            *(uint128_u *)(((char *)(a1)) + (v10 << 4)) = *(uint128_u *)v15;
                            if (__builtin_expect(!!(v14 < v3), 1)) {
                                v10 = v14;
                                break;
                            }
                            v10 = v14;
                        }
                    }
                    *(uint128_u *)(((char *)(a1)) + (v10 << 4)) = v9;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 16;
                    *(uint128_u *)a2 = *(uint128_u *)a1;
                    v16 = *(uint128_u *)a2;
                    v17 = (uint64_t)a2 - (uint64_t)a1;
                    v18 = (v17 >> 4) - 1;
                    v19 = v18 >> 1;
                    if (v19 < 1) {
                        v20 = 0;
                    } else {
                        v21 = 0;
                        do {
                            v22 = v21 << 1;
                            v23 = v22 + 2;
                            v20 = v22 + 1;
                            if (*(uint64_u *)(((char *)(a1)) + (v23 << 4)) >= *(uint64_u *)(((char *)(a1)) + (v20 << 4))) {
                                v20 = v23;
                            }
                            *(uint128_u *)(((char *)(a1)) + (v21 << 4)) = *(uint128_u *)(((char *)(a1)) + (v20 << 4));
                            v21 = v20;
                        } while (v21 < v19);
                    }
                    if (((uint8_t)v17 & 0x10) == 0 && v20 == v19) {
                        *(uint128_u *)(((char *)(a1)) + (v19 << 4)) = *(uint128_u *)(((char *)(a1)) + (v18 << 4));
                        v20 = v18;
                    }
                    if (v20 < 1) goto continue_b107;
                    for (;;) {
                        v24 = v20 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)(a1)) + (v25 << 4);
                        if (*(uint64_u *)v26 >= (uint64_t)v16) break;
                        *(uint128_u *)(((char *)(a1)) + (v20 << 4)) = *(uint128_u *)v26;
                        if (v24 <= 1) {
                            v20 = 0;
                            break;
                        }
                        v20 = v25;
                    }
                continue_b107:
                    *(uint128_u *)(((char *)(a1)) + (v20 << 4)) = v16;
                    if (v17 <= 16) {
                        return;
                    }
                }
            }
            v27 = ((char *)(a2)) - 16;
            v28 = ((char *)(a1)) + (v3 << 4);
            v29 = (int64_t)((uint64_t)v27 - (uint64_t)a1) >> 4;
            if (v29 < 41) {
                v30 = *(uint64_u *)v28;
                if (v30 < *(uint64_u *)a1) {
                    v31 = *(uint128_u *)v28;
                    local_58 = v31;
                    *(uint128_u *)v28 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v31;
                    v30 = *(uint64_u *)v28;
                }
                if (*(uint64_u *)v27 >= v30) {
                    v32 = v28;
                } else {
                    v33 = *(uint128_u *)v27;
                    local_58 = v33;
                    *(uint128_u *)v28 = v33;
                    *(uint128_u *)v27 = *(uint128_u *)v28;
                    if (*(uint64_u *)v28 >= *(uint64_u *)a1) {
                        v32 = v28;
                    } else {
                        v34 = *(uint128_u *)v28;
                        local_58 = v34;
                        *(uint128_u *)a1 = v34;
                        *(uint128_u *)v28 = *(uint128_u *)a1;
                        v32 = v28;
                    }
                }
            } else {
                v35 = (uint64_t)(v29 + 1) >> 3;
                v36 = v35 << 4;
                v37 = ((char *)(a1)) + v36;
                v38 = *(uint64_u *)v37;
                if (v38 < *(uint64_u *)a1) {
                    v39 = *(uint128_u *)v37;
                    local_58 = v39;
                    *(uint128_u *)v37 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v39;
                    v38 = *(uint64_u *)v37;
                }
                v40 = v35 << 5;
                v41 = v40 + (uint64_t)a1;
                if (*(uint64_u *)v41 < v38) {
                    v42 = *(uint128_u *)v41;
                    local_58 = v42;
                    *(uint128_u *)v41 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = v42;
                    if (*(uint64_u *)v37 < *(uint64_u *)a1) {
                        v43 = *(uint128_u *)v37;
                        local_58 = v43;
                        *(uint128_u *)v37 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v43;
                    }
                }
                v44 = *(uint64_u *)v28;
                v45 = ((char *)(v28)) - v36;
                if (v44 < *(uint64_u *)v45) {
                    v46 = *(uint128_u *)v28;
                    local_58 = v46;
                    *(uint128_u *)v28 = *(uint128_u *)v45;
                    *(uint128_u *)v45 = v46;
                    v44 = *(uint64_u *)v28;
                }
                v47 = v36 + (uint64_t)v28;
                if (*(uint64_u *)v47 < v44) {
                    v48 = *(uint128_u *)v47;
                    local_58 = v48;
                    *(uint128_u *)v28 = v48;
                    *(uint128_u *)v47 = *(uint128_u *)v28;
                    if (*(uint64_u *)v28 < *(uint64_u *)v45) {
                        v49 = *(uint128_u *)v28;
                        local_58 = v49;
                        *(uint128_u *)v45 = v49;
                        *(uint128_u *)v28 = *(uint128_u *)v45;
                    }
                }
                v50 = ((char *)(v27)) + (-v35 << 4);
                v51 = *(uint64_u *)v50;
                v52 = ((char *)(v27)) - v40;
                if (v51 < *(uint64_u *)v52) {
                    v53 = *(uint128_u *)v50;
                    local_58 = v53;
                    *(uint128_u *)v50 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = v53;
                    v51 = *(uint64_u *)v50;
                }
                if (*(uint64_u *)v27 < v51) {
                    v54 = *(uint128_u *)v27;
                    local_58 = v54;
                    *(uint128_u *)v50 = v54;
                    *(uint128_u *)v27 = *(uint128_u *)v50;
                    if (*(uint64_u *)v50 < *(uint64_u *)v52) {
                        v55 = *(uint128_u *)v50;
                        local_58 = v55;
                        *(uint128_u *)v52 = v55;
                        *(uint128_u *)v50 = *(uint128_u *)v52;
                    }
                }
                v56 = *(uint64_u *)v28;
                if (v56 < *(uint64_u *)v37) {
                    v57 = *(uint128_u *)v28;
                    local_58 = v57;
                    *(uint128_u *)v28 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = v57;
                    v56 = *(uint64_u *)v28;
                }
                if (*(uint64_u *)v50 >= v56) {
                    v32 = v28;
                } else {
                    v58 = *(uint128_u *)v50;
                    local_58 = v58;
                    *(uint128_u *)v28 = v58;
                    *(uint128_u *)v50 = *(uint128_u *)v28;
                    if (*(uint64_u *)v28 >= *(uint64_u *)v37) {
                        v32 = v28;
                    } else {
                        v59 = *(uint128_u *)v28;
                        local_58 = v59;
                        *(uint128_u *)v37 = v59;
                        *(uint128_u *)v28 = *(uint128_u *)v37;
                        v32 = v28;
                    }
                }
            }
            while ((uint64_t)v32 > (uint64_t)a1) {
                v60 = ((char *)(v32)) - 16;
                if (*(uint64_u *)v32 != *(uint64_u *)v60) break;
                v32 = v60;
            }
            v61 = ((char *)(v28)) + 16;
            while ((uint64_t)v61 < (uint64_t)a2) {
                if (*(uint64_u *)v32 != *(uint64_u *)v61) break;
                v61 = ((char *)(v61)) + 16;
            }
            v62 = v61;
            v63 = v32;
            for (;;) {
                if ((uint64_t)v61 < (uint64_t)a2) {
                    v64 = *(uint64_u *)v32;
                    v65 = *(uint64_u *)v61;
                    if (v64 >= v65) {
                        if (v64 > v65) goto L_b42;
                        if (v61 != v62) {
                            v66 = *(uint128_u *)v62;
                            local_58 = v66;
                            *(uint128_u *)v61 = v66;
                            *(uint128_u *)v62 = *(uint128_u *)v61;
                        }
                        v62 = ((char *)(v62)) + 16;
                    }
                    v61 = ((char *)(v61)) + 16;
                    continue;
                }
            L_b42:
                if ((uint64_t)v63 <= (uint64_t)a1) {
                    v67 = v63;
                } else {
                    do {
                        v68 = *(uint64_u *)v32;
                        v67 = ((char *)(v63)) - 16;
                        v69 = *(uint64_u *)v67;
                        if (v69 >= v68) {
                            if (v69 > v68) {
                                v67 = v63;
                                goto L_b52;
                            }
                            v70 = ((char *)(v32)) - 16;
                            if (v63 == v32) {
                                v32 = v70;
                            } else {
                                v71 = *(uint128_u *)v70;
                                local_58 = v71;
                                *(uint128_u *)v67 = v71;
                                *(uint128_u *)v70 = *(uint128_u *)v67;
                                v32 = v70;
                            }
                        }
                        v63 = v67;
                    } while ((uint64_t)v63 > (uint64_t)a1);
                }
            L_b52:
                if (v61 == a2 && v67 == a1) break;
                if (!(v67 == a1)) {
                    v63 = ((char *)(v67)) - 16;
                    if (v61 == a2) {
                        v74 = ((char *)(v32)) - 16;
                        if (v67 != v32) {
                            v75 = *(uint128_u *)v63;
                            *(uint128_u *)v63 = *(uint128_u *)v74;
                            *(uint128_u *)v74 = v75;
                        }
                        v76 = *(uint128_u *)v74;
                        local_58 = v76;
                        v62 = ((char *)(v62)) - 16;
                        *(uint128_u *)v62 = v76;
                        *(uint128_u *)v74 = *(uint128_u *)v62;
                        v32 = v74;
                    } else {
                        v77 = *(uint128_u *)v61;
                        local_58 = v77;
                        *(uint128_u *)v61 = *(uint128_u *)v63;
                        *(uint128_u *)v63 = v77;
                        v61 = ((char *)(v61)) + 16;
                    }
                } else {
                    if (v62 != v61) {
                        v72 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v62;
                        *(uint128_u *)v62 = v72;
                    }
                    v73 = *(uint128_u *)v32;
                    local_58 = v73;
                    *(uint128_u *)v32 = *(uint128_u *)v61;
                    *(uint128_u *)v61 = v73;
                    v61 = ((char *)(v61)) + 16;
                    v32 = ((char *)(v32)) + 16;
                    v62 = ((char *)(v62)) + 16;
                    v63 = v67;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v32 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v62)), 0)) {
                sub_1447ae2e0(v62, a2, a3);
                v2 = v32;
                a2 = v32;
                v62 = a1;
            } else {
                sub_1447ae2e0(a1, v32, a3);
                v2 = a2;
                a1 = v62;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 512);
        a1 = v62;
    }
    if (a1 == a2) {
        return;
    }
    v78 = ((char *)(a1)) + 16;
    if (v78 == a2) {
        return;
    }
    v79 = a1;
    do {
        v80 = ((char *)(v79)) + 16;
        v82 = *(uint64_u *)v80;
        v81 = *(uint128_u *)v80;
        if (v82 >= *(uint64_u *)a1) {
            if (v82 >= *(uint64_u *)(((char *)(v78)) - 16)) {
                v83 = v78;
            } else {
                v84 = v78;
                for (;;) {
                    v83 = ((char *)(v84)) - 16;
                    *(uint128_u *)v84 = *(uint128_u *)v83;
                    if (v82 < *(uint64_u *)(((char *)(v84)) - 32)) {
                        v84 = v83;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_14503ae80(a1, v78, ((char *)(v79)) + 32);
            v83 = a1;
        }
        v85 = ((char *)(v78)) + 16;
        *(uint128_u *)v83 = v81;
        v79 = v78;
        v78 = v85;
    } while (v78 != a2);
    return;
}

uint64_t class_14667aad0::vf3(struct s_140034e90_1 *a2, void *a3, void *a4)
{
    uint64_t rax;
    struct s_1440a8bb0_0 *v1;
    uint8_t v2;
    uint64_t v3, v4, v7, v8;
    struct s_1447aea70_32 *v5;
    struct s_1447aea70_33 *v6;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1440a8bb0_0 *)this->f0x60_64;
    v2 = *(uint8_t *)a4;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (v2 == 0 && this->f0x70_8 == 0) {
        v4 = sub_1440a8bb0(v1);
        v3 = (v4 & 0xffffffffffffff00) | *(uint8_t *)a4;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v5 = (struct s_1447aea70_32 *)this->f0x8_64;
    v6 = (struct s_1447aea70_33 *)v5->f0x80_64;
    v7 = v5->f0xa8_64;
    if (v6 == NULL) {
        v8 = 0;
    } else {
        v8 = v6->f0x40_64;
    }
    local_38 = v8;
    local_30 = v7;
    v3 = sub_144a7c410(a2, v1, a3);
    return v3;
}

int8_t class_14667aad0::vf4(uint32_t a2, uint32_t a3)
{
    struct s_1447aeb00_32 *v1;
    uint32_t v2;

    if (a2 != 0x98e1750c && a2 != 0x7aaa9f60 && a2 != 0xf791a95f) {
        return 0;
    }
    v1 = (struct s_1447aeb00_32 *)sub_140266500(((struct class_146699e40 *)(this->f0x60_64)), a3);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0x7aaa9f60) {
        v2 = 1792;
    } else if (a2 == 0xf791a95f) {
        v2 = 112;
    } else {
        if (a2 != 0x98e1750c) {
            return 0;
        }
        v2 = 7;
    }
    return (v1->f0x40_32 & v2) != 0;
}

void class_14667aad0::vf7(struct s_140463520_32 *a2, void *a3)
{
    struct s_1447aeb70_32 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    struct s_1447aeb70_33 *v4;
    struct s_1447aeb70_34 *v5;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1447aeb70_32 *)this->f0x60_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_1447aeb70_33 *)this->f0x8_64;
        v5 = (struct s_1447aeb70_34 *)v4->f0x80_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x40_64;
        }
        v7 = v4->f0xa8_64;
        local_48 = v6;
        local_40 = v7;
        sub_1453de6c0(a2, ((struct s_14002cb00_35 *)(*(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 24))), a3);
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void class_14667aad0::vf8(void *a2)
{
    if (*(uint8_t *)a2 != 0 || this->f0x71_8 != 0) {
        return;
    }
    sub_1412f6b30(((struct class_146699e40 *)(this->f0x60_64))); return;
}

uint64_t class_14667aad0__vf11(void)
{
    return (uint64_t)&g_14ab7f600;
}

void sub_1447aec30(struct s_1447aec30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v22, v23;
    uint64_t v4, v6, v14, v16, v17, v19, v24;
    void *v5, *v7, *v18, *v25, *v26;
    uint128_t v8, v21;
    struct s_1447aec30_32 *v13;
    v256_t v20, v27;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1296;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_1447aec30_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((struct s_1447aec30_32 *)(((char *)((void *)v13)) + 80));
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 1296;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = v17 * 80 + (uint64_t)v18;
            *(uint32_u *)(v19 + 16) = v13->f0x0_32;
            v20 = *(v256_u *)(((char *)((void *)v13)) + 45);
            *(v256_u *)(v19 + 32) = *(v256_u *)(((char *)((void *)v13)) + 16);
            *(v256_u *)(v19 + 61) = v20;
            *(uint8_t *)(v19 + 93) = v13->f0x4d_8;
            *(uint8_t *)(v19 + 94) = v13->f0x4e_8;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v24) = *(uint8_t *)(((char *)(v7)) + v23);
            v25 = ((char *)(v7)) + (uint64_t)v23 * 80;
            v26 = ((char *)(v7)) + v24 * 80;
            *(uint32_u *)(((char *)(v26)) + 16) = *(uint32_u *)(((char *)(v25)) + 16);
            v27 = *(v256_u *)(((char *)(v25)) + 61);
            *(v256_u *)(((char *)(v26)) + 32) = *(v256_u *)(((char *)(v25)) + 32);
            *(v256_u *)(((char *)(v26)) + 61) = v27;
            *(uint8_t *)(((char *)(v26)) + 93) = *(uint8_t *)(((char *)(v25)) + 93);
            *(uint8_t *)(((char *)(v26)) + 94) = *(uint8_t *)(((char *)(v25)) + 94);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 1296 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1447aee30(void)
{
    sub_1447ac390();
    sub_1447aee50();
    *(uint8_t *)&g_149e4ea80 = 0;
    return;
}

void sub_1447aee50(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4eab0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e4eab0 = 0;
    *(uint8_t *)&g_149e4eab8 = 0;
    *(uint8_t *)&g_149e4eac0 = 0;
    *(uint8_t *)&g_149e4eaa8 = 0;
    return;
}

void sub_1447aee90(int32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v20;
    int64_t v2, v5, v6, v7, v9, v15, v17, v21, v22, v24, v26, v28, v30, v32;
    v256_t v3, v4, v8, v10, v11, v12, v14;
    uint128_t v13;
    uint32_t v16, v23, v27, v29, v31, v33;
    struct s_1447aee90_32 *v18;
    uint16_t v19, v25;
    uint16_t local_8a;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = *(ptr_u *)a4;
    v2 = a1;
    *(ptr_u *)&local_78[8] = a4;
    if ((uint8_t)sub_144df8950(0xffffffff) == 0) {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = v_eq32x8(v3, v3);
        v5 = v2 + 0x3fffffffffffffff;
        v6 = v5 & 0x3fffffffffffffff;
        v7 = v6 - ((uint32_t)v5 & 7) + 8;
        v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v4);
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   v1,   trunc128_256(v4),   trunc128_256(v14),   extract128_256(v4, 128),   extract128_256(v14, 128));
            v9 = v9 + 8;
        } while (v7 != v9);
    } else {
        sub_144ec66f0(v1, v2);
    }
    if (__builtin_expect(!!(a1 < 1), 0)) {
        return;
    }
    local_88 = *(uint64_u *)*(uint64_u *)&local_78[8];
    v15 = (uint32_t)a1;
    if (a3 == NULL) {
        v16 = 0xffffffff;
        v17 = 0;
        do {
            local_80 = v16;
            v18 = ((struct s_140328660_32 *)(*(ptr_u *)(((char *)(a2)) + (v17 << 3))));
            v19 = v18->f0x6c_16;
            local_8a = v19;
            if (v19 != 0) {
                v20 = (void *)v18->f0x28_64;
                *(uint64_u *)&local_78[16] = *(uint64_u *)*(uint64_u *)&local_78[8];
                *(ptr_u *)&local_78[24] = ((char *)(v20)) + 44;
                v21 = 0;
                do {
                    v22 = v21 * 80;
                    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_78[24] + v22), &local_7c);
                    v23 = local_7c;
                    if (v23 == 0) goto continue_b30;
                    v24 = 0;
                    do {
                        if (v17 == v24) goto continue_b27;
                        sub_14002cac0(((struct s_14002cb00_35 *)(*(uint64_u *)(((char *)(a2)) + (v24 << 3)))), ((struct s_14002cac0_1 *)(local_78)), v23);
                        if (*(uint8_t *)local_78 == 1) {
                            *(uint32_u *)(*(uint64_u *)&local_78[16] + (v17 << 2)) = v24;
                            goto continue_b30;
                        }
                    continue_b27:
                        v24 = v24 + 1;
                    } while (v15 != v24);
                continue_b30:
                    v25 = *(uint16_u *)(((char *)(v20)) + v22 + 78);
                    v21 = v25;
                } while (v25 < local_8a);
            }
            v26 = v17 << 2;
            if (__builtin_expect(!!(*(uint32_u *)(local_88 + v26) == -1), 0)) {
                v27 = local_80;
                if (v27 != -1) {
                    *(uint32_u *)(local_88 + v26) = v27;
                    v16 = v27;
                } else {
                    v16 = v17;
                }
            } else {
                v16 = local_80;
            }
            v17 = v17 + 1;
        } while (v17 != v15);
    } else {
        v28 = 0;
        v29 = 0xffffffff;
        do {
            v30 = v28 << 2;
            v31 = *(uint32_u *)(((char *)(a3)) + v30);
            if (__builtin_expect(!!(v31 != 0), 0)) {
                v32 = 0;
                do {
                    if (v28 == v32) goto continue_b11;
                    sub_14002cac0(((struct s_14002cb00_35 *)(*(uint64_u *)(((char *)(a2)) + (v32 << 3)))), ((struct s_14002cac0_1 *)(local_78)), v31);
                    if (*(uint8_t *)local_78 == 1) {
                        *(uint32_u *)(local_88 + v30) = v32;
                        goto L_b14;
                    }
                continue_b11:
                    v32 = v32 + 1;
                } while (v15 != v32);
            }
        L_b14:
            if (*(uint32_u *)(local_88 + v30) == -1) {
                if (v29 == -1) {
                    v33 = v28;
                    goto continue_b17;
                }
                *(uint32_u *)(local_88 + v30) = v29;
            }
            v33 = v29;
        continue_b17:
            v28 = v28 + 1;
            v29 = v33;
        } while (v28 != v15);
    }
    return;
}

void sub_1447af110(struct s_1447af110_0 *a1, struct s_1447af110_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t local_278[388];
    uint8_t local_ec[196];

    v1 = (void *)a5;
    v2 = *(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 64) + 24);
    *(uint32_u *)&local_278[384] = 1;
    *(uint64_u *)local_278 = v2;
    if (v1 == NULL) {
        v3 = 0;
        v4 = a3;
        v1 = NULL;
    } else {
        *(v256_u *)&local_ec[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ec[132] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ec[100] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ec[68] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ec[36] = v256(0, 0, 0, 0);
        *(v256_u *)&local_ec[4] = v256(0, 0, 0, 0);
        *(uint32_u *)local_ec = 0;
        *(uint32_u *)&local_ec[192] = 1;
        v3 = (uint64_t)local_ec;
        v4 = a3;
    }
    v5 = sub_1447af200(v4, a4, v1, ((struct s_1447af200_3 *)(local_278)), v3);
    sub_1447af420(a1, a2, *(uint32_u *)&local_278[384], ((uint64_t)(local_278)), v3);
    a2->f0x2_8 = (uint8_t)v5 ^ 1;
    return;
}

int32_t sub_1447af200(uint32_t a1, uint64_t a2, void *a3, struct s_1447af200_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    uint32_t v1, v5, v8, v13, v16, v20, v22;
    uint64_t v2, v6, v11, v15, v21;
    void *v3;
    struct s_1447af200_32 *v4;
    struct s_1447af200_33 *v7;
    struct s_1447af200_34 *v9;
    int32_t v10, v19;
    struct s_1447af200_35 *v12;
    struct s_1447af200_36 *v14;
    struct s_1447af200_37 *v17, *v18;
    uint8_t local_84[32];
    uint8_t local_64[36];

    *(uint64_u *)&local_64[20] = a2;
    if (a1 == 0) {
        v1 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        *(uint32_u *)&local_84[16] = 0;
        *(ptr_u *)&local_84[20] = a3;
        *(uint64_u *)&local_64[12] = a1;
        v2 = 0;
        do {
            v3 = *(ptr_u *)&local_64[20];
            *(uint64_u *)&local_64[4] = v2;
            v4 = ((struct s_1447af200_32 *)(*(ptr_u *)(((char *)(v3)) + (v2 << 3))));
            if (v4 == NULL) goto continue_b33;
            *(ptr_u *)&local_84[4] = v4;
            *(ptr_u *)&local_64[28] = ((char *)((void *)v4)) + 24;
            v5 = 0xffffffff;
            do {
                if ((int32_t)v5 < 0) {
                    v6 = *(uint64_u *)&local_64[28];
                } else {
                    v6 = ((uint64_t)v5 << 3) + v4->f0xa0_64;
                }
                v7 = ((struct s_1447af200_33 *)(*(ptr_u *)v6));
                if (v7 == NULL) goto continue_b32;
                v8 = v7->f0x64_32;
                if ((((int32_t)v5 > -1) | (a3 == NULL)) != 0) {
                    v9 = (struct s_1447af200_34 *)v7->f0x28_64;
                    sub_140019da0(v9->f0x2c_32, local_84);
                } else {
                    *(uint32_u *)local_84 = *(uint32_u *)(((char *)(a3)) + (*(uint64_u *)&local_64[4] << 2));
                    v9 = (struct s_1447af200_34 *)v7->f0x28_64;
                }
                v10 = a4->f0x180_32;
                if (v10 < 1) {
                    if (v10 == 0) {
                        rbp = 0;
                        v4 = ((struct s_1447af200_32 *)(*(ptr_u *)&local_84[4]));
                        goto L_b26;
                    }
                    v11 = 0;
                    v4 = ((struct s_1447af200_32 *)(*(ptr_u *)&local_84[4]));
                } else {
                    v12 = (struct s_1447af200_35 *)a4->f0x0_64;
                    if (v8 != v12->f0x64_32) {
                        v13 = *(uint32_u *)local_84;
                        *(uint32_u *)&local_84[28] = v9->f0x1c_32;
                        v11 = 1;
                        for (;;) {
                            v14 = (struct s_1447af200_36 *)v12->f0x28_64;
                            sub_140019da0(v14->f0x2c_32, local_64);
                            if (v13 == *(uint32_u *)local_64 && *(uint32_u *)&local_84[28] == v14->f0x1c_32) {
                                v11 = v11 - 1;
                                break;
                            }
                            if ((uint32_t)v10 == v11) break;
                            v12 = ((struct s_1447af200_35 *)(*(ptr_u *)(((char *)((void *)a4)) + (v11 << 3))));
                            if (v8 == v12->f0x64_32) break;
                            v11 = v11 + 1;
                        }
                        a3 = *(ptr_u *)&local_84[20];
                    } else {
                        v11 = 0;
                    }
                    v4 = ((struct s_1447af200_32 *)(*(ptr_u *)&local_84[4]));
                    if (__builtin_expect(!!((uint32_t)v10 == (uint32_t)v11), 1)) {
                        if (v10 <= 47) {
                            rbp = (uint32_t)v10;
                            goto L_b26;
                        }
                        *(uint32_u *)&local_84[16] = *(uint32_u *)&local_84[16] + 1;
                        rbp = (uint32_t)v10;
                        goto continue_b32;
                    }
                }
                v15 = (uint32_t)v11;
                *(ptr_u *)(((char *)((void *)a4)) + (v15 << 3)) = v7;
                if (a3 == NULL) {
                    rbp = (uint32_t)v10;
                    goto continue_b32;
                }
                v16 = *(uint32_u *)local_84;
                v17 = (struct s_1447af200_37 *)a5;
                rbp = (uint32_t)v10;
                *(uint32_u *)(((char *)((void *)v17)) + (v15 << 2)) = v16;
                goto continue_b32;
            L_b26:
                a4->f0x180_32 = rbp + 1;
                *(ptr_u *)(((char *)((void *)a4)) + ((uint64_t)(uint32_t)rbp << 3)) = v7;
                if (a3 == NULL) goto continue_b32;
                v18 = (struct s_1447af200_37 *)a5;
                v19 = v18->f0xc0_32;
                v18->f0xc0_32 = v19 + 1;
                v20 = *(uint32_u *)local_84;
                v21 = v19;
                *(uint32_u *)(((char *)((void *)v18)) + (v21 << 2)) = v20;
            continue_b32:
                v22 = v5 + 1;
                v5 = v22;
            } while (v5 < v4->f0x9c_16);
        continue_b33:
            v2 = *(uint64_u *)&local_64[4] + 1;
        } while (v2 != *(uint64_u *)&local_64[12]);
        v1 = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&local_84[16] == 0);
    }
    sub_1447af590(a4->f0x180_32, a4, ((void *)(a3 == NULL ? (uint64_t)a3 : a5)));
    return v1;
}

void sub_1447af420(void *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v8, v12, v22;
    struct s_1447af420_32 *v2;
    uint32_t v3;
    struct s_1447af420_33 *v4;
    uint8_t v5;
    void *v6;
    v256_t v7, v9, v10, v13, v14, v19, v21;
    uint128_t v11, v15, v16, v17, v18, v20;

    v1 = a5;
    v2 = ((struct s_1447af420_32 *)(*(ptr_u *)(((char *)(a1)) + 128)));
    v3 = a3 < 48 ? a3 : 48;
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1447af420_33 *)v2->f0x40_64;
    }
    if (__builtin_expect(!!(v4->f0x14_32 != v3), 1)) {
        v5 = 1;
    } else if (a3 == 0) {
        v5 = 0;
    } else {
        v6 = ((char *)((void *)v4)) + 24;
        v7 = concat256_128(ymm4h, xmm4);
        v8 = (v3 + 3) & 0x7c;
        v9 = zext256_64((uint64_t)v3 - 1);
        v10 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = u128(0x100000001, 0x100000001);
        v12 = 0;
        for (;;) {
            v13 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
            v14 = xor256(v13, v_eq32x8(v7, v7));
            __unknown("unlifted vpmaskmovq mem=read",   v6,   v12,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
            __unknown("unlifted vpmaskmovq mem=read",   a4,   v12,   trunc128_256(v14),   extract128_256(v14, 128),   &v17,   &v18);
            v12 = v12 + 4;
            v19 = v_eq64x4(concat256_128(v15, v16), concat256_128(v17, v18));
            v20 = v11 & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            if (__builtin_expect(!!(v8 != v12), 1)) {
                v11 = v20;
            } else {
                break;
            }
        }
        v21 = not256(v13);
        v5 = (~v_shl32x4(v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)), v20, v11), 31) & v_eq32x4(v11, v11) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    v22 = sub_140328660(v4, v3, a4, v1);
    sub_1451e6af0(((struct class_14667ab40 *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14ab7f600 + 192) << 3) + 16))));
    *(uint8_t *)a2 = v22;
    *(uint8_t *)(((char *)(a2)) + 1) = v5;
    *(uint8_t *)(((char *)(a2)) + 2) = a3 > 48;
    return;
}

void sub_1447af590(uint32_t a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    int64_t v1;
    bool v2;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v20, v21, v22, v24, v27, v28, v29, v30, v32, v33, v34, v35,
        v36, v38, v39, v40, v41, v42, v44, v45, v46, v49, v54, v60, v61, v62, v63, v68, v74, v75, v76;
    v256_t v6, v10, v14, v15, v16, v18, v19;
    uint128_t v12, v13, v17;
    uint32_t v23, v47, v48, v50, v51, v53, v55, v56, v57, v59, v64, v65, v67, v69, v70, v71, v73;
    int32_t v25, v52, v66;
    void *v26, *v31, *v37, *v43, *v58, *v72;
    uint8_t local_b8[8];
    uint8_t local_b0[48];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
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
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    local_80 = (uint64_t)a2;
    if (a1 < 2) {
        return;
    }
    v1 = a1;
    *(uint64_u *)&local_b0[40] = v1;
    v2 = a3 == NULL;
    if (v2) {
        sub_14559dbd0(a2, ((char *)(a2)) + (v1 << 3), v1);
        v3 = v1 << 2;
        v4 = (uint64_t)local_b8;
    } else {
        v3 = v1 << 2;
        v5 = (v3 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)local_b8 - v5;
        v6 = concat256_128(ymm5h, xmm5);
        v7 = v1 + 4611686018427387903;
        v8 = v7 & 0x3fffffffffffffff;
        v9 = v8 - ((uint32_t)v7 & 7) + 8;
        v10 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = 0;
        v12 = u128(0x300000002, 0x100000000);
        v13 = u128(0x700000006, 0x500000004);
        do {
            v14 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v6, v6));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v11,   v4,   v12,   trunc128_256(v18),   v13,   extract128_256(v18, 128));
            v11 = v11 + 8;
            v19 = v_add32x8(concat256_128(v13, v12), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v12 = trunc128_256(v19);
            v13 = extract128_256(v19, 128);
        } while (v9 != v11);
        sub_1447afa10(((void *)(v4)), ((void *)(v4 + v3)), v1, &local_80);
        if (__builtin_expect(!!((int32_t)a1 >= 1), 1)) {
            v20 = 0;
            do {
                v21 = v20 << 2;
                v22 = *(uint32_u *)(v4 + v21);
                if (v20 == v22) goto continue_b10;
                v23 = *(uint32_u *)(((char *)(a3)) + v21);
                v24 = *(uint64_u *)(local_80 + (v20 << 3));
                v25 = v20;
                for (;;) {
                    v26 = (void *)local_80;
                    v27 = (int32_t)v22;
                    v28 = v25;
                    v29 = v27 << 3;
                    *(uint64_u *)(((char *)(v26)) + (v28 << 3)) = *(uint64_u *)(((char *)(v26)) + v29);
                    v30 = v27 << 2;
                    v31 = ((char *)(a3)) + v30;
                    v32 = v28 << 2;
                    *(uint32_u *)(((char *)(a3)) + v32) = *(uint32_u *)v31;
                    *(uint32_u *)(v4 + v32) = v25;
                    v33 = v4 + v30;
                    v34 = *(uint32_u *)v33;
                    if (v20 != v34) {
                        v25 = v22;
                        v22 = v34;
                    } else {
                        break;
                    }
                }
                v1 = *(uint64_u *)&local_b0[40];
                *(uint64_u *)(local_80 + v29) = v24;
                *(uint32_u *)v31 = v23;
                *(uint32_u *)v33 = v22;
            continue_b10:
                v20 = v20 + 1;
            } while (v20 != (uint64_t)v1);
        }
    }
    *(uint64_u *)&local_b0[8] = v3;
    v35 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v36 = v4 - v35;
    v37 = (void *)local_80;
    *(uint64_u *)local_b0 = v36;
    sub_1447aee90(a1, v37, a3, local_b0);
    v38 = v1 << 3;
    v39 = (v38 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v40 = v36 - v39;
    if (v2) {
        v41 = 0;
        v42 = v40;
    } else {
        __chkstk();
        v41 = v40 - v35;
        v42 = v41;
    }
    if ((int32_t)a1 < 1) {
        v43 = (void *)local_80;
    } else {
        *(uint64_u *)&local_b0[16] = v38;
        *(uint64_u *)&local_b0[32] = v41;
        v44 = 0;
        for (;;) {
            v45 = v44 << 2;
            if (*(uint32_u *)(v36 + v45) != -1) goto continue_1447af7e2;
            v43 = (void *)local_80;
            *(uint64_u *)v40 = *(uint64_u *)(((char *)(v43)) + (v44 << 3));
            if (v2) {
                __chkstk();
                v46 = v42 - v35;
                v47 = 1;
                break;
            }
            *(uint32_u *)v41 = *(uint32_u *)(((char *)(a3)) + v45);
            __chkstk();
            v46 = v42 - v35;
            v48 = 1;
        L_b25:
            *(uint64_u *)&local_b0[24] = v46 - 4;
            v49 = 0;
            do {
                v50 = *(uint32_u *)(v36 + (v49 << 2));
                if (v50 == -1) goto continue_b34;
                v51 = 1;
                v52 = v50;
                v53 = v49;
                v54 = 0;
                v55 = 1;
                for (;;) {
                    *(uint32_u *)(v46 + (v54 << 2)) = v53;
                    v54 = v54 + 1;
                    v56 = *(uint32_u *)(v36 + ((int64_t)v52 << 2));
                    if (v56 != -1) {
                        v51 = v51 + 1;
                        v53 = v52;
                        v55 = v55 + 1;
                        v52 = v56;
                    } else {
                        break;
                    }
                }
                if ((int32_t)v54 < 1) {
                    v1 = *(uint64_u *)&local_b0[40];
                    v41 = *(uint64_u *)&local_b0[32];
                } else {
                    v41 = *(uint64_u *)&local_b0[32];
                    v57 = (uint32_t)v54 + v48;
                    v58 = (void *)(*(uint64_u *)&local_b0[24] + ((uint64_t)(v55 & 0x7fffffff) << 2));
                    v59 = v51;
                    do {
                        v61 = v48;
                        v60 = *(int32_u *)v58;
                        *(uint64_u *)(v40 + (v61 << 3)) = *(uint64_u *)(((char *)(v43)) + (v60 << 3));
                        v62 = v60 << 2;
                        *(uint32_u *)(v41 + (v61 << 2)) = *(uint32_u *)(((char *)(a3)) + v62);
                        *(uint32_u *)(v36 + v62) = 0xffffffff;
                        v58 = ((char *)(v58)) - 4;
                        v48 = v48 + 1;
                        v59 = v59 - 1;
                    } while (v59 != 0);
                    v1 = *(uint64_u *)&local_b0[40];
                    v48 = v57;
                }
            continue_b34:
                v49 = v49 + 1;
            } while (v49 != (uint64_t)v1);
            v38 = *(uint64_u *)&local_b0[16];
            goto L_b48;
        continue_1447af7e2:
            v44 = v44 + 1;
            if ((uint64_t)v1 == v44) {
                __chkstk();
                v46 = v42 - v35;
                v43 = (void *)local_80;
                if (a3 != NULL) {
                    v48 = 0;
                    goto L_b25;
                }
                v47 = 0;
                break;
            }
        }
        *(uint64_u *)&local_b0[24] = v46 - 4;
        v63 = 0;
        do {
            v64 = *(uint32_u *)(v36 + (v63 << 2));
            if (v64 == -1) goto continue_b46;
            v65 = 1;
            v66 = v64;
            v67 = v63;
            v68 = 0;
            v69 = 1;
            for (;;) {
                *(uint32_u *)(v46 + (v68 << 2)) = v67;
                v68 = v68 + 1;
                v70 = *(uint32_u *)(v36 + ((int64_t)v66 << 2));
                if (v70 != -1) {
                    v65 = v65 + 1;
                    v67 = v66;
                    v69 = v69 + 1;
                    v66 = v70;
                } else {
                    break;
                }
            }
            if ((int32_t)v68 < 1) {
                v1 = *(uint64_u *)&local_b0[40];
                v41 = *(uint64_u *)&local_b0[32];
            } else {
                v41 = *(uint64_u *)&local_b0[32];
                v71 = (uint32_t)v68 + v47;
                v72 = (void *)(*(uint64_u *)&local_b0[24] + ((uint64_t)(v69 & 0x7fffffff) << 2));
                v73 = v65;
                do {
                    v74 = *(int32_u *)v72;
                    v75 = *(uint64_u *)(((char *)(v43)) + (v74 << 3));
                    *(uint32_u *)(v36 + (v74 << 2)) = 0xffffffff;
                    *(uint64_u *)(v40 + ((uint64_t)v47 << 3)) = v75;
                    v72 = ((char *)(v72)) - 4;
                    v47 = v47 + 1;
                    v73 = v73 - 1;
                } while (v73 != 0);
                v1 = *(uint64_u *)&local_b0[40];
                v47 = v71;
            }
        continue_b46:
            v63 = v63 + 1;
        } while (v63 != (uint64_t)v1);
        v38 = *(uint64_u *)&local_b0[16];
    }
L_b48:
    memcpy(v43, ((void *)(v40)), v38);
    v76 = *(uint64_u *)&local_b0[8];
    if (!v2) {
        memcpy(a3, ((void *)(v41)), v76);
    }
    return;
}

void sub_1447afa10(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v6, v8, v10, v27, v42, v60, v70, v72, v73, v82, v83, v84, v95, v103, v114, v124,
        v142;
    void *v2, *v9, *v11, *v17, *v31, *v33, *v39, *v48, *v49, *v52, *v65, *v74, *v85, *v104, *v109, *v116,
        *v129, *v150, *v153, *v156, *v157, *v168, *v177, *v181, *v186, *v187, *v188, *v194, *v195, *v200;
    uint64_t v3, v20, v26, v28, v29, v30, v32, v43, v50;
    int32_t v7, v21, v25, v44, v51, v53, v61, v66, v71, v75, v86, v90, v94, v96, v105, v110, v115, v117,
        v125, v130, v134, v135, v143, v146, v158, v169, v189, v196;
    struct s_1447afa10_63 *v12;
    uint16_t v13, v15, v19, v23, v35, v37, v41, v46, v55, v57, v59, v63, v68, v78, v79, v81, v88, v92,
        v98, v100, v102, v107, v112, v119, v121, v123, v127, v132, v137, v139, v141, v145, v148, v161,
        v162, v171, v173, v192, v193, v198;
    struct s_1447afa10_64 *v14;
    bool v16, v24, v38, v47, v58, v64, v69, v80, v89, v93, v101, v108, v113, v122, v128, v133, v140, v149,
        v163, v164, v174, v199;
    struct s_1447afa10_65 *v18;
    struct s_1447afa10_66 *v22;
    struct s_1447afa10_67 *v34;
    struct s_1447afa10_68 *v36;
    struct s_1447afa10_69 *v40;
    struct s_1447afa10_70 *v45;
    struct s_1447afa10_47 *v54;
    struct s_1447afa10_48 *v56;
    struct s_1447afa10_49 *v62;
    struct s_1447afa10_50 *v67;
    struct s_1447afa10_32 *v76;
    struct s_1447afa10_33 *v77;
    struct s_1447afa10_34 *v87;
    struct s_1447afa10_35 *v91;
    struct s_1447afa10_36 *v97;
    struct s_1447afa10_37 *v99;
    struct s_1447afa10_38 *v106;
    struct s_1447afa10_39 *v111;
    struct s_1447afa10_40 *v118;
    struct s_1447afa10_41 *v120;
    struct s_1447afa10_42 *v126;
    struct s_1447afa10_43 *v131;
    struct s_1447afa10_44 *v136;
    struct s_1447afa10_45 *v138;
    struct s_1447afa10_46 *v144;
    struct s_1447afa10_51 *v147;
    struct s_1447afa10_52 *v151;
    struct s_1447afa10_53 *v152;
    struct s_1447afa10_54 *v154;
    struct s_1447afa10_55 *v155;
    struct s_1447afa10_56 *v159;
    struct s_1447afa10_57 *v160;
    uint32_t v165, v166, v167, v175, v176, v178, v179, v180, v182, v183, v184, v185;
    struct s_1447afa10_58 *v170;
    struct s_1447afa10_59 *v172;
    struct s_1447afa10_60 *v190;
    struct s_1447afa10_61 *v191;
    struct s_1447afa10_62 *v197;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        local_58 = (uint64_t)a4;
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > (int64_t)v5) {
                        v8 = v6;
                    } else {
                        v9 = *(ptr_u *)a4;
                        v10 = v6;
                        do {
                            v11 = ((char *)(a1)) + (v10 << 3);
                            v12 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v9)) + ((int64_t)*(int32_u *)(((char *)(v11)) + 4) << 3))));
                            v13 = v12->f0x6c_16;
                            v14 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v9)) + ((int64_t)*(int32_u *)(((char *)(v11)) + 8) << 3))));
                            v15 = v14->f0x6c_16;
                            if (v15 != v13) {
                                v16 = v15 <= v13;
                            } else {
                                v16 = v14->f0x60_32 <= v12->f0x60_32;
                            }
                            if (v16) {
                                v8 = (v10 << 1) + 2;
                            } else {
                                v8 = (v10 << 1) + 1;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v10 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v10 = v8;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v8 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v8 = v4;
                    }
                    if ((int64_t)v8 >= v3) {
                        v17 = *(ptr_u *)a4;
                        v18 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v17)) + ((int64_t)v7 << 3))));
                        v19 = v18->f0x6c_16;
                        for (;;) {
                            v20 = (int64_t)(v8 - 1) >> 1;
                            v21 = *(uint32_u *)(((char *)(a1)) + (v20 << 2));
                            v22 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v17)) + ((int64_t)v21 << 3))));
                            v23 = v22->f0x6c_16;
                            if (v23 != v19) {
                                v24 = v23 <= v19;
                            } else {
                                v24 = v22->f0x60_32 <= v18->f0x60_32;
                            }
                            if (v24) break;
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v21;
                            if (v20 < v3) {
                                v8 = v20;
                                break;
                            }
                            v8 = v20;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v25 = *(uint32_u *)a2;
                    v26 = (uint64_t)a2 - (uint64_t)a1;
                    v27 = v26 >> 2;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = *(ptr_u *)a4;
                        v32 = 0;
                        do {
                            v33 = ((char *)(a1)) + (v32 << 3);
                            v34 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v31)) + ((int64_t)*(int32_u *)(((char *)(v33)) + 4) << 3))));
                            v35 = v34->f0x6c_16;
                            v36 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v31)) + ((int64_t)*(int32_u *)(((char *)(v33)) + 8) << 3))));
                            v37 = v36->f0x6c_16;
                            if (v37 != v35) {
                                v38 = v37 <= v35;
                            } else {
                                v38 = v36->f0x60_32 <= v34->f0x60_32;
                            }
                            if (v38) {
                                v30 = (v32 << 1) + 2;
                            } else {
                                v30 = (v32 << 1) + 1;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v32 << 2)) = *(uint32_u *)(((char *)(a1)) + (v30 << 2));
                            v32 = v30;
                        } while (v32 < v29);
                    }
                    if (((uint8_t)v26 & 4) == 0 && v30 == v29) {
                        *(uint32_u *)(((char *)(a1)) + (v29 << 2)) = *(uint32_u *)(((char *)(a1)) + (v27 << 2) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b158;
                    v39 = *(ptr_u *)a4;
                    v40 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v39)) + ((int64_t)v25 << 3))));
                    v41 = v40->f0x6c_16;
                    for (;;) {
                        v42 = v30 - 1;
                        v43 = v42 >> 1;
                        v44 = *(uint32_u *)(((char *)(a1)) + (v43 << 2));
                        v45 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v39)) + ((int64_t)v44 << 3))));
                        v46 = v45->f0x6c_16;
                        if (v46 != v41) {
                            v47 = v46 <= v41;
                        } else {
                            v47 = v45->f0x60_32 <= v40->f0x60_32;
                        }
                        if (v47) break;
                        *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = v44;
                        if (v42 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v43;
                    }
                continue_b158:
                    *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = v25;
                    if (v26 <= 4) {
                        return;
                    }
                }
            }
            v48 = ((char *)(a2)) - 4;
            local_50 = a3;
            v49 = ((char *)(a1)) + (v3 << 2);
            local_48 = (uint64_t)v2;
            v50 = (int64_t)((uint64_t)v48 - (uint64_t)a1) >> 2;
            if (v50 < 41) {
                v51 = *(uint32_u *)v49;
                v53 = *(uint32_u *)a1;
                v52 = *(ptr_u *)a4;
                v54 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v51 << 3))));
                v55 = v54->f0x6c_16;
                v56 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v53 << 3))));
                v57 = v56->f0x6c_16;
                if (__builtin_expect(!!(v55 != v57), 0)) {
                    v58 = v55 <= v57;
                } else {
                    v58 = v54->f0x60_32 <= v56->f0x60_32;
                }
                if (v58) {
                    v59 = v55;
                    v60 = v51;
                } else {
                    *(uint32_u *)a1 = v51;
                    *(uint32_u *)v49 = v53;
                    v60 = *(int32_u *)v49;
                    v54 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + (v60 << 3))));
                    v59 = v54->f0x6c_16;
                }
                v61 = *(uint32_u *)v48;
                v62 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v61 << 3))));
                v63 = v62->f0x6c_16;
                if (v63 != v59) {
                    v64 = v63 <= v59;
                } else {
                    v64 = v62->f0x60_32 <= v54->f0x60_32;
                }
                if (v64) {
                    v65 = v49;
                } else {
                    *(uint32_u *)v48 = v60;
                    *(uint32_u *)v49 = v61;
                    v66 = *(uint32_u *)a1;
                    v67 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v66 << 3))));
                    v68 = v67->f0x6c_16;
                    if (v63 != v68) {
                        v69 = v63 <= v68;
                    } else {
                        v69 = v62->f0x60_32 <= v67->f0x60_32;
                    }
                    if (v69) {
                        v65 = v49;
                    } else {
                        *(uint32_u *)v49 = v66;
                        *(uint32_u *)a1 = v61;
                        v65 = v49;
                    }
                }
            } else {
                v70 = v50 + 1;
                v52 = *(ptr_u *)a4;
                v72 = v70 >> 3;
                v71 = *(uint32_u *)a1;
                v73 = v72 << 2;
                v74 = ((char *)(a1)) + v73;
                v75 = *(uint32_u *)v74;
                v76 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v71 << 3))));
                v77 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v75 << 3))));
                v78 = v77->f0x6c_16;
                v79 = v76->f0x6c_16;
                if (v78 != v79) {
                    v80 = v78 <= v79;
                } else {
                    v80 = v77->f0x60_32 <= v76->f0x60_32;
                }
                if (v80) {
                    v81 = v78;
                    v82 = v75;
                } else {
                    *(uint32_u *)v74 = v71;
                    *(uint32_u *)a1 = v75;
                    v82 = *(int32_u *)v74;
                    v77 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + (v82 << 3))));
                    v81 = v77->f0x6c_16;
                }
                v83 = v72 << 1;
                v84 = v70 & 0xfffffffffffffff8;
                v85 = ((char *)(a1)) + v84;
                v86 = *(uint32_u *)v85;
                v87 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v86 << 3))));
                v88 = v87->f0x6c_16;
                if (v88 != v81) {
                    v89 = v88 <= v81;
                } else {
                    v89 = v87->f0x60_32 <= v77->f0x60_32;
                }
                if (!v89) {
                    *(uint32_u *)v85 = v82;
                    *(uint32_u *)v74 = v86;
                    v90 = *(uint32_u *)a1;
                    v91 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v90 << 3))));
                    v92 = v91->f0x6c_16;
                    if (v88 != v92) {
                        v93 = v88 <= v92;
                    } else {
                        v93 = v87->f0x60_32 <= v91->f0x60_32;
                    }
                    if (!v93) {
                        *(uint32_u *)v74 = v90;
                        *(uint32_u *)a1 = v86;
                    }
                }
                v94 = *(uint32_u *)v49;
                v95 = -v72;
                v96 = *(uint32_u *)(((char *)(v49)) - v73);
                v97 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v94 << 3))));
                v98 = v97->f0x6c_16;
                v99 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v96 << 3))));
                v100 = v99->f0x6c_16;
                if (v98 != v100) {
                    v101 = v98 <= v100;
                } else {
                    v101 = v97->f0x60_32 <= v99->f0x60_32;
                }
                if (v101) {
                    v102 = v98;
                    v103 = v94;
                } else {
                    *(uint32_u *)v49 = v96;
                    *(uint32_u *)(((char *)(v49)) + (v95 << 2)) = v94;
                    v103 = *(int32_u *)v49;
                    v97 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + (v103 << 3))));
                    v102 = v97->f0x6c_16;
                }
                v104 = ((char *)(v49)) + v73;
                v105 = *(uint32_u *)v104;
                v106 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v105 << 3))));
                v107 = v106->f0x6c_16;
                if (v107 != v102) {
                    v108 = v107 <= v102;
                } else {
                    v108 = v106->f0x60_32 <= v97->f0x60_32;
                }
                if (!v108) {
                    *(uint32_u *)v104 = v103;
                    *(uint32_u *)v49 = v105;
                    v109 = ((char *)(v49)) + (v95 << 2);
                    v110 = *(uint32_u *)v109;
                    v111 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v110 << 3))));
                    v112 = v111->f0x6c_16;
                    if (v107 != v112) {
                        v113 = v107 <= v112;
                    } else {
                        v113 = v106->f0x60_32 <= v111->f0x60_32;
                    }
                    if (!v113) {
                        *(uint32_u *)v49 = v110;
                        *(uint32_u *)v109 = v105;
                    }
                }
                v114 = -v83;
                v115 = *(uint32_u *)(((char *)(v48)) - v84);
                v116 = ((char *)(v48)) + (v95 << 2);
                v117 = *(uint32_u *)v116;
                v118 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v117 << 3))));
                v119 = v118->f0x6c_16;
                v120 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v115 << 3))));
                v121 = v120->f0x6c_16;
                if (v119 != v121) {
                    v122 = v119 <= v121;
                } else {
                    v122 = v118->f0x60_32 <= v120->f0x60_32;
                }
                if (v122) {
                    v123 = v119;
                    v124 = v117;
                } else {
                    *(uint32_u *)v116 = v115;
                    *(uint32_u *)(((char *)(v48)) + (v114 << 2)) = v117;
                    v124 = *(int32_u *)v116;
                    v118 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + (v124 << 3))));
                    v123 = v118->f0x6c_16;
                }
                v125 = *(uint32_u *)v48;
                v126 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v125 << 3))));
                v127 = v126->f0x6c_16;
                if (v127 != v123) {
                    v128 = v127 <= v123;
                } else {
                    v128 = v126->f0x60_32 <= v118->f0x60_32;
                }
                if (!v128) {
                    *(uint32_u *)v48 = v124;
                    *(uint32_u *)v116 = v125;
                    v129 = ((char *)(v48)) + (v114 << 2);
                    v130 = *(uint32_u *)v129;
                    v131 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v130 << 3))));
                    v132 = v131->f0x6c_16;
                    if (v127 != v132) {
                        v133 = v127 <= v132;
                    } else {
                        v133 = v126->f0x60_32 <= v131->f0x60_32;
                    }
                    if (!v133) {
                        *(uint32_u *)v116 = v130;
                        *(uint32_u *)v129 = v125;
                    }
                }
                v134 = *(uint32_u *)v49;
                v135 = *(uint32_u *)v74;
                v136 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v134 << 3))));
                v137 = v136->f0x6c_16;
                v138 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v135 << 3))));
                v139 = v138->f0x6c_16;
                if (v137 != v139) {
                    v140 = v137 <= v139;
                } else {
                    v140 = v136->f0x60_32 <= v138->f0x60_32;
                }
                if (v140) {
                    v141 = v137;
                    v142 = v134;
                } else {
                    *(uint32_u *)v49 = v135;
                    *(uint32_u *)v74 = v134;
                    v142 = *(int32_u *)v49;
                    v136 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + (v142 << 3))));
                    v141 = v136->f0x6c_16;
                }
                v143 = *(uint32_u *)v116;
                v144 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v143 << 3))));
                v145 = v144->f0x6c_16;
                if (v145 != v141) {
                    if (v145 <= v141) {
                        v65 = v49;
                        goto L_b60;
                    }
                } else if (v144->f0x60_32 <= v136->f0x60_32) {
                    v65 = v49;
                    goto L_b60;
                }
                *(uint32_u *)v116 = v142;
                *(uint32_u *)v49 = v143;
                v146 = *(uint32_u *)v74;
                v147 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v146 << 3))));
                v148 = v147->f0x6c_16;
                if (v145 != v148) {
                    v149 = v145 <= v148;
                } else {
                    v149 = v144->f0x60_32 <= v147->f0x60_32;
                }
                if (v149) {
                    v65 = v49;
                } else {
                    *(uint32_u *)v49 = v146;
                    *(uint32_u *)v74 = v143;
                    v65 = v49;
                }
            }
        L_b60:
            while ((uint64_t)v65 > (uint64_t)a1) {
                v150 = ((char *)(v65)) - 4;
                v151 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)*(int32_u *)v150 << 3))));
                v152 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)*(int32_u *)v65 << 3))));
                if (v151->f0x6c_16 != v152->f0x6c_16 || v152->f0x60_32 != v151->f0x60_32) break;
                v65 = v150;
            }
            v153 = ((char *)(v49)) + 4;
            while ((uint64_t)v153 < (uint64_t)a2) {
                v154 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)*(int32_u *)v65 << 3))));
                v155 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)*(int32_u *)v153 << 3))));
                if (v155->f0x6c_16 != v154->f0x6c_16) break;
                if (v154->f0x60_32 != v155->f0x60_32) break;
                v153 = ((char *)(v153)) + 4;
            }
            v156 = v153;
            v157 = v65;
            for (;;) {
                if ((uint64_t)v153 < (uint64_t)a2) {
                    v158 = *(uint32_u *)v153;
                    v159 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)*(int32_u *)v65 << 3))));
                    v160 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v158 << 3))));
                    v161 = v159->f0x6c_16;
                    v162 = v160->f0x6c_16;
                    if (v161 != v162) {
                        v163 = v161 < v162;
                        v164 = v161 == v162;
                    } else {
                        v165 = v159->f0x60_32;
                        v166 = v160->f0x60_32;
                        v163 = v165 < v166;
                        v164 = v165 == v166;
                    }
                    if (v163 | v164) {
                        if (v163) goto L_1447afdd7;
                        if (v153 != v156) {
                            v167 = *(uint32_u *)v156;
                            *(uint32_u *)v156 = v158;
                            *(uint32_u *)v153 = v167;
                        }
                        v156 = ((char *)(v156)) + 4;
                    }
                    v153 = ((char *)(v153)) + 4;
                    continue;
                }
            L_1447afdd7:
                if ((uint64_t)v157 <= (uint64_t)a1) {
                    v168 = v157;
                } else {
                    do {
                        v168 = ((char *)(v157)) - 4;
                        v169 = *(uint32_u *)v168;
                        v170 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)*(int32_u *)v65 << 3))));
                        v171 = v170->f0x6c_16;
                        v172 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v52)) + ((int64_t)v169 << 3))));
                        v173 = v172->f0x6c_16;
                        v174 = v173 < v171;
                        if (v173 != v171) {
                            if (v173 <= v171) goto L_b80;
                        } else {
                            v175 = v172->f0x60_32;
                            v176 = v170->f0x60_32;
                            if (v175 <= v176) {
                                v174 = v175 < v176;
                                goto L_b80;
                            }
                        }
                        goto continue_b85;
                    L_b80:
                        if (v174) {
                            v168 = v157;
                            goto L_b89;
                        }
                        v177 = ((char *)(v65)) - 4;
                        if (v157 == v65) {
                            v65 = v177;
                        } else {
                            v178 = *(uint32_u *)v177;
                            *(uint32_u *)v177 = v169;
                            *(uint32_u *)v168 = v178;
                            v65 = v177;
                        }
                    continue_b85:
                        v157 = v168;
                    } while ((uint64_t)v157 > (uint64_t)a1);
                }
            L_b89:
                if (v153 == a2 && v168 == a1) break;
                if (v168 == a1) {
                    v179 = *(uint32_u *)v65;
                    if (v156 == v153) {
                        v180 = v179;
                    } else {
                        *(uint32_u *)v65 = *(uint32_u *)v156;
                        *(uint32_u *)v156 = v179;
                        v180 = *(uint32_u *)v65;
                    }
                    *(uint32_u *)v65 = *(uint32_u *)v153;
                    *(uint32_u *)v153 = v180;
                    v153 = ((char *)(v153)) + 4;
                    v65 = ((char *)(v65)) + 4;
                    v156 = ((char *)(v156)) + 4;
                    v157 = v168;
                } else {
                    v157 = ((char *)(v168)) - 4;
                    if (v153 == a2) {
                        v181 = ((char *)(v65)) - 4;
                        v182 = *(uint32_u *)v181;
                        if (v168 == v65) {
                            v183 = v182;
                        } else {
                            v184 = *(uint32_u *)v157;
                            *(uint32_u *)v157 = v182;
                            *(uint32_u *)v181 = v184;
                            v183 = v184;
                        }
                        v156 = ((char *)(v156)) - 4;
                        *(uint32_u *)v181 = *(uint32_u *)v156;
                        *(uint32_u *)v156 = v183;
                        v65 = v181;
                    } else {
                        v185 = *(uint32_u *)v153;
                        *(uint32_u *)v153 = *(uint32_u *)v157;
                        *(uint32_u *)v157 = v185;
                        v153 = ((char *)(v153)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v65 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v156)), 0)) {
                sub_1447afa10(v156, a2, a3, a4);
                v2 = v65;
                a2 = v65;
                v156 = a1;
            } else {
                sub_1447afa10(a1, v65, a3, a4);
                v2 = a2;
                a1 = v156;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v156;
    }
    if (a1 == a2) {
        return;
    }
    v186 = ((char *)(a1)) + 4;
    if (v186 == a2) {
        return;
    }
    v187 = a1;
    do {
        v188 = *(ptr_u *)a4;
        v189 = *(uint32_u *)(((char *)(v187)) + 4);
        v190 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v188)) + ((int64_t)*(int32_u *)a1 << 3))));
        v191 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v188)) + ((int64_t)v189 << 3))));
        v192 = v191->f0x6c_16;
        v193 = v190->f0x6c_16;
        if (v192 != v193) {
            if (v192 <= v193) {
                v194 = v186;
                goto L_b112;
            }
        } else if (v191->f0x60_32 <= v190->f0x60_32) {
            v194 = v186;
            goto L_b112;
        }
        sub_140301860(a1, v186, ((char *)(v187)) + 8);
        v194 = a1;
        goto continue_b115;
        for (;;) {
        L_b112:
            v195 = ((char *)(v194)) - 4;
            v196 = *(uint32_u *)v195;
            v197 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v188)) + ((int64_t)v196 << 3))));
            v198 = v197->f0x6c_16;
            if (v192 != v198) {
                v199 = v192 <= v198;
            } else {
                v199 = v191->f0x60_32 <= v197->f0x60_32;
            }
            if (v199) break;
            *(uint32_u *)v194 = v196;
            v194 = v195;
        }
    continue_b115:
        v200 = ((char *)(v186)) + 4;
        *(uint32_u *)v194 = v189;
        v187 = v186;
        v186 = v200;
    } while (v186 != a2);
    return;
}

void sub_1447b01d0(struct s_1447b01d0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v11, *v14, *v27, *v38, *v41, *v46, *v53, *v64, *v67, *v72, *v73, *v80, *v86, *v89;
    int64_t v3;
    struct s_1447b01d0_32 *v4, *v6, *v9, *v12, *v18, *v20, *v28, *v30, *v47, *v51, *v63, *v68, *v74, *v81;
    uint16_t v5, v7, v8, v10, v13, v21, v24, v25, v29, v31, v35, v36, v37, v40, v43, v48, v49, v50, v52,
        v55, v57, v59, v60, v61, v62, v69, v71, v76, v77, v83, v84;
    bool v15, v66, v78, v85;
    uint32_t v16;
    uint64_t v17, v19, v22, v23, v26, v32, v44, v79, v87, v88, v90, v91, v92;
    struct s_1447b01d0_33 *v33;
    struct s_1447b01d0_34 *v34;
    struct s_1447b01d0_35 *v39;
    struct s_1447b01d0_36 *v42;
    struct s_1447b01d0_37 *v45;
    struct s_1447b01d0_38 *v54;
    struct s_1447b01d0_39 *v56;
    struct s_1447b01d0_40 *v58;
    struct s_1447b01d0_41 *v65, *v82;
    struct s_1447b01d0_42 *v70, *v75;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = ((struct s_1447afa10_32 *)(*(ptr_u *)v2));
        v5 = v4->f0x6c_16;
        v6 = ((struct s_1447afa10_32 *)(*(ptr_u *)a2));
        v7 = v6->f0x6c_16;
        if (v5 == v7) {
            if (v4->f0x60_32 <= v6->f0x60_32) {
                v8 = v5;
                goto L_b35;
            }
        } else if (v5 <= v7) {
            v8 = v5;
            goto L_b35;
        }
        *(ptr_u *)a2 = v4;
        *(ptr_u *)v2 = v6;
        v4 = ((struct s_1447afa10_32 *)(*(ptr_u *)v2));
        v8 = v4->f0x6c_16;
    L_b35:
        v9 = ((struct s_1447afa10_32 *)(*(ptr_u *)v1));
        v10 = v9->f0x6c_16;
        if (v10 == v8) {
            if (v9->f0x60_32 <= v4->f0x60_32) {
                v11 = v2;
                goto L_b41;
            }
        } else if (v10 <= v8) {
            v11 = v2;
            goto L_b41;
        }
        *(ptr_u *)v1 = v4;
        *(ptr_u *)v2 = v9;
        v12 = ((struct s_1447afa10_32 *)(*(ptr_u *)a2));
        v13 = v12->f0x6c_16;
        if (__builtin_expect(!!(v10 != v13), 1)) {
            v14 = a2;
            v15 = v10 <= v13;
            goto L_b39;
        }
        v16 = v9->f0x60_32;
        v14 = a2;
    } else {
        v17 = v3 + 1;
        v18 = ((struct s_1447afa10_32 *)(*(ptr_u *)a2));
        v19 = v17 & 0xfffffffffffffff8;
        v14 = ((char *)(a2)) + v19;
        v20 = ((struct s_1447afa10_32 *)(*(ptr_u *)v14));
        v21 = v20->f0x6c_16;
        v22 = v17 >> 3;
        v23 = v22 << 1;
        v24 = v18->f0x6c_16;
        if (__builtin_expect(!!(v21 == v24), 0)) {
            if (v20->f0x60_32 <= v18->f0x60_32) {
                v25 = v21;
                goto L_b4;
            }
        } else if (v21 <= v24) {
            v25 = v21;
            goto L_b4;
        }
        *(ptr_u *)v14 = v18;
        *(ptr_u *)a2 = v20;
        v20 = ((struct s_1447afa10_32 *)(*(ptr_u *)v14));
        v25 = v20->f0x6c_16;
    L_b4:
        v26 = v22 << 4;
        v27 = ((char *)(a2)) + v26;
        v28 = ((struct s_1447afa10_32 *)(*(ptr_u *)v27));
        v29 = v28->f0x6c_16;
        if (__builtin_expect(!!(v29 == v25), 0)) {
            if (v28->f0x60_32 <= v20->f0x60_32) goto L_1447b027b;
        } else if (v29 <= v25) goto L_1447b027b;
        *(ptr_u *)v27 = v20;
        *(ptr_u *)v14 = v28;
        v30 = ((struct s_1447afa10_32 *)(*(ptr_u *)a2));
        v31 = v30->f0x6c_16;
        if (__builtin_expect(!!(v29 == v31), 0)) {
            if (v28->f0x60_32 <= v30->f0x60_32) goto L_1447b027b;
        } else if (v29 <= v31) goto L_1447b027b;
        *(ptr_u *)v14 = v30;
        *(ptr_u *)a2 = v28;
    L_1447b027b:
        v32 = -v22;
        v33 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v2)) - v19)));
        v34 = ((struct s_1447afa10_32 *)(*(ptr_u *)v2));
        v35 = v34->f0x6c_16;
        v36 = v33->f0x6c_16;
        if (v35 == v36) {
            if (v34->f0x60_32 <= v33->f0x60_32) {
                v37 = v35;
                goto L_b12;
            }
        } else if (v35 <= v36) {
            v37 = v35;
            goto L_b12;
        }
        *(ptr_u *)v2 = v33;
        *(ptr_u *)(((char *)(v2)) + (v32 << 3)) = v34;
        v34 = ((struct s_1447afa10_32 *)(*(ptr_u *)v2));
        v37 = v34->f0x6c_16;
    L_b12:
        v38 = ((char *)(v2)) + v19;
        v39 = ((struct s_1447afa10_32 *)(*(ptr_u *)v38));
        v40 = v39->f0x6c_16;
        if (v40 == v37) {
            if (v39->f0x60_32 <= v34->f0x60_32) goto L_1447b02e4;
        } else if (v40 <= v37) goto L_1447b02e4;
        *(ptr_u *)v38 = v34;
        *(ptr_u *)v2 = v39;
        v41 = ((char *)(v2)) + (v32 << 3);
        v42 = ((struct s_1447afa10_32 *)(*(ptr_u *)v41));
        v43 = v42->f0x6c_16;
        if (v40 == v43) {
            if (v39->f0x60_32 <= v42->f0x60_32) goto L_1447b02e4;
        } else if (v40 <= v43) goto L_1447b02e4;
        *(ptr_u *)v2 = v42;
        *(ptr_u *)v41 = v39;
    L_1447b02e4:
        v44 = -v23;
        v45 = ((struct s_1447afa10_32 *)(*(ptr_u *)(((char *)(v1)) - v26)));
        v46 = ((char *)(v1)) + (v32 << 3);
        v47 = ((struct s_1447afa10_32 *)(*(ptr_u *)v46));
        v48 = v47->f0x6c_16;
        v49 = v45->f0x6c_16;
        if (v48 == v49) {
            if (v47->f0x60_32 <= v45->f0x60_32) {
                v50 = v48;
                goto L_b20;
            }
        } else if (v48 <= v49) {
            v50 = v48;
            goto L_b20;
        }
        *(ptr_u *)v46 = v45;
        *(ptr_u *)(((char *)(v1)) + (v44 << 3)) = v47;
        v47 = ((struct s_1447afa10_32 *)(*(ptr_u *)v46));
        v50 = v47->f0x6c_16;
    L_b20:
        v51 = ((struct s_1447afa10_32 *)(*(ptr_u *)v1));
        v52 = v51->f0x6c_16;
        if (v52 == v50) {
            if (v51->f0x60_32 <= v47->f0x60_32) goto L_1447b0344;
        } else if (v52 <= v50) goto L_1447b0344;
        *(ptr_u *)v1 = v47;
        *(ptr_u *)v46 = v51;
        v53 = ((char *)(v1)) + (v44 << 3);
        v54 = ((struct s_1447afa10_32 *)(*(ptr_u *)v53));
        v55 = v54->f0x6c_16;
        if (v52 == v55) {
            if (v51->f0x60_32 <= v54->f0x60_32) goto L_1447b0344;
        } else if (v52 <= v55) goto L_1447b0344;
        *(ptr_u *)v46 = v54;
        *(ptr_u *)v53 = v51;
    L_1447b0344:
        v56 = ((struct s_1447afa10_32 *)(*(ptr_u *)v2));
        v57 = v56->f0x6c_16;
        v58 = ((struct s_1447afa10_32 *)(*(ptr_u *)v14));
        v59 = v58->f0x6c_16;
        if (v57 == v59) {
            if (v56->f0x60_32 <= v58->f0x60_32) {
                v60 = v57;
                goto L_b28;
            }
        } else if (v57 <= v59) {
            v60 = v57;
            goto L_b28;
        }
        *(ptr_u *)v2 = v58;
        *(ptr_u *)v14 = v56;
        v56 = ((struct s_1447afa10_32 *)(*(ptr_u *)v2));
        v60 = v56->f0x6c_16;
    L_b28:
        v9 = ((struct s_1447afa10_32 *)(*(ptr_u *)v46));
        v61 = v9->f0x6c_16;
        if (v61 == v60) {
            if (v9->f0x60_32 <= v56->f0x60_32) {
                v11 = v2;
                goto L_b41;
            }
        } else if (v61 <= v60) {
            v11 = v2;
            goto L_b41;
        }
        *(ptr_u *)v46 = v56;
        *(ptr_u *)v2 = v9;
        v12 = ((struct s_1447afa10_32 *)(*(ptr_u *)v14));
        v62 = v12->f0x6c_16;
        if (v61 != v62) {
            v15 = v61 <= v62;
            goto L_b39;
        }
        v16 = v9->f0x60_32;
    }
    if (v16 <= v12->f0x60_32) {
        v11 = v2;
    } else {
        v15 = 0;
    L_b39:
        if (v15) {
            v11 = v2;
        } else {
            *(ptr_u *)v2 = v12;
            *(ptr_u *)v14 = v9;
            v11 = v2;
        }
    }
L_b41:
    while ((uint64_t)v11 > (uint64_t)a2) {
        v63 = ((struct s_1447afa10_32 *)(*(ptr_u *)v11));
        v64 = ((char *)(v11)) - 8;
        v65 = ((struct s_1447afa10_32 *)(*(ptr_u *)v64));
        v66 = v65->f0x6c_16 == v63->f0x6c_16;
        if (v66) {
            if (v65->f0x60_32 > v63->f0x60_32 || v63->f0x60_32 > v65->f0x60_32) break;
            v11 = v64;
        } else {
            if (!v66) break;
            v11 = v64;
        }
    }
    v67 = ((char *)(v2)) + 8;
    for (; (uint64_t)v67 < (uint64_t)a3; v67 = ((void *)((uint64_t)v67 + 8))) {
        v68 = ((struct s_1447afa10_32 *)(*(ptr_u *)v11));
        v69 = v68->f0x6c_16;
        v70 = ((struct s_1447afa10_32 *)(*(ptr_u *)v67));
        v71 = v70->f0x6c_16;
        if (v71 == v69) {
            if (v70->f0x60_32 > v68->f0x60_32 || v68->f0x60_32 > v70->f0x60_32) break;
        } else if (v71 != v69) break;
    }
    v72 = v67;
    v73 = v11;
    for (;;) {
        if ((uint64_t)v67 < (uint64_t)a3) {
            v74 = ((struct s_1447afa10_32 *)(*(ptr_u *)v11));
            v75 = ((struct s_1447afa10_32 *)(*(ptr_u *)v67));
            v76 = v74->f0x6c_16;
            v77 = v75->f0x6c_16;
            v78 = v76 < v77;
            if (v76 == v77) {
                if (v74->f0x60_32 > v75->f0x60_32) {
                    v67 = ((char *)(v67)) + 8;
                    continue;
                }
                if (v75->f0x60_32 > v74->f0x60_32) goto L_1447b04a4;
            } else {
                if (v76 > v77) {
                    v67 = ((char *)(v67)) + 8;
                    continue;
                }
                if (v78) goto L_1447b04a4;
            }
            if (v67 == v72) {
                v72 = ((char *)(v72)) + 8;
                v67 = ((char *)(v67)) + 8;
                continue;
            }
            v79 = *(uint64_u *)v72;
            *(ptr_u *)v72 = v75;
            *(uint64_u *)v67 = v79;
            v72 = ((char *)(v72)) + 8;
            v67 = ((char *)(v67)) + 8;
            continue;
        }
    L_1447b04a4:
        if ((uint64_t)v73 <= (uint64_t)a2) {
            v80 = v73;
        } else {
            do {
                v81 = ((struct s_1447afa10_32 *)(*(ptr_u *)v11));
                v80 = ((char *)(v73)) - 8;
                v82 = ((struct s_1447afa10_32 *)(*(ptr_u *)v80));
                v83 = v82->f0x6c_16;
                v84 = v81->f0x6c_16;
                v85 = v83 < v84;
                if (__builtin_expect(!!(v83 == v84), 0)) {
                    if (v82->f0x60_32 > v81->f0x60_32) goto continue_b72;
                    if (v81->f0x60_32 > v82->f0x60_32) {
                        v80 = v73;
                        goto L_b77;
                    }
                } else {
                    if (v83 > v84) goto continue_b72;
                    if (v85) {
                        v80 = v73;
                        goto L_b77;
                    }
                }
                v86 = ((char *)(v11)) - 8;
                if (v73 == v11) {
                    v11 = v86;
                } else {
                    v87 = *(uint64_u *)v86;
                    *(ptr_u *)v86 = v82;
                    *(uint64_u *)v80 = v87;
                    v11 = v86;
                }
            continue_b72:
                v73 = v80;
            } while ((uint64_t)v73 > (uint64_t)a2);
        }
    L_b77:
        if (__builtin_expect(!!(v67 == a3 && v80 == a2), 1)) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v72;
            return;
        }
        if (v80 == a2) {
            v88 = *(uint64_u *)v11;
            if (v72 != v67) {
                *(uint64_u *)v11 = *(uint64_u *)v72;
                *(uint64_u *)v72 = v88;
                v88 = *(uint64_u *)v11;
            }
            *(uint64_u *)v11 = *(uint64_u *)v67;
            *(uint64_u *)v67 = v88;
            v67 = ((char *)(v67)) + 8;
            v11 = ((char *)(v11)) + 8;
            v72 = ((char *)(v72)) + 8;
            v73 = a2;
        } else {
            v73 = ((char *)(v80)) - 8;
            if (v67 == a3) {
                v89 = ((char *)(v11)) - 8;
                v90 = *(uint64_u *)v89;
                if (v80 != v11) {
                    v91 = *(uint64_u *)v73;
                    *(uint64_u *)v73 = v90;
                    *(uint64_u *)v89 = v91;
                    v90 = v91;
                }
                v72 = ((char *)(v72)) - 8;
                *(uint64_u *)v89 = *(uint64_u *)v72;
                *(uint64_u *)v72 = v90;
                v11 = v89;
            } else {
                v92 = *(uint64_u *)v67;
                *(uint64_u *)v67 = *(uint64_u *)v73;
                *(uint64_u *)v73 = v92;
                v67 = ((char *)(v67)) + 8;
            }
        }
    }
}

void sub_1447b06b0(void *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3;

    v1 = ((char *)(a1)) + 32;
    v2 = ((char *)(a1)) + 48;
    v3 = *(uint128_t *)v2;
    *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    *(uint128_t *)v2 = v_fadd32x4(v3, *(uint128_u *)a3);
    return;
}

void sub_1447b06d0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149e4eac8))); return;
}

uint64_t class_14667aa60__vf11(void)
{
    return (uint64_t)&g_14abc3ac0;
}

void sub_1447b06f0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149e4eae0))); return;
}

void sub_1447b0700(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149e4eb20))); return;
}

uint64_t class_14667ab40__vf11(void)
{
    return (uint64_t)&g_14abc3ab0;
}

void class_14667ab40::vf3(struct s_140034e90_1 *a2, void *a3, void *a4)
{
    struct s_1447b0720_32 *v1;
    struct s_1447b0720_33 *v2;
    uint64_t v3, v4;
    uint8_t local_10[16];

    if (*(uint8_t *)a4 != 0) {
        return;
    }
    v1 = (struct s_1447b0720_32 *)this->f0x8_64;
    v2 = (struct s_1447b0720_33 *)v1->f0x80_64;
    v3 = v1->f0xa8_64;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x40_64;
    }
    *(uint64_u *)local_10 = v4;
    *(uint64_u *)&local_10[8] = v3;
    sub_144da54f0(a2, ((struct s_140034e90_1 *)(((char *)((void *)this)) + 168)), a3, ((uint64_t)(local_10)));
    return;
}

int32_t class_14667ab40::vf4(uint32_t a2, uint32_t a3)
{
    struct class_14667ab40 *self = this;
    uint64_t rbp;
    uint32_t v1, v2, v8, v10, v12;
    bool v3, v6, v9, v14, v18;
    struct s_1447b0780_32 *v4;
    uint64_t v5, v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    if ((self->f0x134_8 & 1) != 0) {
        v1 = self->f0x108_32;
        for (;;) {
            if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 0)) {
                v2 = atomic_cas32((uint64_t)&self->f0x108_32, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 != v2) {
                    v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                    continue;
                }
                v4 = (struct s_1447b0780_32 *)self->f0x120_64;
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v5 = 0xffffffff00000000;
                    do {
                        v6 = sub_1401cfe60(((void *)(v4->f0x0_64)), v4->f0x30_32, a2, a3) != 0;
                        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v6;
                        if (v6) {
                            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 264)));
                            return v5;
                        }
                        v4 = (struct s_1447b0780_32 *)v4->f0x50_64;
                    } while (v4 != NULL);
                }
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 264)));
                return v5;
            }
            v7 = v1;
            v8 = atomic_cas32((uint64_t)&self->f0x108_32, v1, v1 + 256);
            v9 = v1 == v8;
            if (__builtin_expect(!!(v1 != v8), 1)) {
                v1 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)self->f0x110_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = self->f0x110_64;
                v12 = v10;
                for (;;) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = self->f0x110_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b19;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = self->f0x110_64;
            do {
                local_48 = v16;
                for (; v16 <= 4294967295; v16 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 272, 1, &local_48) != 0) goto L_b19;
                }
                v17 = atomic_cas64((uint64_t)&self->f0x110_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_48 != (uint64_t)v16);
        L_b19:
            v1 = v7;
        }
    } else {
        v5 = (rbp & 0xffffffffffffff00) | (uint8_t)(sub_1401cfe60(((void *)(self->f0x20_64)), self->f0x50_32, a2, a3) != 0);
    }
    return v5;
}

uint64_t class_14667ab40::vf7(struct s_140034e90_1 *a2, void *a3)
{
    struct s_1447b08e0_32 *v1;
    struct s_1447b08e0_33 *v2;
    uint64_t v3, v4;
    uint8_t local_10[16];

    v1 = (struct s_1447b08e0_32 *)this->f0x8_64;
    v2 = (struct s_1447b08e0_33 *)v1->f0x80_64;
    v3 = v1->f0xa8_64;
    if (v2 == NULL) {
        v4 = 0;
    } else {
        v4 = v2->f0x40_64;
    }
    *(uint64_u *)local_10 = v4;
    *(uint64_u *)&local_10[8] = v3;
    return sub_144da54f0(a2, ((struct s_140034e90_1 *)(((char *)((void *)this)) + 104)), a3, ((uint64_t)(local_10)));
}

void class_14667ab40::vf8(void *a2)
{
    if (*(uint8_t *)a2 == 0) {
        sub_144da54f0(((struct s_140034e90_1 *)(((char *)((void *)this)) + 168)), ((struct s_140034e90_1 *)(((char *)((void *)this)) + 104)), 0, ((uint64_t)(&g_14abbebc8))); return;
    }
    return;
}

void sub_1447b0960(struct s_1447b0960_0 *a1, struct s_1447b0960_1 *a2)
{
    struct s_141e1a330_0 *v1;
    uint32_t v2, v4, v8, v10, v12;
    uint64_t v3;
    bool v5, v9, v14, v18;
    uint8_t v6, v7;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    if (a2->f0x30_32 == 0) {
        return;
    }
    v1 = (struct s_141e1a330_0 *)sub_144f92420(__noarg, a2);
    sub_141e1a330(v1, a2);
    v2 = a1->f0x108_32;
    for (;;) {
        v3 = v2;
        if ((v2 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&a1->f0x108_32, v2, v2 | 0x1000000);
            v5 = v2 == v4;
            if (v2 == v4) {
                sub_14503b220(a1);
                sub_144fe0c70(a1, ((struct s_1408b76c0_1 *)(v1)), ((struct s_14019ab30_1 *)(((char *)((void *)a1)) + 232)));
                sub_141e1a330(((struct s_140075a70_38 *)(((char *)((void *)a1)) + 32)), v1);
                v6 = atomic_and8((uint64_t)&a1->f0x134_8, 254);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)));
                sub_1451e6af0(((struct class_14667ab40 *)(a1)));
                v7 = atomic_and8((uint64_t)&a1->f0x134_8, 253);
                break;
            }
            v2 = v5 ? v3 : (uint64_t)v4;
        } else {
            v8 = atomic_cas32((uint64_t)&a1->f0x108_32, v2, v2 + 0x10000);
            v9 = v2 == v8;
            if (__builtin_expect(!!(v2 != v8), 1)) {
                v2 = v9 ? v3 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = a1->f0x118_64;
                v12 = v10;
                for (;;) {
                    if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                        pause();
                        v11 = a1->f0x118_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b18;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = a1->f0x118_64;
            do {
                local_48 = v16;
                for (; v16 <= 4294967295; v16 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 280, 1, &local_48) != 0) goto L_b18;
                }
                v17 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_48 != (uint64_t)v16);
        L_b18:
            v2 = v3;
        }
    }
    return;
}

int32_t class_14667acc0::vf1()
{
    return this->f0x30_32 << 1;
}

int32_t class_14667acc0::vf2()
{
    uint32_t v1, v4, v8, v13, v17, v20;
    void *v2, *v5, *v6, *v9, *v10, *v11, *v14, *v15, *v18, *v19;
    struct s_1447b0ad0_32 *v3, *v7, *v12, *v16;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(this->f0x30_32 == 0), 1)) {
        return 0;
    }
    v1 = 0;
    do {
        v2 = (void *)this->f0x10_64;
        if (v2 != NULL) {
            local_18 = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0x165b91c5, v1, ((char *)((void *)this)) + 24, &local_18)   != 0) {
                v3 = (struct s_1447b0ad0_32 *)this->f0x8_64;
                v5 = (void *)v3->f0x0_64;
                v4 = v3->f0x30_32;
                v3->f0x30_32 = v4 + 1;
                v6 = ((char *)(v5)) + (uint64_t)v4 * 12;
                *(uint32_u *)(((char *)(v6)) + 4) = 0x165b91c5;
                *(uint32_u *)v6 = v1;
                *(uint16_u *)(((char *)(v6)) + 8) = 7940;
            }
        } else {
            v7 = (struct s_1447b0ad0_32 *)this->f0x8_64;
            v8 = v7->f0x30_32;
            v9 = (void *)v7->f0x0_64;
            v7->f0x30_32 = v8 + 1;
            v10 = ((char *)(v9)) + (uint64_t)v8 * 12;
            *(uint32_u *)(((char *)(v10)) + 4) = 0x165b91c5;
            *(uint32_u *)v10 = v1;
            *(uint16_u *)(((char *)(v10)) + 8) = 7940;
        }
        v11 = (void *)this->f0x10_64;
        if (v11 != NULL) {
            local_14 = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11, 0x20c8269a, v1, ((char *)((void *)this)) + 24, &local_14)   != 0) {
                v12 = (struct s_1447b0ad0_32 *)this->f0x8_64;
                v14 = (void *)v12->f0x0_64;
                v13 = v12->f0x30_32;
                v12->f0x30_32 = v13 + 1;
                v15 = ((char *)(v14)) + (uint64_t)v13 * 12;
                *(uint32_u *)(((char *)(v15)) + 4) = 0x20c8269a;
                *(uint32_u *)v15 = v1;
                *(uint16_u *)(((char *)(v15)) + 8) = 7940;
            }
        } else {
            v16 = (struct s_1447b0ad0_32 *)this->f0x8_64;
            v17 = v16->f0x30_32;
            v18 = (void *)v16->f0x0_64;
            v16->f0x30_32 = v17 + 1;
            v19 = ((char *)(v18)) + (uint64_t)v17 * 12;
            *(uint32_u *)(((char *)(v19)) + 4) = 0x20c8269a;
            *(uint32_u *)v19 = v1;
            *(uint16_u *)(((char *)(v19)) + 8) = 7940;
        }
        v20 = v1 + 1;
        v1 = v20;
    } while (v1 < this->f0x30_32);
    return 0;
}

void sub_1447b0c20(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149e4eb70))); return;
}

void *sub_1447b0c30(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = (int64_t)a1 * 112;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 92) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 112;
            v1 = v1 - 112;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_1447b0c60(int32_t a1, void *a2)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint128_t v1, v10, v17, v22, v25, v27, v30, v38, v39, v43, v52, v71, v76, v80, v83, v91, v95, v104;
    v256_t v2, v3, v6, v9, v11, v15, v16, v21, v24, v26, v28, v29, v31, v32, v35, v40, v41, v42, v45,
        v46, v49, v50, v51, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v70, v75,
        v78, v79, v81, v82, v84, v85, v88, v92, v93, v94, v97, v98, v101, v102, v103, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117;
    uint64_t v4, v5, v7, v12, v13, v14, v18, v19, v20, v23, v33, v34, v36, v37, v44, v47, v48, v53, v67,
        v68, v69, v72, v73, v74, v77, v86, v87, v89, v90, v96, v99, v100, v105;
    void *v8;

    if (a1 == 0) {
        return;
    }
    v1 = v_eq32x4(xmm10, xmm10);
    v2 = concat256_128(ymm12h, xmm12);
    v3 = v_eq32x8(v2, v2);
    v4 = mulhi_u64((uint64_t)((int64_t)a1 * 112 - 112) >> 4, 0x2492492492492493);
    v5 = (v4 + 32) & 0xffffffffffffffe0;
    v6 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
    v7 = 0;
    v8 = ((char *)(a2)) + 3569;
    do {
        v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
        v10 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v11 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
        v12 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v13 = v_truncsats32to16x4(v1 ^ (((uint128_t)v12 << 64) | v12));
        v14 = v_truncsats16to8x8(((uint128_t)v13 << 64) | v13);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 3472) = 2;
        }
        if (((uint8_t)(v14 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 3360) = 2;
        }
        v15 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v16 = v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v17 = extract32_256(v_shuffle16x16(v16, v16, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v18 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v17, v17, 0, 0, 0, 0));
        if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v18 << 64) | v18) >> 16) & 1) != 0), 0)) {
            *(uint8_t *)(((char *)(v8)) - 3248) = 2;
        }
        v19 = v_truncsats32to16x4(extract128_256(v16, 128));
        v20 = v_truncsats32to16x4(v1 ^ (((uint128_t)v19 << 64) | v19));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 3136) = 2;
        }
        v21 = or256(v9, v256(0x7, 0x6, 0x5, 0x4));
        v22 = v_sgt64x2(trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
        v23 = v_truncsats32to16x4(v22);
        v24 = zext256_128(v1 ^ (((uint128_t)v23 << 64) | v23));
        v25 = v_truncsats32to16x8(v6);
        v26 = concat256_128(v25, v_truncsats32to16x8(v_shuffle64x4(v24, v24, 1, 1, 1, 1)));
        v27 = extract16_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 3024) = 2;
        }
        v28 = zext256_128(v1 ^ v_shuffle16x8(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6));
        v29 = concat256_128(v25, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
        v30 = extract32_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2912) = 2;
        }
        v31 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v32 = concat256_128(v_truncsats32to16x8(v31), v25);
        v33 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2800) = 2;
        }
        v34 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v34 << 64) | v34) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2688) = 2;
        }
        v35 = or256(v9, v256(0xb, 0xa, 0x9, 0x8));
        v36 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v35) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v37 = v_truncsats32to16x4(v1 ^ (((uint128_t)v36 << 64) | v36));
        v38 = ((uint128_t)v37 << 64) | v37;
        v39 = v_truncsats16to8x16(v6);
        v40 = concat256_128(v39, v_truncsats16to8x16(v_zext16to32x8(v38)));
        if ((extract8_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2576) = 2;
        }
        v41 = concat256_128(v39, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v38), zext256_128(v38), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2464) = 2;
        }
        v42 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v43 = extract32_256(v_shuffle16x16(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v44 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v43, v43, 0, 0, 0, 0));
        v45 = zext256_128(((uint128_t)v44 << 64) | v44);
        v46 = concat256_128(v39, v_truncsats16to8x16(v_shuffle64x4(v45, v45, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2352) = 2;
        }
        v47 = v_truncsats32to16x4(extract128_256(v42, 128));
        v48 = v_truncsats32to16x4(v1 ^ (((uint128_t)v47 << 64) | v47));
        v49 = zext256_128(((uint128_t)v48 << 64) | v48);
        v50 = concat256_128(v39, v_truncsats16to8x16(v_shuffle64x4(v49, v49, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2240) = 2;
        }
        v51 = or256(v9, v256(0xf, 0xe, 0xd, 0xc));
        v52 = v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
        v53 = v_truncsats32to16x4(v52);
        v54 = zext256_128(v1 ^ (((uint128_t)v53 << 64) | v53));
        v55 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v54, v54, 1, 1, 1, 1)), v25);
        v56 = concat256_128(v39, v_truncsats16to8x16(v_shuffle64x4(v55, v55, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2128) = 2;
        }
        v57 = zext256_128(v1 ^ v_shuffle16x8(v52, v52, 0, 1, 2, 3, 4, 5, 4, 6));
        v58 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v57, v57, 1, 1, 1, 1)), v25);
        v59 = concat256_128(v39, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 2016) = 2;
        }
        v60 = v_sgt64x4(xor256(v51, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v61 = concat256_128(v_truncsats32to16x8(v60), v25);
        v62 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle64x4(v61, v61, 0, 2, 1, 3))), v25);
        v63 = concat256_128(v39, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1904) = 2;
        }
        v64 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v25);
        v65 = concat256_128(v39, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1792) = 2;
        }
        v66 = or256(v9, v256(0x13, 0x12, 0x11, 0x10));
        v67 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v66) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v68 = v_truncsats32to16x4(v1 ^ (((uint128_t)v67 << 64) | v67));
        v69 = v_truncsats16to8x8(((uint128_t)v68 << 64) | v68);
        if (((uint8_t)v69 & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1680) = 2;
        }
        if (((uint8_t)(v69 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1568) = 2;
        }
        v70 = v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v71 = extract32_256(v_shuffle16x16(v70, v70, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v72 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v71, v71, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v72 << 64) | v72) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1456) = 2;
        }
        v73 = v_truncsats32to16x4(extract128_256(v70, 128));
        v74 = v_truncsats32to16x4(v1 ^ (((uint128_t)v73 << 64) | v73));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1344) = 2;
        }
        v75 = or256(v9, v256(0x17, 0x16, 0x15, 0x14));
        v76 = v_sgt64x2(trunc128_256(v75) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
        v77 = v_truncsats32to16x4(v76);
        v78 = zext256_128(v1 ^ (((uint128_t)v77 << 64) | v77));
        v79 = concat256_128(v25, v_truncsats32to16x8(v_shuffle64x4(v78, v78, 1, 1, 1, 1)));
        v80 = extract16_256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v80, v80, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1232) = 2;
        }
        v81 = zext256_128(v1 ^ v_shuffle16x8(v76, v76, 0, 1, 2, 3, 4, 5, 4, 6));
        v82 = concat256_128(v25, v_truncsats32to16x8(v_shuffle64x4(v81, v81, 1, 1, 1, 1)));
        v83 = extract32_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v83, v83, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1120) = 2;
        }
        v84 = v_sgt64x4(xor256(v75, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v85 = concat256_128(v_truncsats32to16x8(v84), v25);
        v86 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v86 << 64) | v86) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 1008) = 2;
        }
        v87 = v_truncsats32to16x4(v1 ^ extract128_256(v_shuffle16x16(v84, v84, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 896) = 2;
        }
        v88 = or256(v9, *(v256_u *)&g_145fc3c80);
        v89 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v88) ^ u128(0x8000000000000000, 0x8000000000000000), v10));
        v90 = v_truncsats32to16x4(v1 ^ (((uint128_t)v89 << 64) | v89));
        v91 = ((uint128_t)v90 << 64) | v90;
        v92 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v91)), v39);
        if ((extract8_256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 784) = 2;
        }
        v93 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v91), zext256_128(v91), 1, 1, 1, 1)), v39);
        if ((extract8_256(v_shuffle64x4(v93, v93, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 672) = 2;
        }
        v94 = v_sgt64x4(xor256(v88, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v95 = extract32_256(v_shuffle16x16(v94, v94, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v96 = v_truncsats32to16x4(v1 ^ v_shuffle32x4(v95, v95, 0, 0, 0, 0));
        v97 = zext256_128(((uint128_t)v96 << 64) | v96);
        v98 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v97, v97, 1, 1, 1, 1)), v39);
        if ((extract8_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 560) = 2;
        }
        v99 = v_truncsats32to16x4(extract128_256(v94, 128));
        v100 = v_truncsats32to16x4(v1 ^ (((uint128_t)v99 << 64) | v99));
        v101 = zext256_128(((uint128_t)v100 << 64) | v100);
        v102 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v101, v101, 1, 1, 1, 1)), v39);
        if ((extract8_256(v_shuffle64x4(v102, v102, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 448) = 2;
        }
        v103 = or256(v9, *(v256_u *)&g_145fc3c60);
        v104 = v_sgt64x2(trunc128_256(v103) ^ u128(0x8000000000000000, 0x8000000000000000), v10);
        v105 = v_truncsats32to16x4(v104);
        v106 = zext256_128(v1 ^ (((uint128_t)v105 << 64) | v105));
        v107 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v106, v106, 1, 1, 1, 1)), v25);
        v108 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v107, v107, 0, 2, 1, 3)), v39);
        if ((extract8_256(v_shuffle64x4(v108, v108, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 336) = 2;
        }
        v109 = zext256_128(v1 ^ v_shuffle16x8(v104, v104, 0, 1, 2, 3, 4, 5, 4, 6));
        v110 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v109, v109, 1, 1, 1, 1)), v25);
        v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 0, 2, 1, 3)), v39);
        if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 224) = 2;
        }
        v112 = v_sgt64x4(xor256(v103, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v113 = concat256_128(v_truncsats32to16x8(v112), v25);
        v114 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle64x4(v113, v113, 0, 2, 1, 3))), v25);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 0, 2, 1, 3)), v39);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v8)) - 112) = 2;
        }
        v116 = concat256_128(v_truncsats32to16x8(xor256(v3, v_shuffle16x16(v112, v112, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v25);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v39);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v8 = 2;
        }
        v7 = v7 + 32;
        v8 = ((char *)(v8)) + 3584;
    } while (v5 != v7);
    return;
}

void sub_1447b14c0(int32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (int64_t)a1 * 112;
    v2 = 0;
    do {
        v3 = ((char *)(a2)) + v2;
        if (*(uint8_t *)(((char *)(v3)) + 96) < a3) {
            *(uint8_t *)(((char *)(v3)) + 97) = 2;
        }
        v2 = v2 + 112;
    } while (v1 != v2);
    return;
}

void sub_1447b14f0(int32_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 != 0) {
        v1 = (int64_t)a1 * 112;
        do {
            local_48 = *(uint128_t *)a4;
            local_58 = *(uint128_t *)a3;
            sub_1447b06b0(a2, &local_58, &local_48);
            a2 = ((char *)(a2)) + 112;
            v1 = v1 - 112;
        } while (v1 != 0);
    }
    return;
}

struct s_1447b1560_0 *sub_1447b1560(struct s_1447b1560_0 *a1)
{
    void *v1;

    a1->f0x0_64 = 0xffffffff00000000;
    a1->f0x10_32 = 0;
    a1->f0x8_64 = 127;
    a1->f0x1c_32 = 1000;
    a1->f0x28_64 = 127;
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x30_32 = 0;
    a1->f0x3c_64 = 0x2000003e8;
    v1 = ((char *)((void *)a1)) + 96;
    a1->f0x44_32 = 0;
    a1->f0x50_64 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 240) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)a1)) + 248) = 0x8080808080808080;
    a1->f0x1a0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 384) = v256(0, 0, 0, 0);
    a1->f0x208_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 504) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
    a1->f0x270_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 712) = 0;
    a1->f0x2d8_64 = 0;
    return a1;
}

void sub_1447b1610(struct s_1447b1610_0 *a1, struct s_1447b1610_1 *a2, struct s_1447b1610_2 *a3, struct s_1447b1610_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a5;
    v2 = a1->f0x208_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 439) & 0xfffffffffffffff0);
    }
    v3 = a2->f0x0_64;
    if (!(v3 == 0)) {
        ((fn_t)a2->f0x10_64)(((uint64_t)a1 + 439) & 0xfffffffffffffff0, v3);
        a1->f0x1f8_64 = a2->f0x8_64;
        a1->f0x200_64 = a2->f0x10_64;
        a1->f0x208_64 = a2->f0x18_64;
    } else {
        v4 = a2->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&a1->f0x1f8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 439) & 0xfffffffffffffff0) = v4;
            a1->f0x1f8_64 = (uint64_t)sub_141b33280;
            a1->f0x200_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x208_64 = 0;
    }
    v5 = a1->f0x270_64;
    if (v5 != 0) {
        ((fn_t)v5)(((char *)((void *)a1)) + 528);
    }
    v6 = a3->f0x0_64;
    if (!(v6 == 0)) {
        ((fn_t)a3->f0x10_64)(((char *)((void *)a1)) + 528, v6);
        a1->f0x260_64 = a3->f0x8_64;
        a1->f0x270_64 = a3->f0x18_64;
        a1->f0x268_64 = a3->f0x10_64;
    } else {
        v7 = a3->f0x8_64;
        if (v7 == 0) {
            *(uint128_t *)&a1->f0x260_64 = 0;
        } else {
            a1->f0x210_64 = v7;
            a1->f0x260_64 = (uint64_t)sub_140644000;
            a1->f0x268_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x270_64 = 0;
    }
    v8 = a1->f0x2d8_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a1 + 647) & 0xfffffffffffffff0);
    }
    v9 = a4->f0x0_64;
    if (!(v9 == 0)) {
        ((fn_t)a4->f0x10_64)(((uint64_t)a1 + 647) & 0xfffffffffffffff0, v9);
        a1->f0x2c8_64 = a4->f0x8_64;
        a1->f0x2d0_64 = a4->f0x10_64;
        a1->f0x2d8_64 = a4->f0x18_64;
    } else {
        v10 = a4->f0x8_64;
        if (v10 == 0) {
            *(uint128_u *)&a1->f0x2c8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 647) & 0xfffffffffffffff0) = v10;
            a1->f0x2c8_64 = (uint64_t)sub_140644000;
            a1->f0x2d0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x2d8_64 = 0;
    }
    a1->f0x1a0_64 = v1;
    return;
}

uint64_t sub_1447b1810(struct s_1447b1810_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v17, v19, v20, v21, v22, v24, v27, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v39, v41, v42, v43, v46, v63, v64, v68;
    void *v4, *v9, *v12, *v18, *v25, *v28, *v40, *v57, *v58, *v60, *v61, *v62, *v66, *v70;
    uint128_t v6, v10, v26, v67;
    uint64_t v16, v34, v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v65, v69;
    uint8_t v23;
    v256_t v45, v71, v72;
    uint8_t local_f8[160];

    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 384)), ((struct s_1400155c0_1 *)(local_f8)), a2);
    v1 = *(uint32_u *)a2;
    if (*(uint8_t *)&local_f8[16] == 1) {
        v2 = *(uint32_u *)&local_f8[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_f8 + ((uint64_t)(v2 & 0xf) << 2) + 16) = v1;
    }
    if (v1 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
    }
    v3 = a1->f0x190_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x198_64;
        v5 = v3 - 1;
        v6 = (uint8_t)v1 & 0x7f;
        v7 = v1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 2832;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 176) == v1) {
                        if ((v14 | (v8 << 4)) == -1) goto break_b12;
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b12:
    *(uint32_u *)&local_f8[60] = 0xffffffff;
    v16 = a1->f0x1f8_64;
    if (v16 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v16))(((uint64_t)a1 + 439) & 0xfffffffffffffff0, a1->f0x1a0_64, a2, local_f8)   == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
    }
    for (;;) {
        v17 = a1->f0x190_32;
        v18 = (void *)a1->f0x198_64;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            v19 = 0;
            v20 = 0;
        } else {
            v21 = *(uint32_u *)a2;
            v22 = v17 - 1;
            v23 = (uint8_t)v21 & 0x7f;
            v24 = (v21 >> 7) & v22;
            for (;;) {
                v25 = ((char *)(v18)) + (uint64_t)v24 * 2832;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v27 != 0), 0)) {
                    v28 = ((char *)(v25)) + 16;
                    v29 = (uint16_t)v27;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint32_u *)(((char *)(v28)) + (uint64_t)v30 * 176) != v21) goto continue_1447b19d1;
                        v31 = v17 << 4;
                        v32 = v30 | (v24 << 4);
                        if (v32 == v31) {
                            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
                        }
                        v33 = v31 - 1;
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v34 >> 4) * 2832 + ((uint32_t)v34 & 0xf)))) {
                                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
                            }
                            if (v33 != (uint32_t)v34) {
                                v34 = (uint32_t)(v34 + 1);
                            } else {
                                break;
                            }
                        }
                        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
                    continue_1447b19d1:
                        v35 = (v29 - 1) & v29;
                        v29 = v35;
                    } while (v29 != 0);
                }
                v36 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v36 != 0) break;
                v24 = (v24 + 1) & v22;
            }
            v37 = a1->f0x194_32;
            if (__builtin_expect(!!(v37 != v17 * 1392 / 100), 0)) {
                v38 = ctz32(v36);
                *(uint8_t *)(((char *)(v25)) + v38) = v23;
                a1->f0x194_32 = a1->f0x194_32 + 1;
                v39 = (v24 << 4) | v38;
                v40 = (void *)a1->f0x198_64;
                v41 = a1->f0x190_32 << 4;
                if (v39 == v41) {
                    v42 = v39;
                } else {
                    v42 = v39;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 2832 + (v42 & 0xf)))) break;
                        v43 = v42 + 1;
                        if (v41 == v43) {
                            v42 = v41;
                            break;
                        }
                        v42 = v43;
                    }
                }
                v44 = (uint64_t)(v42 & 0xf) * 176 + ((uint64_t)v40 + (uint64_t)(v42 >> 4) * 2832);
                *(uint32_u *)(v44 + 16) = *(uint32_u *)a2;
                *(uint128_t *)(v44 + 32) = *(uint128_t *)local_f8;
                *(uint128_t *)(v44 + 48) = *(uint128_t *)&local_f8[16];
                *(uint128_t *)(v44 + 64) = *(uint128_t *)&local_f8[32];
                *(uint128_t *)(v44 + 80) = *(uint128_t *)&local_f8[48];
                *(v256_u *)(v44 + 96) = *(v256_u *)&local_f8[64];
                v45 = *(v256_u *)&local_f8[96];
                *(v256_u *)(v44 + 160) = *(v256_u *)&local_f8[128];
                *(v256_u *)(v44 + 128) = v45;
                break;
            }
            v19 = v37;
            v20 = v17;
        }
        v46 = v19 << 1;
        v47 = mulhi_u64((uint64_t)(v46 < 17 ? 16 : v46) * 100 + 86, 0x2f149902f149903) - 1;
        v48 = (v47 >> 1) | v47;
        v49 = (v48 >> 2) | v48;
        v50 = (v49 >> 4) | v49;
        v51 = (v50 >> 8) | v50;
        v52 = ((v51 >> 16) | v51) + 1;
        v53 = (v52 >> 4) * 2832;
        v54 = sub_144d9c140(16, v53);
        a1->f0x198_64 = v54;
        a1->f0x190_32 = (uint32_t)(v52 >> 4);
        v55 = 0;
        do {
            *(uint64_u *)(v54 + v55) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v54 + v55))) + 8) = 0x8080808080808080;
            v55 = v55 + 2832;
        } while (v53 != v55);
        if (v20 != 0) {
            v56 = (uint64_t)v20 * 2832 + (uint64_t)v18;
            v57 = v18;
            do {
                v58 = ((char *)(v57)) + 16;
                v59 = 0;
                do {
                    v60 = ((char *)(v57)) + v59;
                    if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b34;
                    v61 = (void *)a1->f0x198_64;
                    v62 = ((char *)(v58)) + v59 * 176;
                    v63 = *(uint32_u *)v62;
                    v64 = a1->f0x190_32 - 1;
                    v65 = (v63 >> 7) & v64;
                    for (;;) {
                        v66 = ((char *)(v61)) + v65 * 2832;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                        if (v68 != 0) break;
                        v65 = ((uint32_t)v65 + 1) & v64;
                    }
                    v69 = ctz32(v68);
                    *(uint8_t *)(((char *)(v66)) + v69) = (uint8_t)v63 & 0x7f;
                    v70 = ((char *)(v66)) + v69 * 176;
                    *(uint32_u *)(((char *)(v70)) + 16) = *(uint32_u *)v62;
                    *(uint128_t *)(((char *)(v70)) + 32) = *(uint128_t *)(((char *)(v62)) + 16);
                    *(uint128_t *)(((char *)(v70)) + 48) = *(uint128_t *)(((char *)(v62)) + 32);
                    *(uint128_t *)(((char *)(v70)) + 64) = *(uint128_t *)(((char *)(v62)) + 48);
                    *(uint128_t *)(((char *)(v70)) + 80) = *(uint128_t *)(((char *)(v62)) + 64);
                    v71 = *(v256_u *)(((char *)(v62)) + 80);
                    v72 = *(v256_u *)(((char *)(v62)) + 112);
                    *(v256_u *)(((char *)(v70)) + 160) = *(v256_u *)(((char *)(v62)) + 144);
                    *(v256_u *)(((char *)(v70)) + 96) = v71;
                    *(v256_u *)(((char *)(v70)) + 128) = v72;
                    *(uint8_t *)v60 = 128;
                continue_b34:
                    v59 = v59 + 1;
                } while (v59 != 16);
                v57 = ((char *)(v57)) + 2832;
            } while ((uint64_t)v57 != v56);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(a1)))));
}

int32_t sub_1447b1d30(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v15, v19, v22, v24, v26, v28;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v17, v18, v21, v25;
    void *v4, *v9, *v16, *v23, *v27;
    uint128_t v6, v10;
    uint8_t v20;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = a1 + 32;
    local_3c = a2;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1 + 64;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(ptr_u *)(a1 + 80);
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1447b1da9;
                    v14 = (v8 << 4) | v13;
                    v15 = v14 != -1 ? (uint64_t)v4 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16 : 0;
                    if (v14 == -1) goto break_b10;
                    v16 = (void *)(v15 + 4);
                    v17 = (a1 & 0xffffffffffffff00) | *(uint8_t *)v16;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v17;
                continue_1447b1da9:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b10:
    v19 = *(uint64_u *)(a1 + 712);
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v19))((a1 + 647) & 0xfffffffffffffff0, *(uint64_u *)(a1 + 416), &local_3c);
    }
    sub_1447b1f00(((struct s_1400056a0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    v21 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v22 = v21 >> 4;
        v23 = *(ptr_u *)local_38;
        v24 = v21 & 0xf;
    } else {
        v23 = *(ptr_u *)local_38;
        v24 = v21 & 0xf;
        v22 = v21 >> 4;
        *(uint32_u *)(((char *)(v23)) + v22 * 144 + (v24 << 3) + 16) = local_3c;
    }
    *(uint8_t *)(((char *)(v23)) + v22 * 144 + (v24 << 3) + 20) = v20;
    sub_1447b1f00(((struct s_1400056a0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    v25 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v26 = v25 >> 4;
        v27 = *(ptr_u *)local_38;
        v28 = v25 & 0xf;
    } else {
        v27 = *(ptr_u *)local_38;
        v28 = v25 & 0xf;
        v26 = v25 >> 4;
        *(uint32_u *)(((char *)(v27)) + v26 * 144 + (v28 << 3) + 16) = local_3c;
    }
    v16 = ((char *)(v27)) + v26 * 144 + (v28 << 3) + 20;
    a1 = (uint64_t)local_38;
    v17 = (a1 & 0xffffffffffffff00) | *(uint8_t *)v16;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v17;
}

void sub_1447b1f00(struct s_1447b1f00_0 *a1, struct s_1447b1f00_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v37, *v41, *v43, *v46, *v49;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v45, v47, v51;
    uint8_t v8;
    uint128_t v11, v50;
    int64_t v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v42, v44, v48, v52;

    v1 = ((char *)((void *)a1)) + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != v6) goto continue_1447b1f9d;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1447b1f9d:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v10)) + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x10_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        if (v35 < 47) {
            v37 = v1;
        } else {
            v37 = (void *)sub_144d9c140(16, (v36 & 0xfffffffffffffff0) * 9);
        }
        a1->f0x10_64 = (uint64_t)v37;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v38 = (v36 & 0xfffffffffffffff0) * 9;
        v39 = (uint64_t)v5 * 144 + (uint64_t)v3;
        v40 = 0;
        do {
            *(uint64_u *)(((char *)(v37)) + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v37)) + v40 + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v5 != 0) {
            v41 = v3;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b21;
                    v44 = (uint64_t)v41 + (v42 << 3) + 16;
                    v45 = *(uint32_u *)v44;
                    v47 = a1->f0x0_32 - 1;
                    v46 = (void *)a1->f0x10_64;
                    v48 = (v45 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v46)) + v48 * 144;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v45 & 0x7f;
                    *(uint64_u *)(((char *)(v49)) + (v52 << 3) + 16) = *(uint64_u *)v44;
                    *(uint8_t *)v43 = 128;
                continue_b21:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 144;
            } while ((uint64_t)v41 != v39);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return;
}

int8_t sub_1447b21f0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v9, v12;
    uint32_t v6, v10, v13;
    bool v7, v11, v14;
    struct s_1447b21f0_32 *v8;

    v1 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (((v2 >> 33) ^ v2) % *(uint32_u *)&g_149e4ebc0) << 4;
    v4 = *(uint64_u *)&g_149e4ebb8 + v3 + 8;
    for (;;) {
        v5 = *(uint32_u *)v4;
        for (;;) {
            if ((uint32_t)v5 == -1) break;
            v6 = atomic_cas32(v4, (uint32_t)v5, (uint32_t)(v5 + 1));
            v7 = (uint32_t)v5 == v6;
            if ((uint32_t)v5 == v6) {
                v8 = ((struct s_1447b21f0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149e4ebb8 + v3)));
                for (;;) {
                    if (v8 == NULL) break;
                    if (v8->f0x38_64 != a1 || v8->f0x40_32 != a2) goto continue_1447b227e;
                    v8->f0x24_32 = *(uint32_u *)&g_149e4ebd0;
                    *(ptr_u *)a3 = v8;
                    v9 = *(uint32_u *)v4;
                    for (;;) {
                        v10 = atomic_cas32(v4, (uint32_t)v9, (uint32_t)(v9 - 1));
                        v11 = (uint32_t)v9 == v10;
                        if ((uint32_t)v9 != v10) {
                            v9 = v11 ? v9 : (uint64_t)v10;
                        } else {
                            break;
                        }
                    }
                    return 1;
                continue_1447b227e:
                    v8 = (struct s_1447b21f0_32 *)v8->f0x30_64;
                }
                v12 = *(uint32_u *)v4;
                for (;;) {
                    v13 = atomic_cas32(v4, (uint32_t)v12, (uint32_t)(v12 - 1));
                    v14 = (uint32_t)v12 == v13;
                    if ((uint32_t)v12 != v13) {
                        v12 = v14 ? v12 : (uint64_t)v13;
                    } else {
                        break;
                    }
                }
                return 0;
            }
            v5 = v7 ? v5 : (uint64_t)v6;
        }
        pause();
    }
}

int8_t sub_1447b22b0(uint32_t a1, void *a2, uint32_t a3, struct s_144837dd0_1 *a4, uint64_t a5)
{
    void *v1, *v6, *v9;
    uint32_t v2, v4, v5, v8, v10, v11, v12, v27;
    uint128_t v3, v7, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26;
    uint64_t v13, v19;
    uint8_t v14;
    uint8_t local_e8[144];

    if (a1 == 0) {
        return 0;
    }
    v1 = (void *)a5;
    v2 = a1 - 1;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & v2;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 1296;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v9)) + v11 * 80) != a3) goto continue_1447b2330;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = (v11 & 0xf) * 80 + ((uint64_t)a2 + (uint64_t)(v12 >> 4) * 1296);
                v14 = *(uint8_t *)(v13 + 92);
                if (v14 > 8) {
                    return 0;
                }
                v15 = *(uint128_t *)(v13 + 64);
                switch ((uint64_t)v14) {
                case 0:
                    ((struct class_146681060 *)((struct class_146681060 *)local_e8))->ctor((uint64_t)(180));
                    *(uint128_t *)&local_e8[16] = v_fmul32x4(v15, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    ((struct class_146681060 *)((struct class_146681060 *)local_e8))->vf6(a4, v1);
                    break;
                case 1:
                    ((struct class_1466810b0 *)((struct class_1466810b0 *)local_e8))->ctor((uint64_t)(180));
                    *(uint32_u *)&local_e8[8] = v15;
                    ((struct class_1466810b0 *)((struct class_1466810b0 *)local_e8))->vf6(a4, v1);
                    break;
                case 2:
                    ((struct class_146681100 *)((struct class_146681100 *)local_e8))->ctor((uint64_t)(180));
                    *(uint32_u *)&local_e8[8] = v15;
                    *(float_u *)&local_e8[12] = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) * 0.5f;
                    ((struct class_146681100 *)((struct class_146681100 *)local_e8))->vf6(a4, v1);
                    break;
                case 3:
                    ((struct class_146681150 *)((struct class_146681150 *)local_e8))->ctor((uint64_t)(180));
                    *(uint64_u *)&local_e8[8] = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
                    *(float_u *)&local_e8[16] = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) * 0.5f;
                    ((struct class_146681150 *)((struct class_146681150 *)local_e8))->vf6(a4, v1);
                    break;
                case 4: case 7:
                    return 0;
                case 5:
                    ((struct class_1466811f0 *)((struct class_1466811f0 *)local_e8))->ctor((uint64_t)(180));
                    *(uint32_u *)&local_e8[8] = v15;
                    *(float_u *)&local_e8[12] = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) * 0.5f;
                    sub_14043ff80(((struct s_140007210_32 *)(local_e8)), a4, v1);
                    break;
                case 6:
                    ((struct class_146681240 *)((struct class_146681240 *)local_e8))->ctor((uint64_t)(180));
                    *(uint64_u *)&local_e8[8] = v_shuffle32x4(v15, v15, 1, 0, 6, 7);
                    *(float_u *)&local_e8[16] = as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2)) * 0.5f;
                    ((struct class_146681240 *)((struct class_146681240 *)local_e8))->vf6(a4, v1);
                    break;
                case 8:
                    ((struct class_146681330 *)((struct class_146681330 *)local_e8))->ctor((uint64_t)(180));
                    v16 = *(uint32_u *)(v13 + 80);
                    v17 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v18 = v_shuffle32x4(v17, v16, 0, 4, -1, -1);
                    v19 = (uint64_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3) ^ 0x8000000080000000;
                    *(uint128_t *)&local_e8[16] = v_shuffle32x4(insert128(v18, v19, 64, 64), v17, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v_shuffle32x4(v18, v15, 0, 1, 5, 7), v17, 0, 1, 2, 4);
                    v20 = v_shuffle32x4(v15, v16, 0, 4, 2, 3);
                    v21 = v_shuffle64x2(v15, v15, 1, 2);
                    *(uint128_t *)&local_e8[48] = v_shuffle32x4(v20, v15, 0, 1, 5, 4);
                    *(uint128_t *)&local_e8[64] = v_shuffle32x4(insert128(v20, v19, 64, 64), v15, 0, 1, 2, 4);
                    v22 = v_shuffle32x4(v15, v15, 3, 3, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v23 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v24 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v25 = v_shuffle32x4(v24, v23, 0, 4, 1, 5);
                    v26 = v_shuffle32x4(v21, v23, 0, 4, 2, 3);
                    *(uint128_t *)&local_e8[80] = v_shuffle32x4(v_shuffle64x2(v25, v22, 0, 2), v24, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[96] = v_shuffle32x4(v_shuffle32x4(v25, v15, 0, 1, 7, 7), v24, 0, 1, 2, 4);
                    *(uint128_t *)&local_e8[112] = v_shuffle32x4(v26, v15, 0, 1, 7, 6);
                    *(uint128_t *)&local_e8[128] = v_shuffle32x4(insert128(v26, (uint64_t)v22, 64, 64), v15, 0, 1, 2, 6);
                    ((struct class_146681330 *)((struct class_146681330 *)local_e8))->vf6(a4, v1);
                    break;
                default:
                    __unreachable();
                }
                return 1;
            continue_1447b2330:
                v27 = (v10 - 1) & v10;
                v10 = v27;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_1447b25e0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149e4ebe8))); return;
}

uint64_t class_14667abc0__vf11(void)
{
    return (uint64_t)&g_14a95df40;
}

void sub_1447b2600(uint64_t a1, uint32_t a2)
{
    sub_1447b2610(a1, a2); return;
}

void sub_1447b2610(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    uint32_t v6, v7, v9;
    struct s_1447b2610_32 *v8;

    v1 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v4 = (((v2 >> 33) ^ v2) % *(uint32_u *)&g_149e4ebc0) << 4;
    v3 = *(ptr_u *)&g_149e4ebb8;
    v5 = (uint64_t)v3 + v4 + 8;
    v6 = atomic_cas32(v5, 0, 0xffffffff);
    if (-v6 != 0) {
        do {
            pause();
            v7 = atomic_cas32(v5, 0, 0xffffffff);
        } while (-v7 != 0);
        v3 = *(ptr_u *)&g_149e4ebb8;
    }
    v8 = ((struct s_1447b2610_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
    for (; v8 != NULL; v8 = ((struct s_1447b2610_32 *)(v8->f0x30_64))) {
        if (v8->f0x38_64 == a1 && v8->f0x40_32 == a2) {
            v8->f0x28_32 = v8->f0x28_32 - 1;
            break;
        }
    }
    v9 = atomic_add32(v5, 1);
    return;
}

void sub_1447b26b0(void *a1, struct s_1447b26b0_1 *a2, uint64_t a3, int32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v6, v9, v10, v14, v15, v16, v18, v20, v21, v24, v26, v27, v28, v31, v38, v44, v45,
        v48, v52, v53, v54, v56, v58, v59, v62, v64, v65, v66, v69, v76, v78;
    uint64_t v2, v7, v8, v13, v29, v32, v33, v46, v47, v51, v67, v70, v71;
    void *v3, *v11, *v12, *v17, *v22, *v25, *v39, *v40, *v41, *v42, *v43, *v49, *v50, *v55, *v60, *v63,
        *v77;
    struct s_1447b26b0_33 *v5;
    uint128_t v19, v23, v57, v61;
    uint8_t v30, v36, v68, v74;
    struct s_1447b26b0_37 *v34;
    struct s_1447b26b0_38 *v35;
    struct s_1447b26b0_39 *v37;
    struct s_1447b26b0_34 *v72;
    struct s_1447b26b0_35 *v73;
    struct s_1447b26b0_36 *v75;
    uint8_t local_68[16];
    uint8_t local_58[24];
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
    v1 = a2->f0x8_32;
    *(uint64_u *)&local_68[8] = a3;
    *(ptr_u *)&local_58[16] = a1;
    if (v1 == 0) {
        return;
    }
    if (*(uint8_t *)&g_146d7a564 != 1) {
        v2 = *(uint64_u *)&local_58[16] + (int64_t)a4 * 24;
        v3 = (void *)(v2 + 32);
        for (;;) {
            v4 = atomic_cas32((uint64_t)v3, 0, 0xffffffff);
            if (-v4 == 0) break;
            pause();
        }
        v5 = ((struct s_140001440_32 *)(*(ptr_u *)&local_58[16]));
        sub_142ba2480(local_58, ((struct s_140057970_32 *)(((char *)((void *)v5)) + 192)));
        v6 = v5->f0x9c_32;
        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_58)));
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = (((uint64_t)v6 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v7 = (uint64_t)local_68 - v8;
        }
        *(uint32_u *)&local_58[4] = 0;
        *(uint64_u *)&local_58[8] = v7;
        *(uint32_u *)local_58 = v6;
        v9 = a2->f0x8_32;
        if (v9 == 0) {
            v10 = atomic_add32((uint64_t)v3, 1);
            return;
        }
        v11 = (void *)a2->f0x0_64;
        v12 = ((char *)(v11)) + ((uint64_t)v9 << 2);
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(v2 + 40);
            if (v15 != 0) {
                v16 = *(uint32_u *)v11;
                v17 = *(ptr_u *)(v2 + 48);
                v18 = v15 - 1;
                v19 = (uint8_t)v16 & 0x7f;
                v20 = v16 >> 7;
                for (;;) {
                    v21 = v20 & v18;
                    v22 = ((char *)(v17)) + (uint64_t)v21 * 1296;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v24 != 0) {
                        v25 = ((char *)(v22)) + 16;
                        v26 = (uint16_t)v24;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(((char *)(v25)) + v27 * 80) != v16) goto continue_1447b2a56;
                            v28 = (v21 << 4) | v27;
                            if (v28 == -1) goto break_b54;
                            v29 = (v27 & 0xf) * 80 + ((uint64_t)v17 + (uint64_t)(v28 >> 4) * 1296) + 93;
                            v30 = *(uint8_t *)v29;
                            if ((v30 & 1) != 0) goto continue_b66;
                            *(uint8_t *)v29 = v30 | 1;
                            goto L_b65;
                        continue_1447b2a56:
                            v31 = (v26 - 1) & v26;
                            v26 = v31;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                    v20 = v21 + 1;
                }
            }
        break_b54:
            if ((uint32_t)v13 == 0) {
                sub_1447b2b90(((struct s_140005d90_0 *)(*(uint64_u *)&local_58[16])), ((struct s_1400095e0_32 *)(local_58)), 1);
                v14 = *(uint32_u *)&local_58[4];
                v7 = *(uint64_u *)&local_58[8];
            }
            if (v14 == 0) {
                v13 = 0;
                v14 = 0;
                goto continue_b66;
            }
            v13 = v14;
            v32 = v13 << 3;
            v33 = 0;
            for (;;) {
                v34 = ((struct s_140005d90_32 *)(*(ptr_u *)(v7 + v33)));
                v35 = (struct s_1447b26b0_38 *)sub_140007380(v3, *(uint32_u *)v11, v34->f0x8_32, ((void *)(v34->f0x10_64)));
                if (v35 != NULL) break;
                v33 = v33 + 8;
                if (v32 == v33) goto continue_b66;
            }
            v36 = v35->f0x3d_8;
            v35->f0x3d_8 = v36 | 1;
            if ((v36 & 2) == 0) {
                v35->f0x38_32 = (uint32_t)sub_1400076c0(((struct s_140005d90_0 *)(*(uint64_u *)&local_58[16])), *(uint32_u *)v11, 1);
                v35->f0x3d_8 = v35->f0x3d_8 | 2;
            }
        L_b65:
            v37 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_68[8]));
            v39 = (void *)v37->f0x8_64;
            v38 = v37->f0x4_32;
            v37->f0x4_32 = v38 + 1;
            *(uint32_u *)(((char *)(v39)) + ((uint64_t)v38 << 2)) = *(uint32_u *)v11;
        continue_b66:
            v11 = ((char *)(v11)) + 4;
        } while (v11 != v12);
        v10 = atomic_add32((uint64_t)v3, 1);
    } else {
        v40 = *(ptr_u *)&local_58[16];
        v41 = ((char *)(v40)) + 192;
        sub_142ba2480(local_68, ((struct s_140057970_32 *)(v41)));
        v42 = ((char *)(v40)) + (int64_t)a4 * 24;
        v43 = ((char *)(v42)) + 32;
        for (;;) {
            v44 = atomic_cas32((uint64_t)v43, 0, 0xffffffff);
            if (-v44 == 0) break;
            pause();
        }
        sub_142ba2480(local_58, ((struct s_140057970_32 *)(v41)));
        v45 = *(uint32_u *)(*(uint64_u *)&local_58[16] + 156);
        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_58)));
        if (v45 == 0) {
            v46 = 0;
        } else {
            v47 = (((uint64_t)v45 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v46 = (uint64_t)local_68 - v47;
        }
        *(uint32_u *)&local_58[4] = 0;
        *(uint64_u *)&local_58[8] = v46;
        *(uint32_u *)local_58 = v45;
        v48 = a2->f0x8_32;
        if (v48 != 0) {
            v49 = (void *)a2->f0x0_64;
            v50 = ((char *)(v49)) + ((uint64_t)v48 << 2);
            v51 = 0;
            v52 = 0;
            do {
                v53 = *(uint32_u *)(((char *)(v42)) + 40);
                if (v53 != 0) {
                    v54 = *(uint32_u *)v49;
                    v55 = *(ptr_u *)(((char *)(v42)) + 48);
                    v56 = v53 - 1;
                    v57 = (uint8_t)v54 & 0x7f;
                    v58 = v54 >> 7;
                    for (;;) {
                        v59 = v58 & v56;
                        v60 = ((char *)(v55)) + (uint64_t)v59 * 1296;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v62 != 0) {
                            v63 = ((char *)(v60)) + 16;
                            v64 = (uint16_t)v62;
                            do {
                                v65 = ctz32(v64);
                                if (*(uint32_u *)(((char *)(v63)) + v65 * 80) != v54) goto continue_1447b2883;
                                v66 = (v59 << 4) | v65;
                                if (v66 == -1) goto break_b26;
                                v67 = (v65 & 0xf) * 80 + ((uint64_t)v55 + (uint64_t)(v66 >> 4) * 1296) + 93;
                                v68 = *(uint8_t *)v67;
                                if ((v68 & 1) != 0) goto continue_b38;
                                *(uint8_t *)v67 = v68 | 1;
                                goto L_b37;
                            continue_1447b2883:
                                v69 = (v64 - 1) & v64;
                                v64 = v69;
                            } while (v64 != 0);
                        }
                        if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                        v58 = v59 + 1;
                    }
                }
            break_b26:
                if ((uint32_t)v51 == 0) {
                    sub_1447b2b90(((struct s_140005d90_0 *)(*(uint64_u *)&local_58[16])), ((struct s_1400095e0_32 *)(local_58)), 0);
                    v52 = *(uint32_u *)&local_58[4];
                    v46 = *(uint64_u *)&local_58[8];
                }
                if (v52 == 0) {
                    v51 = 0;
                    v52 = 0;
                    goto continue_b38;
                }
                v51 = v52;
                v70 = v51 << 3;
                v71 = 0;
                for (;;) {
                    v72 = ((struct s_140005d90_32 *)(*(ptr_u *)(v46 + v71)));
                    v73 = (struct s_1447b26b0_35 *)sub_140007380(v43, *(uint32_u *)v49, v72->f0x8_32, ((void *)(v72->f0x10_64)));
                    if (v73 != NULL) break;
                    v71 = v71 + 8;
                    if (v70 == v71) goto continue_b38;
                }
                v74 = v73->f0x3d_8;
                v73->f0x3d_8 = v74 | 1;
                if ((v74 & 2) == 0) {
                    v73->f0x38_32 = (uint32_t)sub_1400076c0(((struct s_140005d90_0 *)(*(uint64_u *)&local_58[16])), *(uint32_u *)v49, 0);
                    v73->f0x3d_8 = v73->f0x3d_8 | 2;
                }
            L_b37:
                v75 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_68[8]));
                v77 = (void *)v75->f0x8_64;
                v76 = v75->f0x4_32;
                v75->f0x4_32 = v76 + 1;
                *(uint32_u *)(((char *)(v77)) + ((uint64_t)v76 << 2)) = *(uint32_u *)v49;
            continue_b38:
                v49 = ((char *)(v49)) + 4;
            } while (v49 != v50);
        }
        v78 = atomic_add32((uint64_t)v43, 1);
        sub_142363360(((struct s_1400716e0_0 *)(*(uint64_u *)local_68)));
    }
    return;
}

void sub_1447b2b90(struct s_1447b2b90_0 *a1, struct s_1447b2b90_1 *a2, uint8_t a3)
{
    bool v1, v4, v7, v12, v16;
    uint32_t v2, v3, v6, v8, v10, v17, v23;
    uint64_t v5, v19, v20, v22;
    uint64_t v9, v11, v13, v14, v15;
    void *v18, *v21, *v24;
    uint64_t local_48;

    v1 = a3 == 0;
    if (!v1) {
        if ((uint8_t)sub_144f16960(((char *)((void *)a1)) + 192) == 0) {
            v2 = a1->f0xc0_32;
            for (;;) {
                if ((v2 & 0x1ff0000) == 0) {
                    v3 = atomic_cas32((uint64_t)&a1->f0xc0_32, v2, v2 + 1);
                    v4 = v2 == v3;
                    if (v2 == v3) break;
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                } else {
                    v5 = v2;
                    v6 = atomic_cas32((uint64_t)&a1->f0xc0_32, v2, v2 + 256);
                    v7 = v2 == v6;
                    if (v2 != v6) {
                        v2 = v7 ? v5 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0xc8_64 >> 7) & 0xffffff;
                    if (v8 != 0) {
                        v9 = a1->f0xc8_64;
                        v10 = v8;
                        for (;;) {
                            if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                                pause();
                                v9 = a1->f0xc8_64;
                            } else {
                                v11 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                                v12 = v9 == v11;
                                v13 = v12 ? v9 : v11;
                                if (v9 == v13) goto L_b19;
                                v9 = v13;
                            }
                            if (v10 == 1) break;
                            v10 = v10 - 1;
                        }
                    }
                    v14 = a1->f0xc8_64;
                    do {
                        local_48 = v14;
                        for (; v14 <= 4294967295; v14 = local_48) {
                            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 200, 1, &local_48) != 0) goto L_b19;
                        }
                        v15 = atomic_cas64((uint64_t)&a1->f0xc8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (local_48 != (uint64_t)v14);
                L_b19:
                    v2 = v5;
                }
            }
            sub_144f16a90(((char *)((void *)a1)) + 192);
        }
        sub_144f16a00(((char *)((void *)a1)) + 192);
    }
    v17 = a1->f0x9c_32;
    if (v17 == 0) {
        if (v1) {
            return;
        }
        sub_142363360(((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 192))); return;
    }
    v18 = (void *)a1->f0xa0_64;
    v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
    v20 = 0;
    do {
        v21 = ((char *)(v18)) + v20;
        v22 = ((uint64_t)(sub_140007340(*(uint64_u *)v21, *(uint32_u *)(((char *)(v21)) + 12))));
        if (v22 != 0) {
            v24 = (void *)a2->f0x8_64;
            v23 = a2->f0x4_32;
            a2->f0x4_32 = v23 + 1;
            *(uint64_u *)(((char *)(v24)) + ((uint64_t)v23 << 3)) = v22;
        }
        v20 = v20 + 40;
    } while (v19 != v20);
    if (v1) {
        return;
    }
    sub_142363360(((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 192))); return;
}

void sub_1447b2d20(void *a1, int32_t a2, struct s_1447b2d20_2 *a3)
{
    void *v1, *v2, *v6, *v7, *v9, *v16, *v19;
    uint32_t v3, v4, v5, v8, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v24, v25;
    uint128_t v13, v17;
    uint64_t v26, v27;

    v1 = ((char *)(a1)) + (int64_t)a2 * 24;
    v2 = ((char *)(v1)) + 32;
    for (;;) {
        v3 = atomic_cas32((uint64_t)v2, 0, 0xffffffff);
        if (-v3 == 0) break;
        pause();
    }
    v4 = a3->f0x4_32;
    if (v4 == 0) {
        v5 = atomic_add32((uint64_t)v2, 1);
        return;
    }
    v6 = (void *)a3->f0x8_64;
    v7 = ((char *)(v6)) + ((uint64_t)v4 << 2);
    do {
        v8 = *(uint32_u *)(((char *)(v1)) + 40);
        v9 = *(ptr_u *)(((char *)(v1)) + 48);
        if (v8 == 0) {
            v10 = v8 << 4;
        } else {
            v11 = *(uint32_u *)v6;
            v12 = v8 - 1;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v12;
                v16 = ((char *)(v9)) + (uint64_t)v15 * 1296;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = ((char *)(v16)) + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v19)) + v21 * 80) != v11) goto continue_1447b2dc4;
                        v22 = v21 | (v15 << 4);
                        if (v22 == -1) {
                            v10 = v8 << 4;
                            goto L_b19;
                        }
                        v23 = v8 << 4;
                        if (v22 == v23) {
                            v10 = v22;
                            goto L_b19;
                        }
                        v10 = v22;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf)))) goto L_b19;
                            v24 = v10 + 1;
                            if (v23 == v24) {
                                v10 = v23;
                                goto L_b19;
                            }
                            v10 = v24;
                        }
                    continue_1447b2dc4:
                        v25 = (v20 - 1) & v20;
                        v20 = v25;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            v10 = v8 << 4;
        }
    L_b19:
        v26 = (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf) * 80;
        if (v26 != (uint64_t)(v8 & 0xfffffff) * 1296) {
            v27 = (uint64_t)v9 + (v26 + 16) + 77;
            *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfe;
        }
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v7);
    v5 = atomic_add32((uint64_t)v2, 1);
    return;
}

void sub_1447b2e80(struct s_140005d90_0 *a1, struct s_14001c6c0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14003a4e0)(a1, a3,   &v1);
    sub_14001c6c0(a1, a2, a3, a4, (uint32_t)v1);
    return;
}

void sub_1447b2ec0(struct s_1447b2ec0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_1401b5a00(a1, a3);
    sub_1455c9530(((struct class_146699e40 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 128) + 64))), a2, (uint32_t)v1); return;
}

void sub_1447b2f00(struct s_1447b2f00_0 *a1)
{
    a1->f0x10_64 = sub_1447ae250(((struct class_14667abc0 *)(a1)));
    sub_1451e6b80(((struct s_140327f80_32 *)(a1->f0x8_64))); return;
}

void sub_1447b2f20(struct s_1447b2f20_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v6;

    sub_140994190(a1, 0);
    v1 = ((char *)((void *)a1)) + 120;
    a1->f0x9c_32 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0xe8_8 = 0;
    v2 = a1->f0xb4_32;
    v3 = (void *)a1->f0xb8_64;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0xb4_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v6 = a1->f0x70_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
    }
    a1->f0x70_64 = 0;
    v7 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
    if (-v7 != 0) {
        do {
            pause();
            v8 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
        } while (-v8 != 0);
    }
    sub_1407d3ba0(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 32)));
    v9 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    v10 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
    if (-v10 != 0) {
        do {
            pause();
            v11 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
        } while (-v11 != 0);
    }
    sub_1407d3ba0(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 56)));
    v12 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
    v13 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
    if (-v13 != 0) {
        do {
            pause();
            v14 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
        } while (-v14 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_1407d3ba0)(((char *)((void *)a1)) + 80, 255);
    v15 = atomic_add32((uint64_t)&a1->f0x50_32, 1);
    sub_1447b2f00(((struct s_1447b2f00_0 *)(a1))); return;
}
