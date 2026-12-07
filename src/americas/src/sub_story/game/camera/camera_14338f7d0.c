#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338f7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/audio/audio_14241fe60.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"

int32_t sub_14338f7d0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t rax;
    uint8_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91, v94;
    bool v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59,
        v62, v65, v68, v71, v74, v77, v80, v83, v86, v89, v92, v95;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57,
        v60, v63, v66, v69, v72, v75, v78, v81, v84, v87, v90, v93, v100, v101;
    void *v96;
    struct s_14338f7d0_32 *v97;
    uint32_t v98, v99, v102, v104;
    struct s_14338f7d0_33 *v103;
    uint128_t local_78;
    uint128_t local_68;

    v1 = atomic_cas8((uint64_t)&g_149e48cc8, 255, 0);
    v2 = v1 == 255;
    v3 = v2 ? (rax & 0xffffffffffffff00) | 255 : (rax & 0xffffffffffffff00) | v1;
    if (v1 != 255) {
        v4 = atomic_cas8((uint64_t)&g_149e48d08, 255, 0);
        v5 = v4 == 255;
        v6 = v5 ? (v3 & 0xffffffffffffff00) | 255 : (v3 & 0xffffffffffffff00) | v4;
        if (v4 != 255) {
            v7 = atomic_cas8((uint64_t)&g_149e48d48, 255, 0);
            v8 = v7 == 255;
            v9 = v8 ? (v6 & 0xffffffffffffff00) | 255 : (v6 & 0xffffffffffffff00) | v7;
            if (v7 != 255) {
                v10 = atomic_cas8((uint64_t)&g_149e48d88, 255, 0);
                v11 = v10 == 255;
                v12 = v11 ? (v9 & 0xffffffffffffff00) | 255 : (v9 & 0xffffffffffffff00) | v10;
                if (v10 != 255) {
                    v13 = atomic_cas8((uint64_t)&g_149e48dc8, 255, 0);
                    v14 = v13 == 255;
                    v15 = v14 ? (v12 & 0xffffffffffffff00) | 255 : (v12 & 0xffffffffffffff00) | v13;
                    if (v13 != 255) {
                        v16 = atomic_cas8((uint64_t)&g_149e48e08, 255, 0);
                        v17 = v16 == 255;
                        v18 = v17 ? (v15 & 0xffffffffffffff00) | 255 : (v15 & 0xffffffffffffff00) | v16;
                        if (v16 != 255) {
                            v19 = atomic_cas8((uint64_t)&g_149e48e48, 255, 0);
                            v20 = v19 == 255;
                            v21 = v20 ? (v18 & 0xffffffffffffff00) | 255 : (v18 & 0xffffffffffffff00) | v19;
                            if (v19 != 255) {
                                v22 = atomic_cas8((uint64_t)&g_149e48e88, 255, 0);
                                v23 = v22 == 255;
                                v24 = v23 ? (v21 & 0xffffffffffffff00) | 255 : (v21 & 0xffffffffffffff00) | v22;
                                if (v22 != 255) {
                                    v25 = atomic_cas8((uint64_t)&g_149e48ec8, 255, 0);
                                    v26 = v25 == 255;
                                    v27 = v26 ? (v24 & 0xffffffffffffff00) | 255 : (v24 & 0xffffffffffffff00) | v25;
                                    if (v25 != 255) {
                                        v28 = atomic_cas8((uint64_t)&g_149e48f08, 255, 0);
                                        v29 = v28 == 255;
                                        v30 = v29 ? (v27 & 0xffffffffffffff00) | 255 : (v27 & 0xffffffffffffff00) | v28;
                                        if (v28 != 255) {
                                            v31 = atomic_cas8((uint64_t)&g_149e48f48, 255, 0);
                                            v32 = v31 == 255;
                                            v33 = v32 ? (v30 & 0xffffffffffffff00) | 255 : (v30 & 0xffffffffffffff00) | v31;
                                            if (v31 != 255) {
                                                v34 = atomic_cas8((uint64_t)&g_149e48f88, 255, 0);
                                                v35 = v34 == 255;
                                                v36 = v35 ? (v33 & 0xffffffffffffff00) | 255 : (v33 & 0xffffffffffffff00) | v34;
                                                if (v34 != 255) {
                                                    v37 = atomic_cas8((uint64_t)&g_149e48fc8, 255, 0);
                                                    v38 = v37 == 255;
                                                    v39 = v38 ? (v36 & 0xffffffffffffff00) | 255 : (v36 & 0xffffffffffffff00) | v37;
                                                    if (v37 != 255) {
                                                        v40 = atomic_cas8((uint64_t)&g_149e49008, 255, 0);
                                                        v41 = v40 == 255;
                                                        v42 = v41 ? (v39 & 0xffffffffffffff00) | 255 : (v39 & 0xffffffffffffff00) | v40;
                                                        if (v40 != 255) {
                                                            v43 = atomic_cas8((uint64_t)&g_149e49048, 255, 0);
                                                            v44 = v43 == 255;
                                                            v45 = v44 ? (v42 & 0xffffffffffffff00) | 255 : (v42 & 0xffffffffffffff00) | v43;
                                                            if (v43 != 255) {
                                                                v46 = atomic_cas8((uint64_t)&g_149e49088, 255, 0);
                                                                v47 = v46 == 255;
                                                                v48 = v47 ? (v45 & 0xffffffffffffff00) | 255 : (v45 & 0xffffffffffffff00) | v46;
                                                                if (v46 != 255) {
                                                                    v49 = atomic_cas8((uint64_t)&g_149e490c8, 255, 0);
                                                                    v50 = v49 == 255;
                                                                    v51 = v50 ? (v48 & 0xffffffffffffff00) | 255 : (v48 & 0xffffffffffffff00) | v49;
                                                                    if (v49 != 255) {
                                                                        v52 = atomic_cas8((uint64_t)&g_149e49108, 255, 0);
                                                                        v53 = v52 == 255;
                                                                        v54 = v53 ? (v51 & 0xffffffffffffff00) | 255 : (v51 & 0xffffffffffffff00) | v52;
                                                                        if (v52 != 255) {
                                                                            v55 = atomic_cas8((uint64_t)&g_149e49148, 255, 0);
                                                                            v56 = v55 == 255;
                                                                            v57 = v56 ? (v54 & 0xffffffffffffff00) | 255 : (v54 & 0xffffffffffffff00) | v55;
                                                                            if (v55 != 255) {
                                                                                v58 = atomic_cas8((uint64_t)&g_149e49188, 255, 0);
                                                                                v59 = v58 == 255;
                                                                                v60 = v59 ? (v57 & 0xffffffffffffff00) | 255 : (v57 & 0xffffffffffffff00) | v58;
                                                                                if (v58 != 255) {
                                                                                    v61 = atomic_cas8((uint64_t)&g_149e491c8, 255, 0);
                                                                                    v62 = v61 == 255;
                                                                                    v63 = v62 ? (v60 & 0xffffffffffffff00) | 255 : (v60 & 0xffffffffffffff00) | v61;
                                                                                    if (v61 != 255) {
                                                                                        v64 = atomic_cas8((uint64_t)&g_149e49208, 255, 0);
                                                                                        v65 = v64 == 255;
                                                                                        v66 = v65 ? (v63 & 0xffffffffffffff00) | 255 : (v63 & 0xffffffffffffff00) | v64;
                                                                                        if (v64 != 255) {
                                                                                            v67 = atomic_cas8((uint64_t)&g_149e49248, 255, 0);
                                                                                            v68 = v67 == 255;
                                                                                            v69 = v68 ? (v66 & 0xffffffffffffff00) | 255 : (v66 & 0xffffffffffffff00) | v67;
                                                                                            if (v67 != 255) {
                                                                                                v70 = atomic_cas8((uint64_t)&g_149e49288, 255, 0);
                                                                                                v71 = v70 == 255;
                                                                                                v72 = v71 ? (v69 & 0xffffffffffffff00) | 255 : (v69 & 0xffffffffffffff00) | v70;
                                                                                                if (v70 != 255) {
                                                                                                    v73 = atomic_cas8((uint64_t)&g_149e492c8, 255, 0);
                                                                                                    v74 = v73 == 255;
                                                                                                    v75 = v74 ? (v72 & 0xffffffffffffff00) | 255 : (v72 & 0xffffffffffffff00) | v73;
                                                                                                    if (v73 != 255) {
                                                                                                        v76 = atomic_cas8((uint64_t)&g_149e49308, 255, 0);
                                                                                                        v77 = v76 == 255;
                                                                                                        v78 = v77 ? (v75 & 0xffffffffffffff00) | 255 : (v75 & 0xffffffffffffff00) | v76;
                                                                                                        if (v76 != 255) {
                                                                                                            v79 = atomic_cas8((uint64_t)&g_149e49348, 255, 0);
                                                                                                            v80 = v79 == 255;
                                                                                                            v81 = v80 ? (v78 & 0xffffffffffffff00) | 255 : (v78 & 0xffffffffffffff00) | v79;
                                                                                                            if (v79 != 255) {
                                                                                                                v82 = atomic_cas8((uint64_t)&g_149e49388, 255, 0);
                                                                                                                v83 = v82 == 255;
                                                                                                                v84 = v83 ? (v81 & 0xffffffffffffff00) | 255 : (v81 & 0xffffffffffffff00) | v82;
                                                                                                                if (v82 != 255) {
                                                                                                                    v85 = atomic_cas8((uint64_t)&g_149e493c8, 255, 0);
                                                                                                                    v86 = v85 == 255;
                                                                                                                    v87 = v86 ? (v84 & 0xffffffffffffff00) | 255 : (v84 & 0xffffffffffffff00) | v85;
                                                                                                                    if (v85 != 255) {
                                                                                                                        v88 = atomic_cas8((uint64_t)&g_149e49408, 255, 0);
                                                                                                                        v89 = v88 == 255;
                                                                                                                        v90 = v89 ? (v87 & 0xffffffffffffff00) | 255 : (v87 & 0xffffffffffffff00) | v88;
                                                                                                                        if (v88 != 255) {
                                                                                                                            v91 = atomic_cas8((uint64_t)&g_149e49448, 255, 0);
                                                                                                                            v92 = v91 == 255;
                                                                                                                            v93 = v92 ? (v90 & 0xffffffffffffff00) | 255 : (v90 & 0xffffffffffffff00) | v91;
                                                                                                                            if (v91 != 255) {
                                                                                                                                v94 = atomic_cas8((uint64_t)&g_149e49488, 255, 0);
                                                                                                                                v95 = v94 == 255;
                                                                                                                                if (v94 != 255) {
                                                                                                                                    return v95 ? (v93 & 0xffffffffffffff00) | 255 : (v93 & 0xffffffffffffff00) | v94;
                                                                                                                                }
                                                                                                                                v96 = (void *)&g_149e49488;
                                                                                                                                v97 = (struct s_14338f7d0_32 *)&g_149e49450;
                                                                                                                            } else {
                                                                                                                                v96 = (void *)&g_149e49448;
                                                                                                                                v97 = (struct s_14338f7d0_32 *)&g_149e49410;
                                                                                                                            }
                                                                                                                        } else {
                                                                                                                            v96 = (void *)&g_149e49408;
                                                                                                                            v97 = (struct s_14338f7d0_32 *)&g_149e493d0;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        v96 = (void *)&g_149e493c8;
                                                                                                                        v97 = (struct s_14338f7d0_32 *)&g_149e49390;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    v96 = (void *)&g_149e49388;
                                                                                                                    v97 = (struct s_14338f7d0_32 *)&g_149e49350;
                                                                                                                }
                                                                                                            } else {
                                                                                                                v96 = (void *)&g_149e49348;
                                                                                                                v97 = (struct s_14338f7d0_32 *)&g_149e49310;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v96 = (void *)&g_149e49308;
                                                                                                            v97 = (struct s_14338f7d0_32 *)&g_149e492d0;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v96 = (void *)&g_149e492c8;
                                                                                                        v97 = (struct s_14338f7d0_32 *)&g_149e49290;
                                                                                                    }
                                                                                                } else {
                                                                                                    v96 = (void *)&g_149e49288;
                                                                                                    v97 = (struct s_14338f7d0_32 *)&g_149e49250;
                                                                                                }
                                                                                            } else {
                                                                                                v96 = (void *)&g_149e49248;
                                                                                                v97 = (struct s_14338f7d0_32 *)&g_149e49210;
                                                                                            }
                                                                                        } else {
                                                                                            v96 = (void *)&g_149e49208;
                                                                                            v97 = (struct s_14338f7d0_32 *)&g_149e491d0;
                                                                                        }
                                                                                    } else {
                                                                                        v96 = (void *)&g_149e491c8;
                                                                                        v97 = (struct s_14338f7d0_32 *)&g_149e49190;
                                                                                    }
                                                                                } else {
                                                                                    v96 = (void *)&g_149e49188;
                                                                                    v97 = (struct s_14338f7d0_32 *)&g_149e49150;
                                                                                }
                                                                            } else {
                                                                                v96 = (void *)&g_149e49148;
                                                                                v97 = (struct s_14338f7d0_32 *)&g_149e49110;
                                                                            }
                                                                        } else {
                                                                            v96 = (void *)&g_149e49108;
                                                                            v97 = (struct s_14338f7d0_32 *)&g_149e490d0;
                                                                        }
                                                                    } else {
                                                                        v96 = (void *)&g_149e490c8;
                                                                        v97 = (struct s_14338f7d0_32 *)&g_149e49090;
                                                                    }
                                                                } else {
                                                                    v96 = (void *)&g_149e49088;
                                                                    v97 = (struct s_14338f7d0_32 *)&g_149e49050;
                                                                }
                                                            } else {
                                                                v96 = (void *)&g_149e49048;
                                                                v97 = (struct s_14338f7d0_32 *)&g_149e49010;
                                                            }
                                                        } else {
                                                            v96 = (void *)&g_149e49008;
                                                            v97 = (struct s_14338f7d0_32 *)&g_149e48fd0;
                                                        }
                                                    } else {
                                                        v96 = (void *)&g_149e48fc8;
                                                        v97 = (struct s_14338f7d0_32 *)&g_149e48f90;
                                                    }
                                                } else {
                                                    v96 = (void *)&g_149e48f88;
                                                    v97 = (struct s_14338f7d0_32 *)&g_149e48f50;
                                                }
                                            } else {
                                                v96 = (void *)&g_149e48f48;
                                                v97 = (struct s_14338f7d0_32 *)&g_149e48f10;
                                            }
                                        } else {
                                            v96 = (void *)&g_149e48f08;
                                            v97 = (struct s_14338f7d0_32 *)&g_149e48ed0;
                                        }
                                    } else {
                                        v96 = (void *)&g_149e48ec8;
                                        v97 = (struct s_14338f7d0_32 *)&g_149e48e90;
                                    }
                                } else {
                                    v96 = (void *)&g_149e48e88;
                                    v97 = (struct s_14338f7d0_32 *)&g_149e48e50;
                                }
                            } else {
                                v96 = (void *)&g_149e48e48;
                                v97 = (struct s_14338f7d0_32 *)&g_149e48e10;
                            }
                        } else {
                            v96 = (void *)&g_149e48e08;
                            v97 = (struct s_14338f7d0_32 *)&g_149e48dd0;
                        }
                    } else {
                        v96 = (void *)&g_149e48dc8;
                        v97 = (struct s_14338f7d0_32 *)&g_149e48d90;
                    }
                } else {
                    v96 = (void *)&g_149e48d88;
                    v97 = (struct s_14338f7d0_32 *)&g_149e48d50;
                }
            } else {
                v96 = (void *)&g_149e48d48;
                v97 = (struct s_14338f7d0_32 *)&g_149e48d10;
            }
        } else {
            v96 = (void *)&g_149e48d08;
            v97 = (struct s_14338f7d0_32 *)&g_149e48cd0;
        }
    } else {
        v96 = (void *)&g_149e48cc8;
        v97 = (struct s_14338f7d0_32 *)&g_149e48c90;
    }
    v98 = a6;
    v99 = a5;
    v100 = a7;
    local_68 = *(uint128_t *)a2;
    local_78 = *(uint128_t *)a1;
    v101 = sub_1407713a0(&local_78, &local_68, 4, 14, 0);
    *(uint8_t *)v96 = v101;
    *(uint128_t *)v97 = *(uint128_t *)a1;
    *(uint128_t *)((void *)v97 + 16) = *(uint128_t *)a2;
    if (a3 == NULL) {
        v102 = 0x1ffff;
    } else {
        v103 = *(ptr_u *)&g_14abbe8c8;
        v104 = (uint32_t)(((uint64_t)a3 - v103->f0x0_64) / v103->f0x8_32) & 0x1ffff;
        v102 = (*(uint32_u *)(v103->f0x28_64 + ((uint64_t)v104 << 2)) & 0xfffe0000) | v104;
        v101 = v104;
    }
    v97->f0x20_32 = v102;
    v97->f0x24_32 = a4;
    v97->f0x28_32 = v99;
    v97->f0x2c_32 = v98;
    v97->f0x30_64 = v100;
    return v101;
}
