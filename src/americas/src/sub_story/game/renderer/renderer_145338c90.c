#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/audio/audio_140bed870.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/task/ai_141ee7bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420335a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432985d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143298600.h"
#include "americas/src/sub_story/game/renderer/renderer_143298630.h"
#include "americas/src/sub_story/game/renderer/renderer_14337cf80.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145338c90(void)
{
    sub_1453393b0(); return;
}

uint64_t sub_145338ca0(uint8_t a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    *(float_u *)local_18 = 1.0f / *(float_u *)&g_14ab4b8ac;
    *(uint64_u *)&local_18[4] = 0x41000000;
    *(uint32_u *)&local_18[12] = 0;
    v1 = sub_14533ed70(local_18);
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return sub_145339110();
    }
    return v1;
}

void sub_145338cf0(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(ptr_u *)(g_149dd8f38 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3)) = a1;
    return;
}

void sub_145338d50(void)
{
    void *v1, *v3, *v7, *v11;
    uint8_t v2, v4;
    uint64_t v5;
    struct s_145338d50_35 *v6;
    struct s_145338d50_39 *v8;
    struct s_145338d50_40 *v9;
    int32_t v10;
    uint8_t local_20[8];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v4 = v2;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v6 = *(ptr_u *)v5;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (void *)&g_14a9438d0;
        v6 = NULL;
    } else {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = *(ptr_u *)v5;
            v4 = v8->f0x8_8;
        }
        if (__builtin_expect(!!(v6->f0x126e8_32 == 0), 1)) {
            v7 = (void *)&g_14a9438d0;
        } else {
            if (v4 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = *(ptr_u *)v5;
                v4 = v9->f0x8_8;
            }
            v7 = (void *)v6 + 0x126e8;
        }
    }
    v10 = *(uint32_u *)v7;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    if (v6 == NULL) {
        v11 = (void *)&g_14a9438cc;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)v5;
        }
        if (v6->f0x126e4_32 == 0) {
            v11 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)v5;
            }
            v11 = (void *)v6 + 0x126e4;
        }
    }
    *(float_u *)local_20 = (float)(int64_t)(uint64_t)*(uint32_u *)v11;
    *(float_u *)&local_20[4] = (float)(int64_t)(uint64_t)v10;
    sub_145004770(local_20);
    return;
}

void sub_145338ef0(int8_t a1, int8_t a2)
{
    uint8_t v1;
    bool v2, v3;
    uint32_t v4, v6, v12;
    float v5;
    uint128_t v7;
    uint64_t v8;
    v256_t v9, v11, v13, v14, v15, v16, v17;
    int32_t v10;
    uint8_t local_f8[160];

    v1 = *(uint8_t *)&g_148554a74 & 1;
    if (__builtin_expect(!!(v1 == 0 || a2 > -1), 0)) {
        v2 = a2 > -1;
        v3 = (v2 & (uint8_t)sub_140038430()) != 0;
        if (v3) {
            v4 = 0x3f800000;
        } else {
            v4 = 0;
        }
        v5 = (float)(int32_t)a1;
        if (v3) {
            v6 = *(uint32_u *)&g_14a210d14;
            v7 = v_shuffle32x4(0, *(uint128_u *)sub_1432985d0((uint8_t)a2, v6), 4, 5, 6, 3);
            v8 = sub_143298600((uint8_t)a2, v6);
            v9 = *(v256_u *)(v8 + 32);
            *(v256_u *)&local_f8[96] = *(v256_u *)v8;
            *(v256_u *)&local_f8[128] = v9;
            v10 = v6;
        } else {
            if (!v2) {
                if (v1 != 0) {
                    v5 = 0.0f;
                }
                v11 = *(v256_t *)&g_14616e540;
                *(v256_u *)&local_f8[96] = *(v256_t *)&g_14616e520;
                *(v256_u *)&local_f8[128] = v11;
                v12 = 0x3f800000;
                v7 = 0;
                goto L_b12;
            }
            v13 = *(v256_t *)&g_14616e520;
            *(v256_u *)&local_f8[128] = *(v256_t *)&g_14616e540;
            v10 = *(uint32_u *)&g_14a210d14;
            *(v256_u *)&local_f8[96] = v13;
            v7 = 0;
        }
        sub_143298630(local_f8, (uint8_t)a2);
        if (v1 != 0) {
            v5 = 0.0f;
        }
        v12 = *(uint32_u *)(g_148552260 + (int64_t)v10 * 5120 + ((uint32_t)((uint64_t)(uint8_t)a2 * 5) << 6) + 268);
    L_b12:
        *(uint32_u *)local_f8 = v12;
        v14 = *(v256_u *)&local_f8[96];
        v15 = *(v256_u *)&local_f8[128];
        *(float_u *)&local_f8[4] = v5;
        *(uint128_u *)&local_f8[8] = insert128(0, (uint64_t)v7, 64, 64);
        *(uint32_u *)&local_f8[24] = (uint32_t)(v7 >> 64);
        *(uint32_u *)&local_f8[28] = v4;
        *(v256_u *)&local_f8[32] = v14;
        *(v256_u *)&local_f8[64] = v15;
    } else {
        v16 = *(v256_t *)&g_14616e560;
        v17 = *(v256_t *)&g_14614f7a0;
        *(uint64_u *)local_f8 = 0x3f800000;
        *(uint64_u *)&local_f8[8] = 0;
        *(uint64_u *)&local_f8[16] = 0;
        *(uint32_u *)&local_f8[24] = 0;
        *(v256_u *)&local_f8[28] = v16;
        *(v256_u *)&local_f8[60] = v17;
        *(uint32_u *)&local_f8[92] = 0x3f800000;
    }
    sub_14533c260(local_f8);
    return;
}

uint64_t sub_145339110(void)
{
    uint128_t v1, v2, v4, v7, v19;
    float v3, v5, v6;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_c8;
    uint8_t local_b0[52];
    uint8_t local_78[64];

    sub_145339370(&local_c8);
    v1 = local_c8;
    *(uint64_u *)local_b0 = v1;
    *(uint32_u *)&local_b0[8] = (uint32_t)(v1 >> 64);
    v2 = sub_145339350();
    v3 = f32_max_x86(*(float_u *)&g_14ab4ba68, *(float_u *)&g_14ab4ba6c);
    *(float_u *)&local_b0[12] = as_f32((uint32_t)v2) * *(float_u *)&g_148fdbdd4;
    *(float_u *)&local_b0[16] = *(float_u *)&g_14ab4a40c * *(float_u *)&g_14ab4a488 * v3;
    *(uint32_u *)&local_b0[20] = *(uint32_u *)&g_14ab4a494;
    v4 = cosf(*(float_u *)&g_14ab4a48c * 0.008726646f);
    v5 = *(float_u *)&g_14ab4ba70;
    *(uint32_u *)&local_b0[24] = v4;
    v6 = *(float_u *)(g_14ab4a474 + ((uint32_t)(v5 > 0.0f) << 4));
    v7 = sub_145339360();
    *(float_u *)&local_b0[28] = f32_max_x86(v6, f32_min_x86(0.03f, as_f32((uint32_t)v7) * 10.0f));
    *(uint64_u *)&local_b0[32] = *(uint64_u *)&g_14ab4a478;
    *(uint32_u *)&local_b0[40] = *(uint32_u *)&g_14ab4a480;
    *(uint32_u *)&local_b0[44] = (uint32_t)as_u128(tanf(v7));
    *(uint32_u *)&local_b0[48] = (uint32_t)as_u128(cosf(v7));
    sub_145341290(local_b0);
    v8 = *(uint32_u *)&g_148769cbc;
    v9 = *(uint32_u *)&g_148769cc0;
    *(uint32_u *)local_78 = *(uint32_u *)&g_146b4d730;
    *(uint128_u *)&local_78[4] = v_shuffle64x2(v_shuffle32x4((uint128_t)*(uint32_u *)&g_148769cb4, (uint128_t)*(uint32_u *)&g_148769cb8, 0, 4, 2, 3), *(uint128_u *)&g_14ab4a624, 0, 2);
    *(uint32_u *)&local_78[20] = v8;
    v10 = *(uint32_u *)&g_148769cc4;
    *(uint32_u *)&local_78[24] = v9;
    v11 = *(uint32_u *)&g_148769cc8;
    *(uint32_u *)&local_78[28] = v10;
    v12 = *(uint32_u *)&g_148769ccc;
    *(uint32_u *)&local_78[32] = v11;
    v13 = *(uint32_u *)&g_146b4d734;
    *(uint32_u *)&local_78[36] = v12;
    v14 = *(uint32_u *)&g_148769cd0;
    *(uint32_u *)&local_78[40] = v13;
    v15 = *(uint32_u *)&g_146b4d738;
    *(uint32_u *)&local_78[44] = v14;
    v16 = *(uint32_u *)&g_148769cd4;
    *(uint32_u *)&local_78[48] = v15;
    v17 = *(uint32_u *)&g_146b4d73c;
    *(uint32_u *)&local_78[52] = v16;
    v18 = *(uint32_u *)&g_146b4d740;
    *(uint32_u *)&local_78[56] = v17;
    *(uint32_u *)&local_78[60] = v18;
    sub_145343c80(local_78);
    if (sub_145339390() != 0) {
        v19 = (uint128_t)as_u32(*(float_u *)&g_14ab4a4fc * *(float_u *)&g_146b53218);
        if ((uint8_t)sub_145339380() != 0) {
            return sub_145340b70(v19);
        }
    }
    v19 = 0;
    return sub_145340b70(v19);
}

float sub_145339350(void)
{
    return *(float_u *)&g_148617fa0;
}

float sub_145339360(void)
{
    return *(float_u *)&g_146b1638c;
}

void sub_145339370(void *a1)
{
    *(uint128_t *)a1 = *(uint128_t *)&g_148617f90;
    return;
}

int8_t sub_145339380(void)
{
    return *(uint8_t *)&g_14876a180 & *(uint8_t *)&g_14876a12c & 1;
}

uint64_t sub_145339390(void)
{
    if (*(uint8_t *)&g_14876a12c == 0) {
        return 0;
    }
    return *(uint64_u *)&g_14876a2d0;
}

void sub_1453393b0(void)
{
    uint64_t v1, v3, v6, v8, v10, v12, v48, v49, v50;
    void *v2, *v7, *v14;
    uint8_t v4, v16, v20, v24, v41, v45, v53, v59;
    float v5;
    uint128_t v9, v11, v13, v15, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v47, v56, v61, v62, v63, v64;
    struct s_1453393b0_43 *v19;
    struct s_1453393b0_44 *v23;
    struct s_1453393b0_36 *v42;
    struct s_1453393b0_41 *v43;
    struct s_1453393b0_42 *v44;
    uint32_t v46, v54, v55, v60;
    struct s_1453393b0_37 *v51;
    uint16_t v52;
    struct s_1453393b0_38 *v57;
    struct s_1453393b0_39 *v58;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[272];

    v1 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    v2 = (void *)g_1484df9a0 + v1;
    memcpy(local_178, v2, 272);
    v3 = v1 + (uint64_t)g_1484e2b70;
    v4 = *(uint8_t *)v3;
    if ((v4 & 2) == 0 || (v4 & 1) == 0) {
        v5 = 0.0f;
    } else {
        v5 = (float)*(int32_u *)(g_1484e2b00 + v1);
    }
    *(float_u *)&local_178[60] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v7 = *(ptr_u *)v6;
    if (v7 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v8 = v1 + (uint64_t)g_1484e2800;
            v9 = *(uint128_t *)v8;
            v10 = v1 + (uint64_t)g_1484e2810;
            v11 = *(uint128_t *)v10;
            v12 = v1 + (uint64_t)g_1484e2820;
            v13 = *(uint128_t *)v12;
            v14 = *(ptr_u *)v6;
            v15 = *(uint128_t *)(v14 + 240);
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v17 = v_fsub32x4(v15, *(uint128_u *)(g_1484e0a00 + v1));
            v18 = (uint32_t)v17;
            *(uint128_t *)&local_178[208] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2750 + v1), (uint128_t)*(uint32_u *)(g_1484e0fe0 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa30 + v1), u128(0x80000000, 0xbf000000bf000000)), 0, 0, 1, 2, 7);
            if (__builtin_expect(!!(v16 == 0), 0)) {
                sub_1455db994();
                v14 = *(ptr_u *)v6;
                v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint128_t *)(v14 + 240);
                v9 = *(uint128_t *)v8;
                v11 = *(uint128_t *)v10;
                v13 = *(uint128_t *)v12;
                v20 = v19->f0x8_8 == 0;
            } else {
                v20 = 0;
            }
            v21 = v_fsub32x4(v15, *(uint128_u *)(g_1484e1160 + v1));
            v22 = (uint32_t)v21;
            *(uint128_t *)&local_178[224] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2760 + v1), (uint128_t)*(uint32_u *)(g_1484e1740 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa40 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x3f800000, 0, 1, 2, 4);
            if (__builtin_expect(!!(v20 != 0), 0)) {
                sub_1455db994();
                v14 = *(ptr_u *)v6;
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint128_t *)(v14 + 240);
                v9 = *(uint128_t *)v8;
                v11 = *(uint128_t *)v10;
                v13 = *(uint128_t *)v12;
                v24 = v23->f0x8_8 == 0;
            } else {
                v24 = 0;
            }
            v25 = v_fsub32x4(v15, *(uint128_u *)(g_1484e18c0 + v1));
            v26 = (uint32_t)v25;
            *(uint128_t *)&local_178[240] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2770 + v1), (uint128_t)*(uint32_u *)(g_1484e1ea0 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa50 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x40000000, 0, 1, 2, 4);
            if (__builtin_expect(!!(v24 != 0), 0)) {
                sub_1455db994();
                v14 = *(ptr_u *)v6;
                v9 = *(uint128_t *)v8;
                v11 = *(uint128_t *)v10;
                v13 = *(uint128_t *)v12;
            }
            v27 = *(uint128_t *)(v14 + 240);
        } else {
            v27 = *(uint128_t *)(v7 + 240);
            v9 = *(uint128_t *)(g_1484e2800 + v1);
            v11 = *(uint128_t *)(g_1484e2810 + v1);
            v13 = *(uint128_t *)(g_1484e2820 + v1);
            v28 = v_fsub32x4(v27, *(uint128_u *)(g_1484e0a00 + v1));
            v29 = (uint32_t)v28;
            v30 = v_shuffle32x4(*(uint128_t *)(g_1484e2760 + v1), (uint128_t)*(uint32_u *)(g_1484e1740 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3);
            *(uint128_t *)&local_178[208] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2750 + v1), (uint128_t)*(uint32_u *)(g_1484e0fe0 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_u *)(g_1484dfa30 + v1), u128(0x80000000, 0xbf000000bf000000)), 0, 0, 1, 2, 7);
            v31 = v_fsub32x4(v27, *(uint128_u *)(g_1484e1160 + v1));
            v32 = (uint32_t)v31;
            v33 = *(uint32_u *)(g_1484e1ea0 + v1);
            *(uint128_t *)&local_178[224] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v30))), *(uint128_u *)(g_1484dfa40 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x3f800000, 0, 1, 2, 4);
            v34 = v_fsub32x4(v27, *(uint128_u *)(g_1484e18c0 + v1));
            v35 = (uint32_t)v34;
            *(uint128_t *)&local_178[240] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2770 + v1), v33 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_u *)(g_1484dfa50 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x40000000, 0, 1, 2, 4);
        }
        v36 = v_fsub32x4(v27, *(uint128_u *)(g_1484e2020 + v1));
        v37 = (uint32_t)v36;
        *(uint128_t *)&local_178[256] = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v13, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(*(uint128_t *)(g_1484e2780 + v1), (uint128_t)*(uint32_u *)(g_1484e2600 + v1) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 4, 3)))), *(uint128_t *)(g_1484dfa60 + v1), u128(0x80000000, 0xbf000000bf000000)), 0x40400000, 0, 1, 2, 4);
    }
    v38 = *(uint128_t *)v2;
    v39 = *(uint128_t *)(g_1484df9b0 + v1);
    v40 = *(uint128_t *)(g_1484df9c0 + v1);
    v41 = *(uint8_t *)v3;
    sub_14533f4a0(local_178);
    sub_145339b90();
    sub_14533a630();
    local_188 = *(uint128_t *)(g_1484e27b0 + v1);
    sub_14533c970(&local_188);
    sub_14533fe70(*(float_u *)&g_1484ddf30 / *(float_u *)&g_1484ddf28);
    sub_14533b480((*(uint8_t *)v3 & 8) >> 3);
    sub_14533ada0((*(uint8_t *)v3 & 0x10) >> 4);
    sub_14533bb70(v1 + 0x1484df950);
    sub_145339f90();
    v42 = (struct s_1453393b0_36 *)sub_145339b50();
    if (v42 == NULL) {
        local_1b8 = 0;
        v43 = (struct s_1453393b0_41 *)sub_145339b60();
        v44 = (struct s_1453393b0_42 *)v43->f0x8_64;
        v45 = (v43->f0x12_8 >> 1) & 0xf;
        v46 = lshr32((uint32_t)v44->f0x38_16, v45);
        v47 = v_sitof32x4(insert128((uint128_t)(v46 + (v46 == 0)), lshr32((uint32_t)v44->f0x3a_16, v45) >> 2, 32, 32));
        v48 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
        v49 = (uint64_t)&local_1b8;
        v50 = (uint64_t)local_1c8;
    } else {
        v51 = (struct s_1453393b0_37 *)v42->f0x8_64;
        v52 = v51->f0x38_16;
        v53 = (v42->f0x12_8 >> 1) & 0xf;
        v54 = lshr32((uint32_t)v52, v53);
        v55 = lshr32((uint32_t)v51->f0x3a_16, v53) >> 2;
        v56 = v_sitof32x4(insert128((uint128_t)(v54 + (v54 == 0)), v55, 32, 32));
        local_198 = insert128(v56, (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56), 64, 64);
        v57 = (struct s_1453393b0_38 *)((void * (*)(FD_ANYARGS))sub_145339b60)((uint8_t)v52, (uint8_t)v55);
        v58 = (struct s_1453393b0_39 *)v57->f0x8_64;
        v59 = (v57->f0x12_8 >> 1) & 0xf;
        v60 = lshr32((uint32_t)v58->f0x38_16, v59);
        v47 = v_sitof32x4(insert128((uint128_t)(v60 + (v60 == 0)), lshr32((uint32_t)v58->f0x3a_16, v59) >> 2, 32, 32));
        v48 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v47);
        v49 = (uint64_t)&local_198;
        v50 = (uint64_t)local_1a8;
    }
    *(uint128_t *)v50 = insert128(v47, v48, 64, 64);
    sub_145342b30(v50, v49);
    v61 = v_shuffle32x4(v38, v40, 2, 6, 3, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v62 = v_shuffle32x4(v39, v39, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000);
    if ((v41 & 0x20) == 0) {
        v63 = 0;
    } else {
        v63 = 0x3f800000;
    }
    local_1d8 = *(uint128_t *)&g_1484dc9d0;
    sub_14533d270(&local_1d8);
    local_1e8 = *(uint128_t *)&g_1484dca00;
    v64 = *(uint32_u *)&g_1484dc9c0;
    local_1f8 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&g_1484dc9e0), *(uint128_u *)&g_1484dca10);
    sub_1453419f0(&local_1f8, &local_1e8);
    local_208 = *(uint128_t *)&g_1484dc9f0;
    sub_14533db70(&local_208);
    local_218 = v_shuffle32x4(v61, v_shuffle32x4(v62, v63, 0, 4, 1, 5), 0, 4, 1, 5);
    sub_14533e470(&local_218);
    return;
}

void *sub_145339b50(void)
{
    return *(ptr_u *)&g_1484dcc18;
}

void *sub_145339b60(void)
{
    return *(ptr_u *)(g_1484e2b78 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360);
}

void sub_145339b90(void)
{
    uint128_t v1;
    uint128_t local_18;

    v1 = *(uint128_t *)(g_1484ddc10 + ((uint32_t)((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 0x20) >> 5) << 4));
    local_18 = v1;
    sub_145339be0(&local_18);
    return;
}

void sub_145339be0(void *a1)
{
    struct s_145339be0_33 *v1;
    uint8_t v2, v3, v7, v8, v19, v21, v22, v23, v25, v27, v29;
    void *v4;
    struct s_145339be0_40 *v5;
    uint64_t v6, v10, v12, v16, v20, v24, v28, v32, v33, v34, v35, v36, v37;
    struct s_145339be0_41 *v9;
    struct s_145339be0_42 *v11;
    struct s_145339be0_35 *v13;
    struct s_145339be0_45 *v14;
    struct s_145339be0_43 *v15;
    struct s_145339be0_36 *v17;
    struct s_145339be0_44 *v18;
    struct s_145339be0_39 *v26;
    struct s_145339be0_46 *v30;
    struct s_145339be0_47 *v31;

    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    v3 = v2;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(ptr_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v5->f0x8_8;
        v6 = *(uint64_u *)v4 + 4756;
        v8 = *(uint8_t *)v6;
        if (v7 != 0) {
            v3 = v7;
        } else {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v9->f0x8_8;
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v8 = *(uint8_t *)v6;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    *(uint128_t *)(g_148fce020 + (*(uint8_t *)v10 + (uint64_t)v8) * 656) = *(uint128_t *)a1;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(176);
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v11->f0x8_8;
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        if (v3 == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = *(ptr_u *)v12;
            v3 = v14->f0x8_8;
        }
        v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v15->f0x8_8;
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17 = *(ptr_u *)v16;
            v3 = v18->f0x8_8;
        }
        v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
    }
    v19 = *(uint8_t *)v10;
    if (v19 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v20 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(uint8_t *)v6;
            v22 = v21;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v23 = *(uint8_t *)v10;
                v24 = ((uint64_t)(v21 + (uint32_t)v23) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 0x20;
                v25 = v23;
            } else {
                sub_1455db994();
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27 = *(uint8_t *)v10;
                v28 = ((uint64_t)(v21 + (uint32_t)v27) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (v26->f0x8_8 == 0) {
                    sub_1455db994();
                    v29 = *(uint8_t *)v6;
                    v22 = v29;
                    v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v30->f0x8_8 == 0) {
                        sub_1455db994();
                        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v32 = v29 + (uint32_t)*(uint8_t *)v10;
                        v33 = (v32 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v33 = *(uint32_u *)v33 | 0x20;
                        if (v31->f0x8_8 != 0) {
                            v22 = *(uint8_t *)v6;
                            v20 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
                            return;
                        }
                        sub_1455db994();
                        v22 = *(uint8_t *)v6;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v20 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
                            return;
                        }
                        sub_1455db994();
                        v20 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
                        return;
                    }
                    v25 = *(uint8_t *)v10;
                } else {
                    v22 = *(uint8_t *)v6;
                    v25 = v27;
                }
            }
            v34 = ((uint64_t)(v25 + (uint32_t)v22) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x20;
            v20 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v10) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
            return;
        }
        v35 = (uint64_t)(v19 + (uint32_t)*(uint8_t *)v6) << 2;
        v36 = v35 + (uint64_t)g_148fcf880;
        *(uint32_u *)v36 = *(uint32_u *)v36 | 0x20;
        v37 = v35 + (uint64_t)g_148fcf898;
        *(uint8_t *)v37 = *(uint8_t *)v37 | 0x20;
        v20 = v35 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
    return;
}

void sub_145339f90(void)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v15, v20, v21, v26, v39, v41, v45, v49, v53, v54, v55, v56, v57, v58;
    struct s_145339f90_34 *v2;
    struct s_145339f90_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v28, v30, v38, v42, v43, v44, v46, v48, v50, v60;
    struct s_145339f90_43 *v7;
    struct s_145339f90_36 *v8, *v32;
    struct s_145339f90_44 *v9;
    struct s_145339f90_45 *v10;
    struct s_145339f90_37 *v11, *v36;
    struct s_145339f90_46 *v12;
    void *v13, *v31, *v35, *v40, *v59;
    struct s_145339f90_47 *v14;
    struct s_145339f90_48 *v16;
    struct s_145339f90_49 *v19;
    struct s_145339f90_50 *v22;
    struct s_145339f90_51 *v25;
    struct s_145339f90_35 *v27;
    struct s_145339f90_53 *v29;
    struct s_145339f90_57 *v33;
    struct s_145339f90_54 *v34;
    struct s_145339f90_56 *v37;
    struct s_145339f90_41 *v47;
    struct s_145339f90_58 *v51;
    struct s_145339f90_59 *v52;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145339f90_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145339f90_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145339f90_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145339f90_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v6 == 0), 0)) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint8_t *)v1 != 1), 0)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v14->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 0x20;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            *(uint32_u *)(g_148fce074 + v3) = 0x3f800000;
            v3 = v3 + 656;
        } while (v3 != 3936);
    } else {
        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v28 = v27->f0x8_8;
        if (__builtin_expect(!!(v28 == 0), 0)) {
            sub_1455db994();
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v29->f0x8_8;
        } else {
            v30 = v28;
        }
        v31 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v32 = *(ptr_u *)v31;
        if (v32 != NULL) {
            if (__builtin_expect(!!(v30 == 0), 0)) {
                sub_1455db994();
                v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v32 = *(ptr_u *)v31;
                v30 = v33->f0x8_8;
                rbx = v31;
            }
            v32->f0x20_64 = v32->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v30 = v34->f0x8_8;
        }
        v35 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (__builtin_expect(!!(v30 == 0), 0)) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v30 = v37->f0x8_8;
                rbx = v35;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
        }
        v38 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v38 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v39 = (uint64_t)&g_148fcf8c4;
        } else {
            v40 = (void *)*(uint64_t __seg_gs *)0x58;
            v41 = *(uint64_u *)v40 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(uint8_t *)v41;
                v43 = v42;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v44 = *(uint8_t *)v1;
                    v45 = ((uint64_t)(v42 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v45 = *(uint32_u *)v45 | 0x20;
                    v46 = v44;
                } else {
                    sub_1455db994();
                    v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(uint8_t *)v1;
                    v49 = ((uint64_t)(v42 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v49 = *(uint32_u *)v49 | 0x20;
                    if (__builtin_expect(!!(v47->f0x8_8 == 0), 0)) {
                        sub_1455db994();
                        v50 = *(uint8_t *)v41;
                        v43 = v50;
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v51->f0x8_8 == 0) {
                            sub_1455db994();
                            v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v53 = v50 + (uint32_t)*(uint8_t *)v1;
                            v54 = (v53 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v54 = *(uint32_u *)v54 | 0x20;
                            if (v52->f0x8_8 != 0) {
                                v43 = *(uint8_t *)v41;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v43 = *(uint8_t *)v41;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v46 = *(uint8_t *)v1;
                    } else {
                        v43 = *(uint8_t *)v41;
                        v46 = v48;
                    }
                }
                v55 = ((uint64_t)(v46 + (uint32_t)v43) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 0x20;
            L_b23:
                v39 = ((uint64_t)(v43 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                rbx = (void *)(uint64_t)v43;
            } else {
                v56 = (uint64_t)(v38 + (uint32_t)*(uint8_t *)v41) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 0x20;
                v39 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v39 = *(uint8_t *)v39 | 0x20;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v60 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fce074 + (*(uint8_t *)v1 + (uint64_t)v60) * 656) = 0x3f800000;
    }
    return;
}

void sub_14533a630(void)
{
    void *rbx;
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v34, v36, v49, v51, v55, v59, v63, v64, v65,
        v66, v67, v68, v69, v73;
    struct s_14533a630_34 *v2;
    struct s_14533a630_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v38, v40, v48, v52, v53, v54, v56, v58, v60,
        v71;
    struct s_14533a630_43 *v7;
    struct s_14533a630_36 *v8, *v42;
    struct s_14533a630_44 *v9;
    struct s_14533a630_45 *v10;
    struct s_14533a630_37 *v11, *v46;
    struct s_14533a630_46 *v12;
    void *v15, *v41, *v45, *v50, *v70;
    struct s_14533a630_49 *v18;
    struct s_14533a630_50 *v20;
    struct s_14533a630_51 *v25;
    struct s_14533a630_52 *v28;
    v256_t v35, v72;
    struct s_14533a630_35 *v37;
    struct s_14533a630_53 *v39;
    struct s_14533a630_54 *v43;
    struct s_14533a630_55 *v44;
    struct s_14533a630_56 *v47;
    struct s_14533a630_41 *v57;
    struct s_14533a630_58 *v61;
    struct s_14533a630_59 *v62;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14533a630_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533a630_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14533a630_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533a630_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (uint64_t)&g_148fcf8c4;
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 0x20;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (__builtin_expect(!!(v26 != 0), 0)) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 0x20;
                    if (__builtin_expect(!!(v27 != 0), 1)) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 0x20;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 0x20;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            v34 = sub_14533ad20();
            v35 = *(v256_u *)(v34 + 32);
            *(v256_u *)(g_148fce0c0 + v3) = *(v256_u *)v34;
            *(v256_u *)(g_148fce0e0 + v3) = v35;
            v36 = v3 + 656;
            if (v3 == 3280) {
                return;
            }
            v3 = v36;
        }
    }
    v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v38 = v37->f0x8_8;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        sub_1455db994();
        v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v40 = v39->f0x8_8;
    } else {
        v40 = v38;
    }
    v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v42 = *(ptr_u *)v41;
    if (v42 != NULL) {
        if (__builtin_expect(!!(v40 == 0), 0)) {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = *(ptr_u *)v41;
            v40 = v43->f0x8_8;
            rbx = v41;
        }
        v42->f0x20_64 = v42->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v40 == 0), 0)) {
        sub_1455db994();
        v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v40 = v44->f0x8_8;
    }
    v45 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v46 = *(ptr_u *)v45;
    if (v46 != NULL) {
        if (__builtin_expect(!!(v40 == 0), 0)) {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = *(ptr_u *)v45;
            v40 = v47->f0x8_8;
            rbx = v45;
        }
        v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v40 == 0), 0)) {
        sub_1455db994();
    }
    v48 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v48 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v49 = (uint64_t)&g_148fcf8c4;
    } else {
        v50 = (void *)*(uint64_t __seg_gs *)0x58;
        v51 = *(uint64_u *)v50 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v52 = *(uint8_t *)v51;
            v53 = v52;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v54 = *(uint8_t *)v1;
                v55 = ((uint64_t)(v52 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 0x20;
                v56 = v54;
            } else {
                sub_1455db994();
                v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v58 = *(uint8_t *)v1;
                v59 = ((uint64_t)(v52 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 0x20;
                if (v57->f0x8_8 == 0) {
                    sub_1455db994();
                    v60 = *(uint8_t *)v51;
                    v53 = v60;
                    v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v61->f0x8_8 == 0) {
                        sub_1455db994();
                        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v63 = v60 + (uint32_t)*(uint8_t *)v1;
                        v64 = (v63 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v64 = *(uint32_u *)v64 | 0x20;
                        if (v62->f0x8_8 != 0) {
                            v53 = *(uint8_t *)v51;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v53 = *(uint8_t *)v51;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    v56 = *(uint8_t *)v1;
                } else {
                    v53 = *(uint8_t *)v51;
                    v56 = v58;
                }
            }
            v65 = ((uint64_t)(v56 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v65 = *(uint8_t *)v65 | 0x20;
        L_b23:
            v49 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            rbx = (void *)(uint64_t)v53;
        } else {
            v66 = (uint64_t)(v48 + (uint32_t)*(uint8_t *)v51) << 2;
            v67 = v66 + (uint64_t)g_148fcf880;
            *(uint32_u *)v67 = *(uint32_u *)v67 | 0x20;
            v68 = v66 + (uint64_t)g_148fcf898;
            *(uint8_t *)v68 = *(uint8_t *)v68 | 0x20;
            v49 = v66 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v49 = *(uint8_t *)v49 | 0x20;
    v69 = sub_14533ad20();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v70 = (void *)*(uint64_t __seg_gs *)0x58;
        v71 = *(uint8_t *)(*(uint64_u *)v70 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v70 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v71 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v72 = *(v256_u *)v69;
    v73 = (*(uint8_t *)v1 + (uint64_t)v71) * 656;
    *(v256_u *)(g_148fce0e0 + v73) = *(v256_u *)(v69 + 32);
    *(v256_u *)(g_148fce0c0 + v73) = v72;
    return;
}

void *sub_14533ad20(void)
{
    return (void *)((uint64_t)(uint32_t)sub_14533ad50() * 0x368e0 + 0x148420f00);
}

int32_t sub_14533ad50(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_14849bb7c;
    return (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? v1 : 1 - v1;
}

void sub_14533ada0(uint64_t a1)
{
    uint64_t rbp;
    uint64_t v1, v4, v16, v21, v22, v27, v28, v33, v37, v41, v42, v47, v51, v55, v56, v57, v58, v59, v62;
    uint32_t v2;
    struct s_14533ada0_34 *v3;
    struct s_14533ada0_42 *v5;
    uint8_t v6, v7, v18, v19, v24, v25, v30, v32, v40, v44, v45, v46, v48, v50, v52, v61;
    struct s_14533ada0_43 *v8;
    struct s_14533ada0_36 *v9, *v34;
    struct s_14533ada0_44 *v10;
    struct s_14533ada0_45 *v11;
    struct s_14533ada0_37 *v12, *v38;
    struct s_14533ada0_46 *v13;
    void *v14, *v43, *v60;
    struct s_14533ada0_47 *v15;
    struct s_14533ada0_48 *v17;
    struct s_14533ada0_49 *v20;
    struct s_14533ada0_50 *v23;
    struct s_14533ada0_51 *v26;
    struct s_14533ada0_35 *v29;
    struct s_14533ada0_53 *v31;
    struct s_14533ada0_57 *v35;
    struct s_14533ada0_54 *v36;
    struct s_14533ada0_56 *v39;
    struct s_14533ada0_41 *v49;
    struct s_14533ada0_58 *v53;
    struct s_14533ada0_59 *v54;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = (uint32_t)(uint8_t)a1 << 1;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v8->f0x8_8;
            }
            v9 = (struct s_14533ada0_36 *)v3->f0x12a8_64;
            if (v9 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_14533ada0_36 *)v3->f0x12a8_64;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = (struct s_14533ada0_37 *)v3->f0x1108_64;
            if (v12 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_14533ada0_37 *)v3->f0x1108_64;
                    v7 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (void *)&g_148fcf8c4;
            } else {
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v15->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v16 = (rbp & 0xffffffffffffff00) | v3->f0x1294_8;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    if (__builtin_expect(!!(v18 != 0), 0)) {
                        v19 = v18;
                    } else {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v20->f0x8_8;
                    }
                } else {
                    v16 = (rbp & 0xffffffffffffff00) | v3->f0x1294_8;
                    v19 = 1;
                }
                v21 = ((uint64_t)((uint8_t)v16 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v21 = *(uint32_u *)v21 | 0x20;
                if (__builtin_expect(!!(v19 == 0), 0)) {
                    sub_1455db994();
                    v22 = (v16 & 0xffffffffffffff00) | v3->f0x1294_8;
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v24 = v23->f0x8_8;
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v25 = v24;
                    } else {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v26->f0x8_8;
                    }
                } else {
                    v22 = (v16 & 0xffffffffffffff00) | v3->f0x1294_8;
                    v25 = 1;
                }
                v27 = ((uint64_t)((uint8_t)v22 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v22 & 0xffffffffffffff00) | v3->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v22 & 0xffffffffffffff00) | v3->f0x1294_8;
                }
                v14 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            v28 = v4 + (uint64_t)g_148fce078;
            *(uint32_u *)v28 = (*(uint32_u *)v28 & 0xfffffffd) | v2;
            v4 = v4 + 656;
        } while (v4 != 3936);
    } else {
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v31->f0x8_8;
        } else {
            v32 = v30;
        }
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = *(ptr_u *)v33;
                v32 = v35->f0x8_8;
            }
            v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v36->f0x8_8;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(ptr_u *)v37;
                v32 = v39->f0x8_8;
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
        }
        v40 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v40 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v41 = (uint64_t)&g_148fcf8c4;
            v42 = 0x10000000000;
        } else {
            v43 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = *(uint64_u *)v43 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v44 = *(uint8_t *)v42;
                v45 = v44;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v46 = *(uint8_t *)v1;
                    v47 = ((uint64_t)(v44 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | 0x20;
                    v48 = v46;
                } else {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = *(uint8_t *)v1;
                    v51 = ((uint64_t)(v44 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | 0x20;
                    if (v49->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(uint8_t *)v42;
                        v45 = v52;
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v53->f0x8_8 == 0) {
                            sub_1455db994();
                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v55 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | 0x20;
                            if (v54->f0x8_8 != 0) {
                                v45 = *(uint8_t *)v42;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v45 = *(uint8_t *)v42;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v48 = *(uint8_t *)v1;
                    } else {
                        v45 = *(uint8_t *)v42;
                        v48 = v50;
                    }
                }
                v56 = ((uint64_t)(v48 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 0x20;
            L_b23:
                v41 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v57 = (uint64_t)(v40 + (uint32_t)*(uint8_t *)v42) << 2;
                v58 = v57 + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 0x20;
                v59 = v57 + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 0x20;
                v41 = v57 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v41 = *(uint8_t *)v41 | 0x20;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v60 = (void *)*(uint64_t __seg_gs *)0x58;
            v61 = *(uint8_t *)(*(uint64_u *)v60 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v61 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v62 = (*(uint8_t *)v1 + (uint64_t)v61) * 656 + (uint64_t)g_148fce078;
        *(uint32_u *)v62 = (*(uint32_u *)v62 & 0xfffffffd) + ((uint64_t)(uint8_t)a1 << 1);
    }
    return;
}

void sub_14533b480(uint8_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v27, v33, v37, v41, v42, v47, v51, v55, v56, v57, v58, v59, v62;
    struct s_14533b480_34 *v2;
    struct s_14533b480_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v30, v32, v40, v44, v45, v46, v48, v50, v52, v61;
    struct s_14533b480_43 *v7;
    struct s_14533b480_36 *v8, *v34;
    struct s_14533b480_44 *v9;
    struct s_14533b480_45 *v10;
    struct s_14533b480_37 *v11, *v38;
    struct s_14533b480_46 *v12;
    void *v13, *v43, *v60;
    struct s_14533b480_47 *v14;
    struct s_14533b480_48 *v16;
    struct s_14533b480_49 *v19;
    struct s_14533b480_50 *v22;
    struct s_14533b480_51 *v25;
    uint32_t v28, v63;
    struct s_14533b480_35 *v29;
    struct s_14533b480_53 *v31;
    struct s_14533b480_57 *v35;
    struct s_14533b480_54 *v36;
    struct s_14533b480_55 *v39;
    struct s_14533b480_41 *v49;
    struct s_14533b480_58 *v53;
    struct s_14533b480_59 *v54;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14533b480_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533b480_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14533b480_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533b480_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v14->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 0x20;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 0x20;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            v27 = v3 + (uint64_t)g_148fce078;
            v28 = *(uint32_u *)v27;
            *(uint32_u *)v27 = ((uint32_t)((uint8_t)v28 ^ a1) & 1) ^ v28;
            v3 = v3 + 656;
        } while (v3 != 3936);
    } else {
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
        if (__builtin_expect(!!(v30 == 0), 0)) {
            sub_1455db994();
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v31->f0x8_8;
        } else {
            v32 = v30;
        }
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v34 = *(ptr_u *)v33;
        if (v34 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = *(ptr_u *)v33;
                v32 = v35->f0x8_8;
            }
            v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v36->f0x8_8;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (__builtin_expect(!!(v32 == 0), 0)) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(ptr_u *)v37;
                v32 = v39->f0x8_8;
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
        }
        v40 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v40 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v41 = (uint64_t)&g_148fcf8c4;
            v42 = 0x10000000000;
        } else {
            v43 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = *(uint64_u *)v43 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v44 = *(uint8_t *)v42;
                v45 = v44;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v46 = *(uint8_t *)v1;
                    v47 = ((uint64_t)(v44 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v47 = *(uint32_u *)v47 | 0x20;
                    v48 = v46;
                } else {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = *(uint8_t *)v1;
                    v51 = ((uint64_t)(v44 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v51 = *(uint32_u *)v51 | 0x20;
                    if (v49->f0x8_8 == 0) {
                        sub_1455db994();
                        v52 = *(uint8_t *)v42;
                        v45 = v52;
                        v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v53->f0x8_8 == 0) {
                            sub_1455db994();
                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v55 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v55 = *(uint32_u *)v55 | 0x20;
                            if (v54->f0x8_8 != 0) {
                                v45 = *(uint8_t *)v42;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v45 = *(uint8_t *)v42;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v48 = *(uint8_t *)v1;
                    } else {
                        v45 = *(uint8_t *)v42;
                        v48 = v50;
                    }
                }
                v56 = ((uint64_t)(v48 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 0x20;
            L_b23:
                v41 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v57 = (uint64_t)(v40 + (uint32_t)*(uint8_t *)v42) << 2;
                v58 = v57 + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 0x20;
                v59 = v57 + (uint64_t)g_148fcf898;
                *(uint8_t *)v59 = *(uint8_t *)v59 | 0x20;
                v41 = v57 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v41 = *(uint8_t *)v41 | 0x20;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v60 = (void *)*(uint64_t __seg_gs *)0x58;
            v61 = *(uint8_t *)(*(uint64_u *)v60 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v61 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v62 = (*(uint8_t *)v1 + (uint64_t)v61) * 656 + (uint64_t)g_148fce078;
        v63 = *(uint32_u *)v62;
        *(uint32_u *)v62 = ((uint32_t)(a1 ^ (uint8_t)v63) & 1) ^ v63;
    }
    return;
}

void sub_14533bb70(void *a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v17, v22, v23, v28, v30, v35, v39, v43, v44, v49, v53, v57, v58, v59, v60, v61,
        v65;
    struct s_14533bb70_34 *v2;
    struct s_14533bb70_42 *v4;
    uint8_t v5, v6, v19, v20, v25, v26, v32, v34, v42, v46, v47, v48, v50, v52, v54, v63;
    struct s_14533bb70_43 *v7;
    struct s_14533bb70_36 *v8, *v36;
    struct s_14533bb70_44 *v9;
    struct s_14533bb70_45 *v10;
    struct s_14533bb70_37 *v11, *v40;
    struct s_14533bb70_46 *v12;
    void *v13, *v14, *v45, *v62;
    struct s_14533bb70_47 *v16;
    struct s_14533bb70_48 *v18;
    struct s_14533bb70_49 *v21;
    struct s_14533bb70_50 *v24;
    struct s_14533bb70_51 *v27;
    v256_t v29, v64;
    struct s_14533bb70_35 *v31;
    struct s_14533bb70_53 *v33;
    struct s_14533bb70_57 *v37;
    struct s_14533bb70_54 *v38;
    struct s_14533bb70_55 *v41;
    struct s_14533bb70_41 *v51;
    struct s_14533bb70_58 *v55;
    struct s_14533bb70_59 *v56;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14533bb70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533bb70_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14533bb70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533bb70_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)v14 + 4756;
                v16 = *(ptr_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v16->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 != 0) {
                        v20 = v19;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                } else {
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v20 = 1;
                }
                v22 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    sub_1455db994();
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v24->f0x8_8;
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        v26 = v25;
                    } else {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v27->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v15;
                    v26 = 1;
                }
                v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v15;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v15;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 0x20;
            v29 = *(v256_u *)a1;
            *(v256_u *)(g_148fce120 + v3) = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fce100 + v3) = v29;
            v30 = v3 + 656;
            if (v3 == 3280) {
                return;
            }
            v3 = v30;
        }
    }
    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v32 = v31->f0x8_8;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        sub_1455db994();
        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = v33->f0x8_8;
    } else {
        v34 = v32;
    }
    v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v36 = *(ptr_u *)v35;
    if (v36 != NULL) {
        if (__builtin_expect(!!(v34 == 0), 0)) {
            sub_1455db994();
            v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = *(ptr_u *)v35;
            v34 = v37->f0x8_8;
        }
        v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v34 == 0), 0)) {
        sub_1455db994();
        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = v38->f0x8_8;
    }
    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v40 = *(ptr_u *)v39;
    if (v40 != NULL) {
        if (__builtin_expect(!!(v34 == 0), 0)) {
            sub_1455db994();
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = *(ptr_u *)v39;
            v34 = v41->f0x8_8;
        }
        v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
    }
    if (v34 == 0) {
        sub_1455db994();
    }
    v42 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v42 != 1), 0)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
        v43 = (uint64_t)&g_148fcf8c4;
        v44 = 0x10000000000;
    } else {
        v45 = (void *)*(uint64_t __seg_gs *)0x58;
        v44 = *(uint64_u *)v45 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v46 = *(uint8_t *)v44;
            v47 = v46;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v48 = *(uint8_t *)v1;
                v49 = ((uint64_t)(v46 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v49 = *(uint32_u *)v49 | 0x20;
                v50 = v48;
            } else {
                sub_1455db994();
                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v52 = *(uint8_t *)v1;
                v53 = ((uint64_t)(v46 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 0x20;
                if (v51->f0x8_8 == 0) {
                    sub_1455db994();
                    v54 = *(uint8_t *)v44;
                    v47 = v54;
                    v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v55->f0x8_8 == 0) {
                        sub_1455db994();
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v57 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                        if (v56->f0x8_8 != 0) {
                            v47 = *(uint8_t *)v44;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v47 = *(uint8_t *)v44;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    v50 = *(uint8_t *)v1;
                } else {
                    v47 = *(uint8_t *)v44;
                    v50 = v52;
                }
            }
            v58 = ((uint64_t)(v50 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v58 = *(uint8_t *)v58 | 0x20;
        L_b23:
            v43 = ((uint64_t)(v47 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v59 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)v44) << 2;
            v60 = v59 + (uint64_t)g_148fcf880;
            *(uint32_u *)v60 = *(uint32_u *)v60 | 0x20;
            v61 = v59 + (uint64_t)g_148fcf898;
            *(uint8_t *)v61 = *(uint8_t *)v61 | 0x20;
            v43 = v59 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v62 = (void *)*(uint64_t __seg_gs *)0x58;
        v63 = *(uint8_t *)(*(uint64_u *)v62 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v63 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v64 = *(v256_u *)a1;
    v65 = (*(uint8_t *)v1 + (uint64_t)v63) * 656;
    *(v256_u *)(g_148fce120 + v65) = *(v256_u *)(a1 + 32);
    *(v256_u *)(g_148fce100 + v65) = v64;
    return;
}

void sub_14533c260(void *a1)
{
    uint64_t rbx;
    uint64_t v1, v3, v17, v19, v24, v25, v30, v31, v37, v43, v45, v49, v53, v57, v61, v65, v66, v67, v68,
        v69, v70;
    struct s_14533c260_34 *v2;
    v256_t v4, v5, v41, v42;
    struct s_14533c260_41 *v6;
    uint8_t v7, v8, v21, v22, v27, v28, v33, v34, v38, v39, v52, v54, v55, v56, v58, v60, v62;
    struct s_14533c260_42 *v9;
    struct s_14533c260_36 *v10, *v46;
    struct s_14533c260_43 *v11;
    struct s_14533c260_44 *v12;
    struct s_14533c260_37 *v13, *v50;
    struct s_14533c260_45 *v14;
    void *v15, *v16, *v35;
    struct s_14533c260_46 *v18;
    struct s_14533c260_47 *v20;
    struct s_14533c260_48 *v23;
    struct s_14533c260_49 *v26;
    struct s_14533c260_50 *v29;
    struct s_14533c260_35 *v32;
    struct s_14533c260_52 *v36;
    struct s_14533c260_53 *v40;
    struct s_14533c260_54 *v44;
    struct s_14533c260_57 *v47;
    struct s_14533c260_55 *v48;
    struct s_14533c260_56 *v51;
    struct s_14533c260_40 *v59;
    struct s_14533c260_58 *v63;
    struct s_14533c260_59 *v64;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 1)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            v4 = *(v256_u *)a1;
            v5 = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fca700 + v3) = *(v256_u *)(a1 + 64);
            *(v256_u *)(g_148fca6e0 + v3) = v5;
            *(v256_u *)(g_148fca6c0 + v3) = v4;
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v6->f0x8_8;
            if (v7 != 0) {
                v8 = v7;
            } else {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v9->f0x8_8;
            }
            v10 = (struct s_14533c260_36 *)v2->f0x12a8_64;
            if (v10 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = (struct s_14533c260_36 *)v2->f0x12a8_64;
                    v8 = v11->f0x8_8;
                }
                v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v12->f0x8_8;
            }
            v13 = (struct s_14533c260_37 *)v2->f0x1108_64;
            if (v13 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v13 = (struct s_14533c260_37 *)v2->f0x1108_64;
                    v8 = v14->f0x8_8;
                }
                v13->f0x20_64 = v13->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v15 = (void *)&g_148fcf8c4;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                v18 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v18->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v19 = (rbx & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    if (__builtin_expect(!!(v21 != 0), 0)) {
                        v22 = v21;
                    } else {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v23->f0x8_8;
                    }
                } else {
                    v19 = (rbx & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v22 = 1;
                }
                v24 = ((uint64_t)((uint8_t)v19 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v24 = *(uint32_u *)v24 | 4;
                if (__builtin_expect(!!(v22 == 0), 0)) {
                    sub_1455db994();
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                    if (__builtin_expect(!!(v27 != 0), 0)) {
                        v28 = v27;
                    } else {
                        sub_1455db994();
                        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v29->f0x8_8;
                    }
                } else {
                    v25 = (v19 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    v28 = 1;
                }
                v30 = ((uint64_t)((uint8_t)v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v30 = *(uint32_u *)v30 | 4;
                if (__builtin_expect(!!(v28 == 0), 0)) {
                    sub_1455db994();
                    rbx = (v25 & 0xffffffffffffff00) | *(uint8_t *)v17;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (v25 & 0xffffffffffffff00) | *(uint8_t *)v17;
                }
                v15 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbx + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
            v31 = v3 + 340;
            if (v3 == 1700) {
                return;
            }
            v3 = v31;
        }
    }
    v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v33 = v32->f0x8_8;
    v34 = v33;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        sub_1455db994();
        v35 = (void *)*(uint64_t __seg_gs *)0x58;
        v36 = *(ptr_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v36->f0x8_8;
        v37 = *(uint64_u *)v35 + 4756;
        v39 = *(uint8_t *)v37;
        if (v38 != 0) {
            v34 = v38;
        } else {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v40->f0x8_8;
        }
    } else {
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v39 = *(uint8_t *)v37;
    }
    v41 = *(v256_u *)a1;
    v42 = *(v256_u *)(a1 + 32);
    v43 = (*(uint8_t *)v1 + (uint64_t)v39) * 340;
    *(v256_u *)(g_148fca700 + v43) = *(v256_u *)(a1 + 64);
    *(v256_u *)(g_148fca6e0 + v43) = v42;
    *(v256_u *)(g_148fca6c0 + v43) = v41;
    if (v34 == 0) {
        sub_1455db994();
        v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = v44->f0x8_8;
    }
    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v46 = *(ptr_u *)v45;
    if (v46 != NULL) {
        if (v34 == 0) {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = *(ptr_u *)v45;
            v34 = v47->f0x8_8;
        }
        v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
    }
    if (v34 == 0) {
        sub_1455db994();
        v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = v48->f0x8_8;
    }
    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v50 = *(ptr_u *)v49;
    if (v50 != NULL) {
        if (v34 == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v50 = *(ptr_u *)v49;
            v34 = v51->f0x8_8;
        }
        v50->f0x20_64 = v50->f0x20_64 | 0x10000000000;
    }
    if (v34 == 0) {
        sub_1455db994();
    }
    v52 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v52 != 1), 1)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
        v53 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v54 = *(uint8_t *)v37;
            v55 = v54;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v56 = *(uint8_t *)v1;
                v57 = ((uint64_t)(v54 + (uint32_t)v56) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 4;
                v58 = v56;
            } else {
                sub_1455db994();
                v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v60 = *(uint8_t *)v1;
                v61 = ((uint64_t)(v54 + (uint32_t)v60) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v61 = *(uint32_u *)v61 | 4;
                if (v59->f0x8_8 == 0) {
                    sub_1455db994();
                    v62 = *(uint8_t *)v37;
                    v55 = v62;
                    v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v63->f0x8_8 == 0) {
                        sub_1455db994();
                        v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v65 = v62 + (uint32_t)*(uint8_t *)v1;
                        v66 = (v65 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v66 = *(uint32_u *)v66 | 4;
                        if (v64->f0x8_8 != 0) {
                            v55 = *(uint8_t *)v37;
                            v53 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v53 = *(uint8_t *)v53 | 4;
                            return;
                        }
                        sub_1455db994();
                        v55 = *(uint8_t *)v37;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v53 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v53 = *(uint8_t *)v53 | 4;
                            return;
                        }
                        sub_1455db994();
                        v53 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v53 = *(uint8_t *)v53 | 4;
                        return;
                    }
                    v58 = *(uint8_t *)v1;
                } else {
                    v55 = *(uint8_t *)v37;
                    v58 = v60;
                }
            }
            v67 = ((uint64_t)(v58 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v67 = *(uint8_t *)v67 | 4;
            v53 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v53 = *(uint8_t *)v53 | 4;
            return;
        }
        v68 = (uint64_t)(v52 + (uint32_t)*(uint8_t *)v37) << 2;
        v69 = v68 + (uint64_t)g_148fcf880;
        *(uint32_u *)v69 = *(uint32_u *)v69 | 4;
        v70 = v68 + (uint64_t)g_148fcf898;
        *(uint8_t *)v70 = *(uint8_t *)v70 | 4;
        v53 = v68 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v53 = *(uint8_t *)v53 | 4;
    return;
}

void sub_14533c970(struct s_14533c970_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v21, v23, v27, v32, v35, v43, v45, v46, v47, v59, v66, v67, v68,
        v81, v86, v98, v103, v104, v109;
    struct s_14533c970_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v20, v22, v24, v26, v28, v29, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v53, v55, v57, v61, v64, v65, v69, v71, v73, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533c970_53 *v4;
    struct s_14533c970_36 *v7, *v91;
    struct s_14533c970_58 *v8;
    struct s_14533c970_54 *v9;
    struct s_14533c970_37 *v11, *v94;
    struct s_14533c970_55 *v12;
    void *v16, *v49, *v58, *v62, *v74, *v96;
    struct s_14533c970_41 *v25;
    struct s_14533c970_59 *v30;
    struct s_14533c970_60 *v34;
    uint32_t v48, v56, v60, v70, v72, v80, v84;
    struct s_14533c970_56 *v50;
    struct s_14533c970_34 *v51, *v82, *v85;
    struct s_14533c970_57 *v54;
    struct s_14533c970_61 *v63;
    struct s_14533c970_62 *v75;
    struct s_14533c970_42 *v87;
    struct s_14533c970_43 *v90;
    struct s_14533c970_44 *v92;
    struct s_14533c970_45 *v93;
    struct s_14533c970_46 *v95;
    struct s_14533c970_47 *v97;
    struct s_14533c970_48 *v99;
    struct s_14533c970_49 *v102;
    struct s_14533c970_50 *v105;
    struct s_14533c970_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                v19 = v18;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v20 = *(uint8_t *)v1;
                    v21 = ((uint64_t)(v18 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | 0x20;
                    v22 = v20;
                    v23 = ((uint64_t)(v22 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v19 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = v28;
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v30->f0x8_8 != 0), 0)) {
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v29) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v29 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (__builtin_expect(!!(v34->f0x8_8 == 0), 0)) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            v53 = v52;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v55 = v54->f0x8_8;
                *(uint32_u *)(g_148fce060 + (v52 + v15) * 656) = v48;
                v56 = a1->f0x4_32;
                if (v55 != 0) {
                    v57 = v51->f0x1294_8;
                    v58 = (void *)v51 + 4756;
                    v59 = ((uint8_t)v15 + (uint64_t)v57) * 656;
                    *(uint32_u *)(g_148fce064 + v59) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v62 = (void *)*(uint64_t __seg_gs *)0x58;
                v63 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = v51->f0x1294_8;
                v65 = v64;
                if (v63->f0x8_8 != 0) {
                    v15 = ((uint64_t)v63 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    v66 = ((uint8_t)v15 + (uint64_t)v65) * 656;
                    *(uint32_u *)(g_148fce064 + v66) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v67 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v68 = *(uint8_t *)v1;
                v69 = *(uint8_t *)(v67 + 8);
                *(uint32_u *)(g_148fce064 + (v64 + v68) * 656) = v56;
                v70 = a1->f0x8_32;
                if (v69 != 0) {
                    v58 = (void *)v51 + 4756;
                    v71 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce068 + ((uint8_t)v68 + (uint64_t)v71) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v74 = (void *)*(uint64_t __seg_gs *)0x58;
                v75 = *(ptr_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = v51->f0x1294_8;
                v77 = v76;
                if (v75->f0x8_8 != 0) {
                    v78 = *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fce068 + (v78 + (uint64_t)v77) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v79 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce068 + (*(uint8_t *)v1 + (uint64_t)v76) * 656) = v70;
                v72 = a1->f0xc_32;
                if (v79 != 0) {
                    v58 = (void *)v51 + 4756;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v73 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                return;
            }
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v58 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fce060 + ((uint8_t)v15 + (uint64_t)v53) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v53) * 656;
            *(uint32_u *)(g_148fce064 + v81) = v80;
            v60 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v58 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fce060 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fce064 + v81) = v84;
            v60 = a1->f0x8_32;
        }
        v61 = *(uint8_t *)v58;
    L_b19:
        *(uint32_u *)(g_148fce068 + ((uint8_t)v15 + (uint64_t)v61) * 656) = v60;
        v72 = a1->f0xc_32;
        v73 = *(uint8_t *)v58;
        *(uint32_u *)(g_148fce06c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533c970_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533c970_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533c970_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533c970_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v97->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (__builtin_expect(!!(v101 == 0), 0)) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (__builtin_expect(!!(v106 != 0), 0)) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (__builtin_expect(!!(v107 == 0), 0)) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fce060 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fce064 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fce068 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fce06c + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

void sub_14533d270(struct s_14533d270_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v21, v23, v27, v32, v35, v43, v45, v46, v47, v59, v66, v67, v68,
        v81, v86, v98, v103, v104, v109;
    struct s_14533d270_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v20, v22, v24, v26, v28, v29, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v53, v55, v57, v61, v64, v65, v69, v71, v73, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533d270_53 *v4;
    struct s_14533d270_36 *v7, *v91;
    struct s_14533d270_58 *v8;
    struct s_14533d270_54 *v9;
    struct s_14533d270_37 *v11, *v94;
    struct s_14533d270_55 *v12;
    void *v16, *v49, *v58, *v62, *v74, *v96;
    struct s_14533d270_41 *v25;
    struct s_14533d270_59 *v30;
    struct s_14533d270_60 *v34;
    uint32_t v48, v56, v60, v70, v72, v80, v84;
    struct s_14533d270_56 *v50;
    struct s_14533d270_34 *v51, *v82, *v85;
    struct s_14533d270_57 *v54;
    struct s_14533d270_61 *v63;
    struct s_14533d270_62 *v75;
    struct s_14533d270_42 *v87;
    struct s_14533d270_43 *v90;
    struct s_14533d270_44 *v92;
    struct s_14533d270_45 *v93;
    struct s_14533d270_46 *v95;
    struct s_14533d270_47 *v97;
    struct s_14533d270_48 *v99;
    struct s_14533d270_49 *v102;
    struct s_14533d270_50 *v105;
    struct s_14533d270_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                v19 = v18;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v20 = *(uint8_t *)v1;
                    v21 = ((uint64_t)(v18 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | 0x20;
                    v22 = v20;
                    v23 = ((uint64_t)(v22 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v19 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = v28;
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v30->f0x8_8 != 0), 0)) {
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v29) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v29 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (__builtin_expect(!!(v34->f0x8_8 == 0), 0)) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            v53 = v52;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v55 = v54->f0x8_8;
                *(uint32_u *)(g_148fcdfc0 + (v52 + v15) * 656) = v48;
                v56 = a1->f0x4_32;
                if (v55 != 0) {
                    v57 = v51->f0x1294_8;
                    v58 = (void *)v51 + 4756;
                    v59 = ((uint8_t)v15 + (uint64_t)v57) * 656;
                    *(uint32_u *)(g_148fcdfc4 + v59) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v62 = (void *)*(uint64_t __seg_gs *)0x58;
                v63 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = v51->f0x1294_8;
                v65 = v64;
                if (v63->f0x8_8 != 0) {
                    v15 = ((uint64_t)v63 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    v66 = ((uint8_t)v15 + (uint64_t)v65) * 656;
                    *(uint32_u *)(g_148fcdfc4 + v66) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v67 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v68 = *(uint8_t *)v1;
                v69 = *(uint8_t *)(v67 + 8);
                *(uint32_u *)(g_148fcdfc4 + (v64 + v68) * 656) = v56;
                v70 = a1->f0x8_32;
                if (v69 != 0) {
                    v58 = (void *)v51 + 4756;
                    v71 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdfc8 + ((uint8_t)v68 + (uint64_t)v71) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v74 = (void *)*(uint64_t __seg_gs *)0x58;
                v75 = *(ptr_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = v51->f0x1294_8;
                v77 = v76;
                if (v75->f0x8_8 != 0) {
                    v78 = *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fcdfc8 + (v78 + (uint64_t)v77) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v79 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcdfc8 + (*(uint8_t *)v1 + (uint64_t)v76) * 656) = v70;
                v72 = a1->f0xc_32;
                if (v79 != 0) {
                    v58 = (void *)v51 + 4756;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v73 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                return;
            }
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v58 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fcdfc0 + ((uint8_t)v15 + (uint64_t)v53) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v53) * 656;
            *(uint32_u *)(g_148fcdfc4 + v81) = v80;
            v60 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v58 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fcdfc0 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fcdfc4 + v81) = v84;
            v60 = a1->f0x8_32;
        }
        v61 = *(uint8_t *)v58;
    L_b19:
        *(uint32_u *)(g_148fcdfc8 + ((uint8_t)v15 + (uint64_t)v61) * 656) = v60;
        v72 = a1->f0xc_32;
        v73 = *(uint8_t *)v58;
        *(uint32_u *)(g_148fcdfcc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533d270_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533d270_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533d270_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533d270_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v97->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (__builtin_expect(!!(v101 == 0), 0)) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (__builtin_expect(!!(v106 != 0), 0)) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (__builtin_expect(!!(v107 == 0), 0)) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fcdfc0 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fcdfc4 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fcdfc8 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fcdfcc + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

void sub_14533db70(struct s_14533db70_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v21, v23, v27, v32, v35, v43, v45, v46, v47, v59, v66, v67, v68,
        v81, v86, v98, v103, v104, v109;
    struct s_14533db70_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v20, v22, v24, v26, v28, v29, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v53, v55, v57, v61, v64, v65, v69, v71, v73, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533db70_53 *v4;
    struct s_14533db70_36 *v7, *v91;
    struct s_14533db70_58 *v8;
    struct s_14533db70_54 *v9;
    struct s_14533db70_37 *v11, *v94;
    struct s_14533db70_55 *v12;
    void *v16, *v49, *v58, *v62, *v74, *v96;
    struct s_14533db70_41 *v25;
    struct s_14533db70_59 *v30;
    struct s_14533db70_60 *v34;
    uint32_t v48, v56, v60, v70, v72, v80, v84;
    struct s_14533db70_56 *v50;
    struct s_14533db70_34 *v51, *v82, *v85;
    struct s_14533db70_57 *v54;
    struct s_14533db70_61 *v63;
    struct s_14533db70_62 *v75;
    struct s_14533db70_42 *v87;
    struct s_14533db70_43 *v90;
    struct s_14533db70_44 *v92;
    struct s_14533db70_45 *v93;
    struct s_14533db70_46 *v95;
    struct s_14533db70_47 *v97;
    struct s_14533db70_48 *v99;
    struct s_14533db70_49 *v102;
    struct s_14533db70_50 *v105;
    struct s_14533db70_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                v19 = v18;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v20 = *(uint8_t *)v1;
                    v21 = ((uint64_t)(v18 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | 0x20;
                    v22 = v20;
                    v23 = ((uint64_t)(v22 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v19 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = v28;
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v30->f0x8_8 != 0), 0)) {
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v29) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v29 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (__builtin_expect(!!(v34->f0x8_8 == 0), 0)) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            v53 = v52;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v55 = v54->f0x8_8;
                *(uint32_u *)(g_148fcdff0 + (v52 + v15) * 656) = v48;
                v56 = a1->f0x4_32;
                if (v55 != 0) {
                    v57 = v51->f0x1294_8;
                    v58 = (void *)v51 + 4756;
                    v59 = ((uint8_t)v15 + (uint64_t)v57) * 656;
                    *(uint32_u *)(g_148fcdff4 + v59) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v62 = (void *)*(uint64_t __seg_gs *)0x58;
                v63 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = v51->f0x1294_8;
                v65 = v64;
                if (v63->f0x8_8 != 0) {
                    v15 = ((uint64_t)v63 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    v66 = ((uint8_t)v15 + (uint64_t)v65) * 656;
                    *(uint32_u *)(g_148fcdff4 + v66) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v67 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v68 = *(uint8_t *)v1;
                v69 = *(uint8_t *)(v67 + 8);
                *(uint32_u *)(g_148fcdff4 + (v64 + v68) * 656) = v56;
                v70 = a1->f0x8_32;
                if (v69 != 0) {
                    v58 = (void *)v51 + 4756;
                    v71 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdff8 + ((uint8_t)v68 + (uint64_t)v71) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v74 = (void *)*(uint64_t __seg_gs *)0x58;
                v75 = *(ptr_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = v51->f0x1294_8;
                v77 = v76;
                if (v75->f0x8_8 != 0) {
                    v78 = *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fcdff8 + (v78 + (uint64_t)v77) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v79 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcdff8 + (*(uint8_t *)v1 + (uint64_t)v76) * 656) = v70;
                v72 = a1->f0xc_32;
                if (v79 != 0) {
                    v58 = (void *)v51 + 4756;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v73 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                return;
            }
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v58 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fcdff0 + ((uint8_t)v15 + (uint64_t)v53) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v53) * 656;
            *(uint32_u *)(g_148fcdff4 + v81) = v80;
            v60 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v58 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fcdff0 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fcdff4 + v81) = v84;
            v60 = a1->f0x8_32;
        }
        v61 = *(uint8_t *)v58;
    L_b19:
        *(uint32_u *)(g_148fcdff8 + ((uint8_t)v15 + (uint64_t)v61) * 656) = v60;
        v72 = a1->f0xc_32;
        v73 = *(uint8_t *)v58;
        *(uint32_u *)(g_148fcdffc + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533db70_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533db70_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533db70_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533db70_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v97->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (__builtin_expect(!!(v101 == 0), 0)) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (__builtin_expect(!!(v106 != 0), 0)) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (__builtin_expect(!!(v107 == 0), 0)) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fcdff0 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fcdff4 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fcdff8 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fcdffc + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

void sub_14533e470(struct s_14533e470_0 *a1)
{
    uint64_t r14;
    uint64_t v1, v6, v10, v14, v15, v17, v21, v23, v27, v32, v35, v43, v45, v46, v47, v59, v66, v67, v68,
        v81, v86, v98, v103, v104, v109;
    struct s_14533e470_35 *v2;
    uint8_t v3, v5, v13, v18, v19, v20, v22, v24, v26, v28, v29, v31, v33, v36, v37, v38, v39, v40, v41,
        v42, v44, v52, v53, v55, v57, v61, v64, v65, v69, v71, v73, v76, v77, v78, v79, v83, v88, v89,
        v100, v101, v106, v107;
    struct s_14533e470_53 *v4;
    struct s_14533e470_36 *v7, *v91;
    struct s_14533e470_58 *v8;
    struct s_14533e470_54 *v9;
    struct s_14533e470_37 *v11, *v94;
    struct s_14533e470_55 *v12;
    void *v16, *v49, *v58, *v62, *v74, *v96;
    struct s_14533e470_41 *v25;
    struct s_14533e470_59 *v30;
    struct s_14533e470_60 *v34;
    uint32_t v48, v56, v60, v70, v72, v80, v84;
    struct s_14533e470_56 *v50;
    struct s_14533e470_34 *v51, *v82, *v85;
    struct s_14533e470_57 *v54;
    struct s_14533e470_61 *v63;
    struct s_14533e470_62 *v75;
    struct s_14533e470_42 *v87;
    struct s_14533e470_43 *v90;
    struct s_14533e470_44 *v92;
    struct s_14533e470_45 *v93;
    struct s_14533e470_46 *v95;
    struct s_14533e470_47 *v97;
    struct s_14533e470_48 *v99;
    struct s_14533e470_49 *v102;
    struct s_14533e470_50 *v105;
    struct s_14533e470_51 *v108;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_1455db994();
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
        } else {
            v5 = v3;
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = *(ptr_u *)v6;
                v5 = v8->f0x8_8;
            }
            v7->f0x20_64 = v7->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v9->f0x8_8;
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            if (v5 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = *(ptr_u *)v10;
                v5 = v12->f0x8_8;
            }
            v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
        }
        if (v5 == 0) {
            sub_1455db994();
        }
        v13 = *(uint8_t *)v1;
        if (v13 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v14 = (uint64_t)&g_148fcf8c4;
            v15 = v13;
        } else {
            v16 = (void *)*(uint64_t __seg_gs *)0x58;
            v17 = *(uint64_u *)v16 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = *(uint8_t *)v17;
                v19 = v18;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v20 = *(uint8_t *)v1;
                    v21 = ((uint64_t)(v18 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v21 = *(uint32_u *)v21 | 0x20;
                    v22 = v20;
                    v23 = ((uint64_t)(v22 + (uint32_t)v19) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v23 = *(uint8_t *)v23 | 0x20;
                    v24 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v19 + (uint32_t)v24) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v24;
                } else {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = *(uint8_t *)v1;
                    v27 = ((uint64_t)(v18 + (uint32_t)v26) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v27 = *(uint32_u *)v27 | 0x20;
                    if (v25->f0x8_8 == 0) {
                        sub_1455db994();
                        v28 = *(uint8_t *)v17;
                        v29 = v28;
                        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v30->f0x8_8 != 0), 0)) {
                            v31 = *(uint8_t *)v1;
                            v32 = ((uint64_t)(v31 + (uint32_t)v29) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v32 = *(uint8_t *)v32 | 0x20;
                            v33 = *(uint8_t *)v1;
                            v14 = ((uint64_t)(v29 + (uint32_t)v33) << 2) + (uint64_t)&g_148fcf8b0;
                            v15 = v33;
                        } else {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = ((uint64_t)(v28 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 0x20;
                            if (__builtin_expect(!!(v34->f0x8_8 == 0), 0)) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v17;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v14 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v15 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v17;
                                v40 = *(uint8_t *)v1;
                                v14 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v15 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v17;
                        v42 = v26;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
                        v44 = *(uint8_t *)v1;
                        v14 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v15 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 0x20;
                v14 = v45 + (uint64_t)&g_148fcf8b0;
                v15 = v13;
            }
        }
        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
        v48 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = (void *)*(uint64_t __seg_gs *)0x58;
            v50 = *(ptr_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v51 = *(ptr_u *)v49;
            v52 = v51->f0x1294_8;
            v53 = v52;
            if (v50->f0x8_8 == 0) {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v15 = *(uint8_t *)v1;
                v55 = v54->f0x8_8;
                *(uint32_u *)(g_148fce030 + (v52 + v15) * 656) = v48;
                v56 = a1->f0x4_32;
                if (v55 != 0) {
                    v57 = v51->f0x1294_8;
                    v58 = (void *)v51 + 4756;
                    v59 = ((uint8_t)v15 + (uint64_t)v57) * 656;
                    *(uint32_u *)(g_148fce034 + v59) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v62 = (void *)*(uint64_t __seg_gs *)0x58;
                v63 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = v51->f0x1294_8;
                v65 = v64;
                if (v63->f0x8_8 != 0) {
                    v15 = ((uint64_t)v63 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    v66 = ((uint8_t)v15 + (uint64_t)v65) * 656;
                    *(uint32_u *)(g_148fce034 + v66) = v56;
                    v60 = a1->f0x8_32;
                    v61 = *(uint8_t *)v58;
                    goto L_b19;
                }
                sub_1455db994();
                v67 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v68 = *(uint8_t *)v1;
                v69 = *(uint8_t *)(v67 + 8);
                *(uint32_u *)(g_148fce034 + (v64 + v68) * 656) = v56;
                v70 = a1->f0x8_32;
                if (v69 != 0) {
                    v58 = (void *)v51 + 4756;
                    v71 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce038 + ((uint8_t)v68 + (uint64_t)v71) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v74 = (void *)*(uint64_t __seg_gs *)0x58;
                v75 = *(ptr_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = v51->f0x1294_8;
                v77 = v76;
                if (v75->f0x8_8 != 0) {
                    v78 = *(uint8_t *)v1;
                    v58 = (void *)v51 + 4756;
                    *(uint32_u *)(g_148fce038 + (v78 + (uint64_t)v77) * 656) = v70;
                    v72 = a1->f0xc_32;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v79 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce038 + (*(uint8_t *)v1 + (uint64_t)v76) * 656) = v70;
                v72 = a1->f0xc_32;
                if (v79 != 0) {
                    v58 = (void *)v51 + 4756;
                    v73 = *(uint8_t *)v58;
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                v73 = v51->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
                return;
            }
            v15 = ((uint64_t)v50 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v58 = (void *)v51 + 4756;
            *(uint32_u *)(g_148fce030 + ((uint8_t)v15 + (uint64_t)v53) * 656) = v48;
            v80 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v53) * 656;
            *(uint32_u *)(g_148fce034 + v81) = v80;
            v60 = a1->f0x8_32;
        } else {
            v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v83 = v82->f0x1294_8;
            v58 = (void *)v82 + 4756;
            *(uint32_u *)(g_148fce030 + ((uint8_t)v15 + (uint64_t)v83) * 656) = v48;
            v84 = a1->f0x4_32;
            v81 = ((uint8_t)v15 + (uint64_t)v83) * 656;
            *(uint32_u *)(g_148fce034 + v81) = v84;
            v60 = a1->f0x8_32;
        }
        v61 = *(uint8_t *)v58;
    L_b19:
        *(uint32_u *)(g_148fce038 + ((uint8_t)v15 + (uint64_t)v61) * 656) = v60;
        v72 = a1->f0xc_32;
        v73 = *(uint8_t *)v58;
        *(uint32_u *)(g_148fce03c + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v72;
        return;
    }
    v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v86 = 0;
    do {
        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v88 = v87->f0x8_8;
        if (v88 != 0) {
            v89 = v88;
        } else {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v90->f0x8_8;
        }
        v91 = (struct s_14533e470_36 *)v85->f0x12a8_64;
        if (v91 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = (struct s_14533e470_36 *)v85->f0x12a8_64;
                v89 = v92->f0x8_8;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = (struct s_14533e470_37 *)v85->f0x1108_64;
        if (v94 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v94 = (struct s_14533e470_37 *)v85->f0x1108_64;
                v89 = v95->f0x8_8;
            }
            v94->f0x20_64 = v94->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v96 = (void *)&g_148fcf8c4;
        } else {
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v97->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v99 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v100 = v99->f0x8_8;
                if (v100 != 0) {
                    v101 = v100;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v101 = v102->f0x8_8;
                }
            } else {
                v98 = (r14 & 0xffffffffffffff00) | v85->f0x1294_8;
                v101 = 1;
            }
            v103 = ((uint64_t)((uint8_t)v98 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v103 = *(uint32_u *)v103 | 0x20;
            if (__builtin_expect(!!(v101 == 0), 0)) {
                sub_1455db994();
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v105 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v106 = v105->f0x8_8;
                if (__builtin_expect(!!(v106 != 0), 0)) {
                    v107 = v106;
                } else {
                    sub_1455db994();
                    v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = v108->f0x8_8;
                }
            } else {
                v104 = (v98 & 0xffffffffffffff00) | v85->f0x1294_8;
                v107 = 1;
            }
            v109 = ((uint64_t)((uint8_t)v104 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
            if (__builtin_expect(!!(v107 == 0), 0)) {
                sub_1455db994();
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                r14 = (v104 & 0xffffffffffffff00) | v85->f0x1294_8;
            }
            v96 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r14 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v96 = *(uint8_t *)v96 | 0x20;
        *(uint32_u *)(g_148fce030 + v86) = a1->f0x0_32;
        *(uint32_u *)(g_148fce034 + v86) = a1->f0x4_32;
        *(uint32_u *)(g_148fce038 + v86) = a1->f0x8_32;
        *(uint32_u *)(g_148fce03c + v86) = a1->f0xc_32;
        v86 = v86 + 656;
    } while (v86 != 3936);
    return;
}

uint64_t sub_14533ed70(void *a1)
{
    uint64_t v1, v3, v20, v27, v30, v36, v41, v45, v52, v56, v60, v61, v62, v63, v64, v65;
    struct s_14533ed70_34 *v2;
    struct s_14533ed70_41 *v4;
    uint8_t v5, v7, v15, v16, v17, v22, v23, v24, v28, v32, v33, v37, v38, v48, v49, v50, v51, v53, v55,
        v57;
    struct s_14533ed70_50 *v6;
    struct s_14533ed70_36 *v8, *v42;
    struct s_14533ed70_51 *v9;
    struct s_14533ed70_52 *v10;
    struct s_14533ed70_37 *v11, *v46;
    struct s_14533ed70_53 *v12;
    void *v13, *v19, *v26, *v29, *v34;
    struct s_14533ed70_55 *v14;
    struct s_14533ed70_56 *v18;
    struct s_14533ed70_57 *v21;
    struct s_14533ed70_58 *v25;
    struct s_14533ed70_35 *v31;
    struct s_14533ed70_42 *v35;
    struct s_14533ed70_43 *v39;
    struct s_14533ed70_44 *v40;
    struct s_14533ed70_47 *v43;
    struct s_14533ed70_45 *v44;
    struct s_14533ed70_46 *v47;
    struct s_14533ed70_40 *v54;
    struct s_14533ed70_48 *v58;
    struct s_14533ed70_49 *v59;
    uint8_t local_71;
    uint8_t local_70[8];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 0;
        for (;;) {
            *(uint128_u *)(g_148fca780 + v3) = *(uint128_u *)a1;
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_14533ed70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533ed70_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_14533ed70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533ed70_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint8_t *)v1 == 1), 0)) {
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_70 = *(uint64_u *)v13 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = *(uint8_t *)*(uint64_u *)local_70;
                    v16 = v14->f0x8_8;
                    local_71 = v15;
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v17 = v16;
                    } else {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v18->f0x8_8;
                    }
                } else {
                    v19 = *(ptr_u *)local_70;
                    v15 = *(uint8_t *)v19;
                    local_71 = v15;
                    v17 = 1;
                }
                v20 = ((uint64_t)(v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 4;
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = *(uint8_t *)*(uint64_u *)local_70;
                    v23 = v21->f0x8_8;
                    local_71 = v22;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v26 = *(ptr_u *)local_70;
                    v22 = *(uint8_t *)v26;
                    local_71 = v22;
                    v24 = 1;
                }
                v27 = ((uint64_t)(v22 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v27 = *(uint32_u *)v27 | 4;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                    if (v28 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                }
                v29 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_70 + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
                v29 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
            v30 = v3 + 340;
            if (v3 == 1700) {
                return (uint64_t)v29;
            }
            v3 = v30;
        }
    }
    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v32 = v31->f0x8_8;
    v33 = v32;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        sub_1455db994();
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = *(ptr_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v36 = *(uint64_u *)v34 + 4756;
        v37 = v35->f0x8_8;
        v38 = *(uint8_t *)v36;
        if (v37 != 0) {
            v33 = v37;
        } else {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v39->f0x8_8;
        }
    } else {
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v38 = *(uint8_t *)v36;
    }
    *(uint128_u *)(g_148fca780 + (*(uint8_t *)v1 + (uint64_t)v38) * 340) = *(uint128_u *)a1;
    if (__builtin_expect(!!(v33 == 0), 0)) {
        sub_1455db994();
        v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v40->f0x8_8;
    }
    v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v42 = *(ptr_u *)v41;
    if (v42 != NULL) {
        if (__builtin_expect(!!(v33 == 0), 0)) {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = *(ptr_u *)v41;
            v33 = v43->f0x8_8;
        }
        v42->f0x20_64 = v42->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v33 == 0), 0)) {
        sub_1455db994();
        v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v33 = v44->f0x8_8;
    }
    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v46 = *(ptr_u *)v45;
    if (v46 != NULL) {
        if (__builtin_expect(!!(v33 == 0), 0)) {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = *(ptr_u *)v45;
            v33 = v47->f0x8_8;
        }
        v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
    }
    if (v33 == 0) {
        sub_1455db994();
    }
    v48 = *(uint8_t *)v1;
    if (v48 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 4;
        v29 = (void *)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint8_t *)v36;
            v50 = v49;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v51 = *(uint8_t *)v1;
                v52 = ((uint64_t)(v49 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 4;
                v53 = v51;
            } else {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = *(uint8_t *)v1;
                v56 = ((uint64_t)(v49 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 4;
                if (v54->f0x8_8 == 0) {
                    sub_1455db994();
                    v57 = *(uint8_t *)v36;
                    v50 = v57;
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (__builtin_expect(!!(v58->f0x8_8 == 0), 1)) {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v60 = v57 + (uint32_t)*(uint8_t *)v1;
                        v61 = (v60 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | 4;
                        if (v59->f0x8_8 != 0) {
                            v50 = *(uint8_t *)v36;
                            v29 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
                            *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
                            return (uint64_t)v29;
                        }
                        sub_1455db994();
                        v50 = *(uint8_t *)v36;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v29 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
                            *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
                            return (uint64_t)v29;
                        }
                        sub_1455db994();
                        v29 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
                        *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
                        return (uint64_t)v29;
                    }
                    v53 = *(uint8_t *)v1;
                } else {
                    v50 = *(uint8_t *)v36;
                    v53 = v55;
                }
            }
            v62 = ((uint64_t)(v53 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v62 = *(uint8_t *)v62 | 4;
            v29 = (void *)&g_148fcf8b0 + ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v1) << 2);
            *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
            return (uint64_t)v29;
        }
        v63 = (uint64_t)(v48 + (uint32_t)*(uint8_t *)v36) << 2;
        v64 = v63 + (uint64_t)g_148fcf880;
        v65 = v63 + (uint64_t)g_148fcf898;
        *(uint32_u *)v64 = *(uint32_u *)v64 | 4;
        v29 = (void *)&g_148fcf8b0 + v63;
        *(uint8_t *)v65 = *(uint8_t *)v65 | 4;
    }
    *(uint8_t *)v29 = *(uint8_t *)v29 | 4;
    return (uint64_t)v29;
}

void sub_14533f4a0(void *a1)
{
    uint64_t rsi;
    void *rdi;
    struct s_14533f4a0_33 *v1;
    uint64_t v2, v4, v15, v21, v22, v23, v28, v29, v30, v31, v42, v46, v52, v53, v54, v55, v56, v59, v65,
        v71;
    void *v3, *v32;
    struct s_14533f4a0_42 *v5;
    uint8_t v6, v7, v14, v16, v18, v19, v25, v26, v33, v35, v41, v43, v44, v45, v47, v49, v50, v61, v62,
        v67, v68, v73, v74;
    struct s_14533f4a0_43 *v8;
    struct s_14533f4a0_36 *v9, *v36;
    struct s_14533f4a0_44 *v10;
    struct s_14533f4a0_45 *v11;
    struct s_14533f4a0_37 *v12, *v39;
    struct s_14533f4a0_46 *v13;
    struct s_14533f4a0_48 *v17;
    struct s_14533f4a0_49 *v20;
    struct s_14533f4a0_50 *v24;
    struct s_14533f4a0_51 *v27;
    struct s_14533f4a0_53 *v34;
    struct s_14533f4a0_54 *v37;
    struct s_14533f4a0_55 *v38;
    struct s_14533f4a0_63 *v40;
    struct s_14533f4a0_64 *v48;
    struct s_14533f4a0_65 *v51;
    uint32_t v57, v64, v70, v76;
    struct s_14533f4a0_39 *v58;
    struct s_14533f4a0_56 *v60;
    struct s_14533f4a0_57 *v63;
    struct s_14533f4a0_58 *v66;
    struct s_14533f4a0_59 *v69;
    struct s_14533f4a0_60 *v72;
    struct s_14533f4a0_61 *v75;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = 0;
    v3 = (void *)g_148fcdeb0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(v1->f0x1110_8 == 0), 0)) {
            rdi = a1 + (v2 << 4);
            v4 = 12;
            do {
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v5->f0x8_8;
                if (v6 != 0) {
                    v7 = v6;
                } else {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = v8->f0x8_8;
                }
                v9 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
                if (v9 != NULL) {
                    if (v7 == 0) {
                        sub_1455db994();
                        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v9 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
                        v7 = v10->f0x8_8;
                    }
                    v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
                }
                if (v7 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = v11->f0x8_8;
                }
                v12 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
                if (v12 != NULL) {
                    if (v7 == 0) {
                        sub_1455db994();
                        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v12 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
                        v7 = v13->f0x8_8;
                    }
                    v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
                }
                if (v7 == 0) {
                    sub_1455db994();
                }
                v14 = v1->f0x1110_8;
                if (__builtin_expect(!!(v14 != 1), 1)) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                    v15 = (uint64_t)&g_148fcf8c4;
                } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v16 = v1->f0x1294_8;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    if (v18 != 0) {
                        v19 = v18;
                    } else {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v20->f0x8_8;
                    }
                    v21 = v16 + (uint32_t)v1->f0x1110_8;
                    v22 = (v21 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                    if (__builtin_expect(!!(v19 == 0), 0)) {
                        sub_1455db994();
                        v23 = (v21 & 0xffffffffffffff00) | v1->f0x1294_8;
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v24->f0x8_8;
                        if (v25 != 0) {
                            v26 = v25;
                        } else {
                            sub_1455db994();
                            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v26 = v27->f0x8_8;
                        }
                    } else {
                        v23 = (v21 & 0xffffffffffffff00) | v1->f0x1294_8;
                        v26 = 1;
                    }
                    v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                    if (__builtin_expect(!!(v26 == 0), 0)) {
                        sub_1455db994();
                        rsi = (v23 & 0xffffffffffffff00) | v1->f0x1294_8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rsi = (v23 & 0xffffffffffffff00) | v1->f0x1294_8;
                    }
                    v15 = ((uint64_t)((uint8_t)rsi + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v29 = (uint64_t)(v14 + (uint32_t)v1->f0x1294_8) << 2;
                    v30 = v29 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 0x20;
                    v31 = v29 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 0x20;
                    v15 = v29 + (uint64_t)&g_148fcf8b0;
                }
                *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
                v32 = v3 + v4;
                *(uint32_u *)(v32 - 12) = *(uint32_u *)rdi;
                *(uint32_u *)(v32 - 8) = *(uint32_u *)(rdi + 4);
                *(uint32_u *)(v32 - 4) = *(uint32_u *)(rdi + 8);
                *(uint32_u *)v32 = *(uint32_u *)(rdi + 12);
                v4 = v4 + 656;
            } while (v4 != 3948);
        } else {
            v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (__builtin_expect(!!(v33 == 0), 0)) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v34->f0x8_8;
            } else {
                v35 = v33;
            }
            v36 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
            if (__builtin_expect(!!(v36 != NULL), 0)) {
                if (v35 == 0) {
                    sub_1455db994();
                    v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v36 = (struct s_14533f4a0_36 *)v1->f0x12a8_64;
                    v35 = v37->f0x8_8;
                }
                v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v35 == 0), 0)) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v38->f0x8_8;
            }
            v39 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
            if (v39 != NULL) {
                if (v35 == 0) {
                    sub_1455db994();
                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v39 = (struct s_14533f4a0_37 *)v1->f0x1108_64;
                    v35 = v40->f0x8_8;
                }
                v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
            }
            if (v35 == 0) {
                sub_1455db994();
            }
            v41 = v1->f0x1110_8;
            if (__builtin_expect(!!(v41 != 1), 1)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v42 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = v1->f0x1294_8;
                v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v44 != 0) {
                    v45 = v44;
                } else {
                    sub_1455db994();
                    v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                v46 = ((uint64_t)(v43 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 0x20;
                if (v45 == 0) {
                    sub_1455db994();
                    v47 = v1->f0x1294_8;
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = v48->f0x8_8;
                    if (v49 != 0) {
                        v50 = v49;
                    } else {
                        sub_1455db994();
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v50 = v51->f0x8_8;
                    }
                } else {
                    v47 = v1->f0x1294_8;
                    v50 = 1;
                }
                v52 = ((uint64_t)(v47 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 0x20;
                if (v50 == 0) {
                    sub_1455db994();
                    rsi = ((uint64_t)g_148fcf880 & 0xffffffffffffff00) | v1->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rsi = v1->f0x1294_8;
                }
                v42 = ((uint64_t)((uint8_t)rsi + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v53 = (uint64_t)(v41 + (uint32_t)v1->f0x1294_8) << 2;
                v54 = v53 + (uint64_t)g_148fcf880;
                *(uint32_u *)v54 = *(uint32_u *)v54 | 0x20;
                v55 = v53 + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 0x20;
                v42 = v53 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v42 = *(uint8_t *)v42 | 0x20;
            v56 = v2 << 4;
            rdi = a1 + v56;
            v57 = *(uint32_u *)rdi;
            v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v58->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v59 = (rsi & 0xffffffffffffff00) | v1->f0x1294_8;
                v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v61 = v60->f0x8_8;
                if (__builtin_expect(!!(v61 != 0), 0)) {
                    v62 = v61;
                } else {
                    sub_1455db994();
                    v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v62 = v63->f0x8_8;
                }
            } else {
                v59 = v1->f0x1294_8;
                v62 = 1;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v59) * 656 + v56) = v57;
            v64 = *(uint32_u *)(rdi + 4);
            if (__builtin_expect(!!(v62 == 0), 0)) {
                sub_1455db994();
                v65 = (v59 & 0xffffffffffffff00) | v1->f0x1294_8;
                v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = v66->f0x8_8;
                if (__builtin_expect(!!(v67 != 0), 0)) {
                    v68 = v67;
                } else {
                    sub_1455db994();
                    v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v68 = v69->f0x8_8;
                }
            } else {
                v65 = v1->f0x1294_8;
                v68 = 1;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v65) * 656 + v56 + 4) = v64;
            v70 = *(uint32_u *)(rdi + 8);
            if (__builtin_expect(!!(v68 == 0), 0)) {
                sub_1455db994();
                v71 = (v65 & 0xffffffffffffff00) | v1->f0x1294_8;
                v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v73 = v72->f0x8_8;
                if (__builtin_expect(!!(v73 != 0), 0)) {
                    v74 = v73;
                } else {
                    sub_1455db994();
                    v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v74 = v75->f0x8_8;
                }
            } else {
                v71 = v1->f0x1294_8;
                v74 = 1;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v71) * 656 + v56 + 8) = v70;
            v76 = *(uint32_u *)(rdi + 12);
            if (__builtin_expect(!!(v74 == 0), 0)) {
                sub_1455db994();
                rsi = (v71 & 0xffffffffffffff00) | v1->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                rsi = v1->f0x1294_8;
            }
            *(uint32_u *)(g_148fcdeb0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)rsi) * 656 + v56 + 12) = v76;
        }
        v2 = v2 + 1;
        v3 = v3 + 16;
    } while (v2 != 17);
    return;
}

void sub_14533fe70(float a1)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v6, v14, v17, v22, v23, v28, v43, v50, v55, v56, v57, v58, v60, v62, v74, v79, v80,
        v85, v90, v94, v98, v100, v104, v108, v112, v113, v114, v115, v116, v117;
    struct s_14533fe70_34 *v2, *v61;
    struct s_14533fe70_48 *v4;
    uint8_t v5, v13, v19, v20, v25, v26, v29, v30, v32, v34, v42, v45, v47, v48, v52, v53, v64, v65, v76,
        v77, v82, v83, v87, v89, v97, v101, v102, v103, v105, v107, v109, v119;
    struct s_14533fe70_49 *v7;
    struct s_14533fe70_36 *v8, *v36, *v67, *v91;
    struct s_14533fe70_50 *v9;
    struct s_14533fe70_51 *v10;
    struct s_14533fe70_37 *v11, *v40, *v70, *v95;
    struct s_14533fe70_52 *v12;
    void *v15, *v35, *v39, *v44, *v59, *v72, *v99, *v118;
    struct s_14533fe70_53 *v16;
    struct s_14533fe70_54 *v18;
    struct s_14533fe70_55 *v21;
    struct s_14533fe70_56 *v24;
    struct s_14533fe70_57 *v27;
    struct s_14533fe70_35 *v31;
    struct s_14533fe70_70 *v33;
    struct s_14533fe70_79 *v37;
    struct s_14533fe70_71 *v38;
    struct s_14533fe70_72 *v41;
    struct s_14533fe70_44 *v46;
    struct s_14533fe70_45 *v49;
    struct s_14533fe70_80 *v51;
    struct s_14533fe70_81 *v54;
    struct s_14533fe70_59 *v63;
    struct s_14533fe70_60 *v66;
    struct s_14533fe70_61 *v68;
    struct s_14533fe70_62 *v69;
    struct s_14533fe70_63 *v71;
    struct s_14533fe70_64 *v73;
    struct s_14533fe70_65 *v75;
    struct s_14533fe70_66 *v78;
    struct s_14533fe70_67 *v81;
    struct s_14533fe70_68 *v84;
    struct s_14533fe70_41 *v86;
    struct s_14533fe70_74 *v88;
    struct s_14533fe70_78 *v92;
    struct s_14533fe70_75 *v93;
    struct s_14533fe70_77 *v96;
    struct s_14533fe70_47 *v106;
    struct s_14533fe70_83 *v110;
    struct s_14533fe70_84 *v111;
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x8_8;
            }
            v8 = (struct s_14533fe70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14533fe70_36 *)v2->f0x12a8_64;
                    v6 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x8_8;
            }
            v11 = (struct s_14533fe70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14533fe70_37 *)v2->f0x1108_64;
                    v6 = ((uint64_t)v12 & 0xffffffffffffff00) | v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if ((uint8_t)v6 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
            }
            v13 = *(uint8_t *)v1;
            v14 = (v6 & 0xffffffffffffff00) | v13;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v15 = (void *)&g_148fcf8c4;
            } else {
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v16->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v17 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        v20 = v19;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                } else {
                    v17 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v20 = 1;
                }
                v22 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                if (__builtin_expect(!!(v20 == 0), 0)) {
                    sub_1455db994();
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v24->f0x8_8;
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        v26 = v25;
                    } else {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v27->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v26 = 1;
                }
                v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v29 = *(uint8_t *)v1;
                v15 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)v29) << 2);
                v14 = v29;
            }
            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
            *(float_u *)(g_148fce070 + v3) = a1;
            v3 = v3 + 656;
        } while (v3 != 3936);
        v30 = (uint8_t)(uint64_t)&v2->f0x12a8_64;
    } else {
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v33->f0x8_8;
        } else {
            v34 = v32;
        }
        v35 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (__builtin_expect(!!(v34 == 0), 0)) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v34 = v37->f0x8_8;
                rbx = v35;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v34 == 0), 0)) {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v38->f0x8_8;
        }
        v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            if (__builtin_expect(!!(v34 == 0), 0)) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(ptr_u *)v39;
                v34 = v41->f0x8_8;
                rbx = v39;
            }
            v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v34 == 0), 0)) {
            sub_1455db994();
        }
        v42 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v42 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v43 = (uint64_t)&g_148fcf8c4;
        } else {
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            rbx = (void *)(*(uint64_u *)v44 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v45 = *(uint8_t *)rbx;
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = v46->f0x8_8;
                if (v47 != 0) {
                    v48 = v47;
                } else {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = v49->f0x8_8;
                }
                v50 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v50 = *(uint32_u *)v50 | 0x20;
                if (v48 == 0) {
                    sub_1455db994();
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)rbx;
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v52 = v51->f0x8_8;
                    if (v52 != 0) {
                        v53 = v52;
                    } else {
                        sub_1455db994();
                        v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v53 = v54->f0x8_8;
                    }
                } else {
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)rbx;
                    v53 = 1;
                }
                v55 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 0x20;
                if (__builtin_expect(!!(v53 == 0), 0)) {
                    sub_1455db994();
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)rbx);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | *(uint8_t *)rbx);
                }
                v43 = ((uint64_t)((uint8_t)(uint64_t)rbx + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v56 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)rbx) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 0x20;
                v43 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v30 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v30 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v14 = *(uint8_t *)v1;
        *(float_u *)(g_148fce070 + (v30 + v14) * 656) = a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v60);
        v14 = (v60 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (__builtin_expect(!!(((uint8_t)v14 & 1) == 0), 1)) {
        v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v62 = 0;
        do {
            v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v64 = v63->f0x8_8;
            if (v64 != 0) {
                v65 = v64;
            } else {
                sub_1455db994();
                v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v65 = v66->f0x8_8;
            }
            v67 = (struct s_14533fe70_36 *)v61->f0x12a8_64;
            if (v67 != NULL) {
                if (v65 == 0) {
                    sub_1455db994();
                    v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v67 = (struct s_14533fe70_36 *)v61->f0x12a8_64;
                    v65 = v68->f0x8_8;
                }
                v67->f0x20_64 = v67->f0x20_64 | 0x10000000000;
            }
            if (v65 == 0) {
                sub_1455db994();
                v69 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v65 = v69->f0x8_8;
            }
            v70 = (struct s_14533fe70_37 *)v61->f0x1108_64;
            if (v70 != NULL) {
                if (v65 == 0) {
                    sub_1455db994();
                    v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v70 = (struct s_14533fe70_37 *)v61->f0x1108_64;
                    v65 = v71->f0x8_8;
                }
                v70->f0x20_64 = v70->f0x20_64 | 0x10000000000;
            }
            if (v65 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v72 = (void *)&g_148fcf8c4;
            } else {
                v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v73->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v74 = (rbp & 0xffffffffffffff00) | v61->f0x1294_8;
                    v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v76 = v75->f0x8_8;
                    if (v76 != 0) {
                        v77 = v76;
                    } else {
                        sub_1455db994();
                        v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v77 = v78->f0x8_8;
                    }
                } else {
                    v74 = (rbp & 0xffffffffffffff00) | v61->f0x1294_8;
                    v77 = 1;
                }
                v79 = ((uint64_t)((uint8_t)v74 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v79 = *(uint32_u *)v79 | 0x20;
                if (__builtin_expect(!!(v77 == 0), 0)) {
                    sub_1455db994();
                    v80 = (v74 & 0xffffffffffffff00) | v61->f0x1294_8;
                    v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v82 = v81->f0x8_8;
                    if (v82 != 0) {
                        v83 = v82;
                    } else {
                        sub_1455db994();
                        v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v83 = v84->f0x8_8;
                    }
                } else {
                    v80 = (v74 & 0xffffffffffffff00) | v61->f0x1294_8;
                    v83 = 1;
                }
                v85 = ((uint64_t)((uint8_t)v80 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v85 = *(uint32_u *)v85 | 0x20;
                if (__builtin_expect(!!(v83 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v80 & 0xffffffffffffff00) | v61->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v80 & 0xffffffffffffff00) | v61->f0x1294_8;
                }
                v72 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v72 = *(uint8_t *)v72 | 0x20;
            *(uint32_u *)(g_148fce07c + v62) = 0;
            v62 = v62 + 656;
        } while (v62 != 3936);
    } else {
        v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v87 = v86->f0x8_8;
        if (v87 == 0) {
            sub_1455db994();
            v88 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v88->f0x8_8;
        } else {
            v89 = v87;
        }
        v90 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v91 = *(ptr_u *)v90;
        if (__builtin_expect(!!(v91 != NULL), 0)) {
            if (v89 == 0) {
                sub_1455db994();
                v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = *(ptr_u *)v90;
                v89 = v92->f0x8_8;
                v30 = v90;
            }
            v91->f0x20_64 = v91->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
            v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v89 = v93->f0x8_8;
        }
        v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v95 = *(ptr_u *)v94;
        if (v95 != NULL) {
            if (v89 == 0) {
                sub_1455db994();
                v96 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v95 = *(ptr_u *)v94;
                v89 = v96->f0x8_8;
                v30 = v94;
            }
            v95->f0x20_64 = v95->f0x20_64 | 0x10000000000;
        }
        if (v89 == 0) {
            sub_1455db994();
        }
        v97 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v97 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v98 = (uint64_t)&g_148fcf8c4;
        } else {
            v99 = (void *)*(uint64_t __seg_gs *)0x58;
            v100 = *(uint64_u *)v99 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v99 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v101 = *(uint8_t *)v100;
                v102 = v101;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v103 = *(uint8_t *)v1;
                    v104 = ((uint64_t)(v101 + (uint32_t)v103) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v104 = *(uint32_u *)v104 | 0x20;
                    v105 = v103;
                } else {
                    sub_1455db994();
                    v106 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = *(uint8_t *)v1;
                    v108 = ((uint64_t)(v101 + (uint32_t)v107) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v108 = *(uint32_u *)v108 | 0x20;
                    if (v106->f0x8_8 == 0) {
                        sub_1455db994();
                        v109 = *(uint8_t *)v100;
                        v102 = v109;
                        v110 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v110->f0x8_8 == 0) {
                            sub_1455db994();
                            v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v112 = v109 + (uint32_t)*(uint8_t *)v1;
                            v113 = (v112 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v113 = *(uint32_u *)v113 | 0x20;
                            if (v111->f0x8_8 != 0) {
                                v102 = *(uint8_t *)v100;
                                goto L_b47;
                            }
                            sub_1455db994();
                            v102 = *(uint8_t *)v100;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b47;
                            sub_1455db994();
                            goto L_b47;
                        }
                        v105 = *(uint8_t *)v1;
                    } else {
                        v102 = *(uint8_t *)v100;
                        v105 = v107;
                    }
                }
                v114 = ((uint64_t)(v105 + (uint32_t)v102) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v114 = *(uint8_t *)v114 | 0x20;
            L_b47:
                v98 = ((uint64_t)(v102 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                v30 = v102;
            } else {
                v115 = (uint64_t)(v97 + (uint32_t)*(uint8_t *)v100) << 2;
                v116 = v115 + (uint64_t)g_148fcf880;
                *(uint32_u *)v116 = *(uint32_u *)v116 | 0x20;
                v117 = v115 + (uint64_t)g_148fcf898;
                *(uint8_t *)v117 = *(uint8_t *)v117 | 0x20;
                v98 = v115 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v98 = *(uint8_t *)v98 | 0x20;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v118 = (void *)*(uint64_t __seg_gs *)0x58;
            v119 = *(uint8_t *)(*(uint64_u *)v118 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v118 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v119 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fce07c + (*(uint8_t *)v1 + (uint64_t)v119) * 656) = 0;
    }
    return;
}

uint64_t sub_145340b70(float a1)
{
    uint64_t rbp;
    void *rbx;
    uint64_t v1, v3, v14, v17, v20, v23, v26, v28, v41, v43, v47, v51, v55, v56, v57, v58, v59, v60;
    struct s_145340b70_34 *v2;
    struct s_145340b70_42 *v4;
    uint8_t v5, v7, v16, v18, v22, v24, v30, v32, v40, v44, v45, v46, v48, v50, v52, v62;
    struct s_145340b70_50 *v6;
    struct s_145340b70_36 *v8, *v34;
    struct s_145340b70_51 *v9;
    struct s_145340b70_52 *v10;
    struct s_145340b70_37 *v11, *v38;
    struct s_145340b70_53 *v12;
    void *v13, *v27, *v33, *v37, *v42, *v61;
    struct s_145340b70_55 *v15;
    struct s_145340b70_56 *v19;
    struct s_145340b70_57 *v21;
    struct s_145340b70_58 *v25;
    struct s_145340b70_35 *v29;
    struct s_145340b70_43 *v31;
    struct s_145340b70_47 *v35;
    struct s_145340b70_44 *v36;
    struct s_145340b70_45 *v39;
    struct s_145340b70_41 *v49;
    struct s_145340b70_48 *v53;
    struct s_145340b70_49 *v54;
    uint64_t local_80;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 552;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v6->f0x8_8;
            } else {
                v7 = v5;
            }
            v8 = (struct s_145340b70_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145340b70_36 *)v2->f0x12a8_64;
                    v7 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v10->f0x8_8;
            }
            v11 = (struct s_145340b70_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145340b70_37 *)v2->f0x1108_64;
                    v7 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint8_t *)v1 == 1), 0)) {
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(uint64_u *)v13 + 4756;
                local_80 = v14;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v15->f0x8_8;
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v14;
                    if (__builtin_expect(!!(v16 != 0), 0)) {
                        v18 = v16;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v17 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v14;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 8;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v21->f0x8_8;
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v14;
                    if (__builtin_expect(!!(v22 != 0), 0)) {
                        v24 = v22;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | *(uint8_t *)v14;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 8;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v14;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v23 & 0xffffffffffffff00) | *(uint8_t *)v14;
                }
                v27 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v27 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v27 = *(uint8_t *)v27 | 8;
            *(float_u *)(g_148fcaec0 + v3) = a1;
            v28 = v3 + 2044;
            if (v3 == 0x2a14) {
                return (uint64_t)v27;
            }
            v3 = v28;
        }
    }
    v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v30 = v29->f0x8_8;
    if (v30 == 0) {
        sub_1455db994();
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
    } else {
        v32 = v30;
    }
    v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v34 = *(ptr_u *)v33;
    if (v34 != NULL) {
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = *(ptr_u *)v33;
            v32 = v35->f0x8_8;
            rbx = v33;
        }
        v34->f0x20_64 = v34->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v32 == 0), 0)) {
        sub_1455db994();
        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v36->f0x8_8;
    }
    v37 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v38 = *(ptr_u *)v37;
    if (v38 != NULL) {
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = *(ptr_u *)v37;
            v32 = v39->f0x8_8;
            rbx = v37;
        }
        v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
    }
    if (v32 == 0) {
        sub_1455db994();
    }
    v40 = *(uint8_t *)v1;
    if (v40 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v41 = (uint64_t)&g_148fcf8c4;
    } else {
        v42 = (void *)*(uint64_t __seg_gs *)0x58;
        v43 = *(uint64_u *)v42 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = *(uint8_t *)v43;
            v45 = v44;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v46 = *(uint8_t *)v1;
                v47 = ((uint64_t)(v44 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v47 = *(uint32_u *)v47 | 8;
                v48 = v46;
            } else {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v50 = *(uint8_t *)v1;
                v51 = ((uint64_t)(v44 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v51 = *(uint32_u *)v51 | 8;
                if (v49->f0x8_8 == 0) {
                    sub_1455db994();
                    v52 = *(uint8_t *)v43;
                    v45 = v52;
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (__builtin_expect(!!(v53->f0x8_8 == 0), 1)) {
                        sub_1455db994();
                        v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v55 = v52 + (uint32_t)*(uint8_t *)v1;
                        v56 = (v55 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v56 = *(uint32_u *)v56 | 8;
                        if (__builtin_expect(!!(v54->f0x8_8 != 0), 0)) {
                            v45 = *(uint8_t *)v43;
                            goto L_b23;
                        }
                        sub_1455db994();
                        v45 = *(uint8_t *)v43;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                        sub_1455db994();
                        goto L_b23;
                    }
                    v48 = *(uint8_t *)v1;
                } else {
                    v45 = *(uint8_t *)v43;
                    v48 = v50;
                }
            }
            v57 = ((uint64_t)(v48 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v57 = *(uint8_t *)v57 | 8;
        L_b23:
            v41 = ((uint64_t)(v45 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            rbx = (void *)(uint64_t)v45;
        } else {
            v58 = (uint64_t)(v40 + (uint32_t)*(uint8_t *)v43) << 2;
            v59 = v58 + (uint64_t)g_148fcf880;
            *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
            v60 = v58 + (uint64_t)g_148fcf898;
            *(uint8_t *)v60 = *(uint8_t *)v60 | 8;
            v41 = v58 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v41 = *(uint8_t *)v41 | 8;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v61 = (void *)*(uint64_t __seg_gs *)0x58;
        v62 = *(uint8_t *)(*(uint64_u *)v61 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v62 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v27 = (void *)((*(uint8_t *)v1 + (uint64_t)v62) * 2044);
    *(float_u *)(g_148fcb0e8 + (uint64_t)v27) = a1;
    return (uint64_t)v27;
}

void sub_145341290(void *a1)
{
    uint64_t v1, v3, v21, v28, v36, v41, v43, v47, v51, v55, v59, v63, v64, v65, v66, v67, v68;
    struct s_145341290_34 *v2;
    v256_t v4, v40;
    struct s_145341290_41 *v5;
    uint8_t v6, v8, v16, v17, v18, v23, v24, v25, v29, v32, v33, v37, v38, v50, v52, v53, v54, v56, v58,
        v60;
    struct s_145341290_50 *v7;
    struct s_145341290_36 *v9, *v44;
    struct s_145341290_51 *v10;
    struct s_145341290_52 *v11;
    struct s_145341290_37 *v12, *v48;
    struct s_145341290_53 *v13;
    void *v14, *v20, *v27, *v30, *v34;
    struct s_145341290_55 *v15;
    struct s_145341290_56 *v19;
    struct s_145341290_57 *v22;
    struct s_145341290_58 *v26;
    struct s_145341290_35 *v31;
    struct s_145341290_42 *v35;
    struct s_145341290_43 *v39;
    struct s_145341290_44 *v42;
    struct s_145341290_47 *v45;
    struct s_145341290_45 *v46;
    struct s_145341290_46 *v49;
    struct s_145341290_40 *v57;
    struct s_145341290_48 *v61;
    struct s_145341290_49 *v62;
    uint8_t local_71;
    uint8_t local_70[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 236;
        do {
            v4 = *(v256_u *)a1;
            *(v256_u *)(g_148fcaed4 + v3) = *(v256_u *)(a1 + 20);
            *(v256_u *)(g_148fcaec0 + v3) = v4;
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v7->f0x8_8;
            } else {
                v8 = v6;
            }
            v9 = (struct s_145341290_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_145341290_36 *)v2->f0x12a8_64;
                    v8 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v11->f0x8_8;
            }
            v12 = (struct s_145341290_37 *)v2->f0x1108_64;
            if (v12 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_145341290_37 *)v2->f0x1108_64;
                    v8 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint8_t *)v1 == 1), 0)) {
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)local_70 = *(uint64_u *)v14 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = *(uint8_t *)*(uint64_u *)local_70;
                    v17 = v15->f0x8_8;
                    local_71 = v16;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v20 = *(ptr_u *)local_70;
                    v16 = *(uint8_t *)v20;
                    local_71 = v16;
                    v18 = 1;
                }
                v21 = ((uint64_t)(v16 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v21 = *(uint32_u *)v21 | 8;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = *(uint8_t *)*(uint64_u *)local_70;
                    v24 = v22->f0x8_8;
                    local_71 = v23;
                    if (__builtin_expect(!!(v24 != 0), 0)) {
                        v25 = v24;
                    } else {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v26->f0x8_8;
                    }
                } else {
                    v27 = *(ptr_u *)local_70;
                    v23 = *(uint8_t *)v27;
                    local_71 = v23;
                    v25 = 1;
                }
                v28 = ((uint64_t)(v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
                if (__builtin_expect(!!(v25 == 0), 0)) {
                    sub_1455db994();
                    v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                    if (v29 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)local_70 = *(uint8_t *)*(uint64_u *)local_70;
                }
                v30 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_70 + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v30 = (void *)&g_148fcf8c4;
            }
            *(uint8_t *)v30 = *(uint8_t *)v30 | 8;
            v3 = v3 + 2044;
        } while (v3 != 0x30d4);
    } else {
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        v33 = v32;
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v34 = (void *)*(uint64_t __seg_gs *)0x58;
            v35 = *(ptr_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v37 = v35->f0x8_8;
            v36 = *(uint64_u *)v34 + 4756;
            v38 = *(uint8_t *)v36;
            if (v37 != 0) {
                v33 = v37;
            } else {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = v39->f0x8_8;
            }
        } else {
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
            v38 = *(uint8_t *)v36;
        }
        v40 = *(v256_u *)a1;
        v41 = (*(uint8_t *)v1 + (uint64_t)v38) * 2044;
        *(v256_u *)(g_148fcafc0 + v41) = *(v256_u *)(a1 + 20);
        *(v256_u *)(g_148fcafac + v41) = v40;
        if (v33 == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v42->f0x8_8;
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v44 = *(ptr_u *)v43;
        if (v44 != NULL) {
            if (v33 == 0) {
                sub_1455db994();
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = *(ptr_u *)v43;
                v33 = v45->f0x8_8;
            }
            v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
        }
        if (v33 == 0) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v46->f0x8_8;
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v48 = *(ptr_u *)v47;
        if (v48 != NULL) {
            if (v33 == 0) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = *(ptr_u *)v47;
                v33 = v49->f0x8_8;
            }
            v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
        }
        if (v33 == 0) {
            sub_1455db994();
        }
        v50 = *(uint8_t *)v1;
        if (v50 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v51 = (uint64_t)&g_148fcf8c4;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v52 = *(uint8_t *)v36;
                v53 = v52;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v54 = *(uint8_t *)v1;
                    v55 = ((uint64_t)(v52 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v55 = *(uint32_u *)v55 | 8;
                    v56 = v54;
                } else {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v58 = *(uint8_t *)v1;
                    v59 = ((uint64_t)(v52 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v59 = *(uint32_u *)v59 | 8;
                    if (v57->f0x8_8 == 0) {
                        sub_1455db994();
                        v60 = *(uint8_t *)v36;
                        v53 = v60;
                        v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v61->f0x8_8 == 0) {
                            sub_1455db994();
                            v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v63 = v60 + (uint32_t)*(uint8_t *)v1;
                            v64 = (v63 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v64 = *(uint32_u *)v64 | 8;
                            if (v62->f0x8_8 != 0) {
                                v53 = *(uint8_t *)v36;
                                v51 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                                *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                                return;
                            }
                            sub_1455db994();
                            v53 = *(uint8_t *)v36;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v51 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                                *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                                return;
                            }
                            sub_1455db994();
                            v51 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                            return;
                        }
                        v56 = *(uint8_t *)v1;
                    } else {
                        v53 = *(uint8_t *)v36;
                        v56 = v58;
                    }
                }
                v65 = ((uint64_t)(v56 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v65 = *(uint8_t *)v65 | 8;
                v51 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
                return;
            }
            v66 = (uint64_t)(v50 + (uint32_t)*(uint8_t *)v36) << 2;
            v67 = v66 + (uint64_t)g_148fcf880;
            *(uint32_u *)v67 = *(uint32_u *)v67 | 8;
            v68 = v66 + (uint64_t)g_148fcf898;
            *(uint8_t *)v68 = *(uint8_t *)v68 | 8;
            v51 = v66 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v51 = *(uint8_t *)v51 | 8;
    }
    return;
}

void sub_1453419f0(struct s_1453419f0_0 *a1, struct s_1453419f0_1 *a2)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t v1, v3, v6, v14, v17, v22, v23, v28, v30, v35, v39, v43, v45, v51, v52, v57, v58, v59, v60,
        v66, v71, v82, v87, v91, v95, v96, v98, v102, v104, v108, v113, v116, v124, v126, v127, v128,
        v140, v147, v148, v149, v162, v167, v180, v185, v186, v191;
    struct s_1453419f0_34 *v2, *v69, *v132, *v163, *v166;
    struct s_1453419f0_48 *v4;
    uint8_t v5, v13, v19, v20, v25, v26, v29, v32, v34, v42, v46, v48, v49, v54, v55, v65, v67, v73, v74,
        v78, v79, v84, v86, v94, v99, v100, v101, v103, v105, v107, v109, v110, v112, v114, v117, v118,
        v119, v120, v121, v122, v123, v125, v133, v134, v136, v138, v142, v145, v146, v150, v152, v154,
        v157, v158, v159, v160, v164, v169, v170, v182, v183, v188, v189;
    struct s_1453419f0_49 *v7;
    struct s_1453419f0_36 *v8, *v36, *v88, *v172;
    struct s_1453419f0_50 *v9;
    struct s_1453419f0_51 *v10;
    struct s_1453419f0_52 *v11;
    struct s_1453419f0_53 *v12;
    void *v15, *v44, *v62, *v64, *v97, *v130, *v139, *v143, *v155, *v178;
    struct s_1453419f0_54 *v16;
    struct s_1453419f0_55 *v18;
    struct s_1453419f0_56 *v21;
    struct s_1453419f0_57 *v24;
    struct s_1453419f0_58 *v27;
    struct s_1453419f0_35 *v31;
    struct s_1453419f0_71 *v33;
    struct s_1453419f0_86 *v37;
    struct s_1453419f0_72 *v38;
    struct s_1453419f0_37 *v40, *v92, *v175;
    struct s_1453419f0_73 *v41;
    struct s_1453419f0_44 *v47;
    struct s_1453419f0_45 *v50;
    struct s_1453419f0_88 *v53;
    struct s_1453419f0_89 *v56;
    uint32_t v61, v70, v76, v81, v129, v137, v141, v151, v153, v161, v165;
    struct s_1453419f0_74 *v63;
    struct s_1453419f0_75 *v68;
    struct s_1453419f0_76 *v72;
    struct s_1453419f0_77 *v75;
    struct s_1453419f0_78 *v77;
    struct s_1453419f0_79 *v80;
    struct s_1453419f0_41 *v83;
    struct s_1453419f0_81 *v85;
    struct s_1453419f0_87 *v89;
    struct s_1453419f0_82 *v90;
    struct s_1453419f0_85 *v93;
    struct s_1453419f0_47 *v106;
    struct s_1453419f0_91 *v111;
    struct s_1453419f0_92 *v115;
    struct s_1453419f0_83 *v131;
    struct s_1453419f0_84 *v135;
    struct s_1453419f0_93 *v144;
    struct s_1453419f0_94 *v156;
    struct s_1453419f0_60 *v168;
    struct s_1453419f0_61 *v171;
    struct s_1453419f0_62 *v173;
    struct s_1453419f0_63 *v174;
    struct s_1453419f0_64 *v176;
    v256_t v177;
    struct s_1453419f0_65 *v179;
    struct s_1453419f0_66 *v181;
    struct s_1453419f0_67 *v184;
    struct s_1453419f0_68 *v187;
    struct s_1453419f0_69 *v190;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        local_a0 = (uint64_t)&v2->f0x12a8_64;
        *(ptr_u *)local_98 = (void *)v2 + 4360;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (__builtin_expect(!!(v5 != 0), 1)) {
                v6 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0x8_8;
            }
            v8 = (struct s_1453419f0_36 *)v2->f0x12a8_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_1453419f0_36 *)v2->f0x12a8_64;
                    v6 = ((uint64_t)v9 & 0xffffffffffffff00) | v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = ((uint64_t)v10 & 0xffffffffffffff00) | v10->f0x8_8;
            }
            v11 = *(ptr_u *)*(uint64_u *)local_98;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                if ((uint8_t)v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)*(uint64_u *)local_98;
                    v6 = ((uint64_t)v12 & 0xffffffffffffff00) | v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!((uint8_t)v6 == 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v6);
            }
            v13 = *(uint8_t *)v1;
            v14 = (v6 & 0xffffffffffffff00) | v13;
            if (__builtin_expect(!!(v13 != 1), 0)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v15 = (void *)&g_148fcf8c4;
            } else {
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v16->f0x8_8 == 0) {
                    sub_1455db994();
                    v17 = (r12 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (__builtin_expect(!!(v19 != 0), 0)) {
                        v20 = v19;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                } else {
                    v17 = (r12 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v20 = 1;
                }
                v22 = ((uint64_t)((uint8_t)v17 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v22 = *(uint32_u *)v22 | 0x20;
                if (v20 == 0) {
                    sub_1455db994();
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = v24->f0x8_8;
                    if (v25 != 0) {
                        v26 = v25;
                    } else {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v27->f0x8_8;
                    }
                } else {
                    v23 = (v17 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v26 = 1;
                }
                v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v28 = *(uint32_u *)v28 | 0x20;
                if (v26 == 0) {
                    sub_1455db994();
                    r12 = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    r12 = (v23 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v29 = *(uint8_t *)v1;
                v15 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)r12 + (uint32_t)v29) << 2);
                v14 = v29;
            }
            *(uint8_t *)v15 = *(uint8_t *)v15 | 0x20;
            *(uint32_u *)(g_148fcdfd0 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fcdfd4 + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fcdfd8 + v3) = a1->f0x8_32;
            *(uint32_u *)(g_148fcdfdc + v3) = a1->f0xc_32;
            v30 = v3 + 656;
            if (v3 != 3280) {
                v3 = v30;
            } else {
                break;
            }
        }
    } else {
        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v32 = v31->f0x8_8;
        if (__builtin_expect(!!(v32 == 0), 0)) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v33->f0x8_8;
        } else {
            v34 = v32;
        }
        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v36 = *(ptr_u *)v35;
        if (v36 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = *(ptr_u *)v35;
                v34 = v37->f0x8_8;
            }
            v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v34 = v38->f0x8_8;
        }
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v40 = *(ptr_u *)v39;
        if (v40 != NULL) {
            if (v34 == 0) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v40 = *(ptr_u *)v39;
                v34 = v41->f0x8_8;
            }
            v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
        }
        if (v34 == 0) {
            sub_1455db994();
        }
        v42 = *(uint8_t *)v1;
        if (v42 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v43 = (uint64_t)&g_148fcf8c4;
        } else {
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            v45 = *(uint64_u *)v44 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v46 = *(uint8_t *)v45;
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v48 = v47->f0x8_8;
                if (__builtin_expect(!!(v48 != 0), 1)) {
                    v49 = v48;
                } else {
                    sub_1455db994();
                    v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = v50->f0x8_8;
                }
                v51 = ((uint64_t)(v46 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v51 = *(uint32_u *)v51 | 0x20;
                if (v49 == 0) {
                    sub_1455db994();
                    v52 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v45;
                    v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v54 = v53->f0x8_8;
                    if (__builtin_expect(!!(v54 != 0), 0)) {
                        v55 = v54;
                    } else {
                        sub_1455db994();
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v55 = v56->f0x8_8;
                    }
                } else {
                    v52 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v45;
                    v55 = 1;
                }
                v57 = ((uint64_t)((uint8_t)v52 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 0x20;
                if (__builtin_expect(!!(v55 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v52 & 0xffffffffffffff00) | *(uint8_t *)v45;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v52 & 0xffffffffffffff00) | *(uint8_t *)v45;
                }
                v43 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v58 = (uint64_t)(v42 + (uint32_t)*(uint8_t *)v45) << 2;
                v59 = v58 + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 0x20;
                v60 = v58 + (uint64_t)g_148fcf898;
                *(uint8_t *)v60 = *(uint8_t *)v60 | 0x20;
                v43 = v58 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v43 = *(uint8_t *)v43 | 0x20;
        v61 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v62 = (void *)*(uint64_t __seg_gs *)0x58;
            v63 = *(ptr_u *)(v62 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v64 = (void *)(*(uint64_u *)v62 + 4756);
            v65 = v63->f0x8_8;
            v66 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v64;
            if (__builtin_expect(!!(v65 != 0), 0)) {
                v67 = v65;
            } else {
                sub_1455db994();
                v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v67 = v68->f0x8_8;
            }
        } else {
            v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v66 = (rbp & 0xffffffffffffff00) | v69->f0x1294_8;
            v67 = 1;
            v64 = (void *)v69 + 4756;
        }
        *(uint32_u *)(g_148fcdfd0 + (*(uint8_t *)v1 + (uint64_t)(uint8_t)v66) * 656) = v61;
        v70 = a1->f0x4_32;
        if (v67 == 0) {
            sub_1455db994();
            v71 = (v66 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v73 = v72->f0x8_8;
            if (__builtin_expect(!!(v73 != 0), 0)) {
                v74 = v73;
            } else {
                sub_1455db994();
                v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v74 = v75->f0x8_8;
            }
        } else {
            v71 = (v66 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v74 = 1;
        }
        *(uint32_u *)(g_148fcdfd4 + (*(uint8_t *)v1 + (uint64_t)(uint8_t)v71) * 656) = v70;
        v76 = a1->f0x8_32;
        if (v74 == 0) {
            sub_1455db994();
            v30 = (v71 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v78 = v77->f0x8_8;
            if (__builtin_expect(!!(v78 != 0), 0)) {
                v79 = v78;
            } else {
                sub_1455db994();
                v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v79 = v80->f0x8_8;
            }
        } else {
            v30 = (v71 & 0xffffffffffffff00) | *(uint8_t *)v64;
            v79 = 1;
        }
        *(uint32_u *)(g_148fcdfd8 + (*(uint8_t *)v1 + (uint64_t)(uint8_t)v30) * 656) = v76;
        v81 = a1->f0xc_32;
        if (v79 == 0) {
            sub_1455db994();
            a1 = (struct s_1453419f0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v64);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            a1 = (struct s_1453419f0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v64);
        }
        v14 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcdfdc + ((uint8_t)(uint64_t)a1 + v14) * 656) = v81;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v82);
        v14 = (v82 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (__builtin_expect(!!(((uint8_t)v14 & 1) != 0), 0)) {
        v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v84 = v83->f0x8_8;
        if (v84 == 0) {
            sub_1455db994();
            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v86 = v85->f0x8_8;
        } else {
            v86 = v84;
        }
        v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v88 = *(ptr_u *)v87;
        if (v88 != NULL) {
            if (v86 == 0) {
                sub_1455db994();
                v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v88 = *(ptr_u *)v87;
                v86 = v89->f0x8_8;
            }
            v88->f0x20_64 = v88->f0x20_64 | 0x10000000000;
        }
        if (v86 == 0) {
            sub_1455db994();
            v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v86 = v90->f0x8_8;
        }
        v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v92 = *(ptr_u *)v91;
        if (v92 != NULL) {
            if (v86 == 0) {
                sub_1455db994();
                v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v92 = *(ptr_u *)v91;
                v86 = v93->f0x8_8;
            }
            v92->f0x20_64 = v92->f0x20_64 | 0x10000000000;
        }
        if (v86 == 0) {
            sub_1455db994();
        }
        v94 = *(uint8_t *)v1;
        if (v94 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v95 = (uint64_t)&g_148fcf8c4;
            v96 = v94;
        } else {
            v97 = (void *)*(uint64_t __seg_gs *)0x58;
            v98 = *(uint64_u *)v97 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v97 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v99 = *(uint8_t *)v98;
                v100 = v99;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v101 = *(uint8_t *)v1;
                    v102 = ((uint64_t)(v99 + (uint32_t)v101) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v102 = *(uint32_u *)v102 | 0x20;
                    v103 = v101;
                    v104 = ((uint64_t)(v103 + (uint32_t)v100) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v104 = *(uint8_t *)v104 | 0x20;
                    v105 = *(uint8_t *)v1;
                    v95 = ((uint64_t)(v100 + (uint32_t)v105) << 2) + (uint64_t)&g_148fcf8b0;
                    v96 = v105;
                } else {
                    sub_1455db994();
                    v106 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v107 = *(uint8_t *)v1;
                    v108 = ((uint64_t)(v99 + (uint32_t)v107) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v108 = *(uint32_u *)v108 | 0x20;
                    if (__builtin_expect(!!(v106->f0x8_8 == 0), 1)) {
                        sub_1455db994();
                        v109 = *(uint8_t *)v98;
                        v110 = v109;
                        v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (!(v111->f0x8_8 != 0)) {
                            sub_1455db994();
                            v115 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v116 = ((uint64_t)(v109 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v116 = *(uint32_u *)v116 | 0x20;
                            if (v115->f0x8_8 == 0) {
                                sub_1455db994();
                                v117 = *(uint8_t *)v98;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v118 = *(uint8_t *)v1;
                                    v95 = ((uint64_t)(v117 + (uint32_t)v118) << 2) + (uint64_t)&g_148fcf8b0;
                                    v96 = v118;
                                } else {
                                    sub_1455db994();
                                    v119 = *(uint8_t *)v1;
                                    v95 = ((uint64_t)(v117 + (uint32_t)v119) << 2) + (uint64_t)&g_148fcf8b0;
                                    v96 = v119;
                                }
                            } else {
                                v120 = *(uint8_t *)v98;
                                v121 = *(uint8_t *)v1;
                                v95 = ((uint64_t)(v120 + (uint32_t)v121) << 2) + (uint64_t)&g_148fcf8b0;
                                v96 = v121;
                            }
                        } else {
                            v112 = *(uint8_t *)v1;
                            v113 = ((uint64_t)(v112 + (uint32_t)v110) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v113 = *(uint8_t *)v113 | 0x20;
                            v114 = *(uint8_t *)v1;
                            v95 = ((uint64_t)(v110 + (uint32_t)v114) << 2) + (uint64_t)&g_148fcf8b0;
                            v96 = v114;
                        }
                    } else {
                        v122 = *(uint8_t *)v98;
                        v123 = v107;
                        v124 = ((uint64_t)(v123 + (uint32_t)v122) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v124 = *(uint8_t *)v124 | 0x20;
                        v125 = *(uint8_t *)v1;
                        v95 = ((uint64_t)(v122 + (uint32_t)v125) << 2) + (uint64_t)&g_148fcf8b0;
                        v96 = v125;
                    }
                }
            } else {
                v126 = (uint64_t)(v94 + (uint32_t)*(uint8_t *)v98) << 2;
                v127 = v126 + (uint64_t)g_148fcf880;
                *(uint32_u *)v127 = *(uint32_u *)v127 | 0x20;
                v128 = v126 + (uint64_t)g_148fcf898;
                *(uint8_t *)v128 = *(uint8_t *)v128 | 0x20;
                v95 = v126 + (uint64_t)&g_148fcf8b0;
                v96 = v94;
            }
        }
        *(uint8_t *)v95 = *(uint8_t *)v95 | 0x20;
        v129 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v130 = (void *)*(uint64_t __seg_gs *)0x58;
            v131 = *(ptr_u *)(v130 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v132 = *(ptr_u *)v130;
            v133 = v132->f0x1294_8;
            v134 = v133;
            if (v131->f0x8_8 == 0) {
                sub_1455db994();
                v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v96 = *(uint8_t *)v1;
                v136 = v135->f0x8_8;
                *(uint32_u *)(g_148fcdfe0 + (v133 + v96) * 656) = v129;
                v137 = a2->f0x4_32;
                if (v136 != 0) {
                    v138 = v132->f0x1294_8;
                    v139 = (void *)v132 + 4756;
                    v140 = ((uint8_t)v96 + (uint64_t)v138) * 656;
                    *(uint32_u *)(g_148fcdfe4 + v140) = v137;
                    v141 = a2->f0x8_32;
                    v142 = *(uint8_t *)v139;
                    goto L_b42;
                }
                sub_1455db994();
                v143 = (void *)*(uint64_t __seg_gs *)0x58;
                v144 = *(ptr_u *)(v143 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v145 = v132->f0x1294_8;
                v146 = v145;
                if (v144->f0x8_8 != 0) {
                    v96 = ((uint64_t)v144 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v139 = (void *)v132 + 4756;
                    v147 = ((uint8_t)v96 + (uint64_t)v146) * 656;
                    *(uint32_u *)(g_148fcdfe4 + v147) = v137;
                    v141 = a2->f0x8_32;
                    v142 = *(uint8_t *)v139;
                    goto L_b42;
                }
                sub_1455db994();
                v148 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v149 = *(uint8_t *)v1;
                v150 = *(uint8_t *)(v148 + 8);
                *(uint32_u *)(g_148fcdfe4 + (v145 + v149) * 656) = v137;
                v151 = a2->f0x8_32;
                if (v150 != 0) {
                    v139 = (void *)v132 + 4756;
                    v152 = *(uint8_t *)v139;
                    *(uint32_u *)(g_148fcdfe8 + ((uint8_t)v149 + (uint64_t)v152) * 656) = v151;
                    v153 = a2->f0xc_32;
                    v154 = *(uint8_t *)v139;
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v154) * 656) = v153;
                    return;
                }
                sub_1455db994();
                v155 = (void *)*(uint64_t __seg_gs *)0x58;
                v156 = *(ptr_u *)(v155 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v157 = v132->f0x1294_8;
                v158 = v157;
                if (v156->f0x8_8 != 0) {
                    v159 = *(uint8_t *)v1;
                    v139 = (void *)v132 + 4756;
                    *(uint32_u *)(g_148fcdfe8 + (v159 + (uint64_t)v158) * 656) = v151;
                    v153 = a2->f0xc_32;
                    v154 = *(uint8_t *)v139;
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v154) * 656) = v153;
                    return;
                }
                sub_1455db994();
                v160 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fcdfe8 + (*(uint8_t *)v1 + (uint64_t)v157) * 656) = v151;
                v153 = a2->f0xc_32;
                if (v160 != 0) {
                    v139 = (void *)v132 + 4756;
                    v154 = *(uint8_t *)v139;
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v154) * 656) = v153;
                    return;
                }
                sub_1455db994();
                v154 = v132->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v154) * 656) = v153;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v154) * 656) = v153;
                return;
            }
            v96 = ((uint64_t)v131 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v139 = (void *)v132 + 4756;
            *(uint32_u *)(g_148fcdfe0 + ((uint8_t)v96 + (uint64_t)v134) * 656) = v129;
            v161 = a2->f0x4_32;
            v162 = ((uint8_t)v96 + (uint64_t)v134) * 656;
            *(uint32_u *)(g_148fcdfe4 + v162) = v161;
            v141 = a2->f0x8_32;
        } else {
            v163 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v164 = v163->f0x1294_8;
            v139 = (void *)v163 + 4756;
            *(uint32_u *)(g_148fcdfe0 + ((uint8_t)v96 + (uint64_t)v164) * 656) = v129;
            v165 = a2->f0x4_32;
            v162 = ((uint8_t)v96 + (uint64_t)v164) * 656;
            *(uint32_u *)(g_148fcdfe4 + v162) = v165;
            v141 = a2->f0x8_32;
        }
        v142 = *(uint8_t *)v139;
    L_b42:
        *(uint32_u *)(g_148fcdfe8 + ((uint8_t)v96 + (uint64_t)v142) * 656) = v141;
        v153 = a2->f0xc_32;
        v154 = *(uint8_t *)v139;
        *(uint32_u *)(g_148fcdfec + (*(uint8_t *)v1 + (uint64_t)v154) * 656) = v153;
        return;
    }
    v166 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)local_98 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    v167 = 0;
    do {
        v168 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v169 = v168->f0x8_8;
        if (v169 != 0) {
            v170 = v169;
        } else {
            sub_1455db994();
            v171 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v170 = v171->f0x8_8;
        }
        v172 = (struct s_1453419f0_36 *)v166->f0x12a8_64;
        if (v172 != NULL) {
            if (v170 == 0) {
                sub_1455db994();
                v173 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v172 = (struct s_1453419f0_36 *)v166->f0x12a8_64;
                v170 = v173->f0x8_8;
            }
            v172->f0x20_64 = v172->f0x20_64 | 0x10000000000;
        }
        if (v170 == 0) {
            sub_1455db994();
            v174 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v170 = v174->f0x8_8;
        }
        v175 = (struct s_1453419f0_37 *)v166->f0x1108_64;
        if (v175 != NULL) {
            if (v170 == 0) {
                sub_1455db994();
                v176 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v175 = (struct s_1453419f0_37 *)v166->f0x1108_64;
                v170 = v176->f0x8_8;
            }
            v175->f0x20_64 = v175->f0x20_64 | 0x10000000000;
        }
        if (v170 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            v177 = *(v256_u *)local_98;
            *(v256_t *)g_148fcf880 = or256(v177, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v177, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v178 = (void *)&g_148fcf8c4;
        } else {
            v179 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v179->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v180 = ((uint64_t)a1 & 0xffffffffffffff00) | v166->f0x1294_8;
                v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v182 = v181->f0x8_8;
                if (__builtin_expect(!!(v182 != 0), 0)) {
                    v183 = v182;
                } else {
                    sub_1455db994();
                    v184 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v183 = v184->f0x8_8;
                }
            } else {
                v180 = ((uint64_t)a1 & 0xffffffffffffff00) | v166->f0x1294_8;
                v183 = 1;
            }
            v185 = ((uint64_t)((uint8_t)v180 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v185 = *(uint32_u *)v185 | 0x20;
            if (__builtin_expect(!!(v183 == 0), 0)) {
                sub_1455db994();
                v186 = (v180 & 0xffffffffffffff00) | v166->f0x1294_8;
                v187 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v188 = v187->f0x8_8;
                if (__builtin_expect(!!(v188 != 0), 0)) {
                    v189 = v188;
                } else {
                    sub_1455db994();
                    v190 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v189 = v190->f0x8_8;
                }
            } else {
                v186 = (v180 & 0xffffffffffffff00) | v166->f0x1294_8;
                v189 = 1;
            }
            v191 = ((uint64_t)((uint8_t)v186 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v191 = *(uint32_u *)v191 | 0x20;
            if (__builtin_expect(!!(v189 == 0), 0)) {
                sub_1455db994();
                a1 = (struct s_1453419f0_0 *)((v186 & 0xffffffffffffff00) | v166->f0x1294_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                a1 = (struct s_1453419f0_0 *)((v186 & 0xffffffffffffff00) | v166->f0x1294_8);
            }
            v178 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)a1 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v178 = *(uint8_t *)v178 | 0x20;
        *(uint32_u *)(g_148fcdfe0 + v167) = a2->f0x0_32;
        *(uint32_u *)(g_148fcdfe4 + v167) = a2->f0x4_32;
        *(uint32_u *)(g_148fcdfe8 + v167) = a2->f0x8_32;
        *(uint32_u *)(g_148fcdfec + v167) = a2->f0xc_32;
        v167 = v167 + 656;
    } while (v167 != 3936);
    return;
}

void sub_145342b30(struct s_145342b30_0 *a1, struct s_145342b30_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v3, v14, v15, v17, v23, v24, v30, v33, v34, v35, v36, v42, v46, v50, v52, v58, v59, v64,
        v65, v66, v67, v89, v94, v98, v102, v103, v105, v109, v111, v115, v120, v123, v131, v133, v134,
        v135, v147, v154, v155, v156, v169, v174, v187, v192, v193, v198;
    struct s_145342b30_34 *v2, *v76, *v139, *v170, *v173;
    struct s_145342b30_48 *v4;
    uint8_t v5, v6, v13, v18, v20, v22, v25, v27, v28, v31, v32, v37, v39, v41, v49, v53, v55, v56, v61,
        v62, v72, v73, v74, v78, v80, v81, v85, v86, v91, v93, v101, v106, v107, v108, v110, v112, v114,
        v116, v117, v119, v121, v124, v125, v126, v127, v128, v129, v130, v132, v140, v141, v143, v145,
        v149, v152, v153, v157, v159, v161, v164, v165, v166, v167, v171, v176, v177, v189, v190, v195,
        v196;
    struct s_145342b30_49 *v7;
    struct s_145342b30_36 *v8, *v43, *v95, *v179;
    struct s_145342b30_50 *v9;
    struct s_145342b30_51 *v10;
    struct s_145342b30_52 *v11;
    struct s_145342b30_53 *v12;
    void *v16, *v51, *v69, *v71, *v104, *v137, *v146, *v150, *v162, *v185;
    struct s_145342b30_56 *v19;
    struct s_145342b30_57 *v21;
    struct s_145342b30_58 *v26;
    struct s_145342b30_59 *v29;
    struct s_145342b30_35 *v38;
    struct s_145342b30_76 *v40;
    struct s_145342b30_86 *v44;
    struct s_145342b30_77 *v45;
    struct s_145342b30_37 *v47, *v99, *v182;
    struct s_145342b30_78 *v48;
    struct s_145342b30_46 *v54;
    struct s_145342b30_47 *v57;
    struct s_145342b30_88 *v60;
    struct s_145342b30_89 *v63;
    uint32_t v68, v77, v83, v88, v136, v144, v148, v158, v160, v168, v172;
    struct s_145342b30_79 *v70;
    struct s_145342b30_80 *v75;
    struct s_145342b30_81 *v79;
    struct s_145342b30_82 *v82;
    struct s_145342b30_83 *v84;
    struct s_145342b30_84 *v87;
    struct s_145342b30_41 *v90;
    struct s_145342b30_71 *v92;
    struct s_145342b30_87 *v96;
    struct s_145342b30_72 *v97;
    struct s_145342b30_73 *v100;
    struct s_145342b30_45 *v113;
    struct s_145342b30_91 *v118;
    struct s_145342b30_92 *v122;
    struct s_145342b30_74 *v138;
    struct s_145342b30_75 *v142;
    struct s_145342b30_93 *v151;
    struct s_145342b30_94 *v163;
    struct s_145342b30_60 *v175;
    struct s_145342b30_61 *v178;
    struct s_145342b30_62 *v180;
    struct s_145342b30_63 *v181;
    struct s_145342b30_64 *v183;
    v256_t v184;
    struct s_145342b30_65 *v186;
    struct s_145342b30_66 *v188;
    struct s_145342b30_67 *v191;
    struct s_145342b30_68 *v194;
    struct s_145342b30_69 *v197;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
        local_a0 = (uint64_t)&v2->f0x12a8_64;
        *(ptr_u *)local_98 = (void *)v2 + 4360;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145342b30_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145342b30_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v6 == 0), 1)) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = *(ptr_u *)*(uint64_u *)local_98;
            if (v11 != NULL) {
                if (__builtin_expect(!!(v6 == 0), 1)) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = *(ptr_u *)*(uint64_u *)local_98;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v6 == 0), 1)) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (__builtin_expect(!!(v13 != 1), 0)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
                v14 = (uint64_t)&g_148fcf8c4;
                v15 = v13;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v18 = *(uint8_t *)v17;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = v19->f0x8_8;
                    if (__builtin_expect(!!(v20 == 0), 0)) {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v21->f0x8_8;
                    } else {
                        v22 = v20;
                    }
                    v23 = v18 + (uint32_t)*(uint8_t *)v1;
                    v24 = (v23 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 0x20;
                    if (v22 == 0) {
                        sub_1455db994();
                        v25 = *(uint8_t *)v17;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        if (__builtin_expect(!!(v27 != 0), 0)) {
                            v28 = v27;
                        } else {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v28 = v29->f0x8_8;
                        }
                    } else {
                        v25 = *(uint8_t *)v17;
                        v28 = 1;
                    }
                    v30 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 0x20;
                    if (v28 != 0) {
                        v31 = *(uint8_t *)v17;
                    } else {
                        sub_1455db994();
                        v31 = *(uint8_t *)v17;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v32 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v31 + (uint32_t)v32) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v32;
                } else {
                    v33 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                    v34 = v33 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 0x20;
                    v35 = v33 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v35 = *(uint8_t *)v35 | 0x20;
                    v14 = v33 + (uint64_t)&g_148fcf8b0;
                    v15 = v13;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 0x20;
            *(uint32_u *)(g_148fce000 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fce004 + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fce008 + v3) = a1->f0x8_32;
            *(uint32_u *)(g_148fce00c + v3) = a1->f0xc_32;
            v36 = v3 + 656;
            if (v3 == 3280) {
                v37 = 176;
                break;
            }
            v3 = v36;
        }
    } else {
        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v38->f0x8_8;
        if (__builtin_expect(!!(v39 == 0), 0)) {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v40->f0x8_8;
        } else {
            v41 = v39;
        }
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v43 = *(ptr_u *)v42;
        if (v43 != NULL) {
            if (__builtin_expect(!!(v41 == 0), 0)) {
                sub_1455db994();
                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v43 = *(ptr_u *)v42;
                v41 = v44->f0x8_8;
            }
            v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v41 == 0), 0)) {
            sub_1455db994();
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v45->f0x8_8;
        }
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v47 = *(ptr_u *)v46;
        if (v47 != NULL) {
            if (__builtin_expect(!!(v41 == 0), 0)) {
                sub_1455db994();
                v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = *(ptr_u *)v46;
                v41 = v48->f0x8_8;
            }
            v47->f0x20_64 = v47->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v41 == 0), 0)) {
            sub_1455db994();
        }
        v49 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v49 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v50 = (uint64_t)&g_148fcf8c4;
        } else {
            v51 = (void *)*(uint64_t __seg_gs *)0x58;
            v52 = *(uint64_u *)v51 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v51 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                sub_1455db994();
                v53 = *(uint8_t *)v52;
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = v54->f0x8_8;
                if (v55 != 0) {
                    v56 = v55;
                } else {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v57->f0x8_8;
                }
                v58 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 0x20;
                if (v56 == 0) {
                    sub_1455db994();
                    v59 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v61 = v60->f0x8_8;
                    if (__builtin_expect(!!(v61 != 0), 0)) {
                        v62 = v61;
                    } else {
                        sub_1455db994();
                        v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v62 = v63->f0x8_8;
                    }
                } else {
                    v59 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v62 = 1;
                }
                v64 = ((uint64_t)((uint8_t)v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v64 = *(uint32_u *)v64 | 0x20;
                if (v62 == 0) {
                    sub_1455db994();
                    rbp = (v59 & 0xffffffffffffff00) | *(uint8_t *)v52;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v59 & 0xffffffffffffff00) | *(uint8_t *)v52;
                }
                v50 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v65 = (uint64_t)(v49 + (uint32_t)*(uint8_t *)v52) << 2;
                v66 = v65 + (uint64_t)g_148fcf880;
                *(uint32_u *)v66 = *(uint32_u *)v66 | 0x20;
                v67 = v65 + (uint64_t)g_148fcf898;
                *(uint8_t *)v67 = *(uint8_t *)v67 | 0x20;
                v50 = v65 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v50 = *(uint8_t *)v50 | 0x20;
        v68 = a1->f0x0_32;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v69 = (void *)*(uint64_t __seg_gs *)0x58;
            v70 = *(ptr_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v71 = (void *)(*(uint64_u *)v69 + 4756);
            v72 = v70->f0x8_8;
            v73 = *(uint8_t *)v71;
            if (__builtin_expect(!!(v72 != 0), 0)) {
                v74 = v72;
            } else {
                sub_1455db994();
                v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v74 = v75->f0x8_8;
            }
        } else {
            v76 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v73 = v76->f0x1294_8;
            v74 = 1;
            v71 = (void *)v76 + 4756;
        }
        *(uint32_u *)(g_148fce000 + (*(uint8_t *)v1 + (uint64_t)v73) * 656) = v68;
        v77 = a1->f0x4_32;
        if (__builtin_expect(!!(v74 == 0), 0)) {
            sub_1455db994();
            v78 = *(uint8_t *)v71;
            v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v80 = v79->f0x8_8;
            if (__builtin_expect(!!(v80 != 0), 0)) {
                v81 = v80;
            } else {
                sub_1455db994();
                v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v81 = v82->f0x8_8;
            }
        } else {
            v78 = *(uint8_t *)v71;
            v81 = 1;
        }
        *(uint32_u *)(g_148fce004 + (*(uint8_t *)v1 + (uint64_t)v78) * 656) = v77;
        v83 = a1->f0x8_32;
        if (__builtin_expect(!!(v81 == 0), 0)) {
            sub_1455db994();
            v37 = *(uint8_t *)v71;
            v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v85 = v84->f0x8_8;
            if (__builtin_expect(!!(v85 != 0), 0)) {
                v86 = v85;
            } else {
                sub_1455db994();
                v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = v87->f0x8_8;
            }
        } else {
            v37 = *(uint8_t *)v71;
            v86 = 1;
        }
        *(uint32_u *)(g_148fce008 + (*(uint8_t *)v1 + (uint64_t)v37) * 656) = v83;
        v88 = a1->f0xc_32;
        if (__builtin_expect(!!(v86 == 0), 0)) {
            sub_1455db994();
            a1 = (struct s_145342b30_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v71);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            a1 = (struct s_145342b30_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)v71);
        }
        v15 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fce00c + ((uint8_t)(uint64_t)a1 + v15) * 656) = v88;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v89);
        v15 = (v89 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (__builtin_expect(!!(((uint8_t)v15 & 1) != 0), 0)) {
        v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v91 = v90->f0x8_8;
        if (v91 == 0) {
            sub_1455db994();
            v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v93 = v92->f0x8_8;
        } else {
            v93 = v91;
        }
        v94 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v95 = *(ptr_u *)v94;
        if (v95 != NULL) {
            if (v93 == 0) {
                sub_1455db994();
                v96 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v95 = *(ptr_u *)v94;
                v93 = v96->f0x8_8;
            }
            v95->f0x20_64 = v95->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v93 == 0), 1)) {
            sub_1455db994();
            v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v93 = v97->f0x8_8;
        }
        v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v99 = *(ptr_u *)v98;
        if (v99 != NULL) {
            if (v93 == 0) {
                sub_1455db994();
                v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v99 = *(ptr_u *)v98;
                v93 = v100->f0x8_8;
            }
            v99->f0x20_64 = v99->f0x20_64 | 0x10000000000;
        }
        if (v93 == 0) {
            sub_1455db994();
        }
        v101 = *(uint8_t *)v1;
        if (v101 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v102 = (uint64_t)&g_148fcf8c4;
            v103 = v101;
        } else {
            v104 = (void *)*(uint64_t __seg_gs *)0x58;
            v105 = *(uint64_u *)v104 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v104 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v106 = *(uint8_t *)v105;
                v107 = v106;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v108 = *(uint8_t *)v1;
                    v109 = ((uint64_t)(v106 + (uint32_t)v108) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v109 = *(uint32_u *)v109 | 0x20;
                    v110 = v108;
                    v111 = ((uint64_t)(v110 + (uint32_t)v107) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v111 = *(uint8_t *)v111 | 0x20;
                    v112 = *(uint8_t *)v1;
                    v102 = ((uint64_t)(v107 + (uint32_t)v112) << 2) + (uint64_t)&g_148fcf8b0;
                    v103 = v112;
                } else {
                    sub_1455db994();
                    v113 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v114 = *(uint8_t *)v1;
                    v115 = ((uint64_t)(v106 + (uint32_t)v114) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v115 = *(uint32_u *)v115 | 0x20;
                    if (v113->f0x8_8 == 0) {
                        sub_1455db994();
                        v116 = *(uint8_t *)v105;
                        v117 = v116;
                        v118 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (__builtin_expect(!!(v118->f0x8_8 != 0), 1)) {
                            v119 = *(uint8_t *)v1;
                            v120 = ((uint64_t)(v119 + (uint32_t)v117) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v120 = *(uint8_t *)v120 | 0x20;
                            v121 = *(uint8_t *)v1;
                            v102 = ((uint64_t)(v117 + (uint32_t)v121) << 2) + (uint64_t)&g_148fcf8b0;
                            v103 = v121;
                        } else {
                            sub_1455db994();
                            v122 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v123 = ((uint64_t)(v116 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v123 = *(uint32_u *)v123 | 0x20;
                            if (v122->f0x8_8 == 0) {
                                sub_1455db994();
                                v124 = *(uint8_t *)v105;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v125 = *(uint8_t *)v1;
                                    v102 = ((uint64_t)(v124 + (uint32_t)v125) << 2) + (uint64_t)&g_148fcf8b0;
                                    v103 = v125;
                                } else {
                                    sub_1455db994();
                                    v126 = *(uint8_t *)v1;
                                    v102 = ((uint64_t)(v124 + (uint32_t)v126) << 2) + (uint64_t)&g_148fcf8b0;
                                    v103 = v126;
                                }
                            } else {
                                v127 = *(uint8_t *)v105;
                                v128 = *(uint8_t *)v1;
                                v102 = ((uint64_t)(v127 + (uint32_t)v128) << 2) + (uint64_t)&g_148fcf8b0;
                                v103 = v128;
                            }
                        }
                    } else {
                        v129 = *(uint8_t *)v105;
                        v130 = v114;
                        v131 = ((uint64_t)(v130 + (uint32_t)v129) << 2) + (uint64_t)g_148fcf898;
                        v132 = *(uint8_t *)v1;
                        *(uint8_t *)v131 = *(uint8_t *)v131 | 0x20;
                        v102 = ((uint64_t)(v129 + (uint32_t)v132) << 2) + (uint64_t)&g_148fcf8b0;
                        v103 = v132;
                    }
                }
            } else {
                v133 = (uint64_t)(v101 + (uint32_t)*(uint8_t *)v105) << 2;
                v134 = v133 + (uint64_t)g_148fcf880;
                *(uint32_u *)v134 = *(uint32_u *)v134 | 0x20;
                v135 = v133 + (uint64_t)g_148fcf898;
                *(uint8_t *)v135 = *(uint8_t *)v135 | 0x20;
                v102 = v133 + (uint64_t)&g_148fcf8b0;
                v103 = v101;
            }
        }
        *(uint8_t *)v102 = *(uint8_t *)v102 | 0x20;
        v136 = a2->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v137 = (void *)*(uint64_t __seg_gs *)0x58;
            v138 = *(ptr_u *)(v137 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v139 = *(ptr_u *)v137;
            v140 = v139->f0x1294_8;
            v141 = v140;
            if (v138->f0x8_8 == 0) {
                sub_1455db994();
                v142 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v103 = *(uint8_t *)v1;
                v143 = v142->f0x8_8;
                *(uint32_u *)(g_148fce010 + (v140 + v103) * 656) = v136;
                v144 = a2->f0x4_32;
                if (v143 != 0) {
                    v145 = v139->f0x1294_8;
                    v146 = (void *)v139 + 4756;
                    v147 = ((uint8_t)v103 + (uint64_t)v145) * 656;
                    *(uint32_u *)(g_148fce014 + v147) = v144;
                    v148 = a2->f0x8_32;
                    v149 = *(uint8_t *)v146;
                    goto L_b42;
                }
                sub_1455db994();
                v150 = (void *)*(uint64_t __seg_gs *)0x58;
                v151 = *(ptr_u *)(v150 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v152 = v139->f0x1294_8;
                v153 = v152;
                if (v151->f0x8_8 != 0) {
                    v103 = ((uint64_t)v151 & 0xffffffffffffff00) | *(uint8_t *)v1;
                    v146 = (void *)v139 + 4756;
                    v154 = ((uint8_t)v103 + (uint64_t)v153) * 656;
                    *(uint32_u *)(g_148fce014 + v154) = v144;
                    v148 = a2->f0x8_32;
                    v149 = *(uint8_t *)v146;
                    goto L_b42;
                }
                sub_1455db994();
                v155 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v156 = *(uint8_t *)v1;
                v157 = *(uint8_t *)(v155 + 8);
                *(uint32_u *)(g_148fce014 + (v152 + v156) * 656) = v144;
                v158 = a2->f0x8_32;
                if (v157 != 0) {
                    v146 = (void *)v139 + 4756;
                    v159 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce018 + ((uint8_t)v156 + (uint64_t)v159) * 656) = v158;
                    v160 = a2->f0xc_32;
                    v161 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                v162 = (void *)*(uint64_t __seg_gs *)0x58;
                v163 = *(ptr_u *)(v162 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v164 = v139->f0x1294_8;
                v165 = v164;
                if (v163->f0x8_8 != 0) {
                    v166 = *(uint8_t *)v1;
                    v146 = (void *)v139 + 4756;
                    *(uint32_u *)(g_148fce018 + (v166 + (uint64_t)v165) * 656) = v158;
                    v160 = a2->f0xc_32;
                    v161 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                v167 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fce018 + (*(uint8_t *)v1 + (uint64_t)v164) * 656) = v158;
                v160 = a2->f0xc_32;
                if (v167 != 0) {
                    v146 = (void *)v139 + 4756;
                    v161 = *(uint8_t *)v146;
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                v161 = v139->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                    return;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
                return;
            }
            v103 = ((uint64_t)v138 & 0xffffffffffffff00) | *(uint8_t *)v1;
            v146 = (void *)v139 + 4756;
            *(uint32_u *)(g_148fce010 + ((uint8_t)v103 + (uint64_t)v141) * 656) = v136;
            v168 = a2->f0x4_32;
            v169 = ((uint8_t)v103 + (uint64_t)v141) * 656;
            *(uint32_u *)(g_148fce014 + v169) = v168;
            v148 = a2->f0x8_32;
        } else {
            v170 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v171 = v170->f0x1294_8;
            v146 = (void *)v170 + 4756;
            *(uint32_u *)(g_148fce010 + ((uint8_t)v103 + (uint64_t)v171) * 656) = v136;
            v172 = a2->f0x4_32;
            v169 = ((uint8_t)v103 + (uint64_t)v171) * 656;
            *(uint32_u *)(g_148fce014 + v169) = v172;
            v148 = a2->f0x8_32;
        }
        v149 = *(uint8_t *)v146;
    L_b42:
        *(uint32_u *)(g_148fce018 + ((uint8_t)v103 + (uint64_t)v149) * 656) = v148;
        v160 = a2->f0xc_32;
        v161 = *(uint8_t *)v146;
        *(uint32_u *)(g_148fce01c + (*(uint8_t *)v1 + (uint64_t)v161) * 656) = v160;
        return;
    }
    v173 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(v256_u *)local_98 = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    v174 = 0;
    do {
        v175 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v176 = v175->f0x8_8;
        if (v176 != 0) {
            v177 = v176;
        } else {
            sub_1455db994();
            v178 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v177 = v178->f0x8_8;
        }
        v179 = (struct s_145342b30_36 *)v173->f0x12a8_64;
        if (v179 != NULL) {
            if (v177 == 0) {
                sub_1455db994();
                v180 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v179 = (struct s_145342b30_36 *)v173->f0x12a8_64;
                v177 = v180->f0x8_8;
            }
            v179->f0x20_64 = v179->f0x20_64 | 0x10000000000;
        }
        if (v177 == 0) {
            sub_1455db994();
            v181 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v177 = v181->f0x8_8;
        }
        v182 = (struct s_145342b30_37 *)v173->f0x1108_64;
        if (v182 != NULL) {
            if (v177 == 0) {
                sub_1455db994();
                v183 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v182 = (struct s_145342b30_37 *)v173->f0x1108_64;
                v177 = v183->f0x8_8;
            }
            v182->f0x20_64 = v182->f0x20_64 | 0x10000000000;
        }
        if (v177 == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)v1 != 1) {
            v184 = *(v256_u *)local_98;
            *(v256_t *)g_148fcf880 = or256(v184, *(v256_u *)g_148fcf880);
            *(v256_t *)&g_148fcf8a0 = or256(v184, *(v256_u *)&g_148fcf8a0);
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 0x20;
            v185 = (void *)&g_148fcf8c4;
        } else {
            v186 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v186->f0x8_8 == 0) {
                sub_1455db994();
                v187 = ((uint64_t)a1 & 0xffffffffffffff00) | v173->f0x1294_8;
                v188 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v189 = v188->f0x8_8;
                if (__builtin_expect(!!(v189 != 0), 0)) {
                    v190 = v189;
                } else {
                    sub_1455db994();
                    v191 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v190 = v191->f0x8_8;
                }
            } else {
                v187 = ((uint64_t)a1 & 0xffffffffffffff00) | v173->f0x1294_8;
                v190 = 1;
            }
            v192 = ((uint64_t)((uint8_t)v187 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v192 = *(uint32_u *)v192 | 0x20;
            if (v190 == 0) {
                sub_1455db994();
                v193 = (v187 & 0xffffffffffffff00) | v173->f0x1294_8;
                v194 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v195 = v194->f0x8_8;
                if (__builtin_expect(!!(v195 != 0), 0)) {
                    v196 = v195;
                } else {
                    sub_1455db994();
                    v197 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v196 = v197->f0x8_8;
                }
            } else {
                v193 = (v187 & 0xffffffffffffff00) | v173->f0x1294_8;
                v196 = 1;
            }
            v198 = ((uint64_t)((uint8_t)v193 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
            *(uint32_u *)v198 = *(uint32_u *)v198 | 0x20;
            if (v196 == 0) {
                sub_1455db994();
                a1 = (struct s_145342b30_0 *)((v193 & 0xffffffffffffff00) | v173->f0x1294_8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                a1 = (struct s_145342b30_0 *)((v193 & 0xffffffffffffff00) | v173->f0x1294_8);
            }
            v185 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)a1 + (uint32_t)*(uint8_t *)v1) << 2);
        }
        *(uint8_t *)v185 = *(uint8_t *)v185 | 0x20;
        *(uint32_u *)(g_148fce010 + v174) = a2->f0x0_32;
        *(uint32_u *)(g_148fce014 + v174) = a2->f0x4_32;
        *(uint32_u *)(g_148fce018 + v174) = a2->f0x8_32;
        *(uint32_u *)(g_148fce01c + v174) = a2->f0xc_32;
        v174 = v174 + 656;
    } while (v174 != 3936);
    return;
}

void sub_145343c80(void *a1)
{
    uint64_t v1, v3, v16, v22, v23, v29, v31, v32, v33, v34, v35, v41, v46, v48, v52, v56, v60, v64, v68,
        v69, v70, v71, v72, v73;
    struct s_145343c80_34 *v2;
    v256_t v4, v45;
    struct s_145343c80_41 *v5;
    uint8_t v6, v8, v14, v18, v19, v20, v25, v26, v27, v30, v37, v38, v42, v43, v55, v57, v58, v59, v61,
        v63, v65;
    struct s_145343c80_50 *v7;
    struct s_145343c80_36 *v9, *v49;
    struct s_145343c80_51 *v10;
    struct s_145343c80_52 *v11;
    struct s_145343c80_37 *v12, *v53;
    struct s_145343c80_53 *v13;
    void *v15, *v39;
    struct s_145343c80_55 *v17;
    struct s_145343c80_56 *v21;
    struct s_145343c80_57 *v24;
    struct s_145343c80_58 *v28;
    struct s_145343c80_35 *v36;
    struct s_145343c80_42 *v40;
    struct s_145343c80_43 *v44;
    struct s_145343c80_44 *v47;
    struct s_145343c80_45 *v50;
    struct s_145343c80_46 *v51;
    struct s_145343c80_47 *v54;
    struct s_145343c80_40 *v62;
    struct s_145343c80_48 *v66;
    struct s_145343c80_49 *v67;
    uint64_t local_70;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 288;
        for (;;) {
            v4 = *(v256_u *)a1;
            *(v256_u *)(g_148fcaee0 + v3) = *(v256_u *)(a1 + 32);
            *(v256_u *)(g_148fcaec0 + v3) = v4;
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v7->f0x8_8;
            } else {
                v8 = v6;
            }
            v9 = (struct s_145343c80_36 *)v2->f0x12a8_64;
            if (v9 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_145343c80_36 *)v2->f0x12a8_64;
                    v8 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8 = v11->f0x8_8;
            }
            v12 = (struct s_145343c80_37 *)v2->f0x1108_64;
            if (v12 != NULL) {
                if (v8 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_145343c80_37 *)v2->f0x1108_64;
                    v8 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v8 == 0) {
                sub_1455db994();
            }
            v14 = *(uint8_t *)v1;
            if (v14 == 1) {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                local_70 = v16;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    v19 = *(uint8_t *)v16;
                    if (v18 != 0) {
                        v20 = v18;
                    } else {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = v21->f0x8_8;
                    }
                    v22 = v19 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 8;
                    if (__builtin_expect(!!(v20 == 0), 0)) {
                        sub_1455db994();
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v24->f0x8_8;
                        v26 = *(uint8_t *)v16;
                        if (__builtin_expect(!!(v25 != 0), 0)) {
                            v27 = v25;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v26 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v26 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    if (__builtin_expect(!!(v27 == 0), 0)) {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v30 = *(uint8_t *)v16;
                    }
                    v31 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v32 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v16) << 2;
                    v33 = v32 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 8;
                    v34 = v32 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 8;
                    v31 = v32 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v31 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v31 = *(uint8_t *)v31 | 8;
            v35 = v3 + 2044;
            if (v3 == 0x290c) {
                return;
            }
            v3 = v35;
        }
    }
    v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v37 = v36->f0x8_8;
    v38 = v37;
    if (v37 == 0) {
        sub_1455db994();
        v39 = (void *)*(uint64_t __seg_gs *)0x58;
        v40 = *(ptr_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v40->f0x8_8;
        v41 = *(uint64_u *)v39 + 4756;
        v43 = *(uint8_t *)v41;
        if (v42 != 0) {
            v38 = v42;
        } else {
            sub_1455db994();
            v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v38 = v44->f0x8_8;
        }
    } else {
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v43 = *(uint8_t *)v41;
    }
    v45 = *(v256_u *)a1;
    v46 = (*(uint8_t *)v1 + (uint64_t)v43) * 2044;
    *(v256_u *)(g_148fcb000 + v46) = *(v256_u *)(a1 + 32);
    *(v256_u *)(g_148fcafe0 + v46) = v45;
    if (v38 == 0) {
        sub_1455db994();
        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v47->f0x8_8;
    }
    v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v49 = *(ptr_u *)v48;
    if (v49 != NULL) {
        if (v38 == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v49 = *(ptr_u *)v48;
            v38 = v50->f0x8_8;
        }
        v49->f0x20_64 = v49->f0x20_64 | 0x10000000000;
    }
    if (v38 == 0) {
        sub_1455db994();
        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v51->f0x8_8;
    }
    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v53 = *(ptr_u *)v52;
    if (v53 != NULL) {
        if (v38 == 0) {
            sub_1455db994();
            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v53 = *(ptr_u *)v52;
            v38 = v54->f0x8_8;
        }
        v53->f0x20_64 = v53->f0x20_64 | 0x10000000000;
    }
    if (v38 == 0) {
        sub_1455db994();
    }
    v55 = *(uint8_t *)v1;
    if (v55 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v56 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v57 = *(uint8_t *)v41;
            v58 = v57;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v59 = *(uint8_t *)v1;
                v60 = ((uint64_t)(v57 + (uint32_t)v59) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 8;
                v61 = v59;
            } else {
                sub_1455db994();
                v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v63 = *(uint8_t *)v1;
                v64 = ((uint64_t)(v57 + (uint32_t)v63) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v64 = *(uint32_u *)v64 | 8;
                if (v62->f0x8_8 == 0) {
                    sub_1455db994();
                    v65 = *(uint8_t *)v41;
                    v58 = v65;
                    v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v66->f0x8_8 == 0) {
                        sub_1455db994();
                        v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v68 = v65 + (uint32_t)*(uint8_t *)v1;
                        v69 = (v68 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v69 = *(uint32_u *)v69 | 8;
                        if (__builtin_expect(!!(v67->f0x8_8 != 0), 1)) {
                            v58 = *(uint8_t *)v41;
                            v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                            return;
                        }
                        sub_1455db994();
                        v58 = *(uint8_t *)v41;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                            return;
                        }
                        sub_1455db994();
                        v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                        return;
                    }
                    v61 = *(uint8_t *)v1;
                } else {
                    v58 = *(uint8_t *)v41;
                    v61 = v63;
                }
            }
            v70 = ((uint64_t)(v61 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v70 = *(uint8_t *)v70 | 8;
            v56 = ((uint64_t)(v58 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
            return;
        }
        v71 = (uint64_t)(v55 + (uint32_t)*(uint8_t *)v41) << 2;
        v72 = v71 + (uint64_t)g_148fcf880;
        *(uint32_u *)v72 = *(uint32_u *)v72 | 8;
        v73 = v71 + (uint64_t)g_148fcf898;
        *(uint8_t *)v73 = *(uint8_t *)v73 | 8;
        v56 = v71 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
    return;
}
