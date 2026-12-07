#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7bd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/system/system_144e35520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144e7bd10(uint32_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t v1, v5, v9, v13, v16, v19, v23, v27, v28, v30, v31, v32, v39, v53, v58, v61, v62, v63;
    uint8_t v2, v4, v12, v14, v17, v18, v20, v22, v24, v29, v35, v36, v37, v40, v42, v48, v50, v52, v55,
        v56, v59;
    struct s_144e7bd10_49 *v3;
    struct s_144e7bd10_36 *v6, *v43;
    struct s_144e7bd10_54 *v7;
    struct s_144e7bd10_50 *v8;
    struct s_144e7bd10_37 *v10, *v46;
    struct s_144e7bd10_51 *v11;
    void *v15, *v33, *v60;
    struct s_144e7bd10_41 *v21;
    struct s_144e7bd10_55 *v25;
    struct s_144e7bd10_56 *v26;
    struct s_144e7bd10_34 *v34, *v38;
    struct s_144e7bd10_44 *v41;
    struct s_144e7bd10_45 *v44;
    struct s_144e7bd10_46 *v45;
    struct s_144e7bd10_47 *v47;
    struct s_144e7bd10_48 *v49;
    struct s_144e7bd10_57 *v51;
    struct s_144e7bd10_58 *v54;
    struct s_144e7bd10_59 *v57;
    uint8_t local_78[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 1)) {
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1455db994();
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v3->f0x8_8;
        } else {
            v4 = v2;
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            if (__builtin_expect(!!(v4 == 0), 0)) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = *(ptr_u *)v5;
                v4 = v7->f0x8_8;
            }
            v6->f0x20_64 = v6->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v4 == 0), 0)) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v8->f0x8_8;
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            if (__builtin_expect(!!(v4 == 0), 0)) {
                sub_1455db994();
                v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = *(ptr_u *)v9;
                v4 = v11->f0x8_8;
            }
            v10->f0x20_64 = v10->f0x20_64 | 0x10000000000;
        }
        if (v4 == 0) {
            sub_1455db994();
        }
        v12 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v12 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v13 = (uint64_t)&g_148fcf8c4;
            v14 = v12;
        } else {
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint64_u *)v15 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v17 = *(uint8_t *)v16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v18 = *(uint8_t *)v1;
                    v19 = ((uint64_t)(v17 + (uint32_t)v18) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v19 = *(uint32_u *)v19 | 1;
                    rbp = v17;
                    v20 = v18;
                } else {
                    sub_1455db994();
                    v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v22 = *(uint8_t *)v1;
                    v23 = ((uint64_t)(v17 + (uint32_t)v22) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 1;
                    if (v21->f0x8_8 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v25->f0x8_8 == 0) {
                            sub_1455db994();
                            v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v27 = *(uint32_u *)v27 | 1;
                            if (v26->f0x8_8 != 0) {
                                rbp = *(uint8_t *)v16;
                                goto L_b24;
                            }
                            sub_1455db994();
                            rbp = *(uint8_t *)v16;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b24;
                            sub_1455db994();
                            goto L_b24;
                        }
                        rbp = v24;
                        v20 = *(uint8_t *)v1;
                    } else {
                        rbp = *(uint8_t *)v16;
                        v20 = v22;
                    }
                }
                v28 = ((uint64_t)(v20 + (uint32_t)(uint8_t)rbp) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
            L_b24:
                v29 = *(uint8_t *)v1;
                v13 = ((uint64_t)((uint8_t)rbp + (uint32_t)v29) << 2) + (uint64_t)&g_148fcf8b0;
                v14 = v29;
            } else {
                v30 = (uint64_t)(v12 + (uint32_t)*(uint8_t *)v16) << 2;
                v31 = v30 + (uint64_t)g_148fcf880;
                *(uint32_u *)v31 = *(uint32_u *)v31 | 1;
                v32 = v30 + (uint64_t)g_148fcf898;
                *(uint8_t *)v32 = *(uint8_t *)v32 | 1;
                v13 = v30 + (uint64_t)&g_148fcf8b0;
                v14 = v12;
            }
        }
        *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = *(ptr_u *)v33;
            v35 = v34->f0x1294_8;
            v36 = v35;
            if (*(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fca294 + ((v35 + (uint32_t)*(uint8_t *)v1) << 7)) = a1;
                if (v37 != 0) {
                    v36 = v34->f0x1294_8;
                    *(uint32_u *)(g_148fca298 + ((v36 + (uint32_t)*(uint8_t *)v1) << 7)) = a2;
                    return (uint64_t)g_148fca220;
                }
                sub_1455db994();
                v36 = v34->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fca298 + ((v36 + (uint32_t)*(uint8_t *)v1) << 7)) = a2;
                    return (uint64_t)g_148fca220;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fca298 + ((v36 + (uint32_t)*(uint8_t *)v1) << 7)) = a2;
                return (uint64_t)g_148fca220;
            }
            v14 = *(uint8_t *)v1;
        } else {
            v36 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        }
        *(uint32_u *)(g_148fca294 + ((v14 + (uint32_t)v36) << 7)) = a1;
        *(uint32_u *)(g_148fca298 + ((v36 + (uint32_t)*(uint8_t *)v1) << 7)) = a2;
        return (uint64_t)g_148fca220;
    }
    v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v39 = 120;
    do {
        v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v40 == 0) {
            sub_1455db994();
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v41->f0x8_8;
        } else {
            v42 = v40;
        }
        v43 = (struct s_144e7bd10_36 *)v38->f0x12a8_64;
        if (v43 != NULL) {
            if (v42 == 0) {
                sub_1455db994();
                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v43 = (struct s_144e7bd10_36 *)v38->f0x12a8_64;
                v42 = v44->f0x8_8;
            }
            v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
        }
        if (v42 == 0) {
            sub_1455db994();
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v45->f0x8_8;
        }
        v46 = (struct s_144e7bd10_37 *)v38->f0x1108_64;
        if (v46 != NULL) {
            if (v42 == 0) {
                sub_1455db994();
                v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v46 = (struct s_144e7bd10_37 *)v38->f0x1108_64;
                v42 = v47->f0x8_8;
            }
            v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
        }
        if (v42 == 0) {
            sub_1455db994();
        }
        v48 = *(uint8_t *)v1;
        if (__builtin_expect(!!(v48 == 1), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v50 = v49->f0x8_8;
                *(uint64_u *)local_78 = v38->f0x1294_8;
                if (__builtin_expect(!!(v50 == 0), 0)) {
                    sub_1455db994();
                    v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v52 = v51->f0x8_8;
                } else {
                    v52 = v50;
                }
                v53 = ((uint64_t)((uint32_t)*(uint64_u *)local_78 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 1;
                if (__builtin_expect(!!(v52 == 0), 0)) {
                    sub_1455db994();
                    v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v54->f0x8_8;
                    *(uint8_t *)local_78 = v38->f0x1294_8;
                    if (__builtin_expect(!!(v55 != 0), 0)) {
                        v56 = v55;
                    } else {
                        sub_1455db994();
                        v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v56 = v57->f0x8_8;
                    }
                } else {
                    *(uint8_t *)local_78 = v38->f0x1294_8;
                    v56 = 1;
                }
                v58 = ((uint64_t)(*(uint8_t *)local_78 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 1;
                if (__builtin_expect(!!(v56 == 0), 0)) {
                    sub_1455db994();
                    v59 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)local_78 = v38->f0x1294_8;
                    if (v59 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)local_78 = v38->f0x1294_8;
                }
                v60 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_78 + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                v61 = (uint64_t)(v48 + (uint32_t)v38->f0x1294_8) << 2;
                v62 = v61 + (uint64_t)g_148fcf880;
                *(uint32_u *)v62 = *(uint32_u *)v62 | 1;
                v63 = v61 + (uint64_t)g_148fcf898;
                *(uint8_t *)v63 = *(uint8_t *)v63 | 1;
                v60 = (void *)&g_148fcf8b0 + v61;
            }
        } else {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v60 = (void *)&g_148fcf8c4;
        }
        *(uint8_t *)v60 = *(uint8_t *)v60 | 1;
        *(uint32_u *)(g_148fca21c + v39) = a1;
        *(uint32_u *)(g_148fca220 + v39) = a2;
        v39 = v39 + 128;
    } while (v39 != 888);
    return (uint64_t)v60;
}
