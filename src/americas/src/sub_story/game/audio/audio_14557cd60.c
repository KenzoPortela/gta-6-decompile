#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14557cd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14557cd60(void *a1)
{
    uint64_t rsi;
    void *rdi;
    struct s_14557cd60_33 *v1;
    uint64_t v2, v4, v15, v21, v22, v23, v28, v29, v30, v31, v42, v47, v53, v54, v55, v56, v57, v60, v66,
        v72;
    void *v3, *v32;
    struct s_14557cd60_42 *v5;
    uint8_t v6, v7, v14, v16, v18, v19, v25, v26, v33, v35, v41, v43, v44, v45, v48, v50, v51, v62, v63,
        v68, v69, v74, v75;
    struct s_14557cd60_43 *v8;
    struct s_14557cd60_36 *v9, *v36;
    struct s_14557cd60_44 *v10;
    struct s_14557cd60_45 *v11;
    struct s_14557cd60_37 *v12, *v39;
    struct s_14557cd60_46 *v13;
    struct s_14557cd60_48 *v17;
    struct s_14557cd60_49 *v20;
    struct s_14557cd60_50 *v24;
    struct s_14557cd60_51 *v27;
    struct s_14557cd60_53 *v34;
    struct s_14557cd60_63 *v37;
    struct s_14557cd60_54 *v38;
    struct s_14557cd60_55 *v40;
    struct s_14557cd60_41 *v46;
    struct s_14557cd60_64 *v49;
    struct s_14557cd60_65 *v52;
    uint32_t v58, v65, v71, v77;
    struct s_14557cd60_39 *v59;
    struct s_14557cd60_56 *v61;
    struct s_14557cd60_57 *v64;
    struct s_14557cd60_58 *v67;
    struct s_14557cd60_59 *v70;
    struct s_14557cd60_60 *v73;
    struct s_14557cd60_61 *v76;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = 0;
    v3 = (void *)g_148fcaec0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(v1->f0x1110_8 == 0), 0)) {
            rdi = a1 + (v2 << 4);
            v4 = 32;
            do {
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v5->f0x8_8;
                if (v6 != 0) {
                    v7 = v6;
                } else {
                    sub_1455db994();
                    v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = v8->f0x8_8;
                }
                v9 = (struct s_14557cd60_36 *)v1->f0x12a8_64;
                if (v9 != NULL) {
                    if (v7 == 0) {
                        sub_1455db994();
                        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v9 = (struct s_14557cd60_36 *)v1->f0x12a8_64;
                        v7 = v10->f0x8_8;
                    }
                    v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
                }
                if (v7 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v7 = v11->f0x8_8;
                }
                v12 = (struct s_14557cd60_37 *)v1->f0x1108_64;
                if (v12 != NULL) {
                    if (v7 == 0) {
                        sub_1455db994();
                        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v12 = (struct s_14557cd60_37 *)v1->f0x1108_64;
                        v7 = v13->f0x8_8;
                    }
                    v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
                }
                if (v7 == 0) {
                    sub_1455db994();
                }
                v14 = v1->f0x1110_8;
                if (__builtin_expect(!!(v14 != 1), 1)) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                    v15 = (uint64_t)&g_148fcf8c4;
                } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v16 = v1->f0x1294_8;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = v17->f0x8_8;
                    if (v18 != 0) {
                        v19 = v18;
                    } else {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19 = v20->f0x8_8;
                    }
                    v21 = v16 + (uint32_t)v1->f0x1110_8;
                    v22 = (v21 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | 8;
                    if (__builtin_expect(!!(v19 == 0), 0)) {
                        sub_1455db994();
                        v23 = (v21 & 0xffffffffffffff00) | v1->f0x1294_8;
                        v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v25 = v24->f0x8_8;
                        if (v25 != 0) {
                            v26 = v25;
                        } else {
                            sub_1455db994();
                            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v26 = v27->f0x8_8;
                        }
                    } else {
                        v23 = (v21 & 0xffffffffffffff00) | v1->f0x1294_8;
                        v26 = 1;
                    }
                    v28 = ((uint64_t)((uint8_t)v23 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | 8;
                    if (__builtin_expect(!!(v26 == 0), 0)) {
                        sub_1455db994();
                        rsi = (v23 & 0xffffffffffffff00) | v1->f0x1294_8;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        rsi = (v23 & 0xffffffffffffff00) | v1->f0x1294_8;
                    }
                    v15 = ((uint64_t)((uint8_t)rsi + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v29 = (uint64_t)(v14 + (uint32_t)v1->f0x1294_8) << 2;
                    v30 = v29 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 8;
                    v31 = v29 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v31 = *(uint8_t *)v31 | 8;
                    v15 = v29 + (uint64_t)&g_148fcf8b0;
                }
                *(uint8_t *)v15 = *(uint8_t *)v15 | 8;
                v32 = v3 + v4;
                *(uint32_u *)(v32 - 12) = *(uint32_u *)rdi;
                *(uint32_u *)(v32 - 8) = *(uint32_u *)(rdi + 4);
                *(uint32_u *)(v32 - 4) = *(uint32_u *)(rdi + 8);
                *(uint32_u *)v32 = *(uint32_u *)(rdi + 12);
                v4 = v4 + 2044;
            } while (v4 != 0x3008);
        } else {
            v33 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (__builtin_expect(!!(v33 == 0), 0)) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v34->f0x8_8;
            } else {
                v35 = v33;
            }
            v36 = (struct s_14557cd60_36 *)v1->f0x12a8_64;
            if (__builtin_expect(!!(v36 != NULL), 0)) {
                if (v35 == 0) {
                    sub_1455db994();
                    v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v36 = (struct s_14557cd60_36 *)v1->f0x12a8_64;
                    v35 = v37->f0x8_8;
                }
                v36->f0x20_64 = v36->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v35 == 0), 0)) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v35 = v38->f0x8_8;
            }
            v39 = (struct s_14557cd60_37 *)v1->f0x1108_64;
            if (v39 != NULL) {
                if (v35 == 0) {
                    sub_1455db994();
                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v39 = (struct s_14557cd60_37 *)v1->f0x1108_64;
                    v35 = v40->f0x8_8;
                }
                v39->f0x20_64 = v39->f0x20_64 | 0x10000000000;
            }
            if (v35 == 0) {
                sub_1455db994();
            }
            v41 = v1->f0x1110_8;
            if (__builtin_expect(!!(v41 != 1), 1)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v42 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = v1->f0x1294_8;
                v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                if (v44 != 0) {
                    v45 = v44;
                } else {
                    sub_1455db994();
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v45 = v46->f0x8_8;
                }
                v47 = ((uint64_t)(v43 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v47 = *(uint32_u *)v47 | 8;
                if (v45 == 0) {
                    sub_1455db994();
                    v48 = v1->f0x1294_8;
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v50 = v49->f0x8_8;
                    if (v50 != 0) {
                        v51 = v50;
                    } else {
                        sub_1455db994();
                        v52 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v51 = v52->f0x8_8;
                    }
                } else {
                    v48 = v1->f0x1294_8;
                    v51 = 1;
                }
                v53 = ((uint64_t)(v48 + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 8;
                if (v51 == 0) {
                    sub_1455db994();
                    rsi = ((uint64_t)g_148fcf880 & 0xffffffffffffff00) | v1->f0x1294_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rsi = v1->f0x1294_8;
                }
                v42 = ((uint64_t)((uint8_t)rsi + (uint32_t)v1->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v54 = (uint64_t)(v41 + (uint32_t)v1->f0x1294_8) << 2;
                v55 = v54 + (uint64_t)g_148fcf880;
                *(uint32_u *)v55 = *(uint32_u *)v55 | 8;
                v56 = v54 + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                v42 = v54 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v42 = *(uint8_t *)v42 | 8;
            v57 = v2 << 4;
            rdi = a1 + v57;
            v58 = *(uint32_u *)rdi;
            v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (__builtin_expect(!!(v59->f0x8_8 == 0), 0)) {
                sub_1455db994();
                v60 = (rsi & 0xffffffffffffff00) | v1->f0x1294_8;
                v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v62 = v61->f0x8_8;
                if (__builtin_expect(!!(v62 != 0), 0)) {
                    v63 = v62;
                } else {
                    sub_1455db994();
                    v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v63 = v64->f0x8_8;
                }
            } else {
                v60 = v1->f0x1294_8;
                v63 = 1;
            }
            *(uint32_u *)(g_148fcaec0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v60) * 2044 + v57 + 20) = v58;
            v65 = *(uint32_u *)(rdi + 4);
            if (__builtin_expect(!!(v63 == 0), 0)) {
                sub_1455db994();
                v66 = (v60 & 0xffffffffffffff00) | v1->f0x1294_8;
                v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v68 = v67->f0x8_8;
                if (__builtin_expect(!!(v68 != 0), 0)) {
                    v69 = v68;
                } else {
                    sub_1455db994();
                    v70 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v69 = v70->f0x8_8;
                }
            } else {
                v66 = v1->f0x1294_8;
                v69 = 1;
            }
            *(uint32_u *)(g_148fcaec0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v66) * 2044 + v57 + 24) = v65;
            v71 = *(uint32_u *)(rdi + 8);
            if (__builtin_expect(!!(v69 == 0), 0)) {
                sub_1455db994();
                v72 = (v66 & 0xffffffffffffff00) | v1->f0x1294_8;
                v73 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v74 = v73->f0x8_8;
                if (__builtin_expect(!!(v74 != 0), 0)) {
                    v75 = v74;
                } else {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v75 = v76->f0x8_8;
                }
            } else {
                v72 = v1->f0x1294_8;
                v75 = 1;
            }
            *(uint32_u *)(g_148fcaec0 + (v1->f0x1110_8 + (uint64_t)(uint8_t)v72) * 2044 + v57 + 28) = v71;
            v77 = *(uint32_u *)(rdi + 12);
            if (__builtin_expect(!!(v75 == 0), 0)) {
                sub_1455db994();
                rsi = (v72 & 0xffffffffffffff00) | v1->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                rsi = v1->f0x1294_8;
            }
            v15 = (v1->f0x1110_8 + (uint64_t)(uint8_t)rsi) * 2044 + (uint64_t)g_148fcaec0;
            *(uint32_u *)(v57 + v15 + 32) = v77;
        }
        v2 = v2 + 1;
        v3 = v3 + 16;
    } while (v2 != 8);
    return v15;
}
