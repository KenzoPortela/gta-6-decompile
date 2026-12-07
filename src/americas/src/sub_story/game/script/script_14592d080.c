#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e8950.h"
#include "americas/src/sub_story/game/camera/camera_1407e89d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/scene/scene_140c8b950.h"
#include "americas/src/sub_story/game/control/control_140def060.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_14133db90.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/scene/scene_141452f50.h"
#include "americas/src/sub_story/game/scene/scene_141556b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141895e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141900f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87f00.h"
#include "americas/src/sub_story/game/stats/stats_141ab5890.h"
#include "americas/src/sub_story/game/peds/peds_141c3cf10.h"
#include "americas/src/sub_story/game/peds/peds_141c3cfa0.h"
#include "americas/src/sub_story/game/script/script_141c3d3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70890.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/peds/peds_14241d980.h"
#include "americas/src/sub_story/game/scene/scene_14241dc10.h"
#include "americas/src/sub_story/game/scene/scene_144120010.h"
#include "americas/src/sub_story/game/scene/scene_1441200c0.h"
#include "americas/src/sub_story/game/scene/scene_144120210.h"
#include "americas/src/sub_story/game/scene/scene_144120280.h"
#include "americas/src/sub_story/game/scene/scene_1441202f0.h"
#include "americas/src/sub_story/game/scene/scene_144120360.h"
#include "americas/src/sub_story/game/scene/scene_1441203d0.h"
#include "americas/src/sub_story/game/scene/scene_144120440.h"
#include "americas/src/sub_story/game/scene/scene_144120520.h"
#include "americas/src/sub_story/game/scene/scene_144120560.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/audio/audio_144534900.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d98e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14592e3f0.h"
#include "americas/src/sub_story/game/scene/scene_145a33c60.h"
#include "americas/src/sub_story/game/streaming/streaming_145bec1d0.h"
#include "americas/src/sub_story/game/network/network_145decc00.h"

void sub_14592d080(void)
{
    uint32_t v1;
    struct class_1461ddc20 *v2;
    struct s_14592d080_33 *v3;

    sub_14592d460();
    sub_14592d0f0();
    sub_14592d100();
    sub_14592d170();
    v1 = *(uint32_u *)(*(uint64_u *)&g_149e2ff60 + 12);
    v2 = (struct class_1461ddc20 *)sub_14592d210(0x461e92af, sub_145044c70, v1, v1);
    v3 = *(ptr_u *)&g_149e2ff80;
    *(ptr_u *)&g_149fd6820 = v2;
    *(uint64_u *)&g_149e2ff50 = sub_14592d210(0x745d93dc, sub_145044e20, 10, (uint8_t)v3->f0xc_32);
    return;
}

void sub_14592d0f0(void)
{
    sub_14592d4e0(); return;
}

void sub_14592d100(void)
{
    sub_14592d110(); return;
}

void sub_14592d110(void)
{
    sub_14592da00();
    sub_14592d560();
    sub_14592d720();
    sub_14592d140();
    *(ptr_u *)&g_147bc1418 = (void *)sub_141f70890;
    return;
}

void sub_14592d140(void)
{
    uint32_t local_c;
    uint64_t local_8;

    local_c = 0xae879a92;
    local_8 = (uint64_t)sub_144877c40;
    sub_141c3d3d0(&g_14759a4f8, &local_c, &local_8);
    return;
}

void sub_14592d170(void)
{
    *(uint64_u *)&g_1475a4660 = 0x49bd5419cf8cb2cf;
    *(uint64_u *)((void *)&g_1475a4660 + 8) = 0x27df49a346d22f36;
    sub_145271bd0(&g_1475a46c0, 0x2e3443d8);
    sub_145271bd0(&g_1475a46f8, 0x9e2592f7);
    sub_14132ad80(&g_1475a46a8, 0x483a62f3);
    *(uint128_t *)&g_1475a4670 = 0;
    *(v256_u *)&g_1475a4680 = v256(0, 0, 0, 0);
    sub_14592d1e0(); return;
}

void sub_14592d1e0(void)
{
    if (*(uint64_u *)&g_1475a46a0 == 0) {
        *(uint64_u *)&g_1475a46a0 = sub_140840aa0(&g_14aa36808, 0, 0);
    }
    return;
}

struct class_1461ddc20 *sub_14592d210(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct class_1461ddc20 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    void *v5;

    v1 = (struct class_1461ddc20 *)sub_144f97130(144);
    v1->f0x88_64 = 0;
    *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0x48_64 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 104) = v256(0, 0, 0, 0);
    v1->f0x30_64 = 0x1e0000001e;
    v1->vt = (void *)&g_1461ddc20;
    v1->f0x48_64 = 127;
    v1->f0x40_64 = 0xffffffff00000000;
    v1->f0x50_32 = 0;
    v1->f0x5c_32 = 1000;
    *(v256_u *)&v1->f0x60_32 = v256(0, 0, 0, 0);
    v1->f0x8c_32 = a1;
    v1->f0x80_64 = a2;
    v2 = *(uint32_u *)&g_1475a016c;
    if (v2 != *(uint32_u *)&g_1475a0168) {
        v3 = v2;
    } else {
        v4 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_14592d380)((v2 > 1 ? v4 : 1) + v2, (uint8_t)v4);
        v3 = *(uint32_u *)&g_1475a016c;
    }
    v5 = *(ptr_u *)&g_1475a0170;
    *(uint32_u *)&g_1475a016c = v3 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    if (v1->f0x60_32 <= 63) {
        sub_141c3cf10((void *)v1 + 96, 64);
    }
    if (v1->f0x70_32 <= 63) {
        sub_141c3cf10((void *)v1 + 112, 64);
    }
    v1->f0x88_32 = 0x3f800000;
    sub_141c3cfa0(v1, 1, 64, a3);
    v1->vt->vf1__purecall(v1);
    sub_141ab5c70(v1, 0, (uint8_t)a3, a4);
    *(uint32_u *)(v1->f0x10_64 + 1348) = 0xbf800000;
    return v1;
}

void sub_14592d380(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_1475a016c;
    v3 = *(ptr_u *)&g_1475a0170;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1475a0170 = v1;
    *(uint32_u *)&g_1475a0168 = a1;
    return;
}

void sub_14592d3e0(struct s_14592d3e0_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 33) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, a1->f0x8_64, (uint64_t)v2 << 2);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_14592d460(void)
{
    struct s_14592d460_32 *v1;
    struct s_14592d460_33 *v2;
    uint64_t v3, v4;
    uint64_t local_10;

    sub_144fd9dd0(&local_10, sub_144fc99c0(0, 5));
    v1 = (struct s_14592d460_32 *)sub_144f97130(56);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14abbeef0;
        v3 = sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0xce878c41, 1);
        v1->f0x20_64 = 0;
        sub_141895e90(v1, (uint32_t)v3, 32);
    }
    v4 = local_10;
    *(ptr_u *)&g_14758fc30 = v1;
    sub_144fd9d80(v4);
    return;
}

void sub_14592d4e0(void)
{
    struct s_14592d4e0_32 *v1;
    uint64_t v2, v4;
    struct s_14592d4e0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xcc4850ab, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 171), 171);
    v3 = (struct s_14592d4e0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 176);
    }
    v4 = local_18;
    *(ptr_u *)&g_149e2ff58 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_14592d560(void)
{
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0x76b9fdac;
    local_28 = (uint64_t)sub_144534900;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x5f6b9093;
    local_28 = (uint64_t)sub_144534900;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x64c39146;
    local_28 = (uint64_t)sub_144534900;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    sub_14592d5f0(); return;
}

void sub_14592d5f0(void)
{
    uint32_t local_44;
    uint64_t local_40;

    local_44 = 0x6393ee;
    local_40 = (uint64_t)sub_141a87f00;
    sub_141c3d3d0(&g_14759a4f8, &local_44, &local_40);
    local_44 = 0x6393ee;
    local_40 = (uint64_t)sub_1456d98e0;
    sub_14592e3f0(&g_14759a510, &local_44, &local_40);
    local_40 = (uint64_t)sub_141a87f00;
    local_44 = 0xb55e9119;
    sub_141c3d3d0(&g_14759a4f8, &local_44, &local_40);
    local_44 = 0xb55e9119;
    local_40 = (uint64_t)sub_1456d98e0;
    sub_14592e3f0(&g_14759a510, &local_44, &local_40);
    local_40 = (uint64_t)sub_141a87f00;
    local_44 = 0xbc96a7e5;
    sub_141c3d3d0(&g_14759a4f8, &local_44, &local_40);
    local_44 = 0xbc96a7e5;
    local_40 = (uint64_t)sub_1456d98e0;
    sub_14592e3f0(&g_14759a510, &local_44, &local_40);
    local_40 = (uint64_t)sub_141a87f00;
    local_44 = 0xf0b1ad9c;
    sub_141c3d3d0(&g_14759a4f8, &local_44, &local_40);
    local_44 = 0xf0b1ad9c;
    local_40 = (uint64_t)sub_1456d98e0;
    sub_14592e3f0(&g_14759a510, &local_44, &local_40);
    return;
}

void sub_14592d720(void)
{
    uint32_t local_2c;
    uint64_t local_28;

    local_2c = 0xcb196040;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xf3848da5;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x8cada812;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x777bb9d9;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x613f1d87;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x51b57c02;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xd0371ee9;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xf74e3f38;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x576acca2;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xf68e4db1;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xe4fa520c;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x6bea6251;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x9734e49f;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x4ce01f4d;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xf307824f;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x97b7884;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xb58aa25b;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x68d06512;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x7279dcf4;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0x3d4c7a4d;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    local_2c = 0xfbe39de1;
    local_28 = (uint64_t)sub_14241dc10;
    sub_141c3d3d0(&g_14759a4f8, &local_2c, &local_28);
    return;
}

void sub_14592da00(void)
{
    uint32_t local_34;
    uint64_t local_30;

    local_34 = 0xd94f2f74;
    local_30 = (uint64_t)sub_141014620;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x5e5d5914;
    local_30 = (uint64_t)sub_144120010;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x8868e1a4;
    local_30 = (uint64_t)sub_1441200c0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xba67f072;
    local_30 = (uint64_t)sub_144120210;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x82292e4b;
    local_30 = (uint64_t)sub_145a33c60;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x57f2b49;
    local_30 = (uint64_t)sub_144120280;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x90b37cc8;
    local_30 = (uint64_t)sub_1441202f0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x13a7feb5;
    local_30 = (uint64_t)sub_144120360;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x7fc33f57;
    local_30 = (uint64_t)sub_1441203d0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xba5754b7;
    local_30 = (uint64_t)sub_145decc00;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x81b2e7e;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x422d0bfa;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xc856341b;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xdd7922d9;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x12a5eb7c;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x46efffcf;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xd08bef8c;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x1da511d9;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x6866c403;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xf88768a8;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x459a3852;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x631923c8;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xce9bf3eb;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x4747beb6;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x780ef609;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x50ecda63;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x9b6d95c0;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x224612ce;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x99f8441f;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xbda1421b;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x8deb3238;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xbd54f66a;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xbc373e1c;
    local_30 = (uint64_t)sub_144120440;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x879101af;
    local_30 = (uint64_t)sub_144120520;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xdad0e487;
    local_30 = (uint64_t)sub_144120560;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x330d5e3c;
    local_30 = (uint64_t)sub_1441205e0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x4ea71df9;
    local_30 = (uint64_t)sub_144120650;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xc0698860;
    local_30 = (uint64_t)sub_1441206e0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xbcf84976;
    local_30 = (uint64_t)sub_144120770;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xca9dd0ba;
    local_30 = (uint64_t)sub_144120800;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x2c0a11cb;
    local_30 = (uint64_t)sub_144120890;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xce5decfb;
    local_30 = (uint64_t)sub_144120920;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x582d2180;
    local_30 = (uint64_t)sub_1441209b0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xcffa1787;
    local_30 = (uint64_t)sub_144120a40;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x20849a9;
    local_30 = (uint64_t)sub_144120ad0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xc5430292;
    local_30 = (uint64_t)sub_144120b60;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x46d16e7c;
    local_30 = (uint64_t)sub_144120c00;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xcb42400;
    local_30 = (uint64_t)sub_144120c80;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x34e26d0a;
    local_30 = (uint64_t)sub_144120cf0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x3b38f220;
    local_30 = (uint64_t)sub_144120d30;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x267a3b94;
    local_30 = (uint64_t)sub_144120d70;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x3351babe;
    local_30 = (uint64_t)sub_144120dd0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xe7c1da50;
    local_30 = (uint64_t)sub_144120e30;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x4339dab6;
    local_30 = (uint64_t)sub_144120e70;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x1c3e31de;
    local_30 = (uint64_t)sub_144120eb0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x1c3e31de;
    local_30 = (uint64_t)sub_144121010;
    sub_14592e3f0(&g_14759a510, &local_34, &local_30);
    local_34 = 0xadf630df;
    local_30 = (uint64_t)sub_144121170;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xadf630df;
    local_30 = (uint64_t)sub_1441212a0;
    sub_14592e3f0(&g_14759a510, &local_34, &local_30);
    local_34 = 0xa8085d52;
    local_30 = (uint64_t)sub_141452f50;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xa8085d52;
    local_30 = (uint64_t)sub_1407e89d0;
    sub_14592e3f0(&g_14759a510, &local_34, &local_30);
    local_34 = 0xec9af59;
    local_30 = (uint64_t)sub_1441213d0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x69e7dd56;
    local_30 = (uint64_t)sub_144121420;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x69e7dd56;
    local_30 = (uint64_t)sub_144121510;
    sub_14592e3f0(&g_14759a510, &local_34, &local_30);
    local_34 = 0x1b43c90b;
    local_30 = (uint64_t)sub_14133db90;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x60ef4439;
    local_30 = (uint64_t)sub_145bec1d0;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0x214fc716;
    local_30 = (uint64_t)sub_141556b80;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    local_34 = 0xcbe2758d;
    local_30 = (uint64_t)sub_144121550;
    sub_141c3d3d0(&g_14759a4f8, &local_34, &local_30);
    return;
}
