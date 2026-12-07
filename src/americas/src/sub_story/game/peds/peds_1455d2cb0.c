#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d2cb0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"

struct s_1455d2cb0_0 *sub_1455d2cb0(struct s_1455d2cb0_0 *a1)
{
    uint64_t r15;
    uint64_t r12;
    struct s_1455d2cb0_32 *v1;
    int32_t v2, v4, v5;
    uint64_t v3, v9, v14, v15, v17, v26, v32, v33;
    bool v6, v21, v38;
    uint32_t v7, v8, v10, v11, v16, v24, v25, v27, v28, v31, v34, v41, v42;
    uint64_t v12, v13, v29, v30;
    float v18, v20, v22, v23, v36, v37, v39, v40;
    void *v19, *v35;

    v1 = (struct s_1455d2cb0_32 *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    v4 = v2 + 1;
    v5 = v1->f0x1c_32 & 0x7fffffff;
    v6 = v2 >= v5;
    if (__builtin_expect(!!(v6 || v4 >= v5), 0)) {
        if (__builtin_expect(!!(v6), 1)) {
            return a1;
        }
        v7 = a1->f0x18_32;
        v8 = a1->f0x1c_32;
        if (v4 >= v5) {
            v9 = (uint32_t)v4;
            v10 = v8;
        } else {
            v9 = (uint32_t)v4;
            do {
                v11 = (int32_t)(v9 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f);
                if (__builtin_expect(!!((v11 & v7) == 0), 1)) {
                    v7 = v7 | v11;
                    v12 = (int32_t)(v3 + v9);
                    v13 = v12 / (uint32_t)v5;
                    if ((int32_t)v13 != v13) __trap("de");
                    v14 = v1->f0x20_64;
                    v15 = v14 != 1 ? v14 + (uint64_t)&v1->f0x20_64 : 0;
                    v16 = a1->f0x28_32;
                    v17 = (uint64_t)(uint32_t)(v12 % (uint32_t)v5) * 80;
                    if (v16 != 0 && *(uint32_u *)(v15 + v17 + 64) != v16) goto continue_b56;
                    v18 = a1->f0x24_f32;
                    if (v18 >= 0.0f) {
                        v19 = (void *)(v15 + v17);
                        v20 = a1->f0x20_f32;
                        v21 = f32_unordered(v18, 1.0f);
                        v22 = *(float_u *)(v19 + 72);
                        v23 = *(float_u *)(v19 + 76);
                        if (__builtin_expect(!!(f32_lessgreater(v18, 1.0f) || v21 || v20 != 0.0f), 0)) {
                            if (__builtin_expect(!!(!(v23 >= v22)), 0)) {
                                if (!(v18 >= v20)) {
                                    if (v20 == 1.0f) {
                                        if (!(v22 > v18)) goto L_1455d2f4c;
                                        v20 = 0.0f;
                                        goto L_b59;
                                    }
                                    if (!(v22 > v18) || ((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v20)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v22))) & 1) != 0 || !(v20 >= v23)) goto L_1455d2f4c;
                                    v20 = 0.0f;
                                    goto L_b59;
                                }
                                if (v20 == v18) {
                                    if (v20 > 1.0f) goto L_b59;
                                    if (!(v22 > v18)) goto L_1455d2f4c;
                                    goto L_b59;
                                }
                                if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v20)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v22))) & 1) != 0) goto L_1455d2f4c;
                            } else {
                                if (!(v18 >= v20)) {
                                    if (v20 != 1.0f && !(v22 > 1.0f) && !(v20 >= v23)) goto L_1455d2f4c;
                                    if (v22 > v18) goto continue_b56;
                                    v20 = 0.0f;
                                    goto L_b59;
                                }
                                if (__builtin_expect(!!(v20 == v18), 0)) {
                                    if (v22 > v18) goto continue_b56;
                                    goto L_b59;
                                }
                                if (v22 > v18) goto continue_b56;
                            }
                            if (!(v20 >= v23)) goto L_1455d2f4c;
                            goto continue_b56;
                        L_b59:
                            if (v20 > v23) goto continue_b56;
                        }
                    }
                L_1455d2f4c:
                    v10 = v8 | v11;
                    goto L_b61;
                }
                if ((v11 & v8) != 0) {
                    v10 = v8;
                    goto L_b61;
                }
            continue_b56:
                v24 = (uint32_t)v9 + 1;
                v9 = v24;
            } while ((uint32_t)v5 != v24);
            v9 = (uint32_t)v5;
            v10 = v8;
        }
    L_b61:
        a1->f0x18_32 = v7;
        a1->f0x8_32 = v9;
        a1->f0x1c_32 = v10;
    } else {
        v25 = a1->f0x1c_32;
        v26 = (uint32_t)v4;
        v27 = a1->f0x18_32;
        for (;;) {
            v28 = (int32_t)(v26 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v26 & 0x1f);
            if ((v28 & v27) == 0) {
                v29 = (int32_t)(v3 + v26);
                v30 = v29 / (uint32_t)v5;
                if ((int32_t)v30 != v30) __trap("de");
                v31 = v29 % (uint32_t)v5;
                v32 = v1->f0x20_64;
                if (v32 == 1) {
                    v33 = 0;
                } else {
                    v33 = v32 + (uint64_t)&v1->f0x20_64;
                }
                v34 = a1->f0x28_32;
                v35 = (void *)(v33 + (uint64_t)v31 * 80);
                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v35 + 64) == v34);
                if (__builtin_expect(!!(v34 != 0), 1)) {
                    r15 = (uint32_t)r12;
                } else {
                    r15 = (r15 & 0xffffffffffffff00) | 1;
                }
                v27 = v27 | v28;
                if ((uint8_t)r15 == 0) goto continue_b19;
                v36 = a1->f0x24_f32;
                if (__builtin_expect(!!(v36 >= 0.0f), 0)) {
                    v37 = a1->f0x20_f32;
                    v38 = f32_unordered(v36, 1.0f);
                    v39 = *(float_u *)(v35 + 72);
                    v40 = *(float_u *)(v35 + 76);
                    if (f32_lessgreater(v36, 1.0f) || v38 || v37 != 0.0f) {
                        if (__builtin_expect(!!(!(v40 >= v39)), 0)) {
                            if (!(v36 >= v37)) {
                                if (v37 == 1.0f) {
                                    if (!(v39 > v36)) goto L_1455d2dcf;
                                    v37 = 0.0f;
                                    goto L_b22;
                                }
                                if (!(v39 > v36) || ((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v37)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v39))) & 1) != 0 || !(v37 >= v40)) goto L_1455d2dcf;
                                v37 = 0.0f;
                                goto L_b22;
                            }
                            if (v37 == v36) {
                                if (v37 > 1.0f) goto L_b22;
                                if (!(v39 > v36)) goto L_1455d2dcf;
                                goto L_b22;
                            }
                            if (((uint8_t)((uint32_t)v_fcmp_ugt32x4(0x3f800000, (uint128_t)as_u32(v37)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v39))) & 1) != 0) goto L_1455d2dcf;
                        } else {
                            if (!(v36 >= v37)) {
                                if (v37 != 1.0f && !(v39 > 1.0f) && !(v37 >= v40)) goto L_1455d2dcf;
                                if (v39 > v36) goto continue_b19;
                                v37 = 0.0f;
                                goto L_b22;
                            }
                            if (__builtin_expect(!!(v37 == v36), 0)) {
                                if (v39 > v36) goto continue_b19;
                                goto L_b22;
                            }
                            if (v39 > v36) goto continue_b19;
                        }
                        if (!(v37 >= v40)) goto L_1455d2dcf;
                        goto continue_b19;
                    L_b22:
                        if (v37 > v40) goto continue_b19;
                    }
                }
            L_1455d2dcf:
                v41 = v25 | v28;
                break;
            }
            if ((v28 & v25) != 0) {
                v41 = v25;
                break;
            }
        continue_b19:
            v42 = (uint32_t)v26 + 1;
            if ((uint32_t)v5 == v42) {
                v26 = (uint32_t)v5;
                v41 = v25;
                break;
            }
            v26 = v42;
        }
        a1->f0x8_32 = v26;
        a1->f0x18_32 = v27;
        a1->f0x1c_32 = v41;
    }
    return a1;
}
