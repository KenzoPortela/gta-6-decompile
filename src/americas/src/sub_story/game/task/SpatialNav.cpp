#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/SpatialNav.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1406d8c00.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/task/ai_141958c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/animation/animation_1423cb420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571fe80.h"
#include "americas/src/sub_story/game/task/ai_1457bc4c0.h"
#include "americas/src/sub_story/game/script/script_1459a1a30.h"
#include "americas/src/sub_story/game/streaming/streaming_145be9a40.h"
#include "americas/src/sub_story/game/audio/audio_145cb0ac0.h"
#include "americas/src/sub_story/game/audio/audio_145cb0cf0.h"

uint64_t sub_1425794a0(uint32_t a1, float a2, float a3, float a4)
{
    int32_t v1;

    v1 = (a1 >> 11) & 0xf;
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)(a4 >= f32_fma((float)v1, (a3 - a2) * 0.0625f, a2));
}

uint64_t sub_1425794d0(uint32_t a1, float a2, float a3, float a4)
{
    uint64_t rax;
    int32_t v1;

    if ((a1 & 0x7800) == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (a1 >> 11) & 0xf;
    return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)(a4 >= f32_fma((float)v1, (a3 - a2) * 0.0625f, a2));
}

void sub_142579510(struct s_142579510_0 *a1, uint64_t a2, struct s_142579510_2 *a3, void *a4)
{
    uint128_t v1, v9, v12;
    float v2, v8, v10;
    uint32_t v3, v6, v11;
    uint64_t v4, v5, v13;
    bool v7;

    *(uint32_u *)a4 = 0;
    v1 = v_sitof32x4((uint128_t)a1->f0x28_64);
    v2 = (float)(int32_t)a1->f0x30_32;
    if (a2 != 1) {
        v3 = 62;
        v4 = 0x8000000000000000;
        v5 = 66;
        for (;;) {
            v4 = v4 >> 1;
            v6 = v3 - 1;
            v7 = v3 != 0;
            v5 = v5 - 1;
            if ((v4 & a2) != 0 || !v7) {
                break;
            } else {
                v3 = v6;
            }
        }
        if (v3 != 0) {
            if (__builtin_expect(!!((int32_t)(v3 + 1) < 2), 0)) {
                v8 = 0.0f;
                v9 = 0;
            } else {
                v8 = 0.0f;
                v9 = 0;
                do {
                    v10 = v2 * 0.5f;
                    v2 = v10;
                    v11 = a2 >> ((uint8_t)(v5 - 6) & 0x3f);
                    if (((uint8_t)v11 & 4) == 0) {
                        v8 = v10 + v8;
                    }
                    v1 = v_fmul32x4(v1, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v5 = v5 - 3;
                    v12 = v11;
                    v9 = v_select32x4(v_eq32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0) & 0x100000002, 0), v_fadd32x4(v9, v1), v9);
                } while (v5 > 3);
                *(uint32_u *)a4 = v6 / 3 + 1;
            }
            a3->f0x0_64 = v9;
            a3->f0x8_f32 = v8;
            v13 = v_fadd32x4(v1, v9);
            v2 = v2 + v8;
            goto L_b14;
        }
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v13 = v1;
L_b14:
    a3->f0xc_64 = v13;
    a3->f0x14_32 = as_u32(v2);
    return;
}

void sub_142579660(void *a1, struct s_142579660_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5;
    void *v3;
    uint64_t v4;

    v1 = *(uint128_u *)(((char *)((void *)a2)) + 4);
    v2 = a2->f0x0_32;
    v3 = ((char *)(a1)) + 64;
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4), *(uint128_u *)v3);
    v4 = a2->f0x10_64;
    v5 = a2->f0xc_32;
    *(uint128_t *)a4 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4), *(uint128_u *)v3);
    return;
}

void sub_1425796b0(struct s_1425796b0_0 *a1, struct s_1425796b0_1 *a2, struct s_1425796b0_2 *a3, struct s_1425796b0_3 *a4)
{
    a4->f0x0_f32 = a2->f0x0_f32 - a1->f0x40_f32;
    a4->f0x4_f32 = a2->f0x4_f32 - a1->f0x44_f32;
    a4->f0x8_f32 = a2->f0x8_f32 - a1->f0x48_f32;
    a4->f0xc_f32 = a3->f0x0_f32 - a1->f0x40_f32;
    a4->f0x10_f32 = a3->f0x4_f32 - a1->f0x44_f32;
    a4->f0x14_f32 = a3->f0x8_f32 - a1->f0x48_f32;
    return;
}

__regs_t sub_142579720(struct s_142579720_0 *a1, uint32_t a2)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2, v5, v6;
    float v3, v4, v8, v9, v10;
    uint128_t v7;

    v1 = a1->f0xc_64;
    v2 = a1->f0x0_64;
    v4 = a1->f0x8_f32;
    v3 = a1->f0x14_f32;
    v5 = a2;
    v6 = *(int32_u *)(g_14674f118 + (v5 << 2)) + (uint64_t)g_14674f118;
    v7 = v_fsub32x4((uint128_t)v1, (uint128_t)v2);
    v8 = v3 - v4;
    switch (v5) {
    case 0:
        a1->f0x0_64 = v_fsub32x4((uint128_t)v2, v7);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 1:
        a1->f0x0_f32 = as_f32((uint32_t)v2) - as_f32((uint32_t)v7);
        a1->f0x10_32 = (uint32_t)(v_fadd32x4(v7, (uint128_t)v1) >> 32);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 2:
        a1->f0xc_f32 = as_f32((uint32_t)v7) + as_f32((uint32_t)v1);
        a1->f0x4_32 = (uint32_t)(v_fsub32x4((uint128_t)v2, v7) >> 32);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 3:
        a1->f0xc_64 = v_fadd32x4(v7, (uint128_t)v1);
        v9 = v4 - v8;
        a1->f0x8_f32 = v9;
        return __regs(  v6,   (uint128_t)as_u32(v9));
    case 4:
        a1->f0x0_64 = v_fsub32x4((uint128_t)v2, v7);
        break;
    case 5:
        a1->f0x0_f32 = as_f32((uint32_t)v2) - as_f32((uint32_t)v7);
        a1->f0x10_32 = (uint32_t)(v_fadd32x4(v7, (uint128_t)v1) >> 32);
        break;
    case 6:
        a1->f0xc_f32 = as_f32((uint32_t)v7) + as_f32((uint32_t)v1);
        a1->f0x4_32 = (uint32_t)(v_fsub32x4((uint128_t)v2, v7) >> 32);
        break;
    case 7:
        a1->f0xc_64 = v_fadd32x4(v7, (uint128_t)v1);
        break;
    default:
        __indirect_jump(__undef64(),   v6,   a1,   g_14674f118,   r8,   r9,   r10,   r11);
    }
    v10 = v8 + v3;
    a1->f0x14_f32 = v10;
    return __regs(  v6,   (uint128_t)as_u32(v10));
}

void sub_1425797e0(struct s_1425797e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    float v3, v4, v6;
    uint128_t v5;

    if (a2 > 7) {
        return;
    }
    v1 = a1->f0xc_64;
    v2 = a1->f0x0_64;
    v3 = a1->f0x14_f32;
    v4 = a1->f0x8_f32;
    v5 = v_fmul32x4(v_fsub32x4((uint128_t)v1, (uint128_t)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = (v3 - v4) * 0.5f;
    switch ((uint64_t)a2) {
    case 0:
        a1->f0x0_64 = v_fadd32x4(v5, (uint128_t)v2);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 1:
        a1->f0x0_f32 = as_f32((uint32_t)v5) + as_f32((uint32_t)v2);
        a1->f0x10_32 = (uint32_t)(v_fsub32x4((uint128_t)v1, v5) >> 32);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 2:
        a1->f0xc_f32 = as_f32((uint32_t)v1) - as_f32((uint32_t)v5);
        a1->f0x4_32 = (uint32_t)(v_fadd32x4(v5, (uint128_t)v2) >> 32);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 3:
        a1->f0xc_64 = v_fsub32x4((uint128_t)v1, v5);
        a1->f0x8_f32 = v6 + v4;
        return;
    case 4:
        a1->f0x0_64 = v_fadd32x4(v5, (uint128_t)v2);
        break;
    case 5:
        a1->f0x0_f32 = as_f32((uint32_t)v5) + as_f32((uint32_t)v2);
        a1->f0x10_32 = (uint32_t)(v_fsub32x4((uint128_t)v1, v5) >> 32);
        break;
    case 6:
        a1->f0xc_f32 = as_f32((uint32_t)v1) - as_f32((uint32_t)v5);
        a1->f0x4_32 = (uint32_t)(v_fadd32x4(v5, (uint128_t)v2) >> 32);
        break;
    case 7:
        a1->f0xc_64 = v_fsub32x4((uint128_t)v1, v5);
        break;
    default:
        __unreachable();
    }
    a1->f0x14_f32 = v3 - v6;
    return;
}

int8_t sub_1425798c0(struct s_1425798c0_0 *a1, struct s_1425798c0_1 *a2, uint64_t a3)
{
    if ((uint32_t)a3 >= 2) {
        if (a1->f0x0_f32 >= a2->f0xc_f32) {
            return 0;
        }
        if (a2->f0x0_f32 >= a1->f0xc_f32) {
            return 0;
        }
        if ((uint32_t)(a3 - 4) > 0xfffffffd) {
            if (a1->f0x8_f32 >= a2->f0x14_f32) {
                return 0;
            }
            if (a2->f0x8_f32 >= a1->f0x14_f32) {
                return 0;
            }
            return 1;
        }
    }
    if (a1->f0x4_f32 >= a2->f0x10_f32) {
        return 0;
    }
    if (a2->f0x4_f32 >= a1->f0x10_f32) {
        return 0;
    }
    if ((uint32_t)a3 - 6 > 0xfffffffd) {
        return 1;
    }
    if (a1->f0x8_f32 >= a2->f0x14_f32) {
        return 0;
    }
    if (a2->f0x8_f32 >= a1->f0x14_f32) {
        return 0;
    }
    return 1;
}

int8_t sub_142579930(struct s_142579930_0 *a1, uint32_t a2)
{
    uint8_t v1;
    float v2, v5;
    bool v3, v4;

    v1 = 1;
    if (a2 > 3) {
        return v1;
    }
    switch ((uint64_t)a2) {
    case 0:
        v2 = as_f32(a1->f0x0_32);
        v3 = !f32_lessgreater(v2, 0.0f);
        v4 = f32_unordered(v2, 0.0f);
        if (v3 && !v4) {
            return v1;
        }
        return 0;
    case 1:
        v5 = as_f32(a1->f0xc_32);
        break;
    case 2:
        v2 = as_f32(a1->f0x4_32);
        v3 = !f32_lessgreater(v2, 0.0f);
        v4 = f32_unordered(v2, 0.0f);
        if (v3 && !v4) {
            return v1;
        }
        return 0;
    case 3:
        v5 = as_f32(a1->f0x10_32);
        break;
    default:
        __unreachable();
    }
    v3 = !f32_lessgreater(v5, 128.0f);
    v4 = f32_unordered(v5, 128.0f);
    if (__builtin_expect(!!(!v3 || v4), 0)) {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_142579980(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    if (!(0.0f > as_f32((uint32_t)a1))) {
        v1 = v_fcmp_ugt32x4(0x43000000, a1) & v_fcmp_ugt32x4(0x43000000, a2);
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & !(0.0f > as_f32((uint32_t)a2)));
    }
    return 0;
}

int32_t sub_1425799c0(struct s_1425799f0_0 *a1, void *a2, uint32_t a3, struct s_1425799f0_3 *a4)
{
    uint128_t local_18;

    local_18 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 64));
    return sub_1425799f0(a1, ((struct s_14005d3e0_1 *)(&local_18)), a3, a4);
}

int32_t sub_1425799f0(struct s_1425799f0_0 *a1, struct s_1425799f0_1 *a2, uint32_t a3, struct s_1425799f0_3 *a4)
{
    float v1;
    uint32_t v2, v4, v5, v6, v9, v11, v12, v13, v15;
    void *v3, *v7, *v10;
    uint128_t v8;
    uint64_t v14;
    uint8_t local_48[12];
    uint8_t local_38[24];

    if ((uint8_t)sub_142579980(a2->f0x0_32, a2->f0x4_32) != 0) {
        *(uint64_u *)local_48 = a2->f0x0_64;
        *(uint32_u *)&local_48[8] = a2->f0x8_32;
        v1 = (float)(int32_t)a1->f0x30_32;
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)&local_38[8] = 0;
        *(uint64_u *)&local_38[12] = v_sitof32x4((uint128_t)a1->f0x28_64);
        *(float_u *)&local_38[20] = v1;
        v2 = a1->f0x10_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x18_64;
            v4 = v2 - 1;
            v5 = 0x698596;
            for (;;) {
                v6 = v5 & v4;
                v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(((char *)(v10)) + (v12 << 4)) != 1) goto continue_142579ab6;
                        v13 = (v6 << 4) | v12;
                        if (v13 == -1) goto break_b11;
                        v14 = sub_142579b40(a1, ((struct s_14001b8c0_0 *)(local_48)), 1, *(uint32_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24), ((uint64_t)(local_38)), a3, ((uint64_t)(a4)));
                        return v14;
                    continue_142579ab6:
                        v15 = (v11 - 1) & v11;
                        v11 = v15;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    }
break_b11:
    a4->f0x0_64 = 0;
    a4->f0x20_64 = 0;
    a4->f0x28_32 = 0;
    return 0;
}

int8_t sub_142579b40(struct s_142579b40_0 *a1, struct s_142579b40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v8, v9, v12, v20, v21, v22, v35, v44;
    uint32_t v2, v5, v18, v19, v23, v26, v27, v30, v32, v33, v34, v36, v43;
    struct s_142579b40_32 *v3;
    uint128_t v6, v7, v10, v15, v16, v17, v25, v29;
    float v11, v13, v14, v37, v38, v39, v40, v41;
    void *v24, *v28, *v31;
    bool v42;
    struct s_142579b40_33 *v45;
    uint64_t local_a8;
    uint8_t local_a0[24];

    v1 = (uint32_t)a4;
    v2 = a6;
    v3 = (struct s_142579b40_32 *)a5;
    v4 = a1->f0x20_64 + (v1 << 2);
    v5 = *(uint32_u *)v4;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v3->f0x0_64;
        v7 = v3->f0xc_64;
        v8 = a3 << 3;
        local_a8 = (uint64_t)a2;
        v9 = v8 >> 33;
        v10 = v_fmul32x4(v_fsub32x4(v7, v6), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v11 = (v3->f0x14_f32 - v3->f0x8_f32) * 0.5f;
        v12 = 0;
        for (;;) {
            if (!((*(uint32_u *)v4 >> 8 >> ((uint32_t)v12 & 0x1f)) & 1)) goto L_b15;
            v13 = v3->f0x8_f32;
            if (v12 > 3) {
                v14 = v13;
            } else {
                v14 = v13 + v11;
            }
            *(float_u *)&local_a0[8] = v14;
            v15 = v3->f0x0_64;
            v16 = (uint32_t)v12;
            v17 = v_select32x4(v_eq32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0) & 0x100000002, 0), v_fadd32x4(v15, v10), v15);
            *(uint64_u *)local_a0 = v17;
            *(uint64_u *)&local_a0[12] = v_fadd32x4(v17, v10);
            *(float_u *)&local_a0[20] = v14 + v11;
            v18 = a1->f0x10_32;
            if (v18 == 0) goto L_b15;
            v19 = v18 - 1;
            v20 = v8 | v12;
            v21 = (v20 ^ v9) * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = (void *)a1->f0x18_64;
            v25 = (uint8_t)v23 & 0x7f;
            v26 = v23 >> 7;
            for (;;) {
                v27 = v26 & v19;
                v28 = ((char *)(v24)) + (uint64_t)v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = ((char *)(v28)) + 16;
                    v32 = (uint16_t)v30;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint64_u *)(((char *)(v31)) + (v33 << 4)) != v20) goto continue_142579ceb;
                        v34 = (v27 << 4) | v33;
                        if (v34 == -1) goto L_b15;
                        v35 = sub_142579b40(a1, ((struct s_14001b8c0_0 *)(local_a8)), v20, *(uint32_u *)(((char *)(v24)) + (uint64_t)(v34 >> 4) * 272 + ((v33 & 0xf) << 4) + 24), ((uint64_t)(local_a0)), a6, a7);
                        if ((uint8_t)v35 == 0) goto L_b15;
                        return 1;
                    continue_142579ceb:
                        v36 = (v32 - 1) & v32;
                        v32 = v36;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                v26 = v27 + 1;
            }
        L_b15:
            if (v12 == 7) {
                return 0;
            }
            v12 = v12 + 1;
        }
    }
    v37 = a2->f0x0_f32;
    if (!(v37 >= v3->f0x0_f32) || !(v3->f0xc_f32 > v37)) {
        return 0;
    }
    v38 = a2->f0x4_f32;
    if (!(v38 >= v3->f0x4_f32)) {
        return 0;
    }
    if (!(v3->f0x10_f32 > v38)) {
        return 0;
    }
    v39 = a2->f0x8_f32;
    v40 = v3->f0x8_f32;
    if (!(v39 >= v40)) {
        return 0;
    }
    v41 = v3->f0x14_f32;
    if (!(v41 > v39)) {
        return 0;
    }
    v42 = ((uint8_t)v5 & 2) != 0;
    if (v42) {
        if ((~v5 & 0x7800) == 0) {
            v43 = 8;
        } else {
            v43 = ((v5 >> 4) & 0x10) + 16;
        }
    } else if ((v5 >> 8) & 1) {
        v43 = ((uint64_t)((v5 & 0x7800) != 0) << 1) + 2;
    } else {
        v43 = 1;
    }
    if ((v43 & v2) == 0) {
        return 0;
    }
    if (v42) {
        v44 = sub_1425794a0(v5, v40, v41, v39);
    } else {
        if ((((v5 & 0x7800) == 0) | !((v5 >> 8) & 1)) != 0) goto L_b37;
        v44 = sub_1425794d0(v5, v40, v41, v39);
        if (((uint8_t)v2 & 4) == 0) {
            a4 = v1;
            goto L_b37;
        }
        if (((uint8_t)v2 & 1) == 0) {
            if (((uint8_t)v2 & 2) == 0) {
                a4 = v1;
                goto L_b37;
            }
            v44 = (v44 & 0xffffffffffffff00) | ((uint8_t)v44 ^ 1);
        }
    }
    if ((uint8_t)v44 == 0) {
        return 0;
    }
    a4 = v1;
L_b37:
    v35 = v3->f0x10_64;
    v45 = (struct s_142579b40_33 *)a7;
    v45->f0x18_64 = v35;
    *(uint128_u *)(((char *)((void *)v45)) + 8) = *(uint128_u *)v3;
    v45->f0x28_32 = a4;
    v45->f0x0_64 = v4;
    v45->f0x20_64 = a3;
    return 1;
}

int32_t sub_142579ed0(struct s_142579ed0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint128_t v1, v13, v17;
    uint64_t v2, v4, v8, v9, v11, v23, v25;
    uint8_t v3;
    uint32_t v5, v6, v7, v12, v14, v15, v18, v20, v21, v22, v26;
    void *v10, *v16, *v19, *v24;
    uint8_t local_88[40];
    uint8_t local_5c[4];
    uint8_t local_58[24];

    sub_142579510(((struct s_140eac580_39 *)(a1)), a2, ((struct s_142579510_2 *)(local_58)), local_5c);
    v1 = *(uint128_u *)local_58;
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_58[16];
    *(uint128_t *)local_88 = v1;
    v2 = sub_14257a100((uint32_t)a2 & 7, a3);
    if (__builtin_expect(!!(((a2 == 1) | ((uint32_t)v2 != -1)) != 0), 0)) {
        v3 = (uint32_t)v2 == -1;
    } else {
        for (;;) {
            sub_142579720(((struct s_142579720_0 *)(local_88)), (uint32_t)a2 & 7);
            v4 = a2 >> 3;
            v2 = sub_14257a100((uint32_t)(a2 >> 3) & 7, a3);
            v3 = (uint32_t)v2 == -1;
            if (__builtin_expect(!!((uint32_t)v2 != -1 || v4 == 1), 1)) {
                a2 = v4;
                break;
            } else {
                a2 = v4;
            }
        }
    }
    if (((a2 == 1) | v3) != 0) {
        return 0;
    }
    v5 = a1->f0x10_32;
    v6 = (rbp & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    v7 = v5 - 1;
    v8 = (int32_t)v2 | (a2 & 0xfffffffffffffff8);
    v10 = (void *)a1->f0x18_64;
    v9 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v11 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
    v12 = (v11 >> 33) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v12 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = ((char *)(v10)) + (uint64_t)v15 * 272;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = ((char *)(v16)) + 16;
            v20 = (uint16_t)v18;
            do {
                v21 = ctz32(v20);
                if (*(uint64_u *)(((char *)(v19)) + (v21 << 4)) != v8) goto continue_14257a027;
                v22 = (v15 << 4) | v21;
                v23 = v22 != -1 ? ((v21 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v22 >> 4) * 272) + 16 : 0;
                if (v22 == -1) {
                    return v6;
                }
                v24 = (void *)(v23 + 8);
                v25 = a1->f0x20_64 + ((uint64_t)*(uint32_u *)v24 << 2);
                if ((*(uint8_t *)v25 & 4) != 0) {
                    return 0;
                }
                *(uint64_u *)&local_88[32] = v25;
                sub_142579720(((struct s_142579720_0 *)(local_88)), (uint32_t)a2 & 7);
                sub_1425797e0(((struct s_142579720_0 *)(local_88)), (uint32_t)v2);
                sub_14257a120(a1, ((void *)(*(uint64_u *)&local_88[32])), v8, *(uint32_u *)v24, ((uint64_t)(local_88)), ((uint64_t)(local_58)), a3, a4, a5);
                return v6;
            continue_14257a027:
                v26 = (v20 - 1) & v20;
                v20 = v26;
            } while (v20 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
            return v6;
        }
        v14 = v15 + 1;
    }
}

int32_t sub_14257a100(uint32_t a1, int32_t a2)
{
    return *(uint32_u *)(g_1461fd420 + (uint64_t)a1 * 24 + ((int64_t)a2 << 2));
}

void sub_14257a120(struct s_14257a120_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v3, v11, v12, v16, v19, v20, v23, v25, v26, v27, v31;
    int32_t v4;
    void *v5, *v7, *v17, *v21, *v24;
    struct s_14257a120_33 *v6;
    uint64_t v8, v9, v10, v13, v14, v15, v29, v30;
    uint128_t v18, v22;
    struct s_14257a120_32 *v28;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a7;
    v2 = *(uint32_u *)a2;
    if (((uint8_t)v2 & 1) != 0) {
        if (((uint8_t)v2 & 4) != 0) {
            return;
        }
        if (((uint8_t)v2 & 2) != 0) {
            if ((~v2 & 0x7800) == 0) {
                v3 = 8;
            } else {
                v3 = ((v2 >> 4) & 0x10) + 16;
            }
        } else if ((v2 >> 8) & 1) {
            v3 = ((uint64_t)((v2 & 0x7800) != 0) << 1) + 2;
        } else {
            v3 = 1;
        }
        if ((a8 & v3) != 0) {
            if ((uint8_t)sub_1425798c0(((struct s_1401994f0_36 *)(a6)), ((struct s_1401994f0_36 *)(a5)), v1) != 0) {
                v4 = *(uint32_u *)a9;
                if (v4 <= 63) {
                    v5 = (void *)a9;
                    v6 = (struct s_14257a120_33 *)a5;
                    v7 = ((char *)(v5)) + (int64_t)v4 * 48;
                    *(ptr_u *)(((char *)(v7)) + 8) = a2;
                    *(uint128_u *)(((char *)(v7)) + 16) = *(uint128_u *)v6;
                    *(uint64_u *)(((char *)(v7)) + 32) = v6->f0x10_64;
                    *(uint64_u *)(((char *)(v7)) + 40) = a3;
                    *(uint32_u *)(((char *)(v7)) + 48) = a4;
                    *(uint32_u *)v5 = v4 + 1;
                }
            }
        }
    } else {
        v8 = a3 << 3;
        v9 = v8 >> 33;
        local_60 = v9;
        v10 = 0;
        do {
            if ((uint8_t)sub_14257a3d0((uint32_t)v10, v1) == 0) goto L_b13;
            v11 = a1->f0x10_32;
            if (v11 == 0) goto L_b13;
            v12 = v11 - 1;
            v13 = v8 | v10;
            v14 = (v13 ^ v9) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (void *)a1->f0x18_64;
            v18 = (uint8_t)v16 & 0x7f;
            v19 = v16 >> 7;
            for (;;) {
                v20 = v19 & v12;
                v21 = ((char *)(v17)) + (uint64_t)v20 * 272;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = ((char *)(v21)) + 16;
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(((char *)(v24)) + (v26 << 4)) != v13) goto continue_14257a207;
                        v27 = (v20 << 4) | v26;
                        if (v27 == -1) goto L_b13;
                        v28 = (struct s_14257a120_32 *)a5;
                        v29 = *(uint32_u *)(((char *)(v17)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                        v30 = (v29 << 2) + a1->f0x20_64;
                        *(uint64_u *)&local_58[16] = v28->f0x10_64;
                        *(uint128_t *)local_58 = *(uint128_u *)v28;
                        sub_1425797e0(((struct s_142579720_0 *)(local_58)), (uint32_t)v10);
                        v9 = local_60;
                        sub_14257a120(a1, ((void *)(v30)), v13, v29, ((uint64_t)(local_58)), a6, v1, a8, a9);
                        goto L_b13;
                    continue_14257a207:
                        v31 = (v25 - 1) & v25;
                        v25 = v31;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                v19 = v20 + 1;
            }
        L_b13:
            v10 = v10 + 1;
        } while (v10 != 8);
    }
    return;
}

int8_t sub_14257a3d0(uint32_t a1, int32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_14257a100(a1, (uint32_t)a2) != -1;
    return v1;
}

int8_t sub_14257a3f0(struct s_14257a3f0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v6, v9, v11, v12, v13, v15, v17;
    uint64_t v2;
    void *v3, *v7, *v10, *v16;
    uint128_t v8;
    float v14;
    uint8_t local_40[24];

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a5;
    v3 = (void *)a1->f0x18_64;
    v4 = v1 - 1;
    v5 = 0x698596;
    for (;;) {
        v6 = v5 & v4;
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v10)) + (v12 << 4)) != 1) goto continue_14257a459;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (float)(int32_t)a1->f0x30_32;
                v15 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                v16 = (void *)(((uint64_t)v15 << 2) + a1->f0x20_64);
                *(uint64_u *)local_40 = 0;
                *(uint32_u *)&local_40[8] = 0;
                *(uint64_u *)&local_40[12] = v_sitof32x4((uint128_t)a1->f0x28_64);
                *(float_u *)&local_40[20] = v14;
                sub_14257a510(a1, v16, 1, v15, ((uint64_t)(local_40)), a3, a2, a4, v2);
                return 1;
            continue_14257a459:
                v17 = (v11 - 1) & v11;
                v11 = v17;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_14257a510(struct s_14257a510_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v2, v7, v10, v12, v16, v19, v20, v23, v25, v26, v27, v32, v33, v36;
    int32_t v3;
    void *v4, *v6, *v17, *v21, *v24;
    struct s_14257a510_33 *v5;
    uint64_t v8, v9, v11, v13, v14, v15, v29, v30, v34, v35, v37;
    uint128_t v18, v22, v31;
    struct s_14257a510_32 *v28;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 0)) {
        if (((uint8_t)v1 & 4) != 0) {
            return;
        }
        if (((uint8_t)v1 & 2) != 0) {
            if ((~v1 & 0x7800) == 0) {
                v2 = 8;
            } else {
                v2 = ((v1 >> 4) & 0x10) + 16;
            }
        } else if ((v1 >> 8) & 1) {
            v2 = ((uint64_t)((v1 & 0x7800) != 0) << 1) + 2;
        } else {
            v2 = 1;
        }
        if ((a8 & v2) == 0) {
            return;
        }
        if ((uint8_t)sub_142579930(((struct s_142579930_0 *)(a5)), a7) != 0) {
            if ((uint8_t)sub_1425798c0(((struct s_1401994f0_36 *)(a6)), ((struct s_1401994f0_36 *)(a5)), a7) != 0) {
                v3 = *(uint32_u *)a9;
                if (v3 <= 63) {
                    v4 = (void *)a9;
                    v5 = (struct s_14257a510_33 *)a5;
                    v6 = ((char *)(v4)) + (int64_t)v3 * 48;
                    *(ptr_u *)(((char *)(v6)) + 8) = a2;
                    *(uint128_u *)(((char *)(v6)) + 16) = *(uint128_u *)v5;
                    *(uint64_u *)(((char *)(v6)) + 32) = v5->f0x10_64;
                    *(uint64_u *)(((char *)(v6)) + 40) = a3;
                    *(uint32_u *)(((char *)(v6)) + 48) = a4;
                    *(uint32_u *)v4 = v3 + 1;
                }
            }
        }
    } else {
        v7 = a1->f0x10_32;
        if (v7 == 0) {
            return;
        }
        v8 = a3 << 3;
        v9 = v8 >> 33;
        local_80 = v9;
        v10 = v7;
        v11 = 0;
        for (;;) {
            if (v10 != 0) {
                v12 = v10 - 1;
                v13 = v8 | v11;
                v14 = (v13 ^ v9) * 0xff51afd7ed558ccd;
                v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
                v16 = (v15 >> 33) ^ v15;
                v17 = (void *)a1->f0x18_64;
                v18 = (uint8_t)v16 & 0x7f;
                v19 = v16 >> 7;
                for (;;) {
                    v20 = v19 & v12;
                    v21 = ((char *)(v17)) + (uint64_t)v20 * 272;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = ((char *)(v21)) + 16;
                        v25 = (uint16_t)v23;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(((char *)(v24)) + (v26 << 4)) != v13) goto continue_14257a5e8;
                            v27 = (v20 << 4) | v26;
                            if (v27 == -1) goto break_b13;
                            v28 = (struct s_14257a510_32 *)a5;
                            v29 = *(uint32_u *)(((char *)(v17)) + (uint64_t)(v27 >> 4) * 272 + ((v26 & 0xf) << 4) + 24);
                            v30 = (v29 << 2) + a1->f0x20_64;
                            *(uint64_u *)&local_78[16] = v28->f0x10_64;
                            *(uint128_t *)local_78 = *(uint128_u *)v28;
                            sub_1425797e0(((struct s_142579720_0 *)(local_78)), (uint32_t)v11);
                            v31 = *(uint128_t *)local_78;
                            v32 = a8;
                            v33 = a7;
                            v34 = a6;
                            v35 = a9;
                            v9 = local_80;
                            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_78[16];
                            *(uint128_t *)local_58 = v31;
                            sub_14257a510(a1, ((void *)(v30)), v13, v29, ((uint64_t)(local_58)), v34, v33, v32, v35);
                            goto break_b13;
                        continue_14257a5e8:
                            v36 = (v25 - 1) & v25;
                            v25 = v36;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
            }
        break_b13:
            v37 = v11 + 1;
            if (v11 == 7) break;
            v10 = a1->f0x10_32;
            v11 = v37;
        }
    }
    return;
}

void sub_14257a7f0(struct s_14257a7f0_0 *a1, uint64_t a2, struct class_1461fd5e0 *a3)
{
    int32_t v1, v3, v4, v5, v8, v10, v11, v12, v16;
    void *v2, *v6, *v9, *v15;
    uint128_t v7;
    float v13;
    uint64_t v14;
    uint8_t local_30[24];

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = v1 - 1;
    v4 = 0x698596;
    for (;;) {
        v5 = v4 & v3;
        v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x2c2c2c2c2c2c2c2c, 0x2c2c2c2c2c2c2c2c)));
        if (v8 != 0) {
            v9 = ((char *)(v6)) + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v9)) + (v11 << 4)) != 1) goto continue_14257a850;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = (float)(int32_t)a1->f0x30_32;
                v14 = *(uint32_u *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                v15 = (void *)((v14 << 2) + a1->f0x20_64);
                *(uint64_u *)local_30 = 0;
                *(uint32_u *)&local_30[8] = 0;
                *(uint64_u *)&local_30[12] = v_sitof32x4((uint128_t)a1->f0x28_64);
                *(float_u *)&local_30[20] = v13;
                sub_14257a900(a1, v15, 1, v14, ((uint64_t)(local_30)), a2, ((uint64_t)(a3)));
                return;
            continue_14257a850:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_14257a900(struct s_14257a900_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14257a900_32 *v1;
    uint128_t v2, v20, v24;
    struct s_14257a900_33 *v3;
    float v4, v5;
    uint8_t v6;
    void *v7, *v8, *v19, *v23, *v26;
    uint32_t v9, v12, v14, v18, v21, v22, v25, v27, v28, v29, v32;
    uint64_t v10, v11, v13, v15, v16, v17, v30, v31, v33;
    uint64_t local_90;
    uint8_t local_88[24];
    uint8_t local_70[44];

    v1 = (struct s_14257a900_32 *)a5;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v3 = (struct s_14257a900_33 *)a6;
    if (!(as_f32((uint32_t)v2) + v1->f0xc_f32 > v3->f0x0_f32) || !(v3->f0xc_f32 > as_f32((uint32_t)v2) + v1->f0x0_f32)) {
        return;
    }
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    if (!(v4 + v1->f0x10_f32 > v3->f0x4_f32)) {
        return;
    }
    if (!(v3->f0x10_f32 > v4 + v1->f0x4_f32)) {
        return;
    }
    v5 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
    if (!(v5 + v1->f0x14_f32 > v3->f0x8_f32)) {
        return;
    }
    if (!(v3->f0x14_f32 > v5 + v1->f0x8_f32)) {
        return;
    }
    v6 = *(uint32_u *)a2;
    if ((v6 & 1) != 0) {
        if ((v6 & 4) == 0) {
            *(uint64_u *)&local_70[24] = v1->f0x10_64;
            v7 = (void *)a7;
            *(uint128_u *)&local_70[8] = *(uint128_u *)v1;
            *(ptr_u *)local_70 = a2;
            *(uint64_u *)&local_70[32] = a3;
            *(uint32_u *)&local_70[40] = a4;
            v8 = *(ptr_u *)v7;
            VTCALL(v8, 0)(v7, local_70, v8);
        }
    } else {
        v9 = a1->f0x10_32;
        if (v9 == 0) {
            return;
        }
        v10 = a3 << 3;
        v11 = v10 >> 33;
        local_90 = v11;
        v12 = v9;
        v13 = 0;
        for (;;) {
            if (v12 != 0) {
                v14 = v12 - 1;
                v15 = v10 | v13;
                v16 = (v15 ^ v11) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (v17 >> 33) ^ v17;
                v19 = (void *)a1->f0x18_64;
                v20 = (uint8_t)v18 & 0x7f;
                v21 = v18 >> 7;
                for (;;) {
                    v22 = v21 & v14;
                    v23 = ((char *)(v19)) + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = ((char *)(v23)) + 16;
                        v27 = (uint16_t)v25;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(((char *)(v26)) + (v28 << 4)) != v15) goto continue_14257aa59;
                            v29 = (v22 << 4) | v28;
                            if (v29 == -1) goto break_b19;
                            v30 = *(uint32_u *)(((char *)(v19)) + (uint64_t)(v29 >> 4) * 272 + ((v28 & 0xf) << 4) + 24);
                            v31 = (v30 << 2) + a1->f0x20_64;
                            *(uint64_u *)&local_88[16] = v1->f0x10_64;
                            *(uint128_t *)local_88 = *(uint128_u *)v1;
                            sub_1425797e0(((struct s_142579720_0 *)(local_88)), (uint32_t)v13);
                            v11 = local_90;
                            sub_14257a900(a1, ((void *)(v31)), v15, v30, ((uint64_t)(local_88)), ((uint64_t)(v3)), a7);
                            goto break_b19;
                        continue_14257aa59:
                            v32 = (v27 - 1) & v27;
                            v27 = v32;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
            }
        break_b19:
            v33 = v13 + 1;
            if (v13 == 7) break;
            v12 = a1->f0x10_32;
            v13 = v33;
        }
    }
    return;
}

void sub_14257ab70(void *a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)a5, 0, 1, 4, 3), a3, 0, 1, 2, 4), *(uint128_u *)a1);
    return;
}

void sub_14257ab90(struct s_14257ab90_0 *a1, struct s_14257ab90_1 *a2, struct s_14257ab90_2 *a3, struct s_14257ab90_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;

    v1 = (void *)a6;
    v2 = a5;
    if (v2 > 5) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a2->f0x0_32;
        v4 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v5 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v6 = v_shuffle32x4(v3, (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32)), 0, 4, 2, 3);
        v7 = v_shuffle32x4(v3, (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32)), 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v6, v4, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v7, v4, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_shuffle32x4(v7, v5, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 1, 4, 3), v3, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 1:
        v9 = a1->f0x0_32;
        v10 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v11 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v12 = v_shuffle32x4(v9, (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32)), 0, 4, 2, 3);
        v13 = v_shuffle32x4(v9, (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32)), 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v13, v11, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        v14 = v_shuffle32x4(v_shuffle32x4(v12, v11, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v12, v10, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v13, v10, 0, 1, 4, 3), v9, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v14;
        *(uint128_t *)(((char *)(v1)) + 32) = v15;
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 2:
        v16 = a2->f0x4_32;
        v17 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v18 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        v19 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v20 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v21 = v_shuffle32x4(v17, v16, 0, 4, 2, 3);
        v22 = v_shuffle32x4(v18, v16, 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 1, 4, 3), v17, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v22, v20, 0, 1, 4, 3), v18, 0, 1, 2, 4);
        v23 = v_shuffle32x4(v_shuffle32x4(v22, v19, 0, 1, 4, 3), v18, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v21, v19, 0, 1, 4, 3), v17, 0, 1, 2, 4);
        break;
    case 3:
        v24 = a1->f0x4_32;
        v25 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v26 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        v27 = (uint128_t)as_u32(f32_max_x86(a1->f0x8_f32, a3->f0x8_f32));
        v28 = (uint128_t)as_u32(f32_min_x86(a2->f0x8_f32, a4->f0x8_f32));
        v29 = v_shuffle32x4(v25, v24, 0, 4, 2, 3);
        v30 = v_shuffle32x4(v26, v24, 0, 4, 2, 3);
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v29, v27, 0, 1, 4, 3), v25, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v30, v27, 0, 1, 4, 3), v26, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_shuffle32x4(v30, v28, 0, 1, 4, 3), v26, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v29, v28, 0, 1, 4, 3), v25, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 4:
        v31 = a2->f0x8_32;
        v32 = (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32));
        v33 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v34 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        v35 = (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v32, 0, 4, 2, 3), v31, 0, 1, 4, 3), v33, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v32, 0, 4, 2, 3), v31, 0, 1, 4, 3), v34, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v35, 0, 4, 2, 3), v31, 0, 1, 4, 3), v34, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v33, v35, 0, 4, 2, 3), v31, 0, 1, 4, 3), v33, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 48) = v8;
        return;
    case 5:
        v36 = a1->f0x8_32;
        v37 = (uint128_t)as_u32(f32_max_x86(a1->f0x4_f32, a3->f0x4_f32));
        v38 = (uint128_t)as_u32(f32_max_x86(a1->f0x0_f32, a3->f0x0_f32));
        v39 = (uint128_t)as_u32(f32_min_x86(a2->f0x4_f32, a4->f0x4_f32));
        v40 = (uint128_t)as_u32(f32_min_x86(a2->f0x0_f32, a4->f0x0_f32));
        *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, v39, 0, 4, 2, 3), v36, 0, 1, 4, 3), v38, 0, 1, 2, 4);
        v41 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, v39, 0, 4, 2, 3), v36, 0, 1, 4, 3), v40, 0, 1, 2, 4);
        v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v40, v37, 0, 4, 2, 3), v36, 0, 1, 4, 3), v40, 0, 1, 2, 4);
        v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v38, v37, 0, 4, 2, 3), v36, 0, 1, 4, 3), v38, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(v1)) + 16) = v41;
        break;
    default:
        __unreachable();
    }
    *(uint128_t *)(((char *)(v1)) + 32) = v23;
    *(uint128_t *)(((char *)(v1)) + 48) = v8;
    return;
}

int32_t sub_14257aed0(void *a1, void *a2, struct s_14257b0c0_2 *a3, struct s_14257b0c0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_14257b2a0_0 *v2;

    v1 = a5;
    v2 = (struct s_14257b2a0_0 *)a6;
    if (v1 != 0) {
        if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 0, ((uint64_t)(v2))) != 0) {
            if ((uint8_t)sub_14257b2a0(v2, a3, a4, 0) != 0) {
                return 0;
            }
        }
        if (v1 == 1) goto L_14257af97;
    }
    if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 1, ((uint64_t)(v2))) != 0) {
        if ((uint8_t)sub_14257b2a0(v2, a3, a4, 1) != 0) {
            return 1;
        }
    }
    if (v1 != 2) {
    L_14257af97:
        if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 2, ((uint64_t)(v2))) != 0) {
            if ((uint8_t)sub_14257b2a0(v2, a3, a4, 2) != 0) {
                return 2;
            }
        }
        if (v1 == 3) goto L_14257b029;
    }
    if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 3, ((uint64_t)(v2))) != 0) {
        if ((uint8_t)sub_14257b2a0(v2, a3, a4, 3) != 0) {
            return 3;
        }
    }
    if (v1 != 4) {
    L_14257b029:
        if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 4, ((uint64_t)(v2))) != 0) {
            if ((uint8_t)sub_14257b2a0(v2, a3, a4, 4) != 0) {
                return 4;
            }
        }
        if (__builtin_expect(!!(v1 == 5), 0)) {
            return 6;
        }
    }
    if ((uint8_t)sub_14257b0c0(a1, a2, a3, a4, 5, ((uint64_t)(v2))) == 0) {
        return 6;
    }
    if ((uint8_t)sub_14257b2a0(v2, a3, a4, 5) != 0) {
        return 5;
    }
    return 6;
}

int8_t sub_14257b0c0(void *a1, void *a2, struct s_14257b0c0_2 *a3, struct s_14257b0c0_3 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v3, v5, v7, v8;
    uint128_t v4, v9, v10, v11, v12, v13, v14, v15, v16, v19;
    float v6, v17;
    uint8_t v18;

    v1 = (void *)a6;
    v2 = a5;
    if (__builtin_expect(!!(*(int32_u *)&g_147649b70 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147649b70);
        if (*(uint32_u *)&g_147649b70 == -1) {
            *(uint64_u *)g_147649b10 = 0x3f800000;
            *(uint64_u *)(g_147649b10 + 8) = 0;
            *(uint64_u *)&g_147649b20 = 0x80000000bf800000;
            *(uint64_u *)(((char *)((void *)&g_147649b20)) + 8) = 0x8000000080000000;
            *(uint64_u *)&g_147649b30 = 0x3f80000000000000;
            *(uint64_u *)(((char *)((void *)&g_147649b30)) + 8) = 0;
            *(uint64_u *)&g_147649b40 = 0xbf80000080000000;
            *(uint64_u *)(((char *)((void *)&g_147649b40)) + 8) = 0x8000000080000000;
            *(uint64_u *)&g_147649b50 = 0;
            *(uint64_u *)(((char *)((void *)&g_147649b50)) + 8) = 0x3f800000;
            *(uint64_u *)&g_147649b60 = 0x8000000080000000;
            *(uint64_u *)(((char *)((void *)&g_147649b60)) + 8) = 0x80000000bf800000;
            sub_1455db934(&g_147649b70);
        }
    }
    v3 = v2 - 1;
    v4 = *(uint128_t *)(g_147649b10 + ((uint64_t)v2 << 4));
    if (v3 > 4) {
        v5 = a4->f0x0_32;
        v6 = as_f32(v5 ^ 0x80000000);
    } else {
        switch ((uint64_t)v3) {
        case 0:
            v6 = a3->f0x0_f32;
            break;
        case 1:
            v7 = a4->f0x4_32;
            v6 = as_f32(v7 ^ 0x80000000);
            break;
        case 2:
            v6 = a3->f0x4_f32;
            break;
        case 3:
            v8 = a4->f0x8_32;
            v6 = as_f32(v8 ^ 0x80000000);
            break;
        case 4:
            v6 = a3->f0x8_f32;
            break;
        default:
            __unreachable();
        }
    }
    v9 = *(uint128_t *)a1;
    v10 = *(uint128_t *)a2;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v4), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v4), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v15) + v6;
    v18 = (uint8_t)((uint32_t)v_fcmp_uge32x4(0, insert128(v15, as_u32(v17), 0, 32)) & (uint32_t)v_fcmp_ugt32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) + v6), 0, 32), 0)) & 1;
    if (v18 != 0) {
        v19 = (uint128_t)as_u32(v17 / (as_f32((uint32_t)v15) - as_f32((uint32_t)v16)));
        *(uint128_t *)v1 = v_fmuladd32x4(v_fsub32x4(v10, v9), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9);
    }
    return v18;
}

int8_t sub_14257b2a0(struct s_14257b2a0_0 *a1, struct s_14257b2a0_1 *a2, struct s_14257b2a0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    float v2, v3, v4, v6, v7, v8, v9, v10;
    uint8_t v5;

    if (__builtin_expect(!!(a4 > 5), 0)) {
        return 0;
    }
    v1 = a4 & 0x1f;
    if (lshr32(3, v1) & 1) {
        v2 = a1->f0x4_f32;
        if (!(v2 >= a2->f0x4_f32)) {
            return 0;
        }
        v3 = a3->f0x4_f32;
        v4 = v2;
        v5 = 0;
    } else {
        if (__builtin_expect(!!(!(lshr32(12, v1) & 1)), 0)) {
            v6 = a1->f0x0_f32;
            if (!(v6 >= a2->f0x0_f32) || !(a3->f0x0_f32 >= v6)) {
                return 0;
            }
            v7 = a1->f0x4_f32;
            if (v7 >= a2->f0x4_f32) {
                v8 = a3->f0x4_f32;
                return v8 >= v7;
            }
            return 0;
        }
        v9 = a1->f0x0_f32;
        if (!(v9 >= a2->f0x0_f32)) {
            return 0;
        }
        v3 = a3->f0x0_f32;
        v4 = v9;
        v5 = 0;
    }
    if (!(v3 >= v4)) {
        return v5;
    }
    v10 = a1->f0x8_f32;
    if (v10 >= a2->f0x8_f32) {
        v8 = a3->f0x8_f32;
        return v8 >= v10;
    }
    return 0;
}

struct class_1461fd4e0 *class_1461fd4e0::ctor(uint32_t a2)
{
    struct class_1461fd4e0 *self = this;
    void *v1;

    self->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_14658fe50));
    self->f0x8_32 = 0;
    self->f0x10_32 = a2;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)), ((void *)("SpatialNav")), 10);
    self->f0x28_8 = 0;
    self->f0x2c_64 = 0x6400000001;
    self->f0x34_8 = 0;
    self->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_1461fd4e0));
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    v1 = ((char *)((void *)self)) + 112;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x50_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 132) = v256(0, 0, 0, 0);
    self->f0xa8_64 = 127;
    self->f0xb0_64 = 127;
    self->f0xb8_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->f0xf0_32 = 10;
    self->f0x48_32 = 0;
    if (self->f0x50_32 < a2) {
        sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)self)) + 80)), a2);
    }
    sub_145be9a40(((struct s_141de2940_0 *)(((char *)((void *)self)) + 96)), a2);
    sub_145cb0ac0(((struct s_140003fc0_0 *)(v1)), a2);
    return self;
}

struct class_1461fd4e0 *class_1461fd4e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *class_1461fd4e0::vf2(void *a2, struct s_140007210_32 *a3)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v4, v6, v7, v8, v9, v12;
    uint8_t v10, v13;
    void *v11;

    v1 = this->f0x60_32;
    if (v1 == 0) {
        v2 = 0x3fffff;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = a3->f0x8_64;
    if (v3 == 0) {
        v2 = 0x3fffff;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = this->f0x68_64;
    v5 = v1 - 1;
    v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
    v8 = ((uint32_t)(v7 >> 33) ^ (uint32_t)v7) & v5;
    v9 = *(uint64_u *)(v4 + (v8 << 4));
    v10 = v9 != 0;
    if (__builtin_expect(!!(((v9 == v3) | (v9 == 0)) == 0), 0)) {
        v11 = (void *)(v4 + 16);
        for (;;) {
            v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v4) >> 4) & v5;
            v12 = *(uint64_u *)(v4 + (v8 << 4));
            v13 = v12 != 0;
            v10 = v13;
            if ((v13 & (v12 != v3)) == 0) break;
        }
    }
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v2 = *(uint32_u *)(v4 + (v8 << 4) + 8);
    } else {
        v2 = 0x3fffff;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

uint64_t class_1461fd4e0::vf6(uint32_t a2, struct s_14257b530_2 *a3)
{
    struct class_1461fd4e0 *self = this;
    uint32_t v1, v2, v5, v7, v8, v9, v11, v12, v14, v17, v20, v21, v22, v25, v27, v28, v29, v30, v32,
        v35, v37, v39, v41;
    bool v3, v6, v18, v23, v38, v43, v47;
    struct s_14257b530_32 *v4;
    struct s_14257b530_33 *v10;
    uint64_t v13, v15, v24, v26, v33, v34, v36;
    void *v16, *v31;
    uint8_t v19;
    uint64_t v40, v42, v44, v45, v46;
    uint8_t local_65;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_54[20];

    local_64 = a2;
    v1 = self->f0xa0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0xa0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14257b530_32 *)a3->f0x8_64;
            v5 = local_64 & 0x3fffff;
            v6 = v5 != 0x3fffff;
            v7 = v6 ? v5 : 0xffffffff;
            local_65 = v6;
            *(ptr_u *)&local_54[4] = ((char *)((void *)self)) + 208;
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = ((struct s_1423cba60_33 *)(((char *)((void *)self)) + 208));
            v11 = (v9 >> 16) ^ v9;
            for (;;) {
                v12 = v10->f0x0_32;
                if (v12 == 0) goto continue_b25;
                v13 = self->f0xd8_64;
                v14 = v12 - 1;
                v15 = v11 & v14;
                v16 = (void *)(v13 + (v15 << 4));
                v17 = *(uint32_u *)v16 & 0x3fffff;
                v18 = v17 == 0x3fffff;
                v19 = v18;
                v20 = v5 == 0x3fffff;
                if (__builtin_expect(!!((uint8_t)(v18 ? v20 : (uint32_t)((v5 == v17) & local_65)) == 0), 0)) {
                    v21 = v14;
                    while ((v19 & 1) == 0) {
                        *(ptr_u *)&local_54[12] = v4;
                        v15 = (uint32_t)(((uint64_t)v16 - v13 + 16) >> 4) & v14;
                        v16 = (void *)(v13 + (v15 << 4));
                        v22 = *(uint32_u *)v16 & 0x3fffff;
                        v21 = v21;
                        v23 = v22 == 0x3fffff;
                        v4 = ((struct s_140060340_1 *)(*(ptr_u *)&local_54[12]));
                        if ((uint8_t)(v23 ? v20 : (uint32_t)((v5 == v22) & local_65)) != 0) goto L_b39;
                        v19 = v23;
                        v11 = v11;
                    }
                    if (self->f0xd4_32 == v12 * 75 / 100) goto continue_b25;
                    *(uint32_u *)v16 = local_64;
                    self->f0xd4_32 = self->f0xd4_32 + 1;
                    v24 = self->f0xd8_64;
                    v25 = self->f0xd0_32;
                    v26 = (uint64_t)v16 - v24;
                    v27 = v26 >> 4;
                    if (v25 != (uint32_t)(v26 >> 4)) {
                        for (;;) {
                            if ((~*(uint32_u *)(v24 + ((uint64_t)v27 << 4)) & 0x3fffff) != 0) break;
                            v28 = v27 + 1;
                            if (v25 == v28) {
                                v27 = v25;
                                break;
                            }
                            v27 = v28;
                        }
                    }
                    *(ptr_u *)(v24 + ((uint64_t)v27 << 4) + 8) = v4;
                    break;
                }
                v21 = v14;
            L_b39:
                if (v12 == (uint32_t)v15) break;
                for (;;) {
                    if ((~*(uint32_u *)(v13 + ((uint64_t)(uint32_t)v15 << 4)) & 0x3fffff) != 0) goto break_b31;
                    if (v21 == (uint32_t)v15) goto break_b31;
                    v15 = (uint32_t)(v15 + 1);
                }
            continue_b25:
                v10 = ((struct s_1423cba60_33 *)(*(ptr_u *)&local_54[4]));
                sub_1457bc4c0(v10, v12 << 1);
            }
        break_b31:
            sub_141958f90(local_54, *(uint32_u *)(self->f0x58_64 + ((uint64_t)v7 << 2)));
            v29 = self->f0x84_32;
            if (__builtin_expect(!!(v29 == self->f0x80_32), 0)) {
                v30 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                v31 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                v32 = self->f0x84_32;
                if (v32 != 0) {
                    memcpy(v31, ((void *)(self->f0x88_64)), (uint64_t)v32 << 2);
                }
                v33 = self->f0x88_64;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                self->f0x88_64 = (uint64_t)v31;
                self->f0x80_32 = v30;
                v34 = self->f0x84_32;
            } else {
                v34 = v29;
                v31 = (void *)self->f0x88_64;
            }
            self->f0x84_32 = v34 + 1;
            v35 = *(uint32_u *)local_54;
            *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v34 << 2)) = v35;
            v4->f0x38_32 = v35;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)))));
        }
        v36 = v1;
        v37 = atomic_cas32((uint64_t)&self->f0xa0_32, v1, v1 + 0x10000);
        v38 = v1 == v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)self->f0xb0_64 >> 7) & 0xffffff;
        if (v39 != 0) {
            v40 = self->f0xb0_64;
            v41 = v39;
            for (;;) {
                if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                    pause();
                    v40 = self->f0xb0_64;
                } else {
                    v42 = atomic_cas64((uint64_t)&self->f0xb0_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v43 = v40 == v42;
                    v44 = v43 ? v40 : v42;
                    if (v40 == v44) goto L_b17;
                    v40 = v44;
                }
                if (v41 == 1) break;
                v41 = v41 - 1;
            }
        }
        v45 = self->f0xb0_64;
        do {
            local_60 = v45;
            for (; v45 <= 4294967295; v45 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 176, 1, &local_60) != 0) goto L_b17;
            }
            v46 = atomic_cas64((uint64_t)&self->f0xb0_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
            v47 = v45 == v46;
            v45 = v47 ? v45 : v46;
        } while (local_60 != (uint64_t)v45);
    L_b17:
        v1 = v36;
    }
}

uint64_t class_1461fd4e0::vf8(uint32_t a2)
{
    struct class_1461fd4e0 *self = this;
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v14, v15, v16, v20, v26, v27, v31, v32, v35, v36, v37,
        v40, v41, v42, v44, v46, v48;
    bool v3, v45, v50, v54;
    uint64_t v6, v13, v18, v19, v22, v25, v29, v33, v34, v38, v39, v43;
    void *v10, *v17, *v21, *v23, *v24, *v28, *v30;
    uint64_t v47, v49, v51, v52, v53;
    uint64_t local_48;

    v1 = self->f0xa0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&self->f0xa0_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = self->f0xd0_32;
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v5 = a2 & 0x3fffff;
                if (__builtin_expect(!!(v5 != 0x3fffff), 1)) {
                    v6 = self->f0xd8_64;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = v4 - 1;
                    v10 = (void *)(v6 + ((uint64_t)(((v8 >> 16) ^ v8) & v9) << 4));
                    v11 = *(uint32_u *)v10 & 0x3fffff;
                    v12 = v11;
                    while (v12 != 0x3fffff) {
                        v13 = (uint64_t)v10 - v6;
                        if (v5 != v12) goto continue_14257ba2c;
                        v14 = v13 >> 4;
                        for (;;) {
                            if (v4 == v14) goto L_b23;
                            if ((~*(uint32_u *)(v6 + ((uint64_t)v14 << 4)) & 0x3fffff) != 0) goto L_b24;
                            v14 = v14 + 1;
                        }
                    continue_14257ba2c:
                        v10 = (void *)(v6 + ((uint64_t)((uint32_t)((v13 + 16) >> 4) & v9) << 4));
                        v15 = *(uint32_u *)v10 & 0x3fffff;
                        v12 = v15;
                    }
                }
            }
            v6 = self->f0xd8_64;
        L_b23:
            v14 = v4;
        L_b24:
            v16 = self->f0x84_32;
            v17 = (void *)self->f0x88_64;
            if (v16 == 0) {
                v18 = 0xffffffff;
                v19 = 0;
            } else {
                v20 = *(uint32_u *)(*(uint64_u *)(v6 + ((uint64_t)v14 << 4) + 8) + 56);
                v21 = v17;
                v22 = (uint64_t)v16 << 2;
                while (*(uint32_u *)v21 != v20) {
                    if (v22 == 4) {
                        v18 = 0xffffffff;
                        v19 = v16;
                        goto L_b35;
                    }
                    v21 = ((char *)(v21)) + 4;
                    v22 = v22 - 4;
                }
                v18 = (((uint64_t)v21 - (uint64_t)v17) >> 2) & 0xffffffff;
                v19 = v16;
            }
        L_b35:
            v23 = ((char *)(v17)) + (v18 << 2);
            v24 = ((char *)(v23)) + 4;
            memmove(v23, v24, ((uint64_t)(((char *)(v17)) + (v19 << 2) - (uint64_t)v24)));
            self->f0x84_32 = self->f0x84_32 - 1;
            if (v14 == v4) {
                v25 = v4;
            } else {
                for (;;) {
                    v25 = v14;
                    if ((~*(uint32_u *)(v6 + (v25 << 4)) & 0x3fffff) != 0) break;
                    v26 = v14 + 1;
                    if (v4 == v26) {
                        v25 = v4;
                        goto L_b40;
                    }
                    v14 = v26;
                }
            }
        L_b40:
            v27 = self->f0xd0_32;
            v28 = (void *)(v6 + ((uint64_t)(uint32_t)v25 << 4));
            v29 = self->f0xd8_64;
            v30 = (void *)(v29 + ((uint64_t)((uint32_t)(((uint64_t)v28 - v29 + 16) >> 4) & (v27 - 1)) << 4));
            v31 = *(uint32_u *)v30 & 0x3fffff;
            v32 = v31;
            v33 = v27;
            while (v32 != 0x3fffff) {
                v34 = (uint32_t)v33;
                v35 = ((v32 >> 16) ^ v32) * 0x85ebca6b;
                v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
                v37 = v33 - 1;
                v38 = ((uint64_t)(((v36 >> 16) ^ v36) & v37) << 4) + v29;
                if ((uint64_t)v28 < v38) {
                    v39 = v34;
                } else {
                    v39 = 0;
                }
                if ((uint64_t)v30 >= v38) {
                    v34 = 0;
                }
                if ((uint32_t)(((v39 << 4) + (uint64_t)v28 - v38) >> 4) >= (uint32_t)(((v34 << 4) + (uint64_t)v30 - v38) >> 4)) {
                    v40 = v37;
                } else {
                    *(uint128_u *)v28 = *(uint128_u *)v30;
                    v41 = self->f0xd0_32;
                    v29 = self->f0xd8_64;
                    v40 = v41 - 1;
                    v33 = v41;
                    v28 = v30;
                }
                v30 = (void *)(v29 + ((uint64_t)((uint32_t)(((uint64_t)v30 - v29 + 16) >> 4) & v40) << 4));
                v42 = *(uint32_u *)v30 & 0x3fffff;
                v32 = v42;
            }
            *(uint32_u *)v28 = 0x3fffff;
            self->f0xd4_32 = self->f0xd4_32 - 1;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 160)))));
        }
        v43 = v1;
        v44 = atomic_cas32((uint64_t)&self->f0xa0_32, v1, v1 + 0x10000);
        v45 = v1 == v44;
        if (v1 != v44) {
            v1 = v45 ? v43 : (uint64_t)v44;
            continue;
        }
        v46 = ((uint32_t)self->f0xb0_64 >> 7) & 0xffffff;
        v47 = self->f0xb0_64;
        v48 = v46;
        while (v48 != 0) {
            if (__builtin_expect(!!(v47 < 4294967296), 0)) {
                pause();
                v47 = self->f0xb0_64;
            } else {
                v49 = atomic_cas64((uint64_t)&self->f0xb0_64, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                v50 = v47 == v49;
                v51 = v50 ? v47 : v49;
                if (v47 == v51) goto L_b16;
                v47 = v51;
            }
            v48 = v48 - 1;
        }
        v52 = self->f0xb0_64;
        do {
            local_48 = v52;
            for (; v52 <= 4294967295; v52 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 176, 1, &local_48) != 0) goto L_b16;
            }
            v53 = atomic_cas64((uint64_t)&self->f0xb0_64, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
            v54 = v52 == v53;
            v52 = v54 ? v52 : v53;
        } while (local_48 != (uint64_t)v52);
    L_b16:
        v1 = v43;
    }
}

int32_t class_1461fd4e0::vf19(uint32_t a2)
{
    int32_t v1, v2, v4, v5, v6, v8, v10, v11;
    uint64_t v3, v7;
    void *v9;

    v1 = this->f0xe0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return 0;
    }
    v3 = this->f0xe8_64;
    v4 = v1 - 1;
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = ((v6 >> 16) ^ v6) & v4;
    v8 = *(uint32_u *)(v3 + (v7 << 3)) & 0x3fffff;
    v9 = (void *)(v3 + 8);
    v10 = v8;
    while (v10 != 0x3fffff) {
        if (v2 == v10) {
            return 1;
        }
        v7 = (uint32_t)(((uint64_t)v9 + (v7 << 3) - v3) >> 3) & v4;
        v11 = *(uint32_u *)(v3 + (v7 << 3)) & 0x3fffff;
        v10 = v11;
    }
    return 0;
}

void *class_1461fd4e0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v6, v12, v14, v15, v16, v17;
    uint64_t v2, v3, v7, v8, v10, v11, v13;
    void *v9, *v18;

    v1 = ((this->f0xc_32 & 0x3f) << 22) | (this->f0x48_32 & 0x3fffff);
    *(uint32_u *)a2 = v1;
    if (this->f0x54_32 == this->f0x50_32) {
        __trap("bp");
    }
    v2 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (uint32_t)(v3 >> 33) ^ (uint32_t)v3;
    v5 = this->f0x60_32;
    if (v5 == 0) {
        __trap("bp");
    }
    v6 = v5 - 1;
    v7 = this->f0x68_64;
    v8 = v6 & v4;
    v9 = (void *)(v7 + (v8 << 4));
    v10 = *(uint64_u *)v9;
    if (v10 != a4) {
        for (;;) {
            if (v10 == 0) break;
            v8 = (uint32_t)(((uint64_t)v9 - v7 + 16) >> 4) & v6;
            v9 = (void *)(v7 + (v8 << 4));
            v10 = *(uint64_u *)v9;
            if (v10 == a4) goto L_b12;
        }
        if (this->f0x64_32 == v5 * 75 / 100) {
            __trap("bp");
        }
        *(uint64_u *)v9 = a4;
        this->f0x64_32 = this->f0x64_32 + 1;
        v11 = this->f0x68_64;
        v12 = this->f0x60_32;
        v13 = (uint64_t)v9 - v11;
        v14 = v13 >> 4;
        if (v12 != (uint32_t)(v13 >> 4)) {
            for (;;) {
                if (*(uint64_u *)(v11 + ((uint64_t)v14 << 4)) != 0) break;
                v15 = v14 + 1;
                if (v12 == v15) {
                    v14 = v12;
                    break;
                }
                v14 = v15;
            }
        }
        *(uint32_u *)(v11 + ((uint64_t)v14 << 4) + 8) = v1;
        goto L_14257bde4;
    }
L_b12:
    v16 = v8;
    for (; v5 != v16; v5 = v6, v16 = v8, v8 = (uint32_t)(v8 + 1)) {
        if (*(uint64_u *)(v7 + ((uint64_t)(uint32_t)v8 << 4)) != 0) break;
    }
L_14257bde4:
    v17 = this->f0x54_32;
    v18 = (void *)this->f0x58_64;
    this->f0x54_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2)) = 0xffffffff;
    this->f0x48_32 = this->f0x48_32 + 1;
    return a2;
}

void class_1461fd4e0::dtor()
{
    uint32_t v1, v5, v7, v9, v11, v12, v13, v15, v16, v17, v21, v23, v24, v26, v28, v29, v32, v34, v35;
    void *v2, *v4, *v6, *v8, *v10, *v14, *v20, *v22, *v25, *v27, *v31, *v33;
    uint64_t v3, v18, v19, v30;

    this->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_1461fd4e0));
    sub_1459a1a30(((struct s_140196350_32 *)(((char *)((void *)this)) + 240)));
    v1 = this->f0xf4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 248;
        v3 = (uint64_t)v1 << 2;
        do {
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 4;
            v3 = v3 - 4;
        } while (v3 != 0);
    }
    this->f0xf0_64 = 10;
    v4 = (void *)this->f0xe8_64;
    v5 = this->f0xe4_32;
    if (v5 != 0) {
        v6 = ((char *)(v4)) + 4;
        v7 = v5;
        do {
            v8 = ((char *)(v6)) - 4;
            if ((~*(uint32_u *)v8 & 0x3fffff) != 0) {
                *(uint32_u *)v8 = 0x3fffff;
                sub_144fefc30(v6);
                v9 = this->f0xe4_32 - 1;
                this->f0xe4_32 = v9;
                v7 = v9;
            }
            v6 = ((char *)(v6)) + 8;
        } while (v7 != 0);
        v4 = (void *)this->f0xe8_64;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    v10 = (void *)this->f0xd8_64;
    v11 = this->f0xd4_32;
    if (v11 != 0) {
        v12 = v11;
        do {
            if ((~*(uint32_u *)v10 & 0x3fffff) != 0) {
                *(uint32_u *)v10 = 0x3fffff;
                v13 = this->f0xd4_32 - 1;
                this->f0xd4_32 = v13;
                v12 = v13;
            }
            v10 = ((char *)(v10)) + 16;
        } while (v12 != 0);
        v10 = (void *)this->f0xd8_64;
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    v14 = (void *)this->f0xc8_64;
    v15 = this->f0xc4_32;
    if (v15 != 0) {
        v16 = v15;
        do {
            if ((~*(uint32_u *)v14 & 0x3fffff) != 0) {
                *(uint32_u *)v14 = 0x3fffff;
                v17 = this->f0xc4_32 - 1;
                this->f0xc4_32 = v17;
                v16 = v17;
            }
            v14 = ((char *)(v14)) + 8;
        } while (v16 != 0);
        v14 = (void *)this->f0xc8_64;
    }
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    this->f0x94_32 = 0;
    v18 = this->f0x98_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0x84_32 = 0;
    v19 = this->f0x88_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v20 = (void *)this->f0x78_64;
    v21 = this->f0x74_32;
    v22 = v20;
    v23 = v21;
    while (v23 != 0) {
        if (*(uint32_u *)v22 != 0) {
            *(uint32_u *)v22 = 0;
            v24 = this->f0x74_32 - 1;
            this->f0x74_32 = v24;
            v23 = v24;
        }
        v22 = ((char *)(v22)) + 8;
    }
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v25 = (void *)this->f0x68_64;
    v26 = this->f0x64_32;
    v27 = v25;
    v28 = v26;
    while (v28 != 0) {
        if (*(uint64_u *)v27 != 0) {
            v29 = v28 - 1;
            *(uint64_u *)v27 = 0;
            this->f0x64_32 = v29;
            v28 = v29;
        }
        v27 = ((char *)(v27)) + 16;
    }
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x54_32 = 0;
    v30 = this->f0x58_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    v31 = (void *)this->f0x40_64;
    v32 = this->f0x3c_32;
    v33 = v31;
    v34 = v32;
    while (v34 != 0) {
        if (*(uint64_u *)v33 != 0) {
            v35 = v34 - 1;
            *(uint64_u *)v33 = 0;
            this->f0x3c_32 = v35;
            v34 = v35;
        }
        v33 = ((char *)(v33)) + 16;
    }
    if (v31 != NULL) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->vt = ((struct class_1461fd4e0_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

void sub_14257c150(struct class_1461fd4e0 *a1)
{
    uint64_t r10;
    uint16_t v1, v3, v127;
    uint32_t v2, v6, v7, v9, v10, v11, v12, v14, v17, v19, v20, v21, v22, v23, v26, v27, v28, v29, v30,
        v31, v32, v33, v36, v37, v38, v39, v40, v41, v42, v45, v46, v47, v48, v62, v65, v72, v73, v76,
        v78, v79, v82, v85, v86, v88, v93, v94, v95, v96, v97, v100, v102, v105, v106, v107, v109, v110,
        v111, v113, v114, v115, v116, v118, v119, v120, v123, v125, v126, v135, v138, v141, v142, v143,
        v144, v145, v148, v149, v150, v151, v155, v156, v157, v158, v159, v162, v164, v166, v167, v168,
        v169, v171, v172, v173, v176, v177, v178, v179, v180, v182, v183, v184, v185, v186, v188, v190,
        v192, v195, v197, v198, v199, v203, v205, v207;
    void *v4, *v5, *v16, *v25, *v44, *v71, *v90, *v91, *v92, *v101, *v108, *v124, *v131, *v136, *v140,
        *v147, *v152, *v153, *v163, *v200;
    uint64_t v8, v13, v24, v34, v43, v49, v50, v51, v68, v74, v75, v80, v81, v98, v99, v104, v112, v117,
        v121, v122, v130, v137, v139, v146, v154, v160, v161, v170, v174, v187, v189, v194, v196, v201,
        v202;
    uint8_t v15, v18, v89, v103, v165;
    struct s_14257c150_32 *v35;
    float v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v66, v67, v69, v70, v83, v84, v128, v129,
        v132, v133, v134;
    int32_t v61, v64;
    bool v77, v87, v181, v191, v193, v204, v209, v213;
    struct s_14257c150_33 *v175;
    uint64_t v206, v208, v210, v211, v212;
    uint8_t local_114[4];
    uint8_t local_110[40];

    v1 = *(uint16_u *)&g_1491f9180;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x94_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)a1->f0x98_64;
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
        do {
            v6 = a1->f0x70_32;
            if (v6 == 0) goto L_b23;
            v7 = *(uint32_u *)v4;
            if (v7 == 0) goto L_b23;
            v8 = a1->f0x78_64;
            v9 = v6 - 1;
            v10 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v11 = (v10 >> 13) ^ v10;
            v12 = v11 * 0xc2b2ae35;
            v13 = ((v12 >> 16) ^ v12) & v9;
            v14 = *(uint32_u *)(v8 + (v13 << 3));
            v15 = v14 != 0;
            if (((v14 == v7) | (v14 == 0)) == 0) {
                v16 = (void *)(v8 + 8);
                do {
                    v13 = (uint32_t)(((uint64_t)v16 + (v13 << 3) - v8) >> 3) & v9;
                    v17 = *(uint32_u *)(v8 + (v13 << 3));
                    v18 = v17 != 0;
                    v15 = v18;
                } while ((v18 & (v17 != v7)) != 0);
            }
            if (v15 == 0) goto L_b23;
            v19 = a1->f0xe0_32;
            if (v19 != 0) {
                v20 = *(uint32_u *)(v8 + (v13 << 3) + 4) & 0x3fffff;
                if (v20 != 0x3fffff) {
                    v21 = v19 - 1;
                    v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = a1->f0xe8_64;
                    v25 = (void *)(v24 + ((uint64_t)(((v23 >> 16) ^ v23) & v21) << 3));
                    v26 = *(uint32_u *)v25 & 0x3fffff;
                    if (v26 != 0x3fffff) {
                        v27 = v26;
                        while (v20 != v27) {
                            v25 = (void *)(v24 + ((uint64_t)((uint32_t)(((uint64_t)v25 - v24 + 8) >> 3) & v21) << 3));
                            v28 = *(uint32_u *)v25 & 0x3fffff;
                            if (v28 == 0x3fffff) goto L_b17;
                            v27 = v28;
                        }
                        sub_141959040(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), v25);
                        r10 = __clobbered_r10;
                    }
                }
            }
        L_b17:
            v29 = a1->f0xc0_32;
            if (v29 == 0) goto L_b23;
            v30 = *(uint32_u *)(v8 + (v13 << 3) + 4) & 0x3fffff;
            if (v30 == 0x3fffff) goto L_b23;
            v31 = v29 - 1;
            v32 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
            v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
            v34 = a1->f0xc8_64;
            v35 = (struct s_14257c150_32 *)(v34 + ((uint64_t)(((v33 >> 16) ^ v33) & v31) << 3));
            v36 = *(uint32_u *)v35 & 0x3fffff;
            if (v36 == 0x3fffff) goto L_b23;
            v37 = v36;
            do {
                if (v30 != v37) goto continue_14257c360;
                v38 = v35->f0x4_32 & 0x3fffff;
                if (v38 == 0x3fffff) break;
                v39 = a1->f0xe0_32;
                if (v39 == 0) break;
                v40 = v39 - 1;
                v41 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                v43 = a1->f0xe8_64;
                v44 = (void *)(v43 + ((uint64_t)(((v42 >> 16) ^ v42) & v40) << 3));
                v45 = *(uint32_u *)v44 & 0x3fffff;
                if (v45 == 0x3fffff) break;
                v46 = v45;
                while (v38 != v46) {
                    v44 = (void *)(v43 + ((uint64_t)((uint32_t)(((uint64_t)v44 - v43 + 8) >> 3) & v40) << 3));
                    v47 = *(uint32_u *)v44 & 0x3fffff;
                    if (v47 == 0x3fffff) goto L_b23;
                    v46 = v47;
                }
                sub_141959040(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), v44);
                r10 = __clobbered_r10;
                break;
            continue_14257c360:
                v35 = (struct s_14257c150_32 *)(v34 + ((uint64_t)((uint32_t)(((uint64_t)v35 - v34 + 8) >> 3) & v31) << 3));
                v48 = *(uint32_u *)v35 & 0x3fffff;
                v37 = v48;
            } while (v37 != 0x3fffff);
        L_b23:
            v4 = ((char *)(v4)) + 4;
        } while (v4 != v5);
        v3 = *(uint16_u *)&g_1491f9180;
    }
    a1->f0x94_32 = 0;
    if (((v3 == 0) | a1->f0xb8_8) == 0) {
        v49 = 0;
        do {
            v50 = v49 * 12;
            v51 = *(uint64_u *)&g_1491f9178 + v50;
            v52 = *(float_u *)(v51 + 4);
            v53 = f32_min_x86(*(float_u *)(v51 + 8), 1024.0f) + 90.50967f;
            v54 = v52 - v53;
            v55 = v53 + v52;
            *(float_u *)local_114 = v55;
            if (!(v55 > v54)) goto continue_b58;
            v56 = *(float_u *)v51;
            v58 = v53 + v56;
            v57 = v56 - v53;
            *(float_u *)&local_110[8] = v57;
            if (!(v58 > v57)) goto continue_b58;
            v59 = v53 * v53;
            *(uint64_u *)&local_110[24] = v49;
            v60 = v54;
            do {
                v61 = f32_to_i32_trunc(f32_round_floor(f32_fma(v60, 0.0078125f, 256.0f)));
                v62 = v61 << 9;
                v63 = *(float_u *)&local_110[8];
                do {
                    v64 = f32_to_i32_trunc(f32_round_floor(f32_fma(v63, 0.0078125f, 256.0f)));
                    v65 = (uint32_t)(v64 | v61) > 511 ? 0xffffffff : v62 + v64;
                    if (v65 - 1 > 0xfffffffd) goto continue_b50;
                    v66 = (float)(int32_t)((v65 >> 2) & 0xffffff80) + -32704.0f;
                    v67 = (float)(int32_t)(((v65 << 8) & 0x1ff00) - 0xff80);
                    sub_141958f90(local_110, v65);
                    v68 = *(uint64_u *)&g_1491f9178 + v50;
                    v69 = v66 - *(float_u *)(v68 + 4);
                    v70 = f32_fma(0.5f, v67, -*(float_u *)v68);
                    if (!(v59 > f32_fma(v70, v70, v69 * v69))) goto continue_b50;
                    v71 = (void *)a1->f0x98_64;
                    v72 = a1->f0x94_32;
                    if (v72 != 0) {
                        v73 = *(uint32_u *)local_110;
                        v74 = (uint64_t)v72 << 2;
                        v75 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v71)) + v75) == v73) goto continue_b50;
                            v75 = v75 + 4;
                        } while (v74 != v75);
                    }
                    v76 = a1->f0x90_32;
                    v77 = v72 == v76;
                    if (__builtin_expect(!!(v72 >= v76), 0)) {
                        if (v77) {
                            v78 = (v72 < 2 ? 1 : v72 >> 1) + v72;
                            v71 = (void *)sub_144d9c140(4, (uint64_t)v78 << 2);
                            v79 = a1->f0x94_32;
                            if (v79 != 0) {
                                memcpy(v71, ((void *)(a1->f0x98_64)), (uint64_t)v79 << 2);
                            }
                            v80 = a1->f0x98_64;
                            if (v80 != 0) {
                                sub_144d9c130(v80);
                            }
                            a1->f0x98_64 = (uint64_t)v71;
                            a1->f0x90_32 = v78;
                            v81 = a1->f0x94_32;
                            r10 = __clobbered_r10;
                        } else {
                            v81 = v72;
                        }
                        v82 = (uint32_t)v81 + 1;
                    } else {
                        v82 = v72 + 1;
                        v81 = v72;
                    }
                    a1->f0x94_32 = v82;
                    *(uint32_u *)(((char *)(v71)) + (v81 << 2)) = *(uint32_u *)local_110;
                continue_b50:
                    v83 = v63 + 128.0f;
                    v63 = v83;
                } while (v58 > v63);
                v84 = v60 + 128.0f;
                v60 = v84;
            } while (*(float_u *)local_114 > v60);
            v49 = *(uint64_u *)&local_110[24];
            v3 = *(uint16_u *)&g_1491f9180;
        continue_b58:
            v49 = v49 + 1;
        } while (v49 < v3);
    }
    v85 = a1->f0xa0_32;
    for (;;) {
    continue_b60:
        if ((v85 & 0x1ff0000) == 0) {
            v86 = atomic_cas32((uint64_t)&a1->f0xa0_32, v85, v85 + 1);
            v87 = v85 == v86;
            if (v85 != v86) {
                v85 = v87 ? (uint64_t)v85 : (uint64_t)v86;
                continue;
            }
            v88 = a1->f0x84_32;
            if (v88 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                *(uint64_u *)&local_110[16] = 0;
                v89 = 0;
            } else {
                v90 = (void *)a1->f0x88_64;
                *(uint32_u *)local_114 = 0;
                *(uint64_u *)&local_110[8] = 0;
                v91 = ((char *)(v90)) + ((uint64_t)v88 << 2);
                v92 = NULL;
                v89 = 0;
                do {
                    v93 = a1->f0x70_32;
                    if (v93 == 0) goto continue_b113;
                    v94 = *(uint32_u *)v90;
                    if (v94 == 0) goto continue_b113;
                    v95 = v93 - 1;
                    v96 = ((v94 >> 16) ^ v94) * 0x85ebca6b;
                    v97 = ((v96 >> 13) ^ v96) * 0xc2b2ae35;
                    v99 = ((v97 >> 16) ^ v97) & v95;
                    v98 = a1->f0x78_64;
                    v100 = *(uint32_u *)(v98 + (v99 << 3));
                    r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v100 != 0);
                    if (((v100 == v94) | (v100 == 0)) == 0) {
                        v101 = (void *)(v98 + 8);
                        do {
                            v99 = (uint32_t)(((uint64_t)v101 + (v99 << 3) - v98) >> 3) & v95;
                            v102 = *(uint32_u *)(v98 + (v99 << 3));
                            v103 = v102 != 0;
                            r10 = (r10 & 0xffffffffffffff00) | v103;
                        } while ((v103 & (v102 != v94)) != 0);
                    }
                    if ((uint8_t)r10 == 0) goto continue_b113;
                    v104 = v98 + (v99 << 3) + 4;
                    v105 = *(uint32_u *)v104;
                    v106 = v105 & 0x3fffff;
                    if (__builtin_expect(!!(v106 == 0x3fffff), 0)) {
                        v89 = v105;
                        goto continue_b113;
                    }
                    v107 = a1->f0xc0_32;
                    if (v107 == 0) {
                        r10 = v107;
                        v108 = NULL;
                    } else {
                        v109 = v107 - 1;
                        v110 = ((v106 >> 16) ^ v106) * 0x85ebca6b;
                        v112 = a1->f0xc8_64;
                        v111 = ((v110 >> 13) ^ v110) * 0xc2b2ae35;
                        v108 = (void *)(v112 + ((uint64_t)(((v111 >> 16) ^ v111) & v109) << 3));
                        v113 = *(uint32_u *)v108 & 0x3fffff;
                        if (v113 == 0x3fffff) {
                            r10 = v109;
                            v108 = NULL;
                        } else {
                            v114 = v113;
                            for (;;) {
                                if (v106 == v114) {
                                    r10 = v109;
                                    break;
                                }
                                v108 = (void *)(v112 + ((uint64_t)((uint32_t)(((uint64_t)v108 - v112 + 8) >> 3) & v109) << 3));
                                v115 = *(uint32_u *)v108 & 0x3fffff;
                                if (v115 == 0x3fffff) {
                                    r10 = v109;
                                    v108 = NULL;
                                    break;
                                }
                                v114 = v115;
                            }
                        }
                    }
                    v116 = a1->f0xd0_32;
                    if (v116 == 0) {
                        v89 = v105;
                        goto continue_b113;
                    }
                    v117 = (uint64_t)*(uint32_u *)(v108 == NULL ? v104 : (uint64_t)v108 + 4) & 0x3fffff;
                    if (__builtin_expect(!!(v117 == 0x3fffff), 0)) {
                        v89 = v105;
                        goto continue_b113;
                    }
                    v118 = v116 - 1;
                    v119 = (((uint32_t)v117 >> 16) ^ (uint32_t)v117) * 0x85ebca6b;
                    v120 = ((v119 >> 13) ^ v119) * 0xc2b2ae35;
                    v121 = a1->f0xd8_64;
                    v122 = ((v120 >> 16) ^ v120) & v118;
                    v123 = *(uint32_u *)(v121 + (v122 << 4)) & 0x3fffff;
                    if (v123 == 0x3fffff) {
                        r10 = v123;
                        v89 = v105;
                        goto continue_b113;
                    }
                    v124 = (void *)(v121 + 16);
                    r10 = v123;
                    while ((uint32_t)v117 != (uint32_t)r10) {
                        v122 = (uint32_t)(((v122 << 4) + (uint64_t)v124 - v121) >> 4) & v118;
                        v125 = *(uint32_u *)(v121 + (v122 << 4)) & 0x3fffff;
                        if (v125 == 0x3fffff) {
                            r10 = v125;
                            v89 = v105;
                            goto continue_b113;
                        }
                        r10 = v125;
                    }
                    v126 = *(uint32_u *)(a1->f0x58_64 + (v117 << 2));
                    v127 = *(uint16_u *)&g_1491f9180;
                    v128 = (float)(int32_t)((v126 >> 2) & 0xffffff80) + -32704.0f;
                    v129 = (float)(int32_t)(((v126 << 8) & 0x1ff00) - 0xff80) * 0.5f;
                    if (__builtin_expect(!!(v127 == 0), 0)) {
                        v130 = 0;
                    } else {
                        v131 = (void *)(*(uint64_u *)&g_1491f9178 + 8);
                        v130 = 0;
                        for (;;) {
                            v132 = v128 - *(float_u *)(((char *)(v131)) - 4);
                            v133 = v129 - *(float_u *)(((char *)(v131)) - 8);
                            v134 = 100.50967f + f32_min_x86(*(float_u *)v131, 1024.0f);
                            if (v134 * v134 > f32_fma(v133, v133, v132 * v132)) break;
                            v130 = v130 + 1;
                            if (v127 == v130) goto L_b106;
                            v131 = ((char *)(v131)) + 12;
                        }
                    }
                    if ((uint32_t)v130 != v127 && a1->f0xb8_8 != 1) {
                        v89 = v105;
                        goto continue_b113;
                    }
                L_b106:
                    v135 = *(uint32_u *)local_114;
                    if (v135 != *(uint32_u *)&local_110[8]) {
                        v136 = v92;
                    } else {
                        v137 = (v135 < 2 ? 1 : v135 >> 1) + v135;
                        *(uint64_u *)&local_110[8] = v137;
                        v136 = (void *)sub_144d9c140(4, v137 << 2);
                        if (v135 != 0) {
                            memcpy(v136, v92, (uint64_t)v135 << 2);
                        }
                        if (__builtin_expect(!!(v92 == NULL), 1)) {
                            r10 = __clobbered_r10;
                        } else {
                            sub_144d9c130(((uint64_t)(v92)));
                            r10 = __clobbered_r10;
                        }
                    }
                    *(uint32_u *)local_114 = *(uint32_u *)local_114 + 1;
                    *(uint32_u *)(((char *)(v136)) + ((uint64_t)v135 << 2)) = v105;
                    v92 = v136;
                    v89 = v105;
                continue_b113:
                    v90 = ((char *)(v90)) + 4;
                } while (v90 != v91);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                if (__builtin_expect(!!(*(uint32_u *)local_114 == 0), 0)) {
                    *(ptr_u *)&local_110[16] = v92;
                } else {
                    v138 = a1->f0xe0_32;
                    if (v138 == 0) {
                        *(ptr_u *)&local_110[16] = v92;
                    } else {
                        v139 = *(uint32_u *)local_114;
                        *(ptr_u *)&local_110[16] = v92;
                        v140 = ((char *)(v92)) + (v139 << 2);
                        v141 = v138;
                        for (;;) {
                            if (v141 != 0) {
                                v142 = *(uint32_u *)v92 & 0x3fffff;
                                if (v142 != 0x3fffff) {
                                    v143 = v141 - 1;
                                    v144 = ((v142 >> 16) ^ v142) * 0x85ebca6b;
                                    v145 = ((v144 >> 13) ^ v144) * 0xc2b2ae35;
                                    v146 = a1->f0xe8_64;
                                    v147 = (void *)(v146 + ((uint64_t)(((v145 >> 16) ^ v145) & v143) << 3));
                                    v148 = *(uint32_u *)v147 & 0x3fffff;
                                    if (v148 != 0x3fffff) {
                                        v149 = v148;
                                        while (v142 != v149) {
                                            v147 = (void *)(v146 + ((uint64_t)((uint32_t)(((uint64_t)v147 - v146 + 8) >> 3) & v143) << 3));
                                            v150 = *(uint32_u *)v147 & 0x3fffff;
                                            if (v150 == 0x3fffff) goto L_b125;
                                            v149 = v150;
                                        }
                                        sub_141959040(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), v147);
                                    }
                                }
                            }
                        L_b125:
                            v92 = ((char *)(v92)) + 4;
                            if (v92 == v140) break;
                            v141 = a1->f0xe0_32;
                        }
                    }
                }
            }
            v151 = a1->f0x94_32;
            if (v151 != 0) {
                v152 = (void *)a1->f0x98_64;
                *(ptr_u *)&local_110[24] = ((char *)((void *)a1)) + 224;
                v153 = ((char *)(v152)) + ((uint64_t)v151 << 2);
                *(ptr_u *)&local_110[32] = v153;
                v154 = __clobbered_r10;
                do {
                    v155 = a1->f0x70_32;
                    if (v155 == 0) goto continue_b166;
                    v156 = *(uint32_u *)v152;
                    if (v156 == 0) goto continue_b166;
                    v157 = v155 - 1;
                    v158 = ((v156 >> 16) ^ v156) * 0x85ebca6b;
                    v159 = ((v158 >> 13) ^ v158) * 0xc2b2ae35;
                    v160 = a1->f0x78_64;
                    v161 = ((v159 >> 16) ^ v159) & v157;
                    v162 = *(uint32_u *)(v160 + (v161 << 3));
                    v154 = (v154 & 0xffffffffffffff00) | (uint8_t)(v162 != 0);
                    if (__builtin_expect(!!(((v162 == v156) | (v162 == 0)) == 0), 1)) {
                        v163 = (void *)(v160 + 8);
                        do {
                            v161 = (uint32_t)(((uint64_t)v163 + (v161 << 3) - v160) >> 3) & v157;
                            v164 = *(uint32_u *)(v160 + (v161 << 3));
                            v165 = v164 != 0;
                            v154 = (v154 & 0xffffffffffffff00) | v165;
                        } while ((v165 & (v164 != v156)) != 0);
                    }
                    if ((uint8_t)v154 == 0) goto continue_b166;
                    v166 = *(uint32_u *)(v160 + (v161 << 3) + 4);
                    v167 = v166 & 0x3fffff;
                    if (v167 == 0x3fffff) goto continue_b166;
                    v168 = a1->f0xc0_32;
                    if (v168 == 0) {
                        v169 = v167;
                        v170 = v166;
                    } else {
                        v171 = v168 - 1;
                        v172 = ((v167 >> 16) ^ v167) * 0x85ebca6b;
                        v173 = ((v172 >> 13) ^ v172) * 0xc2b2ae35;
                        v174 = a1->f0xc8_64;
                        v175 = (struct s_14257c150_33 *)(v174 + ((uint64_t)(((v173 >> 16) ^ v173) & v171) << 3));
                        v176 = *(uint32_u *)v175 & 0x3fffff;
                        if (v176 == 0x3fffff) {
                            v169 = v167;
                            v170 = v166;
                        } else {
                            v177 = v176;
                            for (;;) {
                                if (v167 == v177) {
                                    v178 = v175->f0x4_32;
                                    v179 = v178 & 0x3fffff;
                                    v170 = v178;
                                    break;
                                }
                                v175 = (struct s_14257c150_33 *)(v174 + ((uint64_t)((uint32_t)(((uint64_t)v175 - v174 + 8) >> 3) & v171) << 3));
                                v180 = *(uint32_u *)v175 & 0x3fffff;
                                if (v180 == 0x3fffff) {
                                    v179 = v167;
                                    v170 = v166;
                                    break;
                                }
                                v177 = v180;
                            }
                            if (v179 == 0x3fffff) goto continue_b166;
                            v169 = (uint32_t)v170 & 0x3fffff;
                        }
                    }
                    *(uint32_u *)&local_110[8] = a1->f0xc_32;
                    *(uint8_t *)local_114 = v169 != 0x3fffff;
                    v181 = v169 == 0x3fffff;
                    v182 = v181 ? 0xffffffff : v169;
                    v183 = ((v182 >> 16) ^ v182) * 0x85ebca6b;
                    v184 = ((v183 >> 13) ^ v183) * 0xc2b2ae35;
                    v185 = (v184 >> 16) ^ v184;
                    for (;;) {
                        v186 = *(uint32_u *)*(uint64_u *)&local_110[24];
                        if (v186 == 0) goto continue_b153;
                        v187 = a1->f0xe8_64;
                        v188 = v186 - 1;
                        v189 = v185 & v188;
                        v154 = v187 + (v189 << 3);
                        v190 = *(uint32_u *)v154 & 0x3fffff;
                        v191 = v190 == 0x3fffff;
                        v89 = v191;
                        if (__builtin_expect(!!((uint8_t)(v191 ? (uint32_t)v181 : (uint32_t)((v169 == v190) & *(uint8_t *)local_114)) == 0), 0)) {
                            while ((v89 & 1) == 0) {
                                v189 = (uint32_t)((v154 - v187 + 8) >> 3) & v188;
                                v154 = v187 + (v189 << 3);
                                v192 = *(uint32_u *)v154 & 0x3fffff;
                                v193 = v192 == 0x3fffff;
                                v89 = v193;
                                if ((uint8_t)(v193 ? (uint32_t)v181 : (uint32_t)((v169 == v192) & *(uint8_t *)local_114)) != 0) goto L_b160;
                            }
                            if (a1->f0xe4_32 != v186 * 75 / 100) break;
                            goto continue_b153;
                        }
                        v154 = v181;
                    L_b160:
                        v153 = *(ptr_u *)&local_110[32];
                        if (v186 == (uint32_t)v189) goto continue_b166;
                        for (;;) {
                            if ((~*(uint32_u *)(v187 + ((uint64_t)(uint32_t)v189 << 3)) & 0x3fffff) != 0) goto continue_b166;
                            if (v188 == (uint32_t)v189) goto continue_b166;
                            v189 = (uint32_t)(v189 + 1);
                        }
                    continue_b153:
                        sub_145cb0cf0(((struct s_1400262f0_0 *)(*(uint64_u *)&local_110[24])), v186 << 1);
                        v170 = (uint32_t)v170;
                    }
                    *(uint32_u *)v154 = v170;
                    a1->f0xe4_32 = a1->f0xe4_32 + 1;
                    v194 = a1->f0xe8_64;
                    v195 = a1->f0xe0_32;
                    v196 = v154 - v194;
                    v197 = v196 >> 3;
                    if (v195 == (uint32_t)(v196 >> 3)) {
                        v153 = *(ptr_u *)&local_110[32];
                    } else {
                        v153 = *(ptr_u *)&local_110[32];
                        for (;;) {
                            if ((~*(uint32_u *)(v194 + ((uint64_t)v197 << 3)) & 0x3fffff) != 0) break;
                            v198 = v197 + 1;
                            if (v195 == v198) {
                                v197 = v195;
                                break;
                            }
                            v197 = v198;
                        }
                    }
                    v199 = *(uint32_u *)&local_110[8];
                    v200 = (void *)(v194 + ((uint64_t)v197 << 3) + 4);
                    *(uint32_u *)v200 = 0xfffffff;
                    sub_1451d0a60(local_110, v170, v199);
                    sub_144fefc40(v200, *(uint32_u *)local_110, (__clobbered_r8 & 0xffffffffffff0000) | 23);
                    v154 = __clobbered_r10;
                continue_b166:
                    v152 = ((char *)(v152)) + 4;
                } while (v152 != v153);
            }
            v201 = *(uint64_u *)&local_110[16];
            a1->f0xb8_8 = 0;
            if (v201 == 0) break;
            sub_144d9c130(v201); return;
        }
        v202 = v85;
        v203 = atomic_cas32((uint64_t)&a1->f0xa0_32, v85, v85 + 256);
        v204 = v85 == v203;
        if (v85 != v203) {
            v85 = v204 ? v202 : (uint64_t)v203;
            continue;
        }
        v205 = ((uint32_t)a1->f0xa8_64 >> 7) & 0xffffff;
        v206 = a1->f0xa8_64;
        v207 = v205;
        while (v207 != 0) {
            if (__builtin_expect(!!(v206 < 4294967296), 0)) {
                pause();
                v206 = a1->f0xa8_64;
            } else {
                v208 = atomic_cas64((uint64_t)&a1->f0xa8_64, (uint64_t)v206, (uint64_t)(v206 + -4294967296));
                v209 = v206 == v208;
                v210 = v209 ? v206 : v208;
                if (v206 == v210) {
                    v85 = v202;
                    goto continue_b60;
                }
                v206 = v210;
            }
            v207 = v207 - 1;
        }
        v211 = a1->f0xa8_64;
        do {
            *(uint64_u *)local_110 = v211;
            for (; v211 <= 4294967295; v211 = *(uint64_u *)local_110, r10 = __clobbered_r10) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 168, 1, local_110) != 0) {
                    r10 = __clobbered_r10;
                    v85 = v202;
                    goto continue_b60;
                }
            }
            v212 = atomic_cas64((uint64_t)&a1->f0xa8_64, (uint64_t)v211, (uint64_t)(v211 + -4294967296));
            v213 = v211 == v212;
            v211 = v213 ? v211 : v212;
        } while (*(uint64_u *)local_110 != (uint64_t)v211);
        v85 = v202;
    }
    return;
}

void *sub_14257cf90(struct class_1461fd4e0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v10, v13, v14, v16, v17, v18, v20, v21, v22, v23, v24, v26, v28, v29,
        v30, v31, v34, v35, v37, v38, v40, v42, v44, v46;
    uint64_t v5, v6, v12, v19, v32, v36, v41;
    uint8_t v8, v11;
    void *v9, *v15, *v27, *v33, *v39;
    bool v25, v43, v48, v52;
    uint64_t v45, v47, v49, v50, v51;
    uint8_t local_50[16];

    v1 = a1->f0x70_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v5 = a1->f0x78_64;
    v7 = *(uint32_u *)(v5 + (v6 << 3));
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a2) | (v7 == 0)) == 0), 1)) {
        v9 = (void *)(v5 + 8);
        do {
            v6 = (uint32_t)(((uint64_t)v9 + (v6 << 3) - v5) >> 3) & v2;
            v10 = *(uint32_u *)(v5 + (v6 << 3));
            v11 = v10 != 0;
            v8 = v11;
        } while ((v11 & (v10 != a2)) != 0);
    }
    if (v8 == 0) {
        return NULL;
    }
    v12 = v5 + (v6 << 3) + 4;
    v13 = *(uint32_u *)v12 & 0x3fffff;
    if (v13 == 0x3fffff) {
        return NULL;
    }
    v14 = a1->f0xc0_32;
    if (v14 == 0) {
        v15 = NULL;
    } else {
        v16 = v14 - 1;
        v17 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
        v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
        v19 = a1->f0xc8_64;
        v15 = (void *)(v19 + ((uint64_t)(((v18 >> 16) ^ v18) & v16) << 3));
        v20 = *(uint32_u *)v15 & 0x3fffff;
        if (v20 == 0x3fffff) {
            v15 = NULL;
        } else {
            v21 = v20;
            while (v13 != v21) {
                v15 = (void *)(v19 + ((uint64_t)((uint32_t)(((uint64_t)v15 - v19 + 8) >> 3) & v16) << 3));
                v22 = *(uint32_u *)v15 & 0x3fffff;
                if (v22 == 0x3fffff) {
                    v15 = NULL;
                    break;
                }
                v21 = v22;
            }
        }
    }
    *(uint64_u *)&local_50[8] = v12;
    v23 = a1->f0xa0_32;
    for (;;) {
    continue_b15:
        if ((v23 & 0x1ff0000) == 0) {
            v24 = atomic_cas32((uint64_t)&a1->f0xa0_32, v23, v23 + 1);
            v25 = v23 == v24;
            if (v23 != v24) {
                v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                continue;
            }
            v26 = a1->f0xd0_32;
            if (v26 == 0) {
                v27 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v27;
            }
            v28 = *(uint32_u *)(v15 == NULL ? *(uint64_u *)&local_50[8] : (uint64_t)v15 + 4) & 0x3fffff;
            if (v28 == 0x3fffff) {
                v27 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v27;
            }
            v29 = v26 - 1;
            v30 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
            v32 = a1->f0xd8_64;
            v33 = (void *)(v32 + ((uint64_t)(((v31 >> 16) ^ v31) & v29) << 4));
            v34 = *(uint32_u *)v33 & 0x3fffff;
            if (v34 == 0x3fffff) {
                v27 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v27;
            }
            v35 = v34;
            for (;;) {
                v36 = (uint64_t)v33 - v32;
                if (v28 == v35) break;
                v33 = (void *)(v32 + ((uint64_t)((uint32_t)((v36 + 16) >> 4) & v29) << 4));
                v37 = *(uint32_u *)v33 & 0x3fffff;
                if (v37 == 0x3fffff) {
                    v27 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                    return v27;
                }
                v35 = v37;
            }
            v38 = v36 >> 4;
            if (v26 == (uint32_t)(v36 >> 4)) {
                v27 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v27;
            }
            for (;;) {
                v39 = (void *)(v32 + ((uint64_t)v38 << 4));
                if ((~*(uint32_u *)v39 & 0x3fffff) != 0) break;
                v40 = v38 + 1;
                if (v26 == v40) {
                    v27 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                    return v27;
                }
                v38 = v40;
            }
            if (v38 != v26) {
                v27 = *(ptr_u *)(((char *)(v39)) + 8);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
                return v27;
            }
            v27 = NULL;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160)));
            return v27;
        }
        v41 = v23;
        v42 = atomic_cas32((uint64_t)&a1->f0xa0_32, v23, v23 + 256);
        v43 = v23 == v42;
        if (v23 != v42) {
            v23 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)a1->f0xa8_64 >> 7) & 0xffffff;
        v45 = a1->f0xa8_64;
        v46 = v44;
        while (v46 != 0) {
            if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                pause();
                v45 = a1->f0xa8_64;
            } else {
                v47 = atomic_cas64((uint64_t)&a1->f0xa8_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                v48 = v45 == v47;
                v49 = v48 ? v45 : v47;
                if (v45 == v49) {
                    v23 = v41;
                    goto continue_b15;
                }
                v45 = v49;
            }
            v46 = v46 - 1;
        }
        v50 = a1->f0xa8_64;
        do {
            *(uint64_u *)local_50 = v50;
            for (; v50 <= 4294967295; v50 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 168, 1, local_50) != 0) {
                    v23 = v41;
                    goto continue_b15;
                }
            }
            v51 = atomic_cas64((uint64_t)&a1->f0xa8_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (*(uint64_u *)local_50 != (uint64_t)v50);
        v23 = v41;
    }
}

uint64_t sub_14257d2b0(struct class_1461fd4e0 *a1, uint32_t a2, uint32_t a3)
{
    return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14257cf90)(a1, (a2 & 0x1ff) | ((a3 << 9) & 0x3fe00), 0)));
}

void sub_14257d2d0(struct class_1461fd4e0 *a1, struct s_14257d2d0_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10, v12, v14, v16;
    bool v3, v13, v18, v22;
    void *v5;
    uint64_t v6, v7, v8, v11;
    uint64_t v15, v17, v19, v20, v21;
    uint64_t local_48;

    a2->f0x100_32 = 0;
    v1 = a1->f0xa0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xa0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x84_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0x88_64;
                v6 = ((uint64_t)v4 << 2) - 4;
                v7 = 0;
                v8 = a2->f0x100_32;
                for (;;) {
                    v9 = *(uint32_u *)(((char *)(v5)) + v7);
                    a2->f0x100_32 = v8 + 1;
                    *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)v8 << 2)) = v9;
                    v10 = a2->f0x100_32;
                    if (v10 == 64) break;
                    if (v6 != v7) {
                        v7 = v7 + 4;
                        v8 = v10;
                    } else {
                        break;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 160))); return;
        }
        v11 = v1;
        v12 = atomic_cas32((uint64_t)&a1->f0xa0_32, v1, v1 + 256);
        v13 = v1 == v12;
        if (v1 != v12) {
            v1 = v13 ? v11 : (uint64_t)v12;
            continue;
        }
        v14 = ((uint32_t)a1->f0xa8_64 >> 7) & 0xffffff;
        if (v14 != 0) {
            v15 = a1->f0xa8_64;
            v16 = v14;
            for (;;) {
                if (__builtin_expect(!!(v15 < 4294967296), 0)) {
                    pause();
                    v15 = a1->f0xa8_64;
                } else {
                    v17 = atomic_cas64((uint64_t)&a1->f0xa8_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v18 = v15 == v17;
                    v19 = v18 ? v15 : v17;
                    if (v15 == v19) goto L_b17;
                    v15 = v19;
                }
                if (v16 == 1) break;
                v16 = v16 - 1;
            }
        }
        v20 = a1->f0xa8_64;
        do {
            local_48 = v20;
            for (; v20 <= 4294967295; v20 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 168, 1, &local_48) != 0) goto L_b17;
            }
            v21 = atomic_cas64((uint64_t)&a1->f0xa8_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
            v22 = v20 == v21;
            v20 = v22 ? v20 : v21;
        } while (local_48 != (uint64_t)v20);
    L_b17:
        v1 = v11;
    }
}

void *sub_14257d430(struct class_1461fd4e0 *a1, struct s_14257d430_1 *a2, void *a3)
{
    int32_t v1;
    uint64_t v2, v5;
    float v3, v10, v12, v14;
    void *v4;
    uint128_t v6, v7, v8, v9, v11, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50;
    bool v19;
    uint8_t local_1b8[44];
    uint8_t local_18c[260];

    memset(local_18c, 0, 260);
    sub_14257d2d0(a1, ((struct s_1401004e0_33 *)(local_18c)));
    v1 = *(uint32_u *)&local_18c[256];
    if (v1 < 1) {
        return NULL;
    }
    v2 = 0;
    v3 = 3.4028235e38f;
    v4 = NULL;
    do {
        v5 = ((uint64_t)(sub_14257cf90(a1, *(uint32_u *)(local_1b8 + (v2 << 2) + 44))));
        if (v5 != 0) {
            v6 = *(uint128_t *)(v5 + 64);
            v7 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v6, v_fadd32x4(v6, u128(0x4280000042800000, 0x4280000042800000)), 4, 5, 2, 3), (uint128_t)a2->f0x8_32, 0, 1, 4, 3), *(uint128_u *)a2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v4 = (void *)(v3 > v10 ? v5 : (uint64_t)v4);
            v3 = f32_min_x86(v10, v3);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    if (a3 == NULL || v4 == NULL) {
        return v4;
    }
    v11 = *(uint128_t *)(((char *)(v4)) + 64);
    v12 = a2->f0x0_f32;
    v13 = a2->f0x8_32;
    v14 = a2->f0x4_f32;
    v15 = v_fadd32x4(v11, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fadd32x4(v11, u128(0x42fe000042fe0000, 0x42fe000042fe0000));
    v17 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    v18 = v_shuffle32x4(v16, v16, 1, 1, 3, 3);
    v19 = as_f32((uint32_t)v15) > v12;
    if (v19 || v12 >= as_f32((uint32_t)v16) || as_f32((uint32_t)v17) > v14 || v14 >= as_f32((uint32_t)v18)) {
        v20 = v_shuffle32x4(v15, v13, 0, 1, 4, 3);
        if (v19) {
            if (as_f32((uint32_t)v17) > v14) {
                *(uint128_t *)a3 = v20;
                v13 = a2->f0x8_32;
                v21 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4), v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(*(uint128_t *)a2, v20)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v27 = rcpps(v25);
                v28 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                *(uint128_t *)a3 = v28;
                return v4;
            }
            v29 = v_fadd32x4(v11, u128(0x3f80000000000000, 0x42fe00003f800000));
            v30 = v_shuffle32x4(v_shuffle32x4(v29, v13, 0, 1, 4, 3), v15, 0, 1, 2, 4);
            if (v14 >= as_f32((uint32_t)v18)) {
                *(uint128_t *)a3 = v30;
            } else {
                v31 = v_fsub32x4(v30, v20);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v20), v31), 0, 0, 1, 2, 7);
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rcpps(v34);
                *(uint128_t *)a3 = v_fmuladd32x4(v31, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v34) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v37, v37), v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
            }
        } else {
            if (v12 >= as_f32((uint32_t)v16)) {
                v38 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4);
                if (__builtin_expect(!!(as_f32((uint32_t)v17) > v14), 0)) {
                    *(uint128_t *)a3 = v38;
                    return v4;
                }
                v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v18, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4);
                if (v14 >= as_f32((uint32_t)v18)) {
                    *(uint128_t *)a3 = v39;
                    return v4;
                }
                v40 = v_fsub32x4(v39, v38);
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v38), v40);
                v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v45 = rcpps(v44);
                v46 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v28 = v_fmuladd32x4(v40, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v44) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38);
                *(uint128_t *)a3 = v28;
                return v4;
            }
            if (as_f32((uint32_t)v17) > v14) {
                v21 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v17, 0, 4, 2, 3), v13, 0, 1, 4, 3), v16, 0, 1, 2, 4), v20);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(*(uint128_t *)a2, v20)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v27 = rcpps(v25);
                v28 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20);
                *(uint128_t *)a3 = v28;
                return v4;
            }
            v29 = v_fadd32x4(v11, u128(0x3f80000000000000, 0x42fe00003f800000));
        }
        v48 = a2->f0x8_32;
        v49 = v_shuffle32x4(v29, v48, 0, 1, 4, 3);
        v38 = v_shuffle32x4(v49, v15, 0, 1, 2, 4);
        v40 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v16, v48, 0, 1, 4, 3), v16, 0, 1, 2, 4), v38);
        v50 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v43 = v_fmul32x4(v40, v_fsub32x4(*(uint128_t *)a2, v49));
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = rcpps(v44);
        v46 = v_shuffle32x4(v43, 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v28 = v_fmuladd32x4(v40, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v44) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38);
        *(uint128_t *)a3 = v28;
        return v4;
    }
    *(uint128_t *)a3 = *(uint128_t *)a2;
    return v4;
}

int32_t sub_14257d810(struct class_1461fd4e0 *a1, struct s_14257d810_1 *a2, uint64_t a3, struct s_14257d810_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v3, v6, v7, v8, v16, v17;
    uint64_t v2, v15;
    float v4, v9, v11, v13;
    bool v5, v10, v12, v14;
    void *v18;
    struct s_1425796b0_0 *v19;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a5;
    v2 = a7;
    v3 = a6;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            v4 = a4->f0xc_f32;
            v5 = f32_unordered(v4, 128.0f);
            if (!f32_lessgreater(v4, 128.0f) && !v5) {
                v6 = 1;
                v7 = 0xfffffe00;
                v8 = 511;
                goto L_b14;
            }
            break;
        case 1:
            v9 = a4->f0x0_f32;
            v10 = f32_unordered(v9, 0.0f);
            if (!f32_lessgreater(v9, 0.0f) && !v10) {
                v6 = 511;
                v7 = 0xfffffe00;
                v8 = 511;
                goto L_b14;
            }
            break;
        case 2:
            v11 = a4->f0x10_f32;
            v12 = f32_unordered(v11, 128.0f);
            if (!f32_lessgreater(v11, 128.0f) && !v12) {
                v6 = 512;
                v7 = 0xfffc01ff;
                v8 = 0x3fe00;
                goto L_b14;
            }
            break;
        case 3:
            v13 = a4->f0x4_f32;
            v14 = f32_unordered(v13, 0.0f);
            if (!f32_lessgreater(v13, 0.0f) && !v14) {
                v6 = 0x3fe00;
                v7 = 0xfffc01ff;
                v8 = 0x3fe00;
                goto L_b14;
            }
            break;
        default:
            __unreachable();
        }
    }
L_14257d98b:
    v15 = sub_142579ed0(((struct s_142579ed0_0 *)(a2)), a3, v1, v3, v2);
    return v15;
L_b14:
    v16 = a2->f0x38_32;
    v17 = (v7 & v16) | ((v6 + v16) & v8);
    if (v17 == 0) goto L_14257d98b;
    v18 = (void *)a8;
    v19 = (struct s_1425796b0_0 *)sub_14257cf90(a1, v17);
    *(ptr_u *)v18 = v19;
    if (v19 == NULL) {
        return 0;
    }
    sub_142579660(a2, a4, local_68, local_78);
    sub_1425796b0(v19, ((struct s_14001b8c0_0 *)(local_68)), ((struct s_14001b8c0_0 *)(local_78)), ((struct s_1401994f0_36 *)(local_58)));
    v15 = sub_14257a3f0(((struct s_1425799f0_0 *)(v19)), v1, ((uint64_t)(local_58)), v3, v2);
    return v15;
}

int32_t sub_14257d9b0(struct class_1461fd4e0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    float v2, v44, v49, v53, v57, v61, v65, v69, v73;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10, v13, v14, v17, v18, v21, v22, v25, v26, v29, v30, v33, v34, v37, v38, v41, v42, v47,
        v51, v55, v59, v63, v67, v71, v75;
    int64_t v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31, v32, v35, v36, v39, v40, v45;
    struct s_14257a7f0_0 *v43;
    v256_t v46, v50, v54, v58, v62, v66, v70, v74, v76;
    struct s_14257a7f0_0 *v48;
    struct s_14257a7f0_0 *v52;
    struct s_14257a7f0_0 *v56;
    struct s_14257a7f0_0 *v60;
    struct s_14257a7f0_0 *v64;
    struct s_14257a7f0_0 *v68;
    struct s_14257a7f0_0 *v72;
    uint8_t local_238[56];
    uint32_t local_200;
    uint8_t local_1fc[36];
    uint128_t local_1d8;
    uint8_t local_1c8[96];
    uint32_t local_168;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a5;
    v2 = f32_min_x86(as_f32(a6), 128.0f);
    *(float_u *)local_1fc = v2;
    v3 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v4 = *(uint128_t *)a2;
    v5 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v6 = v_fadd32x4(v4, v3);
    v7 = v_fsub32x4(v4, v3);
    v8 = v_fadd32x4(v4, v_shuffle32x4(v3, v5, 0, 4, 2, 3));
    v9 = v_fadd32x4(v4, v_shuffle32x4(v5, v3, 0, 4, -1, -1));
    *(v256_u *)&local_1fc[4] = v256(0, 0, 0, 0);
    local_88 = v6;
    sub_14257e190(&local_168, &local_88);
    v10 = local_168;
    v11 = 0;
    for (;;) {
        v12 = (uint64_t)local_238 + (v11 << 2) + 64;
        v13 = *(uint32_u *)v12;
        if (v13 == 0) {
            *(uint32_u *)v12 = v10;
            break;
        }
        if (v13 == v10) break;
        if (v11 < 7) {
            v11 = v11 + 1;
        } else {
            break;
        }
    }
    local_98 = v6;
    sub_14257e190(&local_168, &local_98);
    v14 = local_168;
    v15 = 0;
    for (;;) {
        v16 = (uint64_t)local_238 + (v15 << 2) + 64;
        v17 = *(uint32_u *)v16;
        if (__builtin_expect(!!(v17 == 0), 0)) {
            *(uint32_u *)v16 = v14;
            break;
        }
        if (v17 == v14) break;
        if (v15 < 7) {
            v15 = v15 + 1;
        } else {
            break;
        }
    }
    local_a8 = v8;
    sub_14257e190(&local_168, &local_a8);
    v18 = local_168;
    v19 = 0;
    for (;;) {
        v20 = (uint64_t)local_238 + (v19 << 2) + 64;
        v21 = *(uint32_u *)v20;
        if (v21 == 0) {
            *(uint32_u *)v20 = v18;
            break;
        }
        if (v21 == v18) break;
        if (v19 < 7) {
            v19 = v19 + 1;
        } else {
            break;
        }
    }
    local_b8 = v8;
    sub_14257e190(&local_168, &local_b8);
    v22 = local_168;
    v23 = 0;
    for (;;) {
        v24 = (uint64_t)local_238 + (v23 << 2) + 64;
        v25 = *(uint32_u *)v24;
        if (v25 == 0) {
            *(uint32_u *)v24 = v22;
            break;
        }
        if (v25 == v22) break;
        if (v23 < 7) {
            v23 = v23 + 1;
        } else {
            break;
        }
    }
    local_c8 = v9;
    sub_14257e190(&local_168, &local_c8);
    v26 = local_168;
    v27 = 0;
    for (;;) {
        v28 = (uint64_t)local_238 + (v27 << 2) + 64;
        v29 = *(uint32_u *)v28;
        if (v29 == 0) {
            *(uint32_u *)v28 = v26;
            break;
        }
        if (v29 == v26) break;
        if (v27 < 7) {
            v27 = v27 + 1;
        } else {
            break;
        }
    }
    local_d8 = v9;
    sub_14257e190(&local_168, &local_d8);
    v30 = local_168;
    v31 = 0;
    for (;;) {
        v32 = (uint64_t)local_238 + (v31 << 2) + 64;
        v33 = *(uint32_u *)v32;
        if (v33 == 0) {
            *(uint32_u *)v32 = v30;
            break;
        }
        if (v33 == v30) break;
        if (v31 < 7) {
            v31 = v31 + 1;
        } else {
            break;
        }
    }
    local_e8 = v7;
    sub_14257e190(&local_168, &local_e8);
    v34 = local_168;
    v35 = 0;
    for (;;) {
        v36 = (uint64_t)local_238 + (v35 << 2) + 64;
        v37 = *(uint32_u *)v36;
        if (v37 == 0) {
            *(uint32_u *)v36 = v34;
            break;
        }
        if (v37 == v34) break;
        if (v35 < 7) {
            v35 = v35 + 1;
        } else {
            break;
        }
    }
    local_f8 = v7;
    sub_14257e190(&local_168, &local_f8);
    v38 = local_168;
    v39 = 0;
    for (;;) {
        v40 = (uint64_t)local_238 + (v39 << 2) + 64;
        v41 = *(uint32_u *)v40;
        if (v41 == 0) {
            *(uint32_u *)v40 = v38;
            break;
        }
        if (v41 == v38) break;
        if (v39 < 7) {
            v39 = v39 + 1;
        } else {
            break;
        }
    }
    ((struct class_1461fd5e0 *)((struct class_1461fd5e0 *)&local_168))->ctor(a4);
    v42 = *(uint32_u *)&local_1fc[4];
    if (v42 == 0) {
        return 0;
    }
    v43 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v42);
    if (v43 == NULL) {
        v44 = 3.4028235e38f;
        v45 = 0;
    } else {
        local_1d8 = *(uint128_t *)a2;
        if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v43, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) == 0) {
            v44 = 3.4028235e38f;
            v45 = 0;
        } else {
            v44 = as_f32(local_200);
            if (!(3.4028235e38f > v44)) {
                v44 = 3.4028235e38f;
                v45 = 0;
            } else {
                v46 = *(v256_u *)local_1c8;
                *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                *(v256_u *)&local_1c8[48] = v46;
                v45 = v42;
            }
        }
    }
    v47 = *(uint32_u *)&local_1fc[8];
    if (v47 != 0) {
        v48 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v47);
        if (v48 != NULL) {
            local_1d8 = *(uint128_t *)a2;
            if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v48, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                v49 = as_f32(local_200);
                if (v44 > v49) {
                    v50 = *(v256_u *)local_1c8;
                    *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                    *(v256_u *)&local_1c8[48] = v50;
                    v44 = v49;
                    v45 = v47;
                }
            }
        }
        v51 = *(uint32_u *)&local_1fc[12];
        if (v51 != 0) {
            v52 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v51);
            if (v52 != NULL) {
                local_1d8 = *(uint128_t *)a2;
                if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v52, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                    v53 = as_f32(local_200);
                    if (v44 > v53) {
                        v54 = *(v256_u *)local_1c8;
                        *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                        *(v256_u *)&local_1c8[48] = v54;
                        v44 = v53;
                        v45 = v51;
                    }
                }
            }
            v55 = *(uint32_u *)&local_1fc[16];
            if (v55 != 0) {
                v56 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v55);
                if (v56 != NULL) {
                    local_1d8 = *(uint128_t *)a2;
                    if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v56, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                        v57 = as_f32(local_200);
                        if (v44 > v57) {
                            v58 = *(v256_u *)local_1c8;
                            *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                            *(v256_u *)&local_1c8[48] = v58;
                            v44 = v57;
                            v45 = v55;
                        }
                    }
                }
                v59 = *(uint32_u *)&local_1fc[20];
                if (v59 != 0) {
                    v60 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v59);
                    if (v60 != NULL) {
                        local_1d8 = *(uint128_t *)a2;
                        if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v60, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                            v61 = as_f32(local_200);
                            if (v44 > v61) {
                                v62 = *(v256_u *)local_1c8;
                                *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                *(v256_u *)&local_1c8[48] = v62;
                                v44 = v61;
                                v45 = v59;
                            }
                        }
                    }
                    v63 = *(uint32_u *)&local_1fc[24];
                    if (v63 != 0) {
                        v64 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v63);
                        if (v64 != NULL) {
                            local_1d8 = *(uint128_t *)a2;
                            if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v64, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                                v65 = as_f32(local_200);
                                if (v44 > v65) {
                                    v66 = *(v256_u *)local_1c8;
                                    *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                    *(v256_u *)&local_1c8[48] = v66;
                                    v44 = v65;
                                    v45 = v63;
                                }
                            }
                        }
                        v67 = *(uint32_u *)&local_1fc[28];
                        if (v67 != 0) {
                            v68 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v67);
                            if (v68 != NULL) {
                                local_1d8 = *(uint128_t *)a2;
                                if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v68, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                                    v69 = as_f32(local_200);
                                    if (v44 > v69) {
                                        v70 = *(v256_u *)local_1c8;
                                        *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                        *(v256_u *)&local_1c8[48] = v70;
                                        v44 = v69;
                                        v45 = v67;
                                    }
                                }
                            }
                            v71 = *(uint32_u *)&local_1fc[32];
                            if (v71 != 0) {
                                v72 = (struct s_14257a7f0_0 *)sub_14257cf90(a1, v71);
                                if (v72 != NULL) {
                                    local_1d8 = *(uint128_t *)a2;
                                    if ((uint8_t)((struct class_1461fd5e0 *)(&local_168))->sub_14257e200(&local_1d8, local_1fc, v72, ((uint64_t)(local_1c8)), ((uint64_t)(&local_200)), 0) != 0) {
                                        v73 = as_f32(local_200);
                                        if (v44 > v73) {
                                            v74 = *(v256_u *)local_1c8;
                                            *(v256_u *)&local_1c8[64] = *(v256_u *)&local_1c8[16];
                                            *(v256_u *)&local_1c8[48] = v74;
                                            v44 = v73;
                                            v45 = v71;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v44 >= 3.4028235e38f) {
        v75 = 0;
    } else {
        *(uint32_u *)a3 = v45;
        v76 = *(v256_u *)&local_1c8[48];
        *(v256_u *)(((char *)(v1)) + 16) = *(v256_u *)&local_1c8[64];
        *(v256_u *)v1 = v76;
        v75 = (v45 & 0xffffffffffffff00) | 1;
    }
    return v75;
}

void sub_14257e190(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmuladd32x4(u128(0x3c0000003c000000, 0x3c0000003c000000), *(uint128_u *)a2, u128(0x4380000043800000, 0x4380000043800000))));
    *(uint32_u *)a1 = ((uint32_t)v1 & 0x1ff) | (((uint32_t)(v1 >> 32) << 9) & 0x3fe00);
    return;
}

struct class_1461fd5e0 *class_1461fd5e0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1461fd5e0_vtbl *)((void *)&g_1461fd5e0));
    this->f0x2c_32 = a2;
    this->sub_14257e2d0();
    return this;
}

int8_t class_1461fd5e0::sub_14257e200(void *a2, void *a3, struct s_1425799f0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7;
    uint8_t local_38[24];

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    this->f0x28_32 = v1;
    this->f0x20_64 = (uint64_t)a4;
    v4 = *(uint128_t *)a2;
    v5 = *(uint32_u *)a3;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v6));
    *(uint128_t *)local_38 = v_shuffle32x4(v_fsub32x4(v4, v6), v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0, 1, 2, 7);
    *(uint64_u *)&local_38[16] = v_fadd32x4(v_shuffle32x4(v4, v4, 1, 2, 6, 7), v6);
    sub_14257a7f0(a4, ((uint64_t)(local_38)), this);
    return this->sub_14257e290(v2, v3);
}

int8_t class_1461fd5e0::sub_14257e290(void *a2, void *a3)
{
    float v1;
    v256_t v2;

    v1 = this->f0x60_f32;
    if (3.4028235e38f > v1) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 48);
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)a2 = v2;
        *(float_u *)a3 = f32_sqrt(this->f0x60_f32);
    }
    return 3.4028235e38f > v1;
}

void class_1461fd5e0::sub_14257e2d0()
{
    *(uint128_u *)(((char *)((void *)this)) + 28) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x60_32 = 0x7f7fffff;
    return;
}
