#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145580de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145580de0(struct s_145580de0_0 *a1)
{
    uint64_t v1, v3, v14, v16, v22, v23, v29, v31, v32, v33, v34, v39, v43, v47, v50, v54, v56, v60, v65,
        v68, v76, v78, v79, v80, v88;
    struct s_145580de0_34 *v2, *v84, *v102;
    struct s_145580de0_42 *v4;
    uint8_t v5, v6, v13, v17, v19, v21, v24, v26, v27, v30, v36, v38, v46, v48, v51, v52, v53, v55, v57,
        v59, v61, v62, v64, v66, v69, v70, v71, v72, v73, v74, v75, v77, v85, v86, v89, v91, v94, v97,
        v98, v99, v100;
    struct s_145580de0_43 *v7;
    struct s_145580de0_36 *v8, *v40;
    struct s_145580de0_44 *v9;
    struct s_145580de0_45 *v10;
    struct s_145580de0_37 *v11, *v44;
    struct s_145580de0_46 *v12;
    void *v15, *v49, *v82, *v92, *v95;
    struct s_145580de0_49 *v18;
    struct s_145580de0_50 *v20;
    struct s_145580de0_51 *v25;
    struct s_145580de0_52 *v28;
    struct s_145580de0_35 *v35;
    struct s_145580de0_53 *v37;
    struct s_145580de0_58 *v41;
    struct s_145580de0_54 *v42;
    struct s_145580de0_55 *v45;
    struct s_145580de0_41 *v58;
    struct s_145580de0_59 *v63;
    struct s_145580de0_60 *v67;
    uint32_t v81, v90, v93, v101;
    struct s_145580de0_56 *v83;
    struct s_145580de0_57 *v87;
    struct s_145580de0_61 *v96;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 == 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = 968;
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
            v8 = (struct s_145580de0_36 *)v2->f0x12a8_64;
            if (v8 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8 = (struct s_145580de0_36 *)v2->f0x12a8_64;
                    v6 = v9->f0x8_8;
                }
                v8->f0x20_64 = v8->f0x20_64 | 0x10000000000;
            }
            if (v6 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v10->f0x8_8;
            }
            v11 = (struct s_145580de0_37 *)v2->f0x1108_64;
            if (v11 != NULL) {
                if (v6 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v11 = (struct s_145580de0_37 *)v2->f0x1108_64;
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
            } else {
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4756;
                if (*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(uint8_t *)v16;
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v19 = v18->f0x8_8;
                    if (v19 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v21 = v20->f0x8_8;
                    } else {
                        v21 = v19;
                    }
                    v22 = v17 + (uint32_t)*(uint8_t *)v1;
                    v23 = (v22 << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v23 = *(uint32_u *)v23 | 8;
                    if (v21 == 0) {
                        sub_1455db994();
                        v24 = *(uint8_t *)v16;
                        v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v25->f0x8_8;
                        if (v26 != 0) {
                            v27 = v26;
                        } else {
                            sub_1455db994();
                            v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v27 = v28->f0x8_8;
                        }
                    } else {
                        v24 = *(uint8_t *)v16;
                        v27 = 1;
                    }
                    v29 = ((uint64_t)(v24 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | 8;
                    if (v27 != 0) {
                        v30 = *(uint8_t *)v16;
                    } else {
                        sub_1455db994();
                        v30 = *(uint8_t *)v16;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    v14 = ((uint64_t)(v30 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)&g_148fcf8b0;
                } else {
                    v31 = (uint64_t)(v13 + (uint32_t)*(uint8_t *)v16) << 2;
                    v32 = v31 + (uint64_t)g_148fcf880;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | 8;
                    v33 = v31 + (uint64_t)g_148fcf898;
                    *(uint8_t *)v33 = *(uint8_t *)v33 | 8;
                    v14 = v31 + (uint64_t)&g_148fcf8b0;
                }
            }
            *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            *(uint32_u *)(g_148fcaeb8 + v3) = a1->f0x0_32;
            *(uint32_u *)(g_148fcaebc + v3) = a1->f0x4_32;
            *(uint32_u *)(g_148fcaec0 + v3) = a1->f0x8_32;
            v34 = v3 + 2044;
            if (v3 == 0x2bb4) {
                return;
            }
            v3 = v34;
        }
    }
    v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v36 = v35->f0x8_8;
    if (v36 == 0) {
        sub_1455db994();
        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v37->f0x8_8;
    } else {
        v38 = v36;
    }
    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v40 = *(ptr_u *)v39;
    if (v40 != NULL) {
        if (v38 == 0) {
            sub_1455db994();
            v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v40 = *(ptr_u *)v39;
            v38 = v41->f0x8_8;
        }
        v40->f0x20_64 = v40->f0x20_64 | 0x10000000000;
    }
    if (v38 == 0) {
        sub_1455db994();
        v42 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v38 = v42->f0x8_8;
    }
    v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    v44 = *(ptr_u *)v43;
    if (v44 != NULL) {
        if (v38 == 0) {
            sub_1455db994();
            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v44 = *(ptr_u *)v43;
            v38 = v45->f0x8_8;
        }
        v44->f0x20_64 = v44->f0x20_64 | 0x10000000000;
    }
    if (v38 == 0) {
        sub_1455db994();
    }
    v46 = *(uint8_t *)v1;
    if (v46 != 1) {
        *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 8;
        v47 = (uint64_t)&g_148fcf8c4;
        v48 = v46;
    } else {
        v49 = (void *)*(uint64_t __seg_gs *)0x58;
        v50 = *(uint64_u *)v49 + 4756;
        if (*(uint8_t *)(*(uint64_u *)(v49 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v51 = *(uint8_t *)v50;
            v52 = v51;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v53 = *(uint8_t *)v1;
                v54 = ((uint64_t)(v51 + (uint32_t)v53) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v54 = *(uint32_u *)v54 | 8;
                v55 = v53;
                v56 = ((uint64_t)(v55 + (uint32_t)v52) << 2) + (uint64_t)g_148fcf898;
                *(uint8_t *)v56 = *(uint8_t *)v56 | 8;
                v57 = *(uint8_t *)v1;
                v47 = ((uint64_t)(v52 + (uint32_t)v57) << 2) + (uint64_t)&g_148fcf8b0;
                v48 = v57;
            } else {
                sub_1455db994();
                v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v59 = *(uint8_t *)v1;
                v60 = ((uint64_t)(v51 + (uint32_t)v59) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v60 = *(uint32_u *)v60 | 8;
                if (v58->f0x8_8 == 0) {
                    sub_1455db994();
                    v61 = *(uint8_t *)v50;
                    v62 = v61;
                    v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    if (v63->f0x8_8 != 0) {
                        v64 = *(uint8_t *)v1;
                        v65 = ((uint64_t)(v64 + (uint32_t)v62) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v65 = *(uint8_t *)v65 | 8;
                        v66 = *(uint8_t *)v1;
                        v47 = ((uint64_t)(v62 + (uint32_t)v66) << 2) + (uint64_t)&g_148fcf8b0;
                        v48 = v66;
                    } else {
                        sub_1455db994();
                        v67 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v68 = ((uint64_t)(v61 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                        *(uint32_u *)v68 = *(uint32_u *)v68 | 8;
                        if (v67->f0x8_8 == 0) {
                            sub_1455db994();
                            v69 = *(uint8_t *)v50;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v70 = *(uint8_t *)v1;
                                v47 = ((uint64_t)(v69 + (uint32_t)v70) << 2) + (uint64_t)&g_148fcf8b0;
                                v48 = v70;
                            } else {
                                sub_1455db994();
                                v71 = *(uint8_t *)v1;
                                v47 = ((uint64_t)(v69 + (uint32_t)v71) << 2) + (uint64_t)&g_148fcf8b0;
                                v48 = v71;
                            }
                        } else {
                            v72 = *(uint8_t *)v50;
                            v73 = *(uint8_t *)v1;
                            v47 = ((uint64_t)(v72 + (uint32_t)v73) << 2) + (uint64_t)&g_148fcf8b0;
                            v48 = v73;
                        }
                    }
                } else {
                    v74 = *(uint8_t *)v50;
                    v75 = v59;
                    v76 = ((uint64_t)(v75 + (uint32_t)v74) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v76 = *(uint8_t *)v76 | 8;
                    v77 = *(uint8_t *)v1;
                    v47 = ((uint64_t)(v74 + (uint32_t)v77) << 2) + (uint64_t)&g_148fcf8b0;
                    v48 = v77;
                }
            }
        } else {
            v78 = (uint64_t)(v46 + (uint32_t)*(uint8_t *)v50) << 2;
            v79 = v78 + (uint64_t)g_148fcf880;
            *(uint32_u *)v79 = *(uint32_u *)v79 | 8;
            v80 = v78 + (uint64_t)g_148fcf898;
            *(uint8_t *)v80 = *(uint8_t *)v80 | 8;
            v47 = v78 + (uint64_t)&g_148fcf8b0;
            v48 = v46;
        }
    }
    *(uint8_t *)v47 = *(uint8_t *)v47 | 8;
    v81 = a1->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v82 = (void *)*(uint64_t __seg_gs *)0x58;
        v83 = *(ptr_u *)(v82 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v84 = *(ptr_u *)v82;
        v85 = v84->f0x1294_8;
        v86 = v85;
        if (v83->f0x8_8 == 0) {
            sub_1455db994();
            v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v88 = *(uint8_t *)v1;
            v89 = v87->f0x8_8;
            *(uint32_u *)(g_148fcb280 + (v85 + v88) * 2044) = v81;
            v90 = a1->f0x4_32;
            if (v89 != 0) {
                v91 = v84->f0x1294_8;
                v92 = (void *)v84 + 4756;
                *(uint32_u *)(g_148fcb284 + ((uint8_t)v88 + (uint64_t)v91) * 2044) = v90;
                v93 = a1->f0x8_32;
                v94 = *(uint8_t *)v92;
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v94) * 2044) = v93;
                return;
            }
            sub_1455db994();
            v95 = (void *)*(uint64_t __seg_gs *)0x58;
            v96 = *(ptr_u *)(v95 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v97 = v84->f0x1294_8;
            v98 = v97;
            if (v96->f0x8_8 != 0) {
                v99 = *(uint8_t *)v1;
                v92 = (void *)v84 + 4756;
                *(uint32_u *)(g_148fcb284 + (v99 + (uint64_t)v98) * 2044) = v90;
                v93 = a1->f0x8_32;
                v94 = *(uint8_t *)v92;
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v94) * 2044) = v93;
                return;
            }
            sub_1455db994();
            v100 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(g_148fcb284 + (*(uint8_t *)v1 + (uint64_t)v97) * 2044) = v90;
            v93 = a1->f0x8_32;
            if (v100 != 0) {
                v92 = (void *)v84 + 4756;
                v94 = *(uint8_t *)v92;
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v94) * 2044) = v93;
                return;
            }
            sub_1455db994();
            v94 = v84->f0x1294_8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v94) * 2044) = v93;
                return;
            }
            sub_1455db994();
            *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v94) * 2044) = v93;
            return;
        }
        v48 = *(uint8_t *)v1;
        v92 = (void *)v84 + 4756;
        *(uint32_u *)(g_148fcb280 + (v48 + (uint64_t)v86) * 2044) = v81;
        v101 = a1->f0x4_32;
    } else {
        v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v86 = v102->f0x1294_8;
        v92 = (void *)v102 + 4756;
        *(uint32_u *)(g_148fcb280 + (v48 + (uint64_t)v86) * 2044) = v81;
        v101 = a1->f0x4_32;
    }
    *(uint32_u *)(g_148fcb284 + (v48 + (uint64_t)v86) * 2044) = v101;
    v93 = a1->f0x8_32;
    v94 = *(uint8_t *)v92;
    *(uint32_u *)(g_148fcb288 + (*(uint8_t *)v1 + (uint64_t)v94) * 2044) = v93;
    return;
}
