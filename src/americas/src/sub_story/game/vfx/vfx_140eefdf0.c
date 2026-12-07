#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140eefdf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"
#include "americas/src/sub_story/game/peds/peds_1407e00f0.h"
#include "americas/src/sub_story/game/task/ai_140eefd00.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b9180.h"
#include "americas/src/sub_story/game/task/ai_144dd8c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0400.h"

int32_t sub_140eefdf0(struct s_140eefdf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v6, v8, v9, v11, v12, v14;
    uint64_t v2, v5, v13;
    bool v4;
    struct s_140eefdf0_32 *v7;
    uint8_t v10;

    v1 = a5;
    if (a1 == NULL) {
        return 0xfffffffe;
    }
    a1->f0x20_64 = 0;
    v2 = a1->f0x30_64;
    if (v2 == 0) {
        a1->f0x30_64 = (uint64_t)sub_1413b9180;
        a1->f0x40_64 = 0;
        v2 = (uint64_t)sub_1413b9180;
    }
    if (a1->f0x38_64 == 0) {
        a1->f0x38_64 = (uint64_t)sub_141331200;
    }
    v3 = a2 != -1 ? a2 : 6;
    if ((int32_t)a3 > -1) {
        v4 = a3 < 16;
        v5 = v4 ? a3 : a3 - 16;
        v6 = 2 - (uint32_t)v4;
    } else {
        v5 = -a3;
        v6 = 0;
    }
    if (v3 > 9 || (uint32_t)(v5 - 16) < 0xfffffff8) {
        return 0xfffffffe;
    }
    v7 = (struct s_140eefdf0_32 *)((fn_t)v2)(a1->f0x40_64, 1, 5912);
    if (v7 == NULL) {
        return 0xfffffffc;
    }
    v8 = (uint32_t)v5 != 8 ? (uint32_t)v5 : 9;
    a1->f0x28_64 = (uint64_t)v7;
    v7->f0x0_64 = (uint64_t)a1;
    v7->f0x2c_32 = v6;
    v7->f0x30_64 = 0;
    v7->f0x48_32 = v8;
    v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
    v7->f0x44_32 = v9;
    v7->f0x4c_32 = (uint8_t)v8 > 31 ? 0xffffffff : shl32(1, (uint8_t)v8) - 1;
    v7->f0x78_32 = a4 + 7;
    v10 = (uint8_t)a4 & 0x1f;
    v11 = shl32(128, v10);
    v7->f0x74_32 = v11;
    v7->f0x7c_32 = v11 - 1;
    v7->f0x80_32 = (uint8_t)((uint8_t)a4 + 9) / 3;
    v7->f0x50_64 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v9, 2);
    v7->f0x60_64 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v7->f0x44_32, 2);
    v7->f0x68_64 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v7->f0x74_32, 2);
    v12 = shl32(64, v10);
    v7->f0x16f0_32 = v12;
    v13 = ((fn_t)a1->f0x30_64)(a1->f0x40_64, v12, 4);
    v7->f0x10_64 = v13;
    v14 = v7->f0x16f0_32;
    v7->f0x18_32 = v14 << 2;
    if (v7->f0x50_64 != 0 && v7->f0x60_64 != 0 && v13 != 0 && v7->f0x68_64 != 0) {
        v7->f0x16f8_64 = (v14 & 0xfffffffe) + v13;
        v7->f0x16e8_64 = (uint64_t)v14 * 3 + v13;
        v7->f0xac_32 = v3;
        v7->f0xb0_32 = v1;
        v7->f0x3c_8 = 8;
        return sub_140ef0060(a1);
    }
    v7->f0x8_32 = 666;
    a1->f0x20_64 = (uint64_t)"insufficient memory";
    sub_140eefd00(a1);
    return 0xfffffffc;
}

uint64_t sub_140ef0050(uint64_t a1, uint32_t a2, uint32_t a3)
{
    return sub_144f97130(a2 * a3);
}

int32_t sub_140ef0060(struct s_140ef0060_0 *a1)
{
    struct s_140ef0060_32 *v1;
    int32_t v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_140ef0060_32 *)a1->f0x28_64;
    if (v1 == NULL || a1->f0x30_64 == 0 || a1->f0x38_64 == 0) {
        return 0xfffffffe;
    }
    a1->f0x1c_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x48_32 = 2;
    v1->f0x28_32 = 0;
    v1->f0x20_64 = v1->f0x10_64;
    v2 = v1->f0x2c_32;
    if (v2 < 0) {
        v3 = -v2;
        v1->f0x2c_32 = v3;
        v4 = v3;
    } else {
        v4 = v2;
    }
    v1->f0x8_32 = v4 == 0 ? (uint32_t)113 : 42;
    if (v4 == 2) {
        v5 = sub_1407e0400(0, 0, 0);
    } else {
        v5 = sub_1454d0400(0, 0, 0);
    }
    a1->f0x4c_32 = v5;
    v1->f0x40_32 = 0;
    sub_140ef0110(v1);
    sub_140ef0190(v1);
    return 0;
}

void sub_140ef0110(struct s_140ef0110_0 *a1)
{
    a1->f0xb40_64 = (uint64_t)a1 + 188;
    a1->f0xb50_64 = (uint64_t)&g_146845e30;
    a1->f0xb58_64 = (uint64_t)a1 + 2480;
    a1->f0xb68_64 = (uint64_t)&g_146845e50;
    a1->f0xb70_64 = (uint64_t)a1 + 2724;
    a1->f0xb80_64 = (uint64_t)&g_146845e70;
    a1->f0x1710_16 = 0;
    a1->f0x1714_32 = 0;
    a1->f0x170c_32 = 8;
    sub_144dd8c50(a1); return;
}

void sub_140ef0190(struct s_140ef0190_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    a1->f0x58_32 = a1->f0x44_32 << 1;
    v1 = (void *)a1->f0x68_64;
    v2 = (uint64_t)(a1->f0x74_32 - 1) << 1;
    *(uint16_u *)(v1 + v2) = 0;
    memset(v1, 0, v2);
    v3 = (int64_t)(int32_t)a1->f0xac_32 << 4;
    a1->f0xa8_32 = *(uint16_u *)(g_14618ada2 + v3);
    a1->f0xb4_32 = *(uint16_u *)(g_14618ada0 + v3);
    a1->f0xb8_32 = *(uint16_u *)(g_14618ada4 + v3);
    a1->f0xa4_32 = *(uint16_u *)(g_14618ada6 + v3);
    a1->f0x84_64 = 0x200000000;
    a1->f0x9c_64 = 0x200000000;
    a1->f0x90_64 = 0;
    a1->f0x70_32 = 0;
    return;
}
