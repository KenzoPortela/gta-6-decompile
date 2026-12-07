#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399f860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/network/network_1406ce390.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_14537bc50.h"
#include "americas/src/sub_story/game/scene/scene_14537bf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

void sub_14399f860(struct s_14399f860_0 *a1, float a2)
{
    uint64_t v1, v2, v6, v7;
    struct s_14399f860_32 *v3;
    struct s_14399f860_33 *v4;
    struct s_14399f860_34 *v5;
    int32_t v8, v10;
    float v9, v13;
    uint128_t v11, v12;
    uint8_t local_a0[12];
    uint8_t local_94[20];

    v1 = a1->f0x8_64;
    v2 = sub_14537bf40(v1);
    v3 = (struct s_14399f860_32 *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_14399f860_33 *)sub_144dd7540(v3->f0x9c_32);
        if ((v4->f0x11_8 & 8) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14399f860_32 *)v4->f0x8e8_64;
        }
    }
    v5 = (struct s_14399f860_34 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v5 != NULL) {
        v6 = sub_14537bc50(v5->f0x14a0_32);
        v7 = (uint32_t)v6;
        a1->f0x70_32 = a1->f0x6c_32;
        sub_14399f9b0(v7, local_a0);
        sub_14399fa10(v7, local_94);
        v8 = *(uint32_u *)&local_a0[8];
        v9 = *(float_u *)local_a0;
        v10 = *(uint32_u *)&local_a0[4];
        v11 = sub_14399fa90((uint32_t)v6);
        v12 = sub_14541e760(a1->f0x68_32, *(uint32_u *)&local_94[16], v11, v10, v8, 0);
        v13 = f32_fma(a2, f32_fma(a1->f0x78_f32, 0.002f, as_f32((uint32_t)v12)), -f32_fma(a2, v9, -a1->f0x6c_f32));
        a1->f0x6c_32 = ~(uint128_t)(uint32_t)-(int32_t)(v13 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
    }
    return;
}

__regs_t sub_14399f9b0(uint64_t a1, struct s_14399f9b0_1 *a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3;

    v1 = (uint32_t)a1;
    v2 = *(int32_u *)(g_1467597a0 + (v1 << 2)) + (uint64_t)g_1467597a0;
    switch (v1) {
    case 0:
        v3 = *(uint64_u *)&g_1490986a8;
        a2->f0x8_32 = *(uint32_u *)&g_1490986b0;
        break;
    case 1: case 2:
        a2->f0x8_32 = *(uint32_u *)&g_1490986a4;
        v3 = *(uint64_u *)&g_14909869c;
        break;
    case 3:
        a2->f0x8_32 = *(uint32_u *)&g_149098698;
        v3 = *(uint64_u *)&g_149098690;
        break;
    case 4:
        a2->f0x8_32 = *(uint32_u *)&g_14909868c;
        v3 = *(uint64_u *)&g_149098684;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   g_1467597a0,   r9,   r10,   r11);
    }
    a2->f0x0_64 = v3;
    return __regs(  v3,   xmm0);
}

__regs_t sub_14399fa10(uint64_t a1, void *a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2;
    v256_t v3, v6, v7, v8;
    uint128_t v4, v5;

    v1 = (uint32_t)a1;
    v2 = *(int32_u *)(g_1467597b4 + (v1 << 2)) + (uint64_t)g_1467597b4;
    switch (v1) {
    case 0:
        *(v256_u *)(a2 + 12) = *(v256_u *)&g_149098664;
        v3 = *(v256_u *)&g_149098658;
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        break;
    case 1: case 2:
        *(v256_u *)(a2 + 12) = *(v256_u *)&g_149098638;
        v6 = *(v256_u *)&g_14909862c;
        v4 = trunc128_256(v6);
        v5 = extract128_256(v6, 128);
        break;
    case 3:
        *(v256_u *)(a2 + 12) = *(v256_u *)&g_14909860c;
        v7 = *(v256_u *)&g_149098600;
        v4 = trunc128_256(v7);
        v5 = extract128_256(v7, 128);
        break;
    case 4:
        *(v256_u *)(a2 + 12) = *(v256_u *)&g_1490985e0;
        v8 = *(v256_u *)&g_1490985d4;
        v4 = trunc128_256(v8);
        v5 = extract128_256(v8, 128);
        break;
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   g_1467597b4,   r9,   r10,   r11);
    }
    *(v256_u *)a2 = concat256_128(v5, v4);
    return __regs(  v2,   v4);
}

float sub_14399fa90(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return 0.0f;
    }
    switch ((uint64_t)a1) {
    case 0:
        return *(float_u *)&g_14909863c;
    case 1: case 2:
        return *(float_u *)&g_149098610;
    case 3:
        return *(float_u *)&g_1490985e4;
    case 4:
        return 1.0f;
    default:
        __unreachable();
    }
}

void sub_14399fad0(struct s_14399fad0_0 *a1, float a2)
{
    uint64_t v1, v2, v7, v8;
    struct s_14399fad0_32 *v3;
    struct s_14399fad0_33 *v4;
    struct s_14399fad0_34 *v5;
    uint128_t v6, v12, v13, v14;
    uint32_t v9, v10, v11;
    float v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26;
    bool v18;
    uint8_t local_b4[4];
    uint8_t local_b0[4];
    uint8_t local_ac[4];
    uint8_t local_a8[32];

    v1 = a1->f0x8_64;
    v2 = sub_14537bf40(v1);
    v3 = (struct s_14399fad0_32 *)(v1 & 0xfffffffffffffff0);
    if ((uint8_t)v2 != 0) {
        v4 = (struct s_14399fad0_33 *)sub_144dd7540(v3->f0x9c_32);
        if ((v4->f0x11_8 & 8) == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14399fad0_32 *)v4->f0x8e8_64;
        }
    }
    v5 = (struct s_14399fad0_34 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_14537bc50(v5->f0x14a0_32);
        v8 = (uint32_t)v7;
        sub_14399fa10(v8, local_b4);
        v9 = *(uint32_u *)&local_a8[8];
        v10 = *(uint32_u *)&local_a8[16];
        v11 = *(uint32_u *)&local_a8[12];
        v12 = sub_14061b740(sub_1406cff70(a1->f0x74_32, v3->f0x9c_32), 0.0f, 1.0f, 1.0f, v9, v11, v10, 1);
        v13 = sub_14061b740(a1->f0x6c_32, 0.0f, 1.0f, 1.0f, *(uint32_u *)&local_a8[20], *(uint32_u *)&local_a8[24], *(uint32_u *)&local_a8[28], 0);
        v14 = sub_14399fa90((uint32_t)v7);
        v15 = f32_min_x86(as_f32((uint32_t)v13) * as_f32((uint32_t)v12) * *(float_u *)&local_a8[4], as_f32((uint32_t)v14));
        v6 = insert128(v13, as_u32(v15), 0, 32);
        v16 = a1->f0x50_f32;
        v17 = v16 - v15;
        v18 = v15 > v16;
        v19 = *(float_u *)(v18 ? (uint64_t)local_b4 : (uint64_t)local_ac);
        a1->f0x58_f32 = v19;
        v20 = f32_max_x86(0.0f, *(float_u *)(v18 ? (uint64_t)local_b0 : (uint64_t)local_a8));
        a1->f0x5c_f32 = v20;
        a1->f0x60_f32 = v15;
        if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16)), f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17)) || (v21 = a1->f0x54_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)))) {
            if (!(1e-6f > v19)) {
                v22 = a1->f0x54_f32;
                v23 = v19 * v19 * a2;
                v24 = f32_fma(a2 * (v19 + v19), v20, 1.0f);
                v25 = v23 * a2;
                v26 = 1.0f / (v24 + v25);
                a1->f0x50_f32 = f32_fma(v22, a2, f32_fma(v16, v24, v25 * v15)) * v26;
                a1->f0x54_f32 = f32_fma(v23, v15 - v16, v22) * v26;
            } else {
                a1->f0x54_32 = 0;
                a1->f0x50_f32 = v15;
            }
        } else {
            a1->f0x50_f32 = v15;
        }
    }
    a1->f0x68_f32 = as_f32((uint32_t)(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.7f), 0, 32) & insert128(0x3f333333, as_u32(0.7f * a1->f0x78_f32), 0, 32))) + as_f32((uint32_t)v6);
    return;
}
