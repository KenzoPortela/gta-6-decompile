#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fe8940.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134b30.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_1412261c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"

int32_t class_1465f9d00::vf14(uint32_t a2, struct s_144fe89f0_2 *a3)
{
    void *v1, *v4;
    v256_t v2, v3;
    uint64_t v5;
    uint8_t local_78[84];

    if (this->f0xb4_16 != 0xffff) {
        v1 = *(ptr_u *)&g_14ab73aa0;
        if (v1 != NULL) {
            if (*(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                sub_144fe89f0(this, a2, a3);
                v2 = *(v256_u *)a3;
                v3 = *(v256_u *)(((char *)((void *)a3)) + 52);
                v4 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v1)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a3)) + 32);
                *(v256_u *)local_78 = v2;
                *(v256_u *)&local_78[52] = v3;
                v5 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
                return v5;
            }
        }
    }
    return 0;
}

void sub_144fe89f0(struct class_1465f9d00 *a1, uint32_t a2, struct s_144fe89f0_2 *a3)
{
    uint64_t r13;
    uint128_t xmm4;
    uint32_t v1, v10, v32, v85;
    struct s_144fe89f0_32 *v2;
    uint128_t v3, v9, v14, v16, v19, v22, v24, v27, v35, v38, v40, v43, v47, v48, v58, v60, v65, v67,
        v71, v75, v77, v78, v79, v83;
    uint8_t v4, v18, v50;
    float v5, v7, v8, v11, v21, v23, v26, v28, v31, v37, v39, v42, v44, v56, v57, v59, v63, v64, v66,
        v70;
    int32_t v6, v12, v13, v15, v17, v29, v30, v33, v34, v45, v46, v53, v72, v73, v81;
    uint64_t v20, v36, v51, v54;
    bool v25, v41, v49, v61, v62, v68, v69;
    uint16_t v52, v55;
    void *v74, *v76, *v80, *v82, *v84;

    if (__builtin_expect(!!(a1->f0x200_8 == 0), 1)) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_144fe89f0_32 *)sub_144fe91b0(a1, v1);
        if (__builtin_expect(!!(v2->f0x35_8 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_140134b30)(v2, a2,   &v3);
        } else {
            v3 = sub_144fe91c0(((struct s_1412261c0_0 *)(v2)));
        }
        v4 = v2->f0x34_8;
        v5 = as_f32((uint32_t)v3) + -1e-5f;
        v6 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 360.0f);
        v7 = 1000.0f * as_f32((uint32_t)v3);
        if (__builtin_expect(!!(v6 != -1 && !(0.07f > v7)), 0)) {
            if (v5 >= 0.0f) {
                if (v4 > 39) goto continue_b12;
                switch ((uint64_t)v4) {
                case 0: case 13:
                    v8 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
                    v9 = insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v8, f32_fma(v8, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v3 >> 23) - 127))), 0, 32);
                    goto L_b10;
                case 1: case 14:
                    goto L_144fe8b73;
                case 2:
                    v10 = a3->f0x2c_32;
                    a3->f0x2c_16 = ((uint16_t)v10 != 0xffff ? v10 : 0) + v6;
                    goto continue_b12;
                case 3: case 4: case 23: case 28: case 29: case 30: case 31: case 32: case 33: case 35: case 36: case 38:
                    goto continue_b12;
                case 5:
                    v11 = as_f32((uint32_t)v3);
                    break;
                case 6:
                    v12 = a3->f0x24_32;
                    v13 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 23900.0f);
                    a3->f0x24_16 = (uint16_t)v12 > (uint16_t)v13 ? v12 : v13;
                    goto continue_b12;
                case 7:
                    goto L_b41;
                case 8:
                    goto L_144fe8fd0;
                case 9: case 12:
                    v3 = exp2f(f32_fma(as_f32((uint32_t)v3), 11.513367f, -11.513367f));
                    if (v4 == 11) goto L_b79;
                    v11 = as_f32((uint32_t)v3);
                    xmm4 = __clobbered_xmm4;
                    break;
                case 10: case 11:
                    goto L_144fe8f9e;
                case 15:
                    v14 = insert128(0x447a0000, as_u32(f32_round_trunc(v7)), 0, 32);
                    v15 = a3->f0x22_16;
                    goto L_b51;
                case 16:
                    v16 = insert128(0x447a0000, as_u32(f32_round_trunc(v7)), 0, 32);
                    v17 = a3->f0x26_16;
                    goto L_b55;
                case 17: case 20: case 24: case 26:
                    v18 = v4 != 17;
                    r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v4 != 24);
                    if ((uint8_t)(v4 - 24) >= 3) goto L_b22;
                    v19 = insert128(v3, as_u32(f32_fma(as_f32((uint32_t)v3), 11.513367f, -11.513367f)), 0, 32);
                    v3 = exp2f(v19);
                    xmm4 = __clobbered_xmm4;
                    goto L_b22;
                case 18: case 21: case 25: case 27:
                    goto L_144fe8e6a;
                case 19: case 22:
                    v20 = v4 != 19;
                    v21 = f32_round_trunc(v7) * 0.01f;
                    v22 = insert128(0x447a0000, as_u32(v21), 0, 32);
                    v23 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v20 << 1) + 24) * 0.01f;
                    v24 = insert128(xmm4, as_u32(v23), 0, 32);
                    v25 = f32_unordered(v23, 0.71f);
                    if (f32_lessgreater(v23, 0.71f) || v25) {
                        if (v21 != 0.71f) {
                            v22 = insert128(xmm4, as_u32((v23 + v21) * 0.5f), 0, 32);
                        } else {
                            v22 = v24;
                        }
                    }
                    v26 = as_f32((uint32_t)v22) * 100.0f;
                    v27 = insert128(v22, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32);
                    *(uint16_u *)(((char *)((void *)a3)) + (v20 << 1) + 24) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(v27, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v26);
                    goto continue_b12;
                case 34:
                    goto L_b44;
                case 37:
                    a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, as_f32((uint32_t)v3));
                    goto continue_b12;
                case 39:
                    goto L_144fe8e46;
                default:
                    __unreachable();
                }
                v28 = 20000.0f * v11;
                v29 = a3->f0x20_32;
                v30 = f32_to_i32_trunc(v28);
                a3->f0x20_16 = (uint16_t)v29 < (uint16_t)v30 ? v29 : v30;
                goto continue_b12;
            }
        }
        if (v4 > 39) goto continue_b12;
        switch ((uint64_t)v4) {
        case 0: case 13:
            v31 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
            v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), insert128(xmm4, as_u32(f32_fma(v31, f32_fma(v31, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            goto L_b10;
        case 1: case 14:
            goto L_144fe8b73;
        case 2:
            v32 = a3->f0x2c_32;
            a3->f0x2c_16 = (uint16_t)v32 == 0xffff ? (uint32_t)v6 : (v6 != -1 ? v6 : 0) + v32;
            goto continue_b12;
        case 3: case 4: case 23: case 28: case 29: case 30: case 31: case 32: case 33: case 35: case 36: case 38:
            goto continue_b12;
        case 5:
            break;
        case 6:
            v33 = a3->f0x24_32;
            v34 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 23900.0f);
            a3->f0x24_16 = (uint16_t)v33 > (uint16_t)v34 ? v33 : v34;
            goto continue_b12;
        case 7:
            goto L_b41;
        case 8:
            goto L_144fe8fd0;
        case 9: case 12:
            v3 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f));
            if (v4 == 11) goto L_b79;
            xmm4 = __clobbered_xmm4;
            break;
        case 10: case 11:
            goto L_144fe8f9e;
        case 15:
            v14 = insert128(0x3d8f5c29, as_u32(f32_round_trunc(f32_max_x86(0.07f, v7))), 0, 32);
            v15 = a3->f0x22_16;
            goto L_b51;
        case 16:
            v16 = insert128(0x3d8f5c29, as_u32(f32_round_trunc(f32_max_x86(0.07f, v7))), 0, 32);
            v17 = a3->f0x26_16;
            goto L_b55;
        case 17: case 20: case 24: case 26:
            v18 = v4 != 17;
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v4 != 24);
            if ((uint8_t)(v4 - 24) > 2) goto L_b22;
            v35 = insert128(v3, as_u32(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f)), 0, 32);
            v3 = exp2f(v35);
            xmm4 = __clobbered_xmm4;
            goto L_b22;
        case 18: case 21: case 25: case 27:
            goto L_144fe8e6a;
        case 19: case 22:
            v36 = v4 != 19;
            v37 = f32_round_trunc(f32_max_x86(0.07f, v7)) * 0.01f;
            v38 = insert128(0x3d8f5c29, as_u32(v37), 0, 32);
            v39 = (float)(int32_t)(uint32_t)*(uint16_u *)(((char *)((void *)a3)) + (v36 << 1) + 24) * 0.01f;
            v40 = insert128(xmm4, as_u32(v39), 0, 32);
            v41 = f32_unordered(v39, 0.71f);
            if (f32_lessgreater(v39, 0.71f) || v41) {
                if (__builtin_expect(!!(v37 != 0.71f), 0)) {
                    v38 = insert128(xmm4, as_u32((v39 + v37) * 0.5f), 0, 32);
                } else {
                    v38 = v40;
                }
            }
            v42 = as_f32((uint32_t)v38) * 100.0f;
            v43 = insert128(v38, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32);
            *(uint16_u *)(((char *)((void *)a3)) + (v36 << 1) + 24) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(v43, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v42);
            goto continue_b12;
        case 34:
            goto L_b44;
        case 37:
            a3->f0x10_f32 = f32_max_x86(a3->f0x10_f32, as_f32((uint32_t)v3));
            goto continue_b12;
        case 39:
            goto L_144fe8e46;
        default:
            __unreachable();
        }
        v44 = as_f32((uint32_t)v3) * 20000.0f;
        v45 = a3->f0x20_32;
        v46 = f32_to_i32_trunc(v44);
        a3->f0x20_16 = (uint16_t)v45 < (uint16_t)v46 ? v45 : v46;
        goto continue_b12;
    L_144fe8e46:
        __unknown("unlifted vcvtph2ps",   a3->f0x34_32,   &v47);
        __unknown("unlifted vcvtps2ph",   insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v47)), 0, 32),   &v48);
        a3->f0x34_16 = v48;
        goto continue_b12;
    L_b44:
        a3->f0x2a_16 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddc2f0((float)(v6 + (int16_t)a3->f0x2a_16))));
        xmm4 = __clobbered_xmm4;
        goto continue_b12;
    L_144fe8e6a:
        v49 = v4 != 18;
        v50 = v4 != 25;
        r13 = (r13 & 0xffffffffffffff00) | v50;
        if ((v4 & 0xfc) == 24) {
            v3 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f));
            xmm4 = __clobbered_xmm4;
        }
        v51 = (uint64_t)a3 + ((uint64_t)(v49 & v50) << 1) + 28;
        v52 = *(uint16_u *)v51;
        v53 = f32_to_i32_trunc(as_f32((uint32_t)v3) * 20000.0f);
        *(uint16_u *)v51 = v52 > (uint16_t)v53 ? (uint32_t)v52 : (uint32_t)v53;
        goto continue_b12;
    L_b22:
        v54 = (uint64_t)a3 + ((uint64_t)(v18 & (uint8_t)r13) << 1) + 20;
        v55 = *(uint16_u *)v54;
        if (v55 < 0x5dc0) {
            v56 = f32_fma(as_f32((uint32_t)v3), 24000.0f, (float)(int32_t)(int16_t)v55) * 0.5f;
        } else {
            v56 = as_f32((uint32_t)v3) * 24000.0f;
        }
        *(uint16_u *)v54 = f32_to_i32_trunc(v56);
        goto continue_b12;
    L_b55:
        v57 = as_f32((uint32_t)v16) * 0.01f;
        v58 = insert128(v16, as_u32(v57), 0, 32);
        v59 = (float)v17 * 0.01f;
        v60 = insert128(xmm4, as_u32(v59), 0, 32);
        v61 = f32_unordered(v59, 0.71f);
        if (f32_lessgreater(v59, 0.71f) || v61) {
            v62 = f32_unordered(v57, 0.71f);
            if (__builtin_expect(!!(f32_lessgreater(v57, 0.71f) || v62), 0)) {
                v58 = insert128(xmm4, as_u32((v59 + v57) * 0.5f), 0, 32);
            } else {
                v58 = v60;
            }
        }
        v63 = as_f32((uint32_t)v58) * 100.0f;
        a3->f0x26_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v63 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v63);
        goto continue_b12;
    L_b51:
        v64 = as_f32((uint32_t)v14) * 0.01f;
        v65 = insert128(v14, as_u32(v64), 0, 32);
        v66 = (float)v15 * 0.01f;
        v67 = insert128(xmm4, as_u32(v66), 0, 32);
        v68 = f32_unordered(v66, 0.71f);
        if (f32_lessgreater(v66, 0.71f) || v68) {
            v69 = f32_unordered(v64, 0.71f);
            if (__builtin_expect(!!(f32_lessgreater(v64, 0.71f) || v69), 0)) {
                v65 = insert128(xmm4, as_u32((v66 + v64) * 0.5f), 0, 32);
            } else {
                v65 = v67;
            }
        }
        v70 = as_f32((uint32_t)v65) * 100.0f;
        a3->f0x22_16 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v70);
        goto continue_b12;
    L_144fe8f9e:
        v71 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v3), -11.513367f));
        if (v4 != 11) {
            xmm4 = __clobbered_xmm4;
            v72 = a3->f0x24_32;
            v73 = f32_to_i32_trunc(as_f32((uint32_t)v71) * 23900.0f);
            a3->f0x24_16 = (uint16_t)v72 > (uint16_t)v73 ? v72 : v73;
            goto continue_b12;
        }
        v74 = (void *)v2->f0x38_64;
        if (v74 == NULL) {
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v75 = insert128(v71, as_u32(as_f32((uint32_t)v71) * 23900.0f), 0, 32);
        xmm4 = __clobbered_xmm4;
        sub_144e72060(v74, v75, 4);
        goto continue_b12;
    L_b79:
        v76 = (void *)v2->f0x38_64;
        if (v76 == NULL) {
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v77 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 20000.0f), 0, 32);
        xmm4 = __clobbered_xmm4;
        sub_144e72060(v76, v77, 4);
        goto continue_b12;
    L_144fe8fd0:
        __unknown("unlifted vcvtph2ps",   a3->f0x32_16,   &v78);
        __unknown("unlifted vcvtps2ph",   insert128(v3, as_u32(as_f32((uint32_t)v3) * as_f32((uint32_t)v78)), 0, 32),   &v79);
        a3->f0x32_16 = v79;
        goto continue_b12;
    L_b41:
        v80 = (void *)v2->f0x38_64;
        if (v80 == NULL) goto continue_b12;
        sub_144e72060(v80, v3, 4);
        goto continue_b12;
    L_144fe8b73:
        v81 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(v3))) * 3986.3137f);
        if (v4 != 14) {
            a3->f0x30_16 = a3->f0x30_16 + (uint16_t)v81;
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v82 = (void *)v2->f0x38_64;
        if (v82 == NULL) {
            xmm4 = __clobbered_xmm4;
            goto continue_b12;
        }
        v83 = insert128(__clobbered_xmm4, as_u32((float)v81), 0, 32);
        xmm4 = __clobbered_xmm4;
        sub_144e72060(v82, v83, 4);
        goto continue_b12;
    L_b10:
        if (v4 == 13) {
            v84 = (void *)v2->f0x38_64;
            if (__builtin_expect(!!(v84 != NULL), 1)) {
                sub_144e72060(v84, v9, 4);
            }
        } else {
            a3->f0x0_f32 = as_f32((uint32_t)v9) + a3->f0x0_f32;
        }
    continue_b12:
        v85 = v1 + 1;
        v1 = v85;
    } while (v1 < a1->f0x200_8);
    return;
}

void *sub_144fe91b0(struct class_1465f9d00 *a1, int32_t a2)
{
    return ((char *)((void *)a1)) + ((int64_t)a2 << 6) + 256;
}

float sub_144fe91c0(struct s_144fe91c0_0 *a1)
{
    uint64_t rax;
    uint32_t v1;
    float v2, v5, v9, v11;
    uint64_t v3, v4, v6, v7, v10;
    uint8_t v8, v13;
    uint128_t v12;

    if (__builtin_expect(!!(a1->f0x28_8 == 1), 0)) {
        v1 = a1->f0x18_32;
        a1->f0x24_32 = v1;
        a1->f0x28_8 = 0;
        return as_f32(v1);
    }
    v2 = a1->f0x10_f32;
    if (v2 >= 1.0f) {
        a1->f0x29_8 = a1->f0x29_8 ^ 1;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        rax = v3 >> 32;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + rax;
        *(uint64_u *)&g_14ab7ef38 = v4;
        if (v2 > (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f) {
            a1->f0x29_8 = a1->f0x29_8 ^ 1;
        }
    }
    v5 = a1->f0x14_f32;
    if (!(v5 >= 1.0f)) {
        v6 = *(uint64_u *)&g_14ab7ef38;
        rax = v6 >> 32;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + rax;
        *(uint64_u *)&g_14ab7ef38 = v7;
        if (__builtin_expect(!!(!(v5 > (float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f)), 1)) {
            v8 = a1->f0x2a_8;
            v9 = a1->f0x24_f32;
            v10 = (uint32_t)a1->f0x29_8 << 2;
            v11 = *(float_u *)(((char *)((void *)a1)) + ((v8 & 1) == 0 ? v10 : v10 + 8));
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 - v9), (uint128_t)as_u32(f32_min_x86(v11, v9 + a1->f0x1c_f32)), (uint128_t)as_u32(f32_max_x86(v11, v9 - a1->f0x20_f32)));
            a1->f0x24_32 = v12;
            return as_f64(v12);
        }
    }
    v13 = a1->f0x2a_8 ^ 1;
    a1->f0x2a_8 = v13;
    v8 = v13;
    v9 = a1->f0x24_f32;
    v10 = (uint32_t)a1->f0x29_8 << 2;
    v11 = *(float_u *)(((char *)((void *)a1)) + ((v8 & 1) == 0 ? v10 : v10 + 8));
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11 - v9), (uint128_t)as_u32(f32_min_x86(v11, v9 + a1->f0x1c_f32)), (uint128_t)as_u32(f32_max_x86(v11, v9 - a1->f0x20_f32)));
    a1->f0x24_32 = v12;
    return as_f64(v12);
}
