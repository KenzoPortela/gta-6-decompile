#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145bb0e70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d010.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/network/network_14054ea20.h"
#include "americas/src/sub_story/game/network/network_14054ef30.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_14068d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bd1cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16880.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/camera/camera_141231740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/animation/animation_141db86a0.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/animation/animation_141db89c0.h"
#include "americas/src/sub_story/game/animation/animation_141db89e0.h"
#include "americas/src/sub_story/game/renderer/BULLDOZER.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_143e4fea0.h"
#include "americas/src/sub_story/game/camera/camera_143e58440.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/scene/scene_14513f300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145550930.h"
#include "americas/src/sub_story/game/animation/animation_145572550.h"
#include "americas/src/sub_story/game/network/network_1455c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b4cb20.h"

void sub_145bb0e70(uint64_t a1)
{
    uint32_t v1;

    if ((uint32_t)a1 == 32) {
        sub_145bb0fe0(32);
        sub_145bb0ef0();
        sub_141db89e0();
        v1 = a1;
    } else {
        if ((uint32_t)a1 != 2) {
            sub_141db8750(a1); return;
        }
        sub_145bb1260();
        sub_145bb0f50();
        sub_145bb1470();
        sub_145bb1720();
        sub_145bb1b30();
        sub_145bb0f30(&g_147f4ace0, 15, 8);
        sub_141db86a0(*(uint32_u *)&g_147f55f38);
        sub_145bb0fe0(2);
        v1 = a1;
    }
    a1 = v1;
    sub_141db8750(a1); return;
}

void sub_145bb0ef0(void)
{
    sub_145bb0f30(&g_14a1efce0, 9, 11);
    sub_145bb0f30(&g_14a1f0620, 8, 12);
    sub_14063d1c0(1); return;
}

void sub_145bb0f30(struct s_145bb0f30_0 *a1, uint8_t a2, uint32_t a3)
{
    a1->f0x930_8 = a2;
    a1->f0x938_32 = a3;
    a1->f0x934_32 = 0x3fffff;
    return;
}

void sub_145bb0f50(void)
{
    uint128_t v1, v2;
    uint64_t v3, v4, v5;

    ((void (*)(FD_ANYARGS))sub_1419bce10)(0x5e00e888,   &v1);
    *(uint32_u *)&g_146ab4cb0 = ~insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v1))), 0, 32);
    ((void (*)(FD_ANYARGS))sub_1419bce10)(0x834fc34a,   &v2);
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_147f563ac;
    *(uint32_u *)&g_146ab4cb4 = v2;
    v4 = sub_1409d3e70(0x9298b54e, v3);
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&g_146ab4ce4;
    *(uint8_t *)&g_147f563ac = v4;
    *(uint8_t *)&g_146ab4ce4 = (uint8_t)sub_1409d3e70(0xde40132c, v5);
    return;
}

void sub_145bb0fe0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140869270_0 *v3;

    if (a1 == 32) {
        *(uint8_t *)&g_14a4a29f0 = 0;
        *(uint64_u *)&g_14a4a29e0 = 0;
        sub_145bb1080(); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_145bb10c0();
    sub_145bb1140();
    v1 = *(uint32_u *)(*(uint64_u *)&g_1498f1478 + 12);
    if (*(uint32_u *)&g_14a4a1460 < v1) {
        sub_14571fe80(&g_14a4a1460, v1);
    }
    if (*(uint64_u *)&g_14a4a14c8 == 0) {
        v2 = sub_145550930();
        v3 = (struct s_140869270_0 *)sub_144f97130(96);
        if (v3 != NULL) {
            sub_140869270(v3, ((uint32_t)v2 + 3) & 0xfffffffc, 1, 0);
        }
        *(ptr_u *)&g_14a4a14c8 = v3;
    }
    return;
}

void sub_145bb1080(void)
{
    struct s_145bb1080_32 *v1;

    v1 = *(ptr_u *)&g_1498d79a8;
    *(uint8_t *)&g_1498d79b9 = 1;
    if (v1 == NULL) {
        return;
    }
    sub_145bb11c0(v1->f0xc_16);
    *(uint32_u *)&g_1498e3eb4 = 512;
    return;
}

void sub_145bb10c0(void)
{
    struct s_145bb10c0_32 *v1;
    uint64_t v2, v4;
    struct s_145bb10c0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x3cf906e1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 225), 225);
    v3 = (struct s_145bb10c0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1840);
    }
    v4 = local_18;
    *(ptr_u *)&g_1498f1478 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145bb1140(void)
{
    struct s_145bb1140_32 *v1;
    uint64_t v2, v4;
    struct s_145bb1140_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x13e553cd, 50);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 205), 205);
    v3 = (struct s_145bb1140_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 80);
    }
    v4 = local_18;
    *(ptr_u *)&g_147f0df28 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145bb11c0(uint16_t a1)
{
    uint32_t v1;
    uint64_t v2;

    *(uint16_u *)&g_1498dfe68 = 0;
    *(uint16_u *)&g_1498dfe6a = a1;
    *(uint32_u *)&g_1498dfe84 = 4097;
    *(uint32_u *)&g_1498e1e90 = 4096;
    v1 = a1;
    if (*(uint32_u *)&g_1498dfe74 >= v1) {
        v2 = 8194;
    } else if (*(uint32_u *)&g_1498dfe70 >= v1) {
        v2 = 8194;
    } else {
        ((void (*)(FD_ANYARGS))sub_141b13eb0)(&g_1498dfe70, a1, 2);
        v2 = (uint64_t)*(uint32_u *)&g_1498dfe84 << 1;
    }
    *(uint32_u *)&g_1498dfe74 = v1;
    *(uint8_t *)&g_1498dfe6c = 1;
    memset(&g_1498dfe88, 0, v2);
    memset(&g_1498e1e94, 0, (uint64_t)*(uint32_u *)&g_1498e1e90 << 1); return;
}

void sub_145bb1260(void)
{
    struct s_145bb1260_33 *v1;
    struct s_145bb1260_35 *v2;
    float v3, v4, v5;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    *(uint32_u *)&g_147f563b4 = (uint32_t)sub_144e4bcc0(v1->f0x294_32, v1->f0x290_32);
    sub_145bb1390();
    sub_1400bf970(1);
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    v3 = (float)(int32_t)sub_144e4bcc0(v2->f0xbc_32, v2->f0xb8_32);
    *(float_u *)&g_146ab4cbc = v3;
    *(float_u *)&g_146ab4cb8 = (float)(int32_t)sub_144e4bcc0(v2->f0xb4_32, v2->f0xb0_32);
    *(float_u *)&g_146ab4cc0 = (float)(int32_t)sub_144e4bcc0(v2->f0xc4_32, v2->f0xc0_32);
    v4 = (float)(int32_t)sub_144e4bcc0(v2->f0xcc_32, v2->f0xc8_32);
    *(float_u *)&g_146ab4cc4 = v4;
    v5 = (float)(int32_t)sub_144e4bcc0(v2->f0xd4_32, v2->f0xd0_32);
    *(float_u *)&g_146dc99dc = v3 + v4;
    *(float_u *)&g_146ab4cc8 = v5;
    *(float_u *)&g_146ab4ccc = (float)(int32_t)sub_144e4bcc0(v2->f0xf4_32, v2->f0xf0_32);
    *(uint32_u *)&g_146ab4cac = (uint32_t)sub_144e4bcc0(v2->f0x104_32, v2->f0x100_32);
    return;
}

uint64_t sub_145bb1390(void)
{
    struct s_145bb1390_33 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    *(float_u *)&g_14a4a7d2c = (float)(int32_t)sub_144e4bcc0(v1->f0x80_32, v1->f0x7c_32) * 0.01f;
    *(float_u *)&g_14a4a7d30 = (float)(int32_t)sub_144e4bcc0(v1->f0x8c_32, v1->f0x88_32) * 0.01f;
    v2 = sub_144e4bcc0(v1->f0x94_32, v1->f0x90_32);
    v3 = *(uint32_u *)&g_147f4accc;
    *(float_u *)&g_14a4a7d34 = (float)(int32_t)v2 * 0.01f;
    sub_145bb1460(&g_14a4a7d68, v3);
    sub_145bb1460(&g_14a4a7ddc, *(uint32_u *)&g_147f4acd0);
    return ((uint64_t (*)(FD_ANYARGS))sub_145bb1460)(&g_14a4a7e50, *(uint32_u *)&g_147f4acd4);
}

void sub_145bb1460(struct s_145bb1460_0 *a1, float a2)
{
    a1->f0x6c_32 = as_u32(a2);
    a1->f0x68_32 = as_u32(a2);
    return;
}

void sub_145bb1470(void)
{
    struct s_145bb1470_33 *v1;
    uint64_t v2;
    struct s_145bb1470_34 *v3;
    struct s_145bb1470_35 *v4;
    float v5;
    v256_t v6;
    uint128_t v7, v8;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    *(float_u *)&g_147f562f4 = (float)(int32_t)sub_144e4bcc0(v1->f0x14c_32, v1->f0x10c_32);
    *(float_u *)&g_147f562f8 = (float)(int32_t)sub_144e4bcc0(v1->f0x150_32, v1->f0x110_32);
    *(float_u *)&g_147f562fc = (float)(int32_t)sub_144e4bcc0(v1->f0x154_32, v1->f0x114_32);
    *(float_u *)&g_147f56300 = (float)(int32_t)sub_144e4bcc0(v1->f0x158_32, v1->f0x118_32);
    *(float_u *)&g_147f56304 = (float)(int32_t)sub_144e4bcc0(v1->f0x15c_32, v1->f0x11c_32);
    *(float_u *)&g_147f56308 = (float)(int32_t)sub_144e4bcc0(v1->f0x160_32, v1->f0x120_32);
    *(float_u *)&g_147f5630c = (float)(int32_t)sub_144e4bcc0(v1->f0x164_32, v1->f0x124_32);
    *(float_u *)&g_147f56310 = (float)(int32_t)sub_144e4bcc0(v1->f0x168_32, v1->f0x128_32);
    *(float_u *)&g_147f56314 = (float)(int32_t)sub_144e4bcc0(v1->f0x16c_32, v1->f0x12c_32);
    *(float_u *)&g_147f56318 = (float)(int32_t)sub_144e4bcc0(v1->f0x170_32, v1->f0x130_32);
    *(float_u *)&g_147f5631c = (float)(int32_t)sub_144e4bcc0(v1->f0x174_32, v1->f0x134_32);
    *(float_u *)&g_147f56320 = (float)(int32_t)sub_144e4bcc0(v1->f0x178_32, v1->f0x138_32);
    v2 = sub_144e4bcc0(v1->f0x17c_32, v1->f0x13c_32);
    v3 = *(ptr_u *)&g_14abbeef0;
    *(float_u *)&g_147f56324 = (float)(int32_t)v2;
    v4 = (struct s_145bb1470_35 *)v3->f0x20_64;
    *(float_u *)&g_147f56328 = (float)(int32_t)sub_144e4bcc0(v4->f0x180_32, v4->f0x140_32);
    v5 = (float)(int32_t)sub_144e4bcc0(v4->f0x184_32, v4->f0x144_32);
    *(uint32_u *)&g_147f56330 = 0x4a095440;
    *(uint32_u *)&g_147f562b0 = 0x3f800000;
    *(uint32_u *)&g_14a15e260 = 0x44bb8000;
    *(float_u *)&g_147f5632c = v5;
    *(uint32_u *)&g_147f562f0 = 0x44bb8000;
    *(v256_u *)&g_14a15e264 = *(v256_u *)&g_147f562f4;
    *(v256_u *)&g_14a15e280 = *(v256_u *)&g_147f56310;
    v6 = *(v256_u *)&g_147f562f4;
    *(v256_u *)&g_147f56334 = v_fmul32x8(v6, v6);
    *(v256_u *)&g_147f562b4 = v_fdiv32x8(v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000), v6);
    v7 = *(uint128_u *)&g_147f56314;
    *(uint128_u *)&g_147f56354 = v_fmul32x4(v7, v7);
    *(uint128_u *)&g_147f562d4 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
    v8 = *(uint64_u *)&g_147f56324;
    *(uint64_u *)&g_147f56364 = v_fmul32x4(v8, v8);
    *(float_u *)&g_147f5636c = v5 * v5;
    *(uint64_u *)&g_147f562e4 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8);
    *(float_u *)&g_147f562ec = 1.0f / v5;
    return;
}

void sub_145bb1720(void)
{
    struct s_145bb1720_33 *v1;
    struct s_145bb1720_35 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    *(float_u *)&g_146ab4cd4 = (float)(int32_t)sub_144e4bcc0(v1->f0x18c_32, v1->f0x188_32);
    *(uint32_u *)&g_147f56180 = (uint32_t)sub_144e4bcc0(v1->f0x1d0_32, v1->f0x190_32);
    *(uint32_u *)&g_147f561c0 = (uint32_t)sub_144e4bcc0(v1->f0x250_32, v1->f0x210_32);
    *(uint32_u *)&g_147f56184 = (uint32_t)sub_144e4bcc0(v1->f0x1d4_32, v1->f0x194_32);
    *(uint32_u *)&g_147f561c4 = (uint32_t)sub_144e4bcc0(v1->f0x254_32, v1->f0x214_32);
    *(uint32_u *)&g_147f56188 = (uint32_t)sub_144e4bcc0(v1->f0x1d8_32, v1->f0x198_32);
    *(uint32_u *)&g_147f561c8 = (uint32_t)sub_144e4bcc0(v1->f0x258_32, v1->f0x218_32);
    *(uint32_u *)&g_147f5618c = (uint32_t)sub_144e4bcc0(v1->f0x1dc_32, v1->f0x19c_32);
    *(uint32_u *)&g_147f561cc = (uint32_t)sub_144e4bcc0(v1->f0x25c_32, v1->f0x21c_32);
    *(uint32_u *)&g_147f56190 = (uint32_t)sub_144e4bcc0(v1->f0x1e0_32, v1->f0x1a0_32);
    *(uint32_u *)&g_147f561d0 = (uint32_t)sub_144e4bcc0(v1->f0x260_32, v1->f0x220_32);
    *(uint32_u *)&g_147f56194 = (uint32_t)sub_144e4bcc0(v1->f0x1e4_32, v1->f0x1a4_32);
    *(uint32_u *)&g_147f561d4 = (uint32_t)sub_144e4bcc0(v1->f0x264_32, v1->f0x224_32);
    *(uint32_u *)&g_147f56198 = (uint32_t)sub_144e4bcc0(v1->f0x1e8_32, v1->f0x1a8_32);
    *(uint32_u *)&g_147f561d8 = (uint32_t)sub_144e4bcc0(v1->f0x268_32, v1->f0x228_32);
    *(uint32_u *)&g_147f5619c = (uint32_t)sub_144e4bcc0(v1->f0x1ec_32, v1->f0x1ac_32);
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbeef0 + 32);
    *(uint32_u *)&g_147f561dc = (uint32_t)sub_144e4bcc0(v2->f0x26c_32, v2->f0x22c_32);
    *(uint32_u *)&g_147f561a0 = (uint32_t)sub_144e4bcc0(v2->f0x1f0_32, v2->f0x1b0_32);
    *(uint32_u *)&g_147f561e0 = (uint32_t)sub_144e4bcc0(v2->f0x270_32, v2->f0x230_32);
    *(uint32_u *)&g_147f561a4 = (uint32_t)sub_144e4bcc0(v2->f0x1f4_32, v2->f0x1b4_32);
    *(uint32_u *)&g_147f561e4 = (uint32_t)sub_144e4bcc0(v2->f0x274_32, v2->f0x234_32);
    *(uint32_u *)&g_147f561a8 = (uint32_t)sub_144e4bcc0(v2->f0x1f8_32, v2->f0x1b8_32);
    *(uint32_u *)&g_147f561e8 = (uint32_t)sub_144e4bcc0(v2->f0x278_32, v2->f0x238_32);
    *(uint32_u *)&g_147f561ac = (uint32_t)sub_144e4bcc0(v2->f0x1fc_32, v2->f0x1bc_32);
    *(uint32_u *)&g_147f561ec = (uint32_t)sub_144e4bcc0(v2->f0x27c_32, v2->f0x23c_32);
    *(uint32_u *)&g_147f561b0 = (uint32_t)sub_144e4bcc0(v2->f0x200_32, v2->f0x1c0_32);
    *(uint32_u *)&g_147f561f0 = (uint32_t)sub_144e4bcc0(v2->f0x280_32, v2->f0x240_32);
    *(uint32_u *)&g_147f561b4 = (uint32_t)sub_144e4bcc0(v2->f0x204_32, v2->f0x1c4_32);
    *(uint32_u *)&g_147f561f4 = (uint32_t)sub_144e4bcc0(v2->f0x284_32, v2->f0x244_32);
    *(uint32_u *)&g_147f561b8 = (uint32_t)sub_144e4bcc0(v2->f0x208_32, v2->f0x1c8_32);
    *(uint32_u *)&g_147f561f8 = (uint32_t)sub_144e4bcc0(v2->f0x288_32, v2->f0x248_32);
    *(uint32_u *)&g_147f561bc = (uint32_t)sub_144e4bcc0(v2->f0x20c_32, v2->f0x1cc_32);
    v3 = sub_144e4bcc0(v2->f0x28c_32, v2->f0x24c_32);
    *(uint32_u *)&g_147f56370 = 0;
    *(uint32_u *)&g_147f561fc = v3;
    *(uint64_u *)&g_147f56378 = 0x4220000000000000;
    *(uint64_u *)&g_147f56384 = 0x42b4000042480000;
    *(uint64_u *)&g_147f56390 = 0x42d2000042c80000;
    *(uint64_u *)&g_147f5639c = 0x42f0000043160000;
    *(uint32_u *)&g_147f563a8 = 0x43480000;
    sub_145bb1aa0(); return;
}

void sub_145bb1aa0(void)
{
    *(uint32_u *)&g_147f56374 = (uint32_t)as_u128(cosf(0.017453292f * *(float_u *)&g_147f56370));
    *(uint32_u *)&g_147f56380 = (uint32_t)as_u128(cosf(0.017453292f * *(float_u *)&g_147f5637c));
    *(uint32_u *)&g_147f5638c = (uint32_t)as_u128(cosf(0.017453292f * *(float_u *)&g_147f56388));
    *(uint32_u *)&g_147f56398 = (uint32_t)as_u128(cosf(0.017453292f * *(float_u *)&g_147f56394));
    *(uint32_u *)&g_147f563a4 = (uint32_t)as_u128(cosf(0.017453292f * *(float_u *)&g_147f563a0));
    return;
}

void sub_145bb1b30(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_58[16];

    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0x86e6298b1790a39a;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(1, 1, 1) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v1 = *(uint64_u *)&local_58[8];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0x7a7fcc7f1790a39a;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(1, 1, 0) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v2 = *(uint64_u *)&local_58[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0xd3991061790a39a;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(1, 0, 1) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v3 = *(uint64_u *)&local_58[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0xf0a4a2841790a39a;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(1, 0, 0) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v4 = *(uint64_u *)&local_58[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0x86e6298b33c8c553;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(0, 1, 1) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v5 = *(uint64_u *)&local_58[8];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0x7a7fcc7f33c8c553;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(0, 1, 0) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v6 = *(uint64_u *)&local_58[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0xd39910633c8c553;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(0, 0, 1) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v7 = *(uint64_u *)&local_58[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint128_t *)local_58 = 0;
    sub_1418d8b20(local_58, 2);
    *(uint64_u *)*(uint64_u *)&local_58[8] = 0xf0a4a28433c8c553;
    *(uint32_u *)&local_58[4] = 2;
    sub_141b774b0(g_147f4a0b0 + ((uint32_t)sub_141db89c0(0, 0, 0) << 4), local_58);
    *(uint32_u *)&local_58[4] = 0;
    v8 = *(uint64_u *)&local_58[8];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    return;
}
