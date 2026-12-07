#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142053d20(uint64_t a1)
{
    uint64_t rbp;
    uint64_t v1, v3, v15, v20, v21, v26, v32, v36, v40, v41, v46, v50, v54, v55, v56, v57, v58;
    struct s_142053d20_34 *v2;
    struct s_142053d20_42 *v4;
    uint8_t v5, v6, v17, v18, v23, v24, v29, v31, v39, v43, v44, v45, v47, v49, v51, v60;
    struct s_142053d20_43 *v7;
    struct s_142053d20_36 *v8, *v33;
    struct s_142053d20_44 *v9;
    struct s_142053d20_45 *v10;
    struct s_142053d20_37 *v11, *v37;
    struct s_142053d20_46 *v12;
    void *v13, *v27, *v42, *v59;
    struct s_142053d20_47 *v14;
    struct s_142053d20_48 *v16;
    struct s_142053d20_49 *v19;
    struct s_142053d20_50 *v22;
    struct s_142053d20_51 *v25;
    struct s_142053d20_35 *v28;
    struct s_142053d20_53 *v30;
    struct s_142053d20_54 *v34;
    struct s_142053d20_55 *v35;
    struct s_142053d20_56 *v38;
    struct s_142053d20_41 *v48;
    struct s_142053d20_58 *v52;
    struct s_142053d20_59 *v53;
    uint32_t v61;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 48;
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
            v8 = (struct s_142053d20_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_142053d20_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_142053d20_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_142053d20_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v1 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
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
                *(uint32_u *)v20 = *(uint32_u *)v20 | 2;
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
                *(uint32_u *)v26 = *(uint32_u *)v26 | 2;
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
            *(uint8_t *)v13 = *(uint8_t *)v13 | 2;
            *(uint32_u *)(g_148fca520 + v3) = (uint8_t)a1;
            v3 = v3 + 68;
        } while (v3 != 456);
        v27 = (void *)g_148fca520;
    } else {
        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v29 = v28->f0x8_8;
        if (__builtin_expect(!!(v29 == 0), 0)) {
            sub_1455db994();
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v30->f0x8_8;
        } else {
            v31 = v29;
        }
        v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v33 = *(ptr_u *)v32;
        if (__builtin_expect(!!(v33 != NULL), 0)) {
            if (v31 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v33 = *(ptr_u *)v32;
                v31 = v34->f0x8_8;
            }
            v33->f0x20_64 = v33->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v31 == 0), 0)) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v31 = v35->f0x8_8;
        }
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v37 = *(ptr_u *)v36;
        if (v37 != NULL) {
            if (__builtin_expect(!!(v31 == 0), 0)) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v37 = *(ptr_u *)v36;
                v31 = v38->f0x8_8;
            }
            v37->f0x20_64 = v37->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v31 == 0), 0)) {
            sub_1455db994();
        }
        v39 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v39 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v40 = (uint64_t)&g_148fcf8c4;
            v41 = 0x10000000000;
        } else {
            v42 = (void *)*(uint64_t __seg_gs *)0x58;
            v41 = *(uint64_u *)v42 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v43 = *(uint8_t *)v41;
                v44 = v43;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v45 = *(uint8_t *)v1;
                    v46 = ((uint64_t)(v43 + (uint32_t)v45) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v46 = *(uint32_u *)v46 | 2;
                    v47 = v45;
                } else {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v49 = *(uint8_t *)v1;
                    v50 = ((uint64_t)(v43 + (uint32_t)v49) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v50 = *(uint32_u *)v50 | 2;
                    if (v48->f0x8_8 == 0) {
                        sub_1455db994();
                        v51 = *(uint8_t *)v41;
                        v44 = v51;
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v52->f0x8_8 == 0) {
                            sub_1455db994();
                            v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v54 = ((uint64_t)(v51 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v54 = *(uint32_u *)v54 | 2;
                            if (v53->f0x8_8 != 0) {
                                v44 = *(uint8_t *)v41;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v44 = *(uint8_t *)v41;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v47 = *(uint8_t *)v1;
                    } else {
                        v44 = *(uint8_t *)v41;
                        v47 = v49;
                    }
                }
                v55 = ((uint64_t)(v47 + (uint32_t)v44) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v55 = *(uint8_t *)v55 | 2;
            L_b23:
                v40 = ((uint64_t)(v44 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v56 = (uint64_t)(v39 + (uint32_t)*(uint8_t *)v41) << 2;
                v57 = v56 + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 2;
                v58 = v56 + (uint64_t)g_148fcf898;
                *(uint8_t *)v58 = *(uint8_t *)v58 | 2;
                v40 = v56 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v40 = *(uint8_t *)v40 | 2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v59 = (void *)*(uint64_t __seg_gs *)0x58;
            v60 = *(uint8_t *)(*(uint64_u *)v59 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v60 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        v61 = v60 + (uint32_t)*(uint8_t *)v1;
        v27 = (void *)((v61 << 6) + ((uint64_t)v61 << 2));
        *(uint32_u *)(g_148fca550 + (uint64_t)v27) = (uint8_t)a1;
    }
    return (uint64_t)v27;
}
