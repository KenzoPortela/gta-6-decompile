#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453333f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_140880ac0.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/peds/peds_1451f1f90.h"
#include "americas/src/sub_story/game/scene/scene_1451f2080.h"
#include "americas/src/sub_story/game/scene/scene_1451f20e0.h"

void sub_1453333f0(uint64_t a1, struct s_1453333f0_1 *a2, struct s_1453333f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v5, v26, v28, v30, v32, v35, v36, v52, v56;
    uint128_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v38, v39, v40, v41, v42,
        v43, v45, v46, v47, v48, v49, v50;
    int64_t v4, v31, v33, v54, v57, v58, v59, v60, v61;
    struct s_1451f2080_0 *v6;
    struct s_1453333f0_32 *v7;
    bool v20, v22;
    v256_t v23, v24;
    void *v25, *v27, *v29, *v37, *v44;
    struct s_1453333f0_35 *v34;
    float v51, v53;
    struct s_1453333f0_33 *v55;
    struct s_1453333f0_34 *v62;
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = a7;
    v2 = a3->f0x8_32;
    local_130 = a1;
    *(uint64_u *)local_140 = 0;
    local_138 = a4;
    if (__builtin_expect(!!(v2 != 0 && v1 != 0), 1)) {
        v3 = a2->f0x30724_32;
        *(uint64_u *)local_140 = 0;
        v4 = 1;
        v5 = v2;
        for (;;) {
            v6 = (struct s_1451f2080_0 *)a2->f0x0_64;
            v7 = (struct s_1453333f0_32 *)sub_1451f1f90(v6, a2->f0x8_64, *(uint64_u *)(a3->f0x0_64 + (v4 << 3) - 8));
            if (__builtin_expect(!!(v7 != NULL && v7->f0xb0_64 != -1 && v7->f0x94_8 != 4), 1)) {
                v8 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_t *)((void *)v7 + 32), *(uint128_u *)v7);
                local_e8 = v8;
                v9 = v_fmuladd32x4(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), *(uint128_t *)((void *)v7 + 48), *(uint128_u *)((void *)v7 + 16));
                v10 = v_fsub32x4(v9, v8);
                local_f8 = v9;
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = rsqrtps(v13);
                v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
                local_c8 = v_fmuladd32x4(v_fneg32x4(v10), v15, u128(0x8000000080000000, 0x8000000080000000));
                sub_145333980(0, v7, v6, &local_c8, &local_e8);
                local_d8 = v_fmul32x4(v15, v10);
                sub_145333980(1, v7, v6, &local_d8, &local_f8);
                *(uint128_t *)local_128 = local_e8;
                v16 = local_f8;
                *(uint128_t *)&local_128[32] = 0;
                *(uint128_t *)&local_128[16] = v16;
                v17 = *(uint128_t *)((void *)v7 + 128);
                v18 = pshufb(v17, u128(0x808080800f0e0d0c, 0xf0e0d0c07060504));
                v19 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v18), v_shuffle32x4(v17, v17, 0, 2, 2, 3), v18);
                *(uint64_u *)&local_128[32] = v19;
                v20 = (v7->f0x98_32 & 3) == 1;
                *(uint8_t *)&local_128[40] = v20;
                if (__builtin_expect(!!(v20), 0)) {
                    v21 = v_shuffle32x4(v19, v19, 1, 1, 7, 7);
                    v22 = !(1.1920929e-7f > as_f32((uint32_t)v19));
                    if (!v22) {
                        if (as_f32((uint32_t)v21) > 1.1920929e-7f) {
                            *(uint32_u *)&local_128[32] = v21;
                            goto L_145333603;
                        }
                    }
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v19) > 1.1920929e-7f) || !(1.1920929e-7f > as_f32((uint32_t)v21))), 0)) {
                        if (!v22 && 1.1920929e-7f > as_f32((uint32_t)v21)) goto L_b8;
                    } else {
                        *(uint32_u *)&local_128[36] = v19;
                    }
                }
            L_145333603:
                if (__builtin_expect(!!((uint8_t)sub_145333ac0(a5, local_128) != 0), 0)) {
                    v23 = *(v256_u *)local_128;
                    v24 = *(v256_u *)&local_128[16];
                    v25 = (void *)a6;
                    v26 = *(uint64_u *)local_140;
                    *(uint64_u *)local_140 = v26 + 1;
                    v27 = v25 + (uint64_t)v26 * 48;
                    *(v256_u *)(v27 + 16) = v24;
                    *(v256_u *)v27 = v23;
                    v5 = a3->f0x8_32;
                }
            }
        L_b8:
            if (v4 >= v5) break;
            if (*(uint32_u *)local_140 == v1) break;
            v4 = v4 + 1;
        }
    }
    v28 = a2->f0x2fa8c_32;
    if (__builtin_expect(!!(((*(uint32_u *)local_140 == v1) | (v28 == 0)) == 0), 0)) {
        v29 = (void *)a2 + 0x2fa9d;
        v30 = v28;
        v31 = 1;
        for (;;) {
            v32 = *(uint32_u *)((void *)a2 + ((uint64_t)*(uint8_t *)(v29 - 1) << 2) + 0x2fb98);
            v33 = (uint64_t)v32 & 0x1ffff;
            if (v33 != 0x1ffff) {
                v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3));
                if (v34 != NULL) {
                    v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                    if (((v35 >> 17) & 0x3ff) == v32 >> 22) {
                        v36 = v34->f0x30_32;
                        if ((v35 & v36) == v36) {
                            v37 = (void *)v34->f0x0_64;
                            if (v37 != NULL) {
                                v38 = *(uint32_u *)(v29 - 13);
                                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                                v40 = *(uint32_u *)(v29 - 9);
                                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                                v42 = *(uint32_u *)(v29 - 5);
                                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                                v44 = v37 + (uint32_t)v33 * v34->f0x8_32;
                                v45 = *(uint128_t *)(v44 + 112);
                                v46 = *(uint128_t *)(v44 + 64);
                                v47 = *(uint128_t *)(v44 + 80);
                                v48 = *(uint128_t *)(v44 + 96);
                                v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v50 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v45);
                                v51 = (float)(int32_t)(uint32_t)*(uint8_t *)v29;
                                v52 = *(uint64_u *)local_140;
                                *(uint64_u *)local_140 = v52 + 1;
                                v53 = v51 * 0.015625f;
                                v54 = a6 + (uint64_t)v52 * 48;
                                *(uint128_t *)v54 = v_fmuladd32x4(v43, v48, v_fmuladd32x4(v41, v47, v_fmuladd32x4(v39, v46, v50)));
                                *(uint128_t *)(v54 + 16) = v_fmuladd32x4(v43, v48, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v41), v47, v_fmuladd32x4(v39, v46, v_fneg32x4(v50)))));
                                *(float_u *)(v54 + 32) = v53;
                                *(float_u *)(v54 + 36) = v53;
                                *(uint16_u *)(v54 + 40) = 256;
                                v30 = a2->f0x2fa8c_32;
                            }
                        }
                    }
                }
            }
            if (v31 >= v30) break;
            v31 = v31 + 1;
            v29 = v29 + 16;
            if (*(uint32_u *)local_140 == v1) break;
        }
    }
    v55 = (struct s_1453333f0_33 *)local_138;
    if (__builtin_expect(!!(v55->f0x8_32 != 0 && *(uint32_u *)local_140 != v1), 0)) {
        v56 = *(uint32_u *)local_140;
        v57 = 1;
        v58 = 28;
        for (;;) {
            v59 = v55->f0x0_64 + v58;
            v60 = a6 + (uint64_t)(uint32_t)(v56 + v57 - 1) * 48;
            *(uint128_t *)v60 = *(uint128_t *)(v59 - 28);
            *(uint128_t *)(v60 + 16) = *(uint128_t *)(v59 - 12);
            *(uint32_u *)(v60 + 32) = *(uint32_u *)(v59 - 16);
            *(uint32_u *)(v60 + 36) = *(uint32_u *)v59;
            *(uint16_u *)(v60 + 40) = 0;
            v61 = v57 + 1;
            if (v57 >= v55->f0x8_32) break;
            if (__builtin_expect(!!((uint32_t)v57 + (v56 - v1) != 0), 1)) {
                v57 = v61;
                v58 = v58 + 32;
            } else {
                break;
            }
        }
        *(uint64_u *)local_140 = (uint32_t)(*(uint64_u *)local_140 + v61 - 1);
    }
    v62 = (struct s_1453333f0_34 *)local_130;
    v62->f0x0_64 = a6;
    v62->f0x8_32 = *(uint64_u *)local_140;
    return;
}

void sub_145333980(uint32_t a1, struct s_145333980_1 *a2, struct s_145333a50_0 *a3, void *a4, uint64_t a5)
{
    void *v1;
    int64_t v2;
    uint128_t v3, v6, v8;
    struct s_145333980_32 *v4;
    uint32_t v5;
    float v7;

    v1 = (void *)a5;
    if (((uint16_t)((uint32_t)16 << ((uint8_t)a1 & 0x1f)) & (uint16_t)a2->f0x98_32) != 0) {
        return;
    }
    v2 = a1;
    if (*(uint16_u *)((void *)a2 + (v2 << 1) + 144) == 255) {
        return;
    }
    v3 = *(uint128_t *)a4;
    v4 = (struct s_145333980_32 *)sub_145333a50(a3, a2, a1);
    if (v4 == NULL || v4->f0xb0_64 == -1) {
        return;
    }
    if (v4->f0x94_8 != 4) {
        v5 = ~a1 & 1;
        if (__builtin_expect(!!(*(uint16_u *)((void *)v4 + ((uint64_t)v5 << 1) + 144) == a2->f0x96_16), 0)) {
            v6 = v_fmul32x4((uint128_t)*(uint64_u *)((void *)a2 + (v2 << 4) + 32), (uint128_t)*(uint64_u *)((void *)v4 + (v5 << 4) + 32));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            if (0.97f > v7) {
                v8 = (uint128_t)as_u32(f32_fma(-v7, 0.3f, 0.3f));
                *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3, *(uint128_u *)v1);
            }
        }
    }
    return;
}

void *sub_145333a50(struct s_145333a50_0 *a1, void *a2, int32_t a3)
{
    int16_t v1;
    void *v2;

    if ((uint8_t)sub_1451f20e0(a1) != 0) {
        v1 = *(uint16_u *)(a2 + ((int64_t)a3 << 1) + 144);
        if (v1 != 255 && a1->f0x4_16 > v1) {
            v2 = (void *)a1 + (uint64_t)v1 * 272;
            return (void *)(*(uint64_u *)(v2 + 192) == -1 ? 0 : (*(uint8_t *)(v2 + 164) != 4 ? (uint64_t)v2 + 16 : 0));
        }
    }
    return NULL;
}

uint64_t sub_145333ac0(void *a1, struct s_145333ac0_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40;
    uint32_t v41;

    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 32);
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)(a1 + 48);
    if (a2->f0x18_f32 > a2->f0x8_f32) {
        v7 = v1;
    } else {
        v7 = v5;
    }
    v8 = v_fsub32x4(v5, v6);
    v9 = v_shuffle32x4(v2, v4, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v4, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v9, v10, 2, 6, 3, 7);
    v14 = (uint32_t)v8;
    v15 = v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v16 = v_fsub32x4(v1, v5);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v17 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    } else {
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16);
        v23 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 1, 2, 4, 7), 0x3f800000));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v17 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
    }
    v28 = (uint32_t)v17;
    v29 = *(uint128_t *)(a1 + 64);
    v30 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v12)));
    v31 = v_shuffle32x4(v_fmul32x4(v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v29), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v30, v15), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v35 = v_fsub32x4(v1, v6);
        v36 = (uint32_t)v35;
        v37 = v_fadd32x4(v_fsub32x4(v_shuffle32x4(v15, (uint128_t)as_u32(f32_max_x86(a2->f0x24_f32, a2->f0x20_f32)), -1, -1, 4, -1), v6), v7);
        v38 = (uint32_t)v37;
        v39 = v_fmuladd32x4(v11, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        v40 = v_fmuladd32x4(v11, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v29 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmax_x86_32x4(v_fmax_x86_32x4(v15, v39), v40))) & 7) == 0) {
            v41 = movemask32x4(v_fcmp_ole32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v15, v39), v40), v29));
            return ((uint64_t)v41 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v41 & 7) == 0);
        }
    }
    return 0;
}
