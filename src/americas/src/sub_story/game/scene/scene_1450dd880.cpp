#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450dd880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140017720.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/network/network_140091680.h"
#include "americas/src/sub_story/game/peds/peds_14020a960.h"
#include "americas/src/sub_story/game/audio/audio_1411a55c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450de470.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1465f9760::vf14(uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint16_t v1, v5, v11, v12, v18, v39, v47, v54, v63;
    uint64_t v2, v16, v22, v33, v38, v53;
    struct s_1450dd880_33 *v3;
    void *v4, *v7, *v13, *v14, *v15, *v19, *v20, *v21, *v40, *v41, *v44, *v48, *v55, *v56, *v60, *v64;
    struct s_1450dd880_34 *v6;
    float v8, v10, v24, v25, v26, v27, v28, v29, v30;
    uint128_t v9, v31, v32;
    uint32_t v17, v23, v43, v58, v59, v65;
    int32_t v34, v35, v49, v50;
    uint8_t v36, v37, v42, v51, v52, v57, v66, v69, v72, v73;
    v256_t v45, v46, v61, v62, v67, v68, v70, v71;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint8_t local_2b0[44];
    uint8_t local_284[80];
    uint8_t local_234[21];
    uint8_t local_218[84];
    uint8_t local_1b8[84];
    uint8_t local_158[84];
    uint8_t local_f8[84];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_1450dd880_33 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 == 0xffff) {
        v6 = NULL;
    } else {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_1450dd880_34 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v7)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v8 = 65535.0f * this->f0x13c_f32;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(((char *)((void *)this)) + 312, insert128(0x37800080, as_u32(1.5259022e-5f * (float)(int32_t)(uint32_t)this->f0x1e0_16), 0, 32), a2,   &v9);
    v10 = as_f32((uint32_t)v9) * 65535.0f;
    local_2b4 = 0;
    local_2b8 = 0;
    sub_1450de470(this->f0x1e2_8, 1.5259022e-5f * f32_round_trunc(v10), &local_2b4, &local_2b8);
    if (this->f0x1e5_8 == 1) {
        v11 = f32_to_i32_trunc(v10);
        if ((uint16_t)f32_to_i32_trunc(v8) != v11 && this->f0x1e0_16 == v11) {
            if (v3 != NULL) {
                if (0.0f >= as_f32(local_2b4) && (v3->f0xfe_8 & 3) == 2) {
                    sub_140017720(v3);
                    v12 = this->f0xb4_16;
                    if (v12 != 0xffff) {
                        v13 = *(ptr_u *)&g_14ab73aa0;
                        if (v13 != NULL) {
                            v14 = *(ptr_u *)(((char *)(v13)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                            if (v14 != NULL) {
                                v15 = ((char *)(v14)) + v12 * *(uint32_u *)&g_14ab73a88;
                                v16 = *(uint64_u *)(*(uint64_u *)v15 + 80);
                                if (v16 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                    class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v15, 1);
                                } else if (v16 == (uint64_t)class_1465f9850__deleting_dtor) {
                                    class_1465f9850__deleting_dtor((struct class_1465f9850 *)v15, 1);
                                } else {
                                    ((fn_t)v16)(v15, 1);
                                }
                                v17 = 0;
                                v3 = NULL;
                                sub_144ed3190(((struct class_1465f9850 *)(this)), v17, 0);
                                this->f0x1e5_8 = 0;
                                goto L_b9;
                            }
                        }
                    }
                    v3 = NULL;
                    this->f0x1e5_8 = 0;
                    goto L_b9;
                }
            }
            if (v6 == NULL) {
                this->f0x1e5_8 = 0;
            } else if (!(0.0f >= as_f32(local_2b8))) {
                this->f0x1e5_8 = 0;
            } else if ((v6->f0xfe_8 & 3) != 2) {
                this->f0x1e5_8 = 0;
            } else {
                sub_140017720(v6);
                v18 = this->f0xb6_16;
                if (v18 != 0xffff) {
                    v19 = *(ptr_u *)&g_14ab73aa0;
                    if (v19 != NULL) {
                        v20 = *(ptr_u *)(((char *)(v19)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v20 != NULL) {
                            v21 = ((char *)(v20)) + v18 * *(uint32_u *)&g_14ab73a88;
                            v22 = *(uint64_u *)(*(uint64_u *)v21 + 80);
                            if (v22 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v21, 1);
                                v23 = 1;
                            } else if (v22 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v21, 1);
                                v23 = 1;
                            } else {
                                ((fn_t)v22)(v21, 1);
                                v23 = 1;
                            }
                            v6 = NULL;
                            sub_144ed3190(((struct class_1465f9850 *)(this)), v23, 0);
                            this->f0x1e5_8 = 0;
                            goto L_b9;
                        }
                    }
                }
                v6 = NULL;
                this->f0x1e5_8 = 0;
            }
        }
    }
L_b9:
    if (v3 != NULL && this->f0x100_32 < a2 && v6 != NULL) {
        if ((v3->f0xfe_8 & 3) == 2 && (v6->f0xfe_8 & 3) == 2) {
            sub_14020a960(this, a2, __noarg, __noarg);
        }
    }
    v24 = *(float_u *)a3;
    v25 = as_f32(local_2b4);
    if (!(v24 + 99.0f >= 0.0f)) {
        v26 = 0.0f;
    } else {
        v26 = as_f32((uint32_t)as_u128(exp2f(v24 * 0.1660964f)));
    }
    v27 = v26 * v25;
    v28 = as_f32((as_u32(v27) & 0x7fffff) | 0x3f800000);
    v29 = v26 * as_f32(local_2b8);
    v30 = as_f32((as_u32(v29) & 0x7fffff) | 0x3f800000);
    v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v27), insert128(0xbfd6633d, as_u32(f32_fma(-v28, f32_fma(v28, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v27) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v29), insert128(0xbfd6633d, as_u32(f32_fma(-v30, f32_fma(v30, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v29) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    if (this->f0x1e4_8 == 1) {
        if ((this->f0xf8_8 & 0x10) != 0 || this->f0x100_32 >= a2) {
            v33 = (uint64_t)as_u32(v30);
        } else {
            if (v3 != NULL) {
                v33 = (uint64_t)as_u32(v30);
            } else {
                v34 = this->f0x170_32;
                *(uint32_u *)&local_2b0[40] = v34;
                if (v34 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 328, (int64_t)v34 << 2);
                }
                v35 = this->f0x18c_32;
                *(uint32_u *)&local_284[24] = v35;
                if (v35 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 372, (int64_t)v35 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    if (v36 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                    } else {
                        sub_1455db994();
                        v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                        if (v37 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    *(uint64_u *)&local_284[36] = this->f0x198_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x1a0_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 420);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 452);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 454);
                *(uint32_u *)&local_234[17] = this->f0x1d5_32;
                v38 = ((uint64_t)(sub_14528e0b0(this->f0x10c_32, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v38)));
                v39 = this->f0xb4_16;
                if (v39 == 0xffff) {
                    v3 = NULL;
                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                } else {
                    v40 = *(ptr_u *)&g_14ab73aa0;
                    if (v40 == NULL) {
                        v3 = NULL;
                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                    } else {
                        v41 = *(ptr_u *)(((char *)(v40)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v41 == NULL) {
                            v3 = NULL;
                            ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                        } else {
                            v42 = this->f0xfe_8;
                            v43 = ((uint32_t)v42 >> 4) & 3;
                            rbp = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v44 = ((char *)(v41)) + v39 * *(uint32_u *)&g_14ab73a88;
                            if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v44)), ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, v42), (uint32_t)rbp, 0, v43) != 1) {
                                sub_140017720(((struct class_1465f7e20 *)(v44)));
                                sub_1411a55c0(((struct class_1465f9850 *)(this)), 0);
                                v3 = NULL;
                                ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                            } else {
                                *(uint32_u *)a3 = v31;
                                *(uint32_u *)(((char *)(v44)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                                v45 = *(v256_u *)a3;
                                v46 = *(v256_u *)(((char *)(a3)) + 52);
                                *(v256_u *)&local_f8[32] = *(v256_u *)(((char *)(a3)) + 32);
                                *(v256_u *)local_f8 = v45;
                                *(v256_u *)&local_f8[52] = v46;
                                sub_144f1e2c0(((struct class_1465f7e20 *)(v44)), a2, ((struct s_144ddab50_2 *)(local_f8)));
                                v47 = this->f0xb4_16;
                                if (v47 == 0xffff) {
                                    v3 = NULL;
                                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                } else {
                                    v48 = *(ptr_u *)&g_14ab73aa0;
                                    if (v48 == NULL) {
                                        v3 = NULL;
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    } else {
                                        v3 = (struct s_1450dd880_33 *)(v47 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v48)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (v6 == NULL) {
                v49 = this->f0x170_32;
                *(uint32_u *)&local_2b0[40] = v49;
                if (v49 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 328, (int64_t)v49 << 2);
                }
                v50 = this->f0x18c_32;
                *(uint32_u *)&local_284[24] = v50;
                if (v50 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 372, (int64_t)v50 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v51 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    if (v51 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                    } else {
                        sub_1455db994();
                        v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x198_64;
                        if (v52 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x190_64;
                    *(uint64_u *)&local_284[36] = this->f0x198_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x1a0_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 420);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 452);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 454);
                *(uint32_u *)&local_234[17] = this->f0x1d5_32;
                v53 = ((uint64_t)(sub_14528e0b0(this->f0x110_32, ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0)));
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v53)));
                v54 = this->f0xb6_16;
                if (v54 == 0xffff) {
                    v6 = NULL;
                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                } else {
                    v55 = *(ptr_u *)&g_14ab73aa0;
                    if (v55 == NULL) {
                        v6 = NULL;
                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                    } else {
                        v56 = *(ptr_u *)(((char *)(v55)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v56 == NULL) {
                            v6 = NULL;
                            ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                        } else {
                            v57 = this->f0xfe_8;
                            v58 = ((uint32_t)v57 >> 4) & 3;
                            v59 = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v60 = ((char *)(v56)) + v54 * *(uint32_u *)&g_14ab73a88;
                            if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v60)), ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, v57), v59, 0, v58) != 1) {
                                sub_140017720(((struct class_1465f7e20 *)(v60)));
                                sub_1411a55c0(((struct class_1465f9850 *)(this)), 1);
                                v6 = NULL;
                                ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                            } else {
                                *(uint32_u *)a3 = v32;
                                *(uint32_u *)(((char *)(v60)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, a2);
                                v61 = *(v256_u *)a3;
                                v62 = *(v256_u *)(((char *)(a3)) + 52);
                                *(v256_u *)&local_158[32] = *(v256_u *)(((char *)(a3)) + 32);
                                *(v256_u *)local_158 = v61;
                                *(v256_u *)&local_158[52] = v62;
                                sub_144f1e2c0(((struct class_1465f7e20 *)(v60)), a2, ((struct s_144ddab50_2 *)(local_158)));
                                v63 = this->f0xb6_16;
                                if (v63 == 0xffff) {
                                    v6 = NULL;
                                    ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                } else {
                                    v64 = *(ptr_u *)&g_14ab73aa0;
                                    if (v64 == NULL) {
                                        v6 = NULL;
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    } else {
                                        v6 = (struct s_1450dd880_34 *)(v63 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v64)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                                        ((void (*)(FD_ANYARGS))sub_144de1380)(local_234,   &v33);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v33 = (uint64_t)as_u32(v30);
    }
    if (v3 == NULL) {
        v65 = 0;
    } else {
        v66 = v3->f0xfe_8 & 3;
        if (v66 != 2) {
            v65 = 0;
            v33 = v66;
        } else {
            v67 = *(v256_u *)(((char *)(a3)) + 32);
            v68 = *(v256_u *)(((char *)(a3)) + 52);
            *(uint32_u *)a3 = v31;
            *(v256_u *)&local_1b8[52] = v68;
            *(v256_u *)&local_1b8[32] = v67;
            *(v256_u *)local_1b8 = *(v256_u *)a3;
            v33 = sub_144ddab50(v3, a2, ((struct s_144ddab50_2 *)(local_1b8)));
            v65 = (uint8_t)v33;
        }
    }
    if (v6 != NULL) {
        v69 = v6->f0xfe_8 & 3;
        if (v69 != 2) {
            v33 = v69;
        } else {
            v70 = *(v256_u *)(((char *)(a3)) + 32);
            v71 = *(v256_u *)(((char *)(a3)) + 52);
            *(uint32_u *)a3 = v32;
            *(v256_u *)&local_218[52] = v71;
            *(v256_u *)&local_218[32] = v70;
            *(v256_u *)local_218 = *(v256_u *)a3;
            v72 = (uint8_t)sub_144ddab50(v6, a2, ((struct s_144ddab50_2 *)(local_218)));
            v65 = v65 + v72;
            v33 = v72;
        }
    }
    if (v65 != 2) {
        if (v65 != 1) {
            v73 = 0;
        } else {
            v73 = this->f0x1e3_8;
        }
    } else {
        v73 = 1;
    }
    return v73;
}
