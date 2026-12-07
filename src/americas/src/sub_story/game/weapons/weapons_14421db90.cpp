#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ad70.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/renderer/renderer_145a435b0.h"

struct class_1465b7af0 *class_1465b7af0::vf3(uint32_t a2)
{
    this->sub_14421e2b0();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1465b7af0::vf6()
{
    this->f0x32c_64 = 0;
    this->f0x338_8 = this->f0x338_8 & 0x7f;
    this->f0x339_8 = this->f0x339_8 & 0xfe;
    return;
}

void class_1465b7af0::sub_14421dbe0(struct s_14129d560_40 *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct class_146645950 *v1;
    void *v2, *v47, *v70;
    float v3, v22, v25, v27, v36, v37, v38, v40, v57, v59, v60, v62, v69, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23;
    uint32_t v21, v24, v28, v29, v30, v32, v33, v35, v56;
    uint64_t v26, v48, v49, v50, v51, v52, v53, v54, v55, v58, v61;
    bool v31, v34, v63;
    int32_t v39, v43, v44, v45, v46, v65, v66, v67, v68;
    uint8_t v41, v42, v64;
    uint8_t local_f8[112];

    v1 = (struct class_146645950 *)this->f0x8_64;
    v2 = (void *)this->f0x1c8_64;
    v3 = v1->f0xbc_f32 * *(float_u *)a6;
    if (v2 == NULL) {
        v4 = *(uint128_t *)a3;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    } else {
        v10 = *(uint128_t *)a4;
        v11 = *(uint128_t *)(((char *)(v2)) + 112);
        *(uint128_t *)&local_f8[96] = v_sub16x8(v11, v10);
        v12 = v_shuffle32x4(v_fsub32x4(v11, v10), *(uint128_u *)&local_f8[96], 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v16, v_fmul32x4(v17, v17)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v19 = v_fmul32x4(v18, v9);
    v20 = atan2f(v_fmuladd32x4(v_fneg32x4(v9), v18, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v19, v19, 1, 1, 3, 3));
    v21 = this->f0x320_32;
    v22 = as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2));
    v23 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) + -1.0f) & v20;
    v24 = (uint32_t)sub_145a435b0(v21, a2, v23, 12, 0);
    v25 = as_f32((uint32_t)v23) + 3.1415927f;
    v26 = sub_145a435b0(v21, a2, v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v25 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v23) + 6.2831855f), insert128(v23, as_u32(v25), 0, 32), insert128(v23, as_u32(as_f32((uint32_t)v23) + 9.424778f), 0, 32)), insert128(v23, as_u32(as_f32((uint32_t)v23) + -3.1415927f), 0, 32)), 12, 0);
    v27 = this->f0x2c0_f32;
    v28 = v24 + 1;
    v30 = v24 == 11 ? 0 : v28;
    v29 = v24 - 1;
    v31 = (uint32_t)v26 == 0;
    v32 = v31 ? 11 : v29;
    v33 = (uint32_t)v26 == 11 ? 0 : v28;
    v34 = v24 == 0;
    v35 = v34 ? 11 : v29;
    if (__builtin_expect(!!(v34 || v31), 0)) {
        v36 = v1->f0xc0_f32;
    } else {
        v37 = this->f0x2ec_f32;
        v38 = this->f0x2c4_f32;
        if (!(v37 >= v3) || !(v38 >= v3)) {
            if (v37 >= v3 || v38 >= v3) {
                v36 = v1->f0xd0_f32;
            } else {
                v36 = 1.0f;
            }
        } else {
            v36 = v1->f0xcc_f32;
        }
    }
    v39 = a5;
    if (v27 >= v3) {
        v40 = v1->f0xd8_f32;
        v41 = (v30 == 0) | (v35 == 0);
        if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > v40 * v40)), 1)) {
            v42 = 0;
        } else {
            v42 = (v33 == 0) | (v32 == 0);
        }
        if (v41 != 0) {
            v36 = v36 * v1->f0xc4_f32;
        }
        if (v42 != 0) {
            v36 = v36 * v1->f0xc8_f32;
        }
        v43 = -v39;
        v44 = v43 < 0 ? v39 : v43;
        v45 = 12 - v44;
        v46 = v44 < v45 ? v44 : v45;
        if (v46 != 0) {
            if (v46 != 6) {
                v36 = f32_fma((float)(6 - v46), v1->f0xd4_f32, 1.0f) * v36;
            }
        }
    }
    v47 = (void *)a7;
    v48 = (uint64_t)v33 - 1;
    v49 = (uint64_t)v32 - 1;
    v50 = (uint64_t)v30 - 1;
    v51 = (uint64_t)v35 - 1;
    v52 = (uint64_t)(uint32_t)v26 - 1;
    v53 = (uint64_t)v24 - 1;
    v54 = 0;
    v55 = 0;
    v56 = v39 - 1;
    do {
        if (v53 == v54 || v52 == v54) {
            v57 = v1->f0xc0_f32;
            *(float_u *)(local_f8 + (v54 << 2) + 52) = v57;
        } else {
            v58 = v54 << 2;
            *(uint32_u *)(local_f8 + v58 + 52) = 0x3f800000;
            v55 = v54 + 2;
            v59 = *(float_u *)(((char *)((void *)this)) + v58 + 704);
            v60 = *(float_u *)(((char *)((void *)this)) + ((v54 != 10 ? v55 : 0) << 2) + 704);
            if (!(v59 >= v3) || !(v60 >= v3)) {
                if (v59 >= v3 || v60 >= v3) {
                    v57 = v1->f0xd0_f32;
                    *(float_u *)(local_f8 + (v54 << 2) + 52) = v57;
                } else {
                    v57 = 1.0f;
                }
            } else {
                v57 = v1->f0xcc_f32;
                *(float_u *)(local_f8 + (v54 << 2) + 52) = v57;
            }
        }
        v61 = v54 << 2;
        if (!(*(float_u *)(((char *)((void *)this)) + v61 + 708) >= v3)) goto continue_b45;
        v62 = v1->f0xd8_f32;
        v63 = v51 == v54;
        v64 = v50 == v54;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > v62 * v62)), 1)) {
            v55 = 0;
        } else {
            v55 = (v55 & 0xffffffffffffff00) | ((v48 == v54) | (v49 == v54));
        }
        if ((v63 | v64) != 0) {
            v57 = v57 * v1->f0xc4_f32;
            *(float_u *)(local_f8 + v61 + 52) = v57;
        }
        if ((uint8_t)v55 != 0) {
            v57 = v57 * v1->f0xc8_f32;
            *(float_u *)(local_f8 + v61 + 52) = v57;
        }
        v65 = -v56;
        v66 = v65 < 0 ? v56 : (uint32_t)v65;
        v67 = 12 - v66;
        v68 = v66 < v67 ? v66 : v67;
        if (v68 == 0) goto continue_b45;
        if (v68 != 6) {
            *(float_u *)(local_f8 + v61 + 52) = f32_fma((float)(6 - v68), v1->f0xd4_f32, 1.0f) * v57;
        }
    continue_b45:
        v54 = v54 + 1;
        v56 = v56 - 1;
    } while (v54 != 11);
    v69 = v36 * v27;
    v70 = (void *)a6;
    if (!(v69 > 0.0f)) {
        v69 = 0.0f;
    } else {
        *(float_u *)v70 = v27;
        *(uint32_u *)v47 = 0;
    }
    v71 = this->f0x2c4_f32;
    v72 = v71 * *(float_u *)&local_f8[52];
    if (v72 > v69) {
        *(float_u *)v70 = v71;
        *(uint32_u *)v47 = 1;
        v69 = v72;
    }
    v73 = this->f0x2c8_f32;
    v74 = v73 * *(float_u *)&local_f8[56];
    if (v74 > v69) {
        *(float_u *)v70 = v73;
        *(uint32_u *)v47 = 2;
        v69 = v74;
    }
    v75 = this->f0x2cc_f32;
    v76 = v75 * *(float_u *)&local_f8[60];
    if (v76 > v69) {
        *(float_u *)v70 = v75;
        *(uint32_u *)v47 = 3;
        v69 = v76;
    }
    v77 = this->f0x2d0_f32;
    v78 = v77 * *(float_u *)&local_f8[64];
    if (v78 > v69) {
        *(float_u *)v70 = v77;
        *(uint32_u *)v47 = 4;
        v69 = v78;
    }
    v79 = this->f0x2d4_f32;
    v80 = v79 * *(float_u *)&local_f8[68];
    if (v80 > v69) {
        *(float_u *)v70 = v79;
        *(uint32_u *)v47 = 5;
        v69 = v80;
    }
    v81 = this->f0x2d8_f32;
    v82 = v81 * *(float_u *)&local_f8[72];
    if (v82 > v69) {
        *(float_u *)v70 = v81;
        *(uint32_u *)v47 = 6;
        v69 = v82;
    }
    v83 = this->f0x2dc_f32;
    v84 = v83 * *(float_u *)&local_f8[76];
    if (v84 > v69) {
        *(float_u *)v70 = v83;
        *(uint32_u *)v47 = 7;
        v69 = v84;
    }
    v85 = this->f0x2e0_f32;
    v86 = v85 * *(float_u *)&local_f8[80];
    if (v86 > v69) {
        *(float_u *)v70 = v85;
        *(uint32_u *)v47 = 8;
        v69 = v86;
    }
    v87 = this->f0x2e4_f32;
    v88 = v87 * *(float_u *)&local_f8[84];
    if (v88 > v69) {
        *(float_u *)v70 = v87;
        *(uint32_u *)v47 = 9;
        v69 = v88;
    }
    v89 = this->f0x2e8_f32;
    v90 = v89 * *(float_u *)&local_f8[88];
    if (v90 > v69) {
        *(float_u *)v70 = v89;
        *(uint32_u *)v47 = 10;
        v69 = v90;
    }
    v91 = this->f0x2ec_f32;
    if (v91 * *(float_u *)&local_f8[92] > v69) {
        *(float_u *)v70 = v91;
        *(uint32_u *)v47 = 11;
    }
    return;
}

float sub_14421e210(uint128_t a1)
{
    float v1;

    v1 = as_f32((uint32_t)a1) + 3.1415927f;
    return as_f64(v_select32x4(insert128(a1, (uint32_t)-(int32_t)(v1 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a1) + 6.2831855f), insert128(a1, as_u32(v1), 0, 32), insert128(a1, as_u32(as_f32((uint32_t)a1) + 9.424778f), 0, 32)), insert128(a1, as_u32(as_f32((uint32_t)a1) + -3.1415927f), 0, 32)));
}

void class_1465b7af0::sub_14421e250(uint32_t a2, uint8_t a3)
{
    struct s_14421e250_32 *v1;
    uint64_t v2;
    uint8_t v3;

    if (a3 != 0) {
        v1 = (struct s_14421e250_32 *)sub_144eda700(a2);
        if (v1 != NULL) {
            v2 = sub_140a46a90(v1->f0x10888_32);
            v3 = (this->f0x33a_8 & 0xdf) | ((uint8_t)v2 << 5);
            this->f0x33a_8 = v3;
            this->f0x33a_8 = (v3 & 0xbf) | ((uint8_t)sub_140a46aa0(v1->f0x10888_32) << 6);
        }
    }
    return;
}

void class_1465b7af0::sub_14421e2b0()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 528)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 544)), 1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 560)), 1);
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 656)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 616)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 576)));
    v1 = (struct s_1450cb0e0_0 *)this->f0x200_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 512);
    }
    this->f0x200_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x1f8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 504);
    }
    this->f0x1f8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x1f0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 496);
    }
    this->f0x1f0_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x1e8_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 488);
    }
    this->f0x1e8_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x1d8_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x1d0_16);
    }
    this->f0x1d8_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x1c8_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x1c0_16);
    }
    this->f0x1c8_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x1b8_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x1b0_16);
    }
    this->f0x1b8_64 = 0;
    v8 = (struct s_1452e2b10_0 *)this->f0xe8_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0xe0_16);
    }
    this->f0xe8_64 = 0;
    v9 = (struct s_1452e2b10_0 *)this->f0x68_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, this->f0x60_16);
    }
    this->f0x68_64 = 0;
    return;
}
