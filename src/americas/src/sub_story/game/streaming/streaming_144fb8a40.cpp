#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8a40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"
#include "americas/src/sub_story/game/audio/audio_144f1a1a0.h"

int32_t class_1465f7d30::vf14(uint32_t a2, struct s_144fb9080_1 *a3)
{
    void *v1, *v4;
    v256_t v2, v3;
    uint64_t v5;
    uint8_t local_78[84];

    if (this->f0xb4_16 == 0xffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab73aa0;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
        if ((uint8_t)sub_144fb8b40(this, a2) != 0) {
            sub_144fb9080(this, a3, __noarg, __noarg);
            v2 = *(v256_u *)a3;
            v3 = *(v256_u *)(((char *)((void *)a3)) + 52);
            v4 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
            *(v256_u *)local_78 = v2;
            *(v256_u *)&local_78[52] = v3;
            v5 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
            return v5;
        }
        sub_144de2690(((struct class_1465f7e20 *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8))));
    }
    return 0;
}

int32_t sub_144fb8b40(struct class_1465f7d30 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v4;
    uint8_t v3;
    uint32_t v5, v6;

    if ((a1->f0xf7_8 & 0x20) == 0 || (a1->f0x22b_8 & 2) != 0) {
        v1 = a1->f0x58_32;
        if (v1 < 0) {
            v2 = 0;
        } else {
            v2 = a2 - v1;
        }
        v3 = a1->f0x227_8;
        if (v3 == 1) {
            v4 = sub_144fb8be0(a1, v2, a2);
            v5 = a1->f0x22a_16;
            v6 = ~v5;
            return ((uint64_t)v6 & 0xffffffffffffff00) | ((((v6 & 0x1400) != 0) & ((v5 & 0x800) == 0)) | (uint8_t)v4);
        }
        v4 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | 1;
        if (v3 != 0) {
            if (v3 != 2) {
                v5 = a1->f0x22a_16;
                v6 = ~v5;
                return ((uint64_t)v6 & 0xffffffffffffff00) | ((((v6 & 0x1400) != 0) & ((v5 & 0x800) == 0)) | (uint8_t)v4);
            }
            v4 = sub_144de2290(((struct class_1465f7e20 *)(a1)));
            v5 = a1->f0x22a_16;
            v6 = ~v5;
            return ((uint64_t)v6 & 0xffffffffffffff00) | ((((v6 & 0x1400) != 0) & ((v5 & 0x800) == 0)) | (uint8_t)v4);
        }
        if ((a1->f0x22b_8 & 2) == 0) {
            v5 = a1->f0x22a_16;
            v6 = ~v5;
            return ((uint64_t)v6 & 0xffffffffffffff00) | ((((v6 & 0x1400) != 0) & ((v5 & 0x800) == 0)) | (uint8_t)v4);
        }
        a1->f0x227_8 = 1;
        v4 = sub_144fb8be0(a1, v2, a2);
        v5 = a1->f0x22a_16;
        v6 = ~v5;
        return ((uint64_t)v6 & 0xffffffffffffff00) | ((((v6 & 0x1400) != 0) & ((v5 & 0x800) == 0)) | (uint8_t)v4);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int32_t sub_144fb8be0(struct class_1465f7d30 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_2c;
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_144fb8c70(a1, local_1c, local_20, local_24, ((uint64_t)(local_28)), ((uint64_t)(&local_2c)));
    if ((a1->f0x22b_8 & 1) != 0) {
        if ((uint8_t)sub_144fb8dc0(a1, a2) == 0) {
            return 0;
        }
    }
    v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (a1->f0x228_8 != 4 || (int32_t)local_2c >= 0) {
        return v1;
    }
    if (a1->f0x227_8 == 2) {
        return v1;
    }
    a1->f0x227_8 = 2;
    sub_140017dd0(a1, a3, 1, __noarg);
    return v1;
}

void sub_144fb8c70(struct class_1465f7d30 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm3;
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a2 = a1->f0x220_16;
    *(uint32_u *)a3 = a1->f0x222_16;
    *(uint32_u *)a4 = a1->f0x226_8;
    *(uint32_u *)v2 = a1->f0x218_32;
    *(uint32_u *)v1 = a1->f0x21c_32;
    v3 = (void *)a1->f0x1e0_64;
    if (v3 != NULL) {
        *(uint32_u *)a2 = (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v3, ((uint64_t)(a3)), xmm3)) * 1000.0f);
        xmm3 = __clobbered_xmm3;
    }
    v4 = (void *)a1->f0x1e8_64;
    if (v4 != NULL) {
        *(uint32_u *)a3 = (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v4, ((uint64_t)(a3)), xmm3)) * 1000.0f);
        a3 = (void *)__clobbered_r8;
        xmm3 = __clobbered_xmm3;
    }
    v5 = (void *)a1->f0x1f8_64;
    if (v5 != NULL) {
        *(uint32_u *)a4 = (uint8_t)f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v5, ((uint64_t)(a3)), xmm3)));
        a3 = (void *)__clobbered_r8;
        xmm3 = __clobbered_xmm3;
    }
    v6 = (void *)a1->f0x1f0_64;
    if (v6 != NULL) {
        *(uint32_u *)v2 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v6, ((uint64_t)(a3)), xmm3)) * 1000.0f);
        a3 = (void *)__clobbered_r8;
        xmm3 = __clobbered_xmm3;
    }
    v7 = (void *)a1->f0x200_64;
    if (v7 != NULL) {
        *(uint32_u *)v1 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(a1)), v7, ((uint64_t)(a3)), xmm3)) * 1000.0f);
    }
    return;
}

int8_t sub_144fb8dc0(struct class_1465f7d30 *a1, int32_t a2)
{
    int32_t v1, v3, v5, v6, v8;
    uint8_t v2;
    uint128_t v4, v7, v10;
    int64_t v9;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_144fb8c70(a1, &local_20, local_1c, &local_2c, ((uint64_t)(&local_24)), ((uint64_t)(&local_28)));
    if ((int32_t)local_24 > -1) {
        if (a1->f0x228_8 != 4) {
            v1 = a1->f0x1d0_32;
            if (v1 < a2) {
                a1->f0x228_8 = 4;
                a1->f0x1d4_32 = v1;
                a1->f0x1d8_32 = v1 + local_28;
                a1->f0xf8_8 = a1->f0xf8_8 | 1;
                a1->f0x1b8_32 = 0x3f800000;
                a1->f0x1bc_f32 = (float)(int64_t)(uint64_t)local_2c * 0.01f;
                a1->f0x1c0_32 = 0x3f800000;
                if ((a1->f0x22b_8 & 0x20) != 0) {
                    a1->f0xf7_8 = a1->f0xf7_8 | 0x80;
                    a1->vt->vf22(a1, 0x3f800000);
                    sub_144de2a30(((struct class_1465f7e20 *)(a1)));
                }
            }
        }
    }
    v2 = a1->f0x228_8;
    if (v2 == 4) {
        if ((int32_t)local_28 < 0) {
        } else {
            v3 = a1->f0x1d8_32;
            if (v3 < a2) {
                a1->f0x22b_8 = a1->f0x22b_8 | 4;
                return 0;
            }
            v4 = sub_144f1a900(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 384)), 0.0f, 1.0f, (float)(int32_t)a1->f0x1d4_32, (float)v3, (float)a2);
            a1->f0x1c0_32 = v4;
        }
        a1->f0x228_8 = 4;
    } else if (v2 == 5) {
        a1->f0x1b8_64 = 0x3f8000003f800000;
        a1->f0x1c0_32 = 0;
    } else {
        v5 = a1->f0x1cc_32;
        if (v5 <= a2) {
            a1->f0x228_8 = 3;
            a1->f0x1b8_32 = 0x3f800000;
            a1->f0x1bc_f32 = (float)(int64_t)(uint64_t)local_2c * 0.01f;
            a1->f0x1c0_32 = 0x3f800000;
        } else {
            v6 = a1->f0x1c4_32;
            if (v6 > a2) {
                a1->f0x228_8 = 0;
                if (local_20 == 0) {
                    v7 = 0x3f800000;
                } else {
                    v7 = 0;
                }
            } else {
                v8 = a1->f0x1c8_32;
                if (v8 <= a2) {
                    a1->f0x228_8 = 2;
                    v9 = local_2c;
                    a1->f0x1b8_32 = 0x3f800000;
                    v10 = sub_144f1a900(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 328)), (float)v9 * 0.01f, 1.0f, (float)v8, (float)v5, (float)a2);
                    a1->f0x1bc_32 = v10;
                    a1->f0x1c0_32 = 0x3f800000;
                    return 1;
                }
                a1->f0x228_8 = 1;
                v7 = sub_144f1a900(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 272)), 0.0001f, 1.0f, (float)v6, (float)v8, (float)a2);
            }
            a1->f0x1b8_32 = v7;
            a1->f0x1bc_64 = 0x3f8000003f800000;
        }
    }
    return 1;
}

void sub_144fb9080(struct class_1465f7d30 *a1, struct s_144fb9080_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm4;
    float v1, v3, v4, v5, v7, v13, v19, v20, v21, v25, v26, v27, v28, v32, v37, v38, v39, v43, v45, v49,
        v55, v56, v57, v61, v62, v63, v64, v68, v73, v74, v75, v79;
    uint8_t v2;
    int32_t v6, v10, v16, v17, v18, v46, v52, v53, v54;
    uint128_t v8, v12, v22, v29, v40, v48, v58, v65, v76;
    void *v9;
    uint32_t v11, v14, v44, v47, v50;
    uint16_t v15, v34, v35, v51, v70, v71, v81;
    bool v23, v24, v30, v31, v41, v42, v59, v60, v66, v67, v77, v78;
    uint64_t v33, v36, v69, v72, v80;

    v1 = a1->f0x1bc_f32 * a1->f0x1b8_f32 * a1->f0x1c0_f32;
    v2 = a1->f0x22a_16;
    if (v2 <= 19 && ((uint32_t)0xf00c0 >> ((uint32_t)v2 & 0x1f)) & 1) {
        v1 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v1, 11.513367f, -11.513367f))));
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
    }
    v3 = a1->f0x210_f32;
    v4 = f32_fma(v1, a1->f0x214_f32 - v3, v3);
    v5 = v4 + -1e-5f;
    v6 = f32_to_i32_trunc(v4);
    if (v5 >= 0.0f) {
        if (v6 != -1) {
            if (v2 == 0) {
                v7 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
                v8 = insert128(a4, as_u32(f32_fma(v7, f32_fma(v7, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32);
                a2->f0x0_f32 = as_f32((uint32_t)v8) + a2->f0x0_f32;
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            }
            if (v2 == 4) {
                v10 = a2->f0x24_32;
                a2->f0x24_16 = (uint16_t)v10 > (uint16_t)v6 ? v10 : v6;
                v8 = (uint128_t)as_u32(f32_round_trunc(v4));
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            }
            v11 = (uint32_t)v2 - 1;
            if (v11 > 19) {
                v8 = 0;
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            }
            switch ((uint64_t)v11) {
            case 0:
                v12 = log10f(v4);
                v13 = as_f32((uint32_t)v12) * 3986.3137f;
                a2->f0x30_16 = a2->f0x30_16 + (uint16_t)f32_to_i32_trunc(v13);
                v8 = insert128(v12, as_u32(f32_round_trunc(v13)), 0, 32);
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 1:
                v14 = a2->f0x2c_32;
                v15 = ((uint16_t)v14 != 0xffff ? v14 : 0) + v6;
                a2->f0x2c_16 = v15;
                v8 = insert128(a4, as_u32((float)v6), 0, 32);
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 2:
                v16 = a2->f0x20_32;
                a2->f0x20_16 = (uint16_t)v16 < (uint16_t)v6 ? v16 : v6;
                v8 = (uint128_t)as_u32(f32_round_trunc(v4));
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 3:
                v8 = 0;
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 4:
                v8 = (uint128_t)as_u32(v4);
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 5:
                v17 = a2->f0x20_32;
                a2->f0x20_16 = (uint16_t)v17 < (uint16_t)v6 ? v17 : v6;
                v8 = (uint128_t)as_u32(f32_round_trunc(v4));
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 6:
                v18 = a2->f0x24_32;
                a2->f0x24_16 = (uint16_t)v18 > (uint16_t)v6 ? v18 : v6;
                v8 = (uint128_t)as_u32(f32_round_trunc(v4));
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 7:
                v19 = f32_round_trunc(v4 * 100.0f);
                v20 = v19 * 0.01f;
                v21 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
                v22 = insert128(a4, as_u32(v21), 0, 32);
                v23 = f32_unordered(v21, 0.71f);
                if (f32_lessgreater(v21, 0.71f) || v23) {
                    v24 = f32_unordered(v20, 0.71f);
                    if (f32_lessgreater(v20, 0.71f) || v24) {
                        v22 = insert128(a4, as_u32((v21 + v20) * 0.5f), 0, 32);
                    }
                } else {
                    v22 = (uint128_t)as_u32(v20);
                }
                v25 = as_f32((uint32_t)v22) * 100.0f;
                a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v25);
                v8 = (uint128_t)as_u32(v19);
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 8:
                v26 = f32_round_trunc(v4 * 100.0f);
                v27 = v26 * 0.01f;
                v28 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
                v29 = insert128(a4, as_u32(v28), 0, 32);
                v30 = f32_unordered(v28, 0.71f);
                if (f32_lessgreater(v28, 0.71f) || v30) {
                    v31 = f32_unordered(v27, 0.71f);
                    if (f32_lessgreater(v27, 0.71f) || v31) {
                        v29 = insert128(a4, as_u32((v28 + v27) * 0.5f), 0, 32);
                    }
                } else {
                    v29 = (uint128_t)as_u32(v27);
                }
                v32 = as_f32((uint32_t)v29) * 100.0f;
                a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v32);
                v8 = (uint128_t)as_u32(v26);
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 9: case 12: case 15: case 17:
                v33 = (uint64_t)a2 + ((uint64_t)((v2 != 16) & (v2 != 10)) << 1) + 20;
                v34 = *(uint16_u *)v33;
                if (v34 > 0x5dbf) {
                    v35 = v6;
                } else {
                    v35 = f32_to_i32_trunc((float)(int32_t)(v34 + (uint32_t)(uint16_t)v6) * 0.5f);
                }
                *(uint16_u *)v33 = v35;
                v8 = insert128(a4, as_u32((float)(int32_t)(uint32_t)(uint16_t)v6), 0, 32);
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 10: case 13: case 16: case 18:
                goto L_b26;
            case 11: case 14:
                v36 = (uint64_t)a2 + ((uint64_t)(v2 != 12) << 1) + 24;
                v37 = f32_round_trunc(v4 * 100.0f);
                v38 = v37 * 0.01f;
                v39 = (float)(int32_t)(uint32_t)*(uint16_u *)v36 * 0.01f;
                v40 = insert128(a4, as_u32(v39), 0, 32);
                v41 = f32_unordered(v39, 0.71f);
                if (f32_lessgreater(v39, 0.71f) || v41) {
                    v42 = f32_unordered(v38, 0.71f);
                    if (f32_lessgreater(v38, 0.71f) || v42) {
                        v40 = insert128(a4, as_u32((v39 + v38) * 0.5f), 0, 32);
                    }
                } else {
                    v40 = (uint128_t)as_u32(v38);
                }
                v43 = as_f32((uint32_t)v40) * 100.0f;
                *(uint16_u *)v36 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v43 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v43);
                v8 = (uint128_t)as_u32(v37);
                v9 = (void *)a1->f0x208_64;
                if (v9 != NULL) {
                    sub_144e72060(v9, v8, a1->f0x229_8); return;
                }
                return;
            case 19:
                v44 = (int16_t)a2->f0x2a_16;
                goto L_b40;
            default:
                __unreachable();
            }
        }
    }
    if (v2 == 0) {
        v45 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), insert128(xmm4, as_u32(f32_fma(v45, f32_fma(v45, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        a2->f0x0_f32 = as_f32((uint32_t)v8) + a2->f0x0_f32;
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    }
    if (v2 == 4) {
        v46 = a2->f0x24_32;
        a2->f0x24_16 = (uint16_t)v46 > (uint16_t)v6 ? v46 : v6;
        v8 = (uint128_t)as_u32(f32_round_trunc(v4));
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    }
    v47 = (uint32_t)v2 - 1;
    if (v47 > 19) {
        v8 = 0;
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    }
    switch ((uint64_t)v47) {
    case 0:
        v48 = log10f(v4);
        v49 = as_f32((uint32_t)v48) * 3986.3137f;
        a2->f0x30_16 = a2->f0x30_16 + (uint16_t)f32_to_i32_trunc(v49);
        v8 = insert128(v48, as_u32(f32_round_trunc(v49)), 0, 32);
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 1:
        v50 = a2->f0x2c_32;
        v51 = (uint16_t)v50 == 0xffff ? (uint32_t)v6 : (v6 != -1 ? v6 : 0) + v50;
        a2->f0x2c_16 = v51;
        v8 = insert128(a4, as_u32((float)v6), 0, 32);
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 2:
        v52 = a2->f0x20_32;
        a2->f0x20_16 = (uint16_t)v52 < (uint16_t)v6 ? v52 : v6;
        v8 = (uint128_t)as_u32(f32_round_trunc(v4));
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 3:
        v8 = 0;
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 4:
        v8 = (uint128_t)as_u32(v4);
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 5:
        v53 = a2->f0x20_32;
        a2->f0x20_16 = (uint16_t)v53 < (uint16_t)v6 ? v53 : v6;
        v8 = (uint128_t)as_u32(f32_round_trunc(v4));
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 6:
        v54 = a2->f0x24_32;
        a2->f0x24_16 = (uint16_t)v54 > (uint16_t)v6 ? v54 : v6;
        v8 = (uint128_t)as_u32(f32_round_trunc(v4));
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 7:
        v55 = f32_round_trunc(v4 * 100.0f);
        v56 = v55 * 0.01f;
        v57 = (float)(int32_t)(uint32_t)a2->f0x22_16 * 0.01f;
        v58 = insert128(a4, as_u32(v57), 0, 32);
        v59 = f32_unordered(v57, 0.71f);
        if (f32_lessgreater(v57, 0.71f) || v59) {
            v60 = f32_unordered(v56, 0.71f);
            if (f32_lessgreater(v56, 0.71f) || v60) {
                v58 = insert128(a4, as_u32((v57 + v56) * 0.5f), 0, 32);
            }
        } else {
            v58 = (uint128_t)as_u32(v56);
        }
        v61 = as_f32((uint32_t)v58) * 100.0f;
        a2->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v61);
        v8 = (uint128_t)as_u32(v55);
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 8:
        v62 = f32_round_trunc(v4 * 100.0f);
        v63 = v62 * 0.01f;
        v64 = (float)(int32_t)(uint32_t)a2->f0x26_16 * 0.01f;
        v65 = insert128(a4, as_u32(v64), 0, 32);
        v66 = f32_unordered(v64, 0.71f);
        if (f32_lessgreater(v64, 0.71f) || v66) {
            v67 = f32_unordered(v63, 0.71f);
            if (f32_lessgreater(v63, 0.71f) || v67) {
                v65 = insert128(a4, as_u32((v64 + v63) * 0.5f), 0, 32);
            }
        } else {
            v65 = (uint128_t)as_u32(v63);
        }
        v68 = as_f32((uint32_t)v65) * 100.0f;
        a2->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v68 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v68);
        v8 = (uint128_t)as_u32(v62);
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 9: case 12: case 15: case 17:
        v69 = (uint64_t)a2 + ((uint64_t)((v2 != 16) & (v2 != 10)) << 1) + 20;
        v70 = *(uint16_u *)v69;
        if (v70 > 0x5dbf) {
            v71 = v6;
        } else {
            v71 = f32_to_i32_trunc((float)(int32_t)(v70 + (uint32_t)(uint16_t)v6) * 0.5f);
        }
        *(uint16_u *)v69 = v71;
        v8 = insert128(a4, as_u32((float)(int32_t)(uint32_t)(uint16_t)v6), 0, 32);
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 10: case 13: case 16: case 18:
        goto L_b26;
    case 11: case 14:
        v72 = (uint64_t)a2 + ((uint64_t)(v2 != 12) << 1) + 24;
        v73 = f32_round_trunc(v4 * 100.0f);
        v74 = v73 * 0.01f;
        v75 = (float)(int32_t)(uint32_t)*(uint16_u *)v72 * 0.01f;
        v76 = insert128(a4, as_u32(v75), 0, 32);
        v77 = f32_unordered(v75, 0.71f);
        if (f32_lessgreater(v75, 0.71f) || v77) {
            v78 = f32_unordered(v74, 0.71f);
            if (f32_lessgreater(v74, 0.71f) || v78) {
                v76 = insert128(a4, as_u32((v75 + v74) * 0.5f), 0, 32);
            }
        } else {
            v76 = (uint128_t)as_u32(v74);
        }
        v79 = as_f32((uint32_t)v76) * 100.0f;
        *(uint16_u *)v72 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v79 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v79);
        v8 = (uint128_t)as_u32(v73);
        v9 = (void *)a1->f0x208_64;
        if (v9 != NULL) {
            sub_144e72060(v9, v8, a1->f0x229_8); return;
        }
        return;
    case 19:
        v44 = (int16_t)a2->f0x2a_16;
        break;
    default:
        __unreachable();
    }
L_b40:
    a2->f0x2a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(int32_t)(v44 + v6))));
    v8 = insert128(__clobbered_xmm3, as_u32((float)v6), 0, 32);
    v9 = (void *)a1->f0x208_64;
    if (v9 != NULL) {
        sub_144e72060(v9, v8, a1->f0x229_8); return;
    }
    return;
L_b26:
    v80 = (uint64_t)a2 + ((uint64_t)((v2 != 17) & (v2 != 11)) << 1) + 28;
    v81 = *(uint16_u *)v80;
    *(uint16_u *)v80 = v81 > (uint16_t)v6 ? (uint32_t)v81 : (uint32_t)v6;
    v8 = (uint128_t)as_u32(f32_round_trunc(v4));
    v9 = (void *)a1->f0x208_64;
    if (v9 != NULL) {
        sub_144e72060(v9, v8, a1->f0x229_8); return;
    }
    return;
}
