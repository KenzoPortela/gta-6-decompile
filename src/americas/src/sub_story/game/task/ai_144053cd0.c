#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144053cd0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1440546f0_0 *sub_144053cd0(void)
{
    struct s_1440546f0_0 *v1;

    v1 = (struct s_1440546f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(576, 8);
    if (v1 != NULL) {
        sub_1440546f0(v1);
    }
    return v1;
}

void sub_144053d00(uint64_t a1, struct s_1440546f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1440546f0(a2); return;
}

void sub_144053d10(uint64_t a1, struct s_144053d20_0 *a2)
{
    sub_144053d20(a2); return;
}

void sub_144053d20(struct s_144053d20_0 *a1)
{
    uint16_t v1, v4, v6, v9, v11, v14, v16, v18, v20, v26, v29, v31, v34, v36, v39, v42, v45, v48, v51,
        v53, v56, v58, v61, v63, v66, v68, v71, v73, v76, v78, v81, v83, v86, v88, v91, v93, v96, v98,
        v101, v103, v106, v108, v111, v113, v116, v118, v121;
    uint64_t v2, v3, v7, v8, v10, v12, v13, v15, v17, v22, v23, v25, v27, v28, v30, v32, v33, v35, v37,
        v38, v41, v43, v44, v47, v49, v50, v54, v55, v57, v59, v60, v62, v64, v65, v67, v69, v70, v72,
        v74, v75, v77, v79, v80, v82, v84, v85, v87, v89, v90, v92, v94, v95, v97, v99, v100, v102, v104,
        v105, v107, v109, v110, v112, v114, v115, v117, v119, v120, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145;
    struct s_144054610_0 *v5;
    struct s_144053d20_32 *v19;
    void *v21, *v24;
    struct s_144053d20_33 *v40;
    struct s_144053d20_34 *v46;
    struct s_144054680_0 *v52;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 != NULL) {
                sub_144054610(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v4 = a1->f0x10_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v6 = a1->f0x28_16;
    if (v6 != 0) {
        v7 = 8;
        v8 = 0;
        v9 = v6;
        do {
            v10 = *(uint64_u *)(a1->f0x20_64 + v7);
            if (v10 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 160);
                v9 = a1->f0x28_16;
            }
            v8 = v8 + 1;
            v7 = v7 + 16;
        } while (v8 < v9);
    }
    v11 = a1->f0x40_16;
    if (v11 != 0) {
        v12 = 8;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(uint64_u *)(a1->f0x38_64 + v12);
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 32);
                v14 = a1->f0x40_16;
            }
            v13 = v13 + 1;
            v12 = v12 + 16;
        } while (v13 < v14);
    }
    v16 = a1->f0x58_16;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = *(ptr_u *)(a1->f0x50_64 + (v17 << 4) + 8);
            if (v19 == NULL) goto continue_b27;
            v20 = v19->f0xa_16;
            if (v20 != 0) {
                v21 = (void *)v19->f0x0_64;
                v22 = (uint64_t)((uint32_t)v20 << 3) * 5;
                v23 = 0;
                do {
                    v24 = v21 + v23;
                    if (*(uint16_u *)(v24 + 26) == 0) goto continue_b23;
                    v25 = *(uint64_u *)(v24 + 16);
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                continue_b23:
                    v23 = v23 + 40;
                } while (v22 != v23);
                if (v21 != NULL) {
                    sub_144d9c130(v21);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 16);
            v18 = a1->f0x58_16;
        continue_b27:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v26 = a1->f0x70_16;
    if (v26 != 0) {
        v27 = 8;
        v28 = 0;
        v29 = v26;
        do {
            v30 = *(uint64_u *)(a1->f0x68_64 + v27);
            if (v30 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 8);
                v29 = a1->f0x70_16;
            }
            v28 = v28 + 1;
            v27 = v27 + 16;
        } while (v28 < v29);
    }
    v31 = a1->f0x88_16;
    if (v31 != 0) {
        v32 = 8;
        v33 = 0;
        v34 = v31;
        do {
            v35 = *(uint64_u *)(a1->f0x80_64 + v32);
            if (v35 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 20);
                v34 = a1->f0x88_16;
            }
            v33 = v33 + 1;
            v32 = v32 + 16;
        } while (v33 < v34);
    }
    v36 = a1->f0xa0_16;
    if (v36 != 0) {
        v37 = 8;
        v38 = 0;
        v39 = v36;
        do {
            v40 = *(ptr_u *)(a1->f0x98_64 + v37);
            if (v40 == NULL) goto continue_b45;
            if (v40->f0xa_16 != 0) {
                v41 = v40->f0x0_64;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 16);
            v39 = a1->f0xa0_16;
        continue_b45:
            v38 = v38 + 1;
            v37 = v37 + 16;
        } while (v38 < v39);
    }
    v42 = a1->f0xb8_16;
    if (v42 != 0) {
        v43 = 8;
        v44 = 0;
        v45 = v42;
        do {
            v46 = *(ptr_u *)(a1->f0xb0_64 + v43);
            if (v46 == NULL) goto continue_b53;
            if (v46->f0xa_16 != 0) {
                v47 = v46->f0x0_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 16);
            v45 = a1->f0xb8_16;
        continue_b53:
            v44 = v44 + 1;
            v43 = v43 + 16;
        } while (v44 < v45);
    }
    v48 = a1->f0xd0_16;
    if (v48 != 0) {
        v49 = 8;
        v50 = 0;
        v51 = v48;
        do {
            v52 = *(ptr_u *)(a1->f0xc8_64 + v49);
            if (v52 != NULL) {
                sub_144054680(v52);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 24);
                v51 = a1->f0xd0_16;
            }
            v50 = v50 + 1;
            v49 = v49 + 16;
        } while (v50 < v51);
    }
    v53 = a1->f0xe8_16;
    if (v53 != 0) {
        v54 = 8;
        v55 = 0;
        v56 = v53;
        do {
            v57 = *(uint64_u *)(a1->f0xe0_64 + v54);
            if (v57 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 96);
                v56 = a1->f0xe8_16;
            }
            v55 = v55 + 1;
            v54 = v54 + 16;
        } while (v55 < v56);
    }
    v58 = a1->f0x100_16;
    if (v58 != 0) {
        v59 = 8;
        v60 = 0;
        v61 = v58;
        do {
            v62 = *(uint64_u *)(a1->f0xf8_64 + v59);
            if (v62 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 28);
                v61 = a1->f0x100_16;
            }
            v60 = v60 + 1;
            v59 = v59 + 16;
        } while (v60 < v61);
    }
    v63 = a1->f0x118_16;
    if (v63 != 0) {
        v64 = 8;
        v65 = 0;
        v66 = v63;
        do {
            v67 = *(uint64_u *)(a1->f0x110_64 + v64);
            if (v67 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v67, 12);
                v66 = a1->f0x118_16;
            }
            v65 = v65 + 1;
            v64 = v64 + 16;
        } while (v65 < v66);
    }
    v68 = a1->f0x130_16;
    if (v68 != 0) {
        v69 = 8;
        v70 = 0;
        v71 = v68;
        do {
            v72 = *(uint64_u *)(a1->f0x128_64 + v69);
            if (v72 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v72, 8);
                v71 = a1->f0x130_16;
            }
            v70 = v70 + 1;
            v69 = v69 + 16;
        } while (v70 < v71);
    }
    v73 = a1->f0x148_16;
    if (v73 != 0) {
        v74 = 8;
        v75 = 0;
        v76 = v73;
        do {
            v77 = *(uint64_u *)(a1->f0x140_64 + v74);
            if (v77 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 52);
                v76 = a1->f0x148_16;
            }
            v75 = v75 + 1;
            v74 = v74 + 16;
        } while (v75 < v76);
    }
    v78 = a1->f0x160_16;
    if (v78 != 0) {
        v79 = 8;
        v80 = 0;
        v81 = v78;
        do {
            v82 = *(uint64_u *)(a1->f0x158_64 + v79);
            if (v82 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 80);
                v81 = a1->f0x160_16;
            }
            v80 = v80 + 1;
            v79 = v79 + 16;
        } while (v80 < v81);
    }
    v83 = a1->f0x178_16;
    if (v83 != 0) {
        v84 = 8;
        v85 = 0;
        v86 = v83;
        do {
            v87 = *(uint64_u *)(a1->f0x170_64 + v84);
            if (v87 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 16);
                v86 = a1->f0x178_16;
            }
            v85 = v85 + 1;
            v84 = v84 + 16;
        } while (v85 < v86);
    }
    v88 = a1->f0x190_16;
    if (v88 != 0) {
        v89 = 8;
        v90 = 0;
        v91 = v88;
        do {
            v92 = *(uint64_u *)(a1->f0x188_64 + v89);
            if (v92 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v92, 8);
                v91 = a1->f0x190_16;
            }
            v90 = v90 + 1;
            v89 = v89 + 16;
        } while (v90 < v91);
    }
    v93 = a1->f0x1a8_16;
    if (v93 != 0) {
        v94 = 8;
        v95 = 0;
        v96 = v93;
        do {
            v97 = *(uint64_u *)(a1->f0x1a0_64 + v94);
            if (v97 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v97, 16);
                v96 = a1->f0x1a8_16;
            }
            v95 = v95 + 1;
            v94 = v94 + 16;
        } while (v95 < v96);
    }
    v98 = a1->f0x1c0_16;
    if (v98 != 0) {
        v99 = 8;
        v100 = 0;
        v101 = v98;
        do {
            v102 = *(uint64_u *)(a1->f0x1b8_64 + v99);
            if (v102 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v102, 16);
                v101 = a1->f0x1c0_16;
            }
            v100 = v100 + 1;
            v99 = v99 + 16;
        } while (v100 < v101);
    }
    v103 = a1->f0x1d8_16;
    if (v103 != 0) {
        v104 = 8;
        v105 = 0;
        v106 = v103;
        do {
            v107 = *(uint64_u *)(a1->f0x1d0_64 + v104);
            if (v107 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v107, 8);
                v106 = a1->f0x1d8_16;
            }
            v105 = v105 + 1;
            v104 = v104 + 16;
        } while (v105 < v106);
    }
    v108 = a1->f0x1f0_16;
    if (v108 != 0) {
        v109 = 8;
        v110 = 0;
        v111 = v108;
        do {
            v112 = *(uint64_u *)(a1->f0x1e8_64 + v109);
            if (v112 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v112, 16);
                v111 = a1->f0x1f0_16;
            }
            v110 = v110 + 1;
            v109 = v109 + 16;
        } while (v110 < v111);
    }
    v113 = a1->f0x208_16;
    if (v113 != 0) {
        v114 = 8;
        v115 = 0;
        v116 = v113;
        do {
            v117 = *(uint64_u *)(a1->f0x200_64 + v114);
            if (v117 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v117, 64);
                v116 = a1->f0x208_16;
            }
            v115 = v115 + 1;
            v114 = v114 + 16;
        } while (v115 < v116);
    }
    v118 = a1->f0x220_16;
    if (v118 != 0) {
        v119 = 8;
        v120 = 0;
        v121 = v118;
        do {
            v122 = *(uint64_u *)(a1->f0x218_64 + v119);
            if (v122 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v122, 40);
                v121 = a1->f0x220_16;
            }
            v120 = v120 + 1;
            v119 = v119 + 16;
        } while (v120 < v121);
    }
    if (a1->f0x222_16 != 0) {
        v123 = a1->f0x218_64;
        if (v123 != 0) {
            sub_144d9c130(v123);
        }
    }
    if (a1->f0x20a_16 != 0) {
        v124 = a1->f0x200_64;
        if (v124 != 0) {
            sub_144d9c130(v124);
        }
    }
    if (a1->f0x1f2_16 != 0) {
        v125 = a1->f0x1e8_64;
        if (v125 != 0) {
            sub_144d9c130(v125);
        }
    }
    if (a1->f0x1da_16 != 0) {
        v126 = a1->f0x1d0_64;
        if (v126 != 0) {
            sub_144d9c130(v126);
        }
    }
    if (a1->f0x1c2_16 != 0) {
        v127 = a1->f0x1b8_64;
        if (v127 != 0) {
            sub_144d9c130(v127);
        }
    }
    if (a1->f0x1aa_16 != 0) {
        v128 = a1->f0x1a0_64;
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
    }
    if (a1->f0x192_16 != 0) {
        v129 = a1->f0x188_64;
        if (v129 != 0) {
            sub_144d9c130(v129);
        }
    }
    if (a1->f0x17a_16 != 0) {
        v130 = a1->f0x170_64;
        if (v130 != 0) {
            sub_144d9c130(v130);
        }
    }
    if (a1->f0x162_16 != 0) {
        v131 = a1->f0x158_64;
        if (v131 != 0) {
            sub_144d9c130(v131);
        }
    }
    if (a1->f0x14a_16 != 0) {
        v132 = a1->f0x140_64;
        if (v132 != 0) {
            sub_144d9c130(v132);
        }
    }
    if (a1->f0x132_16 != 0) {
        v133 = a1->f0x128_64;
        if (v133 != 0) {
            sub_144d9c130(v133);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v134 = a1->f0x110_64;
        if (v134 != 0) {
            sub_144d9c130(v134);
        }
    }
    if (a1->f0x102_16 != 0) {
        v135 = a1->f0xf8_64;
        if (v135 != 0) {
            sub_144d9c130(v135);
        }
    }
    if (a1->f0xea_16 != 0) {
        v136 = a1->f0xe0_64;
        if (v136 != 0) {
            sub_144d9c130(v136);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v137 = a1->f0xc8_64;
        if (v137 != 0) {
            sub_144d9c130(v137);
        }
    }
    if (a1->f0xba_16 != 0) {
        v138 = a1->f0xb0_64;
        if (v138 != 0) {
            sub_144d9c130(v138);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v139 = a1->f0x98_64;
        if (v139 != 0) {
            sub_144d9c130(v139);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v140 = a1->f0x80_64;
        if (v140 != 0) {
            sub_144d9c130(v140);
        }
    }
    if (a1->f0x72_16 != 0) {
        v141 = a1->f0x68_64;
        if (v141 != 0) {
            sub_144d9c130(v141);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v142 = a1->f0x50_64;
        if (v142 != 0) {
            sub_144d9c130(v142);
        }
    }
    if (a1->f0x42_16 != 0) {
        v143 = a1->f0x38_64;
        if (v143 != 0) {
            sub_144d9c130(v143);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v144 = a1->f0x20_64;
        if (v144 != 0) {
            sub_144d9c130(v144);
        }
    }
    if (a1->f0x12_16 != 0) {
        v145 = a1->f0x8_64;
        if (v145 != 0) {
            sub_144d9c130(v145); return;
        }
    }
    return;
}

void sub_144054610(struct s_144054610_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(a1->f0x8_64 + v3);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 88);
            v5 = a1->f0x10_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_144054680(struct s_144054680_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4, v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(a1->f0x8_64 + v3);
        if (v6 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
            v5 = a1->f0x10_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct s_1440546f0_0 *sub_1440546f0(struct s_1440546f0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x48_8 = 1;
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    a1->f0x60_8 = 1;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x78_8 = 1;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xa8_8 = 1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    a1->f0xc0_8 = 1;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xd8_8 = 1;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0xf0_8 = 1;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x108_8 = 1;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x120_8 = 1;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x138_8 = 1;
    a1->f0x158_64 = 0;
    a1->f0x160_32 = 0;
    a1->f0x150_8 = 1;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x168_8 = 1;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x180_8 = 1;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x198_8 = 1;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1b0_8 = 1;
    a1->f0x1d0_64 = 0;
    a1->f0x1d8_32 = 0;
    a1->f0x1c8_8 = 1;
    a1->f0x1e8_64 = 0;
    a1->f0x1f0_32 = 0;
    a1->f0x1e0_8 = 1;
    a1->f0x200_64 = 0;
    a1->f0x208_32 = 0;
    a1->f0x1f8_8 = 1;
    a1->f0x218_64 = 0;
    a1->f0x220_32 = 0;
    a1->f0x210_8 = 1;
    a1->f0x228_64 = 0;
    return a1;
}

void sub_144054890(uint64_t a1, struct s_144054680_0 *a2)
{
    sub_144054680(a2); return;
}

struct class_14659e650 *sub_1440548a0(void)
{
    return *(ptr_u *)&g_146c7c2d0;
}

void sub_1440548b0(uint64_t a1, struct s_144054610_0 *a2)
{
    sub_144054610(a2); return;
}
