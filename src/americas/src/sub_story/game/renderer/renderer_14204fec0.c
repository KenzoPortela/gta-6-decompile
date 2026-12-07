#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14204fec0(float a1, float a2)
{
    uint64_t rbp;
    uint16_t v1;
    uint32_t v2, v3;
    uint64_t v4, v6, v18, v23, v24, v29, v34, v38, v42, v43, v48, v52, v56, v57, v58, v59, v60;
    struct s_14204fec0_34 *v5;
    struct s_14204fec0_42 *v7;
    uint8_t v8, v9, v20, v21, v26, v27, v31, v33, v41, v45, v46, v47, v49, v51, v53, v62;
    struct s_14204fec0_43 *v10;
    struct s_14204fec0_36 *v11, *v35;
    struct s_14204fec0_44 *v12;
    struct s_14204fec0_45 *v13;
    struct s_14204fec0_37 *v14, *v39;
    struct s_14204fec0_46 *v15;
    void *v16, *v44, *v61;
    struct s_14204fec0_47 *v17;
    struct s_14204fec0_48 *v19;
    struct s_14204fec0_49 *v22;
    struct s_14204fec0_50 *v25;
    struct s_14204fec0_51 *v28;
    struct s_14204fec0_35 *v30;
    struct s_14204fec0_53 *v32;
    struct s_14204fec0_54 *v36;
    struct s_14204fec0_55 *v37;
    struct s_14204fec0_56 *v40;
    struct s_14204fec0_41 *v50;
    struct s_14204fec0_58 *v54;
    struct s_14204fec0_59 *v55;

    v1 = f32_to_i32_trunc(a1 * 128.0f) << 8;
    v2 = (uint32_t)(uint8_t)f32_to_i32_trunc(a2 * 255.0f) << 16;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = v2 | v1;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v4 == 0), 0)) {
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v6 = 68;
        do {
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v7->f0x8_8;
            if (v8 != 0) {
                v9 = v8;
            } else {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = v10->f0x8_8;
            }
            v11 = (struct s_14204fec0_36 *)v5->f0x12a8_64;
            if (v11 != NULL) {
                if (v9 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_14204fec0_36 *)v5->f0x12a8_64;
                    v9 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v9 == 0) {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = v13->f0x8_8;
            }
            v14 = (struct s_14204fec0_37 *)v5->f0x1108_64;
            if (v14 != NULL) {
                if (v9 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = (struct s_14204fec0_37 *)v5->f0x1108_64;
                    v9 = v15->f0x8_8;
                }
                v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
            }
            if (v9 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v4 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v16 = (void *)&g_148fcf8c4;
            } else {
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v17->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v18 = (rbp & 0xffffffffffffff00) | v5->f0x1294_8;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = v19->f0x8_8;
                    if (__builtin_expect(!!(v20 != 0), 0)) {
                        v21 = v20;
                    } else {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v22->f0x8_8;
                    }
                } else {
                    v18 = (rbp & 0xffffffffffffff00) | v5->f0x1294_8;
                    v21 = 1;
                }
                v23 = ((uint64_t)((uint8_t)v18 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v23 = *(uint32_u *)v23 | 1;
                if (__builtin_expect(!!(v21 == 0), 0)) {
                    sub_1455db994();
                    v24 = (v18 & 0xffffffffffffff00) | v5->f0x1294_8;
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = v25->f0x8_8;
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        v27 = v26;
                    } else {
                        sub_1455db994();
                        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v28->f0x8_8;
                    }
                } else {
                    v24 = (v18 & 0xffffffffffffff00) | v5->f0x1294_8;
                    v27 = 1;
                }
                v29 = ((uint64_t)((uint8_t)v24 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v29 = *(uint32_u *)v29 | 1;
                if (__builtin_expect(!!(v27 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v24 & 0xffffffffffffff00) | v5->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v24 & 0xffffffffffffff00) | v5->f0x1294_8;
                }
                v16 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v4) << 2);
            }
            *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
            *(uint32_u *)(g_148fca220 + v6) = v3;
            v6 = v6 + 128;
        } while (v6 != 836);
    } else {
        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v31 = v30->f0x8_8;
        if (__builtin_expect(!!(v31 == 0), 0)) {
            sub_1455db994();
            v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v32->f0x8_8;
        } else {
            v33 = v31;
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v35 = *(ptr_u *)v34;
        if (v35 != NULL) {
            if (__builtin_expect(!!(v33 == 0), 0)) {
                sub_1455db994();
                v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = *(ptr_u *)v34;
                v33 = v36->f0x8_8;
            }
            v35->f0x20_64 = v35->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v33 == 0), 0)) {
            sub_1455db994();
            v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v33 = v37->f0x8_8;
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v39 = *(ptr_u *)v38;
        if (v39 != NULL) {
            if (__builtin_expect(!!(v33 == 0), 0)) {
                sub_1455db994();
                v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v39 = *(ptr_u *)v38;
                v33 = v40->f0x8_8;
            }
            v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v33 == 0), 0)) {
            sub_1455db994();
        }
        v41 = *(uint8_t *)v4;
        if (__builtin_expect(!!(v41 != 1), 0)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v42 = (uint64_t)&g_148fcf8c4;
            v43 = 0x10000000000;
        } else {
            v44 = (void *)*(uint64_t __seg_gs *)0x58;
            v43 = *(uint64_u *)v44 + 4756;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v44 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v45 = *(uint8_t *)v43;
                v46 = v45;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v47 = *(uint8_t *)v4;
                    v48 = ((uint64_t)(v45 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v48 = *(uint32_u *)v48 | 1;
                    v49 = v47;
                } else {
                    sub_1455db994();
                    v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v51 = *(uint8_t *)v4;
                    v52 = ((uint64_t)(v45 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v52 = *(uint32_u *)v52 | 1;
                    if (v50->f0x8_8 == 0) {
                        sub_1455db994();
                        v53 = *(uint8_t *)v43;
                        v46 = v53;
                        v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v54->f0x8_8 == 0) {
                            sub_1455db994();
                            v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v56 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                            if (v55->f0x8_8 != 0) {
                                v46 = *(uint8_t *)v43;
                                goto L_b23;
                            }
                            sub_1455db994();
                            v46 = *(uint8_t *)v43;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b23;
                            sub_1455db994();
                            goto L_b23;
                        }
                        v49 = *(uint8_t *)v4;
                    } else {
                        v46 = *(uint8_t *)v43;
                        v49 = v51;
                    }
                }
                v57 = ((uint64_t)(v49 + (uint32_t)v46) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v57 = *(uint8_t *)v57 | 1;
            L_b23:
                v42 = ((uint64_t)(v46 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v58 = (uint64_t)(v41 + (uint32_t)*(uint8_t *)v43) << 2;
                v59 = v58 + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 1;
                v60 = v58 + (uint64_t)g_148fcf898;
                *(uint8_t *)v60 = *(uint8_t *)v60 | 1;
                v42 = v58 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v42 = *(uint8_t *)v42 | 1;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v61 = (void *)*(uint64_t __seg_gs *)0x58;
            v62 = *(uint8_t *)(*(uint64_u *)v61 + 4756);
            if (*(uint8_t *)(*(uint64_u *)(v61 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v62 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca264 + ((v62 + (uint32_t)*(uint8_t *)v4) << 7)) = v3;
    }
    return;
}
