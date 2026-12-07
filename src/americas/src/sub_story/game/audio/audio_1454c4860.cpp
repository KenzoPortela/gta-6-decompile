#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454c4860.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06820.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06a40.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_1451e0f90.h"

int32_t class_1465f8e30::vf14(uint32_t a2, void *a3, uint128_t a4)
{
    uint64_t r13;
    uint64_t rbp;
    uint128_t xmm1;
    int32_t v1, v12, v56, v58, v59;
    uint32_t v2, v9, v10, v30, v49, v52, v55, v63, v77, v80, v81, v90;
    void *v3, *v25, *v41, *v42, *v43, *v47, *v57, *v67, *v69, *v71, *v72, *v78, *v84, *v86, *v87, *v93,
        *v96;
    uint64_t v4, v6, v18, v20, v21, v23, v26, v28, v39, v44, v51, v53, v64, v68, v73, v79, v83, v85, v88;
    uint8_t v5, v50, v54, v60, v61, v62, v65, v74, v76, v82;
    uint128_t v7, v8, v19, v22;
    int64_t v11;
    float v13, v14, v15, v16, v17, v31, v32, v33, v35, v36, v48, v97, v98;
    uint16_t v24, v27, v29, v40, v45, v70, v75, v89;
    bool v34, v66;
    v256_t v37, v38, v91, v92, v94, v95;
    struct s_1454c4860_33 *v46;
    uint8_t local_23c[3];
    uint8_t local_238[48];
    uint8_t local_208[84];
    uint8_t local_1a8[84];
    uint8_t local_148[84];

    v1 = this->f0x58_32;
    if (v1 < 0) {
        v2 = 0;
    } else {
        v2 = a2 - v1;
    }
    v3 = (void *)this->f0x18_64;
    v4 = (uint32_t)this->f0xfc_16 & 0x1ff;
    *(uint32_u *)&local_238[4] = ((this->f0x20c_8 & 0x10) == 0 ? 0 : f64_to_i32_trunc(this->f0x30_f64 * 1000.0)) + v2;
    *(ptr_u *)&local_238[8] = v3;
    v5 = *(uint8_t *)(((char *)(v3)) + v4 + 10);
    if (v5 == 0) {
        v6 = (uint64_t)a3;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = this->f0x1c8_32;
        v10 = this->f0x1cc_32;
        v11 = v10 - v9;
        if (v10 == v9) {
            v6 = (uint64_t)a3;
            v7 = 0;
            v8 = 0;
        } else {
            v12 = *(uint32_u *)&local_238[4] - (v9 + this->f0x1b8_32);
            v13 = (float)v12 / (float)v11;
            v7 = ~insert128(xmm1, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
            if (v5 != 2) {
                v6 = (uint32_t)v12;
                v8 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v7)), 0, 32);
                a4 = 0;
            } else {
                v14 = 1.5707964f * as_f32((uint32_t)v7);
                v7 = sinf(v14);
                v8 = sinf(1.5707964f - v14);
                v6 = __clobbered_r8;
                a4 = __clobbered_xmm3;
            }
        }
    }
    v15 = *(float_u *)a3;
    v16 = v15 + 99.0f;
    v17 = v15 * 0.1660964f;
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_238[20] = a2;
    *(uint64_u *)&local_238[32] = v18 + 4480;
    v19 = (uint32_t)-(int32_t)(0.0f <= v16);
    v20 = 0;
    v21 = a2;
    v22 = (uint128_t)as_u32(v16);
    do {
        v23 = (uint64_t)this + (v20 << 1) + 180;
        v24 = *(uint16_u *)v23;
        if (v24 == 0xffff) goto continue_b8;
        v25 = *(ptr_u *)&g_14ab73aa0;
        if (v25 == NULL) goto continue_b8;
        rbp = *(uint64_u *)(((char *)(v25)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (rbp == 0) goto continue_b8;
        rbp = rbp + v24 * *(uint32_u *)&g_14ab73a88;
        if ((*(uint8_t *)(rbp + 254) & 3) != 2) goto continue_b8;
        sub_144ddb0d0(local_238);
        v26 = (uint64_t)(uint32_t)*(int8_t *)*(uint64_u *)&local_238[32] << 1;
        sub_144ddb0e0(local_238, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v26));
        *(uint8_t *)&local_238[2] = 0;
        sub_144ddb0d0(local_23c);
        sub_144ddb0e0(local_23c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v26));
        *(uint8_t *)&local_23c[2] = 0;
        if ((this->f0x20c_8 & 8) != 0) {
            v27 = *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v26);
            *(uint64_u *)&local_238[24] = this->f0x1a0_64;
            sub_144ddb0e0(local_238, v27);
            v28 = v20 << 2;
            sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v26)), *(uint16_u *)(*(uint64_u *)&local_238[24] + v28));
            *(uint8_t *)&local_238[2] = 1;
            v29 = *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v26);
            *(uint64_u *)&local_238[24] = this->f0x1a0_64;
            sub_144ddb0e0(local_23c, v29);
            r13 = v26 + *(uint64_u *)&g_149ce1000;
            sub_144ddb0e0(((void *)(r13)), *(uint16_u *)(*(uint64_u *)&local_238[24] + v28 + 2));
            *(uint8_t *)&local_23c[2] = 1;
        } else {
            r13 = (uint64_t)local_23c;
        }
        v30 = *(uint32_u *)&local_238[20];
        if (*(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 10) != 0 && this->f0x1cc_32 != this->f0x1c8_32) {
            v31 = as_f32((uint32_t)(v19 & as_u128(exp2f(v17))));
            if (v20 != this->f0x209_8) {
                v32 = v31 * as_f32((uint32_t)v8);
                v33 = as_f32((as_u32(v32) & 0x7fffff) | 0x3f800000);
                v34 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
                *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v32), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v33, f32_fma(v33, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v32) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                if (!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !v34 && (int8_t)this->f0xf7_8 <= -1) {
                    sub_1451e15a0(((void *)(rbp)));
                }
            } else {
                v35 = v31 * as_f32((uint32_t)v7);
                v36 = as_f32((as_u32(v35) & 0x7fffff) | 0x3f800000);
                *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v35), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v36, f32_fma(v36, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v35) >> 23) - 127) + -1.6749035f)), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            }
        }
        v37 = *(v256_u *)a3;
        v38 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_1a8[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_1a8[32] = v38;
        *(v256_u *)local_1a8 = v37;
        v39 = ((int32_t (*)(FD_ANYARGS))sub_144ddab50)(rbp, v30, local_1a8,   &v22);
        if ((uint8_t)v39 == 0) {
            v40 = *(uint16_u *)v23;
            if (v40 != 0xffff) {
                v41 = *(ptr_u *)&g_14ab73aa0;
                if (v41 != NULL) {
                    v42 = *(ptr_u *)(((char *)(v41)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                    if (v42 != NULL) {
                        v43 = ((char *)(v42)) + v40 * *(uint32_u *)&g_14ab73a88;
                        v44 = *(uint64_u *)(*(uint64_u *)v43 + 80);
                        if (v44 == (uint64_t)class_1465f7e20__deleting_dtor) {
                            ((struct class_1465f7e20 * (*)(FD_ANYARGS))class_1465f7e20__deleting_dtor)((struct class_1465f7e20 *)v43, 1,   &v22);
                        } else if (v44 == (uint64_t)class_1465f9850__deleting_dtor) {
                            ((struct class_1465f9850 * (*)(FD_ANYARGS))class_1465f9850__deleting_dtor)((struct class_1465f9850 *)v43, 1,   &v22);
                        } else {
                            ((fn_t)v44)(v43, 1,   &v22);
                        }
                        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v20, 0);
                    }
                }
            }
        }
        v21 = *(uint64_u *)&local_238[32];
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v21 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_23c);
        sub_144ddb0c0(*(uint16_u *)local_23c);
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v21 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_238);
        sub_144ddb0c0(*(uint16_u *)local_238);
        v6 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    continue_b8:
        v20 = v20 + 1;
    } while (v20 != 16);
    *(float_u *)a3 = v15;
    v45 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x209_8 << 1) + 180);
    if (v45 == 0xffff) {
        v46 = NULL;
    } else {
        v47 = *(ptr_u *)&g_14ab73aa0;
        if (v47 == NULL) {
            v46 = NULL;
        } else {
            v46 = (struct s_1454c4860_33 *)(v45 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v47)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        }
    }
    if (this->f0x20a_8 == 0) {
        if (v46 != NULL && (v46->f0xf8_8 & 1) == 0) goto L_b28;
    } else if (v46 == NULL || this->f0x20b_8 != 1) {
        if (*(uint32_u *)&local_238[4] - this->f0x1b4_32 < this->f0x1bc_32) goto L_b28;
    } else {
        v48 = v46->f0x64_f32;
        if (!(v48 >= (float)(int64_t)(uint64_t)this->f0x1bc_32)) {
            this->f0x1b4_32 = v2 - (uint32_t)f32_to_i64_trunc(v48);
            goto L_b28;
        }
        v22 = (uint128_t)as_u32(v48);
    }
    v49 = (rbp & 0xffffffffffffff00) | 1;
    v50 = 1;
    if ((this->f0x20c_8 & 4) == 0) {
        v51 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28),   &v22);
        if ((uint32_t)v51 != 0 && (this->f0x20c_8 & 0x20) == 0) {
            v6 = __clobbered_r8;
            a4 = __clobbered_xmm3;
        } else {
            v52 = this->f0x1b0_32;
            if ((int32_t)v52 < 0) {
                v6 = __clobbered_r8;
                a4 = __clobbered_xmm3;
                v50 = 0;
            } else {
                v6 = __clobbered_r8;
                a4 = __clobbered_xmm3;
                v50 = v52 < *(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 32);
            }
        }
    }
    if ((this->f0xf8_8 & 0x18) != 0) {
        v53 = ((int32_t (*)(FD_ANYARGS))sub_144e66270)(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28),   &v22);
        if ((uint32_t)v53 == 0) {
            a4 = __clobbered_xmm3;
            goto L_b81;
        }
        v49 = (rbp & 0xffffffffffffff00) | (uint8_t)((this->f0x20c_8 & 0x20) == 0);
        v6 = __clobbered_r8;
        a4 = __clobbered_xmm3;
    }
    if ((v50 & (uint8_t)v49) != 0) {
        v54 = this->f0x209_8;
        v55 = *(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 10) == 0 ? (uint32_t)15 : 1;
        if (v46 != NULL && (this->f0x20c_8 & 1) != 0) {
            sub_1451e15a0(v46);
        }
        v56 = this->f0x1f0_32;
        if (v56 > -1) {
            v57 = (void *)this->f0x200_64;
            if (v57 != NULL) {
                v58 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v57, v6, a4)));
                this->f0x1f0_32 = v58;
                v59 = v58;
                v6 = __clobbered_r8;
            } else {
                v59 = v56;
            }
            v60 = ((int32_t)this->f0x1f4_32 >= v59) & (v59 != -1);
            v61 = v60;
            if (v60 != 0 || (this->f0xf8_8 & 0x10) != 0) {
                if ((uint32_t)sub_144e66270(*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 28)) == 0) {
                    return 0;
                }
                if ((this->f0x20c_8 & 0x20) != 0) {
                    return 0;
                }
                v6 = __clobbered_r8;
            } else {
                v61 = 0;
            }
        } else {
            v61 = 0;
        }
        v62 = this->f0xf8_8;
        v63 = v55 & ((uint32_t)v54 + 1);
        if (v61 != 0 || (v62 & 0x18) != 0) {
            v6 = (v6 & 0xffffffffffffff00) | 1;
            if ((v62 & 0x10) != 0) goto L_b63;
            if ((v61 | ((v62 & 8) >> 3)) != 0) goto L_b63;
        }
        if ((this->f0x20c_8 & 4) == 0) {
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)this->f0x1b0_32 >= *(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 32));
        } else {
            v6 = 0;
        }
    L_b63:
        sub_140e06a40(this, v63, v6);
        this->f0x1b8_32 = this->f0x1b4_32;
        this->f0x1b4_32 = *(uint32_u *)&local_238[4];
        this->f0x1a8_32 = this->f0x1a8_32 | shl32(1, (uint8_t)v63);
        this->f0x209_8 = v63;
        rbp = v63;
        a4 = __clobbered_xmm3;
        goto L_b28;
    }
L_b81:
    v64 = v_truncsats16to8x8(v_eq16x8(v_eq32x4(v22, v22), *(uint128_u *)(((char *)((void *)this)) + 180)));
    v65 = movemask32x4(v_eq32x4(v_zext16to32x4(this->f0xcc_64), u128(0xffff0000ffff, 0xffff0000ffff))) ^ 0xf;
    v66 = (uint8_t)(((v65 & 1) + (uint8_t)popcnt32(movemask32x4(v_eq32x4(v_zext16to32x4(this->f0xc4_64), u128(0xffff0000ffff, 0xffff0000ffff))) ^ 0xf) + (uint8_t)popcnt32((uint32_t)(uint8_t)~movemask8x16(((uint128_t)v64 << 64) | v64)) + (((v65 & 2) >> 1) + ((v65 & 4) >> 2))) | (v65 >> 3)) != 0;
    if (!v66) {
        return 0;
    }
    rbp = v49;
L_b28:
    if (*(uint8_t *)(*(uint64_u *)&local_238[8] + v4 + 10) != 0 && this->f0x1cc_32 != this->f0x1c8_32) {
        *(uint32_u *)a3 = 0xc2c80000;
    }
    v67 = ((char *)((void *)this)) + 468;
    v68 = 0;
    v69 = ((char *)((void *)this)) + 464;
    do {
        v70 = *(uint16_u *)(((char *)((void *)this)) + (v68 << 1) + 180);
        if (v70 == 0xffff) goto continue_b33;
        v71 = *(ptr_u *)&g_14ab73aa0;
        if (v71 == NULL) goto continue_b33;
        v72 = *(ptr_u *)(((char *)(v71)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v72 == NULL) goto continue_b33;
        if (!((this->f0x1a8_32 >> ((uint32_t)v68 & 0x1f)) & 1)) goto continue_b33;
        v73 = v70 * *(uint32_u *)&g_14ab73a88;
        v74 = this->f0xf8_8;
        v75 = this->f0x7c_16;
        v76 = this->f0xfe_8;
        *(ptr_u *)&local_238[8] = v69;
        v77 = ((uint32_t)v76 >> 4) & 3;
        r13 = (r13 & 0xffffffffffffff00) | ((v74 & 0x20) >> 5);
        v78 = ((char *)(v72)) + v73;
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v78)), ((void * (*)(FD_ANYARGS))sub_145181e40)(v75, v76, 4), (uint32_t)r13, 0, v77) != 1) {
            return 0;
        }
        v79 = sub_144f1eab0(((struct class_1465f7e20 *)(v78)), 0);
        v69 = *(ptr_u *)&local_238[8];
        v80 = *(uint32_u *)&local_238[4];
        this->f0x1c8_64 = this->f0x1d0_64;
        sub_140e06820(this, v80, (uint32_t)v79, v69, ((uint64_t)(v67)), 1);
        v81 = *(uint32_u *)&local_238[20];
        if ((this->f0x20c_8 & 8) != 0) {
            v82 = (this->f0x208_8 + 1) & 0xf;
            sub_144ddb0d0(local_238);
            v83 = (uint64_t)(uint32_t)*(int8_t *)*(uint64_u *)&local_238[32] << 1;
            sub_144ddb0e0(local_238, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v83));
            *(uint8_t *)&local_238[2] = 0;
            sub_144ddb0d0(local_23c);
            sub_144ddb0e0(local_23c, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v83));
            *(uint8_t *)&local_23c[2] = 0;
            v84 = (void *)this->f0x1a0_64;
            v85 = (uint64_t)v82 << 2;
            *(uint64_u *)&local_238[24] = v82;
            sub_140c40cf0(((char *)(v84)) + v85);
            v86 = (void *)this->f0x1a0_64;
            sub_144ddb0e0(((char *)(v86)) + v85 + 2, *(uint16_u *)(((char *)(v86)) + ((uint64_t)this->f0x208_8 << 2)));
            v87 = *(ptr_u *)&local_238[32];
            *(uint64_u *)&local_238[40] = this->f0x1a0_64;
            v88 = (uint64_t)(uint32_t)*(int8_t *)v87 << 1;
            sub_144ddb0e0(local_23c, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v88));
            sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v88)), *(uint16_u *)(*(uint64_u *)&local_238[40] + v85));
            *(uint8_t *)&local_23c[2] = 1;
            v89 = *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v88);
            v69 = *(ptr_u *)&local_238[8];
            *(uint64_u *)&local_238[40] = this->f0x1a0_64;
            sub_144ddb0e0(local_238, v89);
            sub_144ddb0e0(((void *)(v88 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(*(uint64_u *)&local_238[40] + v85 + 2));
            v90 = *(uint32_u *)&local_238[20];
            *(uint8_t *)&local_238[2] = 1;
            v91 = *(v256_u *)a3;
            v92 = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_148[32] = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)local_148 = v91;
            *(v256_u *)&local_148[52] = v92;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v78)), v90, ((struct s_144ddab50_2 *)(local_148)));
            v93 = *(ptr_u *)&local_238[32];
            this->f0x208_8 = *(uint64_u *)&local_238[24];
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v93 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_23c);
            sub_144ddb0c0(*(uint16_u *)local_23c);
            sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v93 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_238);
            sub_144ddb0c0(*(uint16_u *)local_238);
            r13 = (uint64_t)local_238;
            rbp = (uint64_t)local_23c;
        } else {
            v94 = *(v256_u *)a3;
            v95 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_208[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_208[32] = v95;
            *(v256_u *)local_208 = v94;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v78)), v81, ((struct s_144ddab50_2 *)(local_208)));
            rbp = 0;
        }
        this->f0x1a8_32 = this->f0x1a8_32 & ~((uint32_t)1 << ((uint8_t)v68 & 0x1f));
        a4 = __clobbered_xmm3;
    continue_b33:
        v68 = v68 + 1;
    } while (v68 != 16);
    v96 = (void *)this->f0x1e0_64;
    if (v96 != NULL) {
        v97 = as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v96, 4, a4));
        v98 = this->f0x1d8_f32;
        if (v97 != v98) {
            sub_140e06820(this, *(uint32_u *)&local_238[4], this->f0x1ac_32, v69, ((uint64_t)(v67)), 0);
            this->f0x1d8_f32 = v97;
        }
    }
    *(float_u *)a3 = v15;
    return (rbp & 0xffffffffffffff00) | 1;
}
