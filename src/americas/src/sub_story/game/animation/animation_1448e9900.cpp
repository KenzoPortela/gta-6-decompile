#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448e9900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403464c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/animation/animation_14062ee10.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_140b22f60.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/peds/peds_140b23a20.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/script/script_140fedfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/task/ai_141279b50.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/audio/audio_14172aeb0.h"
#include "americas/src/sub_story/game/network/network_14172c8a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/renderer/renderer_1418e8210.h"
#include "americas/src/sub_story/game/peds/peds_141933cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/animation/animation_141a0d5d0.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b779e0.h"
#include "americas/src/sub_story/game/animation/animation_141c53f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14212af10.h"
#include "americas/src/sub_story/game/renderer/renderer_14212b230.h"
#include "americas/src/sub_story/game/renderer/renderer_14212b240.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_14582d680.h"
#include "americas/src/sub_story/game/network/network_1459c9eb0.h"
#include "americas/src/sub_story/game/animation/animation_145e815c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e817d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e82d70.h"

uint64_t sub_1448e9900(struct s_1448e9900_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint128_t local_58;

    v1 = a5;
    v2 = a6;
    v3 = (uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 0x3b30) + 16)))) ^ 1;
    local_58 = *(uint128_t *)a2;
    return sub_1448e9a40(a1, &local_58, a3, a4, v1, v2, v3);
}

uint64_t sub_1448e9990(void *a1, void *a2, uint8_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    if (a3 == 0) {
        local_58 = *(uint128_t *)a2;
        v2 = VCALL(a1, 12)(a1, &local_58, 0, 0, a4, v1);
    } else {
        sub_140b22f60();
        v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   ^ 1;
        v4 = ((uint64_t)(sub_140b23a20(v3)));
        local_48 = *(uint128_t *)a2;
        v2 = VCALL(a1, 12)(a1, &local_48, v4, &g_149e457d0, a4, v1);
    }
    return v2;
}

uint64_t sub_1448e9a40(struct s_1448e9a40_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    v256_t v1, v2;
    uint64_t v3, v7, v11, v15, v19, v23, v31;
    uint8_t v4, v25, v26, v28;
    struct s_1448e9a40_33 *v5, *v9, *v13, *v17, *v21;
    uint32_t v6, v10, v14, v18, v22, v27;
    void *v8;
    struct s_1448e9a40_32 *v12, *v16, *v20, *v24;
    uint128_t v29, v30;
    uint8_t local_248[12];
    uint8_t local_238[12];
    uint8_t local_228[40];
    uint8_t local_200[40];
    uint8_t local_1d8[370];

    v1 = *(v256_t *)&g_14617bf80;
    v2 = *(v256_t *)&g_14617bfa0;
    *(uint128_t *)&local_1d8[80] = 0;
    *(uint64_u *)&local_1d8[96] = 0;
    *(uint128_t *)&local_1d8[112] = 0;
    *(uint32_u *)&local_1d8[128] = 0;
    *(v256_u *)&local_1d8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[208] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[240] = 0;
    *(uint64_u *)&local_1d8[248] = 0xbf800000;
    *(uint128_t *)&local_1d8[272] = 0;
    *(v256_u *)&local_1d8[288] = v1;
    *(v256_u *)&local_1d8[320] = v2;
    *(uint64_u *)&local_1d8[352] = 0x3e4ccccd3f4ccccd;
    *(uint64_u *)&local_1d8[360] = 0x40000000;
    *(uint16_u *)&local_1d8[368] = 0x9000;
    v3 = sub_14062f270(0);
    *(uint64_u *)&local_228[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_228[24] = 0xffffffffffffffff;
    *(uint64_u *)&local_228[32] = 0xffffffffffffffff;
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        *(uint64_u *)&local_200[32] = 0;
        *(v256_u *)local_200 = v256(0, 0, 0, 0);
    } else {
        sub_14062f280(((struct s_14062f280_0 *)(local_200)));
    }
    v4 = a7;
    v5 = ((struct s_1448e9900_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v6 = *(uint32_u *)(g_14669f8c8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 1.3411048252476299e-8, trunc128_256(v2), trunc128_256(v1))   << 2));
    v7 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v5->f0x10_64 + 128))), v6);
    *(uint64_u *)local_248 = a1->f0x8_64;
    *(uint32_u *)&local_248[8] = v7;
    sub_14505ef20(((struct s_14001cf40_32 *)(local_248)), ((struct s_14001cf40_32 *)(local_238)));
    v8 = *(ptr_u *)local_238;
    *(uint32_u *)local_228 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 30))(v8, *(uint32_u *)&local_238[8]);
    v9 = ((struct s_1448e9900_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v10 = *(uint32_u *)(g_14669f8c8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v11 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v9->f0x10_64 + 128))), v10);
    v12 = (struct s_1448e9a40_32 *)a1->f0x8_64;
    *(uint32_u *)&local_228[4] = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 30))(v12, (uint32_t)v11);
    v13 = ((struct s_1448e9900_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v14 = *(uint32_u *)(g_14669bc50 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v15 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v13->f0x10_64 + 128))), v14);
    v16 = (struct s_1448e9a40_32 *)a1->f0x8_64;
    *(uint32_u *)&local_228[8] = ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 30))(v16, (uint32_t)v15);
    v17 = ((struct s_1448e9900_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v18 = *(uint32_u *)(g_14669f8d0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v19 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v17->f0x10_64 + 128))), v18);
    v20 = (struct s_1448e9a40_32 *)a1->f0x8_64;
    *(uint32_u *)&local_228[12] = ((uint32_t (*)(FD_ANYARGS))VCALL(v20, 30))(v20, (uint32_t)v19);
    v21 = ((struct s_1448e9900_33 *)(*(ptr_u *)(a1->f0x8_64 + 0x3b30)));
    v22 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   << 2));
    v23 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v21->f0x10_64 + 128))), v22);
    v24 = (struct s_1448e9a40_32 *)a1->f0x8_64;
    *(uint32_u *)&local_228[16] = ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 30))(v24, (uint32_t)v23);
    v25 = (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1)   ^ 1) << 1;
    v26 = *(uint8_t *)&local_1d8[369] & 0xf9;
    *(uint128_t *)&local_1d8[144] = *(uint128_t *)a2;
    *(uint8_t *)&local_1d8[365] = 0;
    *(uint64_u *)&local_1d8[256] = 0;
    *(uint64_u *)&local_1d8[264] = 0x3f80000000000000;
    *(uint128_t *)&local_1d8[208] = 0;
    if (a3 != 0) {
        *(uint64_u *)local_200 = a3;
        *(v256_u *)&local_200[8] = v_add64x4(v_shuffle64x4(zext256_64(a3), zext256_64(a3), 0, 0, 0, 0), *(v256_u *)&g_146181d60);
    }
    v27 = a5;
    v28 = v26 | v25;
    *(uint64_u *)&local_1d8[272] = a4;
    if (v4 != 0) {
        v29 = 0x3f800000;
    } else {
        v29 = 0;
    }
    v30 = a6;
    *(uint32_u *)&local_1d8[332] = v29;
    *(uint32_u *)&local_1d8[288] = v27;
    *(uint8_t *)&local_1d8[369] = v28;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, v29)   == 0), 0)) {
        v30 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint32_u *)&local_1d8[296] = v30;
    *(uint32_u *)&local_1d8[304] = 0x3f800000;
    sub_144e0caa0(((struct class_146696f80 *)(a1->f0x8_64 + 16)), ((struct s_14001e250_32 *)(local_228)));
    v31 = *(uint64_u *)&local_1d8[96];
    if (v31 != 0) {
        v31 = ((fn_t)v31)(local_1d8);
    }
    return v31;
}

void sub_1448e9e00(struct s_1448e9e00_0 *a1, struct s_1448e9e00_1 *a2, uint32_t a3)
{
    struct s_1448e9e00_32 *v1;

    v1 = (struct s_1448e9e00_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x8c_32); return;
}

void sub_1448e9e20(struct s_1448e9e20_0 *a1, struct s_1448e9e20_1 *a2, uint32_t a3)
{
    struct s_1448e9e20_32 *v1;

    v1 = (struct s_1448e9e20_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x9c_32); return;
}

void sub_1448e9e40(struct s_1448e9e40_0 *a1, struct s_1448e9e40_1 *a2, uint32_t a3)
{
    struct s_1448e9e40_32 *v1;

    v1 = (struct s_1448e9e40_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0xa0_32); return;
}

void sub_1448e9e60(struct s_1448e9e60_0 *a1, struct s_1448e9e60_1 *a2, uint32_t a3)
{
    struct s_1448e9e60_32 *v1;

    v1 = (struct s_1448e9e60_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0xa4_32); return;
}

void sub_1448e9e80(struct s_1448e9e80_0 *a1, struct s_1448e9e80_1 *a2, uint32_t a3)
{
    struct s_1448e9e80_32 *v1;
    uint64_t v2;

    v1 = (struct s_1448e9e80_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1400c3df0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x91_8);
    sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
}

void sub_1448e9ec0(struct s_144f1f360_0 *a1, struct s_1448e9ec0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_18) != 0) {
            *(uint128_t *)(((char *)(v1)) + 208) = local_18;
        }
    }
    return;
}

void *sub_1448e9f00(void *a1, struct s_1448e9f00_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        *(uint128_t *)(((char *)(v1)) + 208) = *(uint128_t *)a1;
    }
    return v1;
}

void sub_1448e9f20(struct s_1448e9f20_0 *a1, struct s_1448e9f20_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(((char *)(v1)) + 208);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, &local_18);
    }
    return;
}

void *sub_1448e9f60(void *a1, struct s_1448e9f60_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        *(uint128_t *)(((char *)(v1)) + 224) = *(uint128_t *)a1;
    }
    return v1;
}

void sub_1448e9f80(struct s_1448e9f80_0 *a1, struct s_1448e9f80_1 *a2, uint32_t a3)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        local_18 = *(uint128_t *)(((char *)(v1)) + 224);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, &local_18);
    }
    return;
}

void sub_1448e9fc0(struct s_1448e9fc0_0 *a1, struct s_1448e9fc0_1 *a2, uint32_t a3)
{
    struct s_1448e9fc0_32 *v1;

    v1 = (struct s_1448e9fc0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_140fedfb0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x110_64); return;
}

struct s_1448e9fe0_16 *sub_1448e9fe0(void *a1, struct s_1448e9fe0_1 *a2)
{
    struct s_1448e9fe0_16 *v1;

    v1 = (struct s_1448e9fe0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x118_32 = (*(uint32_u *)a1 & 3) | (v1->f0x118_32 & 0xfffffffc);
    }
    return v1;
}

uint64_t class_146698980::vf9(struct s_1448ea000_1 *a2)
{
    uint32_t v1, v12, v18, v19;
    uint64_t v2, v5, v8, v9, v11;
    struct s_144f62a80_2 *v3;
    void *v4, *v15;
    struct s_1448ea000_36 *v6, *v16;
    int32_t v7;
    struct s_1448ea000_37 *v10;
    uint128_t v13, v14;
    uint8_t v17;
    struct s_1448ea000_39 *v20;
    struct s_1448ea000_38 *v21;
    uint64_t local_3bd0;
    uint8_t local_3bc8[12];
    uint64_t local_3bb8;
    uint8_t local_3ba8[15168];

    __chkstk();
    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   - 1;
    if (v1 > 10) {
        return v1;
    }
    v2 = *(int32_u *)(g_14676e73c + ((uint64_t)v1 << 2)) + (uint64_t)g_14676e73c;
    switch ((uint64_t)v1) {
    case 0:
        this->f0x118_8 = this->f0x118_8 & 0xef;
        break;
    case 2:
        if (a2->f0x8_32 == 4 && (this->f0x62_8 & 1) == 0) {
            a2->f0x8_64 = 0;
            a2->f0x18_64 = (uint64_t)this;
        }
    case 1:
        this->f0x118_8 = this->f0x118_8 | 0x10;
        break;
    case 3:
        return sub_1448ecb30(this, ((void *)(a2->f0x8_64)));
    case 4: case 5: case 6: case 7: case 8: case 9:
        break;
    case 10:
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        v5 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v5 == 0 || v5 != *(uint64_u *)(a2->f0x30_64 + 32)) {
            sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
            v6 = (struct s_1448ea000_36 *)a2->f0x38_64;
            if (v6 != NULL) {
                for (;;) {
                    v7 = a2->f0x8_32;
                    if (lshr32(v6->f0x8c_32, (uint32_t)(v7 != 0)) & 1) {
                        v8 = 0xffff000000000000;
                    } else {
                        v8 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v7 << 1) + 240) << 48;
                    }
                    v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 3) + 40))), *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint32_t)v7 << 1) + 40));
                    v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                    if (v10 == NULL) {
                        v11 = 0;
                    } else {
                        v12 = v10->f0x10_32;
                        v11 = v12 + (v12 == 0);
                    }
                    sub_140cf2ee0(((uint64_t)(local_3bc8)), ((struct s_140193c00_1 *)(&local_3bb8)), ((uint64_t)(uint16_t)v9 << 32) | (v11 | v8));
                    v13 = *(uint128_t *)(a2->f0x40_64 + 64);
                    if (a2->f0x8_32 == 0) {
                        v14 = v13;
                    } else {
                        v14 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    if ((int32_t)(uint32_t)(v13 >> 96) <= 2) {
                        if (as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) > 0.7f) {
                            v15 = *(ptr_u *)local_3bc8;
                            if (((uint64_t)72 >> (VCALL(v15, 52)(v15, *(uint32_u *)&local_3bc8[8])   & 0x3f)) & 1) {
                                this->f0x119_8 = this->f0x119_8 | 2;
                            }
                        }
                    }
                    this->f0x166_8 = this->f0x166_8 | 0x40;
                    v16 = (struct s_1448ea000_36 *)a2->f0x38_64;
                    if (v16 == NULL) break;
                    v6 = (struct s_1448ea000_36 *)v16->f0x20_64;
                    a2->f0x38_64 = (uint64_t)v6;
                    if (v6 == NULL) break;
                    a2->f0x10_32 = 0;
                    v17 = v6->f0x8b_8;
                    a2->f0x14_32 = v17;
                    if (__builtin_expect(!!(v17 == 0), 0)) {
                        v18 = 1;
                        for (;;) {
                            v19 = v6->f0x8b_8;
                            if (v18 < v19) break;
                            v6 = (struct s_1448ea000_36 *)v6->f0x20_64;
                            if (v6 == NULL || a2->f0x18_8 == 0) goto continue_b35;
                            do {
                                if (v6->f0x8b_8 != 0 && v6->f0x4c_8 != 1) goto continue_b35;
                                v6 = (struct s_1448ea000_36 *)v6->f0x20_64;
                            } while (v6 != NULL);
                        L_1448ea2e3:
                            a2->f0x10_32 = v17;
                            a2->f0x38_64 = 0;
                            goto break_b38;
                        continue_b35:
                            if (v6 == NULL) goto L_1448ea2e3;
                            v18 = 0;
                        }
                        a2->f0x10_32 = v18;
                        local_3bd0 = v18;
                        v20 = (struct s_1448ea000_39 *)sub_145165400();
                        a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v6)) + (local_3bd0 << 1) + 112) * v20->f0x14_32 + v20->f0x8_64;
                        a2->f0x14_32 = v19;
                        a2->f0x38_64 = (uint64_t)v6;
                    } else {
                        v21 = (struct s_1448ea000_38 *)sub_145165400();
                        a2->f0x40_64 = v6->f0x70_16 * v21->f0x14_32 + v21->f0x8_64;
                    }
                }
            }
        break_b38:
            if ((this->f0x166_8 & 0x40) != 0) {
                sub_141372fb0(((struct s_14036ec40_0 *)(this)), 2, 0);
                sub_141372fb0(((struct s_14036ec40_0 *)(this)), 5, 0);
                this->f0x118_8 = this->f0x118_8 & 0x1f;
                this->f0x165_8 = 0;
            }
        }
        local_3bb8 = (uint64_t)&g_146696f80;
        v2 = sub_144e2aa90(local_3ba8);
        break;
    default:
        __unreachable();
    }
    return v2;
}

uint64_t class_146698980__vf16(void)
{
    return (uint64_t)&g_149fedaf0;
}

void class_146698980::vf17(uint32_t a2, struct s_1448ea370_2 *a3)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_1448ea3b0(this, a3); return;
    case 1:
        sub_1418e7400(this, a3->f0x0_32); return;
    case 2:
        sub_1448eb1c0(this, a3->f0x0_32); return;
    case 3:
        sub_145e815c0(this, a3->f0x0_32); return;
    default:
        __unreachable();
    }
}

uint64_t sub_1448ea3b0(struct class_146698980 *a1, struct s_1448ea3b0_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v13, v17, v24, v31, v63;
    struct s_1448ea3b0_33 *v2, *v9, *v10, *v16, *v64;
    struct s_144f62a80_2 *v3;
    void *v4, *v12, *v66, *v67, *v72, *v74, *v77;
    float v5, v50, v69;
    uint8_t v6, v29, v55;
    struct class_146699460 *v7;
    uint64_t v8, v21, v33, v68, v70;
    struct s_144f62a80_2 *v11;
    struct class_1465e36a0 *v14;
    uint128_t v15, v19, v20, v22, v26, v28, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v51, v53, v54, v56, v57, v58, v59, v60, v61;
    struct class_1465e3520 *v18;
    struct s_1448ea3b0_52 *v23;
    struct class_1465e35e0 *v25;
    struct s_144e4df70_0 *v27;
    struct s_1448ea3b0_55 *v30;
    struct s_1448ea3b0_56 *v52;
    struct s_141266040_0 *v62;
    struct s_144f62a80_2 *v65;
    struct s_144f62a80_2 *v71;
    struct s_1448ea3b0_40 *v73;
    struct s_1448ea3b0_41 *v75;
    struct s_144f62a80_2 *v76;
    struct s_1448ea3b0_44 *v78;
    uint8_t local_3c98[17];
    uint8_t local_3c78[60];
    uint128_t local_3c38;
    uint8_t local_3c28[12];
    uint8_t local_3c18[64];
    uint8_t local_3bd8[12];
    uint64_t local_3bc8;
    uint8_t local_3bb8[15144];

    __chkstk();
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(v1 > 6), 1)) {
        return v1;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_1448ea3b0_33 *)a1->f0x20_64;
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        a1->f0xa4_32 = 0;
        a1->f0xac_64 = 0xbf800000bf800000;
        a1->f0x165_8 = 0;
        a1->f0xb4_32 = 0;
        if (__builtin_expect(!!((a1->f0x118_8 & 2) == 0), 1)) {
            if ((a1->f0x166_8 & 1) != 0) {
                v5 = a1->f0x94_f32;
                v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 144);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_3c18))->ctor_2(&local_3bc8, v6, 0);
                *(ptr_u *)local_3c18 = (void *)&g_14669b150;
                sub_144e48af0(((struct s_14212dc80_1 *)(local_3c18)), local_3c98);
                v7 = ((struct class_146699460 *)(*(ptr_u *)&local_3c18[8]));
                v7->vt->vf17(v7, local_3c78);
                if (__builtin_expect(!!((*(float_u *)&local_3c78[28] + 1.0f) * *(float_u *)local_3c98 * v2->f0x48_f32 > v5), 0)) {
                    if ((uint8_t)sub_14582d680(a1, ((struct class_146699460 *)(&local_3bc8)), v2->f0x7c_32) != 0) goto L_1448eb0d8;
                }
            }
            sub_141b779e0(a1, ((struct class_146699460 *)(&local_3bc8)), 1);
            goto L_1448eb0ee;
        }
    L_1448eb0d8:
        a1->f0x61_8 = 1;
        a1->f0x62_8 = a1->f0x62_8 | 2;
    L_1448eb0ee:
        sub_14212af10(a1, ((struct class_146699460 *)(&local_3bc8)));
        local_3bc8 = (uint64_t)&g_146696f80;
        v8 = (uint64_t)local_3bb8;
        v9 = (struct s_1448ea3b0_33 *)sub_144e2aa90(((void *)(v8)));
        return (uint64_t)v9;
    case 1:
        v10 = (struct s_1448ea3b0_33 *)a1->f0x20_64;
        v11 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)&local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v11);
        if ((uint8_t)sub_1418e8210(a1, ((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) == 0) {
            sub_141933cb0(a1, ((struct class_146699460 *)(&local_3bc8)));
        } else {
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
        sub_1418e7960(a1);
        sub_1418e79b0(a1);
        if (*(uint64_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 144) == 0) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 7, 0);
            v13 = a1->f0x118_32 & 0xffffff1f;
        } else {
            if ((a1->f0x166_8 & 0x40) == 0) {
                v14 = (struct class_1465e36a0 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 5, 0);
                if (v14 == NULL) {
                    v14 = (struct class_1465e36a0 *)sub_141a0d5d0(((struct s_14036ec40_0 *)(a1)), 5, 0);
                }
                v14->f0x64_32 = (uint32_t)sub_1448ec080(a1);
                v14->f0x80_32 = 0x3f800000;
            }
            if ((*(uint8_t *)(*(uint64_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 48) + 440) & 3) == 0) {
                v15 = a1->f0x48_32;
                v16 = (struct s_1448ea3b0_33 *)a1->f0x20_64;
                if (__builtin_expect(!!((uint8_t)sub_1448ec110(v16, v15) == 0), 0)) {
                    if ((uint8_t)sub_1448ec140(a1) == 0) goto L_b41;
                    v17 = a1->f0x118_32;
                    if (((uint8_t)v17 & 0x40) != 0 && (a1->f0x166_8 & 2) == 0) goto L_1448eac00;
                    a1->f0x118_32 = (v17 & 0xffffff1f) | 0x40;
                    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
                    sub_145e817d0(a1);
                    v18 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0);
                    if (v18 == NULL) {
                        v18 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 2, 0);
                    }
                    sub_145e82d70(a1, local_3c18);
                    v19 = *(uint32_u *)local_3c18;
                    *(ptr_u *)local_3c78 = (void *)&g_14669b968;
                    *(uint128_t *)&local_3c78[16] = 0;
                    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v21 = (uint64_t)local_3c78;
                } else {
                    a1->f0x118_32 = (a1->f0x118_32 & 0xffffff1f) | 0x20;
                    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
                    v18 = (struct class_1465e3520 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 2, 0);
                    if (__builtin_expect(!!(v18 == NULL), 1)) {
                        v18 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 2, 0);
                    }
                    v22 = v10->f0x64_32;
                    *(ptr_u *)local_3c78 = (void *)&g_14669b968;
                    *(uint128_t *)&local_3c78[16] = 0;
                    v20 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v21 = (uint64_t)local_3c78;
                }
                *(uint128_t *)(v21 + 32) = v20;
                *(uint64_u *)(v21 + 48) = 0;
                *(uint32_u *)(v21 + 56) = 0x3f800000;
                sub_141abb820(v18, &local_3bc8, 0x4d7a5337, v21);
                goto L_1448eac00;
            }
            a1->f0x166_8 = a1->f0x166_8 & 0xef;
            v16 = (struct s_1448ea3b0_33 *)a1->f0x20_64;
            v15 = a1->f0x48_32;
        L_b41:
            if ((uint8_t)sub_1448ec170(((struct s_1448ec170_0 *)(v16)), v15) == 0) {
                sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
                sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
                a1->f0x118_8 = a1->f0x118_8 & 0x1f;
                a1->f0x165_8 = 0;
            } else {
                a1->f0x118_32 = (a1->f0x118_32 & 0xffffff1f) | 0x80;
                sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
                v23 = ((struct s_1448ea3b0_52 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 48)));
                v23->f0x1b0_32 = a1->f0xa8_32;
                v24 = v23->f0x1b8_32 & 0xfffffefe;
                v23->f0x1b8_32 = v24 + 1;
                if (a1->f0x165_8 == 1) {
                    v23->f0x1b8_32 = v24 | 0x81;
                }
                a1->f0x165_8 = 0;
                if (((struct class_146695010 *)(a1))->sub_14212b230() == 0) {
                    v25 = (struct class_1465e35e0 *)sub_1459c9eb0(a1);
                    v26 = *(uint32_u *)(a1->f0x20_64 + 180);
                    *(ptr_u *)local_3c78 = (void *)&g_14669b968;
                    *(uint128_t *)&local_3c78[16] = 0;
                    *(uint128_t *)&local_3c78[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint64_u *)&local_3c78[48] = 0;
                    *(uint32_u *)&local_3c78[56] = 0x3f800000;
                    sub_141abb820(v25, &local_3bc8, 0x4d7a5337, ((uint64_t)(local_3c78)));
                }
                if ((a1->f0x166_8 & 0x40) != 0) {
                    v23->f0x1b8_8 = v23->f0x1b8_8 | 0x18;
                } else if (v23->f0x1b4_32 <= 1) {
                    v23->f0x1b8_8 = v23->f0x1b8_8 | 0x18;
                }
            }
        L_1448eac00:
            sub_14212af10(a1, ((struct class_146699460 *)(&local_3bc8)));
            v27 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
            if (a1->f0xcc_32 != 1) {
                v28 = 0;
            } else {
                v29 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 140);
                *(ptr_u *)&local_3c98[8] = &local_3bc8;
                *(uint8_t *)&local_3c98[16] = v29;
                *(ptr_u *)local_3c98 = (void *)&g_14669b1f0;
                sub_14505efe0(((struct class_14669edf0 *)(local_3c98)), ((struct s_144dfbe50_1 *)(local_3bd8)), (uint32_t)(VCALL(&local_3bc8, 50)(&local_3bc8, v29)   - 1));
                v30 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3bd8));
                v31 = *(uint32_u *)&local_3bd8[8];
                if (v31 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v30->f0x8_64)))) {
                    v32 = 0;
                } else {
                    v33 = VCALL(v30, 30)(v30, v31);
                    VCALL(v30, 33)(v30, (uint32_t)v33, local_3c78);
                    v32 = *(uint128_t *)&local_3c78[16];
                }
                VCALL(v30, 17)(v30, local_3c78);
                v34 = *(uint128_t *)&local_3c78[16];
                v35 = v_fmul32x4(v32, v_fadd32x4(v_shuffle32x4(v34, v_shuffle32x4(v34, *(uint128_u *)&local_3c78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                VCALL(v30, 17)(v30, local_3c18);
                v36 = *(uint128_t *)&local_3c18[48];
                v37 = (uint32_t)v35;
                v38 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), *(uint128_u *)&local_3c18[32], v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), *(uint128_u *)&local_3c18[16], v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_3c18, v36)));
                v39 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v40 = v_shuffle32x4(v38, v36, 0, 1, 2, 7);
                v41 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v39, v39), v40));
                v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
                v43 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v41), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v36), 0, 1, 2, 7);
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v44, v44, 1, 3)), 0x4200000042000000, v_fneg32x4(v43)), *(uint128_u *)(((char *)((void *)a1)) + 192));
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48)));
                if (!(v50 > 1.1920929e-7f)) {
                    v28 = 0;
                } else {
                    v51 = v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0);
                    v52 = ((struct s_14001de10_33 *)(*(ptr_u *)&local_3bb8[15136]));
                    v53 = rcpps(v51);
                    v54 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v45);
                    *(uint128_t *)local_3c98 = v54;
                    v55 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(v52->f0x8_64))) + 141);
                    *(ptr_u *)&local_3c18[8] = &local_3bc8;
                    *(uint8_t *)&local_3c18[16] = v55;
                    *(ptr_u *)local_3c18 = (void *)&g_14669b1c0;
                    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_3c18))->vf2(local_3c28);
                    v56 = *(uint32_u *)local_3c28;
                    v57 = *(uint32_u *)&local_3c28[4];
                    v58 = *(uint32_u *)&local_3c28[8];
                    VCALL(&local_3bc8, 17)(&local_3bc8, local_3c78);
                    v59 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)&local_3c78[16], v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)local_3c78))), v54), 0, 0, 1, 2, 7);
                    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v28 = insert128(v61, as_u32(f32_min_x86(f32_max_x86(f32_fma(as_f32((uint32_t)v61), 1.4285715f, 1.0f), 0.0f), 1.0f)), 0, 32);
                    sub_144fe4690(v27, 0xf8687896, local_3c98);
                }
            }
            sub_144e4df00(v27, 0x79ee1ab7, insert128(v28, as_u32(as_f32((uint32_t)v28) * a1->f0xb4_f32), 0, 32));
            sub_144e4df00(v27, 0x911406bd, insert128(v28, as_u32(as_f32((uint32_t)v28) * a1->f0xb4_f32), 0, 32));
            sub_144e4e150(v27, 0x6c9599f2, v10->f0x7b_8);
            v13 = a1->f0x118_32;
        }
        a1->f0x166_8 = a1->f0x166_8 & 0xbf;
        a1->f0x118_32 = v13 & 0xfffffdff;
        break;
    case 2:
        v62 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        *(uint32_u *)local_3c78 = 0;
        sub_141266040(v62, 0x38c8371, local_3c78);
        v63 = *(uint32_u *)local_3c78;
        v64 = (struct s_1448ea3b0_33 *)a1->f0x20_64;
        v65 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v66 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v66)) + ((uint64_t)*(uint8_t *)(((char *)(v66)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v65);
        v67 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8))));
        v68 = VCALL(v67, 20)(v67);
        if (__builtin_expect(!!(v63 != 0xcdd95bc1), 0)) {
            if ((uint8_t)v68 == 0) {
                v68 = (uint32_t)v68;
                if ((uint8_t)sub_1418e7c80(a1) == 0) {
                    r14 = v68;
                } else {
                    if (a1->f0x48_f32 >= v64->f0x74_f32) goto L_b7;
                    r14 = v68;
                }
            }
            if (v63 != 0x628cb55f) {
                if (__builtin_expect(!!(v63 == 0x2570a839), 1)) {
                    v69 = f32_min_x86(f32_fma(a1->f0x40_f32, 5.0f, a1->f0xb4_f32), 1.0f);
                } else {
                    if (v63 == 0xa4d58df5) goto L_1448ea8db;
                    v69 = f32_max_x86(f32_fma(a1->f0x40_f32, -5.0f, a1->f0xb4_f32), 0.0f);
                }
                a1->f0xb4_f32 = v69;
                a1->f0xa4_32 = 0;
                break;
            }
        L_1448ea8db:
            if ((uint8_t)v68 == 0) {
                v70 = VCALL(v67, 17)(v67);
                r14 = (r14 & 0xffffffffffffff00) | 3;
                if ((uint8_t)v70 != 0) goto L_b72;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v67, 16))(v67)   != 0) goto L_b72;
            }
            r14 = (r14 & 0xffffffffffffff00) | 1;
            if (!(a1->f0xa4_f32 > 0.75f)) {
                if (v63 != 0xa4d58df5) {
                    a1->f0xa4_f32 = a1->f0xa4_f32 + a1->f0x40_f32;
                    break;
                }
                if ((uint8_t)sub_14582d680(a1, ((struct class_146699460 *)(&local_3bc8)), v64->f0x7c_32) == 0) {
                    a1->f0xa4_f32 = a1->f0xa4_f32 + a1->f0x40_f32;
                    break;
                }
            }
        L_b72:
            a1->f0x61_8 = r14;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            a1->f0xa4_f32 = a1->f0xa4_f32 + a1->f0x40_f32;
            break;
        }
    L_b7:
        a1->f0x61_8 = 3;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        break;
    case 3:
        v71 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v72 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v72)) + ((uint64_t)*(uint8_t *)(((char *)(v72)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v71);
        sub_1418e7a70(a1, ((struct class_146699e40 *)(&local_3bc8)));
        if ((a1->f0x118_8 & 1) != 0) {
            v73 = (struct s_1448ea3b0_40 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8))));
            a1->f0x118_32 = (a1->f0x118_32 & 0xfffffffb) | (-v73->f0x78_8 & 4);
        }
        break;
    case 4:
        v74 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v75 = ((struct s_14026ae90_1 *)(*(ptr_u *)(((char *)(v74)) + ((uint64_t)*(uint8_t *)(((char *)(v74)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
        sub_14172aeb0(&local_3c38, ((struct class_146696f80 *)(v75->f0x28_64)), ((void *)(v75->f0x30_64)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_3c38)) & 7) != 0) {
            v76 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v77 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)&local_3bc8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v77)) + ((uint64_t)*(uint8_t *)(((char *)(v77)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v76);
            v78 = ((struct s_1400f1840_0 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bb8[15136] + 8)))) + 48)));
            if (v78 != NULL) {
                v78->f0x1b8_8 = v78->f0x1b8_8 | 0x28;
            }
            a1->f0x118_8 = a1->f0x118_8 & 0x1f;
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
            if (*(uint8_t *)(a1->f0x20_64 + 129) == 1) {
                a1->f0x166_8 = a1->f0x166_8 & 0xef;
            }
            a1->f0x165_8 = 0;
            local_3bc8 = (uint64_t)&g_146696f80;
            sub_144e2aa90(local_3bb8);
        }
        sub_1448ec190(a1, a2);
        v9 = (struct s_1448ea3b0_33 *)sub_14212b240(a1, ((struct s_14212b240_1 *)(a2->f0x8_64)));
        if ((a1->f0x118_8 & 0x60) != 0) {
            return (uint64_t)v9;
        }
        a1->f0x165_8 = 0;
        return (uint64_t)v9;
    case 5:
        return *(int32_u *)(g_14676e778 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676e778;
    case 6:
        a1->f0x118_8 = a1->f0x118_8 & 0x1f;
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
        v9 = (struct s_1448ea3b0_33 *)a1->f0x20_64;
        if (v9->f0x81_8 == 1) {
            a1->f0x166_8 = a1->f0x166_8 & 0xef;
        }
        a1->f0x119_8 = a1->f0x119_8 & 0xfd;
        return (uint64_t)v9;
    default:
        __unreachable();
    }
    local_3bc8 = (uint64_t)&g_146696f80;
    v8 = (uint64_t)local_3bb8;
    v9 = (struct s_1448ea3b0_33 *)sub_144e2aa90(((void *)(v8)));
    return (uint64_t)v9;
}

void sub_1448eb1c0(struct class_146698980 *a1, uint32_t a2)
{
    struct s_14003bdc0_0 *v1;
    struct s_1448eb1c0_33 *v2, *v11, *v27;
    struct class_14669b950 *v3;
    struct class_1466978a0 *v4, *v6;
    uint64_t v5, v14, v20;
    uint32_t v7, v8, v31, v43;
    struct s_144f62a80_2 *v9;
    void *v10, *v12, *v13, *v29, *v35, *v39;
    uint8_t v15, v26, v32, v33, v36, v37;
    float v16, v17;
    uint128_t v18, v19, v21, v22, v23, v24, v25;
    struct s_144f62a80_2 *v28;
    struct s_141266040_0 *v30;
    struct s_144f62a80_2 *v34;
    struct s_144f62a80_2 *v38;
    struct s_1448eb1c0_41 *v40;
    struct s_141266040_0 *v41;
    struct s_1448eb1c0_43 *v42;
    uint32_t local_774c;
    uint8_t local_7748[64];
    uint8_t local_7708[16];
    uint8_t local_76f8[15144];
    uint8_t local_3bb8[8];
    uint8_t local_3ba8[32];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_14003bdc0_0 *)((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 176);
        sub_144ff7ca0(v1, 0xca06c0d);
        a1->f0x164_8 = 0;
        v2 = (struct s_1448eb1c0_33 *)a1->f0x20_64;
        sub_14003bd80(v1, 0x25443e2d, ((struct class_14667eb80 *)(sub_141ae9450(v2->f0xd4_32, v2->f0xd8_32))));
        v3 = (struct class_14669b950 *)sub_1407f2880(80);
        v3->vt = ((struct class_14669b950_vtbl *)((void *)&g_14669b950));
        sub_1411b3760(v3);
        v3->f0x40_8 = 1;
        sub_141c53f60(local_7708, v2->f0xdc_32, 3, 0x5a2b3ba9);
        v4 = (struct class_1466978a0 *)sub_1407f2880(48);
        if (v4 == NULL) {
            v5 = 0xf8730de0;
            v6 = NULL;
        } else {
            v7 = *(uint32_u *)local_7708;
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v4))->ctor();
            v4->vt = ((struct class_1466978a0_vtbl *)((void *)&g_1466978a0));
            v4->f0x18_32 = v7;
            v4->f0x20_64 = (uint64_t)v3;
            v4->f0x28_8 = 0;
            v5 = 0xf8730de0;
            v6 = v4;
        }
        sub_14003bd80(v1, v5, ((struct class_14667eb80 *)(v6)));
        v8 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v8 == 1) {
            v4->vt->vf0_deleting_dtor(v4, 1);
        }
        sub_1448eb820(a1);
        return;
    case 1:
        v9 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 176);
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_7708))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
        sub_1448eb9e0(a1);
        v11 = (struct s_1448eb1c0_33 *)a1->f0x20_64;
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v13 = (void *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(((char *)(v12)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 20))(v13)   == 0) {
            v14 = VCALL(v13, 17)(v13);
            v15 = 3;
            if ((uint8_t)v14 != 0) {
                a1->f0x61_8 = v15;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                break;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 16))(v13)   != 0) {
                a1->f0x61_8 = v15;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                break;
            }
        }
        v16 = v11->f0x28_f32;
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76f8[15136] + 8)))) + 123) != 1) {
            v17 = 3.4028235e38f;
        } else {
            v18 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76f8[15136] + 8)))) + 48);
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7708[8]))) == 0) {
                v19 = 0;
            } else {
                v20 = VCALL(local_7708, 30)(local_7708, 0);
                VCALL(local_7708, 33)(local_7708, (uint32_t)v20, local_3bb8);
                v19 = *(uint128_t *)local_3ba8;
            }
            VCALL(local_7708, 17)(local_7708, local_3bb8);
            v21 = *(uint128_t *)local_3ba8;
            v22 = v_fmul32x4(v19, v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v21, *(uint128_u *)&local_3ba8[16], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(local_7708, 17)(local_7708, local_7748, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v23 = (uint32_t)v22;
            v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)&local_7748[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_7748[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)local_7748, *(uint128_u *)&local_7748[48])));
            v25 = v_shuffle64x2(v24, v24, 1, 2);
            v17 = as_f32((uint32_t)v25) - as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
        }
        if (!(v16 > v17)) {
            v26 = 0;
            a1->f0x61_8 = v26;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        break;
    case 2:
        v27 = (struct s_1448eb1c0_33 *)a1->f0x20_64;
        v28 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 176);
        v29 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_7708))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint8_t *)(((char *)(v29)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v28);
        *(uint32_u *)local_7748 = 0;
        local_774c = 0;
        v30 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        sub_141266040(v30, 0x68a9300d, local_7748);
        sub_141266040(v30, 0xed21a99a, &local_774c);
        v31 = *(uint32_u *)local_7748;
        v32 = (v31 == 0x6623ad27) & *(uint8_t *)(a1->f0x20_64 + 122);
        if (v32 != 1) {
            if (v31 == 0x4ff578ba) {
                a1->f0x164_8 = 1;
                v33 = 3;
                a1->f0x61_8 = v33;
                a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                break;
            }
        } else {
            v34 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
            v35 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)local_3bb8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint8_t *)(((char *)(v35)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v34);
            sub_1448ebc40(a1, ((struct s_1448ebc40_1 *)(local_3bb8)));
            *(ptr_u *)local_3bb8 = (void *)&g_146696f80;
            sub_144e2aa90(local_3ba8);
        }
        v36 = 3;
        if (local_774c == 0xcdd95bc1) {
            a1->f0x61_8 = v36;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        } else if (!(5.0f >= a1->f0x48_f32)) {
            a1->f0x61_8 = v36;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        } else if (v31 == 0x6623ad27) {
            if (*(uint8_t *)(a1->f0x20_64 + 122) != 0) {
                if ((uint8_t)sub_14582d680(a1, ((struct class_146699460 *)(local_7708)), v27->f0x7c_32) != 0) {
                    v37 = 1;
                    a1->f0x61_8 = v37;
                    a1->f0x62_8 = a1->f0x62_8 & 0xfd;
                }
            }
        }
        break;
    case 3:
        v38 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 176);
        v39 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699e40 *)((struct class_146699e40 *)local_7708))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint8_t *)(((char *)(v39)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v38);
        sub_1418e7a70(a1, ((struct class_146699e40 *)(local_7708)));
        if ((a1->f0x118_8 & 1) != 0) {
            v40 = (struct s_1448eb1c0_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_76f8[15136] + 8))));
            a1->f0x118_32 = (a1->f0x118_32 & 0xfffffffb) | (-v40->f0x78_8 & 4);
        }
        *(uint32_u *)local_3bb8 = 0;
        *(uint32_u *)local_7748 = 0;
        v41 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
        sub_141279b50(v41, 0x26223d4d, local_3bb8);
        sub_141266040(v41, 0x68a9300d, local_7748);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x118_32 = (a1->f0x118_32 & 0xfffffeff) | ((uint32_t)((*(uint32_u *)local_7748 == 0x6623ad27) | (uint8_t)((*(uint32_u *)local_3bb8 >> 12) & 1)) << 8);
        break;
    case 4: case 5:
        return;
    case 6:
        v42 = (struct s_1448eb1c0_43 *)a1->f0x88_64;
        if (__builtin_expect(!!(v42 != NULL), 0)) {
            v43 = atomic_add32((uint64_t)&v42->f0x30_32, 0xffffffff);
            if (v43 == 1) {
                ((void (*)(FD_ANYARGS))sub_144e3f350)(v42, 176);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 64);
            }
            a1->f0x88_64 = 0;
        }
        a1->f0x119_8 = a1->f0x119_8 & 0xfd;
        return;
    default:
        __unreachable();
    }
    *(ptr_u *)local_7708 = (void *)&g_146696f80;
    sub_144e2aa90(local_76f8);
    return;
}

void sub_1448eb820(struct class_146698980 *a1)
{
    struct s_1448eb820_32 *v1;
    struct s_1448eb820_33 *v2;
    struct s_1448eb820_34 *v3;
    void *v4, *v6;
    uint32_t v5, v7, v8, v9;

    v1 = (struct s_1448eb820_32 *)sub_144f97130(72);
    if (v1 != NULL) {
        sub_144f92480(v1);
    }
    sub_1403706f0(v1, 0xc68a48f6, 0xf848c288, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xd9a03f60, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x327785df, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x8fe483ab, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x755279f8, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x7c283247, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x3dd3feb2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0xed8e75d2, 4);
    sub_1403706f0(v1, 0xc68a48f6, 0x1bd08799, 4);
    v2 = (struct s_1448eb820_33 *)sub_144f97130(64);
    if (v2 == NULL) {
        v3 = (struct s_1448eb820_34 *)a1->f0x88_64;
        if (v3 == NULL) {
            v2 = NULL;
            goto L_b10;
        }
        v4 = ((char *)((void *)a1)) + 136;
    } else {
        sub_14521d3d0(v2, v1, 0, 0, 1);
        v3 = (struct s_1448eb820_34 *)a1->f0x88_64;
        if ((void *)v3 == v2) goto L_b10;
        v5 = atomic_add32((uint64_t)&v2->f0x30_32, 1);
        if (v3 == NULL) {
            v6 = ((char *)((void *)a1)) + 136;
            *(ptr_u *)v6 = v2;
            goto L_b10;
        }
        v4 = ((char *)((void *)a1)) + 136;
    }
    v7 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_144e3f350(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        *(ptr_u *)v4 = v2;
    } else {
        *(ptr_u *)v4 = v2;
    }
L_b10:
    v8 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
    if (v8 == 1) {
        sub_144e3f350(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    }
    v9 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
    if (v9 != 1) {
        return;
    }
    sub_14521d280(((struct s_140b0ad20_0 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
}

void sub_1448eb9e0(struct class_146698980 *a1)
{
    struct s_144f992b0_0 *v1;
    struct s_1448eb9e0_33 *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18;
    struct s_1448eb9e0_34 *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19;
    uint32_t v20;

    v1 = (struct s_144f992b0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v3 = (struct s_1448eb9e0_34 *)v2->f0x8_64;
    sub_1400f9df0(((void *)(v2->f0x0_64)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0xc68a48f6, 0xf848c288, 0x3f800000);
    v4 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v5 = (struct s_1448eb9e0_34 *)v4->f0x8_64;
    sub_1400f9df0(((void *)(v4->f0x0_64)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0xc68a48f6, 0xd9a03f60, 0x3f800000);
    v6 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v7 = (struct s_1448eb9e0_34 *)v6->f0x8_64;
    sub_1400f9df0(((void *)(v6->f0x0_64)), ((void *)(v7->f0x0_64)), v7->f0x30_32, 0xc68a48f6, 0x327785df, 0x3f800000);
    v8 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v9 = (struct s_1448eb9e0_34 *)v8->f0x8_64;
    sub_1400f9df0(((void *)(v8->f0x0_64)), ((void *)(v9->f0x0_64)), v9->f0x30_32, 0xc68a48f6, 0x8fe483ab, 0x3f800000);
    v10 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v11 = (struct s_1448eb9e0_34 *)v10->f0x8_64;
    sub_1400f9df0(((void *)(v10->f0x0_64)), ((void *)(v11->f0x0_64)), v11->f0x30_32, 0xc68a48f6, 0x755279f8, 0x3f800000);
    v12 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v13 = (struct s_1448eb9e0_34 *)v12->f0x8_64;
    sub_1400f9df0(((void *)(v12->f0x0_64)), ((void *)(v13->f0x0_64)), v13->f0x30_32, 0xc68a48f6, 0x7c283247, 0x3f800000);
    v14 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v15 = (struct s_1448eb9e0_34 *)v14->f0x8_64;
    sub_1400f9df0(((void *)(v14->f0x0_64)), ((void *)(v15->f0x0_64)), v15->f0x30_32, 0xc68a48f6, 0x3dd3feb2, 0x3f333333);
    v16 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v17 = (struct s_1448eb9e0_34 *)v16->f0x8_64;
    sub_1400f9df0(((void *)(v16->f0x0_64)), ((void *)(v17->f0x0_64)), v17->f0x30_32, 0xc68a48f6, 0xed8e75d2, 0x3ecccccd);
    v18 = (struct s_1448eb9e0_33 *)a1->f0x88_64;
    v19 = (struct s_1448eb9e0_34 *)v18->f0x8_64;
    sub_1400f9df0(((void *)(v18->f0x0_64)), ((void *)(v19->f0x0_64)), v19->f0x30_32, 0xc68a48f6, 0x1bd08799, 0);
    sub_144ffb190(v1, 0x5aafce56, ((struct s_140034e90_1 *)(a1->f0x88_64)), 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144f99290(v1, 0x44f24985, 0x3000);
    v20 = a1->f0x118_32;
    if ((v20 >> 8) & 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144f99290(v1, 0xa3f6e1df, 0);
    }
    sub_144ffb0b0(v1, 0x46a36361, (uint8_t)((v20 >> 8) & 1)); return;
}

void sub_1448ebc40(struct class_146698980 *a1, struct s_1448ebc40_1 *a2)
{
    uint32_t v1, v13, v23;
    struct class_1466228f0 *v2;
    uint8_t v3, v10, v20;
    uint64_t v4, v5, v6, v9, v11, v15, v21, v25;
    struct class_1463ce850 *v7;
    struct class_1463ce850 *v8;
    struct s_1448ebc40_36 *v12;
    uint128_t v14, v16, v17, v18, v19, v24, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45;
    struct s_1448ebc40_40 *v22;
    float v30, v31;
    uint8_t local_148[64];
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[28];
    uint8_t local_98[28];

    v1 = a1->f0x110_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0xb8_32 = 0;
        return;
    }
    v2 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v3 = 1;
    v4 = v1 >> 16;
    v5 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v5 + 8) == (uint16_t)(v1 >> 16)) {
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            v7 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v3 = ((uint32_t (*)(FD_ANYARGS))v7->vt->vf32)(v7, v6, v4, v2)   != 1;
        }
    }
    v8 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v9 = v8->vt->vf34(v8, a1->f0x110_64);
    if (__builtin_expect(!!(v3 != 0 || (uint8_t)v9 != 0), 0)) {
        a1->f0xb8_32 = 0;
        return;
    }
    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a2, v10, 0);
    *(ptr_u *)local_98 = (void *)&g_14669b150;
    v11 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_98[8] + 0x3b30) + 8))));
    v12 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_98[8]));
    v13 = *(uint32_u *)(v11 + ((int64_t)*(int32_u *)&local_98[24] << 2) + 76);
    if (v13 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v12->f0x8_64)))) {
        v14 = 0;
    } else {
        v15 = VCALL(v12, 30)(v12, v13);
        VCALL(v12, 33)(v12, (uint32_t)v15, local_148);
        v14 = *(uint128_t *)&local_148[16];
    }
    VCALL(v12, 17)(v12, local_148);
    v16 = *(uint128_t *)&local_148[16];
    v17 = v_fmul32x4(v14, v_fadd32x4(v_shuffle32x4(v16, v_shuffle32x4(v16, *(uint128_u *)&local_148[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    VCALL(v12, 17)(v12, local_f8);
    v18 = (uint32_t)v17;
    v19 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_t *)local_f8, *(uint128_u *)&local_f8[48])));
    v20 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 145);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_b8))->ctor_2(a2, v20, 1);
    *(ptr_u *)local_b8 = (void *)&g_14669b150;
    v21 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[8] + 0x3b30) + 8))));
    v22 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_b8[8]));
    v23 = *(uint32_u *)(v21 + ((int64_t)*(int32_u *)&local_b8[24] << 2) + 76);
    if (v23 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)))) {
        v24 = 0;
    } else {
        v25 = VCALL(v22, 30)(v22, v23);
        VCALL(v22, 33)(v22, (uint32_t)v25, local_148);
        v24 = *(uint128_t *)&local_148[16];
    }
    VCALL(v22, 17)(v22, local_148);
    v26 = *(uint128_t *)&local_148[16];
    v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v26, *(uint128_u *)&local_148[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24);
    VCALL(v22, 17)(v22, local_f8);
    v28 = (uint32_t)v27;
    v29 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)local_f8, *(uint128_u *)&local_f8[48])));
    v30 = f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)));
    v31 = *(float_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    VCALL(a2, 19)(a2, &local_108, 1);
    v32 = local_108;
    VCALL(a2, 17)(a2, local_148);
    if (0.2f > v31 - v30) {
        v33 = *(uint128_t *)&local_148[32];
        v34 = *(uint128_t *)&local_148[48];
        v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v36 = *(uint128_t *)&local_148[16];
        v37 = v_fmul32x4(v32, v_fadd32x4(v_shuffle32x4(v36, v_shuffle32x4(v33, v36, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)local_148, v34)));
        v40 = v_shuffle32x4(v39, v34, 0, 1, 2, 7);
        v41 = v_fround_rtz32x4(v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35)));
        v42 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v41));
        v43 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v41, u128(0xc2000000c2000000, 0xc2000000c2000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v34), 0, 1, 2, 7);
        v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
        if (0.85f > as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)) - v31) {
            a1->f0xb8_f32 = a1->f0xb8_f32 + a1->f0x40_f32;
            return;
        }
    }
    a1->f0xb8_32 = 0;
    return;
}

float sub_1448ec080(struct class_146698980 *a1)
{
    struct s_1448ec080_32 *v1;
    float v2, v7;
    uint128_t v3, v4, v8;
    uint8_t v5, v6;

    v1 = (struct s_1448ec080_32 *)a1->f0x20_64;
    v2 = a1->f0x48_f32;
    v3 = v1->f0x64_32;
    v4 = v1->f0x68_32;
    if (__builtin_expect(!!((a1->f0x166_8 & 0x10) == 0 || v1->f0x80_8 != 1), 1)) {
        v5 = 0;
    } else {
        v5 = v1->f0x98_f32 >= v2;
    }
    v6 = (uint32_t)v_fcmp_olt32x4(0, v3) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v2), v4);
    v7 = v1->f0x20_f32;
    v8 = (uint128_t)as_u32(f32_min_x86(v7, 6.28f));
    if ((v1->f0xb0_8 & 1) != 0) {
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 <= v1->f0xb8_f32), (uint128_t)as_u32(v7), v8);
    }
    if ((v5 & 1) != 0) {
        v8 = (uint128_t)as_u32(v7);
    }
    if ((v6 & 1) != 0) {
        v8 = (uint128_t)as_u32(v7);
    }
    return as_f32((uint32_t)v8);
}

uint64_t sub_1448ec110(struct s_1448ec110_0 *a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(0, (uint128_t)a1->f0x64_32) & v_fcmp_ole32x4(a2, (uint128_t)a1->f0x68_32);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1448ec140(struct class_146698980 *a1)
{
    struct s_1448ec140_32 *v1;

    if (__builtin_expect(!!((a1->f0x166_8 & 0x50) == 16), 0)) {
        v1 = (struct s_1448ec140_32 *)a1->f0x20_64;
        if (v1->f0x80_8 == 1) {
            return v1->f0x98_f32 >= a1->f0x48_f32;
        }
    }
    return 0;
}

int8_t sub_1448ec170(struct s_1448ec170_0 *a1, float a2)
{
    return (a1->f0xb8_f32 >= a2) & a1->f0xb0_8;
}

void sub_1448ec190(struct class_146698980 *a1, struct s_1448ec190_1 *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v87;
    uint32_t v3, v88;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    uint64_t v6, v48, v90;
    struct s_1448ec190_37 *v58;
    struct s_1448ec190_38 *v84, *v85, *v102;
    struct s_144f62a80_2 *v86;
    uint128_t local_7818;
    uint128_t local_7808;
    uint128_t local_77f8;
    uint8_t local_77e8[48];
    uint8_t local_77a8[64];
    uint8_t local_7768[16];
    uint8_t local_7758[15144];
    uint8_t local_3c18[16];
    uint8_t local_3c08[15144];

    __chkstk();
    if (__builtin_expect(!!((a1->f0x118_8 & 0x20) == 0), 1)) {
        return;
    }
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    ((struct class_146699460 *)((struct class_146699460 *)local_3c18))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
    v3 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c08[15136] + 8)))) + 56);
    sub_1451e9330(((struct class_146696f80 *)(local_3c18)), v3, ((struct s_14031f560_33 *)(local_77e8)), 0);
    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_77e8)), *(uint64_u *)&local_77e8[8], ((struct s_14029a420_1 *)(local_7768)));
    v4 = *(uint128_t *)&local_7758[16];
    if (__builtin_expect(!!(v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))), 0)) {
        v5 = u128(0x3f80000000000000, 0x0);
    } else {
        v6 = VCALL(local_3c18, 30)(local_3c18, v3);
        VCALL(local_3c18, 33)(local_3c18, (uint32_t)v6, local_7768);
        v5 = *(uint128_t *)local_7768;
    }
    v7 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7))));
    v10 = v_fadd32x4(v9, v9);
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)), v_fmuladd32x4(v10, v_shuffle32x4(v5, v5, 3, 3, 7, 7), v_fneg32x4(v4)));
    VCALL(local_3c18, 17)(local_3c18, local_7768, v8, v10);
    v12 = (uint32_t)v11;
    v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_7758[16], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)local_7758, v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_7768)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, u128(0xbf800000, 0x0)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v16, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    if ((v_fcmp_ugt32x4(v17, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v19 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18);
        v20 = rsqrtps(v19);
        v21 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19);
        v22 = v_fmul32x4(v16, v16);
        v23 = v_fmuladd32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v22, v22), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v24 = v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17) & v_select32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v16, v_fmuladd32x4(v_fneg32x4(v21), v23, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v21, v23)));
        v25 = v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v26 = (uint32_t)v25;
        v27 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fff583f7fff58, 0x3f7fff583f7fff58), v18), v_select32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), u128(0xbf800000, 0x0));
        v28 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v27, v27, 1, 2, 4, 7)), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v_shuffle32x4(v13, v13, 1, 2, 4, 7)));
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v34 = (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v35 = v_ftosi_rtz32x4(v_fadd32x4(v33, v34));
        v36 = v_sitof32x4(v35);
        v37 = v_fmuladd32x4(v36, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v36, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v38 = v_fmul32x4(v37, v37);
        v39 = v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_fmuladd32x4(v_fmul32x4(v38, v37), v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v37);
        v41 = v35 & u128(0x100000001, 0x100000001);
        v42 = v_select32x4(v_eq32x4(v41, 0), v40, v39);
        v43 = v_select32x4(v_sub32x4(0, v41), v40, v39);
        v44 = v_select32x4(v_eq32x4(v35 & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
        v45 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v44);
        v46 = v_select32x4(v_eq32x4(v_sub32x4(v35, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000));
        if (v3 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c18[8])))) {
            v47 = u128(0x3f80000000000000, 0x0);
        } else {
            v48 = VCALL(local_3c18, 30)(local_3c18, v3, v43, v44);
            VCALL(local_3c18, 33)(local_3c18, (uint32_t)v48, local_7768);
            v47 = *(uint128_t *)local_7768;
        }
        VCALL(local_3c18, 17)(local_3c18, local_7768);
        v49 = *(uint128_t *)local_7768;
        v50 = *(uint128_t *)local_7758;
        v51 = *(uint128_t *)&local_7758[16];
        v52 = *(uint32_u *)local_7768;
        v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v54 = *(uint32_u *)&local_7758[4];
        v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        v56 = *(uint32_u *)&local_7758[24];
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = ((struct s_14212b240_32 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        v59 = v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 6), v_shuffle32x4(v59, v59, 1, 2, 4, 5));
        v61 = v_fadd32x4(v60, v_shuffle32x4(v59, v59, 0, 1, 6, 4));
        v62 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v59, v60), v61, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = rsqrtps(v62);
        v64 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v49, 2, 0, 5, 4);
        v65 = v_shuffle32x4(v_shuffle32x4(v49, v50, 4, 5, 2, 3), v51, 0, 5, 2, 3);
        v66 = v_shuffle32x4(v65, v65, 1, 2, 4, 4);
        v67 = v_fadd32x4(v64, v66);
        v68 = v_fsub32x4(v64, v66);
        v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
        v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
        v72 = (uint32_t)v69;
        v73 = (uint32_t)v_fcmp_olt32x4(0, v61);
        v74 = v_select32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v62, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v57) & v_fcmp_olt32x4(v55, v57), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v62, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v53, v55), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v62, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v62, 4, 1, 2, 3)))));
        v75 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v76 = v_shuffle32x4(v75, v47, 0, 5, 2, 7);
        v77 = (uint32_t)v74;
        v78 = v_shuffle32x4(v75, v47, 4, 1, 2, 7);
        v79 = (uint32_t)v45;
        v80 = v_fmuladd32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_shuffle64x2(v47, v75, 1, 2), v_fmuladd32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v76, v76, 3, 2, 5, 4), v_fmul32x4(v47, v_shuffle32x4(v74, v74, 3, 3, 7, 7)))));
        v81 = v80 ^ u128(0x8000000080000000, 0x8000000080000000);
        v82 = v_shuffle32x4(v81, v80, 0, 5, 2, 7);
        v83 = v_shuffle32x4(v81, v80, 4, 1, 2, 7);
        local_77f8 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v83, v83, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle64x2(v80, v81, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v80, v_shuffle32x4(v46, v46, 3, 3, 7, 7)))));
        v84 = (struct s_1448ec190_38 *)v58->f0x8_64;
        sub_140473180(((void *)(v58->f0x0_64)), ((void *)(v84->f0x0_64)), v84->f0x30_32, 0xc68a48f6, 0x21568e9e, ((uint64_t)(&local_77f8)));
        local_7808 = 0;
        v85 = (struct s_1448ec190_38 *)v58->f0x8_64;
        sub_14013e470(((void *)(v58->f0x0_64)), ((void *)(v85->f0x0_64)), v85->f0x30_32, 0xc68a48f6, 0x5a57ec2c, ((uint64_t)(&local_7808)));
        v86 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v87 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_146699460 *)((struct class_146699460 *)local_7768))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v87)) + ((uint64_t)*(uint8_t *)(((char *)(v87)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v86);
        v88 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7758[15136] + 8)))) + 56);
        if (v88 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7768[8])))) {
            v89 = 0;
        } else {
            v90 = VCALL(local_7768, 30)(local_7768, v88);
            VCALL(local_7768, 33)(local_7768, (uint32_t)v90, local_77e8);
            v89 = *(uint128_t *)&local_77e8[16];
        }
        VCALL(local_7768, 17)(local_7768, local_77e8);
        v91 = *(uint128_t *)&local_77e8[16];
        v92 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v91, v_shuffle32x4(v91, *(uint128_u *)&local_77e8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89);
        VCALL(local_7768, 17)(local_7768, local_77a8);
        v93 = *(uint128_t *)&local_77a8[48];
        v94 = (uint32_t)v92;
        v95 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v96 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), *(uint128_u *)&local_77a8[32], v_fmuladd32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), *(uint128_u *)&local_77a8[16], v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)local_77a8, v93)));
        v97 = v_shuffle32x4(v96, v93, 0, 1, 2, 7);
        v98 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v95, v95), v97));
        v99 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v98));
        v100 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v98), u128(0x4200000042000000, 0x4200000042000000), v97), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v93), 0, 1, 2, 7);
        v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_7818 = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v100);
        v102 = (struct s_1448ec190_38 *)v58->f0x8_64;
        sub_14013e470(((void *)(v58->f0x0_64)), ((void *)(v102->f0x0_64)), v102->f0x30_32, 0xc68a48f6, 0xa8096a03, ((uint64_t)(&local_7818)));
        *(ptr_u *)local_7768 = (void *)&g_146696f80;
        sub_144e2aa90(local_7758);
    }
    a1->f0x165_8 = 1;
    *(ptr_u *)local_3c18 = (void *)&g_146696f80;
    sub_144e2aa90(local_3c08);
    return;
}

int32_t sub_1448ecb30(struct class_146698980 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v6, v7;
    uint64_t v5;

    if (__builtin_expect(!!(*(uint32_u *)a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)(((char *)(a2)) + 16);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
        v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
        v6 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)((void *)a1)) + 192) = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v1 = 1;
    }
    a1->f0xcc_32 = v1;
    a1->f0xb0_32 = a1->f0x48_32;
    return v1;
}

uint64_t class_14669b000::vf12(void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a2;
    return sub_1448e9a40(this, &local_18, a3, a4, v1, v2, 1);
}

uint64_t class_14669b000::vf13(void *a2, uint8_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a2;
    return sub_1448e9990(this, &local_18, a3, a4, v1);
}
