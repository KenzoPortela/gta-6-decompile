#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/renderer/renderer_142053d20.h"
#include "americas/src/sub_story/game/renderer/renderer_143752830.h"
#include "americas/src/sub_story/game/audio/audio_144e57ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450952b0(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v10;
    uint8_t v2, v4;
    void *v3;
    uint64_t v5, v7, v9;
    uint16_t v6;
    struct s_1450952b0_37 *v8;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint8_t *)(*(uint64_u *)v3 + 4756);
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v5 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint16_u *)&g_146ba7c3c;
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v8 = *(ptr_u *)v7;
        if (v8->f0x1236e_16 != v6) {
            v8->f0x1236e_16 = v6;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v6) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
        }
        v9 = v5 + v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)v7;
        }
        v10 = *(uint32_u *)(g_148fcf8e0 + (v9 << 2));
        a1 = (uint32_t)a1;
        if (v8->f0x12368_32 != v10) {
            v8->f0x12368_32 = v10;
            v8->f0x12520_64 = ((uint32_t)(v8->f0x123e8_32 != v10) << 25) | (v8->f0x12520_64 & 0xfffffffffdffffff);
        }
    }
    if ((uint8_t)a1 != 0) {
        sub_145095490(v1, a4);
    }
    if (a3 == 0) {
        return;
    }
    sub_144e57ff0(v1, a4); return;
}

void sub_145095490(uint64_t a1, uint8_t a2)
{
    void *v1, *v22, *v48, *v54, *v87, *v96, *v98, *v104, *v108, *v112;
    struct s_145095490_35 *v2, *v15, *v45;
    uint32_t v3;
    uint128_t v4, v5, v6, v7;
    uint64_t v8, v9, v10, v21, v23, v29, v30, v36, v38, v39, v40, v41, v52, v55, v59, v61, v65, v70, v73,
        v74, v82, v84, v85, v86;
    struct s_145095490_43 *v11;
    uint8_t v12, v13, v20, v24, v26, v28, v31, v33, v34, v37, v42, v44, v51, v53, v56, v57, v58, v60,
        v62, v64, v66, v67, v69, v71, v75, v76, v77, v78, v79, v80, v81, v83, v90, v91, v93, v94, v95,
        v97, v100, v101, v102, v103, v105, v106, v107, v110, v111, v113, v115;
    struct s_145095490_44 *v14;
    struct s_145095490_45 *v16;
    struct s_145095490_46 *v17;
    struct s_145095490_38 *v18, *v49;
    struct s_145095490_47 *v19;
    struct s_145095490_50 *v25;
    struct s_145095490_51 *v27;
    struct s_145095490_52 *v32;
    struct s_145095490_53 *v35;
    struct s_145095490_54 *v43;
    struct s_145095490_59 *v46;
    struct s_145095490_55 *v47;
    struct s_145095490_56 *v50;
    struct s_145095490_42 *v63;
    struct s_145095490_60 *v68;
    struct s_145095490_61 *v72;
    struct s_145095490_57 *v88;
    struct s_145095490_34 *v89;
    struct s_145095490_58 *v92;
    struct s_145095490_62 *v99;
    struct s_145095490_64 *v109;
    struct s_145095490_65 *v114;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)v1;
    if (v2->f0x12360_64 != -1) {
        v2->f0x12360_64 = 0xffffffffffffffff;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    v3 = -(uint32_t)a2 ^ (uint32_t)sub_145095dc0(a1);
    v4 = (uint16_t)v3;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_sitof32x4(v_shuffle32x4(insert128(insert128(v5, v3 >> 4, 32, 32), v3 >> 8, 64, 32) & u128(0xf0000000f, 0xf0000000f), v_lshr32x4(v5, 12), 0, 1, 2, 7));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = v_fmul32x4(v6, u128(0x3d8888893d888889, 0x3d8888893d888889));
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v8 == 0) {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v10 = 16;
        for (;;) {
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            if (v12 != 0) {
                v13 = v12;
            } else {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v14->f0x8_8;
            }
            v15 = *(ptr_u *)v1;
            if (v15 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = *(ptr_u *)v1;
                    v13 = v16->f0x8_8;
                }
                v15->f0x20_64 = v15->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13 = v17->f0x8_8;
            }
            v18 = *(ptr_u *)v9;
            if (v18 != NULL) {
                if (v13 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18 = *(ptr_u *)v9;
                    v13 = v19->f0x8_8;
                }
                v18->f0x20_64 = v18->f0x20_64 | 0x10000000000;
            }
            if (v13 == 0) {
                sub_1455db994();
            }
            v20 = *(uint8_t *)v8;
            if (v20 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v21 = (uint64_t)&g_148fcf8c4;
            } else {
                v22 = (void *)*(uint64_t __seg_gs *)0x58;
                v23 = *(uint64_u *)v22 + 4756;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v24 = *(uint8_t *)v23;
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v26 = v25->f0x8_8;
                    if (v26 == 0) {
                        sub_1455db994();
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v28 = v27->f0x8_8;
                    } else {
                        v28 = v26;
                    }
                    v29 = v24 + (uint32_t)*(uint8_t *)v8;
                    v30 = (v29 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 1;
                    if (v28 == 0) {
                        sub_1455db994();
                        v31 = *(uint8_t *)v23;
                        v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = v32->f0x8_8;
                        if (__builtin_expect(!!(v33 != 0), 0)) {
                            v34 = v33;
                        } else {
                            sub_1455db994();
                            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = v35->f0x8_8;
                        }
                    } else {
                        v31 = *(uint8_t *)v23;
                        v34 = 1;
                    }
                    v36 = ((uint64_t)(v31 + (uint32_t)*(uint8_t *)v8) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | 1;
                    if (v34 != 0) {
                        v37 = *(uint8_t *)v23;
                    } else {
                        sub_1455db994();
                        v37 = *(uint8_t *)v23;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v21 = ((uint64_t)(v37 + (uint32_t)*(uint8_t *)v8) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v38 = (uint64_t)(v20 + (uint32_t)*(uint8_t *)v23) << 2;
                    v39 = v38 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v39 = *(uint32_u *)v39 | 1;
                    v40 = v38 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v40 = *(uint8_t *)v40 | 1;
                    v21 = v38 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v21 = *(uint8_t *)v21 | 1;
            *(uint128_t *)(g_148fca220 + v10) = v7;
            v41 = v10 + 128;
            if (v10 == 656) {
                return;
            }
            v10 = v41;
        }
    }
    v42 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v42 == 0) {
        sub_1455db994();
        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v44 = v43->f0x8_8;
    } else {
        v44 = v42;
    }
    v45 = *(ptr_u *)v1;
    if (v45 != NULL) {
        if (__builtin_expect(!!(v44 == 0), 0)) {
            sub_1455db994();
            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = *(ptr_u *)v1;
            v44 = v46->f0x8_8;
        }
        v45->f0x20_64 = v45->f0x20_64 | 0x10000000000;
    }
    if (v44 == 0) {
        sub_1455db994();
        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v44 = v47->f0x8_8;
    }
    v48 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v49 = *(ptr_u *)v48;
    if (v49 != NULL) {
        if (v44 == 0) {
            sub_1455db994();
            v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v49 = *(ptr_u *)v48;
            v44 = v50->f0x8_8;
            v1 = v48;
        }
        v49->f0x20_64 = v49->f0x20_64 | 0x10000000000;
    }
    if (v44 == 0) {
        sub_1455db994();
    }
    v51 = *(uint8_t *)v8;
    if (v51 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v52 = (uint64_t)&g_148fcf8c4;
        v53 = v51;
    } else {
        v54 = (void *)*(uint64_t __seg_gs *)0x58;
        v55 = *(uint64_u *)v54 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v54 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v56 = *(uint8_t *)v55;
            v57 = v56;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                v58 = *(uint8_t *)v8;
                v59 = ((uint64_t)(v56 + (uint32_t)v58) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v59 = *(uint32_u *)v59 | 1;
                v60 = v58;
                v61 = ((uint64_t)(v60 + (uint32_t)v57) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v61 = *(uint8_t *)v61 | 1;
                v62 = *(uint8_t *)v8;
                v52 = ((uint64_t)(v57 + (uint32_t)v62) << 2) + (uint64_t)&g_148fcf8b0;
                v53 = v62;
            } else {
                sub_1455db994();
                v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v64 = *(uint8_t *)v8;
                v65 = ((uint64_t)(v56 + (uint32_t)v64) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v65 = *(uint32_u *)v65 | 1;
                if (v63->f0x8_8 == 0) {
                    sub_1455db994();
                    v66 = *(uint8_t *)v55;
                    v67 = v66;
                    v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (!(v68->f0x8_8 != 0)) {
                        sub_1455db994();
                        v72 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v73 = v66 + (uint32_t)*(uint8_t *)v8;
                        v74 = (v73 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v74 = *(uint32_u *)v74 | 1;
                        if (v72->f0x8_8 == 0) {
                            sub_1455db994();
                            v75 = *(uint8_t *)v55;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v76 = *(uint8_t *)v8;
                                v52 = ((uint64_t)(v75 + (uint32_t)v76) << 2) + (uint64_t)&g_148fcf8b0;
                                v53 = v76;
                            } else {
                                sub_1455db994();
                                v77 = *(uint8_t *)v8;
                                v52 = ((uint64_t)(v75 + (uint32_t)v77) << 2) + (uint64_t)&g_148fcf8b0;
                                v53 = v77;
                            }
                        } else {
                            v78 = *(uint8_t *)v55;
                            v79 = *(uint8_t *)v8;
                            v52 = ((uint64_t)(v78 + (uint32_t)v79) << 2) + (uint64_t)&g_148fcf8b0;
                            v53 = v79;
                        }
                    } else {
                        v69 = *(uint8_t *)v8;
                        v70 = ((uint64_t)(v69 + (uint32_t)v67) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v70 = *(uint8_t *)v70 | 1;
                        v71 = *(uint8_t *)v8;
                        v52 = ((uint64_t)(v67 + (uint32_t)v71) << 2) + (uint64_t)&g_148fcf8b0;
                        v53 = v71;
                    }
                } else {
                    v80 = *(uint8_t *)v55;
                    v81 = v64;
                    v82 = ((uint64_t)(v81 + (uint32_t)v80) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v82 = *(uint8_t *)v82 | 1;
                    v83 = *(uint8_t *)v8;
                    v52 = ((uint64_t)(v80 + (uint32_t)v83) << 2) + (uint64_t)&g_148fcf8b0;
                    v53 = v83;
                }
            }
        } else {
            v84 = (uint64_t)(v51 + (uint32_t)*(uint8_t *)v55) << 2;
            v85 = v84 + (uint64_t)g_148fcf880;
            *(uint32_u *)v85 = *(uint32_u *)v85 | 1;
            v86 = v84 + (uint64_t)g_148fcf898;
            *(uint8_t *)v86 = *(uint8_t *)v86 | 1;
            v52 = v84 + (uint64_t)&g_148fcf8b0;
            v53 = v51;
        }
    }
    *(uint8_t *)v52 = *(uint8_t *)v52 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v87 = (void *)*(uint64_t __seg_gs *)0x58;
        v88 = *(ptr_u *)(v87 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v89 = *(ptr_u *)v87;
        v90 = v89->f0x1294_8;
        v91 = v90;
        if (v88->f0x8_8 == 0) {
            sub_1455db994();
            v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v93 = *(uint8_t *)v8;
            v94 = v92->f0x8_8;
            *(uint32_u *)(g_148fca230 + ((v90 + (uint32_t)v93) << 7)) = v7;
            if (v94 != 0) {
                v95 = v89->f0x1294_8;
                v53 = v93;
                v96 = (void *)v89 + 4756;
                *(uint32_u *)(g_148fca234 + ((v53 + (uint32_t)v95) << 7)) = (uint32_t)(v7 >> 32);
                v97 = *(uint8_t *)v96;
                goto L_b21;
            }
            sub_1455db994();
            v98 = (void *)*(uint64_t __seg_gs *)0x58;
            v99 = *(ptr_u *)(v98 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v100 = v89->f0x1294_8;
            v101 = v100;
            if (v99->f0x8_8 != 0) {
                v53 = *(uint8_t *)v8;
                v96 = (void *)v89 + 4756;
                *(uint32_u *)(g_148fca234 + ((v53 + (uint32_t)v101) << 7)) = (uint32_t)(v7 >> 32);
                v97 = *(uint8_t *)v96;
                goto L_b21;
            }
            sub_1455db994();
            v102 = *(uint8_t *)v8;
            v103 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fca234 + ((v100 + (uint32_t)v102) << 7)) = (uint32_t)(v7 >> 32);
            if (v103 != 0) {
                v104 = (void *)v89 + 4756;
                v105 = v102;
                v106 = *(uint8_t *)v104;
                v107 = *(uint8_t *)v104;
                *(uint32_u *)(g_148fca238 + ((v105 + (uint32_t)v106) << 7)) = (uint32_t)(v7 >> 64);
                *(uint32_u *)(g_148fca23c + ((v107 + (uint32_t)*(uint8_t *)v8) << 7)) = (uint32_t)(v7 >> 96);
                return;
            }
            sub_1455db994();
            v108 = (void *)*(uint64_t __seg_gs *)0x58;
            v109 = *(ptr_u *)(v108 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v110 = v89->f0x1294_8;
            v111 = v110;
            if (__builtin_expect(!!(v109->f0x8_8 != 0), 0)) {
                v112 = (void *)v89 + 4756;
                v113 = *(uint8_t *)v8;
                v107 = *(uint8_t *)v112;
                *(uint32_u *)(g_148fca238 + ((v113 + (uint32_t)v111) << 7)) = (uint32_t)(v7 >> 64);
                *(uint32_u *)(g_148fca23c + ((v107 + (uint32_t)*(uint8_t *)v8) << 7)) = (uint32_t)(v7 >> 96);
                return;
            }
            sub_1455db994();
            v114 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)(g_148fca238 + ((v110 + (uint32_t)*(uint8_t *)v8) << 7)) = (uint32_t)(v7 >> 64);
            if (v114->f0x8_8 != 0) {
                v107 = v89->f0x1294_8;
                *(uint32_u *)(g_148fca23c + ((v107 + (uint32_t)*(uint8_t *)v8) << 7)) = (uint32_t)(v7 >> 96);
                return;
            }
            sub_1455db994();
            v107 = v89->f0x1294_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)(g_148fca23c + ((v107 + (uint32_t)*(uint8_t *)v8) << 7)) = (uint32_t)(v7 >> 96);
                return;
            }
            sub_1455db994();
            *(uint32_u *)(g_148fca23c + ((v107 + (uint32_t)*(uint8_t *)v8) << 7)) = (uint32_t)(v7 >> 96);
            return;
        }
        v53 = *(uint8_t *)v8;
        v96 = (void *)v89 + 4756;
        *(uint32_u *)(g_148fca230 + ((v53 + (uint32_t)v91) << 7)) = v7;
        *(uint32_u *)(g_148fca234 + ((v53 + (uint32_t)v91) << 7)) = (uint32_t)(v7 >> 32);
    } else {
        v96 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        v115 = *(uint8_t *)v96;
        *(uint32_u *)(g_148fca230 + ((v53 + (uint32_t)v115) << 7)) = v7;
        *(uint32_u *)(g_148fca234 + ((v53 + (uint32_t)v115) << 7)) = (uint32_t)(v7 >> 32);
    }
    v97 = *(uint8_t *)v96;
L_b21:
    v107 = *(uint8_t *)v96;
    *(uint32_u *)(g_148fca238 + ((v53 + (uint32_t)v97) << 7)) = (uint32_t)(v7 >> 64);
    *(uint32_u *)(g_148fca23c + ((v107 + (uint32_t)*(uint8_t *)v8) << 7)) = (uint32_t)(v7 >> 96);
    return;
}

int16_t sub_145095dc0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 >> 3;
    return *(uint16_u *)(g_1465011c0 + ((uint64_t)(v1 < 31 ? v1 : 31) << 1));
}

uint64_t sub_145095de0(uint64_t a1)
{
    uint64_t rbp;
    void *v1;
    uint64_t v2, v4, v9, v19, v21, v26, v27, v32, v37, v41, v45, v49, v53, v57, v58, v59, v60, v61, v62;
    uint8_t v3, v5, v7, v11, v12, v23, v24, v29, v30, v34, v36, v44, v46, v47, v48, v50, v52, v54, v63;
    uint32_t v6, v64;
    struct s_145095de0_34 *v8;
    struct s_145095de0_44 *v10;
    struct s_145095de0_45 *v13;
    struct s_145095de0_37 *v14, *v38;
    struct s_145095de0_46 *v15;
    struct s_145095de0_47 *v16;
    struct s_145095de0_38 *v17, *v42;
    struct s_145095de0_48 *v18;
    struct s_145095de0_49 *v20;
    struct s_145095de0_50 *v22;
    struct s_145095de0_51 *v25;
    struct s_145095de0_52 *v28;
    struct s_145095de0_53 *v31;
    struct s_145095de0_36 *v33;
    struct s_145095de0_55 *v35;
    struct s_145095de0_59 *v39;
    struct s_145095de0_56 *v40;
    struct s_145095de0_57 *v43;
    struct s_145095de0_42 *v51;
    struct s_145095de0_60 *v55;
    struct s_145095de0_61 *v56;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    v5 = *(uint8_t *)v4;
    v6 = v3 + (uint32_t)v5;
    if (__builtin_expect(!!(*(uint32_u *)(g_148fca538 + ((v6 << 6) + ((uint64_t)v6 << 2))) == (uint32_t)a1), 1)) {
        return v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        a1 = (uint32_t)a1;
        sub_1455db994();
        v7 = *(uint8_t *)v4;
        rbp = a1;
    } else {
        v7 = v5;
    }
    if ((v7 & 1) == 0) {
        v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9 = 24;
        do {
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            if (v11 != 0) {
                v12 = v11;
            } else {
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v13->f0x8_8;
            }
            v14 = (struct s_145095de0_37 *)v8->f0x12a8_64;
            if (v14 != NULL) {
                if (v12 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = (struct s_145095de0_37 *)v8->f0x12a8_64;
                    v12 = v15->f0x8_8;
                }
                v14->f0x20_64 = v14->f0x20_64 | 0x10000000000;
            }
            if (v12 == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v16->f0x8_8;
            }
            v17 = (struct s_145095de0_38 *)v8->f0x1108_64;
            if (v17 != NULL) {
                if (v12 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v17 = (struct s_145095de0_38 *)v8->f0x1108_64;
                    v12 = v18->f0x8_8;
                }
                v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
            }
            if (v12 == 0) {
                sub_1455db994();
            }
            if (__builtin_expect(!!(*(uint8_t *)v4 != 1), 0)) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
                v19 = (uint64_t)&g_148fcf8c4;
            } else {
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (__builtin_expect(!!(v20->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                    v21 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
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
                    v21 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v24 = 1;
                }
                v26 = ((uint64_t)((uint8_t)v21 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v26 = *(uint32_u *)v26 | 2;
                if (__builtin_expect(!!(v24 == 0), 0)) {
                    sub_1455db994();
                    v27 = (v21 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v28->f0x8_8;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        v30 = v29;
                    } else {
                        sub_1455db994();
                        v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v30 = v31->f0x8_8;
                    }
                } else {
                    v27 = (v21 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    v30 = 1;
                }
                v32 = ((uint64_t)((uint8_t)v27 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v32 = *(uint32_u *)v32 | 2;
                if (__builtin_expect(!!(v30 == 0), 0)) {
                    sub_1455db994();
                    rbp = (v27 & 0xffffffffffffff00) | *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v27 & 0xffffffffffffff00) | *(uint8_t *)v2;
                }
                v19 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
            }
            *(uint8_t *)v19 = *(uint8_t *)v19 | 2;
            *(uint32_u *)(g_148fca520 + v9) = a1;
            a1 = (uint32_t)a1;
            v9 = v9 + 68;
        } while (v9 != 432);
    } else {
        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = v33->f0x8_8;
        if (v34 == 0) {
            sub_1455db994();
            v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v35->f0x8_8;
            a1 = (uint32_t)a1;
        } else {
            v36 = v34;
        }
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            if (v36 == 0) {
                sub_1455db994();
                v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = *(ptr_u *)v37;
                v36 = v39->f0x8_8;
                a1 = (uint32_t)a1;
            }
            v38->f0x20_64 = v38->f0x20_64 | 0x10000000000;
        }
        if (v36 == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v40->f0x8_8;
            a1 = (uint32_t)a1;
        }
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v42 = *(ptr_u *)v41;
        if (v42 != NULL) {
            if (v36 == 0) {
                sub_1455db994();
                v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = *(ptr_u *)v41;
                v36 = v43->f0x8_8;
                a1 = (uint32_t)a1;
            }
            v42->f0x20_64 = v42->f0x20_64 | 0x10000000000;
        }
        if (v36 == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        v44 = *(uint8_t *)v4;
        if (__builtin_expect(!!(v44 != 1), 1)) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 2;
            v45 = (uint64_t)&g_148fcf8c4;
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = *(uint8_t *)v2;
            v47 = v46;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v48 = *(uint8_t *)v4;
                v49 = ((uint64_t)(v46 + (uint32_t)v48) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v49 = *(uint32_u *)v49 | 2;
                v50 = v48;
            } else {
                sub_1455db994();
                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v52 = *(uint8_t *)v4;
                v53 = ((uint64_t)(v46 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v53 = *(uint32_u *)v53 | 2;
                if (v51->f0x8_8 == 0) {
                    sub_1455db994();
                    v54 = *(uint8_t *)v2;
                    v47 = v54;
                    v55 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v55->f0x8_8 == 0) {
                        sub_1455db994();
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v57 = v54 + (uint32_t)*(uint8_t *)v4;
                        v58 = (v57 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v58 = *(uint32_u *)v58 | 2;
                        if (v56->f0x8_8 == 0) {
                            sub_1455db994();
                            v47 = *(uint8_t *)v2;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v47 = *(uint8_t *)v2;
                        }
                        a1 = (uint32_t)a1;
                        goto L_b26;
                    }
                    v50 = *(uint8_t *)v4;
                } else {
                    v47 = *(uint8_t *)v2;
                    v50 = v52;
                }
            }
            v59 = ((uint64_t)(v50 + (uint32_t)v47) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v59 = *(uint8_t *)v59 | 2;
            a1 = (uint32_t)a1;
        L_b26:
            v45 = ((uint64_t)(v47 + (uint32_t)*(uint8_t *)v4) << 2) + (uint64_t)&g_148fcf8b0;
        } else {
            v60 = (uint64_t)(v44 + (uint32_t)*(uint8_t *)v2) << 2;
            v61 = v60 + (uint64_t)g_148fcf880;
            *(uint32_u *)v61 = *(uint32_u *)v61 | 2;
            v62 = v60 + (uint64_t)g_148fcf898;
            *(uint8_t *)v62 = *(uint8_t *)v62 | 2;
            v45 = v60 + (uint64_t)&g_148fcf8b0;
        }
        *(uint8_t *)v45 = *(uint8_t *)v45 | 2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v63 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            a1 = (uint32_t)a1;
        } else {
            v63 = *(uint8_t *)v2;
        }
        v64 = v63 + (uint32_t)*(uint8_t *)v4;
        v19 = (v64 << 6) + ((uint64_t)v64 << 2);
        *(uint32_u *)(g_148fca538 + v19) = a1;
    }
    return v19;
}

uint64_t sub_145096530(uint64_t a1, uint64_t a2)
{
    void *v1, *v5;
    uint64_t v2, v11, v12, v28, v29, v35, v37, v38, v39, v40, v45, v49, v54, v60, v61, v68, v70, v71,
        v72, v77, v94, v95, v101, v103, v104, v105, v106, v110, v114, v118, v123, v125, v129, v133, v136,
        v137, v142, v144, v145, v146, v151, v158, v165;
    uint8_t v3, v6, v9, v14, v15, v22, v23, v25, v27, v30, v32, v33, v36, v42, v44, v53, v55, v57, v58,
        v62, v64, v65, v69, v73, v74, v79, v80, v87, v89, v91, v93, v96, v98, v99, v102, v107, v109, v117,
        v119, v120, v121, v122, v124, v126, v128, v130, v132, v134, v138, v139, v140, v141, v143, v147,
        v148, v150, v152, v153, v154, v156, v157, v159, v160, v161, v163;
    struct s_145096530_34 *v4, *v10, *v76;
    float v7;
    bool v8;
    struct s_145096530_61 *v13;
    struct s_145096530_62 *v16;
    struct s_145096530_36 *v17, *v46, *v75, *v82, *v111;
    struct s_145096530_63 *v18;
    struct s_145096530_64 *v19;
    struct s_145096530_39 *v20, *v50, *v85, *v115;
    struct s_145096530_65 *v21;
    struct s_145096530_68 *v24;
    struct s_145096530_69 *v26;
    struct s_145096530_70 *v31;
    struct s_145096530_71 *v34;
    struct s_145096530_45 *v41;
    struct s_145096530_81 *v43;
    struct s_145096530_85 *v47;
    struct s_145096530_82 *v48;
    struct s_145096530_83 *v51;
    uint32_t v52, v67;
    struct s_145096530_48 *v56;
    struct s_145096530_49 *v59;
    struct s_145096530_86 *v63;
    struct s_145096530_87 *v66;
    struct s_145096530_50 *v78;
    struct s_145096530_51 *v81;
    struct s_145096530_52 *v83;
    struct s_145096530_53 *v84;
    struct s_145096530_54 *v86;
    v256_t v88;
    struct s_145096530_57 *v90;
    struct s_145096530_58 *v92;
    struct s_145096530_59 *v97;
    struct s_145096530_60 *v100;
    struct s_145096530_73 *v108;
    struct s_145096530_78 *v112;
    struct s_145096530_74 *v113;
    struct s_145096530_75 *v116;
    struct s_145096530_43 *v127;
    struct s_145096530_79 *v131;
    struct s_145096530_80 *v135;
    struct s_145096530_76 *v149;
    struct s_145096530_89 *v155;
    struct s_145096530_92 *v162;
    struct s_145096530_93 *v164;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4756;
        v3 = *(uint8_t *)v2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v3 = *(uint8_t *)v2;
    }
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (__builtin_expect(!!((uint8_t)a1 == 0), 1)) {
        v5 = (void *)v4;
    } else {
        v6 = v4->f0x1110_8;
        v7 = *(float_u *)(g_148fca220 + ((v3 + (uint32_t)v6) << 7));
        v8 = f32_unordered(v7, 1.0f);
        if (__builtin_expect(!!(f32_lessgreater(v7, 1.0f) || v8), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v9 = v4->f0x1110_8;
                a1 = (uint32_t)a1;
                a2 = (uint32_t)a2;
            } else {
                v9 = v6;
            }
            if ((v9 & 1) == 0) {
                v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(uint8_t *)local_98 = a2;
                *(v256_u *)local_78 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
                v11 = 0;
                for (;;) {
                    v12 = *(uint64_t __seg_gs *)0x58;
                    v13 = *(ptr_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = v13->f0x8_8;
                    if (v14 != 0) {
                        v15 = v14;
                    } else {
                        sub_1455db994();
                        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v15 = v16->f0x8_8;
                        v12 = __clobbered_rdx;
                    }
                    v17 = (struct s_145096530_36 *)v10->f0x12a8_64;
                    if (v17 != NULL) {
                        if (v15 == 0) {
                            sub_1455db994();
                            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v17 = (struct s_145096530_36 *)v10->f0x12a8_64;
                            v15 = v18->f0x8_8;
                        }
                        v17->f0x20_64 = v17->f0x20_64 | 0x10000000000;
                        v12 = 0x10000000000;
                    }
                    if (v15 == 0) {
                        sub_1455db994();
                        v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v15 = v19->f0x8_8;
                        v12 = __clobbered_rdx;
                    }
                    v20 = (struct s_145096530_39 *)v10->f0x1108_64;
                    if (v20 != NULL) {
                        if (v15 == 0) {
                            sub_1455db994();
                            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v20 = (struct s_145096530_39 *)v10->f0x1108_64;
                            v15 = v21->f0x8_8;
                        }
                        v20->f0x20_64 = v20->f0x20_64 | 0x10000000000;
                        v12 = 0x10000000000;
                    }
                    if (v15 == 0) {
                        sub_1455db994();
                        v12 = __clobbered_rdx;
                    }
                    v22 = v4->f0x1110_8;
                    if (v22 != 1) {
                        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                        v5 = (void *)&g_148fcf8c4;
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
                        v28 = v23 + (uint32_t)v4->f0x1110_8;
                        v29 = (v28 << 2) + (uint64_t)g_148fcf880;
                        *(uint32_u *)v29 = *(uint32_u *)v29 | 1;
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
                        v35 = ((uint64_t)(v30 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v35 = *(uint32_u *)v35 | 1;
                        if (v33 != 0) {
                            v36 = *(uint8_t *)v2;
                        } else {
                            sub_1455db994();
                            v36 = *(uint8_t *)v2;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        v5 = (void *)&g_148fcf8b0 + ((uint64_t)(v36 + (uint32_t)v4->f0x1110_8) << 2);
                        v12 = (uint64_t)g_148fcf880;
                    } else {
                        v37 = (uint64_t)(v22 + (uint32_t)*(uint8_t *)v2) << 2;
                        v38 = v37 + (uint64_t)g_148fcf880;
                        *(uint32_u *)v38 = *(uint32_u *)v38 | 1;
                        v39 = v37 + (uint64_t)g_148fcf898;
                        *(uint8_t *)v39 = *(uint8_t *)v39 | 1;
                        v5 = (void *)&g_148fcf8b0 + v37;
                        v12 = (uint64_t)g_148fcf880;
                    }
                    *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
                    a2 = (v12 & 0xffffffffffffff00) | *(uint8_t *)local_98;
                    *(uint32_u *)(g_148fca220 + v11) = 0x3f800000;
                    v40 = v11 + 128;
                    a1 = (uint32_t)a1;
                    if (v11 == 640) break;
                    v11 = v40;
                }
            } else {
                v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v42 = v41->f0x8_8;
                if (v42 == 0) {
                    sub_1455db994();
                    v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v44 = v43->f0x8_8;
                    a1 = (uint32_t)a1;
                    a2 = (uint32_t)a2;
                } else {
                    v44 = v42;
                }
                v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
                v46 = *(ptr_u *)v45;
                if (v46 != NULL) {
                    if (v44 == 0) {
                        sub_1455db994();
                        v47 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v46 = *(ptr_u *)v45;
                        v44 = v47->f0x8_8;
                        a1 = (uint32_t)a1;
                        a2 = (uint32_t)a2;
                    }
                    v46->f0x20_64 = v46->f0x20_64 | 0x10000000000;
                }
                if (__builtin_expect(!!(v44 == 0), 1)) {
                    sub_1455db994();
                    v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v44 = v48->f0x8_8;
                    a1 = (uint32_t)a1;
                    a2 = (uint32_t)a2;
                }
                v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
                v50 = *(ptr_u *)v49;
                if (v50 != NULL) {
                    if (v44 == 0) {
                        sub_1455db994();
                        v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v50 = *(ptr_u *)v49;
                        v44 = v51->f0x8_8;
                        a1 = (uint32_t)a1;
                        a2 = (uint32_t)a2;
                    }
                    v50->f0x20_64 = v50->f0x20_64 | 0x10000000000;
                }
                if (v44 == 0) {
                    a2 = (uint32_t)a2;
                    sub_1455db994();
                    a1 = (uint32_t)a1;
                    v52 = a2;
                } else {
                    v52 = 0;
                }
                v53 = v4->f0x1110_8;
                if (v53 != 1) {
                    *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                    *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
                    *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                    v54 = (uint64_t)&g_148fcf8c4;
                } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    v52 = a1;
                    sub_1455db994();
                    v55 = *(uint8_t *)v2;
                    v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v57 = v56->f0x8_8;
                    if (v57 != 0) {
                        v58 = v57;
                    } else {
                        sub_1455db994();
                        v59 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v58 = v59->f0x8_8;
                    }
                    v60 = v55 + (uint32_t)v4->f0x1110_8;
                    v61 = (v60 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v61 = *(uint32_u *)v61 | 1;
                    if (v58 == 0) {
                        sub_1455db994();
                        v62 = *(uint8_t *)v2;
                        v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v64 = v63->f0x8_8;
                        if (v64 != 0) {
                            v65 = v64;
                        } else {
                            sub_1455db994();
                            v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v65 = v66->f0x8_8;
                        }
                        v67 = a2;
                    } else {
                        v62 = *(uint8_t *)v2;
                        v65 = 1;
                        v67 = a2;
                    }
                    v68 = ((uint64_t)(v62 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v68 = *(uint32_u *)v68 | 1;
                    if (v65 == 0) {
                        sub_1455db994();
                        v69 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v67 = a2;
                    } else {
                        v69 = *(uint8_t *)v2;
                    }
                    v54 = ((uint64_t)(v69 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)&g_148fcf8b0;
                    a2 = v67;
                    a1 = v52;
                } else {
                    v70 = (uint64_t)(v53 + (uint32_t)*(uint8_t *)v2) << 2;
                    v71 = v70 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v71 = *(uint32_u *)v71 | 1;
                    v72 = v70 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v72 = *(uint8_t *)v72 | 1;
                    v54 = v70 + (uint64_t)&g_148fcf8b0;
                }
                *(uint8_t *)v54 = *(uint8_t *)v54 | 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v73 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    a2 = (uint32_t)a2;
                    a1 = (uint32_t)a1;
                } else {
                    v73 = *(uint8_t *)v2;
                }
                v74 = v4->f0x1110_8;
                *(uint32_u *)(g_148fca220 + ((v73 + (uint32_t)v74) << 7)) = 0x3f800000;
                v5 = (void *)(uint64_t)v74;
            }
        } else {
            v5 = (void *)(uint64_t)v6;
        }
    }
    if ((uint8_t)a2 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = (uint32_t)a1;
        }
        v75 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        if (v75->f0x12360_64 != -1) {
            v75->f0x12360_64 = 0xffffffffffffffff;
            v75->f0x12522_8 = v75->f0x12522_8 | 0x20;
            if (__builtin_expect(!!((uint8_t)a1 == 0), 1)) {
                return (uint64_t)v75;
            }
            a1 = 1;
        } else {
            v5 = (void *)v75;
        }
    }
    if (__builtin_expect(!!((uint8_t)a1 == 0), 1)) {
        return (uint64_t)v5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (v4->f0x1110_8 == 0) {
        v76 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_98 = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
        v77 = 16;
        for (;;) {
            v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v79 = v78->f0x8_8;
            if (v79 != 0) {
                v80 = v79;
            } else {
                sub_1455db994();
                v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v80 = v81->f0x8_8;
            }
            v82 = (struct s_145096530_36 *)v76->f0x12a8_64;
            if (v82 != NULL) {
                if (v80 == 0) {
                    sub_1455db994();
                    v83 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v82 = (struct s_145096530_36 *)v76->f0x12a8_64;
                    v80 = v83->f0x8_8;
                }
                v82->f0x20_64 = v82->f0x20_64 | 0x10000000000;
            }
            if (v80 == 0) {
                sub_1455db994();
                v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v80 = v84->f0x8_8;
            }
            v85 = (struct s_145096530_39 *)v76->f0x1108_64;
            if (v85 != NULL) {
                if (v80 == 0) {
                    sub_1455db994();
                    v86 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v85 = (struct s_145096530_39 *)v76->f0x1108_64;
                    v80 = v86->f0x8_8;
                }
                v85->f0x20_64 = v85->f0x20_64 | 0x10000000000;
            }
            if (v80 == 0) {
                sub_1455db994();
            }
            v87 = v4->f0x1110_8;
            if (v87 != 1) {
                v88 = *(v256_u *)local_98;
                *(v256_t *)g_148fcf880 = or256(v88, *(v256_u *)g_148fcf880);
                *(v256_t *)&g_148fcf8a0 = or256(v88, *(v256_u *)&g_148fcf8a0);
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
                v5 = (void *)&g_148fcf8c4;
            } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v89 = *(uint8_t *)v2;
                v90 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v91 = v90->f0x8_8;
                if (v91 == 0) {
                    sub_1455db994();
                    v92 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v93 = v92->f0x8_8;
                } else {
                    v93 = v91;
                }
                v94 = v89 + (uint32_t)v4->f0x1110_8;
                v95 = (v94 << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v95 = *(uint32_u *)v95 | 1;
                if (v93 == 0) {
                    sub_1455db994();
                    v96 = *(uint8_t *)v2;
                    v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v98 = v97->f0x8_8;
                    if (__builtin_expect(!!(v98 != 0), 0)) {
                        v99 = v98;
                    } else {
                        sub_1455db994();
                        v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v99 = v100->f0x8_8;
                    }
                } else {
                    v96 = *(uint8_t *)v2;
                    v99 = 1;
                }
                v101 = ((uint64_t)(v96 + (uint32_t)v4->f0x1110_8) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v101 = *(uint32_u *)v101 | 1;
                if (v99 != 0) {
                    v102 = *(uint8_t *)v2;
                } else {
                    sub_1455db994();
                    v102 = *(uint8_t *)v2;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                v5 = (void *)&g_148fcf8b0 + ((uint64_t)(v102 + (uint32_t)v4->f0x1110_8) << 2);
            } else {
                v103 = (uint64_t)(v87 + (uint32_t)*(uint8_t *)v2) << 2;
                v104 = v103 + (uint64_t)g_148fcf880;
                *(uint32_u *)v104 = *(uint32_u *)v104 | 1;
                v105 = v103 + (uint64_t)g_148fcf898;
                *(uint8_t *)v105 = *(uint8_t *)v105 | 1;
                v5 = (void *)&g_148fcf8b0 + v103;
            }
            *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
            *(uint64_u *)(g_148fca220 + v77) = 0x3f8000003f800000;
            *(uint64_u *)(g_148fca220 + v77 + 8) = 0x3f8000003f800000;
            v106 = v77 + 128;
            if (__builtin_expect(!!(v77 == 656), 1)) {
                return (uint64_t)v5;
            }
            v77 = v106;
        }
    }
    v107 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v107 == 0) {
        sub_1455db994();
        v108 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v109 = v108->f0x8_8;
    } else {
        v109 = v107;
    }
    v110 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v111 = *(ptr_u *)v110;
    if (v111 != NULL) {
        if (v109 == 0) {
            sub_1455db994();
            v112 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v111 = *(ptr_u *)v110;
            v109 = v112->f0x8_8;
        }
        v111->f0x20_64 = v111->f0x20_64 | 0x10000000000;
    }
    if (v109 == 0) {
        sub_1455db994();
        v113 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v109 = v113->f0x8_8;
    }
    v114 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v115 = *(ptr_u *)v114;
    if (v115 != NULL) {
        if (v109 == 0) {
            sub_1455db994();
            v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v115 = *(ptr_u *)v114;
            v109 = v116->f0x8_8;
        }
        v115->f0x20_64 = v115->f0x20_64 | 0x10000000000;
    }
    if (v109 == 0) {
        sub_1455db994();
    }
    v117 = v4->f0x1110_8;
    if (__builtin_expect(!!(v117 != 1), 1)) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
        v118 = (uint64_t)&g_148fcf8c4;
        v119 = 0;
        v120 = v117;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v121 = *(uint8_t *)v2;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
            v122 = v4->f0x1110_8;
            v123 = ((uint64_t)(v121 + (uint32_t)v122) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v123 = *(uint32_u *)v123 | 1;
            v119 = v121;
            v124 = v122;
            v125 = ((uint64_t)(v124 + (uint32_t)v119) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v125 = *(uint8_t *)v125 | 1;
            v126 = v4->f0x1110_8;
            v118 = ((uint64_t)(v119 + (uint32_t)v126) << 2) + (uint64_t)&g_148fcf8b0;
            v120 = v126;
        } else {
            sub_1455db994();
            v127 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v128 = v4->f0x1110_8;
            v129 = ((uint64_t)(v121 + (uint32_t)v128) << 2) + (uint64_t)g_148fcf880;
            *(uint32_u *)v129 = *(uint32_u *)v129 | 1;
            if (v127->f0x8_8 == 0) {
                sub_1455db994();
                v130 = *(uint8_t *)v2;
                v131 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                if (!(v131->f0x8_8 != 0)) {
                    sub_1455db994();
                    v135 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v136 = v130 + (uint32_t)v4->f0x1110_8;
                    v137 = (v136 << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v137 = *(uint32_u *)v137 | 1;
                    if (v135->f0x8_8 == 0) {
                        sub_1455db994();
                        v119 = *(uint8_t *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v138 = v4->f0x1110_8;
                            v118 = ((uint64_t)(v119 + (uint32_t)v138) << 2) + (uint64_t)&g_148fcf8b0;
                            v120 = v138;
                        } else {
                            sub_1455db994();
                            v139 = v4->f0x1110_8;
                            v118 = ((uint64_t)(v119 + (uint32_t)v139) << 2) + (uint64_t)&g_148fcf8b0;
                            v120 = v139;
                        }
                    } else {
                        v119 = *(uint8_t *)v2;
                        v140 = v4->f0x1110_8;
                        v118 = ((uint64_t)(v119 + (uint32_t)v140) << 2) + (uint64_t)&g_148fcf8b0;
                        v120 = v140;
                    }
                } else {
                    v119 = v130;
                    v132 = v4->f0x1110_8;
                    v133 = ((uint64_t)(v132 + (uint32_t)v119) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v133 = *(uint8_t *)v133 | 1;
                    v134 = v4->f0x1110_8;
                    v118 = ((uint64_t)(v119 + (uint32_t)v134) << 2) + (uint64_t)&g_148fcf8b0;
                    v120 = v134;
                }
            } else {
                v119 = *(uint8_t *)v2;
                v141 = v128;
                v142 = ((uint64_t)(v141 + (uint32_t)v119) << 2) + (uint64_t)g_148fcf898;
                v143 = v4->f0x1110_8;
                *(uint8_t *)v142 = *(uint8_t *)v142 | 1;
                v118 = ((uint64_t)(v119 + (uint32_t)v143) << 2) + (uint64_t)&g_148fcf8b0;
                v120 = v143;
            }
        }
    } else {
        v144 = (uint64_t)(v117 + (uint32_t)*(uint8_t *)v2) << 2;
        v145 = v144 + (uint64_t)g_148fcf880;
        *(uint32_u *)v145 = *(uint32_u *)v145 | 1;
        v146 = v144 + (uint64_t)g_148fcf898;
        *(uint8_t *)v146 = *(uint8_t *)v146 | 1;
        v118 = v144 + (uint64_t)&g_148fcf8b0;
        v119 = 0;
        v120 = v117;
    }
    *(uint8_t *)v118 = *(uint8_t *)v118 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v147 = *(uint8_t *)v2;
        v148 = v147;
        v149 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v149->f0x8_8 == 0) {
            sub_1455db994();
            v150 = v4->f0x1110_8;
            v151 = (v147 + (uint32_t)v150) << 7;
            v152 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fca230 + v151) = 0x3f800000;
            if (__builtin_expect(!!(v152 != 0), 1)) {
                v148 = *(uint8_t *)v2;
                v153 = v150;
                *(uint32_u *)(g_148fca234 + ((v153 + (uint32_t)v148) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca238 + ((v153 + (uint32_t)v148) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v154 = *(uint8_t *)v2;
            v148 = v154;
            v155 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v155->f0x8_8 != 0) {
                v156 = v4->f0x1110_8;
                *(uint32_u *)(g_148fca234 + ((v156 + (uint32_t)v148) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca238 + ((v156 + (uint32_t)v148) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v157 = v4->f0x1110_8;
            v158 = (v154 + (uint32_t)v157) << 7;
            v159 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fca234 + v158) = 0x3f800000;
            if (__builtin_expect(!!(v159 != 0), 0)) {
                v148 = *(uint8_t *)v2;
                v160 = v157;
                *(uint32_u *)(g_148fca238 + ((v160 + (uint32_t)v148) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v161 = *(uint8_t *)v2;
            v148 = v161;
            v162 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v162->f0x8_8 != 0) {
                v163 = v4->f0x1110_8;
                *(uint32_u *)(g_148fca238 + ((v163 + (uint32_t)v148) << 7)) = 0x3f800000;
                *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v164 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v165 = (v161 + (uint32_t)v4->f0x1110_8) << 7;
            *(uint32_u *)(g_148fca238 + v165) = 0x3f800000;
            if (v164->f0x8_8 != 0) {
                v148 = *(uint8_t *)v2;
                *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            v148 = *(uint8_t *)v2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
                return (uint64_t)g_148fca220;
            }
            sub_1455db994();
            *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
            return (uint64_t)g_148fca220;
        }
        v120 = v4->f0x1110_8;
        *(uint32_u *)(g_148fca230 + ((v120 + (uint32_t)v148) << 7)) = 0x3f800000;
        *(uint32_u *)(g_148fca234 + ((v120 + (uint32_t)v148) << 7)) = 0x3f800000;
    } else {
        v148 = *(uint8_t *)v2;
        *(uint32_u *)(g_148fca230 + ((v120 + (uint32_t)v148) << 7)) = 0x3f800000;
        *(uint32_u *)(g_148fca234 + ((v120 + (uint32_t)v148) << 7)) = 0x3f800000;
    }
    *(uint32_u *)(g_148fca238 + ((v120 + (uint32_t)v148) << 7)) = 0x3f800000;
    *(uint32_u *)(g_148fca23c + ((v148 + (uint32_t)v4->f0x1110_8) << 7)) = 0x3f800000;
    return (uint64_t)g_148fca220;
}
