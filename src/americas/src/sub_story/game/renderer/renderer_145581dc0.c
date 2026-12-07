#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145581dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145581dc0(struct s_145581dc0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v3, v14, v15, v17, v23, v24, v30, v33, v34, v35, v36, v42, v46, v50, v52, v58, v59, v64,
        v65, v66, v67, v90, v92, v105, v107, v113, v114, v120, v122, v123, v124, v125, v131, v137, v147,
        v151, v155, v159, v160, v161, v162, v163, v164;
    struct s_145581dc0_34 *v2, *v76, *v91;
    struct s_145581dc0_47 *v4;
    uint8_t v5, v6, v13, v18, v20, v22, v25, v27, v28, v31, v32, v37, v39, v41, v49, v53, v55, v56, v61,
        v62, v72, v73, v74, v78, v80, v81, v85, v86, v89, v96, v97, v104, v108, v110, v112, v115, v117,
        v118, v121, v127, v128, v132, v133, v146, v148, v149, v150, v152, v154, v156;
    struct s_145581dc0_48 *v7;
    struct s_145581dc0_36 *v8, *v43, *v99, *v140;
    struct s_145581dc0_49 *v9;
    struct s_145581dc0_50 *v10;
    struct s_145581dc0_37 *v11, *v47, *v102, *v144;
    struct s_145581dc0_51 *v12;
    void *v16, *v51, *v69, *v71, *v106, *v129, *v139, *v143;
    struct s_145581dc0_54 *v19;
    struct s_145581dc0_63 *v21;
    struct s_145581dc0_64 *v26;
    struct s_145581dc0_65 *v29;
    struct s_145581dc0_35 *v38;
    struct s_145581dc0_74 *v40;
    struct s_145581dc0_84 *v44;
    struct s_145581dc0_75 *v45;
    struct s_145581dc0_76 *v48;
    struct s_145581dc0_45 *v54;
    struct s_145581dc0_46 *v57;
    struct s_145581dc0_86 *v60;
    struct s_145581dc0_87 *v63;
    uint32_t v68, v77, v83, v88;
    struct s_145581dc0_77 *v70;
    struct s_145581dc0_78 *v75;
    struct s_145581dc0_79 *v79;
    struct s_145581dc0_80 *v82;
    struct s_145581dc0_81 *v84;
    struct s_145581dc0_82 *v87;
    v256_t v93, v94, v135, v136;
    struct s_145581dc0_55 *v95;
    struct s_145581dc0_56 *v98;
    struct s_145581dc0_57 *v100;
    struct s_145581dc0_58 *v101;
    struct s_145581dc0_59 *v103;
    struct s_145581dc0_62 *v109;
    struct s_145581dc0_66 *v111;
    struct s_145581dc0_67 *v116;
    struct s_145581dc0_68 *v119;
    struct s_145581dc0_41 *v126;
    struct s_145581dc0_69 *v130;
    struct s_145581dc0_70 *v134;
    struct s_145581dc0_71 *v138;
    struct s_145581dc0_85 *v141;
    struct s_145581dc0_72 *v142;
    struct s_145581dc0_73 *v145;
    struct s_145581dc0_44 *v153;
    struct s_145581dc0_89 *v157;
    struct s_145581dc0_90 *v158;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(v256_u *)local_78 = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
        v3 = 956;
        for (;;) {
            v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v4->f0x8_8;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v7->f0x8_8;
            }
            v8 = (struct s_145581dc0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145581dc0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145581dc0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145581dc0_37 *)v2->f0x1108_64;
                    v6 = v12->f0x8_8;
                }
                v11->f0x20_64 = v11->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
            }
            v13 = *(uint8_t *)v1;
            if (v13 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v14 = (uint64_t)&g_148fcf8c4;
                v15 = v13;
            } else {
                v16 = (void *)*(uint64_t __seg_gs *)0x58;
                local_88 = (uint64_t)&v2->f0x1108_64;
                v17 = *(uint64_u *)v16 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_80 = (uint64_t)&v2->f0x12a8_64;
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
                    *(uint32_u *)v24 = *(uint32_u *)v24 | 8;
                    if (v22 == 0) {
                        sub_1455db994();
                        v25 = *(uint8_t *)v17;
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v27 = v26->f0x8_8;
                        if (v27 != 0) {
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
                    *(uint32_u *)v30 = *(uint32_u *)v30 | 8;
                    if (v28 != 0) {
                        v31 = *(uint8_t *)v17;
                    } else {
                        sub_1455db994();
                        v31 = *(uint8_t *)v17;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v32 = *(uint8_t *)v1;
                    v14 = ((uint64_t)(v31 + (uint32_t)v32) << 2) + (uint64_t)&g_148fcf8b0;
                    v15 = v32;
                } else {
                    v33 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v17) << 2;
                    v34 = v33 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v34 = *(uint32_u *)v34 | 8;
                    v35 = v33 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v35 = *(uint8_t *)v35 | 8;
                    v14 = v33 + (uint64_t)&g_148fcf8b0;
                    v15 = v13;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            *(uint32_u *)(g_148fcaeb4 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fcaeb8 + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fcaebc + v3) = a1->f0x8_32;
            *(uint32_u *)(g_148fcaec0 + v3) = a1->f0xc_32;
            v36 = v3 + 2044;
            if (v3 == 0x2ba8) {
                v37 = 192;
                break;
            }
            v3 = v36;
        }
    } else {
        v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v39 = v38->f0x8_8;
        if (v39 == 0) {
            sub_1455db994();
            v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v40->f0x8_8;
        } else {
            v41 = v39;
        }
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v43 = *(ptr_u *)v42;
        if (v43 != NULL) {
            if (v41 == 0) {
                sub_1455db994();
                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v43 = *(ptr_u *)v42;
                v41 = v44->f0x8_8;
            }
            v43->f0x20_64 = v43->f0x20_64 | 0x10000000000;
        }
        if (v41 == 0) {
            sub_1455db994();
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v41 = v45->f0x8_8;
        }
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v47 = *(ptr_u *)v46;
        if (v47 != NULL) {
            if (v41 == 0) {
                sub_1455db994();
                v48 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = *(ptr_u *)v46;
                v41 = v48->f0x8_8;
            }
            v47->f0x20_64 = v47->f0x20_64 | 0x10000000000;
        }
        if (v41 == 0) {
            sub_1455db994();
        }
        v49 = *(uint8_t *)v1;
        if (v49 != 1) {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
            v50 = (uint64_t)&g_148fcf8c4;
        } else {
            v51 = (void *)*(uint64_t __seg_gs *)0x58;
            v52 = *(uint64_u *)v51 + 4756;
            if (*(uint8_t *)(*(uint64_u *)(v51 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v53 = *(uint8_t *)v52;
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v55 = v54->f0x8_8;
                if (v55 != 0) {
                    v56 = v55;
                } else {
                    sub_1455db994();
                    v57 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v56 = v57->f0x8_8;
                }
                v58 = ((uint64_t)(v53 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v58 = *(uint32_u *)v58 | 8;
                if (v56 == 0) {
                    sub_1455db994();
                    v59 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v61 = v60->f0x8_8;
                    if (v61 != 0) {
                        v62 = v61;
                    } else {
                        sub_1455db994();
                        v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v62 = v63->f0x8_8;
                    }
                } else {
                    v59 = (rbp & 0xffffffffffffff00) | *(uint8_t *)v52;
                    v62 = 1;
                }
                v64 = ((uint64_t)((uint8_t)v59 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v64 = *(uint32_u *)v64 | 8;
                if (v62 == 0) {
                    sub_1455db994();
                    rbp = (v59 & 0xffffffffffffff00) | *(uint8_t *)v52;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    rbp = (v59 & 0xffffffffffffff00) | *(uint8_t *)v52;
                }
                v50 = ((uint64_t)((uint8_t)rbp + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            } else {
                v65 = (uint64_t)(v49 + (uint32_t)*(uint8_t *)v52) << 2;
                v66 = v65 + (uint64_t)g_148fcf880;
                *(uint32_u *)v66 = *(uint32_u *)v66 | 8;
                v67 = v65 + (uint64_t)g_148fcf898;
                *(uint8_t *)v67 = *(uint8_t *)v67 | 8;
                v50 = v65 + (uint64_t)&g_148fcf8b0;
            }
        }
        *(uint8_t *)v50 = *(uint8_t *)v50 | 8;
        v68 = a1->f0x0_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v69 = (void *)*(uint64_t __seg_gs *)0x58;
            v70 = *(ptr_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v71 = (void *)(*(uint64_u *)v69 + 4756);
            v72 = v70->f0x8_8;
            v73 = *(uint8_t *)v71;
            if (v72 != 0) {
                v74 = v72;
            } else {
                sub_1455db994();
                v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v74 = v75->f0x8_8;
            }
        } else {
            v76 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v73 = v76->f0x1294_8;
            v74 = 1;
            v71 = (void *)v76 + 4756;
        }
        *(uint32_u *)(g_148fcb270 + (*(uint8_t *)v1 + (uint64_t)v73) * 2044) = v68;
        v77 = a1->f0x4_32;
        if (v74 == 0) {
            sub_1455db994();
            v78 = *(uint8_t *)v71;
            v79 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v80 = v79->f0x8_8;
            if (v80 != 0) {
                v81 = v80;
            } else {
                sub_1455db994();
                v82 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v81 = v82->f0x8_8;
            }
        } else {
            v78 = *(uint8_t *)v71;
            v81 = 1;
        }
        *(uint32_u *)(g_148fcb274 + (*(uint8_t *)v1 + (uint64_t)v78) * 2044) = v77;
        v83 = a1->f0x8_32;
        if (v81 == 0) {
            sub_1455db994();
            v37 = *(uint8_t *)v71;
            v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v85 = v84->f0x8_8;
            if (v85 != 0) {
                v86 = v85;
            } else {
                sub_1455db994();
                v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = v87->f0x8_8;
            }
        } else {
            v37 = *(uint8_t *)v71;
            v86 = 1;
        }
        *(uint32_u *)(g_148fcb278 + (*(uint8_t *)v1 + (uint64_t)v37) * 2044) = v83;
        v88 = a1->f0xc_32;
        if (v86 == 0) {
            sub_1455db994();
            v89 = *(uint8_t *)v71;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v89 = *(uint8_t *)v71;
        }
        v15 = *(uint8_t *)v1;
        *(uint32_u *)(g_148fcb27c + (v89 + v15) * 2044) = v88;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v90);
        v15 = (v90 & 0xffffffffffffff00) | *(uint8_t *)v1;
    }
    if (((uint8_t)v15 & 1) == 0) {
        v91 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v92 = 864;
        for (;;) {
            v93 = *(v256_u *)a2;
            v94 = *(v256_u *)(a2 + 32);
            *(v256_u *)(g_148fcaef0 + v92) = *(v256_u *)(a2 + 48);
            *(v256_u *)(g_148fcaee0 + v92) = v94;
            *(v256_u *)(g_148fcaec0 + v92) = v93;
            v95 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v96 = v95->f0x8_8;
            if (v96 != 0) {
                v97 = v96;
            } else {
                sub_1455db994();
                v98 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v97 = v98->f0x8_8;
            }
            v99 = (struct s_145581dc0_36 *)v91->f0x12a8_64;
            if (v99 != NULL) {
                if (v97 == 0) {
                    sub_1455db994();
                    v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v99 = (struct s_145581dc0_36 *)v91->f0x12a8_64;
                    v97 = v100->f0x8_8;
                }
                v99->f0x20_64 = v99->f0x20_64 | 0x10000000000;
            }
            if (v97 == 0) {
                sub_1455db994();
                v101 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v97 = v101->f0x8_8;
            }
            v102 = (struct s_145581dc0_37 *)v91->f0x1108_64;
            if (v102 != NULL) {
                if (v97 == 0) {
                    sub_1455db994();
                    v103 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v102 = (struct s_145581dc0_37 *)v91->f0x1108_64;
                    v97 = v103->f0x8_8;
                }
                v102->f0x20_64 = v102->f0x20_64 | 0x10000000000;
            }
            if (v97 == 0) {
                sub_1455db994();
            }
            v104 = *(uint8_t *)v1;
            if (v104 != 1) {
                *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
                v105 = (uint64_t)&g_148fcf8c4;
            } else {
                v106 = (void *)*(uint64_t __seg_gs *)0x58;
                local_88 = (uint64_t)&v91->f0x12a8_64;
                v107 = *(uint64_u *)v106 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v106 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v108 = *(uint8_t *)v107;
                    v109 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v110 = v109->f0x8_8;
                    if (v110 == 0) {
                        sub_1455db994();
                        v111 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v112 = v111->f0x8_8;
                    } else {
                        v112 = v110;
                    }
                    v113 = v108 + (uint32_t)*(uint8_t *)v1;
                    v114 = (v113 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v114 = *(uint32_u *)v114 | 8;
                    if (v112 == 0) {
                        sub_1455db994();
                        v115 = *(uint8_t *)v107;
                        v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v117 = v116->f0x8_8;
                        if (v117 != 0) {
                            v118 = v117;
                        } else {
                            sub_1455db994();
                            v119 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v118 = v119->f0x8_8;
                        }
                    } else {
                        v115 = *(uint8_t *)v107;
                        v118 = 1;
                    }
                    v120 = ((uint64_t)(v115 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v120 = *(uint32_u *)v120 | 8;
                    if (v118 != 0) {
                        v121 = *(uint8_t *)v107;
                    } else {
                        sub_1455db994();
                        v121 = *(uint8_t *)v107;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v105 = ((uint64_t)(v121 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v122 = (uint64_t)(v104 + (uint32_t)*(uint8_t *)v107) << 2;
                    v123 = v122 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v123 = *(uint32_u *)v123 | 8;
                    v124 = v122 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v124 = *(uint8_t *)v124 | 8;
                    v105 = v122 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v105 = *(uint8_t *)v105 | 8;
            v125 = v92 + 2044;
            if (v92 == 0x2b4c) {
                return;
            }
            v92 = v125;
        }
    }
    v126 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v127 = v126->f0x8_8;
    v128 = v127;
    if (v127 == 0) {
        sub_1455db994();
        v129 = (void *)*(uint64_t __seg_gs *)0x58;
        v130 = *(ptr_u *)(v129 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v131 = *(uint64_u *)v129 + 4756;
        v132 = v130->f0x8_8;
        v133 = *(uint8_t *)v131;
        if (v132 != 0) {
            v128 = v132;
        } else {
            sub_1455db994();
            v134 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v128 = v134->f0x8_8;
        }
    } else {
        v131 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756;
        v133 = *(uint8_t *)v131;
    }
    v135 = *(v256_u *)a2;
    v136 = *(v256_u *)(a2 + 32);
    v137 = (*(uint8_t *)v1 + (uint64_t)v133) * 2044;
    *(v256_u *)(g_148fcb250 + v137) = *(v256_u *)(a2 + 48);
    *(v256_u *)(g_148fcb240 + v137) = v136;
    *(v256_u *)(g_148fcb220 + v137) = v135;
    if (v128 == 0) {
        sub_1455db994();
        v138 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v128 = v138->f0x8_8;
    }
    v139 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v140 = *(ptr_u *)v139;
    if (v140 != NULL) {
        if (v128 == 0) {
            sub_1455db994();
            v141 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v140 = *(ptr_u *)v139;
            v128 = v141->f0x8_8;
            a2 = v139;
        }
        v140->f0x20_64 = v140->f0x20_64 | 0x10000000000;
    }
    if (v128 == 0) {
        sub_1455db994();
        v142 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v128 = v142->f0x8_8;
    }
    v143 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360);
    v144 = *(ptr_u *)v143;
    if (v144 != NULL) {
        if (v128 == 0) {
            sub_1455db994();
            v145 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v144 = *(ptr_u *)v143;
            v128 = v145->f0x8_8;
            a2 = v143;
        }
        v144->f0x20_64 = v144->f0x20_64 | 0x10000000000;
    }
    if (v128 == 0) {
        sub_1455db994();
    }
    v146 = *(uint8_t *)v1;
    if (v146 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v147 = (uint64_t)&g_148fcf8c4;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v148 = *(uint8_t *)v131;
            v149 = v148;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v150 = *(uint8_t *)v1;
                v151 = ((uint64_t)(v148 + (uint32_t)v150) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v151 = *(uint32_u *)v151 | 8;
                v152 = v150;
            } else {
                sub_1455db994();
                v153 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v154 = *(uint8_t *)v1;
                v155 = ((uint64_t)(v148 + (uint32_t)v154) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v155 = *(uint32_u *)v155 | 8;
                if (v153->f0x8_8 == 0) {
                    sub_1455db994();
                    v156 = *(uint8_t *)v131;
                    v149 = v156;
                    v157 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v157->f0x8_8 == 0) {
                        sub_1455db994();
                        v158 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v159 = v156 + (uint32_t)*(uint8_t *)v1;
                        v160 = (v159 << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v160 = *(uint32_u *)v160 | 8;
                        if (v158->f0x8_8 != 0) {
                            v149 = *(uint8_t *)v131;
                            v147 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v147 = *(uint8_t *)v147 | 8;
                            return;
                        }
                        sub_1455db994();
                        v149 = *(uint8_t *)v131;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v147 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                            *(uint8_t *)v147 = *(uint8_t *)v147 | 8;
                            return;
                        }
                        sub_1455db994();
                        v147 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                        *(uint8_t *)v147 = *(uint8_t *)v147 | 8;
                        return;
                    }
                    v152 = *(uint8_t *)v1;
                } else {
                    v149 = *(uint8_t *)v131;
                    v152 = v154;
                }
            }
            v161 = ((uint64_t)(v152 + (uint32_t)v149) << 2) + (uint64_t)g_148fcf898;
            *(uint8_t *)v161 = *(uint8_t *)v161 | 8;
            v147 = ((uint64_t)(v149 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
            *(uint8_t *)v147 = *(uint8_t *)v147 | 8;
            return;
        }
        v162 = (uint64_t)(v146 + (uint32_t)*(uint8_t *)v131) << 2;
        v163 = v162 + (uint64_t)g_148fcf880;
        *(uint32_u *)v163 = *(uint32_u *)v163 | 8;
        v164 = v162 + (uint64_t)g_148fcf898;
        *(uint8_t *)v164 = *(uint8_t *)v164 | 8;
        v147 = v162 + (uint64_t)&g_148fcf8b0;
    }
    *(uint8_t *)v147 = *(uint8_t *)v147 | 8;
    return;
}
