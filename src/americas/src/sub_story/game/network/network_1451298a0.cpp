#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1451298a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/network/network_14512a1c0.h"
#include "americas/src/sub_story/game/network/network_14512a220.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f7880::vf14(uint64_t a2, void *a3, uint128_t a4)
{
    uint64_t rbp;
    uint128_t xmm0;
    uint128_t xmm4;
    uint16_t v1, v12, v24, v28, v39, v46, v54, v61;
    uint128_t v2, v5;
    float v3, v4, v51, v66;
    uint32_t v6, v16, v17, v21, v23, v27, v40, v45, v69;
    uint64_t v7, v9, v11, v32, v37, v50, v57, v65;
    void *v8, *v25, *v26, *v29, *v30, *v31, *v41, *v42, *v43, *v47, *v48, *v49, *v55, *v56, *v58, *v62,
        *v63, *v64;
    uint8_t v10, v14, v15, v20, v22, v35, v36, v38, v59;
    struct s_144de14c0_0 *v13;
    v256_t v18, v19, v52, v53, v67, v68;
    int32_t v33, v34;
    bool v44, v60;
    uint32_t local_1c4;
    uint8_t local_1c0[44];
    uint8_t local_194[80];
    uint8_t local_144[21];
    uint8_t local_128[84];
    uint8_t local_c8[84];

    v1 = this->f0x1e8_16;
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v2 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)((uint32_t)a2 - this->f0x1e4_32) / (float)(int32_t)(uint32_t)v1), 0, 32);
    }
    v3 = *(float_u *)a3;
    v4 = f32_min_x86(as_f32((uint32_t)v2), 1.0f);
    v5 = insert128(v2, as_u32(v4), 0, 32);
    v6 = this->f0x1e0_32;
    if (v6 != 2) {
        if (v6 != 0) {
            v7 = a2;
            v8 = a3;
            v9 = v6;
        } else {
            v7 = a2;
            v5 = 0x3f800000;
            v8 = a3;
            v9 = v6;
        }
    } else {
        v5 = sinf(v4 * 1.5707964f);
        v7 = __clobbered_rdx;
        v8 = (void *)__clobbered_r8;
        a4 = __clobbered_xmm3;
        xmm4 = __clobbered_xmm4;
        v9 = __clobbered_rax;
    }
    v10 = this->f0x1eb_8;
    v11 = (v7 & 0xffffffffffffff00) | v10;
    if ((v10 & 8) != 0) {
        v9 = (uint32_t)v10 & 3;
        v12 = *(uint16_u *)(((char *)((void *)this)) + (v9 << 1) + 180);
        if (v12 == 0xffff) {
            v13 = NULL;
        } else {
            v9 = *(uint64_u *)&g_14ab73aa0;
            if (v9 == 0) {
                v13 = NULL;
            } else {
                v13 = (struct s_144de14c0_0 *)(v12 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v9 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
            }
        }
        v14 = this->f0xf8_8;
        if ((v14 & 8) != 0) {
            v15 = v10 & 0xfb;
            this->f0x1eb_8 = v15;
            v11 = (v7 & 0xffffffffffffff00) | v15;
        } else if ((v10 & 4) != 0) {
            if (v13 != NULL) {
                v16 = (rbp & 0xffffffffffffff00) | ((v14 & 0x20) >> 5);
                v17 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
                v9 = ((uint64_t)(sub_144de14c0(v13, sub_145181e40(this->f0x7c_16), v16, 0, v17)));
                if ((uint32_t)v9 != 1) {
                    v11 = __clobbered_rdx;
                    xmm4 = __clobbered_xmm4;
                } else {
                    v18 = *(v256_u *)a3;
                    v19 = *(v256_u *)(((char *)(a3)) + 32);
                    *(v256_u *)&local_c8[52] = *(v256_u *)(((char *)(a3)) + 52);
                    *(v256_u *)&local_c8[32] = v19;
                    *(v256_u *)local_c8 = v18;
                    ((void (*)(FD_ANYARGS))sub_144f1e2c0)(v13, (uint32_t)a2, local_c8,   &v9);
                    v11 = __clobbered_rdx;
                    xmm4 = __clobbered_xmm4;
                }
            }
            this->f0x1e4_32 = a2;
            v20 = this->f0x1eb_8 & 0xfb;
            v11 = (v11 & 0xffffffffffffff00) | v20;
            this->f0x1eb_8 = v20;
            if (this->f0x1e8_16 == 0) {
                v5 = 0x3f800000;
            } else {
                v5 = 0;
            }
        } else if (as_f32((uint32_t)v5) >= 1.0f) {
            v9 = sub_14512a150(this, &local_1c4, v8, a4);
            v21 = local_1c4;
            if (v21 != this->f0x144_32) {
                v22 = this->f0x1eb_8;
                v23 = ~(uint32_t)v22 & 1;
                this->f0x1eb_8 = (v22 & 0xfc) | (uint8_t)v23;
                v24 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 1) + 180);
                if (v24 != 0xffff) {
                    v25 = *(ptr_u *)&g_14ab73aa0;
                    if (v25 != NULL) {
                        v26 = *(ptr_u *)(((char *)(v25)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v26 != NULL) {
                            sub_144de2690(((struct class_1465f7e20 *)(((char *)(v26)) + v24 * *(uint32_u *)&g_14ab73a88)));
                            v27 = (uint32_t)this->f0x1eb_8 & 3;
                            v28 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v27 << 1) + 180);
                            if (v28 != 0xffff) {
                                v29 = *(ptr_u *)&g_14ab73aa0;
                                if (v29 != NULL) {
                                    v30 = *(ptr_u *)(((char *)(v29)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                                    if (v30 != NULL) {
                                        v31 = ((char *)(v30)) + v28 * *(uint32_u *)&g_14ab73a88;
                                        v32 = *(uint64_u *)(*(uint64_u *)v31 + 80);
                                        if (v32 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                            class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v31, 1);
                                        } else if (v32 == (uint64_t)class_1465f9850__deleting_dtor) {
                                            class_1465f9850__deleting_dtor((struct class_1465f9850 *)v31, 1);
                                        } else {
                                            ((fn_t)v32)(v31, 1);
                                        }
                                        sub_144ed3190(((struct class_1465f9850 *)(this)), v27, 0);
                                    }
                                }
                            }
                        }
                    }
                }
                v33 = this->f0x170_32;
                *(uint32_u *)&local_1c0[40] = v33;
                if (v33 != 0) {
                    memcpy(local_1c0, ((char *)((void *)this)) + 328, (int64_t)v33 << 2);
                }
                v34 = this->f0x18c_32;
                *(uint32_u *)&local_194[24] = v34;
                if (v34 != 0) {
                    memcpy(local_194, ((char *)((void *)this)) + 372, (int64_t)v34 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_194[28] = this->f0x190_64;
                    if (v35 != 0) {
                        *(uint64_u *)&local_194[36] = this->f0x198_64;
                    } else {
                        sub_1455db994();
                        v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_194[36] = this->f0x198_64;
                        if (v36 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_194[28] = this->f0x190_64;
                    *(uint64_u *)&local_194[36] = this->f0x198_64;
                }
                *(uint8_t *)&local_194[44] = this->f0x1a0_8;
                *(v256_u *)&local_194[48] = *(v256_u *)(((char *)((void *)this)) + 420);
                sub_14520fcb0(local_144, ((char *)((void *)this)) + 452);
                *(uint128_u *)&local_144[2] = *(uint128_u *)(((char *)((void *)this)) + 454);
                *(uint32_u *)&local_144[17] = this->f0x1d5_32;
                v37 = ((uint64_t)(sub_14528e0b0(v21, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_1c0, 0)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)this->f0x1eb_8 & 3, ((void *)(v37)));
                this->f0x144_32 = v21;
                this->f0x1eb_8 = this->f0x1eb_8 | 4;
                ((void (*)(FD_ANYARGS))sub_144de1380)(local_144,   &v9);
            }
            v11 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0x1eb_8;
            xmm4 = __clobbered_xmm4;
        }
    }
    if (((uint8_t)v11 & 4) != 0) {
        v38 = 0;
    } else {
        v39 = this->f0xb4_16;
        v40 = as_u32(1.0f - as_f32((uint32_t)v5));
        if (v39 != 0xffff) {
            v41 = *(ptr_u *)&g_14ab73aa0;
            if (v41 == NULL) {
                v38 = 0;
            } else {
                v42 = *(ptr_u *)(((char *)(v41)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v42 == NULL) {
                    v38 = 0;
                } else {
                    v43 = ((char *)(v42)) + v39 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v43)) + 254) & 3) != 2) {
                        v38 = 0;
                    } else {
                        v44 = ((uint8_t)v11 & 3) == 0;
                        if (v44) {
                            v45 = v5;
                        } else {
                            v45 = v40;
                        }
                        if (!v44) {
                            if (0.0f >= as_f32(v45)) {
                                sub_144de2690(((struct class_1465f7e20 *)(v43)));
                                v46 = this->f0xb4_16;
                                if (v46 == 0xffff) {
                                    xmm4 = __clobbered_xmm4;
                                    v11 = __clobbered_rdx;
                                    v38 = 0;
                                    goto L_b24;
                                }
                                v47 = *(ptr_u *)&g_14ab73aa0;
                                if (v47 == NULL) {
                                    xmm4 = __clobbered_xmm4;
                                    v11 = __clobbered_rdx;
                                    v38 = 0;
                                    goto L_b24;
                                }
                                v11 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                                v48 = *(ptr_u *)(((char *)(v47)) + v11 + 0x8ab8);
                                if (v48 == NULL) {
                                    xmm4 = __clobbered_xmm4;
                                    v38 = 0;
                                    goto L_b24;
                                }
                                v49 = ((char *)(v48)) + v46 * *(uint32_u *)&g_14ab73a88;
                                v50 = *(uint64_u *)(*(uint64_u *)v49 + 80);
                                if (v50 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v49, 1);
                                } else if (v50 == (uint64_t)class_1465f9850__deleting_dtor) {
                                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v49, 1);
                                } else {
                                    ((fn_t)v50)(v49, 1);
                                }
                                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, 0);
                                xmm4 = __clobbered_xmm4;
                                v38 = 0;
                                v11 = __clobbered_rdx;
                                goto L_b24;
                            }
                        }
                        v51 = as_f32((v45 & 0x7fffff) | 0x3f800000);
                        v52 = *(v256_u *)(((char *)(a3)) + 52);
                        *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32(v45) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v51, f32_fma(v51, -0.34484765f, 2.024681f), (float)(int32_t)((v45 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + v3;
                        v53 = *(v256_u *)(((char *)(a3)) + 32);
                        *(v256_u *)&local_128[52] = v52;
                        *(v256_u *)&local_128[32] = v53;
                        *(v256_u *)local_128 = *(v256_u *)a3;
                        v38 = (uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v43)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_128)));
                        xmm4 = __clobbered_xmm4;
                        v11 = __clobbered_rdx;
                    }
                }
            }
        } else {
            v38 = 0;
        }
    L_b24:
        v54 = this->f0xb6_16;
        if (v54 == 0xffff) {
            v9 = v54;
        } else {
            v55 = *(ptr_u *)&g_14ab73aa0;
            if (v55 == NULL) {
                v9 = v54;
            } else {
                v11 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                v56 = *(ptr_u *)(((char *)(v55)) + v11 + 0x8ab8);
                if (v56 == NULL) {
                    v9 = v54;
                } else {
                    v57 = v54 * *(uint32_u *)&g_14ab73a88;
                    v58 = ((char *)(v56)) + v57;
                    v59 = *(uint8_t *)(((char *)(v58)) + 254) & 3;
                    if (v59 != 2) {
                        v9 = (v57 & 0xffffffffffffff00) | v59;
                    } else {
                        v60 = (this->f0x1eb_8 & 3) == 1;
                        if (!v60) {
                            v5 = v40;
                        }
                        if (!v60) {
                            if (0.0f >= as_f32((uint32_t)v5)) {
                                sub_144de2690(((struct class_1465f7e20 *)(v58)));
                                v61 = this->f0xb6_16;
                                if (v61 == 0xffff) {
                                    v11 = __clobbered_rdx;
                                    v9 = v61;
                                    goto L_b33;
                                }
                                v62 = *(ptr_u *)&g_14ab73aa0;
                                if (v62 == NULL) {
                                    v11 = __clobbered_rdx;
                                    v9 = v61;
                                    goto L_b33;
                                }
                                v11 = (uint64_t)this->f0x7e_8 * 0x8ad0;
                                v63 = *(ptr_u *)(((char *)(v62)) + v11 + 0x8ab8);
                                if (v63 == NULL) {
                                    v9 = v61;
                                    goto L_b33;
                                }
                                v64 = ((char *)(v63)) + v61 * *(uint32_u *)&g_14ab73a88;
                                v65 = *(uint64_u *)(*(uint64_u *)v64 + 80);
                                if (v65 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v64, 1);
                                } else if (v65 == (uint64_t)class_1465f9850__deleting_dtor) {
                                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v64, 1);
                                } else {
                                    ((fn_t)v65)(v64, 1);
                                }
                                v9 = sub_144ed3190(((struct class_1465f9850 *)(this)), 1, 0);
                                v11 = __clobbered_rdx;
                                goto L_b33;
                            }
                        }
                        v66 = as_f32(((uint32_t)v5 & 0x7fffff) | 0x3f800000);
                        v67 = *(v256_u *)(((char *)(a3)) + 52);
                        *(float_u *)a3 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + -1e-5f), insert128(xmm4, as_u32(f32_fma(v66, f32_fma(v66, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v5 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))) + v3;
                        v68 = *(v256_u *)(((char *)(a3)) + 32);
                        *(v256_u *)&local_128[52] = v67;
                        *(v256_u *)&local_128[32] = v68;
                        *(v256_u *)local_128 = *(v256_u *)a3;
                        v9 = sub_144ddab50(((struct class_1465f7e20 *)(v58)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_128)));
                        v11 = __clobbered_rdx;
                        v38 = v38 | (uint8_t)v9;
                    }
                }
            }
        }
    L_b33:
        v11 = (v11 & 0xffffffffffffff00) | this->f0x1eb_8;
    }
    v69 = (v9 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v11 & 4) == 0 && v38 == 0) {
        if (((uint8_t)v11 & 0x40) != 0) {
            v69 = (v11 & 0xffffffffffffff00) | (((uint8_t)v11 & 8) >> 3);
        } else {
            v69 = 0;
        }
    }
    return v69;
}

int32_t sub_14512a150(struct class_1465f7880 *a1, void *a2, void *a3, uint128_t a4)
{
    uint8_t v1, v2;
    void *v3;
    uint32_t v4, v5, v7;
    struct s_14512a220_0 *v6;

    v1 = a1->f0x1ea_8;
    v2 = v1;
    if (v1 == 0) {
        v3 = ((char *)((void *)a1)) + 320;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)a2 = v4;
        return v4;
    }
    v5 = 0;
    do {
        v6 = (struct s_14512a220_0 *)sub_14512a1c0(a1, v5);
        if (v6 == NULL) goto continue_b5;
        if ((uint8_t)sub_14512a220(v6, ((struct class_1465f9120 *)(a1)), __noarg, a4) != 0) {
            v3 = ((char *)((void *)v6)) + 56;
            v4 = *(uint32_u *)v3;
            *(uint32_u *)a2 = v4;
            return v4;
        }
        v2 = a1->f0x1ea_8;
        a4 = __clobbered_xmm3;
    continue_b5:
        v7 = v5 + 1;
        v5 = v7;
    } while (v5 < v2);
    v3 = ((char *)((void *)a1)) + 320;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)a2 = v4;
    return v4;
}
