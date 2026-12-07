#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557e540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14557e540(uint64_t a1)
{
    uint64_t v1, v4, v15, v17, v23, v24, v30, v32, v33, v34, v35, v36, v40, v44, v48, v49, v53, v58, v62,
        v63, v64, v65, v66, v69;
    uint32_t v2, v70, v71;
    struct s_14557e540_34 *v3;
    struct s_14557e540_42 *v5;
    uint8_t v6, v7, v14, v18, v20, v22, v25, v27, v28, v31, v37, v39, v47, v51, v52, v54, v55, v57, v59,
        v68;
    struct s_14557e540_43 *v8;
    struct s_14557e540_36 *v9, *v41;
    struct s_14557e540_44 *v10;
    struct s_14557e540_45 *v11;
    struct s_14557e540_37 *v12, *v45;
    struct s_14557e540_46 *v13;
    void *v16, *v50, *v67;
    struct s_14557e540_49 *v19;
    struct s_14557e540_50 *v21;
    struct s_14557e540_51 *v26;
    struct s_14557e540_52 *v29;
    struct s_14557e540_53 *v38;
    struct s_14557e540_57 *v42;
    struct s_14557e540_54 *v43;
    struct s_14557e540_55 *v46;
    struct s_14557e540_41 *v56;
    struct s_14557e540_58 *v60;
    struct s_14557e540_59 *v61;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 0), 0)) {
        v2 = (uint32_t)(uint8_t)a1 << 1;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = 88;
        for (;;) {
            v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v5->f0x8_8;
            if (v6 != 0) {
                v7 = v6;
            } else {
                sub_1455db994();
                v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v8->f0x8_8;
            }
            v9 = (struct s_14557e540_36 *)v3->f0x12a8_64;
            if (v9 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = (struct s_14557e540_36 *)v3->f0x12a8_64;
                    v7 = v10->f0x8_8;
                }
                v9->f0x20_64 = v9->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7 = v11->f0x8_8;
            }
            v12 = (struct s_14557e540_37 *)v3->f0x1108_64;
            if (v12 != NULL) {
                if (v7 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = (struct s_14557e540_37 *)v3->f0x1108_64;
                    v7 = v13->f0x8_8;
                }
                v12->f0x20_64 = v12->f0x20_64 | 0x10000000000;
            }
            if (v7 == 0) {
                sub_1455db994();
            }
            v14 = *(uint8_t *)v1;
            if (v14 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v15 = (uint64_t)&g_148fcf8c4;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                v17 = *(uint64_u *)v16 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v18 = *(uint8_t *)v17;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v20 = v19->f0x8_8;
                    if (v20 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22 = v21->f0x8_8;
                    } else {
                        v22 = v20;
                    }
                    v23 = v18 + (uint32_t)*(uint8_t *)v1;
                    v24 = (v23 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 1;
                    if (__builtin_expect(!!(v22 == 0), 1)) {
                        sub_1455db994();
                        v25 = *(uint8_t *)v17;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        if (__builtin_expect(!!(v27 != 0), 0)) {
                            v28 = v27;
                        } else {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v28 = v29->f0x8_8;
                        }
                    } else {
                        v25 = *(uint8_t *)v17;
                        v28 = 1;
                    }
                    v30 = ((uint64_t)(v25 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 1;
                    if (__builtin_expect(!!(v28 != 0), 1)) {
                        v31 = *(uint8_t *)v17;
                    } else {
                        sub_1455db994();
                        v31 = *(uint8_t *)v17;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v15 = ((uint64_t)(v31 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v32 = (uint64_t)(v14 + (uint32_t)*(uint8_t *)v17) << 2;
                    v33 = v32 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v33 = *(uint32_u *)v33 | 1;
                    v34 = v32 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v34 = *(uint8_t *)v34 | 1;
                    v15 = v32 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
            v35 = v4 + (uint64_t)g_148fca220;
            *(uint32_u *)v35 = (*(uint32_u *)v35 & 0xfffffffd) | v2;
            v36 = v4 + 128;
            if (v4 == 728) {
                return;
            }
            v4 = v36;
        }
    }
    v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (__builtin_expect(!!(v37 == 0), 0)) {
        sub_1455db994();
        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v38->f0x8_8;
        a1 = (uint32_t)a1;
    } else {
        v39 = v37;
    }
    v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v41 = *(ptr_u *)v40;
    if (__builtin_expect(!!(v41 != NULL), 0)) {
        if (v39 == 0) {
            sub_1455db994();
            v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = *(ptr_u *)v40;
            v39 = v42->f0x8_8;
            a1 = (uint32_t)a1;
        }
        v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v39 == 0), 0)) {
        sub_1455db994();
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v43->f0x8_8;
        a1 = (uint32_t)a1;
    }
    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v45 = *(ptr_u *)v44;
    if (v45 != NULL) {
        if (__builtin_expect(!!(v39 == 0), 0)) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = *(ptr_u *)v44;
            v39 = v46->f0x8_8;
            a1 = (uint32_t)a1;
        }
        v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v39 == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v47 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v47 != 1), 1)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v48 = (uint64_t)&g_148fcf8c4;
        v49 = 0x10000000000;
    } else {
        v50 = (void *)*(uint64_t __seg_gs *)0x58;
        v49 = *(uint64_u *)v50 + 4756;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v51 = *(uint8_t *)v49;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                v52 = *(uint8_t *)v1;
                v53 = ((uint64_t)(v51 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
                v54 = v51;
                v55 = v52;
            } else {
                sub_1455db994();
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v57 = *(uint8_t *)v1;
                v58 = ((uint64_t)(v51 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 1;
                if (v56->f0x8_8 == 0) {
                    sub_1455db994();
                    v59 = *(uint8_t *)v49;
                    v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v60->f0x8_8 == 0) {
                        sub_1455db994();
                        v61 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v62 = ((uint64_t)(v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v62 = *(uint32_u *)v62 | 1;
                        if (v61->f0x8_8 == 0) {
                            sub_1455db994();
                            v54 = *(uint8_t *)v49;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v54 = *(uint8_t *)v49;
                        }
                        a1 = (uint32_t)a1;
                        goto L_b25;
                    }
                    v54 = v59;
                    v55 = *(uint8_t *)v1;
                } else {
                    v54 = *(uint8_t *)v49;
                    v55 = v57;
                }
            }
            v63 = ((uint64_t)(v55 + (uint32_t)v54) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v63 = *(uint8_t *)v63 | 1;
            a1 = (uint32_t)a1;
        L_b25:
            v48 = ((uint64_t)(v54 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v64 = (uint64_t)(v47 + (uint32_t)*(uint8_t *)v49) << 2;
            v65 = v64 + (uint64_t)g_148fcf880;
            *(uint32_u *)v65 = *(uint32_u *)v65 | 1;
            v66 = v64 + (uint64_t)g_148fcf898;
            *(uint8_t *)v66 = *(uint8_t *)v66 | 1;
            v48 = v64 + (uint64_t)&g_148fcf8b0;
        }
    }
    *(uint8_t *)v48 = *(uint8_t *)v48 | 1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v67 = (void *)*(uint64_t __seg_gs *)0x58;
        v68 = *(uint8_t *)(*(uint64_u *)v67 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v67 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v68 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    v69 = ((v68 + (uint32_t)*(uint8_t *)v1) << 7) + (uint64_t)g_148fca278;
    v70 = *(uint32_u *)v69;
    if ((uint8_t)a1 != 0) {
        v71 = 2;
    } else {
        v71 = 0;
    }
    *(uint32_u *)v69 = (v70 & 0xfffffffd) | v71;
    return;
}
