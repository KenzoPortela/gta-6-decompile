#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14253d090.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/animation/animation_1407c8d20.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82e00.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

int8_t sub_14253d090(void *a1, float a2, void *a3, uint8_t a4)
{
    uint128_t v1, v6, v7, v8, v11, v12, v13, v17, v18, v19, v24, v25, v26;
    int32_t v2, v14;
    float v3;
    uint64_t v4, v5, v9, v15, v16, v21, v22, v23;
    void *v10;
    bool v20;

    v1 = *(uint128_t *)a1;
    v2 = *(uint32_u *)&g_147642430;
    v3 = a2 * a2;
    if (v2 < 1) {
        v4 = v2;
    } else if (a3 == NULL) {
        v4 = (int64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = v_fsub32x4(v1, *(uint128_u *)(g_147641430 + v5));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                return 1;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    } else {
        v4 = (int64_t)v2 << 3;
        v9 = 0;
        v10 = (void *)g_147641430;
        do {
            if (*(uint64_u *)(g_147643450 + v9) == (uint64_t)a3 && (v11 = v_fsub32x4(v1, *(uint128_u *)v10), v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7), v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
                return 1;
            }
            v9 = v9 + 8;
            v10 = v10 + 16;
        } while (v4 != v9);
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        return 0;
    }
    v14 = *(uint32_u *)&g_147643440;
    if (__builtin_expect(!!(v14 < 1), 0)) {
        return 0;
    }
    if (a3 == NULL) {
        v15 = ((int64_t)v14 << 4) - 16;
        v16 = 0;
        for (;;) {
            v17 = v_fsub32x4(v1, *(uint128_u *)(g_147642440 + v16));
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v20;
            if (v20) {
                return v4;
            }
            if (v15 != v16) {
                v16 = v16 + 16;
            } else {
                break;
            }
        }
        return v4;
    }
    v21 = (int64_t)v14 << 3;
    v22 = 0;
    v23 = (uint64_t)g_147642440;
    do {
        if (*(uint64_u *)(g_147643c58 + v22) == (uint64_t)a3 && (v24 = v_fsub32x4(v1, *(uint128_u *)v23), v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))))) {
            return 1;
        }
        v22 = v22 + 8;
        v23 = v23 + 16;
    } while (v21 != v22);
    return 0;
}

int8_t sub_14253d1e0(struct s_14253d1e0_0 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v7, v15, v19, v24;
    void *v2, *v6, *v12, *v13, *v16, *v21, *v22, *v25;
    uint64_t v3, v4, v5, v11;
    int64_t v8, v14, v23;
    uint128_t v9, v10, v17, v18, v26, v27;
    uint8_t v20;
    uint8_t local_129;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147642430;
    local_129 = a3;
    if (v1 >= 1) {
        if (a2 == NULL) {
            v2 = (void *)a1->f0x18_64;
            if (v2 == NULL) {
                v3 = (int64_t)v1 << 4;
                v4 = 0;
                do {
                    v5 = v4 + 16;
                    local_128 = *(uint128_t *)(g_147641430 + v4);
                    v4 = v5;
                } while (v3 != v4);
            } else {
                v6 = (void *)g_147641430;
                v7 = v1;
                v8 = 1;
                for (;;) {
                    local_128 = *(uint128_t *)v6;
                    if (v2 != NULL) {
                        v9 = *(uint128_t *)((void *)a1 + 144);
                        v10 = local_128;
                        local_a8 = *(uint128_t *)((void *)a1 + 160);
                        local_98 = v9;
                        local_b8 = v10;
                        local_c8 = v10;
                        if ((uint8_t)sub_144ea88c0(&local_98, &local_a8, &local_b8, &local_c8) != 0) {
                            v11 = VCALL(v2, 8)(v2, &local_128, &local_b8, &local_c8);
                            if ((uint8_t)v11 != 0) {
                                return 1;
                            }
                            v7 = *(uint32_u *)&g_147642430;
                        }
                    }
                    if (v8 >= v7) break;
                    v6 = v6 + 16;
                    v2 = (void *)a1->f0x18_64;
                    v8 = v8 + 1;
                }
            }
        } else {
            v12 = (void *)&g_147643450;
            v13 = (void *)g_147641430;
            v14 = 0;
            v15 = v1;
            do {
                if (*(uint64_u *)v12 != (uint64_t)a2) goto continue_b4;
                local_128 = *(uint128_t *)v13;
                v16 = (void *)a1->f0x18_64;
                if (v16 == NULL) goto continue_b4;
                v17 = *(uint128_t *)((void *)a1 + 144);
                v18 = local_128;
                local_68 = *(uint128_t *)((void *)a1 + 160);
                local_58 = v17;
                local_78 = v18;
                local_88 = v18;
                if ((uint8_t)sub_144ea88c0(&local_58, &local_68, &local_78, &local_88) == 0) goto continue_b4;
                v11 = VCALL(v16, 8)(v16, &local_128, &local_78, &local_88);
                if ((uint8_t)v11 != 0) {
                    return 1;
                }
                v15 = *(uint32_u *)&g_147642430;
            continue_b4:
                v14 = v14 + 1;
                v12 = v12 + 8;
                v13 = v13 + 16;
            } while (v14 < v15);
        }
    }
    v19 = *(uint32_u *)&g_147643440;
    v20 = local_129 | (v19 < 1);
    local_129 = v20;
    if (v20 != 0) {
        return 0;
    }
    v21 = (void *)&g_147643c58;
    v22 = (void *)g_147641430;
    v23 = 0;
    v24 = v19;
    do {
        if (a2 != NULL && *(uint64_u *)v21 != (uint64_t)a2) goto continue_b28;
        local_118 = *(uint128_t *)v22;
        v25 = (void *)a1->f0x18_64;
        if (v25 == NULL) goto continue_b28;
        v26 = *(uint128_t *)((void *)a1 + 144);
        v27 = local_118;
        local_e8 = *(uint128_t *)((void *)a1 + 160);
        local_d8 = v26;
        local_f8 = v27;
        local_108 = v27;
        if ((uint8_t)sub_144ea88c0(&local_d8, &local_e8, &local_f8, &local_108) == 0) goto continue_b28;
        v11 = VCALL(v25, 8)(v25, &local_118, &local_f8, &local_108);
        if ((uint8_t)v11 != 0) {
            return 1;
        }
        v24 = *(uint32_u *)&g_147643440;
    continue_b28:
        v23 = v23 + 1;
        v21 = v21 + 8;
        v22 = v22 + 16;
    } while (v23 < v24);
    return 0;
}

int32_t sub_14253d4c0(uint64_t a1, void *a2, uint8_t a3)
{
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint128_t ymm6h;
    int32_t v1, v39;
    uint32_t v2, v3, v40;
    v256_t v4, v5, v7, v8, v9, v13, v14, v17, v19, v21, v23, v24, v28, v29, v32, v35, v37, v42, v43, v45,
        v46, v50, v51, v54, v56, v58, v60, v61, v65, v66, v69, v72, v74;
    uint64_t v6, v10, v11, v12, v22, v25, v26, v27, v44, v47, v48, v49, v59, v62, v63, v64;
    uint128_t v15, v16, v18, v20, v30, v31, v33, v34, v36, v38, v41, v52, v53, v55, v57, v67, v68, v70,
        v71, v73, v75;

    v1 = *(uint32_u *)&g_147642430;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (int64_t)v1 + 3;
        v4 = zext256_64((uint64_t)((int64_t)v1 - 1));
        v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
        if (a2 == NULL) {
            v6 = v3 & 0xfffffffc;
            v7 = concat256_128(ymm5h, xmm5);
            v8 = v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0);
            v9 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = 0;
            v11 = (uint64_t)&g_147644460;
            xmm6 = 0;
            for (;;) {
                v12 = v10 + 4;
                v13 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
                v14 = xor256(v13, v_eq32x8(v7, v7));
                __unknown("unlifted vpmaskmovq mem=read",   v11,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
                v17 = v_eq64x4(concat256_128(v15, v16), v8);
                v18 = v_sub32x4(xmm6, ((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
                if (v6 != v12) {
                    v10 = v12;
                    v11 = v11 + 32;
                    xmm6 = v18;
                } else {
                    break;
                }
            }
            v19 = xor256(v13, v_eq32x8(v8, v8));
            v20 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)), v18, xmm6);
            ymm6h = 0;
        } else {
            v21 = concat256_128(ymm5h, xmm5);
            v22 = (uint64_t)(v3 >> 2) << 5;
            v23 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
            v24 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            xmm6 = 0;
            v25 = 0;
            v26 = 0;
            for (;;) {
                v27 = v25 + 4;
                v28 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
                v29 = xor256(v28, v_eq32x8(v21, v21));
                __unknown("unlifted vpmaskmovq mem=read",   v26,   &g_147643450,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
                v32 = and256(not256(v28), v_eq64x4(concat256_128(v30, v31), v23));
                __unknown("unlifted vpmaskmovq mem=read",   v26,   &g_147644460,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
                v26 = v26 + 32;
                v35 = and256(v_eq64x4(concat256_128(v33, v34), v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0)), v32);
                v36 = v_sub32x4(xmm6, ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
                if (v22 != v26) {
                    xmm6 = v36;
                    v25 = v27;
                } else {
                    break;
                }
            }
            v37 = xor256(v28, v_eq32x8(v23, v23));
            v20 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37)), v36, xmm6);
            ymm6h = 0;
        }
        v38 = v_add32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v2 = v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    }
    if (a3 != 0) {
        return v2;
    }
    v39 = *(uint32_u *)&g_147643440;
    if (v39 < 1) {
        return v2;
    }
    v40 = (int64_t)v39 + 3;
    v41 = v2;
    v42 = zext256_64((uint64_t)((int64_t)v39 - 1));
    v43 = v_shuffle64x4(v42, v42, 0, 0, 0, 0);
    if (a2 == NULL) {
        v44 = v40 & 0xfffffffc;
        v45 = v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0);
        v46 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v47 = 0;
        v48 = (uint64_t)&g_147644c68;
        for (;;) {
            v49 = v47 + 4;
            v50 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46);
            v51 = xor256(v50, v_eq32x8(v43, v43));
            __unknown("unlifted vpmaskmovq mem=read",   v48,   trunc128_256(v51),   extract128_256(v51, 128),   &v52,   &v53);
            v54 = v_eq64x4(concat256_128(v52, v53), v45);
            v55 = v_sub32x4(v41, ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54)));
            if (v44 != v49) {
                v47 = v49;
                v48 = v48 + 32;
                v41 = v55;
            } else {
                break;
            }
        }
        v56 = xor256(v50, v_eq32x8(v45, v45));
        v57 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56)), v55, v41);
    } else {
        v58 = concat256_128(ymm6h, xmm6);
        v59 = (uint64_t)(v40 >> 2) << 5;
        v60 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
        v61 = xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v62 = 0;
        v63 = 0;
        for (;;) {
            v64 = v62 + 4;
            v65 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v62), zext256_64(v62), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61);
            v66 = xor256(v65, v_eq32x8(v58, v58));
            __unknown("unlifted vpmaskmovq mem=read",   v63,   &g_147643c58,   trunc128_256(v66),   extract128_256(v66, 128),   &v67,   &v68);
            v69 = and256(not256(v65), v_eq64x4(concat256_128(v67, v68), v60));
            __unknown("unlifted vpmaskmovq mem=read",   v63,   &g_147644c68,   trunc128_256(v69),   extract128_256(v69, 128),   &v70,   &v71);
            v63 = v63 + 32;
            v72 = and256(v_eq64x4(concat256_128(v70, v71), v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0)), v69);
            v73 = v_sub32x4(v41, ((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72)));
            if (v59 != v63) {
                v41 = v73;
                v62 = v64;
            } else {
                break;
            }
        }
        v74 = xor256(v65, v_eq32x8(v60, v60));
        v57 = v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74)), v73, v41);
    }
    v75 = v_add32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    return (uint32_t)v_add32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
}
