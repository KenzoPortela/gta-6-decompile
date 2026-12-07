#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445b010.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14034c5f0.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/physics/physics_14380bbc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14445b010(struct s_14445b010_0 *a1)
{
    struct s_14445b0a0_1 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_28[16];

    v1 = (struct s_14445b0a0_1 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v1 = (struct s_14445b0a0_1 *)a1->f0x0_64;
        *(uint64_u *)&local_28[8] = v3;
        *(uint32_u *)local_28 = v2;
    }
    sub_14445b0a0(a1, v1, local_28, 0xffffffff);
    a1->f0x0_64 = sub_14445b190(a1, local_28);
    *(uint32_u *)&local_28[4] = 0;
    v4 = *(uint64_u *)&local_28[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    return;
}

void sub_14445b0a0(struct s_14445b0a0_0 *a1, struct s_14445b0a0_1 *a2, struct s_14445b0a0_2 *a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v6, v7;
    struct s_14445b0a0_1 *v2;
    struct s_14445b0a0_32 *v3;
    bool v8;
    uint32_t v9;
    void *v10;

    if (a4 != 0) {
        if (a2->f0x38_64 != 0) {
            v1 = a4 - 1;
            sub_14445b0a0(a1, a2->f0x30_64, a3, v1);
            sub_14445b0a0(a1, a2->f0x38_64, a3, v1);
            v2 = (struct s_14445b0a0_1 *)a1->f0x8_64;
            if (v2 != NULL) {
                v3 = (struct s_14445b0a0_32 *)a1->f0x20_64;
                v4 = v3->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v2 - v3->f0x8_64) / v3->f0x18_32);
                *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
                v5 = (uint32_t)((int64_t)((uint64_t)v2 - v3->f0x8_64) / v3->f0x18_32) & 0x1ffff;
                v6 = v3->f0x10_64;
                for (;;) {
                    v2->f0x0_32 = (uint32_t)v6 & 0x1ffff;
                    v7 = atomic_cas64((uint64_t)&v3->f0x10_64, v6, ((v6 & 0xfffffffc00000000) | 0x3fffe0000) + (((v6 + 0x3fffe0000) & 0x3fffe0000) | v5) + 0x20000);
                    v8 = v6 == v7;
                    if (v6 != v7) {
                        v6 = v8 ? v6 : v7;
                    } else {
                        break;
                    }
                }
            }
            a1->f0x8_64 = (uint64_t)a2;
            return;
        }
    }
    v10 = (void *)a3->f0x8_64;
    v9 = a3->f0x4_32;
    a3->f0x4_32 = v9 + 1;
    *(ptr_u *)(v10 + ((uint64_t)v9 << 3)) = a2;
    return;
}

uint64_t sub_14445b190(struct s_14445b190_0 *a1, struct s_14445b190_1 *a2)
{
    uint128_t xmm10;
    int32_t v1, v37, v38, v44, v49, v50, v58;
    void *v2, *v3, *v7, *v9, *v41, *v45, *v53, *v59;
    uint128_t v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v26, v31, v36, v51, v54, v55;
    uint64_t v6, v8, v18, v19, v20, v39, v40, v42, v43, v46, v47, v48, v52, v56, v57, v62, v63, v64, v66,
        v67, v68;
    uint32_t v21, v22, v23, v24, v25, v27, v28, v29, v30, v32, v33, v34, v35;
    struct s_14445b190_32 *v60;
    struct s_14445b190_33 *v61;
    bool v65;
    uint8_t local_c8[32];
    uint8_t local_a8[56];

    v1 = a2->f0x4_32;
    if (v1 < 2) {
        return *(uint64_u *)a2->f0x8_64;
    }
    if (__builtin_expect(!!(v1 >= 129), 0)) {
        v2 = (void *)a2->f0x8_64;
        v3 = *(ptr_u *)v2;
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)(v3 + 16);
        if ((int32_t)v1 >= 2) {
            v6 = 1;
            do {
                v7 = *(ptr_u *)(v2 + (v6 << 3));
                v6 = v6 + 1;
                v4 = v_fmin_x86_32x4(v4, *(uint128_u *)v7);
                v5 = v_fmax_x86_32x4(v5, *(uint128_u *)(v7 + 16));
            } while (v1 != v6);
        }
        *(uint64_u *)&local_a8[48] = 0;
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_a8[32] = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v2 + (v8 << 3));
            v10 = v_fneg32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v5, v4)));
            v11 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)v9, *(uint128_u *)(v9 + 16)), v10);
            v12 = v_shuffle32x4(v_fmul32x4(v11, 0x3f800000), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_shuffle32x4(v_fmul32x4(v11, 0x3f80000000000000), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v11, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = (uint64_t)local_c8 + ((uint64_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2) + 64;
            *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
            v19 = (uint64_t)local_c8 + ((uint64_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2) + 72;
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            v8 = v8 + 1;
            v20 = (uint64_t)local_c8 + ((uint64_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 2) + 80;
            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
        } while (v1 != v8);
        v21 = *(uint32_u *)&local_a8[32];
        if (v21 < 1) {
            v22 = v1;
            v23 = 0xffffffff;
        } else {
            v24 = *(uint32_u *)&local_a8[36];
            if (v24 < 1) {
                v22 = v1;
                v23 = 0xffffffff;
            } else {
                v25 = v21 - v24;
                v26 = insert128(xmm10, as_u32((float)v25), 0, 32);
                if (v25 <= -1) {
                    v26 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v27 = f32_to_i32_trunc(as_f32((uint32_t)v26));
                v22 = (int32_t)v1 < v27 ? v1 : (uint32_t)v27;
                v23 = -(int32_t)((int32_t)v1 <= v27);
            }
        }
        v28 = *(uint32_u *)&local_a8[40];
        if (v28 >= 1) {
            v29 = *(uint32_u *)&local_a8[44];
            if (v29 >= 1) {
                v30 = v28 - v29;
                v31 = insert128(xmm10, as_u32((float)v30), 0, 32);
                if (v30 <= -1) {
                    v31 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                v32 = f32_to_i32_trunc(as_f32((uint32_t)v31));
                v23 = v22 > v32 ? 1 : v23;
                v22 = v22 >= v32 ? v32 : v22;
            }
        }
        v33 = *(uint32_u *)&local_a8[48];
        if (v33 >= 1) {
            v34 = *(uint32_u *)&local_a8[52];
            if (v34 >= 1) {
                v35 = v33 - v34;
                v36 = insert128(xmm10, as_u32((float)v35), 0, 32);
                if (v35 <= -1) {
                    v36 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
                }
                if (v22 > (int32_t)f32_to_i32_trunc(as_f32((uint32_t)v36))) {
                    v37 = 2;
                    goto L_b27;
                }
            }
        }
        if (v23 < 0) {
            v38 = v1 >> 1;
            v39 = (uint64_t)v38 << 3;
            *(uint64_u *)&local_a8[8] = sub_144d9c140(8, v39 + 8);
            *(uint32_u *)local_a8 = v38 + 1;
            *(uint64_u *)&local_a8[24] = sub_144d9c140(8, v39);
            *(uint32_u *)&local_a8[16] = v38;
            v40 = 0;
            for (;;) {
                v41 = (void *)a2->f0x8_64;
                v42 = (uint64_t)local_c8 + (((uint32_t)v40 & 1) << 4);
                v43 = v42 + 36;
                v44 = *(uint32_u *)v43;
                v45 = *(ptr_u *)(v42 + 40);
                *(uint32_u *)v43 = v44 + 1;
                v46 = v40 + 1;
                *(uint64_u *)(v45 + ((uint64_t)v44 << 3)) = *(uint64_u *)(v41 + (v40 << 3));
                if (v1 == v46) goto L_b36;
                v40 = v46;
            }
        } else {
            v37 = v23;
        }
    L_b27:
        v47 = v37;
        v48 = (uint64_t)local_c8 + (v47 << 3);
        v49 = *(uint32_u *)(v48 + 64);
        if (v49 != 0) {
            *(uint64_u *)&local_a8[8] = sub_144d9c140(8, (uint64_t)v49 << 3);
            *(uint32_u *)local_a8 = v49;
        }
        v50 = *(uint32_u *)(v48 + 68);
        if (v50 != 0) {
            *(uint64_u *)&local_a8[24] = sub_144d9c140(8, (uint64_t)v50 << 3);
            *(uint32_u *)&local_a8[16] = v50;
        }
        v51 = *(uint128_t *)(g_146622d00 + (v47 << 4));
        v52 = 0;
        do {
            v53 = *(ptr_u *)(a2->f0x8_64 + (v52 << 3));
            v54 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(*(uint128_t *)v53, *(uint128_u *)(v53 + 16)), v10), v51), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v52 = v52 + 1;
            v56 = (uint64_t)local_c8 + ((uint32_t)((v_fcmp_uge32x4(0, v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 4);
            v57 = v56 + 36;
            v58 = *(uint32_u *)v57;
            v59 = *(ptr_u *)(v56 + 40);
            *(uint32_u *)v57 = v58 + 1;
            *(ptr_u *)(v59 + ((uint64_t)v58 << 3)) = v53;
        } while (v1 != v52);
    L_b36:
        v60 = (struct s_14445b190_32 *)a1->f0x8_64;
        if (v60 == NULL) {
            v61 = (struct s_14445b190_33 *)a1->f0x20_64;
            v62 = v61->f0x10_64;
            for (;;) {
                v60 = (struct s_14445b190_32 *)(v61->f0x8_64 + ((uint32_t)v62 & 0x1ffff) * v61->f0x18_32);
                v63 = (*(uint32_u *)v60 & 0x1ffff) | (((v62 + 0x20000) & 0x3fffe0000) | (v62 & 0xfffffffc00000000));
                v64 = atomic_cas64((uint64_t)&v61->f0x10_64, v62, v63);
                v65 = v62 == v64;
                if (v62 != v64) {
                    v62 = v65 ? v62 : v64;
                } else {
                    break;
                }
            }
            v66 = v61->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v60 - v61->f0x8_64) / v61->f0x18_32);
            *(uint8_t *)v66 = *(uint8_t *)v66 | 1;
            *(v256_u *)&v60->f0x20_64 = v256(0, 0, 0, 0);
            *(v256_u *)v60 = v256(0, 0, 0, 0);
        } else {
            a1->f0x8_64 = 0;
        }
        v60->f0x20_64 = 0;
        v60->f0x30_32 = 0;
        v60->f0x38_64 = 0;
        v60->f0x28_16 = 1;
        *(uint128_t *)v60 = v4;
        *(uint128_t *)((void *)v60 + 16) = v5;
        v60->f0x30_64 = sub_14445b190(a1, local_a8);
        v60->f0x38_64 = sub_14445b190(a1, &local_a8[16]);
        *(ptr_u *)(v60->f0x30_64 + 32) = v60;
        *(ptr_u *)(v60->f0x38_64 + 32) = v60;
        v67 = *(uint64_u *)&local_a8[24];
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
        v68 = *(uint64_u *)&local_a8[8];
        if (v68 == 0) {
            return (uint64_t)v60;
        }
        sub_144d9c130(v68);
        return (uint64_t)v60;
    }
    sub_14445b660(a1, a2);
    return *(uint64_u *)a2->f0x8_64;
}

void sub_14445b660(struct s_14445b660_0 *a1, struct s_14445b660_1 *a2)
{
    uint32_t v1, v2, v8, v9, v34;
    void *v3, *v11, *v15, *v33, *v35, *v37;
    uint64_t v4, v5, v6, v10, v14, v23, v25, v28, v29, v30, v32, v36;
    float v7, v17, v18, v19, v20;
    uint128_t v12, v13, v16;
    bool v21, v31;
    struct s_14445b660_32 *v22;
    struct s_14445b660_33 *v24;
    struct s_14445b660_34 *v26;
    struct s_14445b660_35 *v27;

    v1 = a2->f0x4_32;
    if (v1 < 2) {
        return;
    }
    v2 = v1;
    do {
        v3 = (void *)a2->f0x8_64;
        v4 = v2;
        v5 = 0;
        v6 = 1;
        v7 = 3.4028235e38f;
        v8 = 0xffffffff;
        v9 = 0xffffffff;
        do {
            v10 = v5 + 1;
            if (v10 >= v4) goto continue_b6;
            v11 = *(ptr_u *)(v3 + (v5 << 3));
            v12 = *(uint128_t *)v11;
            v13 = *(uint128_t *)(v11 + 16);
            v14 = v6;
            for (;;) {
                v15 = *(ptr_u *)(v3 + (v14 << 3));
                v16 = v_fsub32x4(v_fmax_x86_32x4(v13, *(uint128_u *)(v15 + 16)), v_fmin_x86_32x4(v12, *(uint128_u *)v15));
                v17 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
                v18 = as_f32((uint32_t)v_shuffle64x2(v16, v16, 1, 2));
                v19 = f32_fma(v18, as_f32((uint32_t)v16) * v17, v18 + (v17 + as_f32((uint32_t)v16)));
                v20 = f32_min_x86(v19, v7);
                v21 = v7 > v19;
                v8 = v21 ? (uint32_t)v5 : v8;
                v9 = v21 ? (uint32_t)v14 : v9;
                v14 = v14 + 1;
                if (v2 != (uint32_t)v14) {
                    v7 = v20;
                } else {
                    v7 = v20;
                    break;
                }
            }
        continue_b6:
            v5 = v10;
            v6 = v6 + 1;
        } while (v5 != v4);
        v23 = (uint64_t)v8 << 3;
        v22 = (struct s_14445b660_32 *)a1->f0x8_64;
        v24 = *(ptr_u *)(v3 + v23);
        v25 = (uint64_t)v9 << 3;
        v26 = *(ptr_u *)(v3 + v25);
        if (v22 == NULL) {
            v27 = (struct s_14445b660_35 *)a1->f0x20_64;
            v28 = v27->f0x10_64;
            for (;;) {
                v22 = (struct s_14445b660_32 *)(v27->f0x8_64 + ((uint32_t)v28 & 0x1ffff) * v27->f0x18_32);
                v29 = (*(uint32_u *)v22 & 0x1ffff) | (((v28 + 0x20000) & 0x3fffe0000) | (v28 & 0xfffffffc00000000));
                v30 = atomic_cas64((uint64_t)&v27->f0x10_64, v28, v29);
                v31 = v28 == v30;
                if (v28 != v30) {
                    v28 = v31 ? v28 : v30;
                } else {
                    break;
                }
            }
            v32 = v27->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v22 - v27->f0x8_64) / v27->f0x18_32);
            *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
            *(v256_u *)&v22->f0x20_64 = v256(0, 0, 0, 0);
            *(v256_u *)v22 = v256(0, 0, 0, 0);
        } else {
            a1->f0x8_64 = 0;
        }
        v22->f0x20_64 = 0;
        *(uint128_t *)&v22->f0x30_64 = 0;
        v22->f0x28_16 = 1;
        *(uint128_t *)v22 = v_fmin_x86_32x4(*(uint128_t *)v24, *(uint128_u *)v26);
        *(uint128_t *)((void *)v22 + 16) = v_fmax_x86_32x4(*(uint128_t *)((void *)v24 + 16), *(uint128_u *)((void *)v26 + 16));
        v22->f0x30_64 = (uint64_t)v24;
        v22->f0x38_64 = (uint64_t)v26;
        v24->f0x20_64 = (uint64_t)v22;
        v26->f0x20_64 = (uint64_t)v22;
        *(ptr_u *)(a2->f0x8_64 + v23) = v22;
        v33 = (void *)a2->f0x8_64;
        v34 = a2->f0x4_32 - 1;
        v35 = v33 + v25;
        v36 = *(uint64_u *)v35;
        v37 = v33 + ((uint64_t)v34 << 3);
        *(uint64_u *)v35 = *(uint64_u *)v37;
        *(uint64_u *)v37 = v36;
        a2->f0x4_32 = v34;
        v2 = v34;
    } while (v2 > 1);
    return;
}
