#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142150720.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

int8_t sub_142150720(struct s_142150720_0 *a1)
{
    uint64_t rdx;
    float v1, v8, v18, v25, v32, v39, v46, v65, v73, v81;
    uint8_t v2, v4, v6, v9, v11, v13, v15, v17, v20, v22, v24, v27, v29, v31, v34, v36, v38, v41, v43,
        v45, v48, v50, v52, v54, v56, v58, v60, v62, v64, v68, v70, v72, v76, v78, v80, v84, v86;
    uint64_t v3, v5, v7, v10, v12, v14, v16, v19, v21, v23, v26, v28, v30, v33, v35, v37, v40, v42, v44,
        v47, v49, v51, v53, v55, v57, v59, v61, v67, v69, v75, v77, v83, v85, v88, v89, v93;
    uint32_t v63, v71, v79, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106;
    bool v66, v74, v82;
    struct s_142150720_32 *v87;
    uint8_t local_38[45];

    a1->f0xa60_32 = 0;
    *(uint64_u *)&local_38[37] = 0;
    *(uint64_u *)&local_38[32] = 0;
    v1 = a1->f0x778_f32;
    v2 = a1->f0xa6c_8;
    v3 = (rdx & 0xffffffffffffff00) | v2;
    v4 = a1->f0xa6d_8;
    if (v2 != v4 && v1 != 0.0f) {
        if (v1 != 1.0f) {
            v5 = (uint64_t)local_38 + v2 + 32;
            *(uint8_t *)v5 = *(uint8_t *)v5 + 1;
            v6 = v4;
            v3 = v2;
        } else {
            v6 = v4;
        }
    } else {
        v6 = v3;
    }
    v7 = (uint64_t)local_38 + v6 + 32;
    *(uint8_t *)v7 = *(uint8_t *)v7 + 1;
    v8 = a1->f0x77c_f32;
    v9 = a1->f0xa6e_8;
    v10 = (v3 & 0xffffffffffffff00) | v9;
    v11 = a1->f0xa6f_8;
    if (v9 != v11) {
        if (v8 != 0.0f) {
            if (v8 != 1.0f) {
                v12 = (uint64_t)local_38 + v9 + 32;
                *(uint8_t *)v12 = *(uint8_t *)v12 + 1;
                v13 = v11;
                v10 = v9;
            } else {
                v13 = v11;
            }
        } else {
            v13 = v10;
        }
    } else {
        v13 = v10;
    }
    v14 = (uint64_t)local_38 + v13 + 32;
    *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
    v15 = a1->f0xa70_8;
    v16 = (v10 & 0xffffffffffffff00) | v15;
    v17 = a1->f0xa71_8;
    if (v15 != v17) {
        v18 = a1->f0x780_f32;
        if (v18 != 0.0f) {
            if (v18 != 1.0f) {
                v19 = (uint64_t)local_38 + v15 + 32;
                *(uint8_t *)v19 = *(uint8_t *)v19 + 1;
                v20 = v17;
                v16 = v15;
            } else {
                v20 = v17;
            }
        } else {
            v20 = v16;
        }
    } else {
        v20 = v16;
    }
    v21 = (uint64_t)local_38 + v20 + 32;
    *(uint8_t *)v21 = *(uint8_t *)v21 + 1;
    v22 = a1->f0xa72_8;
    v23 = (v16 & 0xffffffffffffff00) | v22;
    v24 = a1->f0xa73_8;
    if (v22 != v24) {
        v25 = a1->f0x784_f32;
        if (v25 != 0.0f) {
            if (v25 != 1.0f) {
                v26 = (uint64_t)local_38 + v22 + 32;
                *(uint8_t *)v26 = *(uint8_t *)v26 + 1;
                v27 = v24;
                v23 = v22;
            } else {
                v27 = v24;
            }
        } else {
            v27 = v23;
        }
    } else {
        v27 = v23;
    }
    v28 = (uint64_t)local_38 + v27 + 32;
    *(uint8_t *)v28 = *(uint8_t *)v28 + 1;
    v29 = a1->f0xa74_8;
    v30 = (v23 & 0xffffffffffffff00) | v29;
    v31 = a1->f0xa75_8;
    if (v29 != v31) {
        v32 = a1->f0x788_f32;
        if (v32 != 0.0f) {
            if (v32 != 1.0f) {
                v33 = (uint64_t)local_38 + v29 + 32;
                *(uint8_t *)v33 = *(uint8_t *)v33 + 1;
                v34 = v31;
                v30 = v29;
            } else {
                v34 = v31;
            }
        } else {
            v34 = v30;
        }
    } else {
        v34 = v30;
    }
    v35 = (uint64_t)local_38 + v34 + 32;
    *(uint8_t *)v35 = *(uint8_t *)v35 + 1;
    v36 = a1->f0xa76_8;
    v37 = (v30 & 0xffffffffffffff00) | v36;
    v38 = a1->f0xa77_8;
    if (v36 != v38) {
        v39 = a1->f0x78c_f32;
        if (v39 != 0.0f) {
            if (v39 != 1.0f) {
                v40 = (uint64_t)local_38 + v36 + 32;
                *(uint8_t *)v40 = *(uint8_t *)v40 + 1;
                v41 = v38;
                v37 = v36;
            } else {
                v41 = v38;
            }
        } else {
            v41 = v37;
        }
    } else {
        v41 = v37;
    }
    v42 = (uint64_t)local_38 + v41 + 32;
    *(uint8_t *)v42 = *(uint8_t *)v42 + 1;
    v43 = a1->f0xa78_8;
    v44 = (v37 & 0xffffffffffffff00) | v43;
    v45 = a1->f0xa79_8;
    if (v43 != v45) {
        v46 = a1->f0x790_f32;
        if (v46 != 0.0f) {
            if (v46 != 1.0f) {
                v47 = (uint64_t)local_38 + v43 + 32;
                *(uint8_t *)v47 = *(uint8_t *)v47 + 1;
                v48 = v45;
                v44 = v43;
            } else {
                v48 = v45;
            }
        } else {
            v48 = v44;
        }
    } else {
        v48 = v44;
    }
    v49 = (uint64_t)local_38 + v48 + 32;
    *(uint8_t *)v49 = *(uint8_t *)v49 + 1;
    v50 = a1->f0xa7a_8;
    v51 = (v44 & 0xffffffffffffff00) | v50;
    v52 = a1->f0xa7b_8;
    if (v50 != v52) {
        if (v1 != 0.0f) {
            if (v1 != 1.0f) {
                v53 = (uint64_t)local_38 + v50 + 32;
                *(uint8_t *)v53 = *(uint8_t *)v53 + 1;
                v54 = v52;
                v51 = v50;
            } else {
                v54 = v52;
            }
        } else {
            v54 = v51;
        }
    } else {
        v54 = v51;
    }
    v55 = (uint64_t)local_38 + v54 + 32;
    *(uint8_t *)v55 = *(uint8_t *)v55 + 1;
    v56 = a1->f0xa7c_8;
    v57 = (v51 & 0xffffffffffffff00) | v56;
    v58 = a1->f0xa7d_8;
    if (v56 != v58) {
        if (v8 != 0.0f) {
            if (v8 != 1.0f) {
                v59 = (uint64_t)local_38 + v56 + 32;
                *(uint8_t *)v59 = *(uint8_t *)v59 + 1;
                v60 = v58;
                v57 = v56;
            } else {
                v60 = v58;
            }
        } else {
            v60 = v57;
        }
    } else {
        v60 = v57;
    }
    v61 = (uint64_t)local_38 + v60 + 32;
    *(uint8_t *)v61 = *(uint8_t *)v61 + 1;
    v62 = a1->f0xa7e_8;
    v63 = (v57 & 0xffffffffffffff00) | v62;
    v64 = a1->f0xa7f_8;
    if (v62 != v64) {
        v65 = a1->f0x79c_f32;
        v66 = f32_unordered(v65, 0.0f);
        if (f32_lessgreater(v65, 0.0f) || v66) {
            if (v65 != 1.0f) {
                v67 = (uint64_t)local_38 + v62 + 32;
                *(uint8_t *)v67 = *(uint8_t *)v67 + 1;
                v68 = v64;
            } else {
                v68 = v64;
            }
        } else {
            v68 = v63;
        }
    } else {
        v68 = v63;
    }
    v69 = (uint64_t)local_38 + v68 + 32;
    *(uint8_t *)v69 = *(uint8_t *)v69 + 1;
    v70 = a1->f0xa80_8;
    v71 = (v57 & 0xffffffffffffff00) | v70;
    v72 = a1->f0xa81_8;
    if (v70 != v72) {
        v73 = a1->f0x7a0_f32;
        v74 = f32_unordered(v73, 0.0f);
        if (f32_lessgreater(v73, 0.0f) || v74) {
            if (v73 != 1.0f) {
                v75 = (uint64_t)local_38 + v70 + 32;
                *(uint8_t *)v75 = *(uint8_t *)v75 + 1;
                v76 = v72;
            } else {
                v76 = v72;
            }
        } else {
            v76 = v71;
        }
    } else {
        v76 = v71;
    }
    v77 = (uint64_t)local_38 + v76 + 32;
    *(uint8_t *)v77 = *(uint8_t *)v77 + 1;
    v78 = a1->f0xa82_8;
    v79 = (v57 & 0xffffffffffffff00) | v78;
    v80 = a1->f0xa83_8;
    if (v78 != v80) {
        v81 = a1->f0x7a4_f32;
        v82 = f32_unordered(v81, 0.0f);
        if (f32_lessgreater(v81, 0.0f) || v82) {
            if (v81 != 1.0f) {
                v83 = (uint64_t)local_38 + v78 + 32;
                *(uint8_t *)v83 = *(uint8_t *)v83 + 1;
                v84 = v80;
            } else {
                v84 = v80;
            }
        } else {
            v84 = v79;
        }
    } else {
        v84 = v79;
    }
    v85 = (uint64_t)local_38 + v84 + 32;
    *(uint8_t *)v85 = *(uint8_t *)v85 + 1;
    if (*(uint8_t *)&local_38[36] != 0) {
        v86 = *(uint8_t *)&local_38[34];
        *(uint8_t *)&local_38[34] = v86 + (uint32_t)(v86 == 0);
    }
    if ((a1->f0x5fb_8 & 8) != 0) {
        v87 = (struct s_142150720_32 *)sub_1450278b0(a1);
        if (v87 == NULL || v87->f0x150_8 == 1) {
            v88 = (uint64_t)local_38 + a1->f0x5f6_8 + 32;
            *(uint8_t *)v88 = *(uint8_t *)v88 + 1;
            v89 = (uint64_t)local_38 + a1->f0x5f7_8 + 32;
            *(uint8_t *)v89 = *(uint8_t *)v89 + 1;
        }
    }
    v90 = a1->f0xa5c_32;
    v91 = a1->f0xa60_32;
    if (*(uint8_t *)&local_38[32] != 0) {
        v92 = v91 + 1;
        a1->f0xa60_32 = v92;
        *(uint8_t *)((void *)a1 + v91 + 2660) = 0;
        v93 = v92;
    } else {
        v93 = v91;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[33] != 0) {
        v94 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v94;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 1;
        v93 = v94;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[34] != 0) {
        v95 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v95;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 2;
        v93 = v95;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[35] != 0) {
        v96 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v96;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 3;
        v93 = v96;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[36] != 0) {
        v97 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v97;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 4;
        v93 = v97;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[37] != 0) {
        v98 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v98;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 5;
        v93 = v98;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[38] != 0) {
        v99 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v99;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 6;
        v93 = v99;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[39] != 0) {
        v100 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v100;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 7;
        v93 = v100;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[40] != 0) {
        v101 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v101;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 8;
        v93 = v101;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[41] != 0) {
        v102 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v102;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 9;
        v93 = v102;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[42] != 0) {
        v103 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v103;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 10;
        v93 = v103;
    }
    if ((uint32_t)v93 == v90) {
        return v90 != 0;
    }
    if (*(uint8_t *)&local_38[43] != 0) {
        v104 = (uint32_t)v93 + 1;
        a1->f0xa60_32 = v104;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 11;
        v93 = v104;
    }
    if ((uint32_t)v93 == v90) {
        v105 = v90;
    } else if (*(uint8_t *)&local_38[44] != 0) {
        v106 = v93 + 1;
        a1->f0xa60_32 = v106;
        *(uint8_t *)((void *)a1 + (uint32_t)v93 + 2660) = 12;
        v105 = v106;
    } else {
        v105 = v93;
    }
    return v105 != 0;
}
