#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145477330.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_140b28e70.h"
#include "americas/src/sub_story/game/audio/audio_140b29190.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"

int8_t class_1465f9fd0::vf14(uint32_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm3;
    uint32_t v1, v37;
    float v2, v40, v41;
    void *v3, *v9, *v13, *v16, *v24, *v25, *v26, *v32, *v33, *v35, *v47, *v48, *v52, *v53, *v54;
    uint8_t v4, v8, v10, v36, v38, v39, v50, v56, v57;
    uint64_t v5, v6, v7, v11, v15, v17, v22, v27, v28, v29, v31, v34, v44, v45, v49, v55;
    uint16_t v12, v14, v23, v30, v46, v51;
    int32_t v18;
    uint128_t v19;
    v256_t v20, v21, v42, v43;
    uint8_t local_1b0[8];
    uint8_t local_1a8[84];
    uint8_t local_148[84];

    v1 = this->f0x1a8_32;
    v2 = *(float_u *)a3;
    *(uint64_u *)local_1b0 = 0;
    v3 = ((char *)((void *)this)) + 432;
    v4 = ((this->f0x1b2_8 & 8) == 0) & (v1 == 0);
    v5 = 2 - (uint64_t)v4;
    v6 = 0;
    v7 = ((uint64_t)this & 0xffffffffffffff00) | v4;
    v8 = 0;
    for (;;) {
        v9 = ((char *)(v3)) + v6;
        if (*(uint8_t *)v9 != 1) goto continue_b2;
        v10 = this->f0xf8_8;
        v11 = (a4 & 0xffffffffffffff00) | v10;
        if ((v10 & 8) != 0) {
            a4 = v11;
            goto continue_b2;
        }
        v12 = *(uint16_u *)(((char *)((void *)this)) + (v6 << 1) + 180);
        v7 = (v7 & 0xffffffffffffff00) | 1;
        *(uint64_u *)local_1b0 = v7;
        if (v12 == 0xffff) {
            a4 = v11;
            goto continue_b2;
        }
        v7 = *(uint64_u *)&g_14ab73aa0;
        if (v7 == 0) {
            a4 = v11;
            goto continue_b2;
        }
        v13 = *(ptr_u *)(v7 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v13 == NULL) {
            a4 = v11;
            goto continue_b2;
        }
        v14 = this->f0x7c_16;
        v15 = (uint32_t)((a4 & 0xffffffffffffff00) | ((v10 & 0x20) >> 5));
        v16 = ((char *)(v13)) + v12 * *(uint32_u *)&g_14ab73a88;
        *(uint32_u *)local_1b0 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        v17 = ((uint64_t)(sub_145181e40(v14)));
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v16)), ((void *)(v17)), v15, 0, *(uint32_u *)local_1b0) == 1) {
            *(uint8_t *)(((char *)((void *)this)) + v6 + 432) = 0;
            if ((this->f0x1b2_8 & 0x10) != 0) {
                v18 = this->f0x58_32;
                v19 = insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)(v18 > -1 ? a2 - v18 : 0) * 0.001), 0, 64);
            } else {
                v19 = 0;
            }
            sub_144ead240(v16, insert128(v19, as_u64(as_f64((uint64_t)v19) + this->f0x30_f64), 0, 64));
            v20 = *(v256_u *)a3;
            v21 = *(v256_u *)(((char *)(a3)) + 32);
            *(v256_u *)&local_148[52] = *(v256_u *)(((char *)(a3)) + 52);
            *(v256_u *)&local_148[32] = v21;
            *(v256_u *)local_148 = v20;
            ((void (*)(FD_ANYARGS))sub_144f1e2c0)(v16, a2, local_148,   &v22);
            *(uint64_u *)local_1b0 = (v22 & 0xffffffffffffff00) | 1;
            a4 = __clobbered_r9;
            v7 = __clobbered_rcx;
            xmm3 = __clobbered_xmm3;
            v8 = 1;
            goto continue_b2;
        }
        v23 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v6 << 1) + 180);
        if (v23 == 0xffff) {
            *(uint8_t *)v9 = 0;
            return 0;
        }
        v24 = *(ptr_u *)&g_14ab73aa0;
        if (v24 == NULL) {
            *(uint8_t *)v9 = 0;
            return 0;
        }
        v25 = *(ptr_u *)(((char *)(v24)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
        if (v25 == NULL) {
            *(uint8_t *)v9 = 0;
            return 0;
        }
        v26 = ((char *)(v25)) + v23 * *(uint32_u *)&g_14ab73a88;
        v27 = *(uint64_u *)(*(uint64_u *)v26 + 80);
        if (v27 == (uint64_t)class_1465f7e20__deleting_dtor) {
            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v26, 1);
        } else if (v27 == (uint64_t)class_1465f9850__deleting_dtor) {
            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v26, 1);
        } else {
            ((fn_t)v27)(v26, 1);
        }
        sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v6, 0);
        *(uint8_t *)v9 = 0;
        return 0;
    continue_b2:
        v6 = v6 + 1;
        if (v5 == v6) {
            v28 = 0;
            v29 = 516;
            for (;;) {
                v30 = *(uint16_u *)(((char *)((void *)this)) + (v28 << 1) + 180);
                if (v30 == 0xffff) {
                    v31 = v30;
                } else {
                    v32 = *(ptr_u *)&g_14ab73aa0;
                    if (v32 == NULL) {
                        v31 = v30;
                    } else {
                        v33 = *(ptr_u *)(((char *)(v32)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v33 == NULL) {
                            v31 = v30;
                        } else {
                            v34 = v30 * *(uint32_u *)&g_14ab73a88;
                            v35 = ((char *)(v33)) + v34;
                            v36 = *(uint8_t *)(((char *)(v35)) + 254) & 3;
                            if (v36 != 2) {
                                v31 = (v34 & 0xffffffffffffff00) | (uint8_t)(v36 != 3);
                            } else {
                                v37 = this->f0x1a8_32;
                                v38 = *(uint8_t *)(((char *)((void *)this)) + v28 + 428);
                                v39 = *(uint8_t *)(((char *)((void *)this)) + (~(uint32_t)v28 & 1) + 428);
                                if (v37 != 0) {
                                    v40 = this->f0x1a0_f32;
                                    if (v38 < v39) {
                                        v40 = 1.0f - v40;
                                    }
                                    if (v37 == 2) {
                                        v40 = as_f32((uint32_t)as_u128(sinf(1.5707964f * v40)));
                                    }
                                } else if (v38 < v39) {
                                    v40 = 1.0f;
                                } else {
                                    v40 = 0.0f;
                                }
                                v41 = as_f32((as_u32(v40) & 0x7fffff) | 0x3f800000);
                                v42 = *(v256_u *)(((char *)(a3)) + 52);
                                *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v40), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v41, f32_fma(v41, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v40) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + v2;
                                v43 = *(v256_u *)(((char *)(a3)) + 32);
                                *(v256_u *)&local_1a8[52] = v42;
                                *(v256_u *)&local_1a8[32] = v43;
                                *(v256_u *)local_1a8 = *(v256_u *)a3;
                                v31 = sub_144ddab50(((struct class_1465f7e20 *)(v35)), a2, ((struct s_144ddab50_2 *)(local_1a8)));
                                v29 = __clobbered_r8;
                                xmm3 = __clobbered_xmm3;
                            }
                            v8 = v8 | (uint8_t)v31;
                        }
                    }
                }
                v28 = v28 + 1;
                if (v5 != v28) continue;
                if ((this->f0x1b2_8 & 8) != 0) {
                    sub_140b29190(this, __noarg, v29, xmm3);
                    v44 = 0;
                    do {
                        v45 = (uint64_t)this + (v44 << 1) + 180;
                        v46 = *(uint16_u *)v45;
                        if (v46 == 0xffff) goto continue_b33;
                        v47 = *(ptr_u *)&g_14ab73aa0;
                        if (v47 == NULL) goto continue_b33;
                        v48 = *(ptr_u *)(((char *)(v47)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v48 == NULL) goto continue_b33;
                        v49 = (uint64_t)this + v44 + 428;
                        v50 = *(uint8_t *)v49;
                        if (v50 == this->f0x1ae_8 || v50 == this->f0x1af_8) goto continue_b33;
                        sub_144de2690(((struct class_1465f7e20 *)(((char *)(v48)) + v46 * *(uint32_u *)&g_14ab73a88)));
                        v51 = *(uint16_u *)v45;
                        if (v51 != 0xffff) {
                            v52 = *(ptr_u *)&g_14ab73aa0;
                            if (v52 != NULL) {
                                v53 = *(ptr_u *)(((char *)(v52)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                                if (v53 != NULL) {
                                    v54 = ((char *)(v53)) + v51 * *(uint32_u *)&g_14ab73a88;
                                    v55 = *(uint64_u *)(*(uint64_u *)v54 + 80);
                                    if (v55 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                        class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v54, 1);
                                    } else if (v55 == (uint64_t)class_1465f9850__deleting_dtor) {
                                        class_1465f9850__deleting_dtor((struct class_1465f9850 *)v54, 1);
                                    } else {
                                        ((fn_t)v55)(v54, 1);
                                    }
                                    sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v44, 0);
                                }
                            }
                        }
                        *(uint8_t *)v49 = 255;
                    continue_b33:
                        v44 = v44 + 1;
                    } while (v5 != v44);
                    sub_140b28e70(this, this->f0x1ae_8);
                    ((void (*)(FD_ANYARGS))sub_140b28e70)(this, this->f0x1af_8,   &v31);
                } else if (this->f0x1a8_32 == 0 && (*(uint8_t *)local_1b0 & 1) == 0 && this->f0xb4_16 != 0xffff) {
                    v31 = *(uint64_u *)&g_14ab73aa0;
                    if (v31 != 0 && *(uint64_u *)(v31 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8) != 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145006230)(this,   &v31);
                    }
                }
                v56 = 1;
                if ((v8 & 1) != 0 || (*(uint8_t *)local_1b0 & 1) != 0) {
                    return v56;
                }
                v57 = this->f0x1b2_8;
                if ((v57 & 0x20) != 0) {
                    return (v57 & 8) >> 3;
                }
                return 0;
            }
        }
    }
}
