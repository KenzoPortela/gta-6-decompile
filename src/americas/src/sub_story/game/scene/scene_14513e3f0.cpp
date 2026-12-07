#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14513e3f0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140198950.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/network/network_1416ed500.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e71530.h"

int32_t class_1465fa2a0::vf14(uint32_t a2, void *a3)
{
    uint128_t xmm0;
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v7;
    v256_t v5, v6;
    uint8_t local_78[84];

    v1 = this->f0x1b8_32;
    this->f0x1b8_32 = a2;
    if (this->f0xb4_16 == 0xffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73aa0;
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint64_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
        v3 = sub_14513e4e0(this, a2, insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(a2 - v1) * 0.001f), 0, 32), 0, ((uint64_t)(a3)));
        v4 = (void *)(this->f0xb4_16 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
            v5 = *(v256_u *)a3;
            v6 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_78[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_78[32] = v6;
            *(v256_u *)local_78 = v5;
            v7 = sub_144ddab50(((struct class_1465f7e20 *)(v4)), a2, ((struct s_144ddab50_2 *)(local_78)));
            return v7;
        }
        sub_144de2690(((struct class_1465f7e20 *)(v4)));
    }
    return 0;
}

int8_t sub_14513e4e0(struct class_1465fa2a0 *a1, uint32_t a2, float a3, uint8_t a4, uint64_t a5)
{
    uint128_t xmm0;
    uint128_t xmm3;
    uint128_t xmm5;
    uint32_t v1, v4, v12, v17, v29, v48, v89, v93, v97, v98, v100, v102;
    uint16_t v2, v87, v92, v94;
    uint8_t v3, v5, v6, v11, v22, v32;
    int64_t v7, v9, v14, v23, v26, v27, v31, v43, v46, v74, v83, v86, v91, v96, v99;
    int32_t v8, v10, v15, v16, v20, v21, v25, v47;
    bool v13, v55, v56, v66, v67, v80, v81;
    float v18, v24, v34, v36, v37, v38, v39, v42, v45, v49, v50, v51, v53, v58, v59, v60, v61, v62, v64,
        v69, v70, v71, v72, v73, v75, v76, v78, v82, v88, v95, v101;
    uint128_t v19, v35, v41, v44, v52, v54, v57, v63, v65, v68, v77, v79, v84, v90;
    struct s_14513e4e0_32 *v28;
    void *v30, *v40, *v85;
    struct s_14513e4e0_33 *v33;
    uint8_t local_1d8[64];
    uint8_t local_198[56];
    uint8_t local_160[72];
    uint64_t local_118;

    v1 = a1->f0x58_32;
    v2 = a1->f0x1c8_16;
    v3 = a1->f0xf7_8;
    *(uint8_t *)&local_1d8[43] = a4;
    v4 = v1 > -1 ? a2 - v1 : 0;
    if ((v3 & 0x20) != 0) {
        a1->f0x1c0_16 = 0;
        v5 = 3;
        v6 = a1->f0xf8_8;
        if ((v6 & 1) == 0) {
            a1->f0xf8_8 = v6 | 1;
            a1->f0x14c_32 = v4;
        }
        v7 = 0;
        v8 = 0;
    } else {
        v9 = sub_14513ee60(a1, (uint32_t)v4);
        v10 = (uint32_t)v2 & 4;
        v7 = (uint32_t)a1->f0x1c0_16 >> 15;
        v8 = ((uint64_t)(v10 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v10 >> 2) & ((uint8_t)v9 == 2));
        v5 = v9;
    }
    v11 = (uint8_t)v7 | (uint8_t)v8;
    v12 = (v11 & 1) == 0 ? a1->f0x138_32 + a1->f0x14c_32 : 0xffffffff;
    v13 = v5 != 3;
    if (__builtin_expect(!!(!v13), 0)) {
        a1->f0xf8_8 = a1->f0xf8_8 | 1;
        if (((uint8_t)v2 & 2) != 0) {
            a1->f0xf7_8 = v3 | 0x80;
            xmm0 = a1->vt->vf22(a1);
            sub_144de2a30(((struct class_1465f7e20 *)(a1)));
            xmm3 = __clobbered_xmm3;
            xmm5 = __clobbered_xmm5;
        }
    }
    if (((v4 <= v12) | (v12 < 0)) == 0) {
        if (a1->f0x138_32 == 0) {
            return (a1->f0x1c8_8 & 1) == 0;
        }
        a1->f0xf7_8 = a1->f0xf7_8 | 0x80;
        xmm0 = a1->vt->vf22(a1);
        sub_144de2a30(((struct class_1465f7e20 *)(a1)));
        xmm3 = __clobbered_xmm3;
        xmm5 = __clobbered_xmm5;
    }
    *(uint32_u *)&local_1d8[44] = v8;
    v14 = v5;
    if (v13) {
        v15 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 324);
    } else {
        v15 = v12;
    }
    v16 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 320);
    v17 = v15 - v16;
    v18 = (float)v17;
    v19 = (uint128_t)as_u32(f32_max_x86(0.0f, (float)(int32_t)(v4 - v16)) / v18);
    if (v5 == 2 && a1->f0x1c0_16 != 0) {
        v20 = a1->f0x128_32;
        if (v20 != 0) {
            v21 = a1->f0x148_32;
            v22 = (v4 - v21) / v20;
            a1->f0x1c5_8 = v22;
            v19 = insert128(xmm3, as_u32((float)(int64_t)(uint64_t)(v4 - (v22 * v20 + v21)) / (float)(int64_t)(uint64_t)v20), 0, 32);
        }
    }
    *(uint32_u *)&local_160[48] = 0;
    *(uint128_u *)&local_160[56] = 0;
    ((void (*)(FD_ANYARGS))sub_14513ef60)(((uint32_t)a1->f0xfc_16 & 0x1ff) + a1->f0x18_64, local_160,   &v23);
    if (__builtin_expect(!!(a1->f0x1c6_8 == 0), 1)) {
        a1->f0x1c4_8 = v5;
        return 1;
    }
    v24 = v18 * a3;
    v25 = *(uint32_u *)&local_1d8[44];
    *(uint8_t *)&local_1d8[42] = v5;
    *(uint32_u *)&local_1d8[44] = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 & (v5 == 2));
    v26 = 0;
    v27 = (uint32_t)v17;
    do {
        v28 = ((struct s_14513e4e0_32 *)(*(ptr_u *)(local_1d8 + (v26 << 3) + 120)));
        *(uint32_u *)&local_198[32] = 0;
        *(uint128_u *)&local_198[40] = 0;
        sub_14513f000(((struct s_14000e2a0_37 *)(v28)), ((struct s_144ddf260_1 *)(local_198)));
        v29 = *(uint32_u *)&local_198[32];
        if (v29 < 1) goto continue_b30;
        v30 = (void *)(v26 * 24 + a1->f0x150_64);
        v31 = 0;
        do {
            if (v14 != v31) goto continue_b13;
            v32 = v28->f0x11_8;
            v27 = (v27 & 0xffffffffffffff00) | v32;
            if (v32 > 20) goto continue_b13;
            v33 = ((struct s_140088f00_0 *)(*(ptr_u *)(local_1d8 + (v14 << 3) + 64)));
            if (v33->f0x4_8 == 0) goto continue_b13;
            if (__builtin_expect(!!(*(uint8_t *)&local_1d8[43] == 0), 0)) {
                v34 = *(float_u *)(((char *)(v30)) + 8);
                if (!f32_lessgreater(as_f32((uint32_t)v19), v34) && !f32_unordered(as_f32((uint32_t)v19), v34)) {
                    v35 = *(uint32_u *)(((char *)(v30)) + 12);
                    goto L_b24;
                }
                v36 = v28->f0x0_f32;
                v37 = v24 / v36;
                v19 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-6f + v36), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v19) - v34), insert128(xmm0, as_u32(f32_min_x86(v37 + v34, as_f32((uint32_t)v19))), 0, 32), (uint128_t)as_u32(f32_max_x86(v34 - v37, as_f32((uint32_t)v19)))), v19);
            }
            if (__builtin_expect(!!(*(uint8_t *)&local_1d8[44] != 0), 1)) {
                local_118 = 0;
                sub_14513f0a0(v33, ((struct s_140198950_1 *)(&local_118)));
                v38 = v28->f0x9_f32;
                v35 = (uint128_t)as_u32(f32_fma(v28->f0xd_f32 - v38, *(float_u *)(local_118 + 4), v38));
                v27 = (uint64_t)&local_118;
            } else {
                v35 = sub_14513eea0(v28, v19, v5, ((struct s_140004220_32 *)(v30)));
                xmm5 = __clobbered_xmm5;
            }
            *(uint32_u *)(((char *)(v30)) + 8) = v19;
            *(uint32_u *)(((char *)(v30)) + 12) = v35;
            v27 = (v27 & 0xffffffffffffff00) | v28->f0x11_8;
        L_b24:
            if (__builtin_expect(!!((uint8_t)v27 > 20), 1)) {
                v35 = 0;
            } else {
                switch ((uint64_t)(uint8_t)v27) {
                case 0:
                    v39 = as_f32(((uint32_t)v35 & 0x7fffff) | 0x3f800000);
                    v40 = (void *)a5;
                    v35 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + as_f32((uint32_t)v35)), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v39, f32_fma(v39, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v35 >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                    *(float_u *)v40 = as_f32((uint32_t)v35) + *(float_u *)v40;
                    break;
                case 1:
                    v41 = log10f(v35);
                    v42 = as_f32((uint32_t)v41) * 3986.3137f;
                    v43 = a5 + 48;
                    *(uint16_u *)v43 = *(uint16_u *)v43 + (uint16_t)f32_to_i32_trunc(v42);
                    v44 = insert128(v41, as_u32(v42), 0, 32);
                    xmm5 = __clobbered_xmm5;
                    v35 = insert128(v44, as_u32(f32_round_trunc(as_f32((uint32_t)v44))), 0, 32);
                    break;
                case 2:
                    v45 = as_f32((uint32_t)v35) * 360.0f;
                    v46 = a5 + 44;
                    v47 = *(uint32_u *)v46;
                    v48 = f32_to_i32_trunc(v45);
                    *(uint16_u *)v46 = (uint16_t)v47 == 0xffff ? (uint32_t)v48 : (v48 != -1 ? v48 : 0) + v47;
                    v35 = insert128(v35, as_u32(v45), 0, 32);
                    break;
                case 3:
                    goto L_b66;
                case 4:
                    v49 = as_f32((uint32_t)v35);
                    goto L_b29;
                case 5:
                    break;
                case 6:
                    v35 = exp2f(f32_fma(11.513367f, as_f32((uint32_t)v35), -11.513367f));
                    xmm5 = __clobbered_xmm5;
                    goto L_b66;
                case 7:
                    v49 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v35), 11.513367f, -11.513367f))));
                    xmm5 = __clobbered_xmm5;
                    goto L_b29;
                case 8:
                    v50 = f32_round_trunc(f32_max_x86(0.07f, as_f32((uint32_t)v35) * 1000.0f));
                    v35 = insert128(0x3d8f5c29, as_u32(v50), 0, 32);
                    v51 = v50 * 0.01f;
                    v52 = insert128(0x3d8f5c29, as_u32(v51), 0, 32);
                    v53 = (float)(int32_t)(uint32_t)*(uint16_u *)(a5 + 34) * 0.01f;
                    v54 = insert128(xmm5, as_u32(v53), 0, 32);
                    v55 = f32_unordered(v53, 0.71f);
                    if (f32_lessgreater(v53, 0.71f) || v55) {
                        v56 = f32_unordered(v51, 0.71f);
                        if (f32_lessgreater(v51, 0.71f) || v56) {
                            v57 = insert128(xmm5, as_u32((v53 + v51) * 0.5f), 0, 32);
                            v58 = as_f32((uint32_t)v57) * 100.0f;
                            *(uint16_u *)(a5 + 34) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v57, (uint32_t)-(int32_t)(v58 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v58);
                        } else {
                            v59 = as_f32((uint32_t)v54) * 100.0f;
                            *(uint16_u *)(a5 + 34) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v59 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v59);
                        }
                    } else {
                        v60 = as_f32((uint32_t)v52) * 100.0f;
                        *(uint16_u *)(a5 + 34) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v60 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v60);
                    }
                    break;
                case 9:
                    v61 = f32_round_trunc(f32_max_x86(0.07f, as_f32((uint32_t)v35) * 1000.0f));
                    v35 = insert128(0x3d8f5c29, as_u32(v61), 0, 32);
                    v62 = v61 * 0.01f;
                    v63 = insert128(0x3d8f5c29, as_u32(v62), 0, 32);
                    v64 = (float)(int32_t)(uint32_t)*(uint16_u *)(a5 + 38) * 0.01f;
                    v65 = insert128(xmm5, as_u32(v64), 0, 32);
                    v66 = f32_unordered(v64, 0.71f);
                    if (__builtin_expect(!!(f32_lessgreater(v64, 0.71f) || v66), 0)) {
                        v67 = f32_unordered(v62, 0.71f);
                        if (__builtin_expect(!!(f32_lessgreater(v62, 0.71f) || v67), 0)) {
                            v68 = insert128(xmm5, as_u32((v64 + v62) * 0.5f), 0, 32);
                            v69 = as_f32((uint32_t)v68) * 100.0f;
                            *(uint16_u *)(a5 + 38) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(v69 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v69);
                        } else {
                            v70 = as_f32((uint32_t)v65) * 100.0f;
                            *(uint16_u *)(a5 + 38) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v65, (uint32_t)-(int32_t)(v70 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v70);
                        }
                    } else {
                        v71 = as_f32((uint32_t)v63) * 100.0f;
                        *(uint16_u *)(a5 + 38) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v71);
                    }
                    break;
                case 10: case 13:
                    v72 = as_f32((uint32_t)v35);
                    goto L_b59;
                case 11: case 14:
                    v73 = as_f32((uint32_t)v35);
                    goto L_b63;
                case 12: case 15:
                    v74 = (uint64_t)((uint8_t)v27 != 12) << 1;
                    v75 = f32_round_trunc(f32_max_x86(0.07f, as_f32((uint32_t)v35) * 1000.0f));
                    v35 = insert128(0x3d8f5c29, as_u32(v75), 0, 32);
                    v76 = v75 * 0.01f;
                    v77 = insert128(0x3d8f5c29, as_u32(v76), 0, 32);
                    v78 = (float)(int32_t)(uint32_t)*(uint16_u *)(a5 + v74 + 24) * 0.01f;
                    v79 = insert128(xmm5, as_u32(v78), 0, 32);
                    v80 = f32_unordered(v78, 0.71f);
                    if (f32_lessgreater(v78, 0.71f) || v80) {
                        v81 = f32_unordered(v76, 0.71f);
                        if (f32_lessgreater(v76, 0.71f) || v81) {
                            v77 = insert128(xmm5, as_u32((v78 + v76) * 0.5f), 0, 32);
                        } else {
                            v77 = v79;
                        }
                    }
                    v82 = as_f32((uint32_t)v77) * 100.0f;
                    *(uint16_u *)(a5 + v74 + 24) = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v82 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v82);
                    break;
                case 16: case 18:
                    v72 = as_f32((uint32_t)as_u128(exp2f(f32_fma(11.513367f, as_f32((uint32_t)v35), -11.513367f))));
                    xmm5 = __clobbered_xmm5;
                    goto L_b59;
                case 17: case 19:
                    v73 = as_f32((uint32_t)as_u128(exp2f(f32_fma(11.513367f, as_f32((uint32_t)v35), -11.513367f))));
                    xmm5 = __clobbered_xmm5;
                    goto L_b63;
                case 20:
                    v27 = a5;
                    *(uint128_t *)&local_1d8[48] = v35;
                    v83 = v27 + 42;
                    v84 = sub_144ddc2f0((float)(int32_t)(*(int16_u *)v83 + f32_to_i32_trunc(as_f32((uint32_t)v35))));
                    v35 = *(uint128_t *)&local_1d8[48];
                    *(uint16_u *)v83 = f32_to_i32_trunc(as_f32((uint32_t)v84));
                    xmm5 = __clobbered_xmm5;
                    break;
                default:
                    __unreachable();
                }
            }
        L_b27:
            v85 = *(ptr_u *)v30;
            if (v85 == NULL) goto continue_b13;
            sub_144e72060(v85, v35, v28->f0x8_8);
            goto continue_b13;
        L_b63:
            v86 = a5 + ((uint64_t)(((uint8_t)v27 != 17) & ((uint8_t)v27 != 11)) << 1) + 28;
            v87 = *(uint16_u *)v86;
            v88 = f32_max_x86(1.0f, v73 * 20000.0f);
            v89 = f32_to_i32_trunc(v88);
            *(uint16_u *)v86 = v87 > (uint16_t)v89 ? (uint32_t)v87 : (uint32_t)v89;
            v90 = insert128(0x3f800000, as_u32(v88), 0, 32);
            v35 = insert128(v90, as_u32(f32_round_trunc(as_f32((uint32_t)v90))), 0, 32);
            goto L_b27;
        L_b59:
            v91 = (uint64_t)(((uint8_t)v27 != 16) & ((uint8_t)v27 != 10)) << 1;
            v92 = *(uint16_u *)(a5 + v91 + 20);
            v93 = f32_to_i32_trunc(v72 * 24000.0f);
            if (v92 > 0x5dbf) {
                v94 = v93;
            } else {
                v94 = f32_to_i32_trunc((float)(int32_t)(v92 + (uint32_t)(uint16_t)v93) * 0.5f);
            }
            *(uint16_u *)(a5 + v91 + 20) = v94;
            v35 = insert128(xmm5, as_u32((float)(int32_t)(uint32_t)(uint16_t)v93), 0, 32);
            goto L_b27;
        L_b29:
            v95 = 23900.0f * v49;
            v35 = ~insert128(0x46bab800, (uint32_t)-(int32_t)(v95 < 0.0f), 0, 32) & insert128(0x46bab800, as_u32(f32_min_x86(23900.0f, v95)), 0, 32);
            v96 = a5 + 36;
            v97 = *(uint32_u *)v96;
            v98 = f32_to_i32_trunc(as_f32((uint32_t)v35));
            *(uint16_u *)v96 = (uint16_t)v97 > (uint16_t)v98 ? v97 : v98;
            goto L_b27;
        L_b66:
            v99 = a5 + 32;
            v100 = *(uint32_u *)v99;
            v101 = as_f32((uint32_t)v35) * 20000.0f;
            v35 = v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v101 < 100.0f), 0, 32), u128(0x42c8000042c80000, 0x42c8000042c80000), insert128(0x469c4000, as_u32(f32_min_x86(20000.0f, v101)), 0, 32));
            v102 = f32_to_i32_trunc(as_f32((uint32_t)v35));
            *(uint16_u *)v99 = (uint16_t)v100 < (uint16_t)v102 ? v100 : v102;
            goto L_b27;
        continue_b13:
            v31 = v31 + 1;
        } while ((uint64_t)v29 != v31);
    continue_b30:
        v23 = a1->f0x1c6_8;
        v26 = v26 + 1;
    } while (v26 < v23);
    v5 = *(uint8_t *)&local_1d8[42];
    a1->f0x1c4_8 = v5;
    return 1;
}

int32_t sub_14513ee60(struct class_1465fa2a0 *a1, int32_t a2)
{
    uint64_t rax;
    uint8_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x14c_32 > a2), 0)) {
        if ((int32_t)a1->f0x148_32 > a2) {
            return (rax & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x144_32 <= a2);
        }
        v1 = 2;
    } else {
        v1 = 3;
    }
    return (a1->f0x1c8_8 & 4) != 0 ? 2 : ((int16_t)a1->f0x1c0_16 < 0 ? 2 : (uint32_t)v1);
}

float sub_14513eea0(struct s_14513eea0_0 *a1, uint128_t a2, uint32_t a3, struct s_14513eea0_3 *a4)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = sub_14513f0f0(a2, ((struct s_140088f00_0 *)(sub_14513ef20(((struct s_14000e2a0_37 *)(a1)), a3))));
    if (__builtin_expect(!!(a3 != 3), 0)) {
        if (__builtin_expect(!!(a3 == 2), 0)) {
            v2 = a4->f0x10_f32;
        } else if (a3 != 1) {
            v2 = 0.0f;
        } else {
            v2 = as_f32((uint32_t)a2) * a4->f0x10_f32;
        }
    } else {
        v3 = a4->f0x10_f32;
        v2 = f32_fma(-as_f32((uint32_t)a2), v3, v3);
    }
    v4 = a1->f0x9_f32;
    return f32_fma(v2 + as_f32((uint32_t)v1), a1->f0xd_f32 - v4, v4);
}

void *sub_14513ef20(struct s_14513f000_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_68[32];
    uint8_t local_48[56];

    *(uint32_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[40] = 0;
    sub_14513f000(a1, ((struct s_144ddf260_1 *)(local_48)));
    if (__builtin_expect(!!(*(uint32_u *)&local_48[32] <= a2), 0)) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(local_68 + ((uint64_t)a2 << 3) + 32);
    }
    return v1;
}

void sub_14513ef60(struct s_14513ef60_0 *a1, struct s_14513ef60_1 *a2)
{
    struct s_14513f000_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_80[56];

    a2->f0x38_64 = 57;
    if (a1->f0x39_8 != 0) {
        v1 = ((struct s_14000e2a0_37 *)(((char *)((void *)a1)) + 58));
        v2 = 0;
        for (;;) {
            v3 = a2->f0x30_32;
            a2->f0x30_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint32_u *)&local_80[32] = 0;
            *(uint128_u *)&local_80[40] = 0;
            sub_14513f000(v1, ((struct s_144ddf260_1 *)(local_80)));
            v1 = ((struct s_14000e2a0_37 *)(((char *)((void *)v1)) + *(uint64_u *)&local_80[48]));
            v4 = v2 + 1;
            if (v4 >= a1->f0x39_8) {
                a2->f0x40_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = ((struct s_14000e2a0_37 *)(((char *)((void *)a1)) + 58));
    a2->f0x40_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_14513f000(struct s_14513f000_0 *a1, struct s_14513f000_1 *a2)
{
    struct s_14513f0a0_0 *v1;
    uint32_t v2, v4;
    int32_t v3;
    uint8_t local_78[48];

    a2->f0x28_64 = 20;
    if (a1->f0x14_8 != 0) {
        v1 = ((struct s_140088f00_0 *)(((char *)((void *)a1)) + 21));
        v2 = 0;
        for (;;) {
            v3 = a2->f0x20_32;
            a2->f0x20_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((int64_t)v3 << 3)) = v1;
            *(uint128_u *)&local_78[32] = 0;
            sub_14513f0a0(v1, ((struct s_140198950_1 *)(local_78)));
            v1 = ((struct s_140088f00_0 *)(((char *)((void *)v1)) + *(uint64_u *)&local_78[40]));
            v4 = v2 + 1;
            if (v4 >= a1->f0x14_8) {
                a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
                return;
            }
            v2 = v4;
        }
    }
    v1 = ((struct s_140088f00_0 *)(((char *)((void *)a1)) + 21));
    a2->f0x30_64 = (uint64_t)v1 - (uint64_t)a1;
    return;
}

void sub_14513f0a0(struct s_14513f0a0_0 *a1, struct s_14513f0a0_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint8_t v2, v4;
    uint32_t v7;

    a2->f0x20_64 = 4;
    v1 = ((char *)((void *)a1)) + 5;
    v2 = a1->f0x4_8;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 5;
    }
    v4 = *(uint8_t *)v3;
    v5 = ((char *)(v3)) + 1;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v6 = v5;
    } else {
        v6 = ((char *)(v3)) + ((uint64_t)v4 << 3) + 1;
    }
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    v7 = *(uint8_t *)v3;
    a2->f0x18_32 = v7;
    a2->f0x10_64 = (uint64_t)v5;
    a2->f0x28_64 = (uint64_t)v6 - (uint64_t)a1;
    return;
}

uint128_t sub_14513f0f0(float a1, struct s_14513f0a0_0 *a2)
{
    struct s_14513f0f0_32 *v1, *v5;
    float v2, v8, v13, v20, v37;
    uint128_t v3, v6, v14, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint32_t v4, v15;
    uint64_t v7, v9, v10, v11, v12, v17, v18;
    void *v16, *v19, *v25;
    uint8_t local_78[28];

    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[24] = 0;
    sub_14513f0a0(a2, ((struct s_140198950_1 *)(local_78)));
    v1 = ((struct s_1403f92e0_32 *)(*(ptr_u *)local_78));
    v2 = v1->f0x0_f32;
    if (__builtin_expect(!!(v2 >= a1), 0)) {
        v3 = v1->f0x4_32;
    } else {
        v4 = *(uint32_u *)&local_78[8];
        if (__builtin_expect(!!(v4 < 2), 0)) {
            v5 = v1;
            v6 = (uint128_t)as_u32(v2);
            v7 = 0;
        } else {
            v8 = v1->f0x8_f32;
            if (__builtin_expect(!!(v8 >= a1), 0)) {
                v9 = 0;
                v10 = 1;
                v6 = (uint128_t)as_u32(v2);
            } else {
                v10 = v4 - 1;
                v11 = v10 - 1;
                v6 = (uint128_t)as_u32(v8);
                v12 = 0;
                while (v11 != v12) {
                    v13 = *(float_u *)(((char *)((void *)v1)) + (v12 << 3) + 16);
                    v9 = v12 + 1;
                    if (v13 >= a1) {
                        v10 = (uint32_t)(v12 + 2);
                        goto L_b7;
                    }
                    v6 = (uint128_t)as_u32(v13);
                    v12 = v9;
                }
                v9 = v10;
            }
        L_b7:
            v5 = ((struct s_1403f92e0_32 *)(((char *)((void *)v1)) + (v9 << 3)));
            v7 = (uint32_t)v10;
        }
        v15 = *(uint32_u *)&local_78[24];
        v14 = v5->f0x4_32;
        v16 = *(ptr_u *)&local_78[16];
        if (v15 < 2) {
            v17 = 0;
        } else {
            v17 = v15 - 1;
            v18 = 0;
            do {
                if (*(float_u *)(((char *)(v16)) + (v18 << 3)) > as_f32((uint32_t)v6)) {
                    v17 = (uint32_t)v18;
                    break;
                }
                v18 = v18 + 1;
            } while (v17 != v18);
        }
        v19 = ((char *)((void *)v1)) + (v7 << 3);
        v20 = *(float_u *)v19;
        v21 = (uint128_t)as_u32(a1 - as_f32((uint32_t)v6));
        v22 = (uint128_t)as_u32(f32_max_x86(1e-6f, v20 - as_f32((uint32_t)v6)));
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = rcpps(v23);
        v25 = ((char *)(v16)) + (v17 << 3);
        v26 = *(uint32_u *)(((char *)(v25)) + 4);
        v27 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        v28 = *(uint32_u *)v25;
        v29 = v_shuffle32x4(v_shuffle32x4(v14, v26, 0, 4, 2, 3), v14, 0, 1, 4, 4);
        v30 = v_fmuladd32x4(v27, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)*(uint32_u *)(((char *)(v19)) + 4), 0, 4, 2, 3), v26, 0, 1, 4, 4), v29), v29);
        v31 = v_shuffle32x4(v_shuffle32x4(v6, v28, 0, 4, 2, 3), v6, 0, 1, 4, 4);
        v32 = v_fmuladd32x4(v27, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v28, (uint128_t)as_u32(v20), 0, 4, 2, 3), v28, 0, 1, 4, 4), v31), v31);
        v33 = (uint128_t)as_u32(f32_max_x86(1e-6f, as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3)) - as_f32((uint32_t)v32)));
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = rcpps(v34);
        v36 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
        v37 = f32_fma(-(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35))) * (a1 - as_f32((uint32_t)v32))), as_f32((uint32_t)v36) - as_f32((uint32_t)v30), as_f32((uint32_t)v30));
        v3 = ~insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
    }
    return v3;
}
