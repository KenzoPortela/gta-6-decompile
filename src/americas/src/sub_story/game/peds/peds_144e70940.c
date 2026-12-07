#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ed90.h"
#include "americas/src/sub_story/game/peds/peds_1420040a0.h"
#include "americas/src/sub_story/game/animation/animation_1431b8e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f70.h"
#include "americas/src/sub_story/game/task/ai_1452453e0.h"

int32_t sub_144e70940(struct s_144e70940_0 *a1, uint64_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v37, v38, v39, v40;
    float v8, v32, v33;
    uint32_t v34, v41;
    uint8_t v35, v36;
    struct s_144e70d80_0 *v42;
    uint8_t local_e8[50];
    uint128_t local_a8;
    uint128_t local_98;

    sub_144e70cc0();
    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = *(uint128_t *)((void *)a1 + 48);
    v5 = v_fmul32x4(v4, v4);
    v6 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v9 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v7, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v15 = v10 & u128(0x100000001, 0x100000001);
    v16 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v17 = v_select32x4(v_eq32x4(v15, 0), v14, v16);
    v18 = v_select32x4(v_sub32x4(0, v15), v14, v16);
    v19 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v20 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_fmul32x4(v19, v2);
    v22 = v_fmul32x4(v20, v2);
    v23 = v_fmul32x4(v19, v3);
    v24 = v_fmul32x4(v20, v3);
    v25 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
    v26 = v_shuffle32x4(v23, v23, 1, 0, 7, 7);
    v27 = v_fadd32x4(v22, v25);
    v28 = v_fadd32x4(v24, v26);
    v29 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v25, v22), v27, 0, 4, 1, 5), v_shuffle32x4(v2, v27, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v30 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v26, v24), v28, 0, 4, 1, 5), v_shuffle32x4(v3, v28, 2, 1, 5, 7), 2, 1, 4, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (__builtin_expect(!!(!(v8 > 1.0f)), 0)) {
        if (__builtin_expect(!!(v8 > 0.001f), 0)) {
            v31 = 0x40800000;
        } else {
            if ((a1->f0xf80_8 & 1) != 0) {
                v31 = 0x40400000;
            } else {
                v31 = 0x3f800000;
            }
            if (__builtin_expect(!!(a1->f0xf75_8 != 0), 0)) {
                v31 = 0x3f800000;
            }
        }
    } else if (a1->f0xf85_8 == 1 && a1->f0xf86_8 != 0) {
        v31 = 0x41400000;
    } else {
        v31 = 0x40c00000;
    }
    v32 = a1->f0x80_f32;
    v33 = v32 * as_f32((uint32_t)sub_144e70d40(a1));
    v34 = *(uint32_u *)&g_14800a2a8;
    v35 = a1->f0xf6c_8;
    v36 = a1->f0xf6e_8;
    v37 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v33 < 0.5f), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), v33)), 0, 32));
    v38 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), u128(0x3f80000000000000, 0x3f8000003f800000));
    v39 = v_fadd32x4(v_fadd32x4(v29, v30), v38);
    v40 = v_fsub32x4(v29, v_fadd32x4(v30, v38));
    *(uint128_t *)local_e8 = v40;
    *(uint128_t *)&local_e8[16] = v39;
    *(uint64_u *)&local_e8[32] = a2;
    *(uint64_u *)&local_e8[40] = 0x2000000000;
    *(uint8_t *)&local_e8[48] = v35;
    *(uint8_t *)&local_e8[49] = v36;
    if (__builtin_expect(!!(v34 == 0), 0)) {
        v41 = 0;
    } else {
        local_98 = v39;
        v42 = *(ptr_u *)&g_14800a2a0;
        local_a8 = v40;
        sub_144e70d80(v42, &local_a8, &local_98, local_e8);
        v41 = *(uint32_u *)&local_e8[40];
    }
    return v41;
}

void sub_144e70cc0(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14800a338 == 0), 1)) {
        return;
    }
    sub_140004b40(&g_14800a360);
    if (__builtin_expect(!!(*(uint8_t *)&g_14800a338 == 0), 1)) {
        sub_144d9dab0(&g_14800a360); return;
    }
    if (*(uint32_u *)&g_14800a328 != 0) {
        v1 = atomic_add32((uint64_t)&g_14800a328, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14800a330);
        }
        *(uint32_u *)&g_14800a328 = 0;
    }
    *(uint8_t *)&g_14800a338 = 0;
    sub_144d9dab0(&g_14800a360); return;
}

float sub_144e70d40(void *a1)
{
    float v1;

    v1 = *(float_u *)(a1 + ((uint64_t)(uint32_t)sub_1452456e0(255) << 2) + 152);
    return f32_fma(1.0f - v1, *(float_u *)(a1 + 248), v1);
}

void sub_144e70d80(struct s_144e70d80_0 *a1, void *a2, void *a3, struct s_144e70d80_3 *a4)
{
    uint32_t v1, v10;
    uint64_t v2, v5, v7, v8, v9, v15, v16;
    uint32_t v3, v4, v12;
    uint8_t v6;
    void *v11, *v14;
    uint128_t v13;
    float v17, v18;
    uint8_t local_888[80];

    *(uint64_u *)&local_888[72] = 0;
    if (a1 == NULL) {
        return;
    }
    *(ptr_u *)&local_888[64] = a3;
    *(ptr_u *)&local_888[56] = a2;
    v1 = 1;
    do {
        v2 = a1->f0x0_64;
        v3 = (uint32_t)v2 & 3;
        if (__builtin_expect(!!(v3 == 3), 0)) {
            v4 = a1->f0x8_32;
            if (v4 != 0) {
                if ((int32_t)a4->f0x28_32 < (int32_t)a4->f0x2c_32) {
                    v5 = a4->f0x20_64;
                    v6 = a4->f0x30_8;
                    v7 = v2 & 0xfffffffffffffffc;
                    v8 = (uint64_t)v4 << 5;
                    *(uint8_t *)&local_888[47] = a4->f0x31_8;
                    *(uint64_u *)&local_888[48] = v5;
                    v9 = 0;
                    do {
                        v10 = a4->f0x28_32;
                        if (v10 >= (int32_t)a4->f0x2c_32) goto continue_b16;
                        v11 = (void *)(v7 + v9);
                        v12 = *(uint32_u *)(v11 + 12);
                        if ((uint8_t)sub_144e70f20(v12, v6) == 0) goto continue_b16;
                        if ((uint8_t)sub_144e70f50(v12, *(uint8_t *)&local_888[47]) != 0) goto continue_b16;
                        v13 = *(uint128_t *)v11;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_uge32x4(*(uint128_t *)((void *)a4 + 16), v13) & v_fcmp_uge32x4(*(uint128_t *)(v11 + 16), *(uint128_u *)a4)) & 7) == 0), 0)) {
                            v14 = *(ptr_u *)&local_888[48];
                            a4->f0x28_32 = v10 + 1;
                            *(uint32_u *)(v14 + ((int64_t)v10 << 2)) = (uint32_t)(v13 >> 96);
                        }
                    continue_b16:
                        v9 = v9 + 32;
                    } while (v8 != v9);
                }
            }
            v15 = v1;
            a2 = *(ptr_u *)&local_888[56];
            a3 = *(ptr_u *)&local_888[64];
        } else {
            v16 = v3 << 2;
            v17 = a1->f0x8_f32;
            v18 = *(float_u *)(a3 + v16);
            if (__builtin_expect(!!(a1->f0xc_f32 >= *(float_u *)(a2 + v16)), 1)) {
                a1 = (struct s_144e70d80_0 *)(v2 & 0xfffffffffffffffc);
                if (!(v18 >= v17)) continue;
                *(ptr_u *)(local_888 + ((int64_t)v1 << 3) + 72) = (void *)a1 + 16;
                v1 = v1 + 1;
                continue;
            }
            if (v18 >= v17) {
                a1 = (struct s_144e70d80_0 *)((v2 & 0xfffffffffffffffc) + 16);
                continue;
            }
            v15 = v1;
        }
        a1 = *(ptr_u *)(local_888 + (v15 << 3) + 64);
        v1 = v1 - 1;
    } while (a1 != NULL);
    return;
}

int8_t sub_144e70f20(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = ((uint8_t)sub_144e70f40(a1) & a2) != 0;
    return v1;
}

int32_t sub_144e70f40(uint32_t a1)
{
    return a1 >> 24;
}

int8_t sub_144e70f50(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = ((uint8_t)sub_144e70f70(a1) & a2) != 0;
    return v1;
}
