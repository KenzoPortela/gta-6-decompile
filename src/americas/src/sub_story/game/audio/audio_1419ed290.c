#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ed290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d71a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"

void sub_1419ed290(void *a1, struct s_14522cfc0_0 *a2, struct s_1419ed290_2 *a3, void *a4, uint64_t a5)
{
    int32_t v1, v3, v12;
    float v2, v5;
    void *v4, *v8, *v10, *v13, *v15;
    uint128_t v6, v9, v11;
    uint64_t v7, v14, v17;
    struct s_1419ed290_33 *v16;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[40];
    uint8_t local_88[16];

    *(uint128_t *)a4 = 0;
    v1 = a3->f0x10_32;
    if (v1 == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        v2 = a3->f0x60_f32;
        *(uint32_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[8] = sub_144d9c140(16, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5));
        *(uint32_u *)local_88 = v1;
        sub_1419edc80(a3, local_88);
        v3 = *(uint32_u *)&local_88[4];
        v4 = *(ptr_u *)&local_88[8];
        *(uint64_u *)&local_b8[32] = 0;
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v3 == 0), 0)) {
            *(uint128_t *)a1 = 0;
            if (v4 == NULL) {
                return;
            }
        } else {
            v5 = v2 + -0.1f;
            local_100 = (uint64_t)a4;
            local_108 = (uint64_t)a1;
            local_110 = (uint64_t)v4;
            v6 = 0;
            v7 = v3;
            for (;;) {
                v8 = v4 + 32;
                v9 = *(uint128_t *)v8;
                v10 = v4 + 16;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
                    v11 = *(uint128_t *)v10;
                    local_d8 = v6;
                    local_c8 = v11;
                    if ((uint8_t)sub_1419ed520(a2, a3, &local_d8, &local_c8, local_b8) != 0) break;
                }
                local_e8 = *(uint128_t *)v8;
                local_f8 = *(uint128_t *)v10;
                if ((uint8_t)sub_1419ed520(a2, a3, &local_f8, &local_e8, local_b8) != 0) break;
                if (v7 == 1) {
                    v4 = (void *)local_110;
                    *(uint128_t *)local_108 = 0;
                    sub_144d9c130(v4);
                    return;
                }
                v4 = v4 + 48;
                v6 = v9;
                v7 = v7 - 1;
            }
            if (__builtin_expect(!!(*(float_u *)&local_b8[8] - a3->f0x38_f32 >= v5), 1)) {
                v4 = (void *)local_110;
                *(uint128_t *)local_108 = 0;
            } else {
                v12 = *(uint32_u *)(a3->f0x8_64 + ((uint64_t)*(uint32_u *)v4 << 6) + 32);
                v13 = (void *)local_108;
                v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
                v15 = (void *)local_100;
                if (*(uint16_u *)(v14 + 8) == (uint16_t)(v12 >> 16)) {
                    v16 = *(ptr_u *)v14;
                    if (v16 != NULL) {
                        if ((v16->f0x154_8 & 1) == 0) {
                            v17 = 0;
                        } else {
                            v17 = v16->f0x48_64;
                        }
                        *(uint64_u *)a5 = v17;
                    }
                }
                v4 = (void *)local_110;
                *(uint128_t *)v13 = *(uint128_t *)local_b8;
                *(uint128_t *)v15 = *(uint128_t *)&local_b8[16];
            }
        }
        sub_144d9c130(v4);
    }
    return;
}

int8_t sub_1419ed520(struct s_14522cfc0_0 *a1, struct s_1419ed520_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v29, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v47;
    struct s_1419ed520_32 *v13;
    uint32_t v15, v42, v45;
    uint8_t v20, v30;
    float v27, v28, v38;
    uint64_t v43, v44, v46;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(v1, *(uint128_u *)a3);
    v3 = v_fmul32x4(v2, v2);
    v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (1e-6f > as_f32((uint32_t)v6)) {
        return 0;
    }
    v7 = *(uint128_t *)((void *)a2 + 48);
    v8 = *(uint128_t *)((void *)a2 + 64);
    v9 = v_fsub32x4(v8, v7);
    v10 = v_fsub32x4(v1, v7);
    v11 = v_fmul32x4(v9, v9);
    v12 = v_fmul32x4(v10, v10);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > -1e-6f) {
        return 0;
    }
    v13 = (struct s_1419ed520_32 *)a5;
    v14 = *(uint128_t *)v13;
    v15 = movemask32x4(v_fcmp_oeq32x4(v14, 0));
    if (__builtin_expect(!!((~(uint8_t)v15 & 7) != 0), 0)) {
        v16 = rsqrtps(v6);
        v17 = v_shuffle64x2(v2, v2, 1, 2);
        v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v2);
        v19 = v_shuffle64x2(v18, v18, 1, 2);
        if (__builtin_expect(!!(v13->f0x24_8 == 0), 0)) {
            if (as_f32((uint32_t)v19) >= 0.85f) {
                v20 = 0;
            } else {
                v20 = !(0.03f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))));
            }
            if (v20 != 0 || (v21 = v_fsub32x4(v1, *(uint128_u *)((void *)v13 + 16)), v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7), v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v25 = rsqrtps(v24), v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), !(as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)) >= 0.85f))) goto L_1419ed883;
            v27 = v13->f0x20_f32;
            if (a2->f0x64_f32 > v27) {
                v28 = as_f32((uint32_t)v17) + v27;
                v13->f0x24_8 = v28 >= a2->f0x64_f32;
                v13->f0x20_f32 = v28;
                *(uint128_t *)v13 = *(uint128_t *)a4;
                return 0;
            }
            v1 = *(uint128_t *)a4;
            v13->f0x24_8 = 1;
        }
        if (__builtin_expect(!!(v13->f0x25_8 == 0), 1)) {
            v29 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v30 = (uint32_t)v_fcmp_ugt32x4(0x3f59999a, v19) & (uint32_t)v_fcmp_ugt32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), (uint128_t)*(uint32_u *)(g_14617a510 + ((uint64_t)((a2->f0x28_8 & 1) == 0) << 2)));
            if (__builtin_expect(!!((v30 & 1) == 0 && (v31 = v_fsub32x4(v1, *(uint128_u *)((void *)v13 + 16)), v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7), v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v35 = rsqrtps(v34), v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31), as_f32((uint32_t)v_shuffle64x2(v36, v36, 1, 2)) >= 0.85f)), 0)) {
                v13->f0x20_f32 = as_f32((uint32_t)v17) + v13->f0x20_f32;
                *(uint128_t *)v13 = *(uint128_t *)a4;
                return 0;
            }
            v13->f0x25_8 = 1;
            v37 = v_fsub32x4(v14, v8);
            v38 = as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2));
            if (a2->f0x70_f32 > v38 || v38 > a2->f0x74_f32) goto L_1419ed883;
            v1 = *(uint128_t *)a4;
        }
        v39 = v_fsub32x4(v1, v14);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = a2->f0x68_32;
        local_d8 = v1;
        if ((uint8_t)sub_1419edba0(v17, v19, v41, &local_d8, v42, v13) == 0) {
            v13->f0x20_64 = 0;
            v43 = (uint64_t)local_98;
            v44 = (uint64_t)local_a8;
        } else {
            local_e8 = *(uint128_t *)a4;
            v45 = a2->f0x6c_32;
            v46 = sub_1419edae0(v17, v19, v41, &local_e8, v45, v13);
            if ((uint8_t)v46 != 0) {
                if (v13->f0x26_8 != 1) {
                    return 0;
                }
                return v13->f0x27_8;
            }
            v13->f0x20_64 = 0;
            v43 = (uint64_t)local_b8;
            v44 = (uint64_t)local_c8;
        }
        *(v256_u *)v13 = v256(0, 0, 0, 0);
        *(uint128_t *)v43 = *(uint128_t *)a4;
        *(uint128_t *)v44 = *(uint128_t *)a3;
        local_f8 = (uint64_t)v13;
    } else {
        local_78 = *(uint128_t *)a4;
        v47 = *(uint128_t *)a3;
        local_f8 = (uint64_t)v13;
        local_88 = v47;
        v44 = (uint64_t)&local_88;
        v43 = (uint64_t)&local_78;
    }
    sub_1419ed910(a1, a2, v44, v43, local_f8);
    return 0;
L_1419ed883:
    v13->f0x20_64 = 0;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    return 0;
}

void sub_1419ed910(struct s_14522cfc0_0 *a1, struct s_1419ed910_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1419ed910_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    float v10, v23;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1419ed910_32 *)a5;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        return;
    }
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(v2, *(uint128_u *)a3);
    v4 = v_fsub32x4(v2, *(uint128_u *)((void *)a2 + 48));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
    if (0.85f > v10) {
        v11 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v3);
        if (0.85f > as_f32((uint32_t)v_shuffle64x2(v15, v15, 1, 2))) {
            return;
        }
    }
    local_78 = *(uint128_t *)a4;
    local_88 = *(uint128_t *)a3;
    if (__builtin_expect(!!((uint8_t)sub_1419ee160(a2, a1, &local_88, &local_78, &local_98) == 0), 0)) {
        if (__builtin_expect(!!(0.85f > v10), 0)) {
            v16 = v_fsub32x4(*(uint128_t *)a4, local_98);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
            if (0.85f > as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2))) {
                return;
            }
        }
        v22 = local_98;
    } else {
        v22 = *(uint128_t *)a3;
    }
    *(uint128_t *)((void *)v1 + 16) = v22;
    v23 = as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
    v1->f0x20_f32 = v23;
    v1->f0x24_8 = v23 >= a2->f0x64_f32;
    *(uint128_t *)v1 = *(uint128_t *)a4;
    return;
}

int8_t sub_1419edae0(float a1, float a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rax;
    float v1;
    struct s_1419edae0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    v1 = as_f32(a5);
    v2 = (struct s_1419edae0_32 *)a6;
    if (v2->f0x27_8 != 0) {
        return 1;
    }
    if (__builtin_expect(!!(0.0f >= v1), 1)) {
        v2->f0x27_8 = 1;
        return 1;
    }
    v3 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    if (__builtin_expect(!!(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) >= 0.85f), 0)) {
        if (!(a2 >= 0.85f)) {
            return 0;
        }
        if (a1 > 0.05f) {
            return 0;
        }
        rax = 0;
    }
    if (__builtin_expect(!!(!(a3 >= v1 * v1)), 1)) {
        return 1;
    }
    v2->f0x27_8 = 1;
    return 1;
}

int8_t sub_1419edba0(uint128_t a1, float a2, float a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rax;
    float v1;
    struct s_1419edba0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8;

    v1 = as_f32(a5);
    v2 = (struct s_1419edba0_32 *)a6;
    if (v2->f0x26_8 != 0) {
        return 1;
    }
    if (__builtin_expect(!!(0.0f >= v1), 1)) {
        v2->f0x26_8 = 1;
        return 1;
    }
    v3 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3);
    if (as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2) & 0x7fffffff) >= 0.85f) {
        if (!(as_f32(as_u32(a2) & 0x7fffffff) >= 0.85f)) {
            return 0;
        }
        if (as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.05f) {
            return 0;
        }
        rax = 0;
    }
    if (!(a3 >= v1 * v1)) {
        return 1;
    }
    v2->f0x26_8 = 1;
    return 1;
}

void sub_1419edc80(struct s_1419edc80_0 *a1, struct s_1419edc80_1 *a2)
{
    uint32_t v1, v19, v27, v31, v38, v39, v44, v46;
    uint64_t v2, v36;
    struct s_1419edc80_32 *v3;
    void *v4, *v5, *v6, *v26, *v29, *v30, *v34, *v40, *v41, *v42, *v47, *v48;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v25, v33, v35, v45;
    uint16_t v14;
    uint8_t v23;
    int32_t v24, v28, v32, v37, v43;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a1->f0x10_32;
    local_e0 = (uint64_t)a1;
    *(uint64_u *)local_e8 = v1;
    if (v1 == 0) {
        return;
    }
    local_f0 = (uint64_t)a2;
    v2 = 0;
    do {
        v3 = (struct s_1419edc80_32 *)local_e0;
        v4 = (void *)v3->f0x8_64;
        v5 = (void *)v3->f0x0_64;
        v6 = v4 + (v2 << 6);
        v7 = *(uint128_t *)(v5 + 48);
        v8 = *(uint128_t *)(v5 + 96);
        v9 = *(uint32_u *)(v6 + 44);
        v10 = *(uint128_t *)(v5 + 64);
        v11 = *(uint32_u *)(v6 + 52);
        v12 = *(uint128_t *)(v5 + 80);
        v13 = *(uint32_u *)(v6 + 48);
        v14 = *(uint16_u *)(v6 + 62);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v6 + 60),   &v15);
        v16 = *(uint32_u *)(v6 + 56);
        v17 = (uint32_t)v15;
        v18 = v_fmuladd32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8)));
        v19 = a2->f0x4_32;
        __unknown("unlifted vcvtph2ps",   v14,   &v20);
        local_f4 = v19;
        v21 = (uint32_t)v20;
        v22 = v_fmuladd32x4(v12, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v8)));
        if (v19 == 0) {
            v23 = 0;
        } else {
            v24 = v19 - 1;
            if (v24 < 0) {
                v23 = 0;
            } else {
                v25 = v_fadd32x4(v22, v18);
                v26 = (void *)a2->f0x8_64;
                local_f8 = v24;
                v27 = v19;
                for (;;) {
                    v28 = v27 - 1;
                    v29 = v26 + (uint64_t)(uint32_t)v28 * 48;
                    v30 = v29 + 4;
                    v31 = *(uint32_u *)v30;
                    v32 = v31 - (uint32_t)v2;
                    if ((v32 < 0 ? (uint32_t)v2 - v31 : (uint32_t)v32) > 5) {
                        v23 = 0;
                        break;
                    }
                    v33 = *(uint128_t *)(v29 + 16);
                    v34 = v29 + 32;
                    v35 = *(uint128_t *)v34;
                    local_d8 = v35;
                    local_c8 = v33;
                    v36 = sub_1419edf40(&local_c8, &local_d8, v6, v5, v4 + ((uint64_t)v31 << 6));
                    v23 = v36;
                    if ((uint8_t)v36 != 0) {
                        *(uint128_t *)v34 = v22;
                        *(uint32_u *)v30 = v2;
                        v37 = local_f8;
                        a2 = (struct s_1419edc80_1 *)local_f0;
                        if (v37 <= v28) goto continue_b13;
                        v38 = v37;
                        v39 = a2->f0x4_32;
                        for (;;) {
                            v40 = (void *)a2->f0x8_64;
                            v41 = v40 + (uint64_t)v38 * 48;
                            v42 = v41 + 48;
                            memmove(v41, v42, v40 + (uint64_t)v39 * 48 - (uint64_t)v42);
                            v43 = v38 - 1;
                            v44 = a2->f0x4_32 - 1;
                            a2->f0x4_32 = v44;
                            if (v43 <= v28) goto break_b10;
                            v38 = v43;
                            v39 = v44;
                        }
                    }
                    v45 = v_fadd32x4(v35, v33);
                    if (as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2)) * 0.5f > f32_fma(as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)), 0.5f, 0.1f)) break;
                    if (v28 <= 0) {
                        v23 = 0;
                        break;
                    }
                    v27 = v28;
                }
            }
        }
    break_b10:
        a2 = (struct s_1419edc80_1 *)local_f0;
        if (local_f4 < *(uint32_u *)local_e8 && v23 == 0) {
            v47 = (void *)a2->f0x8_64;
            v46 = a2->f0x4_32;
            a2->f0x4_32 = v46 + 1;
            v48 = v47 + (uint64_t)v46 * 48;
            *(uint32_u *)v48 = v2;
            *(uint32_u *)(v48 + 4) = v2;
            *(uint128_t *)(v48 + 16) = v18;
            *(uint128_t *)(v48 + 32) = v22;
        }
    continue_b13:
        v2 = v2 + 1;
    } while (v2 != *(uint64_u *)local_e8);
    return;
}

int8_t sub_1419edf40(void *a1, void *a2, struct s_1419edf40_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43;
    float v13;

    v1 = (void *)a5;
    v2 = *(uint128_t *)(a4 + 48);
    v3 = *(uint128_t *)(a4 + 96);
    v4 = a3->f0x2c_32;
    v5 = *(uint128_t *)(a4 + 64);
    v6 = a3->f0x34_32;
    v7 = *(uint128_t *)a2;
    __unknown("unlifted vcvtph2ps",   a3->f0x3c_16,   &v8);
    v9 = *(uint128_t *)(a4 + 80);
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3)));
    v12 = v_fsub32x4(v7, v11);
    v13 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2));
    if (f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 0.1f || (v14 = v_fsub32x4(v11, v7), v15 = v_fmul32x4(v14, v14), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.040000003f)) {
        return 0;
    }
    v16 = a3->f0x30_32;
    v17 = a3->f0x38_32;
    __unknown("unlifted vcvtph2ps",   a3->f0x3e_16,   &v18);
    v19 = (uint32_t)v18;
    v20 = v_fsub32x4(v7, *(uint128_u *)a1);
    v21 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v9, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v2, v3))), v11);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v27) > 0.25f) || !(as_f32((uint32_t)v26) > 0.25f)) {
        v28 = rsqrtps(v27);
        v29 = rsqrtps(v26);
        v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) {
            v32 = *(uint128_t *)((void *)a3 + 16);
            v33 = *(uint128_t *)(v1 + 16);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v32, v33), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            if (__builtin_expect(!!(!(0.8f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))))), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1419ee160(struct s_1419ee160_0 *a1, struct s_14522cfc0_0 *a2, void *a3, void *a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v9, v10, v22;
    v256_t v3, v4, v5, v6, v7, v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18;
    struct s_1419ee160_33 *v19;
    struct s_144f65500_0 *v20;
    uint8_t v21, v23;
    uint8_t local_e48[32];
    uint128_t local_e28;
    uint8_t local_e18[56];
    uint8_t local_dd8[40];
    uint8_t local_db0[8];
    uint8_t local_da8[1248];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v1 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8c8[32] = v1;
            }
            memcpy(local_8a0, local_db0, v2);
            *(uint32_u *)&local_8c8[36] = v1;
        }
        v3 = *(v256_u *)&local_da8[1048];
        v4 = *(v256_u *)&local_da8[1080];
        v5 = *(v256_u *)&local_da8[1016];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_da8[1093];
        *(v256_u *)&local_8a0[1088] = v4;
        *(v256_u *)&local_8a0[1056] = v3;
        v6 = *(v256_u *)&local_da8[1136];
        v7 = *(v256_u *)&local_da8[1168];
        *(v256_u *)&local_8a0[1024] = v5;
        *(v256_u *)local_428 = v6;
        *(v256_u *)&local_428[32] = v7;
        v8 = *(v256_u *)&local_da8[1216];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_da8[1200];
        *(v256_u *)&local_428[80] = v8;
    }
    *(ptr_u *)local_8c8 = local_428;
    *(uint64_u *)&local_8a0[1104] = 0x800000;
    *(uint64_u *)&local_8a0[1096] = a1->f0x18_64;
    v9 = a1->f0x20_64;
    *(v256_u *)&local_e18[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_e18 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_428[8] = v9;
    v10 = sub_14522cfb0(a2, local_e18, 6);
    *(ptr_u *)(local_e48 + ((uint64_t)(uint32_t)v10 << 3) + 48) = a2;
    sub_1451ae770(local_8c8, local_e18, (uint32_t)(v10 + 1), 0);
    v11 = *(uint128_t *)((void *)a1 + 80);
    v12 = v_fmul32x4(v11, v11);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = *(uint128_t *)a4;
    v17 = v_fmul32x4(v_fmul32x4(v11, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    v18 = *(uint128_t *)a3;
    v19 = (struct s_1419ee160_33 *)sub_144febb80(local_8c8);
    *(uint128_t *)local_dd8 = v_shuffle32x4(v_fsub32x4(v16, v17), v_fadd32x4(v16, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), 0, 1, 6, 6);
    *(uint128_t *)&local_dd8[16] = v_shuffle32x4(v_fsub32x4(v18, v17), v_fadd32x4(v18, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), 0, 1, 6, 6);
    local_e28 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
    sub_1453159b0(v19, local_dd8, &local_e28);
    *(ptr_u *)&local_428[376] = local_dd8;
    v20 = *(ptr_u *)local_8c8;
    *(ptr_u *)local_dd8 = local_da8;
    *(uint128_u *)&local_dd8[8] = 0;
    *(uint64_u *)&local_dd8[24] = 0x1ffffffff;
    *(uint32_u *)&local_dd8[32] = 0;
    *(uint8_t *)&local_dd8[36] = 0;
    *(v256_u *)&local_da8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_da8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_da8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_da8[40] = 0xffff;
    sub_144f65500(v20, local_da8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = local_dd8;
    v19->f0x60_8 = 1;
    v21 = (uint8_t)sub_1400d0610(local_8c8, 0);
    if (v21 != 0) {
        *(uint128_t *)a5 = *(uint128_t *)*(uint64_u *)local_dd8;
    }
    sub_144e510e0(local_dd8);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v22 = *(uint64_u *)&local_428[392];
    if (__builtin_expect(!!((uint64_t)local_298 != v22 && v22 != 0), 0)) {
        sub_144d9c130(v22);
    }
    v23 = v21 ^ 1;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return v23;
}
