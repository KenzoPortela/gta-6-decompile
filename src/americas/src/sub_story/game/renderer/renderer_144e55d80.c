#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e55d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e55d80(float a1)
{
    void *v1;
    uint64_t v2, v4, v10, v25, v30, v32, v33, v34, v35, v40, v44, v48, v52, v56, v60, v61, v62, v63, v64;
    uint8_t v3, v5, v8, v12, v14, v20, v22, v24, v27, v28, v31, v37, v39, v47, v49, v50, v51, v53, v55,
        v57, v65;
    float v6;
    bool v7;
    struct s_144e55d80_34 *v9;
    struct s_144e55d80_44 *v11;
    struct s_144e55d80_45 *v13;
    struct s_144e55d80_37 *v15, *v41;
    struct s_144e55d80_46 *v16;
    struct s_144e55d80_47 *v17;
    struct s_144e55d80_38 *v18, *v45;
    struct s_144e55d80_48 *v19;
    struct s_144e55d80_50 *v21;
    struct s_144e55d80_58 *v23;
    struct s_144e55d80_59 *v26;
    struct s_144e55d80_60 *v29;
    struct s_144e55d80_36 *v36;
    struct s_144e55d80_51 *v38;
    struct s_144e55d80_55 *v42;
    struct s_144e55d80_52 *v43;
    struct s_144e55d80_53 *v46;
    struct s_144e55d80_42 *v54;
    struct s_144e55d80_56 *v58;
    struct s_144e55d80_57 *v59;
    uint8_t local_80[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = *(float_u *)(g_148fca220 + ((v3 + (uint32_t)v5) << 7));
    v7 = f32_unordered(v6, a1);
    if (__builtin_expect(!!(!f32_lessgreater(v6, a1) && !v7), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v8 = *(uint8_t *)v4;
    } else {
        v8 = v5;
    }
    if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v13->f0x8_8;
            } else {
                v14 = v12;
            }
            v15 = (struct s_144e55d80_37 *)v9->f0x12a8_64;
            if (v15 != NULL) {
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = (struct s_144e55d80_37 *)v9->f0x12a8_64;
                    v14 = v16->f0x8_8;
                }
                v15->f0x20_64 = v15->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v14 == 0), 0)) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v17->f0x8_8;
            }
            v18 = (struct s_144e55d80_38 *)v9->f0x1108_64;
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                if (v14 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = (struct s_144e55d80_38 *)v9->f0x1108_64;
                    v14 = v19->f0x8_8;
                }
                v18->f0x20_64 = v18->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v14 == 0), 0)) {
                sub_1455db994();
            }
            v20 = *(uint8_t *)v4;
            if (__builtin_expect(!!(v20 == 1), 0)) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = v21->f0x8_8;
                    *(uint64_u *)local_80 = *(uint8_t *)v2;
                    if (__builtin_expect(!!(v22 == 0), 0)) {
                        sub_1455db994();
                        v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v23->f0x8_8;
                    } else {
                        v24 = v22;
                    }
                    v25 = ((uint64_t)((uint32_t)*(uint64_u *)local_80 + *(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | 1;
                    if (__builtin_expect(!!(v24 == 0), 0)) {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                        if (__builtin_expect(!!(v27 != 0), 0)) {
                            v28 = v27;
                        } else {
                            sub_1455db994();
                            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v28 = v29->f0x8_8;
                        }
                    } else {
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                        v28 = 1;
                    }
                    v30 = ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 1;
                    if (__builtin_expect(!!(v28 == 0), 0)) {
                        sub_1455db994();
                        v31 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                        if (v31 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint8_t *)local_80 = *(uint8_t *)v2;
                    }
                    v32 = ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v33 = (uint64_t)(v20 + (uint32_t)*(uint8_t *)v2) << 2;
                    v34 = v33 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 1;
                    v35 = v33 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v35 = *(uint8_t *)v35 | 1;
                    v32 = v33 + (uint64_t)&g_148fcf8b0;
                }
            } else {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v32 = (uint64_t)&g_148fcf8c4;
            }
            *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
            *(float_u *)(g_148fca220 + v10) = a1;
            v10 = v10 + 128;
        } while (v10 != 768);
    } else {
        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v37 = v36->f0x8_8;
        if (__builtin_expect(!!(v37 == 0), 0)) {
            sub_1455db994();
            v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = v38->f0x8_8;
        } else {
            v39 = v37;
        }
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v41 = *(ptr_u *)v40;
        if (v41 != NULL) {
            if (__builtin_expect(!!(v39 == 0), 0)) {
                sub_1455db994();
                v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v41 = *(ptr_u *)v40;
                v39 = v42->f0x8_8;
            }
            v41->f0x20_64 = v41->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v39 == 0), 0)) {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = v43->f0x8_8;
        }
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v45 = *(ptr_u *)v44;
        if (v45 != NULL) {
            if (__builtin_expect(!!(v39 == 0), 0)) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v45 = *(ptr_u *)v44;
                v39 = v46->f0x8_8;
            }
            v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
        }
        if (v39 == 0) {
            sub_1455db994();
        }
        v47 = *(uint8_t *)v4;
        if (v47 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v48 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v49 = *(uint8_t *)v2;
            v50 = v49;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v51 = *(uint8_t *)v4;
                v52 = ((uint64_t)(v49 + (uint32_t)v51) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v52 = *(uint32_u *)v52 | 1;
                v53 = v51;
            } else {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = *(uint8_t *)v4;
                v56 = ((uint64_t)(v49 + (uint32_t)v55) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v56 = *(uint32_u *)v56 | 1;
                if (v54->f0x8_8 == 0) {
                    sub_1455db994();
                    v57 = *(uint8_t *)v2;
                    v50 = v57;
                    v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v58->f0x8_8 == 0) {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v60 = ((uint64_t)(v57 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v60 = *(uint32_u *)v60 | 1;
                        if (v59->f0x8_8 == 0) {
                            sub_1455db994();
                            v50 = *(uint8_t *)v2;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v50 = *(uint8_t *)v2;
                        }
                        goto L_b27;
                    }
                    v53 = *(uint8_t *)v4;
                } else {
                    v50 = *(uint8_t *)v2;
                    v53 = v55;
                }
            }
            v61 = ((uint64_t)(v53 + (uint32_t)v50) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v61 = *(uint8_t *)v61 | 1;
        L_b27:
            v48 = ((uint64_t)(v50 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v62 = (uint64_t)(v47 + (uint32_t)*(uint8_t *)v2) << 2;
            v63 = v62 + (uint64_t)g_148fcf880;
            *(uint32_u *)v63 = *(uint32_u *)v63 | 1;
            v64 = v62 + (uint64_t)g_148fcf898;
            *(uint8_t *)v64 = *(uint8_t *)v64 | 1;
            v48 = v62 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v48 = *(uint8_t *)v48 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v65 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v65 = *(uint8_t *)v2;
        }
        *(float_u *)(g_148fca220 + ((v65 + (uint32_t)*(uint8_t *)v4) << 7)) = a1;
    }
    return;
}
