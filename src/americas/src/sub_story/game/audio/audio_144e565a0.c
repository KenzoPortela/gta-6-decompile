#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e565a0(uint64_t a1, uint32_t a2)
{
    void *r12;
    uint64_t rbp;
    void *v1, *v24, *v43, *v47, *v81;
    uint64_t v2, v4, v12, v15, v26, v31, v32, v37, v51, v57, v58, v63, v64, v65, v66, v71, v83, v88, v89,
        v94, v98, v102, v106, v109, v114, v118, v119, v120, v121, v122;
    uint8_t v3, v5, v10, v14, v22, v23, v28, v29, v34, v35, v38, v40, v42, v50, v52, v54, v55, v60, v61,
        v67, v68, v73, v74, v85, v86, v91, v92, v95, v97, v105, v107, v108, v110, v111, v113, v115, v123;
    uint32_t v6, v69, v124;
    float v7, v8;
    bool v9;
    struct s_144e565a0_34 *v11, *v70;
    struct s_144e565a0_68 *v13;
    struct s_144e565a0_69 *v16;
    struct s_144e565a0_37 *v17, *v44, *v76, *v99;
    struct s_144e565a0_70 *v18;
    struct s_144e565a0_71 *v19;
    struct s_144e565a0_38 *v20, *v48, *v79, *v103;
    struct s_144e565a0_72 *v21;
    struct s_144e565a0_73 *v25;
    struct s_144e565a0_74 *v27;
    struct s_144e565a0_75 *v30;
    struct s_144e565a0_76 *v33;
    struct s_144e565a0_77 *v36;
    struct s_144e565a0_44 *v39;
    struct s_144e565a0_79 *v41;
    struct s_144e565a0_83 *v45;
    struct s_144e565a0_80 *v46;
    struct s_144e565a0_81 *v49;
    struct s_144e565a0_47 *v53;
    struct s_144e565a0_48 *v56;
    struct s_144e565a0_84 *v59;
    struct s_144e565a0_85 *v62;
    struct s_144e565a0_50 *v72;
    struct s_144e565a0_51 *v75;
    struct s_144e565a0_52 *v77;
    struct s_144e565a0_53 *v78;
    struct s_144e565a0_54 *v80;
    struct s_144e565a0_55 *v82;
    struct s_144e565a0_56 *v84;
    struct s_144e565a0_57 *v87;
    struct s_144e565a0_58 *v90;
    struct s_144e565a0_59 *v93;
    struct s_144e565a0_61 *v96;
    struct s_144e565a0_65 *v100;
    struct s_144e565a0_62 *v101;
    struct s_144e565a0_63 *v104;
    struct s_144e565a0_42 *v112;
    struct s_144e565a0_66 *v116;
    struct s_144e565a0_67 *v117;
    uint64_t local_80;
    uint8_t local_78[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        a1 = (uint32_t)a1;
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        rbp = a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = v3 + (uint32_t)v5;
    if ((uint8_t)a1 != 0) {
        v7 = 1.0f;
    } else {
        v7 = 0.0f;
    }
    v8 = *(float_u *)(g_148fca520 + ((v6 << 6) + ((uint64_t)v6 << 2)));
    v9 = f32_unordered(v8, v7);
    if (__builtin_expect(!!(f32_lessgreater(v8, v7) || v9), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v10 = *(uint8_t *)v4;
        } else {
            v10 = v5;
        }
        if ((v10 & 1) == 0) {
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(v256_u *)local_78 = v256(0x200000002, 0x200000002, 0x200000002, 0x200000002);
            local_80 = (uint64_t)&v11->f0x12a8_64;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v13->f0x8_8;
                if (v14 != 0) {
                    v15 = ((uint64_t)v13 & 0xffffffffffffff00) | v14;
                } else {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = ((uint64_t)v16 & 0xffffffffffffff00) | v16->f0x8_8;
                }
                v17 = (struct s_144e565a0_37 *)v11->f0x12a8_64;
                if (v17 != NULL) {
                    if ((uint8_t)v15 == 0) {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = (struct s_144e565a0_37 *)v11->f0x12a8_64;
                        v15 = ((uint64_t)v18 & 0xffffffffffffff00) | v18->f0x8_8;
                    }
                    v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
                }
                if ((uint8_t)v15 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = ((uint64_t)v19 & 0xffffffffffffff00) | v19->f0x8_8;
                }
                v20 = (struct s_144e565a0_38 *)v11->f0x1108_64;
                if (v20 != NULL) {
                    if ((uint8_t)v15 == 0) {
                        sub_1455db994();
                        v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v20 = (struct s_144e565a0_38 *)v11->f0x1108_64;
                        v15 = ((uint64_t)v21 & 0xffffffffffffff00) | v21->f0x8_8;
                    }
                    v20->f0x20_64 = v20->f0x20_64 | 0x10000000000;
                }
                if ((uint8_t)v15 == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v15);
                }
                v22 = *(uint8_t *)v4;
                v23 = v22;
                if (v22 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                    v24 = (void *)&g_148fcf8c4;
                } else {
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (__builtin_expect(!!(v25->f0x8_8 == 0), 0)) {
                        sub_1455db994();
                        v26 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v27->f0x8_8;
                        if (v28 != 0) {
                            v29 = v28;
                        } else {
                            sub_1455db994();
                            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v29 = v30->f0x8_8;
                        }
                    } else {
                        v26 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
                        v29 = 1;
                    }
                    v31 = ((uint64_t)((uint8_t)v26 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v31 = *(uint32_u *)v31 | 2;
                    if (__builtin_expect(!!(v29 == 0), 0)) {
                        sub_1455db994();
                        v32 = (v26 & 0xffffffffffffff00) | *(uint8_t *)v2;
                        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v34 = v33->f0x8_8;
                        if (v34 != 0) {
                            v35 = v34;
                        } else {
                            sub_1455db994();
                            v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v35 = v36->f0x8_8;
                        }
                    } else {
                        v32 = (v26 & 0xffffffffffffff00) | *(uint8_t *)v2;
                        v35 = 1;
                    }
                    v37 = ((uint64_t)((uint8_t)v32 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v37 = *(uint32_u *)v37 | 2;
                    if (__builtin_expect(!!(v35 == 0), 0)) {
                        sub_1455db994();
                        r12 = (void *)((v32 & 0xffffffffffffff00) | *(uint8_t *)v2);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        r12 = (void *)((v32 & 0xffffffffffffff00) | *(uint8_t *)v2);
                    }
                    v38 = *(uint8_t *)v4;
                    v24 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)r12 + (uint32_t)v38) << 2);
                    v23 = v38;
                }
                *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
                *(float_u *)(g_148fca520 + v12) = v7;
                v12 = v12 + 68;
            } while (v12 != 408);
        } else {
            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = v39->f0x8_8;
            if (__builtin_expect(!!(v40 == 0), 0)) {
                sub_1455db994();
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = v41->f0x8_8;
            } else {
                v42 = v40;
            }
            v43 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v44 = *(ptr_u *)v43;
            if (__builtin_expect(!!(v44 != NULL), 0)) {
                if (v42 == 0) {
                    sub_1455db994();
                    v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v44 = *(ptr_u *)v43;
                    v42 = v45->f0x8_8;
                    r12 = v43;
                }
                v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
            }
            if (__builtin_expect(!!(v42 == 0), 0)) {
                sub_1455db994();
                v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = v46->f0x8_8;
            }
            v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
            v48 = *(ptr_u *)v47;
            if (v48 != NULL) {
                if (v42 == 0) {
                    sub_1455db994();
                    v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v48 = *(ptr_u *)v47;
                    v42 = v49->f0x8_8;
                    r12 = v47;
                }
                v48->f0x20_64 = v48->f0x20_64 | 0x10000000000;
            }
            if (v42 == 0) {
                sub_1455db994();
            }
            v50 = *(uint8_t *)v4;
            if (__builtin_expect(!!(v50 != 1), 1)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v51 = (uint64_t)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v52 = *(uint8_t *)v2;
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = v53->f0x8_8;
                if (v54 != 0) {
                    v55 = v54;
                } else {
                    sub_1455db994();
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v55 = v56->f0x8_8;
                }
                v57 = ((uint64_t)(v52 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v57 = *(uint32_u *)v57 | 2;
                if (v55 == 0) {
                    sub_1455db994();
                    v58 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v60 = v59->f0x8_8;
                    if (__builtin_expect(!!(v60 != 0), 0)) {
                        v61 = v60;
                    } else {
                        sub_1455db994();
                        v62 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v61 = v62->f0x8_8;
                    }
                } else {
                    v58 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v61 = 1;
                }
                v63 = ((uint64_t)((uint8_t)v58 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v63 = *(uint32_u *)v63 | 2;
                if (v61 == 0) {
                    sub_1455db994();
                    rbp = (v58 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v58 & 0xffffffffffffff00) | *(uint8_t *)v2;
                }
                v51 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
                r12 = (void *)g_148fcf880;
            } else {
                v64 = (uint64_t)(v50 + (uint32_t)*(uint8_t *)v2) << 2;
                v65 = v64 + (uint64_t)g_148fcf880;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 2;
                v66 = v64 + (uint64_t)g_148fcf898;
                *(uint8_t *)v66 = *(uint8_t *)v66 | 2;
                v51 = v64 + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v51 = *(uint8_t *)v51 | 2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v67 = *(uint8_t *)v2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v67 = *(uint8_t *)v2;
            }
            v68 = *(uint8_t *)v4;
            v69 = v68 + (uint32_t)v67;
            *(float_u *)(g_148fca520 + ((v69 << 6) + ((uint64_t)v69 << 2))) = v7;
            v23 = v68;
        }
    } else {
        v23 = v5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v23 = *(uint8_t *)v4;
    }
    if (__builtin_expect(!!((v23 & 1) == 0), 0)) {
        v70 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v71 = 52;
        do {
            v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v73 = v72->f0x8_8;
            if (v73 != 0) {
                v74 = v73;
            } else {
                sub_1455db994();
                v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v74 = v75->f0x8_8;
            }
            v76 = (struct s_144e565a0_37 *)v70->f0x12a8_64;
            if (v76 != NULL) {
                if (v74 == 0) {
                    sub_1455db994();
                    v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v76 = (struct s_144e565a0_37 *)v70->f0x12a8_64;
                    v74 = v77->f0x8_8;
                }
                v76->f0x20_64 = v76->f0x20_64 | 0x10000000000;
            }
            if (v74 == 0) {
                sub_1455db994();
                v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v74 = v78->f0x8_8;
            }
            v79 = (struct s_144e565a0_38 *)v70->f0x1108_64;
            if (v79 != NULL) {
                if (v74 == 0) {
                    sub_1455db994();
                    v80 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v79 = (struct s_144e565a0_38 *)v70->f0x1108_64;
                    v74 = v80->f0x8_8;
                }
                v79->f0x20_64 = v79->f0x20_64 | 0x10000000000;
            }
            if (v74 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)v4 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v81 = (void *)&g_148fcf8c4;
            } else {
                v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v82->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v83 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v85 = v84->f0x8_8;
                    if (__builtin_expect(!!(v85 != 0), 0)) {
                        v86 = v85;
                    } else {
                        sub_1455db994();
                        v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v86 = v87->f0x8_8;
                    }
                } else {
                    v83 = ((uint64_t)r12 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v86 = 1;
                }
                v88 = ((uint64_t)((uint8_t)v83 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v88 = *(uint32_u *)v88 | 2;
                if (__builtin_expect(!!(v86 == 0), 0)) {
                    sub_1455db994();
                    v89 = (v83 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v91 = v90->f0x8_8;
                    if (__builtin_expect(!!(v91 != 0), 0)) {
                        v92 = v91;
                    } else {
                        sub_1455db994();
                        v93 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v92 = v93->f0x8_8;
                    }
                } else {
                    v89 = (v83 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v92 = 1;
                }
                v94 = ((uint64_t)((uint8_t)v89 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v94 = *(uint32_u *)v94 | 2;
                if (__builtin_expect(!!(v92 == 0), 0)) {
                    sub_1455db994();
                    r12 = (void *)((v89 & 0xffffffffffffff00) | *(uint8_t *)v2);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                } else {
                    r12 = (void *)((v89 & 0xffffffffffffff00) | *(uint8_t *)v2);
                }
                v81 = (void *)&g_148fcf8b0 + ((uint64_t)((uint8_t)(uint64_t)r12 + (uint32_t)*(uint8_t *)v4) << 2);
            }
            *(uint8_t *)v81 = *(uint8_t *)v81 | 2;
            *(uint32_u *)(g_148fca520 + v71) = a2;
            v71 = v71 + 68;
        } while (v71 != 460);
    } else {
        v95 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v95 == 0) {
            sub_1455db994();
            v96 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v97 = v96->f0x8_8;
        } else {
            v97 = v95;
        }
        v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v99 = *(ptr_u *)v98;
        if (v99 != NULL) {
            if (__builtin_expect(!!(v97 == 0), 0)) {
                sub_1455db994();
                v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v99 = *(ptr_u *)v98;
                v97 = v100->f0x8_8;
            }
            v99->f0x20_64 = v99->f0x20_64 | 0x10000000000;
        }
        if (__builtin_expect(!!(v97 == 0), 0)) {
            sub_1455db994();
            v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v97 = v101->f0x8_8;
        }
        v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v103 = *(ptr_u *)v102;
        if (v103 != NULL) {
            if (__builtin_expect(!!(v97 == 0), 0)) {
                sub_1455db994();
                v104 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v103 = *(ptr_u *)v102;
                v97 = v104->f0x8_8;
            }
            v103->f0x20_64 = v103->f0x20_64 | 0x10000000000;
        }
        if (v97 == 0) {
            sub_1455db994();
        }
        v105 = *(uint8_t *)v4;
        if (v105 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v106 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v107 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v108 = *(uint8_t *)v4;
                v109 = ((uint64_t)(v107 + (uint32_t)v108) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v109 = *(uint32_u *)v109 | 2;
                v110 = v107;
                v111 = v108;
            } else {
                sub_1455db994();
                v112 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v113 = *(uint8_t *)v4;
                v114 = ((uint64_t)(v107 + (uint32_t)v113) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v114 = *(uint32_u *)v114 | 2;
                if (v112->f0x8_8 == 0) {
                    sub_1455db994();
                    v115 = *(uint8_t *)v2;
                    v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (__builtin_expect(!!(v116->f0x8_8 == 0), 1)) {
                        sub_1455db994();
                        v117 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v118 = ((uint64_t)(v115 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v118 = *(uint32_u *)v118 | 2;
                        if (v117->f0x8_8 != 0) {
                            v110 = *(uint8_t *)v2;
                            goto L_b30;
                        }
                        sub_1455db994();
                        v110 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b30;
                        sub_1455db994();
                        goto L_b30;
                    }
                    v110 = v115;
                    v111 = *(uint8_t *)v4;
                } else {
                    v110 = *(uint8_t *)v2;
                    v111 = v113;
                }
            }
            v119 = ((uint64_t)(v111 + (uint32_t)v110) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v119 = *(uint8_t *)v119 | 2;
        L_b30:
            v106 = ((uint64_t)(v110 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v120 = (uint64_t)(v105 + (uint32_t)*(uint8_t *)v2) << 2;
            v121 = v120 + (uint64_t)g_148fcf880;
            *(uint32_u *)v121 = *(uint32_u *)v121 | 2;
            v122 = v120 + (uint64_t)g_148fcf898;
            *(uint8_t *)v122 = *(uint8_t *)v122 | 2;
            v106 = v120 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v106 = *(uint8_t *)v106 | 2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v123 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v123 = *(uint8_t *)v2;
        }
        v124 = v123 + (uint32_t)*(uint8_t *)v4;
        *(uint32_u *)(g_148fca554 + ((v124 << 6) + ((uint64_t)v124 << 2))) = a2;
    }
    return;
}
