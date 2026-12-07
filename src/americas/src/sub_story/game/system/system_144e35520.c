#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e35520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144e35520(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5, v9, v13, v16, v19, v22, v26, v31, v34, v35, v43, v45, v46, v47, v76, v79, v93, v98,
        v101, v102, v103;
    uint8_t v2, v4, v12, v14, v17, v18, v20, v21, v23, v25, v27, v29, v30, v32, v36, v37, v38, v39, v40,
        v41, v42, v44, v51, v52, v54, v55, v56, v58, v61, v62, v63, v64, v66, v67, v68, v71, v72, v74,
        v77, v80, v82, v88, v90, v92, v95, v96, v99;
    struct s_144e35520_49 *v3;
    struct s_144e35520_36 *v6, *v83;
    struct s_144e35520_54 *v7;
    struct s_144e35520_50 *v8;
    struct s_144e35520_37 *v10, *v86;
    struct s_144e35520_51 *v11;
    void *v15, *v48, *v57, *v59, *v65, *v69, *v73, *v100;
    struct s_144e35520_41 *v24;
    struct s_144e35520_55 *v28;
    struct s_144e35520_56 *v33;
    struct s_144e35520_52 *v49;
    struct s_144e35520_34 *v50, *v78;
    struct s_144e35520_53 *v53;
    struct s_144e35520_61 *v60;
    struct s_144e35520_63 *v70;
    struct s_144e35520_64 *v75;
    struct s_144e35520_44 *v81;
    struct s_144e35520_45 *v84;
    struct s_144e35520_46 *v85;
    struct s_144e35520_47 *v87;
    struct s_144e35520_48 *v89;
    struct s_144e35520_57 *v91;
    struct s_144e35520_58 *v94;
    struct s_144e35520_59 *v97;
    uint8_t local_80[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368;
    if (*(uint8_t *)v1 != 0) {
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v2 == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v3->f0x8_8;
        } else {
            v4 = v2;
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            if (v4 == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = *(ptr_u *)v5;
                v4 = v7->f0x8_8;
            }
            v6->f0x20_64 = v6->f0x20_64 | 0x10000000000;
        }
        if (v4 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v4 = v8->f0x8_8;
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
        v10 = *(ptr_u *)v9;
        if (v10 != NULL) {
            if (v4 == 0) {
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
        if (v12 != 1) {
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
                    v20 = v17;
                    v21 = v18;
                    v22 = ((uint64_t)(v21 + (uint32_t)v20) << 2) + (uint64_t)g_148fcf898;
                    *(uint8_t *)v22 = *(uint8_t *)v22 | 1;
                    v23 = *(uint8_t *)v1;
                    v13 = ((uint64_t)(v20 + (uint32_t)v23) << 2) + (uint64_t)&g_148fcf8b0;
                    v14 = v23;
                } else {
                    sub_1455db994();
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v25 = *(uint8_t *)v1;
                    v26 = ((uint64_t)(v17 + (uint32_t)v25) << 2) + (uint64_t)g_148fcf880;
                    *(uint32_u *)v26 = *(uint32_u *)v26 | 1;
                    if (v24->f0x8_8 == 0) {
                        sub_1455db994();
                        v27 = *(uint8_t *)v16;
                        v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        if (v28->f0x8_8 != 0) {
                            v29 = v27;
                            v30 = *(uint8_t *)v1;
                            v31 = ((uint64_t)(v30 + (uint32_t)v29) << 2) + (uint64_t)g_148fcf898;
                            *(uint8_t *)v31 = *(uint8_t *)v31 | 1;
                            v32 = *(uint8_t *)v1;
                            v13 = ((uint64_t)(v29 + (uint32_t)v32) << 2) + (uint64_t)&g_148fcf8b0;
                            v14 = v32;
                        } else {
                            sub_1455db994();
                            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = v27 + (uint32_t)*(uint8_t *)v1;
                            v35 = (v34 << 2) + (uint64_t)g_148fcf898;
                            *(uint32_u *)v35 = *(uint32_u *)v35 | 1;
                            if (v33->f0x8_8 == 0) {
                                sub_1455db994();
                                v36 = *(uint8_t *)v16;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                    v37 = *(uint8_t *)v1;
                                    v13 = ((uint64_t)(v36 + (uint32_t)v37) << 2) + (uint64_t)&g_148fcf8b0;
                                    v14 = v37;
                                } else {
                                    sub_1455db994();
                                    v38 = *(uint8_t *)v1;
                                    v13 = ((uint64_t)(v36 + (uint32_t)v38) << 2) + (uint64_t)&g_148fcf8b0;
                                    v14 = v38;
                                }
                            } else {
                                v39 = *(uint8_t *)v16;
                                v40 = *(uint8_t *)v1;
                                v13 = ((uint64_t)(v39 + (uint32_t)v40) << 2) + (uint64_t)&g_148fcf8b0;
                                v14 = v40;
                            }
                        }
                    } else {
                        v41 = *(uint8_t *)v16;
                        v42 = v25;
                        v43 = ((uint64_t)(v42 + (uint32_t)v41) << 2) + (uint64_t)g_148fcf898;
                        *(uint8_t *)v43 = *(uint8_t *)v43 | 1;
                        v44 = *(uint8_t *)v1;
                        v13 = ((uint64_t)(v41 + (uint32_t)v44) << 2) + (uint64_t)&g_148fcf8b0;
                        v14 = v44;
                    }
                }
            } else {
                v45 = (uint64_t)(v12 + (uint32_t)*(uint8_t *)v16) << 2;
                v46 = v45 + (uint64_t)g_148fcf880;
                *(uint32_u *)v46 = *(uint32_u *)v46 | 1;
                v47 = v45 + (uint64_t)g_148fcf898;
                *(uint8_t *)v47 = *(uint8_t *)v47 | 1;
                v13 = v45 + (uint64_t)&g_148fcf8b0;
                v14 = v12;
            }
        }
        *(uint8_t *)v13 = *(uint8_t *)v13 | 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v48 = (void *)*(uint64_t __seg_gs *)0x58;
            v49 = *(ptr_u *)(v48 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v50 = *(ptr_u *)v48;
            v51 = v50->f0x1294_8;
            v52 = v51;
            if (v49->f0x8_8 == 0) {
                sub_1455db994();
                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = *(uint8_t *)v1;
                v55 = v53->f0x8_8;
                *(uint32_u *)(g_148fca250 + ((v51 + (uint32_t)v54) << 7)) = a1;
                if (v55 != 0) {
                    v56 = v50->f0x1294_8;
                    v14 = v54;
                    v57 = (void *)v50 + 4756;
                    *(uint32_u *)(g_148fca254 + ((v14 + (uint32_t)v56) << 7)) = a2;
                    v58 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v59 = (void *)*(uint64_t __seg_gs *)0x58;
                v60 = *(ptr_u *)(v59 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v61 = v50->f0x1294_8;
                v62 = v61;
                if (v60->f0x8_8 != 0) {
                    v14 = *(uint8_t *)v1;
                    v57 = (void *)v50 + 4756;
                    *(uint32_u *)(g_148fca254 + ((v14 + (uint32_t)v62) << 7)) = a2;
                    v58 = *(uint8_t *)v57;
                    goto L_b19;
                }
                sub_1455db994();
                v63 = *(uint8_t *)v1;
                v64 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)(g_148fca254 + ((v61 + (uint32_t)v63) << 7)) = a2;
                if (v64 != 0) {
                    v65 = (void *)v50 + 4756;
                    v66 = v63;
                    v67 = *(uint8_t *)v65;
                    v68 = *(uint8_t *)v65;
                    *(uint32_u *)(g_148fca258 + ((v66 + (uint32_t)v67) << 7)) = a3;
                    *(uint32_u *)(g_148fca25c + ((v68 + (uint32_t)*(uint8_t *)v1) << 7)) = a4;
                    return (uint64_t)g_148fca220;
                }
                sub_1455db994();
                v69 = (void *)*(uint64_t __seg_gs *)0x58;
                v70 = *(ptr_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v71 = v50->f0x1294_8;
                v72 = v71;
                if (v70->f0x8_8 != 0) {
                    v73 = (void *)v50 + 4756;
                    v74 = *(uint8_t *)v1;
                    v68 = *(uint8_t *)v73;
                    *(uint32_u *)(g_148fca258 + ((v74 + (uint32_t)v72) << 7)) = a3;
                    *(uint32_u *)(g_148fca25c + ((v68 + (uint32_t)*(uint8_t *)v1) << 7)) = a4;
                    return (uint64_t)g_148fca220;
                }
                sub_1455db994();
                v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v76 = (v71 + (uint32_t)*(uint8_t *)v1) << 7;
                *(uint32_u *)(g_148fca258 + v76) = a3;
                if (v75->f0x8_8 != 0) {
                    v68 = v50->f0x1294_8;
                    *(uint32_u *)(g_148fca25c + ((v68 + (uint32_t)*(uint8_t *)v1) << 7)) = a4;
                    return (uint64_t)g_148fca220;
                }
                sub_1455db994();
                v68 = v50->f0x1294_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)(g_148fca25c + ((v68 + (uint32_t)*(uint8_t *)v1) << 7)) = a4;
                    return (uint64_t)g_148fca220;
                }
                sub_1455db994();
                *(uint32_u *)(g_148fca25c + ((v68 + (uint32_t)*(uint8_t *)v1) << 7)) = a4;
                return (uint64_t)g_148fca220;
            }
            v14 = *(uint8_t *)v1;
            v57 = (void *)v50 + 4756;
            *(uint32_u *)(g_148fca250 + ((v14 + (uint32_t)v52) << 7)) = a1;
            *(uint32_u *)(g_148fca254 + ((v14 + (uint32_t)v52) << 7)) = a2;
        } else {
            v57 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
            v77 = *(uint8_t *)v57;
            *(uint32_u *)(g_148fca250 + ((v14 + (uint32_t)v77) << 7)) = a1;
            *(uint32_u *)(g_148fca254 + ((v14 + (uint32_t)v77) << 7)) = a2;
        }
        v58 = *(uint8_t *)v57;
    L_b19:
        v68 = *(uint8_t *)v57;
        *(uint32_u *)(g_148fca258 + ((v14 + (uint32_t)v58) << 7)) = a3;
        *(uint32_u *)(g_148fca25c + ((v68 + (uint32_t)*(uint8_t *)v1) << 7)) = a4;
        return (uint64_t)g_148fca220;
    }
    v78 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v79 = 60;
    do {
        v80 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v80 == 0) {
            sub_1455db994();
            v81 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v82 = v81->f0x8_8;
        } else {
            v82 = v80;
        }
        v83 = (struct s_144e35520_36 *)v78->f0x12a8_64;
        if (v83 != NULL) {
            if (v82 == 0) {
                sub_1455db994();
                v84 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v83 = (struct s_144e35520_36 *)v78->f0x12a8_64;
                v82 = v84->f0x8_8;
            }
            v83->f0x20_64 = v83->f0x20_64 | 0x10000000000;
        }
        if (v82 == 0) {
            sub_1455db994();
            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v82 = v85->f0x8_8;
        }
        v86 = (struct s_144e35520_37 *)v78->f0x1108_64;
        if (v86 != NULL) {
            if (v82 == 0) {
                sub_1455db994();
                v87 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v86 = (struct s_144e35520_37 *)v78->f0x1108_64;
                v82 = v87->f0x8_8;
            }
            v86->f0x20_64 = v86->f0x20_64 | 0x10000000000;
        }
        if (v82 == 0) {
            sub_1455db994();
        }
        v88 = *(uint8_t *)v1;
        if (v88 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v89 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v90 = v89->f0x8_8;
                *(uint64_u *)local_80 = v78->f0x1294_8;
                if (v90 == 0) {
                    sub_1455db994();
                    v91 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v92 = v91->f0x8_8;
                } else {
                    v92 = v90;
                }
                v93 = ((uint64_t)((uint32_t)*(uint64_u *)local_80 + *(uint8_t *)v1) << 2) + (uint64_t)g_148fcf880;
                *(uint32_u *)v93 = *(uint32_u *)v93 | 1;
                if (v92 == 0) {
                    sub_1455db994();
                    v94 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v95 = v94->f0x8_8;
                    *(uint8_t *)local_80 = v78->f0x1294_8;
                    if (v95 != 0) {
                        v96 = v95;
                    } else {
                        sub_1455db994();
                        v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v96 = v97->f0x8_8;
                    }
                } else {
                    *(uint8_t *)local_80 = v78->f0x1294_8;
                    v96 = 1;
                }
                v98 = ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)*(uint8_t *)v1) << 2) + (uint64_t)g_148fcf898;
                *(uint32_u *)v98 = *(uint32_u *)v98 | 1;
                if (v96 == 0) {
                    sub_1455db994();
                    v99 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)local_80 = v78->f0x1294_8;
                    if (v99 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)local_80 = v78->f0x1294_8;
                }
                v100 = (void *)&g_148fcf8b0 + ((uint64_t)(*(uint8_t *)local_80 + (uint32_t)*(uint8_t *)v1) << 2);
            } else {
                v101 = (uint64_t)(v88 + (uint32_t)v78->f0x1294_8) << 2;
                v102 = v101 + (uint64_t)g_148fcf880;
                *(uint32_u *)v102 = *(uint32_u *)v102 | 1;
                v103 = v101 + (uint64_t)g_148fcf898;
                *(uint8_t *)v103 = *(uint8_t *)v103 | 1;
                v100 = (void *)&g_148fcf8b0 + v101;
            }
        } else {
            *(v256_t *)g_148fcf880 = or256(*(v256_u *)g_148fcf880, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(v256_t *)&g_148fcf8a0 = or256(*(v256_u *)&g_148fcf8a0, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001));
            *(uint8_t *)&g_148fcf8c0 = *(uint8_t *)&g_148fcf8c0 | 1;
            v100 = (void *)&g_148fcf8c4;
        }
        *(uint8_t *)v100 = *(uint8_t *)v100 | 1;
        *(uint32_u *)(g_148fca214 + v79) = a1;
        *(uint32_u *)(g_148fca218 + v79) = a2;
        *(uint32_u *)(g_148fca21c + v79) = a3;
        *(uint32_u *)(g_148fca220 + v79) = a4;
        v79 = v79 + 128;
    } while (v79 != 828);
    return (uint64_t)v100;
}
