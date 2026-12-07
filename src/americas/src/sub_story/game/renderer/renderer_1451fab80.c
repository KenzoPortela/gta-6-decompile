#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1451fab80(float a1)
{
    void *v1;
    uint64_t v2, v4, v11, v22, v28, v29, v35, v37, v38, v39, v40, v45, v49, v53, v57, v61, v65, v66, v67,
        v68, v69;
    uint8_t v3, v5, v9, v13, v14, v21, v23, v25, v27, v30, v32, v33, v36, v42, v44, v52, v54, v55, v56,
        v58, v60, v62, v70;
    uint32_t v6, v71;
    float v7;
    bool v8;
    struct s_1451fab80_34 *v10;
    struct s_1451fab80_43 *v12;
    struct s_1451fab80_44 *v15;
    struct s_1451fab80_37 *v16, *v46;
    struct s_1451fab80_45 *v17;
    struct s_1451fab80_46 *v18;
    struct s_1451fab80_38 *v19, *v50;
    struct s_1451fab80_47 *v20;
    struct s_1451fab80_50 *v24;
    struct s_1451fab80_51 *v26;
    struct s_1451fab80_52 *v31;
    struct s_1451fab80_53 *v34;
    struct s_1451fab80_36 *v41;
    struct s_1451fab80_55 *v43;
    struct s_1451fab80_59 *v47;
    struct s_1451fab80_56 *v48;
    struct s_1451fab80_57 *v51;
    struct s_1451fab80_42 *v59;
    struct s_1451fab80_60 *v63;
    struct s_1451fab80_61 *v64;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = v3 + (uint32_t)v5;
    v7 = *(float_u *)(g_148fca524 + ((v6 << 6) + ((uint64_t)v6 << 2)));
    v8 = f32_unordered(v7, a1);
    if (__builtin_expect(!!(!f32_lessgreater(v7, a1) && !v8), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v9 = *(uint8_t *)v4;
    } else {
        v9 = v5;
    }
    if (__builtin_expect(!!((v9 & 1) == 0), 0)) {
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11 = 4;
        for (;;) {
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (v13 != 0) {
                v14 = v13;
            } else {
                sub_1455db994();
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v15->f0x8_8;
            }
            v16 = (struct s_1451fab80_37 *)v10->f0x12a8_64;
            if (v16 != NULL) {
                if (v14 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = (struct s_1451fab80_37 *)v10->f0x12a8_64;
                    v14 = v17->f0x8_8;
                }
                v16->f0x20_64 = v16->f0x20_64 | 0x10000000000;
            }
            if (v14 == 0) {
                sub_1455db994();
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v18->f0x8_8;
            }
            v19 = (struct s_1451fab80_38 *)v10->f0x1108_64;
            if (v19 != NULL) {
                if (v14 == 0) {
                    sub_1455db994();
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = (struct s_1451fab80_38 *)v10->f0x1108_64;
                    v14 = v20->f0x8_8;
                }
                v19->f0x20_64 = v19->f0x20_64 | 0x10000000000;
            }
            if (v14 == 0) {
                sub_1455db994();
            }
            v21 = *(uint8_t *)v4;
            if (v21 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v22 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v23 = *(uint8_t *)v2;
                v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v25 = v24->f0x8_8;
                if (v25 == 0) {
                    sub_1455db994();
                    v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v26->f0x8_8;
                } else {
                    v27 = v25;
                }
                v28 = v23 + (uint32_t)*(uint8_t *)v4;
                v29 = (v28 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v29 = *(uint32_u *)v29 | 2;
                if (v27 == 0) {
                    sub_1455db994();
                    v30 = *(uint8_t *)v2;
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v32 = v31->f0x8_8;
                    if (__builtin_expect(!!(v32 != 0), 0)) {
                        v33 = v32;
                    } else {
                        sub_1455db994();
                        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = v34->f0x8_8;
                    }
                } else {
                    v30 = *(uint8_t *)v2;
                    v33 = 1;
                }
                v35 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v35 = *(uint32_u *)v35 | 2;
                if (v33 != 0) {
                    v36 = *(uint8_t *)v2;
                } else {
                    sub_1455db994();
                    v36 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v22 = ((uint64_t)(v36 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v37 = (uint64_t)(v21 + (uint32_t)*(uint8_t *)v2) << 2;
                v38 = v37 + (uint64_t)g_148fcf880;
                *(uint32_u *)v38 = *(uint32_u *)v38 | 2;
                v39 = v37 + (uint64_t)g_148fcf898;
                *(uint8_t *)v39 = *(uint8_t *)v39 | 2;
                v22 = v37 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v22 = *(uint8_t *)v22 | 2;
            *(float_u *)(g_148fca520 + v11) = a1;
            v40 = v11 + 68;
            if (v11 == 344) {
                return;
            }
            v11 = v40;
        }
    }
    v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v42 = v41->f0x8_8;
    if (__builtin_expect(!!(v42 == 0), 0)) {
        sub_1455db994();
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v44 = v43->f0x8_8;
    } else {
        v44 = v42;
    }
    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v46 = *(ptr_u *)v45;
    if (v46 != NULL) {
        if (__builtin_expect(!!(v44 == 0), 0)) {
            sub_1455db994();
            v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v46 = *(ptr_u *)v45;
            v44 = v47->f0x8_8;
        }
        v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
    }
    if (__builtin_expect(!!(v44 == 0), 0)) {
        sub_1455db994();
        v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v44 = v48->f0x8_8;
    }
    v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v50 = *(ptr_u *)v49;
    if (v50 != NULL) {
        if (__builtin_expect(!!(v44 == 0), 0)) {
            sub_1455db994();
            v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v50 = *(ptr_u *)v49;
            v44 = v51->f0x8_8;
        }
        v50->f0x20_64 = v50->f0x20_64 | 0x10000000000;
    }
    if (v44 == 0) {
        sub_1455db994();
    }
    v52 = *(uint8_t *)v4;
    if (__builtin_expect(!!(v52 != 1), 1)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
        v53 = (uint64_t)&g_148fcf8c4;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = *(uint8_t *)v2;
        v55 = v54;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v56 = *(uint8_t *)v4;
            v57 = ((uint64_t)(v54 + (uint32_t)v56) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v57 = *(uint32_u *)v57 | 2;
            v58 = v56;
        } else {
            sub_1455db994();
            v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v60 = *(uint8_t *)v4;
            v61 = ((uint64_t)(v54 + (uint32_t)v60) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v61 = *(uint32_u *)v61 | 2;
            if (v59->f0x8_8 == 0) {
                sub_1455db994();
                v62 = *(uint8_t *)v2;
                v55 = v62;
                v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (v63->f0x8_8 == 0) {
                    sub_1455db994();
                    v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v65 = ((uint64_t)(v62 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v65 = *(uint32_u *)v65 | 2;
                    if (v64->f0x8_8 == 0) {
                        sub_1455db994();
                        v55 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v55 = *(uint8_t *)v2;
                    }
                    goto L_b27;
                }
                v58 = *(uint8_t *)v4;
            } else {
                v55 = *(uint8_t *)v2;
                v58 = v60;
            }
        }
        v66 = ((uint64_t)(v58 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf898;
        *(uint8_t *)v66 = *(uint8_t *)v66 | 2;
    L_b27:
        v53 = ((uint64_t)(v55 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
    } else {
        v67 = (uint64_t)(v52 + (uint32_t)*(uint8_t *)v2) << 2;
        v68 = v67 + (uint64_t)g_148fcf880;
        *(uint32_u *)v68 = *(uint32_u *)v68 | 2;
        v69 = v67 + (uint64_t)g_148fcf898;
        *(uint8_t *)v69 = *(uint8_t *)v69 | 2;
        v53 = v67 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v53 = *(uint8_t *)v53 | 2;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v70 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v70 = *(uint8_t *)v2;
    }
    v71 = v70 + (uint32_t)*(uint8_t *)v4;
    *(float_u *)(g_148fca524 + ((v71 << 6) + ((uint64_t)v71 << 2))) = a1;
    return;
}
