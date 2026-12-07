#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145596130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/physics/physics_145181e40.h"
#include "americas/src/sub_story/game/audio/audio_14520f7f0.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1465f8a70::vf14(uint32_t a2, void *a3)
{
    uint64_t rbp;
    uint16_t v1, v5, v8, v16, v23, v35, v43;
    uint64_t v2, v15, v25, v34, v50;
    struct s_145596130_33 *v3;
    void *v4, *v6, *v9, *v17, *v18, *v24, *v27, *v29, *v36, *v37, *v44;
    struct s_145596130_34 *v7;
    struct s_145596130_35 *v10;
    int32_t v11, v12, v30, v31;
    uint8_t v13, v14, v19, v32, v33, v38, v47, v51;
    uint32_t v20, v39, v40, v52;
    v256_t v21, v22, v26, v28, v41, v42, v45, v46, v48, v49;
    uint64_t local_2b8;
    uint8_t local_2b0[44];
    uint8_t local_284[80];
    uint8_t local_234[21];
    uint8_t local_218[84];
    uint8_t local_1b8[84];
    uint8_t local_158[84];
    uint8_t local_f8[84];
    uint8_t local_98[84];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 == 0xffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_145596130_33 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v4)) + v2 * 0x8ad0 + 0x8ab8));
        }
    }
    v5 = this->f0xb6_16;
    if (v5 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_145596130_34 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v7 = NULL;
    }
    v8 = this->f0xb8_16;
    if (v8 != 0xffff) {
        v9 = *(ptr_u *)&g_14ab73aa0;
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct s_145596130_35 *)(v8 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v9)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v10 = NULL;
    }
    if ((this->f0xf8_8 & 8) != 0) {
        if (this->f0x198_8 == 0) {
            this->f0x198_16 = 257;
            local_2b8 = (uint64_t)v3;
            if (this->f0x19b_8 == 0) {
                v11 = this->f0x128_32;
                *(uint32_u *)&local_2b0[40] = v11;
                if (v11 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 256, (int64_t)v11 << 2);
                }
                v12 = this->f0x144_32;
                *(uint32_u *)&local_284[24] = v12;
                if (v12 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 300, (int64_t)v12 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    if (v13 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                    } else {
                        sub_1455db994();
                        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                        if (v14 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    *(uint64_u *)&local_284[36] = this->f0x150_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x158_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 348);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 380);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
                *(uint32_u *)&local_234[17] = this->f0x18d_32;
                v15 = sub_14528e070((uint8_t)*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 4), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 1, ((void *)(v15)));
                v16 = this->f0xb6_16;
                if (v16 == 0xffff) {
                    v7 = NULL;
                    sub_144de1380(local_234);
                } else {
                    v17 = *(ptr_u *)&g_14ab73aa0;
                    if (v17 == NULL) {
                        v7 = NULL;
                        sub_144de1380(local_234);
                    } else {
                        v18 = *(ptr_u *)(((char *)(v17)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v18 == NULL) {
                            v7 = NULL;
                            sub_144de1380(local_234);
                        } else {
                            v19 = this->f0xfe_8;
                            v20 = ((uint32_t)v19 >> 4) & 3;
                            rbp = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v7 = ((struct class_1465f7e20 *)(((char *)(v18)) + v16 * *(uint32_u *)&g_14ab73a88));
                            if ((uint32_t)sub_144de14c0(v7, ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, v19), (uint32_t)rbp, 0, v20) != 1) {
                                v7 = NULL;
                                sub_144de1380(local_234);
                            } else {
                                sub_144de1380(local_234);
                            }
                        }
                    }
                }
            }
            if (v7 == NULL) {
                v3 = (struct s_145596130_33 *)local_2b8;
                v7 = NULL;
            } else {
                v21 = *(v256_u *)a3;
                v22 = *(v256_u *)(((char *)(a3)) + 32);
                *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(a3)) + 52);
                *(v256_u *)&local_98[32] = v22;
                *(v256_u *)local_98 = v21;
                sub_144f1e2c0(v7, a2, ((struct s_144ddab50_2 *)(local_98)));
                v23 = this->f0xb6_16;
                if (v23 == 0xffff) {
                    v3 = (struct s_145596130_33 *)local_2b8;
                    v7 = NULL;
                } else {
                    v24 = *(ptr_u *)&g_14ab73aa0;
                    v3 = (struct s_145596130_33 *)local_2b8;
                    if (v24 == NULL) {
                        v7 = NULL;
                    } else {
                        v7 = (struct s_145596130_34 *)(v23 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v24)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                    }
                }
            }
        }
    }
    if (v3 == NULL) {
        v25 = 0;
    } else if ((v3->f0xfe_8 & 3) != 2) {
        v25 = 0;
    } else {
        v26 = *(v256_u *)a3;
        v27 = ((char *)(a3)) + 32;
        v28 = *(v256_u *)v27;
        v29 = ((char *)(a3)) + 52;
        *(v256_u *)&local_f8[52] = *(v256_u *)v29;
        *(v256_u *)&local_f8[32] = v28;
        *(v256_u *)local_f8 = v26;
        if ((uint8_t)sub_144ddab50(v3, a2, ((struct s_144ddab50_2 *)(local_f8))) == 0) {
            this->f0x19a_8 = 1;
            if (this->f0x19b_8 == 0) {
                v30 = this->f0x128_32;
                *(uint32_u *)&local_2b0[40] = v30;
                if (v30 != 0) {
                    memcpy(local_2b0, ((char *)((void *)this)) + 256, (int64_t)v30 << 2);
                }
                v31 = this->f0x144_32;
                *(uint32_u *)&local_284[24] = v31;
                if (v31 != 0) {
                    memcpy(local_284, ((char *)((void *)this)) + 300, (int64_t)v31 << 2);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    if (v32 != 0) {
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                    } else {
                        sub_1455db994();
                        v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint64_u *)&local_284[36] = this->f0x150_64;
                        if (v33 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_284[28] = this->f0x148_64;
                    *(uint64_u *)&local_284[36] = this->f0x150_64;
                }
                *(uint8_t *)&local_284[44] = this->f0x158_8;
                *(v256_u *)&local_284[48] = *(v256_u *)(((char *)((void *)this)) + 348);
                sub_14520fcb0(local_234, ((char *)((void *)this)) + 380);
                *(uint128_u *)&local_234[2] = *(uint128_u *)(((char *)((void *)this)) + 382);
                *(uint32_u *)&local_234[17] = this->f0x18d_32;
                v34 = sub_14528e070((uint8_t)*(uint32_u *)(this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff) + 8), ((struct class_1465f9120 *)(this)), ((struct s_140140740_2 *)(((char *)((void *)this)) + 120)), local_2b0, 0);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 2, ((void *)(v34)));
                v35 = this->f0xb8_16;
                if (v35 != 0xffff) {
                    v36 = *(ptr_u *)&g_14ab73aa0;
                    if (v36 == NULL) {
                        v10 = NULL;
                        sub_144de1380(local_234);
                    } else {
                        v37 = *(ptr_u *)(((char *)(v36)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
                        if (v37 == NULL) {
                            v10 = NULL;
                            sub_144de1380(local_234);
                        } else {
                            v38 = this->f0xfe_8;
                            v39 = ((uint32_t)v38 >> 4) & 3;
                            v40 = (rbp & 0xffffffffffffff00) | ((this->f0xf8_8 & 0x20) >> 5);
                            v10 = ((struct class_1465f7e20 *)(((char *)(v37)) + v35 * *(uint32_u *)&g_14ab73a88));
                            if ((uint32_t)sub_144de14c0(v10, ((void * (*)(FD_ANYARGS))sub_145181e40)(this->f0x7c_16, v38), v40, 0, v39) == 1) {
                                sub_144de1380(local_234);
                            } else {
                                v10 = NULL;
                                sub_144de1380(local_234);
                            }
                        }
                    }
                } else {
                    v10 = NULL;
                    sub_144de1380(local_234);
                }
            }
            if (v10 != NULL) {
                v41 = *(v256_u *)a3;
                v42 = *(v256_u *)v27;
                *(v256_u *)&local_158[52] = *(v256_u *)v29;
                *(v256_u *)&local_158[32] = v42;
                *(v256_u *)local_158 = v41;
                sub_144f1e2c0(v10, a2, ((struct s_144ddab50_2 *)(local_158)));
                v43 = this->f0xb8_16;
                if (v43 == 0xffff) {
                    v10 = NULL;
                    v25 = 0;
                } else {
                    v44 = *(ptr_u *)&g_14ab73aa0;
                    if (v44 == NULL) {
                        v10 = NULL;
                        v25 = 0;
                    } else {
                        v10 = (struct s_145596130_35 *)(v43 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v44)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                        v25 = 0;
                    }
                }
            } else {
                v25 = 0;
            }
        } else {
            v25 = (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (v7 != NULL && this->f0x199_8 == 1 && (v7->f0xfe_8 & 3) == 2) {
        v45 = *(v256_u *)a3;
        v46 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_1b8[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_1b8[32] = v46;
        *(v256_u *)local_1b8 = v45;
        v47 = (uint8_t)sub_144ddab50(v7, a2, ((struct s_144ddab50_2 *)(local_1b8)));
    } else {
        v47 = 0;
    }
    if (v10 != NULL && this->f0x19a_8 == 1 && (v10->f0xfe_8 & 3) == 2) {
        v48 = *(v256_u *)a3;
        v49 = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)&local_218[52] = *(v256_u *)(((char *)(a3)) + 52);
        *(v256_u *)&local_218[32] = v49;
        *(v256_u *)local_218 = v48;
        v50 = sub_144ddab50(v10, a2, ((struct s_144ddab50_2 *)(local_218)));
    } else {
        v50 = 0;
    }
    v51 = (uint8_t)v25 | v47 | (uint8_t)v50;
    v52 = (v25 & 0xffffffffffffff00) | v51;
    if (v51 == 0) {
        sub_144de2690(((struct class_1465f7e20 *)(this)));
    }
    return v52;
}
