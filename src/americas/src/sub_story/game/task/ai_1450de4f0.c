#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1900.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/scene/scene_1450df170.h"

int8_t sub_1450de4f0(struct s_1450de4f0_0 *a1, struct s_1450de4f0_1 *a2, struct s_1450de4f0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v6, v8, v12, v14, v34, v52;
    struct s_1450de4f0_32 *v3;
    uint64_t v4, v7, v36;
    void *v9, *v13, *v22, *v38, *v40;
    struct s_1450de4f0_34 *v10;
    int16_t v11;
    uint8_t v15, v17, v32, v39, v47;
    struct s_1450de4f0_35 *v16, *v31, *v37, *v46;
    uint128_t v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v33, v35, v41, v43, v44, v45, v48,
        v49, v50;
    float v30, v42;
    int32_t v51;
    uint8_t local_141[9];
    uint8_t local_138[32];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0xf) == 0), 1)) {
        v2 = v1;
        return 1;
    }
    v3 = (struct s_1450de4f0_32 *)a1->f0x20_64;
    *(uint64_u *)&local_138[24] = a4;
    *(uint32_u *)&local_141[1] = a4 + 1;
    *(uint32_u *)&local_141[5] = v3->f0x28_32;
    v2 = v1;
    v4 = 0;
    do {
        v5 = (v2 >> 4) & 0xfffff;
        v6 = (uint32_t)(v4 + v5) / 1365;
        v7 = *(uint64_u *)(*(uint64_u *)(a2->f0x88_64 + 16) + (v6 << 4)) + (uint64_t)(v5 - v6 * 1365 + (uint32_t)v4) * 12;
        v8 = *(uint32_u *)v7;
        if (v8 == -1) goto continue_b7;
        v9 = (void *)(v7 + 4);
        if (*(uint16_u *)v9 == 0xffff) goto continue_b7;
        v10 = (struct s_1450de4f0_34 *)sub_144f0eb80(v8, *(uint32_u *)&local_141[5]);
        if (v10 != NULL) {
            v11 = *(uint16_u *)v9;
            v12 = (((uint32_t)v11 >> 2) * 0x5817) >> 21;
            v13 = (void *)((uint64_t)(v12 * 0xfffffe8c + v11) * 44 + *(uint64_u *)(*(uint64_u *)(v10->f0x98_64 + 16) + (v12 << 4)));
            *(uint8_t *)local_141 = 0;
            ((void * (*)(FD_ANYARGS))sub_144e9fbf0)(a1->f0x8_64, v13, local_141, (uint8_t)v11);
            if (__builtin_expect(!!(*(uint8_t *)local_141 == 0 && (*(uint8_t *)(v13 + 25) & 2) == 0), 0)) {
                v14 = v3->f0x100_32;
                v15 = (*(uint8_t *)(v13 + 8) >> 3) & 1;
                if (__builtin_expect(!!(v14 != 2), 0)) {
                    if (v14 != 3) {
                        if (v14 != 1) goto L_b6;
                        sub_144e9fea0(v10, v13, local_138);
                        v16 = (struct s_1450de4f0_35 *)v10->f0x98_64;
                        v17 = *(uint8_t *)(v13 + 36);
                        v18 = sub_1450dead0(v10, (uint32_t)(((uint64_t)v13 - *(uint64_u *)(v16->f0x10_64 + ((uint32_t)v17 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v16->f0x18_64 + ((uint64_t)v17 << 2)));
                        local_d8 = *(uint128_t *)local_138;
                        v19 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)((void *)v3 + 208));
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        sub_1450df000(v3, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), *(uint32_u *)(v13 + 24) & 0x7f, &local_d8, (uint32_t)v18, v15);
                        goto L_b6;
                    }
                    sub_144e9fea0(v10, v13, &local_118);
                    v22 = (void *)v3 + 208;
                    v23 = v_fsub32x4(*(uint128_t *)v22, local_118);
                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                    v27 = rsqrtps(v26);
                    v28 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000), *(uint128_u *)((void *)v3 + 224)), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                    if (__builtin_expect(!!(!(v30 > 0.86f)), 1)) {
                        if (!(v30 > 0.0f) || (int16_t)a1->f0x10_16 >= *(int16_u *)(v13 + 14)) goto L_b6;
                        if ((int16_t)a1->f0x14_16 >= *(int16_u *)(v13 + 18)) goto L_b6;
                        if ((int16_t)a1->f0x18_16 >= *(int16_u *)(v13 + 22) || *(int16_u *)(v13 + 12) >= (int16_t)a1->f0x12_16 || *(int16_u *)(v13 + 16) >= (int16_t)a1->f0x16_16) goto L_b6;
                        if (*(int16_u *)(v13 + 20) >= (int16_t)a1->f0x1a_16) goto L_b6;
                    }
                    sub_144e9fea0(v10, v13, local_138);
                    v31 = (struct s_1450de4f0_35 *)v10->f0x98_64;
                    v32 = *(uint8_t *)(v13 + 36);
                    v33 = sub_1450dead0(v10, (uint32_t)(((uint64_t)v13 - *(uint64_u *)(v31->f0x10_64 + ((uint32_t)v32 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v31->f0x18_64 + ((uint64_t)v32 << 2)));
                    local_108 = *(uint128_t *)local_138;
                    v34 = v33;
                    v35 = v_fsub32x4(*(uint128_t *)local_138, *(uint128_u *)v22);
                    v36 = (uint64_t)&local_108;
                } else {
                    if ((int16_t)a1->f0x10_16 >= *(int16_u *)(v13 + 14)) goto L_b6;
                    if ((int16_t)a1->f0x14_16 >= *(int16_u *)(v13 + 18)) goto L_b6;
                    if ((int16_t)a1->f0x18_16 >= *(int16_u *)(v13 + 22) || *(int16_u *)(v13 + 12) >= (int16_t)a1->f0x12_16 || *(int16_u *)(v13 + 16) >= (int16_t)a1->f0x16_16 || *(int16_u *)(v13 + 20) >= (int16_t)a1->f0x1a_16) goto L_b6;
                    v37 = (struct s_1450de4f0_35 *)v10->f0x98_64;
                    v38 = v13 + 36;
                    v39 = *(uint8_t *)v38;
                    if (!(as_f32((uint32_t)sub_1450dead0(v10, (uint32_t)(((uint64_t)v13 - *(uint64_u *)(v37->f0x10_64 + ((uint32_t)v39 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v37->f0x18_64 + ((uint64_t)v39 << 2)))) >= 2.0f)) goto L_b18;
                    v40 = (void *)v3 + 208;
                    local_e8 = *(uint128_t *)v40;
                    sub_1450df170(v10, &local_e8, v13, &local_118);
                    v41 = local_118;
                    v42 = v3->f0xfc_f32;
                    v43 = v_fsub32x4(v41, *(uint128_u *)v40);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    if (!(v42 * v42 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))))) goto L_b18;
                    sub_144e9fea0(v10, v13, local_138);
                    v46 = (struct s_1450de4f0_35 *)v10->f0x98_64;
                    v47 = *(uint8_t *)v38;
                    v48 = sub_1450dead0(v10, (uint32_t)(((uint64_t)v13 - *(uint64_u *)(v46->f0x10_64 + ((uint32_t)v47 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v46->f0x18_64 + ((uint64_t)v47 << 2)));
                    local_f8 = *(uint128_t *)local_138;
                    v34 = v48;
                    v35 = v_fsub32x4(v41, *(uint128_u *)v40);
                    v36 = (uint64_t)&local_f8;
                }
                v49 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                sub_1450df000(v3, v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)), *(uint32_u *)(v13 + 24) & 0x7f, v36, v34, v15);
            L_b18:
                v51 = a5;
                if (*(int32_u *)&local_138[24] < v51) {
                    if ((uint8_t)sub_1450de4f0(a1, v10, v13, *(uint32_u *)&local_141[1], v51)   != 0) goto L_b6;
                }
                return 0;
            }
        }
    L_b6:
        v2 = a3->f0x4_32;
    continue_b7:
        v52 = (uint32_t)v4 + 1;
        v4 = v52;
    } while (v52 < (v2 & 0xf));
    return 1;
}

uint128_t sub_1450dead0(struct s_1450dead0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v12, *v13, *v16, *v22, *v23;
    uint64_t v2, v5;
    uint32_t v3, v6, v7, v11, v18, v21;
    uint16_t v8, v20;
    bool v9;
    uint128_t v10, v14, v17, v19, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v37, v38;
    struct s_1450dead0_34 *v15;
    float v31, v35, v36, v39, v40, v41, v42, v43, v44, v45;
    uint128_t local_d8;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((a2 / 372) << 4));
    v2 = a2 % 372;
    sub_1450deea0(a1, a2, &local_d8);
    v3 = *(uint32_u *)(v1 + v2 * 44 + 4);
    v4 = *(ptr_u *)(a1->f0x80_64 + 16);
    v5 = (v3 >> 4) & 0xfffff;
    v6 = v3 & 0xf;
    v7 = v6 + v5 - 1;
    v8 = *(uint16_u *)(*(uint64_u *)(v4 + (v7 >> 13 << 4)) + ((uint64_t)(v7 & 0x1fff) << 1));
    v9 = ((uint8_t)a1->f0x10_32 & 1) == 0;
    if (v9) {
        v10 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v8 << 4));
    } else {
        v11 = (((uint32_t)v8 >> 1) * 0xc00d) >> 26;
        v12 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v11 << 4));
        if (v12 == NULL) {
            v10 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v8 << 4));
        } else {
            v13 = v12 + (uint64_t)(v8 + v11 * 0xfffff556) * 6;
            v10 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v13, *(uint16_u *)(v13 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
        }
    }
    if (v6 != 0) {
        v14 = local_d8;
        v15 = (struct s_1450dead0_34 *)a1->f0x70_64;
        v16 = (void *)a1->f0xe0_64;
        v17 = v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96));
        v18 = v6;
        v19 = 0;
        for (;;) {
            v20 = *(uint16_u *)(*(uint64_u *)(v4 + ((uint32_t)v5 >> 13 << 4)) + ((uint64_t)((uint32_t)v5 & 0x1fff) << 1));
            if (!v9) {
                v21 = (((uint32_t)v20 >> 1) * 0xc00d) >> 26;
                v22 = *(ptr_u *)(v15->f0x10_64 + (v21 << 4));
                if (v22 != NULL) {
                    v23 = v22 + (uint64_t)(v20 + v21 * 0xfffff556) * 6;
                    v24 = v_fmuladd32x4(v17, v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v23, *(uint16_u *)(v23 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), *(uint128_u *)v16);
                    goto continue_b8;
                }
            }
            v24 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v20 << 4));
        continue_b8:
            v25 = v_fsub32x4(v14, v24);
            v26 = v_fsub32x4(v10, v14);
            v27 = v_fsub32x4(v24, v10);
            v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = as_f32(rsqrtss((uint32_t)v30));
            v32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v30)), 0, 32) & insert128(v30, as_u32(f32_fma(f32_fma(-0.5f, v31 * v31 * as_f32((uint32_t)v30), 0.5f), v31, v31) * as_f32((uint32_t)v30)), 0, 32);
            v33 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            v37 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            v41 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(-0.5f, v36 * v36 * v35, 0.5f), v36, v36) * v35));
            v42 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * v39, 0.5f), v40, v40) * v39));
            v43 = v41 + as_f32((uint32_t)v32) + v42;
            v44 = -v43;
            v45 = f32_fma(-2.0f, as_f32((uint32_t)v32), v43) * v43 * (f32_fma(2.0f, v41, v44) * f32_fma(2.0f, v42, v44));
            v19 = v_select32x4(insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < v45), 0, 32), insert128(v32, as_u32(f32_fma(f32_sqrt(v45), 0.25f, as_f32((uint32_t)v19))), 0, 32), v19);
            if (__builtin_expect(!!(v18 == 1), 1)) {
                return v19;
            }
            v5 = (uint32_t)v5 + 1;
            v10 = v24;
            v18 = v18 - 1;
        }
    }
    return 0;
}

int32_t sub_1450deea0(struct s_1450deea0_0 *a1, uint32_t a2, struct s_1450deea0_2 *a3)
{
    void *v1, *v10, *v11;
    uint64_t v2;
    uint32_t v3, v5, v6, v7, v9, v14, v15;
    int32_t v4;
    uint16_t v8;
    uint128_t v12, v13, v16;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + ((a2 / 372) << 4));
    a3->f0x8_32 = 0;
    a3->f0x0_64 = 0;
    v2 = (uint64_t)v1 + (uint64_t)(a2 % 372) * 44 + 4;
    v3 = *(uint32_u *)v2;
    v4 = v3 & 0xf;
    if (v4 != 0) {
        v5 = v3;
        v6 = 0;
        for (;;) {
            v7 = ((v5 >> 4) & 0xfffff) + v6;
            v8 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + (v7 >> 13 << 4)) + ((uint64_t)(v7 & 0x1fff) << 1));
            if ((a1->f0x10_8 & 1) != 0) {
                v9 = (((uint32_t)v8 >> 1) * 0xc00d) >> 26;
                v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + 16) + (v9 << 4));
                if (v10 != NULL) {
                    v11 = v10 + (uint64_t)(v8 + v9 * 0xfffff556) * 6;
                    v12 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
                    goto continue_b5;
                }
            }
            v12 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v8 << 4));
        continue_b5:
            v13 = v_fadd32x4(v12, *(uint128_u *)a3);
            v14 = v6 + 1;
            *(uint128_t *)a3 = v13;
            v15 = *(uint32_u *)v2;
            if (v14 >= (v15 & 0xf)) {
                v16 = (uint128_t)as_u32(1.0f / (float)v4);
                *(uint128_t *)a3 = v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
                return v4;
            }
            v5 = v15;
            v6 = v14;
        }
    }
    v13 = *(uint128_t *)a3;
    v16 = (uint128_t)as_u32(1.0f / (float)v4);
    *(uint128_t *)a3 = v_fmul32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0));
    return v4;
}

void sub_1450df000(struct s_1450df000_0 *a1, float a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v16;
    int32_t v3, v7, v8;
    void *v4, *v11, *v13, *v14, *v15;
    uint64_t v5, v6, v10, v17, v18;
    int64_t v9, v12;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x104_32;
    if (v3 >= 1) {
        v4 = (void *)a1 + 848;
        v5 = 0;
        do {
            v6 = v5 << 2;
            if (!(*(float_u *)(v4 + v6) > a2)) goto continue_1450df03c;
            v7 = v3 == 24 ? 23 : v3;
            if (v7 <= (int32_t)v5) {
                v8 = v3;
            } else {
                v9 = (uint32_t)v7;
                v10 = (uint64_t)(uint32_t)v7 << 4;
                do {
                    v11 = v4 + (v9 << 2);
                    v12 = v9 - 1;
                    *(uint32_u *)(v11 - 576) = *(uint32_u *)(v11 - 580);
                    *(uint32_u *)(v11 - 480) = *(uint32_u *)(v11 - 484);
                    v13 = v4 + v10;
                    *(uint128_t *)(v13 - 384) = *(uint128_t *)(v13 - 400);
                    *(uint32_u *)v11 = *(uint32_u *)(v11 - 4);
                    v14 = v4 + v9;
                    *(uint8_t *)(v14 + 96) = *(uint8_t *)(v14 + 95);
                    v9 = v12;
                    v10 = v10 - 16;
                } while (v9 > (int32_t)v5);
                v8 = a1->f0x104_32;
            }
            v15 = (void *)a1 + v6;
            *(uint32_u *)(v15 + 272) = a3;
            *(uint32_u *)(v15 + 368) = v2;
            *(uint128_t *)((void *)a1 + (v5 << 4) + 464) = *(uint128_t *)a4;
            *(float_u *)(v15 + 848) = a2;
            *(uint8_t *)((void *)a1 + v5 + 944) = v1;
            v16 = v8 < 23 ? v8 : 23;
            a1->f0x104_32 = v16 + 1;
            return;
        continue_1450df03c:
            v5 = v5 + 1;
        } while ((uint64_t)v3 != v5);
        if (v3 == 24) {
            return;
        }
    }
    *(uint32_u *)((void *)a1 + ((int64_t)v3 << 2) + 272) = a3;
    v17 = (int32_t)a1->f0x104_32;
    *(uint32_u *)((void *)a1 + (v17 << 2) + 368) = v2;
    *(uint128_t *)((void *)a1 + (v17 << 4) + 464) = *(uint128_t *)a4;
    v18 = (int32_t)a1->f0x104_32;
    *(float_u *)((void *)a1 + (v18 << 2) + 848) = a2;
    *(uint8_t *)((void *)a1 + v18 + 944) = v1;
    v16 = a1->f0x104_32;
    a1->f0x104_32 = v16 + 1;
    return;
}
