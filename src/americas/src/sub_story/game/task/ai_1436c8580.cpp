#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c8580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/peds/peds_141c42620.h"
#include "americas/src/sub_story/game/task/ai_143693150.h"
#include "americas/src/sub_story/game/animation/animation_14369eeb0.h"
#include "americas/src/sub_story/game/task/ai_1436c9680.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int32_t class_1464951e0::vf50(struct s_14369ef90_1 *a2, uint64_t a3)
{
    struct s_1436c8580_33 *v1;
    uint16_t v2, v3;
    struct s_14501bb20_0 *v4;
    uint64_t v5, v8, v12, v18, v19, v22;
    struct s_1436c8580_34 *v6;
    uint32_t v7, v15, v20, v21, v23, v24, v29, v31, v32, v33, v38, v40, v41, v42, v47, v49, v50, v51,
        v56, v58, v59, v60, v65, v67, v68, v69, v74, v76, v77, v78, v83, v85, v86, v87, v92, v94, v95,
        v96, v101, v103, v104, v105, v110, v112, v113, v114, v119, v121, v122, v123, v128, v130, v131,
        v132, v137, v139, v140, v141, v146, v148, v149, v150, v155, v157, v158;
    struct s_1436c8580_35 *v9;
    void *v10, *v16, *v25, *v26, *v34, *v35, *v43, *v44, *v52, *v53, *v61, *v62, *v70, *v71, *v79, *v80,
        *v88, *v89, *v97, *v98, *v106, *v107, *v115, *v116, *v124, *v125, *v133, *v134, *v142, *v143,
        *v151, *v152, *v159, *v160;
    struct s_1436c8580_32 *v11, *v27, *v36, *v45, *v54, *v63, *v72, *v81, *v90, *v99, *v108, *v117, *v126,
        *v135, *v144, *v153;
    uint8_t v13;
    struct s_1436c8580_36 *v14;
    struct s_1436c8580_37 *v17;
    struct s_1436c8580_38 *v28;
    struct s_1436c8580_39 *v30;
    struct s_1436c8580_40 *v37;
    struct s_1436c8580_41 *v39;
    struct s_1436c8580_42 *v46;
    struct s_1436c8580_43 *v48;
    struct s_1436c8580_44 *v55;
    struct s_1436c8580_45 *v57;
    struct s_1436c8580_46 *v64;
    struct s_1436c8580_47 *v66;
    struct s_1436c8580_48 *v73;
    struct s_1436c8580_49 *v75;
    struct s_1436c8580_50 *v82;
    struct s_1436c8580_51 *v84;
    struct s_1436c8580_52 *v91;
    struct s_1436c8580_53 *v93;
    struct s_1436c8580_54 *v100;
    struct s_1436c8580_55 *v102;
    struct s_1436c8580_56 *v109;
    struct s_1436c8580_57 *v111;
    struct s_1436c8580_58 *v118;
    struct s_1436c8580_59 *v120;
    struct s_1436c8580_60 *v127;
    struct s_1436c8580_61 *v129;
    struct s_1436c8580_62 *v136;
    struct s_1436c8580_63 *v138;
    struct s_1436c8580_64 *v145;
    struct s_1436c8580_65 *v147;
    struct s_1436c8580_66 *v154;
    struct s_1436c8580_67 *v156;
    uint8_t local_29;
    uint64_t local_28;

    v1 = (struct s_1436c8580_33 *)sub_144ef6280(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x74_32;
        if ((v2 >> 8) & 1) {
            return 180;
        }
        v3 = v1->f0x100_32;
        if ((v3 >> 8) & 1) {
            return 180;
        }
        if ((int8_t)((uint8_t)v3 | (uint8_t)v2) < 0) {
            return 9;
        }
    }
    v4 = (struct s_14501bb20_0 *)a2->f0x10_64;
    if (v4 == NULL) {
        return 315;
    }
    if ((uint8_t)sub_14501bb20(v4, 0, (a3 & 0xffffffffffffff00) | 1) == 0) {
        return 315;
    }
    local_28 = 0;
    v5 = sub_1436c9680(this, ((struct s_1400016d0_33 *)(a2->f0x0_64)), ((uint64_t)(&local_28)), 0);
    if ((uint32_t)v5 != 1) {
        return v5;
    }
    v6 = (struct s_1436c8580_34 *)local_28;
    if (v6 == NULL) {
        return 1;
    }
    v7 = v6->f0x9c_32;
    v8 = sub_144ef6280(v7);
    if (v8 != 0) {
        if ((*(uint8_t *)(v8 + 117) & 1) != 0 || (*(uint8_t *)(v8 + 257) & 1) != 0) {
            return 180;
        }
    }
    v9 = (struct s_1436c8580_35 *)sub_144f3aef0(v7);
    if (v9 == NULL) {
        return 1;
    }
    v10 = ((char *)((void *)v9)) + 1232;
    if ((uint32_t)sub_14068e100(v10, 96) == 0) {
        v11 = (struct s_1436c8580_32 *)a2->f0x0_64;
    } else {
        v12 = ((uint64_t)(sub_14525b1e0(v10, 96)));
        v11 = (struct s_1436c8580_32 *)a2->f0x0_64;
        if (v12 == (uint64_t)v11) {
            return 891;
        }
    }
    if (v11 == NULL) {
        return 1;
    }
    v13 = v11->f0x30_8;
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
    v15 = (uint32_t)(((uint64_t)v11 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    if (v15 == 0x1ffff) {
        return 1;
    }
    v16 = (void *)v14->f0x28_64;
    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint32_t)v13 & 0x1f) << 3))));
    if (v17 == NULL) {
        v18 = v13;
        v19 = v15;
        v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
        v21 = v15;
    } else {
        v22 = (uint64_t)v15 << 2;
        v23 = *(uint32_u *)(v17->f0x28_64 + v22);
        if (((*(uint32_u *)(((char *)(v16)) + v22) ^ v23) & 0x7fe0000) != 0) {
            v18 = v13;
            v19 = v15;
            v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
            v21 = v15;
        } else {
            v24 = v17->f0x30_32;
            if ((v23 & v24) != v24) {
                v18 = v13;
                v19 = v15;
                v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
                v21 = v15;
            } else {
                v25 = (void *)v17->f0x0_64;
                if (v25 == NULL) {
                    v18 = v13;
                    v19 = v15;
                    v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
                    v21 = v15;
                } else {
                    v26 = ((char *)(v25)) + v17->f0x8_32 * v15;
                    if (*(uint8_t *)(((char *)(v26)) + 48) != 3) {
                        v18 = v13;
                        v19 = v15;
                        v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v15 << 2));
                        v21 = v15;
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v26)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 4, local_29) != 0) {
                            return 924;
                        }
                        v27 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v27 == NULL) {
                            return 1;
                        }
                        v18 = v27->f0x30_8;
                        v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v29 = (uint32_t)(((uint64_t)v27 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                        if (v29 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v28->f0x28_64;
                        v19 = v29;
                        v20 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v29 << 2));
                        v21 = v29;
                    }
                }
            }
        }
    }
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v30 == NULL) {
        v31 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v32 = *(uint32_u *)(v30->f0x28_64 + (v19 << 2));
        if (((v20 ^ v32) & 0x7fe0000) != 0) {
            v31 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v33 = v30->f0x30_32;
            if ((v32 & v33) != v33) {
                v31 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v34 = (void *)v30->f0x0_64;
                if (v34 == NULL) {
                    v31 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v35 = ((char *)(v34)) + v30->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v35)) + 48) != 3) {
                        v31 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v35)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 14, local_29) != 0) {
                            return 924;
                        }
                        v36 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v36 == NULL) {
                            return 1;
                        }
                        v18 = v36->f0x30_8;
                        v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v38 = (uint32_t)(((uint64_t)v36 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                        if (v38 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v37->f0x28_64;
                        v19 = v38;
                        v31 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v38 << 2));
                        v21 = v38;
                    }
                }
            }
        }
    }
    v39 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v39 == NULL) {
        v40 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v41 = *(uint32_u *)(v39->f0x28_64 + (v19 << 2));
        if (((v31 ^ v41) & 0x7fe0000) != 0) {
            v40 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v42 = v39->f0x30_32;
            if ((v41 & v42) != v42) {
                v40 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v43 = (void *)v39->f0x0_64;
                if (v43 == NULL) {
                    v40 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v44 = ((char *)(v43)) + v39->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v44)) + 48) != 3) {
                        v40 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v44)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 26, local_29) != 0) {
                            return 924;
                        }
                        v45 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v45 == NULL) {
                            return 1;
                        }
                        v18 = v45->f0x30_8;
                        v46 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v47 = (uint32_t)(((uint64_t)v45 - v46->f0x0_64) / v46->f0x8_32) & 0x1ffff;
                        if (v47 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v46->f0x28_64;
                        v19 = v47;
                        v40 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v47 << 2));
                        v21 = v47;
                    }
                }
            }
        }
    }
    v48 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v48 == NULL) {
        v49 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v50 = *(uint32_u *)(v48->f0x28_64 + (v19 << 2));
        if (((v40 ^ v50) & 0x7fe0000) != 0) {
            v49 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v51 = v48->f0x30_32;
            if ((v50 & v51) != v51) {
                v49 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v52 = (void *)v48->f0x0_64;
                if (v52 == NULL) {
                    v49 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v53 = ((char *)(v52)) + v48->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v53)) + 48) != 3) {
                        v49 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v53)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 45, local_29) != 0) {
                            return 924;
                        }
                        v54 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v54 == NULL) {
                            return 1;
                        }
                        v18 = v54->f0x30_8;
                        v55 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v56 = (uint32_t)(((uint64_t)v54 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
                        if (v56 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v55->f0x28_64;
                        v19 = v56;
                        v49 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v56 << 2));
                        v21 = v56;
                    }
                }
            }
        }
    }
    v57 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v57 == NULL) {
        v58 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v59 = *(uint32_u *)(v57->f0x28_64 + (v19 << 2));
        if (((v49 ^ v59) & 0x7fe0000) != 0) {
            v58 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v60 = v57->f0x30_32;
            if ((v59 & v60) != v60) {
                v58 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v61 = (void *)v57->f0x0_64;
                if (v61 == NULL) {
                    v58 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v62 = ((char *)(v61)) + v57->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v62)) + 48) != 3) {
                        v58 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v62)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 67, local_29) != 0) {
                            return 924;
                        }
                        v63 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v63 == NULL) {
                            return 1;
                        }
                        v18 = v63->f0x30_8;
                        v64 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v65 = (uint32_t)(((uint64_t)v63 - v64->f0x0_64) / v64->f0x8_32) & 0x1ffff;
                        if (v65 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v64->f0x28_64;
                        v19 = v65;
                        v58 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v65 << 2));
                        v21 = v65;
                    }
                }
            }
        }
    }
    v66 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v66 == NULL) {
        v67 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v68 = *(uint32_u *)(v66->f0x28_64 + (v19 << 2));
        if (((v58 ^ v68) & 0x7fe0000) != 0) {
            v67 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v69 = v66->f0x30_32;
            if ((v68 & v69) != v69) {
                v67 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v70 = (void *)v66->f0x0_64;
                if (v70 == NULL) {
                    v67 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v71 = ((char *)(v70)) + v66->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v71)) + 48) != 3) {
                        v67 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v71)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 68, local_29) != 0) {
                            return 924;
                        }
                        v72 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v72 == NULL) {
                            return 1;
                        }
                        v18 = v72->f0x30_8;
                        v73 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v74 = (uint32_t)(((uint64_t)v72 - v73->f0x0_64) / v73->f0x8_32) & 0x1ffff;
                        if (v74 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v73->f0x28_64;
                        v19 = v74;
                        v67 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v74 << 2));
                        v21 = v74;
                    }
                }
            }
        }
    }
    v75 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v75 == NULL) {
        v76 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v77 = *(uint32_u *)(v75->f0x28_64 + (v19 << 2));
        if (((v67 ^ v77) & 0x7fe0000) != 0) {
            v76 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v78 = v75->f0x30_32;
            if ((v77 & v78) != v78) {
                v76 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v79 = (void *)v75->f0x0_64;
                if (v79 == NULL) {
                    v76 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v80 = ((char *)(v79)) + v75->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v80)) + 48) != 3) {
                        v76 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v80)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 35, local_29) != 0) {
                            return 924;
                        }
                        v81 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v81 == NULL) {
                            return 1;
                        }
                        v18 = v81->f0x30_8;
                        v82 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v83 = (uint32_t)(((uint64_t)v81 - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
                        if (v83 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v82->f0x28_64;
                        v19 = v83;
                        v76 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v83 << 2));
                        v21 = v83;
                    }
                }
            }
        }
    }
    v84 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v84 == NULL) {
        v85 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v86 = *(uint32_u *)(v84->f0x28_64 + (v19 << 2));
        if (((v76 ^ v86) & 0x7fe0000) != 0) {
            v85 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v87 = v84->f0x30_32;
            if ((v86 & v87) != v87) {
                v85 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v88 = (void *)v84->f0x0_64;
                if (v88 == NULL) {
                    v85 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v89 = ((char *)(v88)) + v84->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v89)) + 48) != 3) {
                        v85 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v89)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 79, local_29) != 0) {
                            return 924;
                        }
                        v90 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v90 == NULL) {
                            return 1;
                        }
                        v18 = v90->f0x30_8;
                        v91 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v92 = (uint32_t)(((uint64_t)v90 - v91->f0x0_64) / v91->f0x8_32) & 0x1ffff;
                        if (v92 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v91->f0x28_64;
                        v19 = v92;
                        v85 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v92 << 2));
                        v21 = v92;
                    }
                }
            }
        }
    }
    v93 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v93 == NULL) {
        v94 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v95 = *(uint32_u *)(v93->f0x28_64 + (v19 << 2));
        if (((v85 ^ v95) & 0x7fe0000) != 0) {
            v94 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v96 = v93->f0x30_32;
            if ((v95 & v96) != v96) {
                v94 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v97 = (void *)v93->f0x0_64;
                if (v97 == NULL) {
                    v94 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v98 = ((char *)(v97)) + v93->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v98)) + 48) != 3) {
                        v94 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v98)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 107, local_29) != 0) {
                            return 924;
                        }
                        v99 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v99 == NULL) {
                            return 1;
                        }
                        v18 = v99->f0x30_8;
                        v100 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v101 = (uint32_t)(((uint64_t)v99 - v100->f0x0_64) / v100->f0x8_32) & 0x1ffff;
                        if (v101 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v100->f0x28_64;
                        v19 = v101;
                        v94 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v101 << 2));
                        v21 = v101;
                    }
                }
            }
        }
    }
    v102 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v102 == NULL) {
        v103 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v104 = *(uint32_u *)(v102->f0x28_64 + (v19 << 2));
        if (((v94 ^ v104) & 0x7fe0000) != 0) {
            v103 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v105 = v102->f0x30_32;
            if ((v104 & v105) != v105) {
                v103 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v106 = (void *)v102->f0x0_64;
                if (v106 == NULL) {
                    v103 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v107 = ((char *)(v106)) + v102->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v107)) + 48) != 3) {
                        v103 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v107)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 94, local_29) != 0) {
                            return 924;
                        }
                        v108 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v108 == NULL) {
                            return 1;
                        }
                        v18 = v108->f0x30_8;
                        v109 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v110 = (uint32_t)(((uint64_t)v108 - v109->f0x0_64) / v109->f0x8_32) & 0x1ffff;
                        if (v110 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v109->f0x28_64;
                        v19 = v110;
                        v103 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v110 << 2));
                        v21 = v110;
                    }
                }
            }
        }
    }
    v111 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v111 == NULL) {
        v112 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v113 = *(uint32_u *)(v111->f0x28_64 + (v19 << 2));
        if (((v103 ^ v113) & 0x7fe0000) != 0) {
            v112 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v114 = v111->f0x30_32;
            if ((v113 & v114) != v114) {
                v112 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v115 = (void *)v111->f0x0_64;
                if (v115 == NULL) {
                    v112 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v116 = ((char *)(v115)) + v111->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v116)) + 48) != 3) {
                        v112 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v116)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 96, local_29) != 0) {
                            return 924;
                        }
                        v117 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v117 == NULL) {
                            return 1;
                        }
                        v18 = v117->f0x30_8;
                        v118 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v119 = (uint32_t)(((uint64_t)v117 - v118->f0x0_64) / v118->f0x8_32) & 0x1ffff;
                        if (v119 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v118->f0x28_64;
                        v19 = v119;
                        v112 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v119 << 2));
                        v21 = v119;
                    }
                }
            }
        }
    }
    v120 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v120 == NULL) {
        v121 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v122 = *(uint32_u *)(v120->f0x28_64 + (v19 << 2));
        if (((v112 ^ v122) & 0x7fe0000) != 0) {
            v121 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v123 = v120->f0x30_32;
            if ((v122 & v123) != v123) {
                v121 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v124 = (void *)v120->f0x0_64;
                if (v124 == NULL) {
                    v121 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v125 = ((char *)(v124)) + v120->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v125)) + 48) != 3) {
                        v121 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v125)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 108, local_29) != 0) {
                            return 924;
                        }
                        v126 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v126 == NULL) {
                            return 1;
                        }
                        v18 = v126->f0x30_8;
                        v127 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v128 = (uint32_t)(((uint64_t)v126 - v127->f0x0_64) / v127->f0x8_32) & 0x1ffff;
                        if (v128 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v127->f0x28_64;
                        v19 = v128;
                        v121 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v128 << 2));
                        v21 = v128;
                    }
                }
            }
        }
    }
    v129 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v129 == NULL) {
        v130 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v131 = *(uint32_u *)(v129->f0x28_64 + (v19 << 2));
        if (((v121 ^ v131) & 0x7fe0000) != 0) {
            v130 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v132 = v129->f0x30_32;
            if ((v131 & v132) != v132) {
                v130 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v133 = (void *)v129->f0x0_64;
                if (v133 == NULL) {
                    v130 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v134 = ((char *)(v133)) + v129->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v134)) + 48) != 3) {
                        v130 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v134)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 109, local_29) != 0) {
                            return 924;
                        }
                        v135 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v135 == NULL) {
                            return 1;
                        }
                        v18 = v135->f0x30_8;
                        v136 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v137 = (uint32_t)(((uint64_t)v135 - v136->f0x0_64) / v136->f0x8_32) & 0x1ffff;
                        if (v137 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v136->f0x28_64;
                        v19 = v137;
                        v130 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v137 << 2));
                        v21 = v137;
                    }
                }
            }
        }
    }
    v138 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v138 == NULL) {
        v139 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v140 = *(uint32_u *)(v138->f0x28_64 + (v19 << 2));
        if (((v130 ^ v140) & 0x7fe0000) != 0) {
            v139 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v141 = v138->f0x30_32;
            if ((v140 & v141) != v141) {
                v139 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v142 = (void *)v138->f0x0_64;
                if (v142 == NULL) {
                    v139 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v143 = ((char *)(v142)) + v138->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v143)) + 48) != 3) {
                        v139 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v143)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 120, local_29) != 0) {
                            return 924;
                        }
                        v144 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v144 == NULL) {
                            return 1;
                        }
                        v18 = v144->f0x30_8;
                        v145 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v146 = (uint32_t)(((uint64_t)v144 - v145->f0x0_64) / v145->f0x8_32) & 0x1ffff;
                        if (v146 == 0x1ffff) {
                            return 1;
                        }
                        v16 = (void *)v145->f0x28_64;
                        v19 = v146;
                        v139 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v146 << 2));
                        v21 = v146;
                    }
                }
            }
        }
    }
    v147 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v147 == NULL) {
        v148 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
    } else {
        v149 = *(uint32_u *)(v147->f0x28_64 + (v19 << 2));
        if (((v139 ^ v149) & 0x7fe0000) != 0) {
            v148 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
        } else {
            v150 = v147->f0x30_32;
            if ((v149 & v150) != v150) {
                v148 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
            } else {
                v151 = (void *)v147->f0x0_64;
                if (v151 == NULL) {
                    v148 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                } else {
                    v152 = ((char *)(v151)) + v147->f0x8_32 * v21;
                    if (*(uint8_t *)(((char *)(v152)) + 48) != 3) {
                        v148 = *(uint32_u *)(((char *)(v16)) + (v19 << 2));
                    } else {
                        sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v152)) + 156));
                        if ((uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 125, local_29) != 0) {
                            return 924;
                        }
                        v153 = (struct s_1436c8580_32 *)a2->f0x0_64;
                        if (v153 == NULL) {
                            return 1;
                        }
                        v18 = v153->f0x30_8;
                        v154 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v18 << 3))));
                        v155 = (uint32_t)(((uint64_t)v153 - v154->f0x0_64) / v154->f0x8_32) & 0x1ffff;
                        if (v155 == 0x1ffff) {
                            return 1;
                        }
                        v19 = v155;
                        v148 = *(uint32_u *)(v154->f0x28_64 + ((uint64_t)v155 << 2));
                        v21 = v155;
                    }
                }
            }
        }
    }
    v156 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((uint8_t)v18 & 0x1f) << 3))));
    if (v156 == NULL) {
        return 1;
    }
    v157 = *(uint32_u *)(v156->f0x28_64 + (v19 << 2));
    if (((v148 ^ v157) & 0x7fe0000) == 0 && (v158 = v156->f0x30_32, (v157 & v158) == v158)) {
        v159 = (void *)v156->f0x0_64;
        if (v159 != NULL) {
            v160 = ((char *)(v159)) + v21 * v156->f0x8_32;
            if (*(uint8_t *)(((char *)(v160)) + 48) != 3) {
                return 1;
            }
            sub_1453aaed0(&local_29, *(uint32_u *)(((char *)(v160)) + 156));
            v5 = (uint32_t)sub_1453aaea0(((void *)(v9->f0x4a8_64)), v9->f0x4b0_16, 122, local_29) == 0 ? (uint32_t)1 : 924;
            return v5;
        }
    }
    return 1;
}
