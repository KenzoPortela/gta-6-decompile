#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454ef320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140c40cf0.h"
#include "americas/src/sub_story/game/audio/audio_141071b60.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f84d0::vf14(uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    int32_t v1, v14, v15, v28, v68, v75, v76;
    uint16_t v2, v44, v57, v69;
    uint32_t v3, v6, v8, v16, v23, v25, v27, v37, v51, v62;
    uint64_t v4, v10, v13, v20, v21, v32, v36, v38, v40, v41, v42, v53, v54, v55, v56, v60, v67, v73;
    uint8_t v5, v9, v11, v12, v17, v18, v24, v65, v74, v77, v78;
    void *v7, *v19, *v22, *v26, *v29, *v33, *v34, *v35, *v39, *v43, *v45, *v46, *v47, *v48, *v58, *v59,
        *v61, *v66, *v70, *v71, *v72, *v79;
    struct s_1454ef320_33 *v30, *v52;
    int8_t v31;
    v256_t v49, v50, v63, v64;
    uint8_t local_1ac[12];
    uint8_t local_19c[12];
    uint8_t local_190[44];
    uint8_t local_164[80];
    uint8_t local_114[21];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0x1c4_32;
    v2 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v1 << 1) + 180);
    if (v2 == 0xffff) {
        return 0;
    }
    v3 = (uint32_t)~v1 & 1;
    if (this->f0x1c8_8 != 0) {
        v4 = a3;
        v5 = 0;
    } else if (*(uint8_t *)(((char *)((void *)this)) + v1 + 416) == 1) {
        v6 = a2;
        rbp = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v7 = (void *)(v2 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
        v8 = ((uint32_t)this->f0xfe_8 >> 4) & 3;
        if ((uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v7)), sub_145181e40(this->f0x7c_16), (uint32_t)rbp, 0, v8) != 1) {
            a2 = v6;
            a4 = __clobbered_xmm3;
            v4 = __clobbered_r8;
            v5 = 0;
        } else {
            sub_141071b60(this, (uint32_t)a2, this->f0x1c4_32, ((void *)(a3)));
            *(uint8_t *)(((char *)((void *)this)) + (int32_t)this->f0x1c4_32 + 416) = 0;
            a2 = v6;
            a4 = __clobbered_xmm3;
            v4 = __clobbered_r8;
            v5 = 1;
        }
    } else {
        v4 = a3;
        v5 = 0;
    }
    v9 = (this->f0xf8_8 & 0x18) != 0;
    v10 = (rbp & 0xffffffffffffff00) | v9;
    if (this->f0x1c8_8 == 1 && *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 1) + 180) == 0xffff) {
        v11 = v9 | this->f0x1cc_8;
        v10 = (rbp & 0xffffffffffffff00) | v11;
        v12 = v11 & 1;
        if (v12 != 0) {
            if (this->f0x1b4_32 + 2 < 3 || this->f0x1ca_8 != 0) goto L_b5;
            v13 = 436;
        } else {
            v13 = 432;
        }
        v14 = this->f0x128_32;
        *(uint32_u *)&local_190[40] = v14;
        if (v14 != 0) {
            memcpy(local_190, ((char *)((void *)this)) + 256, (int64_t)v14 << 2);
            a2 = (uint32_t)a2;
        }
        v15 = this->f0x144_32;
        *(uint32_u *)&local_164[24] = v15;
        if (v15 != 0) {
            memcpy(local_164, ((char *)((void *)this)) + 300, (int64_t)v15 << 2);
            a2 = (uint32_t)a2;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v16 = a2;
            sub_1455db994();
            v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_164[28] = this->f0x148_64;
            if (v17 != 0) {
                *(uint64_u *)&local_164[36] = this->f0x150_64;
                v16 = v16;
            } else {
                sub_1455db994();
                v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_164[36] = this->f0x150_64;
                if (v18 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_164[28] = this->f0x148_64;
            *(uint64_u *)&local_164[36] = this->f0x150_64;
            v16 = a2;
        }
        *(uint8_t *)&local_164[44] = this->f0x158_8;
        *(v256_u *)&local_164[48] = *(v256_u *)(((char *)((void *)this)) + 348);
        sub_14520fcb0(local_114, ((char *)((void *)this)) + 380);
        *(uint128_u *)&local_114[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
        *(uint32_u *)&local_114[17] = this->f0x18d_32;
        v19 = (void *)sub_14528e0b0(*(uint32_u *)(((char *)((void *)this)) + v13), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_190, 0);
        if (v19 == NULL) {
            sub_144de1380(local_114);
            a2 = v16;
            v4 = __clobbered_r8;
            a4 = __clobbered_xmm3;
        } else {
            sub_144ead240(v19, insert128(__clobbered_xmm1, as_u64((double)(int64_t)(uint64_t)this->f0x1bc_32 * 0.001), 0, 64));
            sub_144ed3190(((struct class_1465f9850 *)(this)), v3, v19);
            *(uint8_t *)(((char *)((void *)this)) + v3 + 416) = 1;
            this->f0x1ca_8 = this->f0x1ca_8 | v12;
            v10 = (rbp & 0xffffffffffffff00) | v12;
            sub_144de1380(local_114);
            a2 = v16;
            v4 = __clobbered_r8;
            a4 = __clobbered_xmm3;
        }
    }
L_b5:
    v20 = (uint64_t)this + v3 + 416;
    if (*(uint8_t *)v20 == 1) {
        v21 = this->f0x7e_8;
        v22 = *(ptr_u *)&g_14ab73aa0;
        v23 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 1) + 180);
        *(uint32_u *)&local_1ac[4] = a2;
        v24 = this->f0xfe_8;
        v25 = (v10 & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
        v26 = (void *)(v23 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v22)) + v21 * 0x8ad0 + 0x8ab8));
        v27 = ((uint32_t)v24 >> 4) & 3;
        v28 = (uint32_t)sub_144de14c0(((struct class_1465f7e20 *)(v26)), ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, v24), v25, 0, v27);
        if (v28 != 1) {
            if (v28 >= 2) {
                return 0;
            }
            a2 = *(uint32_u *)&local_1ac[4];
            v4 = __clobbered_r8;
            a4 = __clobbered_xmm3;
        } else {
            if (this->f0x1c8_8 == 1) {
                sub_144ddb0d0(local_190);
                v29 = *(ptr_u *)&g_149ce1000;
                v30 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v31 = v30->f0x1180_8;
                *(ptr_u *)&local_19c[4] = v30;
                v32 = (uint64_t)(uint32_t)v31 << 1;
                sub_144ddb0e0(local_190, *(uint16_u *)(((char *)(v29)) + v32));
                *(uint8_t *)&local_190[2] = 0;
                sub_144ddb0d0(local_1ac);
                sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v32));
                v33 = ((char *)((void *)this)) + ((uint64_t)v3 << 2);
                v34 = ((char *)(v33)) + 408;
                *(uint8_t *)&local_1ac[2] = 0;
                sub_140c40cf0(v34);
                v35 = ((char *)(v33)) + 410;
                sub_144ddb0e0(v35, *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)this->f0x1c4_32 << 2) + 408));
                v36 = (uint64_t)(uint32_t)(int8_t)v30->f0x1180_8 << 1;
                sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v36));
                sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v36)), *(uint16_u *)v34);
                *(uint8_t *)&local_1ac[2] = 1;
                sub_144ddb0e0(local_190, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v36));
                sub_144ddb0e0(((void *)(v36 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)v35);
                v37 = *(uint32_u *)&local_1ac[4];
                *(uint8_t *)&local_190[2] = 1;
                sub_141071b60(this, v37, v3, ((void *)(a3)));
                v38 = *(uint64_u *)&local_19c[4] + 4480;
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v38 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1ac);
                sub_144ddb0c0(*(uint16_u *)local_1ac);
                sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v38 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_190);
                sub_144ddb0c0(*(uint16_u *)local_190);
            }
            *(uint8_t *)v20 = 0;
            v4 = __clobbered_r8;
            a4 = __clobbered_xmm3;
            a2 = *(uint32_u *)&local_1ac[4];
        }
    } else if (this->f0x1c8_8 == 1) {
        *(uint32_u *)&local_1ac[4] = a2;
        sub_144ddb0d0(local_190);
        v39 = *(ptr_u *)&g_149ce1000;
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4480;
        *(uint64_u *)&local_19c[4] = v40;
        v41 = (uint32_t)*(int8_t *)v40;
        v42 = v41 << 1;
        sub_144ddb0e0(local_190, *(uint16_u *)(((char *)(v39)) + v42));
        *(uint8_t *)&local_190[2] = 0;
        sub_144ddb0d0(local_1ac);
        sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v42));
        *(uint8_t *)&local_1ac[2] = 0;
        sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v42));
        v43 = ((char *)((void *)this)) + ((uint64_t)v3 << 2);
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v42)), *(uint16_u *)(((char *)(v43)) + 408));
        *(uint8_t *)&local_1ac[2] = 1;
        sub_144ddb0e0(local_190, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v42));
        sub_144ddb0e0(((void *)(v42 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)(v43)) + 410));
        *(uint8_t *)&local_190[2] = 1;
        v44 = *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v3 << 1) + 180);
        if (v44 == 0xffff) {
            v45 = *(ptr_u *)&local_19c[4];
        } else {
            v46 = *(ptr_u *)&g_14ab73aa0;
            if (v46 == NULL) {
                v45 = *(ptr_u *)&local_19c[4];
            } else {
                v45 = *(ptr_u *)&local_19c[4];
                v47 = *(ptr_u *)(((char *)(v46)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                if (v47 != NULL) {
                    v48 = ((char *)(v47)) + v44 * *(uint32_u *)&g_14ab73a88;
                    if ((*(uint8_t *)(((char *)(v48)) + 254) & 3) == 2) {
                        v49 = *(v256_u *)a3;
                        v50 = *(v256_u *)(a3 + 32);
                        v51 = *(uint32_u *)&local_1ac[4];
                        *(v256_u *)&local_98[52] = *(v256_u *)(a3 + 52);
                        *(v256_u *)&local_98[32] = v50;
                        *(v256_u *)local_98 = v49;
                        sub_144ddab50(((struct class_1465f7e20 *)(v48)), v51, ((struct s_144ddab50_2 *)(local_98)));
                        v41 = (uint32_t)*(int8_t *)v45;
                        v4 = __clobbered_r8;
                        a4 = __clobbered_xmm3;
                    }
                }
            }
        }
        sub_144ddb0e0(((void *)((v41 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1ac);
        sub_144ddb0c0(*(uint16_u *)local_1ac);
        sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)*(int8_t *)v45 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_190);
        sub_144ddb0c0(*(uint16_u *)local_190);
        a2 = *(uint32_u *)&local_1ac[4];
    }
    *(uint64_u *)&local_1ac[4] = v3;
    sub_144ddb0d0(local_1ac);
    v52 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v53 = (uint64_t)(uint32_t)(int8_t)v52->f0x1180_8 << 1;
    sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v53));
    *(uint8_t *)&local_1ac[2] = 0;
    sub_144ddb0d0(local_19c);
    sub_144ddb0e0(local_19c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v53));
    *(uint8_t *)&local_19c[2] = 0;
    if (this->f0x1c8_8 == 1) {
        v54 = (int32_t)this->f0x1c4_32;
        sub_144ddb0e0(local_1ac, *(uint16_u *)(*(uint64_u *)&g_149ce0ff0 + v53));
        sub_144ddb0e0(((void *)(*(uint64_u *)&g_149ce0ff0 + v53)), *(uint16_u *)(((char *)((void *)this)) + (v54 << 2) + 408));
        *(uint8_t *)&local_1ac[2] = 1;
        v55 = (int32_t)this->f0x1c4_32;
        sub_144ddb0e0(local_19c, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v53));
        sub_144ddb0e0(((void *)(v53 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)(((char *)((void *)this)) + (v55 << 2) + 410));
        *(uint8_t *)&local_19c[2] = 1;
    } else {
        v55 = 0;
    }
    v56 = (int32_t)this->f0x1c4_32;
    v57 = *(uint16_u *)(((char *)((void *)this)) + (v56 << 1) + 180);
    if (v57 != 0xffff) {
        v58 = *(ptr_u *)&g_14ab73aa0;
        if (v58 != NULL) {
            v4 = (uint64_t)this->f0x7e_8 * 0x8ad0;
            v59 = *(ptr_u *)(((char *)(v58)) + v4 + 0x8ab8);
            if (v59 != NULL) {
                v60 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
                if (v5 != 0) goto L_b14;
                v61 = ((char *)(v59)) + v57 * *(uint32_u *)&g_14ab73a88;
                v62 = (uint32_t)*(uint8_t *)(((char *)(v61)) + 254) & 3;
                if (v62 != 2) {
                    if (v62 == 1 && *(uint8_t *)(((char *)((void *)this)) + v56 + 416) != 0) goto L_b14;
                    v4 = v62;
                } else {
                    v63 = *(v256_u *)a3;
                    v64 = *(v256_u *)(a3 + 32);
                    *(v256_u *)&local_f8[52] = *(v256_u *)(a3 + 52);
                    *(v256_u *)&local_f8[32] = v64;
                    *(v256_u *)local_f8 = v63;
                    if ((uint8_t)sub_144ddab50(((struct class_1465f7e20 *)(v61)), (uint32_t)a2, ((struct s_144ddab50_2 *)(local_f8))) != 0) goto L_b14;
                    v4 = __clobbered_r8;
                    a4 = __clobbered_xmm3;
                }
                v65 = 0;
                goto L_b51;
            }
        }
    }
    v65 = 1;
    v60 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
    L_b51:
        v66 = (void *)this->f0x1a8_64;
        if (v66 != NULL) {
            this->f0x1b8_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v66, v4, a4)));
        }
        v67 = *(uint64_u *)&local_1ac[4];
        if (this->f0x1b4_32 + 2 <= 2) {
            if (this->f0x1cc_8 != 0) {
                v60 = 0;
                goto L_b14;
            }
            if ((this->f0xf8_8 & 0x18) != 0) {
                v60 = 0;
                goto L_b14;
            }
        }
        v60 = (v60 & 0xffffffffffffff00) | 1;
        if (*(uint8_t *)(((char *)((void *)this)) + v67 + 416) == 0) {
            if (v65 == 0) {
                v68 = this->f0x1c4_32;
                v69 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)v68 << 1) + 180);
                if (v69 != 0xffff) {
                    v70 = *(ptr_u *)&g_14ab73aa0;
                    if (v70 != NULL) {
                        v71 = *(ptr_u *)(((char *)(v70)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v71 != NULL) {
                            v72 = ((char *)(v71)) + v69 * *(uint32_u *)&g_14ab73a88;
                            v73 = *(uint64_u *)(*(uint64_u *)v72 + 80);
                            if (v73 == (uint64_t)class_1465f7e20__deleting_dtor) {
                                class_1465f7e20__deleting_dtor((struct class_1465f7e20 *)v72, 1);
                            } else if (v73 == (uint64_t)class_1465f9850__deleting_dtor) {
                                class_1465f9850__deleting_dtor((struct class_1465f9850 *)v72, 1);
                            } else {
                                ((fn_t)v73)(v72, 1);
                            }
                            sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v68, 0);
                        }
                    }
                }
            }
            if (this->f0x1c8_8 != 0) {
                this->f0x1c4_32 = v67;
            } else {
                if (this->f0x1cc_8 == 1) {
                    if (this->f0x1ca_8 == 0) {
                        v74 = this->f0x1b4_32 - 1 < 0xfffffffd;
                    } else {
                        v74 = 0;
                    }
                    v67 = *(uint64_u *)&local_1ac[4];
                } else {
                    v74 = 0;
                }
                v75 = this->f0x128_32;
                *(uint32_u *)&local_190[40] = v75;
                if (v75 != 0) {
                    memcpy(local_190, ((char *)((void *)this)) + 256, (int64_t)v75 << 2);
                }
                v76 = this->f0x144_32;
                *(uint32_u *)&local_164[24] = v76;
                if (v76 != 0) {
                    memcpy(local_164, ((char *)((void *)this)) + 300, (int64_t)v76 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v77 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_164[28] = this->f0x148_64;
                    if (v77 != 0) {
                        *(uint64_u *)&local_164[36] = this->f0x150_64;
                    } else {
                        sub_1455db994();
                        v78 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_164[36] = this->f0x150_64;
                        if (v78 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_164[28] = this->f0x148_64;
                    *(uint64_u *)&local_164[36] = this->f0x150_64;
                }
                *(uint8_t *)&local_164[44] = this->f0x158_8;
                *(v256_u *)&local_164[48] = *(v256_u *)(((char *)((void *)this)) + 348);
                sub_14520fcb0(local_114, ((char *)((void *)this)) + 380);
                *(uint128_u *)&local_114[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
                *(uint32_u *)&local_114[17] = this->f0x18d_32;
                v79 = (void *)sub_14528e0b0(*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v74 << 2) + 432), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_190, 0);
                if (v79 != NULL) {
                    sub_144ead240(v79, insert128(__clobbered_xmm3, as_u64((double)(int64_t)(uint64_t)this->f0x1bc_32 * 0.001), 0, 64));
                    sub_144ed3190(((struct class_1465f9850 *)(this)), (uint32_t)v67, v79);
                    *(uint8_t *)(((char *)((void *)this)) + v67 + 416) = 1;
                }
                this->f0x1ca_8 = this->f0x1ca_8 | v74;
                sub_144de1380(local_114);
                this->f0x1c4_32 = v67;
            }
        }
    }
L_b14:
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)(int8_t)v52->f0x1180_8 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_19c);
    sub_144ddb0c0(*(uint16_u *)local_19c);
    sub_144ddb0e0(((void *)(((uint64_t)(uint32_t)(int8_t)v52->f0x1180_8 << 1) + *(uint64_u *)&g_149ce0ff0)), *(uint16_u *)local_1ac);
    sub_144ddb0c0(*(uint16_u *)local_1ac);
    return v60;
}
