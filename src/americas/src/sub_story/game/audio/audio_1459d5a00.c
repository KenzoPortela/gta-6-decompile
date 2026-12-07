#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459d5a00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140204bc0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d29f0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e70.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/scene/scene_140528400.h"
#include "americas/src/sub_story/game/scene/scene_140528420.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14184b650.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/audio/audio_141cb9150.h"
#include "americas/src/sub_story/game/audio/audio_141cb91e0.h"
#include "americas/src/sub_story/game/audio/SyncBeat.h"
#include "americas/src/sub_story/game/audio/audio_141cb93a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/physics/physics_142111270.h"
#include "americas/src/sub_story/game/animation/animation_142b96720.h"
#include "americas/src/sub_story/game/network/network_142babe70.h"
#include "americas/src/sub_story/game/network/network_142babec0.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/camera/camera_144770e40.h"
#include "americas/src/sub_story/game/system/system_144782ac0.h"
#include "americas/src/sub_story/game/task/ai_144782b00.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d40.h"
#include "americas/src/sub_story/game/audio/audio_144787620.h"
#include "americas/src/sub_story/game/system/system_144789670.h"
#include "americas/src/sub_story/game/physics/physics_144791f80.h"
#include "americas/src/sub_story/game/animation/animation_1447b3fd0.h"
#include "americas/src/sub_story/game/animation/animation_1448a4d60.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/animation/animation_1456e7cf0.h"
#include "americas/src/sub_story/game/animation/animation_1456e7d10.h"

void *sub_1459d5a00(void)
{
    struct s_1459d5a00_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29;
    uint128_t v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28;
    uint8_t local_239[1];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b0[40];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x204c47dc, 1);
    v5 = sub_1450cef40(v2, v3, 0x9148d1ea, 0x19000);
    v6 = sub_1450cef40(v2, v3, 0x36d62edd, 5);
    v7 = sub_1450cef40(v2, v3, 0x2d8e266c, 0x32000);
    sub_141d4a990();
    *(uint64_u *)&g_147c17b60 = sub_144d9c140(16, (int64_t)(int32_t)v4);
    sub_14107fff0();
    *(uint64_u *)local_1b0 = *(uint64_u *)&g_147c17b60;
    *(uint32_u *)&local_1b0[8] = v4;
    *(uint32_u *)&local_1b0[12] = v5;
    *(uint32_u *)&local_1b0[16] = v6;
    *(uint32_u *)&local_1b0[20] = v7;
    *(ptr_u *)&local_1b0[24] = (void *)sub_142babe70;
    *(ptr_u *)&local_1b0[32] = (void *)sub_142babec0;
    sub_144dd57c0(local_1f8, 0, sub_140528420, 0, 0);
    *(ptr_u *)&local_1f8[24] = (void *)sub_140528400;
    v8 = *(uint128_u *)local_1f8;
    v9 = *(uint64_u *)&local_1f8[16];
    *(uint64_u *)&local_1d8[24] = *(uint64_u *)&local_1f8[24];
    *(uint64_u *)&local_1d8[16] = v9;
    *(uint128_u *)local_1d8 = v8;
    sub_144dd57c0(local_218, 0, sub_1456e7d10, 0, 0);
    *(ptr_u *)&local_218[24] = (void *)sub_1456e7cf0;
    v10 = *(uint128_u *)local_218;
    *(uint64_u *)&local_1f8[16] = *(uint64_u *)&local_218[16];
    v11 = *(uint64_u *)&local_218[24];
    *(uint128_u *)local_1f8 = v10;
    *(uint64_u *)&local_1f8[24] = v11;
    sub_144dd57c0(local_238, 0, sub_142babf10, 0, 0);
    *(ptr_u *)&local_238[24] = (void *)sub_140528400;
    v12 = *(uint128_u *)local_238;
    *(uint64_u *)&local_218[16] = *(uint64_u *)&local_238[16];
    v13 = *(uint64_u *)&local_238[24];
    *(uint128_u *)local_218 = v12;
    *(uint64_u *)&local_218[24] = v13;
    sub_144dd57c0(local_c8, 0, sub_140644200, 0, 0);
    *(ptr_u *)&local_c8[24] = (void *)sub_140644000;
    v14 = *(uint128_u *)local_c8;
    *(uint64_u *)&local_238[16] = *(uint64_u *)&local_c8[16];
    v15 = *(uint64_u *)&local_c8[24];
    *(uint128_u *)local_238 = v14;
    *(uint64_u *)&local_238[24] = v15;
    sub_144dd57c0(local_e8, 0, sub_140204bc0, 0, 0);
    *(ptr_u *)&local_e8[24] = (void *)sub_140204af0;
    v16 = *(uint128_u *)local_e8;
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_e8[16];
    v17 = *(uint64_u *)&local_e8[24];
    *(uint128_u *)local_c8 = v16;
    *(uint64_u *)&local_c8[24] = v17;
    sub_144dd57c0(local_108, 0, sub_142babf70, 0, 0);
    *(ptr_u *)&local_108[24] = (void *)sub_140204af0;
    v18 = *(uint128_u *)local_108;
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_108[16];
    v19 = *(uint64_u *)&local_108[24];
    *(uint128_u *)local_e8 = v18;
    *(uint64_u *)&local_e8[24] = v19;
    sub_144dd57c0(local_128, 0, sub_142babfb0, 0, 0);
    *(ptr_u *)&local_128[24] = (void *)sub_140528400;
    v20 = *(uint128_u *)local_128;
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_128[16];
    v21 = *(uint64_u *)&local_128[24];
    *(uint128_u *)local_108 = v20;
    *(uint64_u *)&local_108[24] = v21;
    sub_144dd57c0(local_148, 0, sub_1403d29f0, 0, 0);
    *(ptr_u *)&local_148[24] = (void *)sub_1403d2910;
    v22 = *(uint128_u *)local_148;
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_148[16];
    v23 = *(uint64_u *)&local_148[24];
    *(uint128_u *)local_128 = v22;
    *(uint64_u *)&local_128[24] = v23;
    sub_144dd57c0(local_168, 0, sub_1406127f0, 0, 0);
    *(ptr_u *)&local_168[24] = (void *)sub_1406127e0;
    v24 = *(uint128_u *)local_168;
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_168[16];
    v25 = *(uint64_u *)&local_168[24];
    *(uint128_u *)local_148 = v24;
    *(uint64_u *)&local_148[24] = v25;
    sub_144dd57c0(local_188, 0, sub_140204b00, 0, 0);
    *(ptr_u *)&local_188[24] = (void *)sub_140204af0;
    v26 = *(uint128_u *)local_188;
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_188[16];
    v27 = *(uint64_u *)&local_188[24];
    *(uint128_u *)local_168 = v26;
    *(uint64_u *)&local_168[24] = v27;
    sub_144dd57c0(local_60, 0, sub_140644160, 0, 0);
    v28 = *(uint128_u *)local_60;
    *(ptr_u *)&local_60[24] = (void *)sub_140644000;
    *(uint64_u *)&local_188[24] = *(uint64_u *)&local_60[24];
    v29 = *(uint64_u *)&local_60[16];
    *(uint64_u *)&local_188[16] = v29;
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_142bac000;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    *(ptr_u *)local_a0 = local_239;
    *(ptr_u *)&local_a0[8] = (void *)sub_142bac010;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(uint128_u *)local_188 = v28;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_1459d6020(local_a0, local_80);
    sub_1459d5eb0();
    return (void *)sub_1459d5ed0(local_1b0, local_1d8, local_1f8, local_238, local_c8, local_e8, local_108, local_128, local_148, local_168, local_188, local_218);
}

void sub_1459d5eb0(void)
{
    *(ptr_u *)&g_149e4ec18 = (void *)sub_1401379f0;
    *(ptr_u *)&g_149e4ec20 = (void *)sub_140018ce0;
    return;
}

void *sub_1459d5ed0(struct s_1459d5ed0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;

    v1 = (void *)a12;
    v2 = (void *)a11;
    v3 = (void *)a10;
    v4 = (void *)a9;
    v5 = (void *)a8;
    v6 = (void *)a7;
    v7 = (void *)a6;
    v8 = (void *)a5;
    sub_1459d61a0();
    sub_141cb9150(a1->f0x0_64, a1->f0x8_32, a1->f0x18_64, a1->f0x20_64);
    sub_141cb93a0(a1->f0xc_32, a1->f0x10_32, a1->f0x14_32);
    if (a2 != NULL) {
        *(v256_u *)&g_149e46050 = *(v256_u *)a2;
    }
    if (a3 != NULL) {
        *(v256_u *)&g_149e46070 = *(v256_u *)a3;
    }
    if (v8 != NULL) {
        *(v256_u *)&g_149e460b0 = *(v256_u *)v8;
    }
    if (a4 != NULL) {
        *(v256_u *)&g_149e46090 = *(v256_u *)a4;
    }
    if (v7 != NULL) {
        *(v256_u *)&g_149e460d0 = *(v256_u *)v7;
    }
    if (v6 != NULL) {
        *(v256_u *)&g_149e46110 = *(v256_u *)v6;
    }
    if (v5 != NULL) {
        *(v256_u *)&g_149e46130 = *(v256_u *)v5;
    }
    if (v4 != NULL) {
        *(v256_u *)&g_149e46150 = *(v256_u *)v4;
    }
    if (v3 != NULL) {
        *(v256_u *)&g_149e46170 = *(v256_u *)v3;
    }
    if (v2 != NULL) {
        *(v256_u *)&g_149e46190 = *(v256_u *)v2;
    }
    if (v1 != NULL) {
        *(v256_u *)&g_149e461b0 = *(v256_u *)v1;
    }
    return v1;
}

void sub_1459d6020(struct s_1459d6020_0 *a1, struct s_1459d6020_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint64_u *)&g_149fe5fe8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((fn_t)v1)(&g_149fe5f90);
    }
    v2 = a1->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a1->f0x8_64;
        if (v3 == 0) {
            *(uint128_u *)&g_149fe5fd8 = 0;
        } else {
            *(uint64_u *)&g_149fe5f90 = v3;
            *(ptr_u *)&g_149fe5fd8 = (void *)sub_1404f9e70;
            *(ptr_u *)&g_149fe5fe0 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_149fe5fe8 = 0;
    } else {
        ((fn_t)a1->f0x10_64)(&g_149fe5f90, v2);
        *(uint64_u *)&g_149fe5fd8 = a1->f0x8_64;
        *(uint64_u *)&g_149fe5fe8 = a1->f0x18_64;
        *(uint64_u *)&g_149fe5fe0 = a1->f0x10_64;
    }
    v4 = *(uint64_u *)&g_149fe6050;
    if (v4 != 0) {
        ((fn_t)v4)(&g_149fe5ff0);
    }
    v5 = a2->f0x0_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = a2->f0x8_64;
        if (v6 == 0) {
            *(uint128_u *)&g_149fe6040 = 0;
        } else {
            *(uint64_u *)&g_149fe5ff0 = v6;
            *(ptr_u *)&g_149fe6040 = (void *)sub_14095eb60;
            *(ptr_u *)&g_149fe6048 = (void *)sub_145220e00;
        }
        *(uint64_u *)&g_149fe6050 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(&g_149fe5ff0, v5);
        *(uint64_u *)&g_149fe6040 = a2->f0x8_64;
        *(uint64_u *)&g_149fe6050 = a2->f0x18_64;
        *(uint64_u *)&g_149fe6048 = a2->f0x10_64;
    }
    *(uint8_t *)&g_149fe6058 = 1;
    return;
}

void sub_1459d61a0(void)
{
    if (*(uint8_t *)&g_149e47318 == 0) {
        memset(&g_149e470f8, 0, 352);
        *(v256_u *)&g_149e47258 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149e47278 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149e47298 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149e472b8 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149e472d8 = v256(0, 0, 0, 0);
        *(v256_u *)&g_149e472f8 = v256(0, 0, 0, 0);
        sub_1459d6410();
        sub_1459d6420();
        sub_1459d6430();
        sub_141c78790(&g_149e475d8);
        sub_141c78790(&g_149e475f0);
        sub_1459d6440();
        sub_1459d6450();
        sub_141cb91e0(&g_149e46a18);
        sub_141cb91e0(&g_149e46940);
        sub_141cb91e0(&g_149e46d48);
        sub_141cb91e0(&g_149e47020);
        sub_141cb91e0(&g_149e46d90);
        sub_141cb91e0(&g_149e46e20);
        sub_141cb91e0(&g_149e46a60);
        sub_141cb91e0(&g_149e46c28);
        sub_141cb91e0(&g_149e47068);
        sub_141cb91e0(&g_149e46d00);
        sub_141cb91e0(&g_149e46b80);
        sub_141cb91e0(&g_149e47428);
        sub_141cb91e0(&g_149e46988);
        sub_141cb91e0(&g_149e46dd8);
        sub_141cb91e0(&g_149e46f90);
        sub_141cb91e0(&g_149e473e0);
        sub_141cb91e0(&g_149e46fd8);
        sub_1459d6460();
        sub_141cb91e0(&g_149e46eb0);
        sub_141cb91e0(&g_149e46ef8);
        sub_141c78790(&g_149e461d0);
        sub_141cb91e0(&g_149e46cb8);
        sub_141c78790(&g_149e461e8);
        sub_141cb91e0(&g_149e46aa8);
        sub_141cb91e0(&g_149e469d0);
        sub_141cb91e0(&g_149e47500);
        sub_141cb91e0(&g_149e474b8);
        sub_141cb9210();
        sub_141cb91e0(&g_149e46c70);
        sub_141cb91e0(&g_149e47548);
        sub_141cb91e0(&g_149e46af0);
        sub_141c78790(&g_149e47380);
        sub_1459d6470();
        sub_141c78790(&g_149e46bc8);
        sub_1459d6480();
        sub_141cb91e0(&g_149e46e68);
        sub_141c78790(&g_149e47320);
        sub_1459d6490();
        sub_141cb91e0(&g_149e46f40);
        sub_141cb91e0(&g_149e470b0);
        sub_141cb91e0(&g_149e47470);
        *(uint8_t *)&g_149e47318 = 1;
    }
    return;
}

void sub_1459d6410(void)
{
    sub_141cb91e0(&g_149e46200); return;
}

void sub_1459d6420(void)
{
    sub_141cb91e0(&g_149e46248); return;
}

void sub_1459d6430(void)
{
    sub_141cb91e0(&g_149e47608); return;
}

void sub_1459d6440(void)
{
    sub_141cb91e0(&g_149e47698); return;
}

void sub_1459d6450(void)
{
    sub_141cb91e0(&g_149e47650); return;
}

void sub_1459d6460(void)
{
    sub_141cb91e0(&g_149e47590); return;
}

void sub_1459d6470(void)
{
    sub_141cb91e0(&g_149e47398); return;
}

void sub_1459d6480(void)
{
    sub_141cb91e0(&g_149e46be0); return;
}

void sub_1459d6490(void)
{
    sub_141cb91e0(&g_149e47338); return;
}
