#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557f9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14557f9d0(uint32_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v30, v34, v38, v39, v43, v48, v52, v53, v54, v55, v56;
    struct s_14557f9d0_34 *v2;
    struct s_14557f9d0_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v27, v29, v37, v41, v42, v44, v45, v47, v49, v58;
    struct s_14557f9d0_43 *v7;
    struct s_14557f9d0_36 *v8, *v31;
    struct s_14557f9d0_44 *v9;
    struct s_14557f9d0_45 *v10;
    struct s_14557f9d0_37 *v11, *v35;
    struct s_14557f9d0_46 *v12;
    void *v13, *v40, *v57;
    struct s_14557f9d0_47 *v14;
    struct s_14557f9d0_48 *v16;
    struct s_14557f9d0_49 *v19;
    struct s_14557f9d0_50 *v22;
    struct s_14557f9d0_51 *v25;
    struct s_14557f9d0_53 *v28;
    struct s_14557f9d0_57 *v32;
    struct s_14557f9d0_54 *v33;
    struct s_14557f9d0_55 *v36;
    struct s_14557f9d0_41 *v46;
    struct s_14557f9d0_58 *v50;
    struct s_14557f9d0_59 *v51;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 72;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_14557f9d0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_14557f9d0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_14557f9d0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14557f9d0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v14->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 1;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 840);
    } else {
        v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v27 == 0), 0)) {
            sub_1455db994();
            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v28->f0x8_8;
        } else {
            v29 = v27;
        }
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                sub_1455db994();
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v31 = *(ptr_u *)v30;
                v29 = v32->f0x8_8;
            }
            v31->f0x20_64 = v31->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v29 == 0), 0)) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v33->f0x8_8;
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v35 = *(ptr_u *)v34;
        if (v35 != NULL) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                sub_1455db994();
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = *(ptr_u *)v34;
                v29 = v36->f0x8_8;
            }
            v35->f0x20_64 = v35->f0x20_64 | 0x10000000000;
        }
        if (v29 == 0) {
            sub_1455db994();
        }
        v37 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v37 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v38 = (uint64_t)&g_148fcf8c4;
            v39 = 0x10000000000;
        } else {
            v40 = (void *)*(uint64_t __seg_gs *)0x58;
            v39 = *(uint64_u *)v40 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v41 = *(uint8_t *)v39;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v42 = *(uint8_t *)v1;
                    v43 = ((uint64_t)(v41 + (uint32_t)v42) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | 1;
                    v44 = v41;
                    v45 = v42;
                } else {
                    sub_1455db994();
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v47 = *(uint8_t *)v1;
                    v48 = ((uint64_t)(v41 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v48 = *(uint32_u *)v48 | 1;
                    if (v46->f0x8_8 == 0) {
                        sub_1455db994();
                        v49 = *(uint8_t *)v39;
                        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v50->f0x8_8 == 0) {
                            sub_1455db994();
                            v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v52 = ((uint64_t)(v49 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v52 = *(uint32_u *)v52 | 1;
                            if (v51->f0x8_8 != 0) {
                                v44 = *(uint8_t *)v39;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v44 = *(uint8_t *)v39;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v44 = v49;
                        v45 = *(uint8_t *)v1;
                    } else {
                        v44 = *(uint8_t *)v39;
                        v45 = v47;
                    }
                }
                v53 = ((uint64_t)(v45 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v53 = *(uint8_t *)v53 | 1;
            L_b23:
                v38 = ((uint64_t)(v44 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v54 = (uint64_t)(v37 + (uint32_t)*(uint8_t *)v39) << 2;
                v55 = v54 + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
                v56 = v54 + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 1;
                v38 = v54 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v38 = *(uint8_t *)v38 | 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v57 = (void *)*(uint64_t __seg_gs *)0x58;
            v58 = *(uint8_t *)(*(uint64_u *)v57 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v57 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v58 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca268 + ((v58 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
    }
    return;
}

void sub_145580080(uint32_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v30, v34, v38, v39, v43, v48, v52, v53, v54, v55, v56;
    struct s_145580080_34 *v2;
    struct s_145580080_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v27, v29, v37, v41, v42, v44, v45, v47, v49, v58;
    struct s_145580080_43 *v7;
    struct s_145580080_36 *v8, *v31;
    struct s_145580080_44 *v9;
    struct s_145580080_45 *v10;
    struct s_145580080_37 *v11, *v35;
    struct s_145580080_46 *v12;
    void *v13, *v40, *v57;
    struct s_145580080_47 *v14;
    struct s_145580080_48 *v16;
    struct s_145580080_49 *v19;
    struct s_145580080_50 *v22;
    struct s_145580080_51 *v25;
    struct s_145580080_53 *v28;
    struct s_145580080_57 *v32;
    struct s_145580080_54 *v33;
    struct s_145580080_55 *v36;
    struct s_145580080_41 *v46;
    struct s_145580080_58 *v50;
    struct s_145580080_59 *v51;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 100;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145580080_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145580080_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145580080_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145580080_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v14->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 1;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 868);
    } else {
        v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v27 == 0), 0)) {
            sub_1455db994();
            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v28->f0x8_8;
        } else {
            v29 = v27;
        }
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                sub_1455db994();
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v31 = *(ptr_u *)v30;
                v29 = v32->f0x8_8;
            }
            v31->f0x20_64 = v31->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v29 == 0), 0)) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v33->f0x8_8;
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v35 = *(ptr_u *)v34;
        if (v35 != NULL) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                sub_1455db994();
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = *(ptr_u *)v34;
                v29 = v36->f0x8_8;
            }
            v35->f0x20_64 = v35->f0x20_64 | 0x10000000000;
        }
        if (v29 == 0) {
            sub_1455db994();
        }
        v37 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v37 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v38 = (uint64_t)&g_148fcf8c4;
            v39 = 0x10000000000;
        } else {
            v40 = (void *)*(uint64_t __seg_gs *)0x58;
            v39 = *(uint64_u *)v40 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v41 = *(uint8_t *)v39;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v42 = *(uint8_t *)v1;
                    v43 = ((uint64_t)(v41 + (uint32_t)v42) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | 1;
                    v44 = v41;
                    v45 = v42;
                } else {
                    sub_1455db994();
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v47 = *(uint8_t *)v1;
                    v48 = ((uint64_t)(v41 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v48 = *(uint32_u *)v48 | 1;
                    if (v46->f0x8_8 == 0) {
                        sub_1455db994();
                        v49 = *(uint8_t *)v39;
                        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v50->f0x8_8 == 0) {
                            sub_1455db994();
                            v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v52 = ((uint64_t)(v49 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v52 = *(uint32_u *)v52 | 1;
                            if (v51->f0x8_8 != 0) {
                                v44 = *(uint8_t *)v39;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v44 = *(uint8_t *)v39;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v44 = v49;
                        v45 = *(uint8_t *)v1;
                    } else {
                        v44 = *(uint8_t *)v39;
                        v45 = v47;
                    }
                }
                v53 = ((uint64_t)(v45 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v53 = *(uint8_t *)v53 | 1;
            L_b23:
                v38 = ((uint64_t)(v44 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v54 = (uint64_t)(v37 + (uint32_t)*(uint8_t *)v39) << 2;
                v55 = v54 + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
                v56 = v54 + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 1;
                v38 = v54 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v38 = *(uint8_t *)v38 | 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v57 = (void *)*(uint64_t __seg_gs *)0x58;
            v58 = *(uint8_t *)(*(uint64_u *)v57 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v57 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v58 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca284 + ((v58 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
    }
    return;
}

void sub_145580730(uint32_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v30, v34, v38, v39, v43, v48, v52, v53, v54, v55, v56;
    struct s_145580730_34 *v2;
    struct s_145580730_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v27, v29, v37, v41, v42, v44, v45, v47, v49, v58;
    struct s_145580730_43 *v7;
    struct s_145580730_36 *v8, *v31;
    struct s_145580730_44 *v9;
    struct s_145580730_45 *v10;
    struct s_145580730_37 *v11, *v35;
    struct s_145580730_46 *v12;
    void *v13, *v40, *v57;
    struct s_145580730_47 *v14;
    struct s_145580730_48 *v16;
    struct s_145580730_49 *v19;
    struct s_145580730_50 *v22;
    struct s_145580730_51 *v25;
    struct s_145580730_53 *v28;
    struct s_145580730_57 *v32;
    struct s_145580730_54 *v33;
    struct s_145580730_56 *v36;
    struct s_145580730_41 *v46;
    struct s_145580730_58 *v50;
    struct s_145580730_59 *v51;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 104;
        do {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145580730_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145580730_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145580730_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145580730_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v13 = (void *)&g_148fcf8c4;
            } else {
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v14->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = v16->f0x8_8;
                    if (__builtin_expect(!!(v17 != 0), 0)) {
                        v18 = v17;
                    } else {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v19->f0x8_8;
                    }
                } else {
                    v15 = (rbp & 0xffffffffffffff00) | v2->f0x1294_8;
                    v18 = 1;
                }
                v20 = ((uint64_t)((uint8_t)v15 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v20 = *(uint32_u *)v20 | 1;
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_1455db994();
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v23 = v22->f0x8_8;
                    if (__builtin_expect(!!(v23 != 0), 0)) {
                        v24 = v23;
                    } else {
                        sub_1455db994();
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v25->f0x8_8;
                    }
                } else {
                    v21 = (v15 & 0xffffffffffffff00) | v2->f0x1294_8;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v21 & 0xffffffffffffff00) | v2->f0x1294_8;
                }
                v13 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2);
            }
            *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
            *(uint32_u *)(g_148fca220 + v3) = a1;
            v3 = v3 + 128;
        } while (v3 != 872);
    } else {
        v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v27 == 0), 0)) {
            sub_1455db994();
            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v28->f0x8_8;
        } else {
            v29 = v27;
        }
        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                sub_1455db994();
                v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v31 = *(ptr_u *)v30;
                v29 = v32->f0x8_8;
            }
            v31->f0x20_64 = v31->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v29 == 0), 0)) {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v33->f0x8_8;
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v35 = *(ptr_u *)v34;
        if (v35 != NULL) {
            if (__builtin_expect(!!(v29 == 0), 0)) {
                sub_1455db994();
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = *(ptr_u *)v34;
                v29 = v36->f0x8_8;
            }
            v35->f0x20_64 = v35->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v29 == 0), 0)) {
            sub_1455db994();
        }
        v37 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v37 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v38 = (uint64_t)&g_148fcf8c4;
            v39 = 0x10000000000;
        } else {
            v40 = (void *)*(uint64_t __seg_gs *)0x58;
            v39 = *(uint64_u *)v40 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v41 = *(uint8_t *)v39;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                    v42 = *(uint8_t *)v1;
                    v43 = ((uint64_t)(v41 + (uint32_t)v42) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | 1;
                    v44 = v41;
                    v45 = v42;
                } else {
                    sub_1455db994();
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v47 = *(uint8_t *)v1;
                    v48 = ((uint64_t)(v41 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v48 = *(uint32_u *)v48 | 1;
                    if (v46->f0x8_8 == 0) {
                        sub_1455db994();
                        v49 = *(uint8_t *)v39;
                        v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v50->f0x8_8 == 0) {
                            sub_1455db994();
                            v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v52 = ((uint64_t)(v49 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v52 = *(uint32_u *)v52 | 1;
                            if (v51->f0x8_8 != 0) {
                                v44 = *(uint8_t *)v39;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v44 = *(uint8_t *)v39;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v44 = v49;
                        v45 = *(uint8_t *)v1;
                    } else {
                        v44 = *(uint8_t *)v39;
                        v45 = v47;
                    }
                }
                v53 = ((uint64_t)(v45 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v53 = *(uint8_t *)v53 | 1;
            L_b23:
                v38 = ((uint64_t)(v44 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v54 = (uint64_t)(v37 + (uint32_t)*(uint8_t *)v39) << 2;
                v55 = v54 + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 1;
                v56 = v54 + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 1;
                v38 = v54 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v38 = *(uint8_t *)v38 | 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v57 = (void *)*(uint64_t __seg_gs *)0x58;
            v58 = *(uint8_t *)(*(uint64_u *)v57 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v57 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v58 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca288 + ((v58 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
    }
    return;
}
