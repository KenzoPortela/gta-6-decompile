#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143652190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143652190(void)
{
    struct s_1436521d0_0 *v1;

    v1 = ((struct s_1436521d0_0 *)(*(ptr_u *)&g_149feefc8));
    if (v1 != NULL) {
        sub_1436521d0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    }
    *(uint64_u *)&g_149feefc8 = 0;
    return;
}

void sub_1436521d0(struct s_1436521d0_0 *a1)
{
    struct s_1436521d0_32 *v1;
    uint32_t v2, v5, v13, v19, v27, v33, v41, v47, v50, v58, v64, v67, v75, v81, v84, v92, v98, v101,
        v109, v116, v123;
    uint64_t v3, v6, v7, v10, v11, v14, v16, v17, v20, v21, v24, v25, v28, v30, v31, v34, v35, v38, v39,
        v42, v44, v45, v48, v51, v52, v55, v56, v59, v61, v62, v65, v68, v69, v72, v73, v76, v78, v79,
        v82, v85, v86, v89, v90, v93, v95, v96, v99, v102, v103, v106, v107, v110, v112, v113, v114, v117,
        v119, v120, v121, v124, v126, v127;
    void *v4, *v8, *v9, *v12, *v15, *v18, *v22, *v23, *v26, *v29, *v32, *v36, *v37, *v40, *v43, *v49,
        *v53, *v54, *v57, *v60, *v66, *v70, *v71, *v74, *v77, *v83, *v87, *v88, *v91, *v94, *v100, *v104,
        *v105, *v108, *v111, *v115, *v118, *v122, *v125;
    struct s_1436521d0_33 *v46;
    struct s_1436521d0_34 *v63;
    struct s_1436521d0_35 *v80;
    struct s_1436521d0_36 *v97;

    sub_143652c20(((struct s_143652c20_0 *)(a1)));
    v1 = (struct s_1436521d0_32 *)a1->f0x1b0_64;
    v2 = a1->f0x1ac_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x8_64;
            v5 = v1->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 4) = 0;
                    v9 = ((char *)(v8)) + 8;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)v8 = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x8_64;
            }
            v1->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x0_32 = 0;
            v1->f0x8_64 = 0;
            v1 = ((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 16));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_1436521d0_32 *)a1->f0x1b0_64;
    }
    a1->f0x1ac_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x1a8_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x19c_32 = 0;
    v11 = a1->f0x1a0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    v12 = (void *)a1->f0x190_64;
    v13 = a1->f0x18c_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 * 104;
        v15 = ((char *)(v12)) + 15;
        v16 = 0;
        do {
            v17 = *(uint64_u *)(((char *)(v12)) + v16 + 96);
            if (v17 != 0) {
                ((fn_t)v17)(((uint64_t)v15 + v16) & 0xfffffffffffffff0);
            }
            v16 = v16 + 104;
        } while (v14 != v16);
        v12 = (void *)a1->f0x190_64;
    }
    a1->f0x18c_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x188_32 = 0;
    a1->f0x190_64 = 0;
    v18 = (void *)a1->f0x180_64;
    v19 = a1->f0x17c_32;
    if (v19 != 0) {
        v20 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
        v21 = 0;
        do {
            v22 = ((char *)(v18)) + v21;
            *(uint32_u *)(((char *)(v22)) + 4) = 0;
            v23 = ((char *)(v22)) + 8;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            *(uint32_u *)v22 = 0;
            *(uint64_u *)v23 = 0;
            v21 = v21 + 24;
        } while (v20 != v21);
        v18 = (void *)a1->f0x180_64;
    }
    a1->f0x17c_32 = 0;
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x16c_32 = 0;
    v25 = a1->f0x170_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    v26 = (void *)a1->f0x160_64;
    v27 = a1->f0x15c_32;
    if (v27 != 0) {
        v28 = (uint64_t)v27 * 104;
        v29 = ((char *)(v26)) + 15;
        v30 = 0;
        do {
            v31 = *(uint64_u *)(((char *)(v26)) + v30 + 96);
            if (v31 != 0) {
                ((fn_t)v31)(((uint64_t)v29 + v30) & 0xfffffffffffffff0);
            }
            v30 = v30 + 104;
        } while (v28 != v30);
        v26 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    v32 = (void *)a1->f0x148_64;
    v33 = a1->f0x144_32;
    if (v33 != 0) {
        v34 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 4);
        v35 = 0;
        do {
            v36 = ((char *)(v32)) + v35;
            *(uint32_u *)(((char *)(v36)) + 4) = 0;
            v37 = ((char *)(v36)) + 8;
            v38 = *(uint64_u *)v37;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            *(uint32_u *)v36 = 0;
            *(uint64_u *)v37 = 0;
            v35 = v35 + 24;
        } while (v34 != v35);
        v32 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    a1->f0x134_32 = 0;
    v39 = a1->f0x138_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    v40 = (void *)a1->f0x128_64;
    v41 = a1->f0x124_32;
    if (v41 != 0) {
        v42 = (uint64_t)v41 * 104;
        v43 = ((char *)(v40)) + 15;
        v44 = 0;
        do {
            v45 = *(uint64_u *)(((char *)(v40)) + v44 + 96);
            if (v45 != 0) {
                ((fn_t)v45)(((uint64_t)v43 + v44) & 0xfffffffffffffff0);
            }
            v44 = v44 + 104;
        } while (v42 != v44);
        v40 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v46 = (struct s_1436521d0_33 *)a1->f0x118_64;
    v47 = a1->f0x114_32;
    if (v47 != 0) {
        v48 = ((uint64_t)v47 << 4) + (uint64_t)v46;
        do {
            v49 = (void *)v46->f0x8_64;
            v50 = v46->f0x4_32;
            if (v50 != 0) {
                v51 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
                v52 = 0;
                do {
                    v53 = ((char *)(v49)) + v52;
                    *(uint32_u *)(((char *)(v53)) + 4) = 0;
                    v54 = ((char *)(v53)) + 8;
                    v55 = *(uint64_u *)v54;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    *(uint32_u *)v53 = 0;
                    *(uint64_u *)v54 = 0;
                    v52 = v52 + 24;
                } while (v51 != v52);
                v49 = (void *)v46->f0x8_64;
            }
            v46->f0x4_32 = 0;
            if (v49 != NULL) {
                sub_144d9c130(((uint64_t)(v49)));
            }
            v46->f0x0_32 = 0;
            v46->f0x8_64 = 0;
            v46 = ((struct s_140003fc0_0 *)(((char *)((void *)v46)) + 16));
        } while ((uint64_t)v46 != v48);
        v46 = (struct s_1436521d0_33 *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (v46 != NULL) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x104_32 = 0;
    v56 = a1->f0x108_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    v57 = (void *)a1->f0xf8_64;
    v58 = a1->f0xf4_32;
    if (v58 != 0) {
        v59 = (uint64_t)v58 * 104;
        v60 = ((char *)(v57)) + 15;
        v61 = 0;
        do {
            v62 = *(uint64_u *)(((char *)(v57)) + v61 + 96);
            if (v62 != 0) {
                ((fn_t)v62)(((uint64_t)v60 + v61) & 0xfffffffffffffff0);
            }
            v61 = v61 + 104;
        } while (v59 != v61);
        v57 = (void *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    v63 = (struct s_1436521d0_34 *)a1->f0xe8_64;
    v64 = a1->f0xe4_32;
    if (v64 != 0) {
        v65 = ((uint64_t)v64 << 4) + (uint64_t)v63;
        do {
            v66 = (void *)v63->f0x8_64;
            v67 = v63->f0x4_32;
            if (v67 != 0) {
                v68 = ((uint64_t)v67 << 3) + ((uint64_t)v67 << 4);
                v69 = 0;
                do {
                    v70 = ((char *)(v66)) + v69;
                    *(uint32_u *)(((char *)(v70)) + 4) = 0;
                    v71 = ((char *)(v70)) + 8;
                    v72 = *(uint64_u *)v71;
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    *(uint32_u *)v70 = 0;
                    *(uint64_u *)v71 = 0;
                    v69 = v69 + 24;
                } while (v68 != v69);
                v66 = (void *)v63->f0x8_64;
            }
            v63->f0x4_32 = 0;
            if (v66 != NULL) {
                sub_144d9c130(((uint64_t)(v66)));
            }
            v63->f0x0_32 = 0;
            v63->f0x8_64 = 0;
            v63 = ((struct s_140003fc0_0 *)(((char *)((void *)v63)) + 16));
        } while ((uint64_t)v63 != v65);
        v63 = (struct s_1436521d0_34 *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v63 != NULL) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xd4_32 = 0;
    v73 = a1->f0xd8_64;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    v74 = (void *)a1->f0xc8_64;
    v75 = a1->f0xc4_32;
    if (v75 != 0) {
        v76 = (uint64_t)v75 * 104;
        v77 = ((char *)(v74)) + 15;
        v78 = 0;
        do {
            v79 = *(uint64_u *)(((char *)(v74)) + v78 + 96);
            if (v79 != 0) {
                ((fn_t)v79)(((uint64_t)v77 + v78) & 0xfffffffffffffff0);
            }
            v78 = v78 + 104;
        } while (v76 != v78);
        v74 = (void *)a1->f0xc8_64;
    }
    a1->f0xc4_32 = 0;
    if (v74 != NULL) {
        sub_144d9c130(((uint64_t)(v74)));
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v80 = (struct s_1436521d0_35 *)a1->f0xb8_64;
    v81 = a1->f0xb4_32;
    if (v81 != 0) {
        v82 = ((uint64_t)v81 << 4) + (uint64_t)v80;
        do {
            v83 = (void *)v80->f0x8_64;
            v84 = v80->f0x4_32;
            if (v84 != 0) {
                v85 = ((uint64_t)v84 << 3) + ((uint64_t)v84 << 4);
                v86 = 0;
                do {
                    v87 = ((char *)(v83)) + v86;
                    *(uint32_u *)(((char *)(v87)) + 4) = 0;
                    v88 = ((char *)(v87)) + 8;
                    v89 = *(uint64_u *)v88;
                    if (v89 != 0) {
                        sub_144d9c130(v89);
                    }
                    *(uint32_u *)v87 = 0;
                    *(uint64_u *)v88 = 0;
                    v86 = v86 + 24;
                } while (v85 != v86);
                v83 = (void *)v80->f0x8_64;
            }
            v80->f0x4_32 = 0;
            if (v83 != NULL) {
                sub_144d9c130(((uint64_t)(v83)));
            }
            v80->f0x0_32 = 0;
            v80->f0x8_64 = 0;
            v80 = ((struct s_140003fc0_0 *)(((char *)((void *)v80)) + 16));
        } while ((uint64_t)v80 != v82);
        v80 = (struct s_1436521d0_35 *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v80 != NULL) {
        sub_144d9c130(((uint64_t)(v80)));
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xa4_32 = 0;
    v90 = a1->f0xa8_64;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v91 = (void *)a1->f0x98_64;
    v92 = a1->f0x94_32;
    if (v92 != 0) {
        v93 = (uint64_t)v92 * 104;
        v94 = ((char *)(v91)) + 15;
        v95 = 0;
        do {
            v96 = *(uint64_u *)(((char *)(v91)) + v95 + 96);
            if (v96 != 0) {
                ((fn_t)v96)(((uint64_t)v94 + v95) & 0xfffffffffffffff0);
            }
            v95 = v95 + 104;
        } while (v93 != v95);
        v91 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v91 != NULL) {
        sub_144d9c130(((uint64_t)(v91)));
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v97 = (struct s_1436521d0_36 *)a1->f0x88_64;
    v98 = a1->f0x84_32;
    if (v98 != 0) {
        v99 = ((uint64_t)v98 << 4) + (uint64_t)v97;
        do {
            v100 = (void *)v97->f0x8_64;
            v101 = v97->f0x4_32;
            if (v101 != 0) {
                v102 = ((uint64_t)v101 << 3) + ((uint64_t)v101 << 4);
                v103 = 0;
                do {
                    v104 = ((char *)(v100)) + v103;
                    *(uint32_u *)(((char *)(v104)) + 4) = 0;
                    v105 = ((char *)(v104)) + 8;
                    v106 = *(uint64_u *)v105;
                    if (v106 != 0) {
                        sub_144d9c130(v106);
                    }
                    *(uint32_u *)v104 = 0;
                    *(uint64_u *)v105 = 0;
                    v103 = v103 + 24;
                } while (v102 != v103);
                v100 = (void *)v97->f0x8_64;
            }
            v97->f0x4_32 = 0;
            if (v100 != NULL) {
                sub_144d9c130(((uint64_t)(v100)));
            }
            v97->f0x0_32 = 0;
            v97->f0x8_64 = 0;
            v97 = ((struct s_140003fc0_0 *)(((char *)((void *)v97)) + 16));
        } while ((uint64_t)v97 != v99);
        v97 = (struct s_1436521d0_36 *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v97 != NULL) {
        sub_144d9c130(((uint64_t)(v97)));
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v107 = a1->f0x78_64;
    if (v107 != 0) {
        sub_144d9c130(v107);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v108 = (void *)a1->f0x68_64;
    v109 = a1->f0x64_32;
    if (v109 != 0) {
        v110 = (uint64_t)v109 * 104;
        v111 = ((char *)(v108)) + 15;
        v112 = 0;
        do {
            v113 = *(uint64_u *)(((char *)(v108)) + v112 + 96);
            if (v113 != 0) {
                ((fn_t)v113)(((uint64_t)v111 + v112) & 0xfffffffffffffff0);
            }
            v112 = v112 + 104;
        } while (v110 != v112);
        v108 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v108 != NULL) {
        sub_144d9c130(((uint64_t)(v108)));
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v114 = a1->f0x58_64;
    if (v114 != 0) {
        sub_144d9c130(v114);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v115 = (void *)a1->f0x48_64;
    v116 = a1->f0x44_32;
    if (v116 != 0) {
        v117 = (uint64_t)v116 * 104;
        v118 = ((char *)(v115)) + 15;
        v119 = 0;
        do {
            v120 = *(uint64_u *)(((char *)(v115)) + v119 + 96);
            if (v120 != 0) {
                ((fn_t)v120)(((uint64_t)v118 + v119) & 0xfffffffffffffff0);
            }
            v119 = v119 + 104;
        } while (v117 != v119);
        v115 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v115 != NULL) {
        sub_144d9c130(((uint64_t)(v115)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v121 = a1->f0x38_64;
    if (v121 != 0) {
        sub_144d9c130(v121);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v122 = (void *)a1->f0x28_64;
    v123 = a1->f0x24_32;
    if (v123 != 0) {
        v124 = (uint64_t)v123 * 104;
        v125 = ((char *)(v122)) + 15;
        v126 = 0;
        do {
            v127 = *(uint64_u *)(((char *)(v122)) + v126 + 96);
            if (v127 != 0) {
                ((fn_t)v127)(((uint64_t)v125 + v126) & 0xfffffffffffffff0);
            }
            v126 = v126 + 104;
        } while (v124 != v126);
        v122 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v122 != NULL) {
        sub_144d9c130(((uint64_t)(v122)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}

void sub_143652c20(struct s_143652c20_0 *a1)
{
    struct s_143652c20_32 *v1;
    uint64_t v2;

    v1 = (struct s_143652c20_32 *)a1->f0x150_64;
    if (v1 != NULL) {
        v2 = v1->f0x600_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 1455) & 0xfffffffffffffff0);
        }
        sub_141f652b0(((void *)(v1->f0x588_64)), v1->f0x592_16);
        ((struct class_146186550 *)((struct class_146186550 *)v1))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x150_64 = 0;
    return;
}
