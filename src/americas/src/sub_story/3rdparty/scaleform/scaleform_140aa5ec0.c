#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a600.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/audio/audio_145464330.h"

void sub_140aa5ec0(struct s_140aa5ec0_0 *a1, void *a2, float a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v2, v8;
    void *v3, *v4, *v5;
    uint32_t v6;
    uint64_t v7;
    uint8_t local_88[43];

    v1 = a1->f0x12e0_8;
    v2 = a1->f0x12e1_8;
    v3 = (void *)a1 + 4672;
    v4 = (void *)a1 + 1456;
    v5 = (void *)a1->f0x20_64;
    v6 = a5;
    v7 = VCALL(v5, 4)(v5);
    v8 = a6;
    *(uint64_u *)local_88 = v7;
    *(ptr_u *)&local_88[8] = v4;
    *(ptr_u *)&local_88[16] = a2;
    *(ptr_u *)&local_88[24] = v3;
    *(uint32_u *)&local_88[32] = v6;
    *(float_u *)&local_88[36] = a3;
    *(uint8_t *)&local_88[40] = v2 & 1;
    *(uint8_t *)&local_88[41] = v8;
    *(uint8_t *)&local_88[42] = v1;
    sub_140aa5f70((void *)a1 + 3472, local_88, a4);
    return;
}

void sub_140aa5f70(struct s_140aa5f70_0 *a1, struct s_140aa6000_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint8_t v5, v7;

    a1->f0x3aa_8 = 0;
    v1 = a1->f0xc4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_140aa6000(a1, a2, *(uint32_u *)a3);
        sub_140aa63c0(a1, a2, a3); return;
    }
    v2 = (void *)a1->f0xc8_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = v2 + v4;
        if (*(uint8_t *)(v6 + 9) != 1) {
            if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                v5 = 0;
            } else {
                v5 = *(uint8_t *)(v6 + 8);
            }
        } else {
            v7 = 1;
            if ((v5 & 1) == 0) {
                v5 = *(uint8_t *)(v6 + 8);
            } else {
                v5 = v7;
            }
        }
        v4 = v4 + 16;
        a1->f0x3aa_8 = v5;
        if (v3 == v4) break;
    }
    sub_140aa6000(a1, a2, *(uint32_u *)a3);
    sub_140aa63c0(a1, a2, a3); return;
}

void sub_140aa6000(struct s_140aa6000_0 *a1, struct s_140aa6000_1 *a2, uint128_t a3)
{
    uint64_t rbp;
    float v1, v2, v3, v6, v31, v32, v37;
    struct s_140aa6000_32 *v4, *v26;
    uint128_t v5, v22, v23, v24, v25, v27, v28, v29, v30;
    uint32_t v7, v11, v14, v15, v36, v38, v39, v40, v42, v45;
    uint64_t v8, v10, v17, v18, v48, v49;
    uint8_t v9, v12, v13, v20, v33, v34, v35, v41, v44, v46, v50, v52, v53;
    void *v16, *v19, *v21, *v47, *v51;
    bool v43;
    uint128_t local_48;

    v1 = a2->f0x24_f32;
    v2 = v1 - a1->f0x370_f32;
    a1->f0x378_f32 = v2;
    v3 = a1->f0x36c_f32;
    if (1.0f > v3) {
        v4 = (struct s_140aa6000_32 *)a1->f0x0_64;
        v5 = v4->f0x18_32;
        if (__builtin_expect(!!(v4->f0x40_8 == 0), 0)) {
            v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v6 = as_f32((uint32_t)a3) - v2;
        v7 = v_fcmp_ole32x4((uint128_t)as_u32(v3 + 1e-6f), v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v1), 0, 32), insert128(a3, as_u32(v6 / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))) & v_fcmp_ole32x4(insert128(v5, as_u32(as_f32((uint32_t)v5) + a1->f0x368_f32), 0, 32), insert128(a3, as_u32(v6), 0, 32));
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
    } else {
        v8 = 0;
    }
    v9 = (uint8_t)sub_140885d90();
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)((uint64_t)v9 * 3,   &v10);
    v11 = v8 << 1;
    v12 = 1;
    v13 = (a1->f0x3a8_8 & 0xfc) | (uint8_t)v11 | (uint8_t)v8;
    v14 = (rbp & 0xffffffffffffff00) | v13;
    a1->f0x3a8_8 = v13;
    v15 = a1->f0xb4_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (void *)a1->f0xb8_64;
        v17 = (uint64_t)v15 << 4;
        v18 = 0;
        for (;;) {
            v19 = v16 + v18;
            if (*(uint8_t *)(v19 + 9) != 1) {
                if (__builtin_expect(!!((v12 & 1) == 0), 0)) {
                    v12 = 0;
                } else {
                    v12 = *(uint8_t *)(v19 + 8);
                }
            } else {
                v20 = 1;
                if ((v12 & 1) == 0) {
                    v12 = *(uint8_t *)(v19 + 8);
                } else {
                    v12 = v20;
                }
            }
            v18 = v18 + 16;
            if (v17 == v18) break;
        }
    }
    a1->f0x370_32 = a2->f0x24_32;
    if ((uint8_t)v8 != 0) {
        v21 = (void *)a2->f0x8_64;
        v22 = *(uint128_t *)(v21 + 16);
        v23 = *(uint128_t *)(v21 + 224);
        v24 = v_sub16x8(v22, v23);
        local_48 = v24;
        v25 = v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7);
        v26 = (struct s_140aa6000_32 *)a1->f0x0_64;
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v25);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
        v32 = as_f32(rsqrtss(as_u32(v31)));
        v33 = (v26->f0x0_f32 >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v31), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v32 * v32 * v31, -0.5f, 0.5f), v32, v32) * v31), 0, 32))) * *(float_u *)((v9 == 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14a958380) + 20)) | v12;
        v34 = (v13 & 0xfd) | (uint8_t)((((uint64_t)v26 & 0xffffffffffffff00) | v33) << 1);
        v14 = (rbp & 0xffffffffffffff00) | v34;
        a1->f0x3a8_8 = v34;
        if (v33 != 0) {
            v35 = v34 | 4;
            v36 = ((uint64_t)v14 & 0xffffffffffffff00) | v35;
            a1->f0x3a8_8 = v35;
            v37 = a1->f0x388_f32;
            if (v37 >= 1e-6f) {
                v38 = f32_to_i64_trunc(v37 * 1000.0f);
                v39 = f32_to_i64_trunc(1000.0f * a1->f0x390_f32);
                if (a1->f0x39c_f32 > a1->f0x360_f32) {
                    a1->f0x3a4_32 = (uint32_t)v10 - (v38 + v39);
                } else if (v12 != 0) {
                    v40 = a1->f0x3a4_32;
                    v41 = v34 & 0xfb;
                    v42 = (uint32_t)v10 - v40;
                    if ((uint32_t)v10 != a2->f0x20_32) {
                        v43 = v42 <= v38;
                    } else {
                        v43 = v42 <= v39;
                    }
                    v36 = ((uint64_t)v40 & 0xffffffffffffff00) | (uint8_t)((!v43 << 2) | v41);
                }
            }
            v44 = (((uint8_t)~(uint8_t)v36 >> 1) | 0xfd) & (uint8_t)v36;
            a1->f0x3a8_8 = v44;
            v14 = ((uint64_t)v36 & 0xffffffffffffff00) | v44;
        }
    }
    if (((uint8_t)v14 & 1) != 0) {
        v45 = a1->f0xa4_32;
        if (v45 == 0) {
            v46 = 0;
        } else {
            v47 = (void *)a1->f0xa8_64;
            v48 = (uint64_t)v45 << 4;
            v49 = 0;
            v50 = 0;
            for (;;) {
                v51 = v47 + v49;
                if (*(uint8_t *)(v51 + 9) != 1) {
                    if (__builtin_expect(!!((v50 & 1) == 0), 0)) {
                        v50 = 0;
                    } else {
                        v50 = *(uint8_t *)(v51 + 8);
                    }
                } else {
                    v52 = 1;
                    if ((v50 & 1) == 0) {
                        v50 = *(uint8_t *)(v51 + 8);
                    } else {
                        v50 = v52;
                    }
                }
                v49 = v49 + 16;
                if (v48 == v49) break;
            }
            v46 = v50 << 1;
        }
    } else {
        v46 = 0;
    }
    v53 = ((uint8_t)v14 & 0xfd) | (uint8_t)(((uint8_t)v14 & 2) == 0 ? (uint32_t)v46 : 2);
    a1->f0x3a8_8 = v53;
    if (a2->f0x28_8 == 0) {
        if ((uint8_t)sub_140aa6380(a1->f0x94_32, a1->f0x98_64) == 0) {
            return;
        }
    }
    a1->f0x3a8_8 = v53 & 0xfd;
    return;
}

int8_t sub_140aa6380(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v5;
    void *v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 4;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a2 + v2;
            if (*(uint8_t *)(v4 + 9) != 1) {
                if (__builtin_expect(!!((v3 & 1) == 0), 0)) {
                    v3 = 0;
                } else {
                    v3 = *(uint8_t *)(v4 + 8);
                }
            } else {
                v5 = 1;
                if ((v3 & 1) == 0) {
                    v3 = *(uint8_t *)(v4 + 8);
                } else {
                    v3 = v5;
                }
            }
            v2 = v2 + 16;
            if (__builtin_expect(!!(v1 == v2), 1)) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_140aa63c0(struct s_140aa63c0_0 *a1, struct s_140aa63c0_1 *a2, void *a3)
{
    float v1, v3, v5, v8, v15, v16, v17, v28, v29, v39, v40, v42, v43, v44, v45, v46, v47, v55, v56;
    uint128_t v2, v6, v9, v10, v12, v14, v18, v19, v20, v22, v26, v31, v32, v33, v34, v35, v36, v37, v38,
        v41, v48, v49, v50, v51, v52, v53, v54;
    uint8_t v4, v23, v24, v25, v27, v30;
    struct s_140aa63c0_32 *v7;
    void *v11, *v13, *v21;
    uint8_t local_a9;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140aa6930(a1, a2->f0x2a_8);
    v1 = a1->f0x8_f32;
    if (v1 >= 100000000.0f || a2->f0x2a_8 == 1) {
        sub_14076ff70((void *)a1 + 8, *(uint32_u *)a3);
        v2 = a1->f0x8_32;
    } else {
        v2 = (uint128_t)as_u32(v1);
    }
    a1->f0x360_32 = v2;
    if (a1->f0x3aa_8 != 0) {
        v3 = a1->f0x378_f32;
    } else {
        v3 = 0.0f;
    }
    v4 = a1->f0x3a8_8;
    a1->f0x3a8_8 = (v4 & 0xf7) | (uint8_t)((v4 & 1) != 0 ? (uint32_t)((~v4 << 2) & 8) : 0);
    local_a9 = (uint8_t)sub_140885d90();
    sub_140aa68c0(sub_140aa68b0(), 0, &local_98);
    v5 = *(float_u *)&g_14a958364;
    v6 = local_98;
    v7 = (struct s_140aa63c0_32 *)a1->f0x0_64;
    v8 = v7->f0x28_f32;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v6);
    v11 = (void *)a1 + 96;
    *(uint128_t *)v11 = v10;
    a1->f0x80_f32 = v8;
    a1->f0x84_32 = 0x3f800000;
    if (__builtin_expect(!!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)), 0)) {
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a1 + 112);
        v12 = v10;
    } else {
        v13 = (void *)a1 + 80;
        v14 = *(uint128_t *)v13;
        v15 = f32_fma(v8 * v5, 2.0f, 1.0f);
        v16 = v8 * v8 * v5;
        v17 = v16 * v5;
        v18 = *(uint128_t *)((void *)a1 + 64);
        v19 = (uint128_t)as_u32(1.0f / (v17 + v15));
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        *(uint128_t *)v13 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v10, v18), v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0), v14), v20);
        v12 = v_fmul32x4(v_fmuladd32x4(v14, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v15), (uint128_t)as_u32(v15), 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)))), v20);
    }
    v21 = (void *)a1 + 64;
    *(uint128_t *)v21 = v12;
    v22 = sub_140653170();
    v23 = a1->f0x3a8_8;
    v24 = v23;
    v25 = as_f32((uint32_t)v22) > 1e-6f;
    if (__builtin_expect(!!((v23 & 2) != 0), 1)) {
        v26 = insert128(v2, as_u32(as_f32((uint32_t)v2) + v3), 0, 32);
    } else {
        ((void (*)(FD_ANYARGS))sub_140b6a2b0)((void *)a1 + 8, *(uint32_u *)a3, a1->f0x380_32, v7->f0x10_32, 1,   &v26);
        v27 = a1->f0x3a8_8;
        v24 = v27;
        if ((v27 & 8) != 0) {
            if ((uint8_t)sub_140aa6380(a1->f0x94_32, a1->f0x98_64) == 0) {
                v28 = a1->f0x374_f32;
                if (v28 > 0.0f) {
                    v29 = a1->f0x360_f32;
                    if (((a1->f0x3a9_8 != v25) | ((v4 & 8) == 0)) == 1) {
                        v30 = (v27 & 0xef) | (((uint8_t)((uint32_t)v_fcmp_olt32x4(0x358637bd, v22) | (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v28), (uint128_t)as_u32(v29))) & 1) << 4);
                        a1->f0x3a8_8 = v30;
                        v24 = v30;
                    }
                    if ((v24 & 0x10) != 0) {
                        v31 = *(uint128_t *)((void *)a1 + 80);
                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 0.01f)) {
                            v34 = 0;
                        } else {
                            ((void (*)(FD_ANYARGS))sub_140738410)((uint64_t)local_a9 * 3,   &v35);
                            v36 = v_fsub32x4(*(uint128_t *)((void *)a1 + 848), *(uint128_u *)v21);
                            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
                            v40 = as_f32(rsqrtss(as_u32(v39)));
                            v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v39), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39), 0, 32);
                            v42 = f32_fma(-as_f32((uint32_t)v35), *(float_u *)(sub_145220e30() + 100), as_f32((uint32_t)v41));
                            v34 = ~insert128(v41, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32) & insert128(v35, as_u32(f32_min_x86(as_f32((uint32_t)v35) * *(float_u *)(a1->f0x0_64 + 44), v42)), 0, 32);
                            v29 = a1->f0x360_f32;
                        }
                        v43 = as_f32((uint32_t)v34) + v3 + v29;
                        v26 = insert128(v34, as_u32(v43), 0, 32);
                        sub_14076ff70((void *)a1 + 8, v43);
                        v24 = a1->f0x3a8_8;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((v24 & 0x10) != 0), 0)) {
        v10 = *(uint128_t *)v21;
    } else {
        *(uint128_t *)v11 = v10;
        *(uint128_t *)v21 = v10;
        *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a1 + 112);
    }
    v44 = f32_max_x86(as_f32((uint32_t)v26), 1e-6f);
    *(uint128_t *)((void *)a1 + 848) = v10;
    a1->f0x3a9_8 = v25;
    if ((v24 & 1) != 0) {
        v45 = f32_min_x86(v44, *(float_u *)a3);
        v46 = v45;
        sub_140b6a600((void *)a1 + 8, v45);
    } else {
        v46 = v44;
    }
    *(float_u *)a3 = v46;
    a1->f0x368_f32 = v46;
    v47 = a2->f0x24_f32;
    if (!(v47 > 0.0f)) {
        v48 = *(uint128_t *)a2->f0x10_64;
        v49 = *(uint128_t *)(a2->f0x8_64 + 16);
        local_a8 = v_sub16x8(v49, v48);
        v50 = v_shuffle32x4(v_fsub32x4(v49, v48), local_a8, 0, 1, 2, 7);
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
        v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
        v56 = as_f32(rsqrtss(as_u32(v55)));
        v47 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v55) & as_u32(f32_fma(f32_fma(v56 * v56 * v55, -0.5f, 0.5f), v56, v56) * v55));
    }
    a1->f0x36c_f32 = v46 / v47;
    return;
}

uint64_t sub_140aa68b0(void)
{
    return sub_145464330();
}

int8_t sub_140aa68c0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint128_t v2, v4;
    uint8_t v5;

    v1 = (int64_t)a2 << 4;
    sub_1453e9f50();
    v2 = *(uint128_t *)&g_1498c13b0;
    v3 = (uint64_t)a1 + v1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = ((uint8_t)((v_eq32x4(v2, v4) ^ v_eq32x4(v4, v4)) >> 96) | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v2)) & 7) != 0)) & 1;
    if (v5 != 0) {
        *(uint128_t *)a3 = *(uint128_t *)v3;
    }
    return v5;
}

void sub_140aa6930(struct s_140aa6930_0 *a1, uint8_t a2)
{
    uint32_t v1;

    a1->f0x380_32 = a1->f0x398_32;
    if (__builtin_expect(!!((a1->f0x3a8_8 & 1) != 0 && (a2 & 1) == 0), 0)) {
        if ((uint8_t)sub_140aa6380(a1->f0x94_32, a1->f0x98_64) != 0) {
            v1 = *(uint32_u *)(a1->f0x0_64 + 20);
            a1->f0x37c_32 = v1;
            a1->f0x380_32 = v1;
        }
    } else {
        a1->f0x37c_64 = 0;
    }
    return;
}
