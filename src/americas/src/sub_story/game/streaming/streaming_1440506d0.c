#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1440506d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_141a5fb80.h"
#include "americas/src/sub_story/game/network/network_1420ab670.h"
#include "americas/src/sub_story/game/peds/peds_1424a5420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143170000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145c826f0.h"

void sub_1440506d0(struct s_1440506d0_0 *a1)
{
    uint16_t v1, v4, v7, v10, v12, v15, v17, v20, v22, v25, v27, v30, v32, v35, v37, v40, v42, v45, v47,
        v50, v52, v55, v57, v60, v62, v65, v68, v71, v73, v76, v78, v81, v83, v86, v89, v92, v94, v97,
        v99, v102, v108, v111, v113, v116;
    uint64_t v2, v3, v6, v8, v9, v11, v13, v14, v16, v18, v19, v21, v23, v24, v26, v28, v29, v31, v33,
        v34, v36, v38, v39, v41, v43, v44, v46, v48, v49, v51, v53, v54, v58, v59, v63, v64, v67, v69,
        v70, v72, v74, v75, v77, v79, v80, v82, v84, v85, v88, v90, v91, v93, v95, v96, v98, v100, v101,
        v104, v105, v106, v107, v109, v110, v114, v115, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141;
    struct s_1440506d0_32 *v5;
    struct s_144050fd0_0 *v56;
    struct s_144051040_0 *v61;
    struct s_1440506d0_33 *v66;
    struct s_1440506d0_34 *v87;
    struct s_1440506d0_35 *v103;
    struct s_143170000_0 *v112;
    struct s_1440506d0_36 *v117;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 8;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(ptr_u *)(a1->f0x8_64 + v2);
            if (v5 == NULL) goto continue_b7;
            if (v5->f0xa_16 != 0) {
                v6 = v5->f0x0_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
            v4 = a1->f0x10_16;
        continue_b7:
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < v4);
    }
    v7 = a1->f0x28_16;
    if (v7 != 0) {
        v8 = 8;
        v9 = 0;
        v10 = v7;
        do {
            v11 = *(uint64_u *)(a1->f0x20_64 + v8);
            if (v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 20);
                v10 = a1->f0x28_16;
            }
            v9 = v9 + 1;
            v8 = v8 + 16;
        } while (v9 < v10);
    }
    v12 = a1->f0x40_16;
    if (v12 != 0) {
        v13 = 8;
        v14 = 0;
        v15 = v12;
        do {
            v16 = *(uint64_u *)(a1->f0x38_64 + v13);
            if (v16 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 44);
                v15 = a1->f0x40_16;
            }
            v14 = v14 + 1;
            v13 = v13 + 16;
        } while (v14 < v15);
    }
    v17 = a1->f0x58_16;
    if (v17 != 0) {
        v18 = 8;
        v19 = 0;
        v20 = v17;
        do {
            v21 = *(uint64_u *)(a1->f0x50_64 + v18);
            if (v21 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 24);
                v20 = a1->f0x58_16;
            }
            v19 = v19 + 1;
            v18 = v18 + 16;
        } while (v19 < v20);
    }
    v22 = a1->f0x70_16;
    if (v22 != 0) {
        v23 = 8;
        v24 = 0;
        v25 = v22;
        do {
            v26 = *(uint64_u *)(a1->f0x68_64 + v23);
            if (v26 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 16);
                v25 = a1->f0x70_16;
            }
            v24 = v24 + 1;
            v23 = v23 + 16;
        } while (v24 < v25);
    }
    v27 = a1->f0x88_16;
    if (v27 != 0) {
        v28 = 8;
        v29 = 0;
        v30 = v27;
        do {
            v31 = *(uint64_u *)(a1->f0x80_64 + v28);
            if (v31 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 32);
                v30 = a1->f0x88_16;
            }
            v29 = v29 + 1;
            v28 = v28 + 16;
        } while (v29 < v30);
    }
    v32 = a1->f0xa0_16;
    if (v32 != 0) {
        v33 = 8;
        v34 = 0;
        v35 = v32;
        do {
            v36 = *(uint64_u *)(a1->f0x98_64 + v33);
            if (v36 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 16);
                v35 = a1->f0xa0_16;
            }
            v34 = v34 + 1;
            v33 = v33 + 16;
        } while (v34 < v35);
    }
    v37 = a1->f0xb8_16;
    if (v37 != 0) {
        v38 = 8;
        v39 = 0;
        v40 = v37;
        do {
            v41 = *(uint64_u *)(a1->f0xb0_64 + v38);
            if (v41 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 16);
                v40 = a1->f0xb8_16;
            }
            v39 = v39 + 1;
            v38 = v38 + 16;
        } while (v39 < v40);
    }
    v42 = a1->f0xd0_16;
    if (v42 != 0) {
        v43 = 8;
        v44 = 0;
        v45 = v42;
        do {
            v46 = *(uint64_u *)(a1->f0xc8_64 + v43);
            if (v46 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 236);
                v45 = a1->f0xd0_16;
            }
            v44 = v44 + 1;
            v43 = v43 + 16;
        } while (v44 < v45);
    }
    v47 = a1->f0xe8_16;
    if (v47 != 0) {
        v48 = 8;
        v49 = 0;
        v50 = v47;
        do {
            v51 = *(uint64_u *)(a1->f0xe0_64 + v48);
            if (v51 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 136);
                v50 = a1->f0xe8_16;
            }
            v49 = v49 + 1;
            v48 = v48 + 16;
        } while (v49 < v50);
    }
    v52 = a1->f0x110_16;
    if (v52 != 0) {
        v53 = 8;
        v54 = 0;
        v55 = v52;
        do {
            v56 = *(ptr_u *)(a1->f0x108_64 + v53);
            if (v56 != NULL) {
                sub_144050fd0(v56);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 24);
                v55 = a1->f0x110_16;
            }
            v54 = v54 + 1;
            v53 = v53 + 16;
        } while (v54 < v55);
    }
    v57 = a1->f0x128_16;
    if (v57 != 0) {
        v58 = 8;
        v59 = 0;
        v60 = v57;
        do {
            v61 = *(ptr_u *)(a1->f0x120_64 + v58);
            if (v61 != NULL) {
                sub_144051040(v61);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 24);
                v60 = a1->f0x128_16;
            }
            v59 = v59 + 1;
            v58 = v58 + 16;
        } while (v59 < v60);
    }
    v62 = a1->f0x140_16;
    if (v62 != 0) {
        v63 = 8;
        v64 = 0;
        v65 = v62;
        do {
            v66 = *(ptr_u *)(a1->f0x138_64 + v63);
            if (v66 == NULL) goto continue_b70;
            if (v66->f0xa_16 != 0) {
                v67 = v66->f0x0_64;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 16);
            v65 = a1->f0x140_16;
        continue_b70:
            v64 = v64 + 1;
            v63 = v63 + 16;
        } while (v64 < v65);
    }
    v68 = a1->f0x158_16;
    if (v68 != 0) {
        v69 = 8;
        v70 = 0;
        v71 = v68;
        do {
            v72 = *(uint64_u *)(a1->f0x150_64 + v69);
            if (v72 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v72, 140);
                v71 = a1->f0x158_16;
            }
            v70 = v70 + 1;
            v69 = v69 + 16;
        } while (v70 < v71);
    }
    v73 = a1->f0x170_16;
    if (v73 != 0) {
        v74 = 8;
        v75 = 0;
        v76 = v73;
        do {
            v77 = *(uint64_u *)(a1->f0x168_64 + v74);
            if (v77 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 144);
                v76 = a1->f0x170_16;
            }
            v75 = v75 + 1;
            v74 = v74 + 16;
        } while (v75 < v76);
    }
    v78 = a1->f0x188_16;
    if (v78 != 0) {
        v79 = 8;
        v80 = 0;
        v81 = v78;
        do {
            v82 = *(uint64_u *)(a1->f0x180_64 + v79);
            if (v82 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 56);
                v81 = a1->f0x188_16;
            }
            v80 = v80 + 1;
            v79 = v79 + 16;
        } while (v80 < v81);
    }
    v83 = a1->f0x1a0_16;
    if (v83 != 0) {
        v84 = 8;
        v85 = 0;
        v86 = v83;
        do {
            v87 = *(ptr_u *)(a1->f0x198_64 + v84);
            if (v87 == NULL) goto continue_b93;
            if (v87->f0x12_16 != 0) {
                v88 = v87->f0x8_64;
                if (v88 != 0) {
                    sub_144d9c130(v88);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 32);
            v86 = a1->f0x1a0_16;
        continue_b93:
            v85 = v85 + 1;
            v84 = v84 + 16;
        } while (v85 < v86);
    }
    v89 = a1->f0x1b8_16;
    if (v89 != 0) {
        v90 = 8;
        v91 = 0;
        v92 = v89;
        do {
            v93 = *(uint64_u *)(a1->f0x1b0_64 + v90);
            if (v93 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v93, 8);
                v92 = a1->f0x1b8_16;
            }
            v91 = v91 + 1;
            v90 = v90 + 16;
        } while (v91 < v92);
    }
    v94 = a1->f0x1d0_16;
    if (v94 != 0) {
        v95 = 8;
        v96 = 0;
        v97 = v94;
        do {
            v98 = *(uint64_u *)(a1->f0x1c8_64 + v95);
            if (v98 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v98, 12);
                v97 = a1->f0x1d0_16;
            }
            v96 = v96 + 1;
            v95 = v95 + 16;
        } while (v96 < v97);
    }
    v99 = a1->f0x1e8_16;
    if (v99 != 0) {
        v100 = 8;
        v101 = 0;
        v102 = v99;
        do {
            v103 = *(ptr_u *)(a1->f0x1e0_64 + v100);
            if (v103 == NULL) goto continue_b120;
            if (v103->f0x1d2_16 != 0) {
                v104 = v103->f0x1c8_64;
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
            }
            if (v103->f0x1b2_16 != 0) {
                v105 = v103->f0x1a8_64;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
            }
            if (v103->f0xaa_16 != 0) {
                v106 = v103->f0xa0_64;
                if (v106 != 0) {
                    sub_144d9c130(v106);
                }
            }
            if (v103->f0x9a_16 != 0) {
                v107 = v103->f0x90_64;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v103, 216);
            v102 = a1->f0x1e8_16;
        continue_b120:
            v101 = v101 + 1;
            v100 = v100 + 16;
        } while (v101 < v102);
    }
    v108 = a1->f0x200_16;
    if (v108 != 0) {
        v109 = 8;
        v110 = 0;
        v111 = v108;
        do {
            v112 = *(ptr_u *)(a1->f0x1f8_64 + v109);
            if (v112 != NULL) {
                sub_143170000(v112);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v112, 24);
                v111 = a1->f0x200_16;
            }
            v110 = v110 + 1;
            v109 = v109 + 16;
        } while (v110 < v111);
    }
    v113 = a1->f0x218_16;
    if (v113 != 0) {
        v114 = 8;
        v115 = 0;
        v116 = v113;
        do {
            v117 = *(ptr_u *)(a1->f0x210_64 + v114);
            if (v117 == NULL) goto continue_b136;
            if (v117->f0x3a_16 != 0) {
                v118 = v117->f0x30_64;
                if (v118 != 0) {
                    sub_144d9c130(v118);
                }
            }
            if (v117->f0x2a_16 != 0) {
                v119 = v117->f0x20_64;
                if (v119 != 0) {
                    sub_144d9c130(v119);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v117, 64);
            v116 = a1->f0x218_16;
        continue_b136:
            v115 = v115 + 1;
            v114 = v114 + 16;
        } while (v115 < v116);
    }
    if (a1->f0x21a_16 != 0) {
        v120 = a1->f0x210_64;
        if (v120 != 0) {
            sub_144d9c130(v120);
        }
    }
    if (a1->f0x202_16 != 0) {
        v121 = a1->f0x1f8_64;
        if (v121 != 0) {
            sub_144d9c130(v121);
        }
    }
    if (a1->f0x1ea_16 != 0) {
        v122 = a1->f0x1e0_64;
        if (v122 != 0) {
            sub_144d9c130(v122);
        }
    }
    if (a1->f0x1d2_16 != 0) {
        v123 = a1->f0x1c8_64;
        if (v123 != 0) {
            sub_144d9c130(v123);
        }
    }
    if (a1->f0x1ba_16 != 0) {
        v124 = a1->f0x1b0_64;
        if (v124 != 0) {
            sub_144d9c130(v124);
        }
    }
    if (a1->f0x1a2_16 != 0) {
        v125 = a1->f0x198_64;
        if (v125 != 0) {
            sub_144d9c130(v125);
        }
    }
    if (a1->f0x18a_16 != 0) {
        v126 = a1->f0x180_64;
        if (v126 != 0) {
            sub_144d9c130(v126);
        }
    }
    if (a1->f0x172_16 != 0) {
        v127 = a1->f0x168_64;
        if (v127 != 0) {
            sub_144d9c130(v127);
        }
    }
    if (a1->f0x15a_16 != 0) {
        v128 = a1->f0x150_64;
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
    }
    if (a1->f0x142_16 != 0) {
        v129 = a1->f0x138_64;
        if (v129 != 0) {
            sub_144d9c130(v129);
        }
    }
    if (a1->f0x12a_16 != 0) {
        v130 = a1->f0x120_64;
        if (v130 != 0) {
            sub_144d9c130(v130);
        }
    }
    if (a1->f0x112_16 != 0) {
        v131 = a1->f0x108_64;
        if (v131 != 0) {
            sub_144d9c130(v131);
        }
    }
    if (a1->f0xea_16 != 0) {
        v132 = a1->f0xe0_64;
        if (v132 != 0) {
            sub_144d9c130(v132);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v133 = a1->f0xc8_64;
        if (v133 != 0) {
            sub_144d9c130(v133);
        }
    }
    if (a1->f0xba_16 != 0) {
        v134 = a1->f0xb0_64;
        if (v134 != 0) {
            sub_144d9c130(v134);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v135 = a1->f0x98_64;
        if (v135 != 0) {
            sub_144d9c130(v135);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v136 = a1->f0x80_64;
        if (v136 != 0) {
            sub_144d9c130(v136);
        }
    }
    if (a1->f0x72_16 != 0) {
        v137 = a1->f0x68_64;
        if (v137 != 0) {
            sub_144d9c130(v137);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v138 = a1->f0x50_64;
        if (v138 != 0) {
            sub_144d9c130(v138);
        }
    }
    if (a1->f0x42_16 != 0) {
        v139 = a1->f0x38_64;
        if (v139 != 0) {
            sub_144d9c130(v139);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v140 = a1->f0x20_64;
        if (v140 != 0) {
            sub_144d9c130(v140);
        }
    }
    if (a1->f0x12_16 != 0) {
        v141 = a1->f0x8_64;
        if (v141 != 0) {
            sub_144d9c130(v141); return;
        }
    }
    return;
}

void sub_144050fd0(struct s_144050fd0_0 *a1)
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
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 20);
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

void sub_144051040(struct s_144051040_0 *a1)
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
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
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

struct s_145c826f0_0 *sub_1440510b0(void)
{
    struct s_145c826f0_0 *v1;

    v1 = (struct s_145c826f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(544, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c826f0(v1);
    }
    return v1;
}

void sub_1440510e0(uint64_t a1, struct s_145c826f0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c826f0(a2); return;
    }
    return;
}

void sub_1440510f0(uint64_t a1, struct s_1440506d0_0 *a2)
{
    sub_1440506d0(a2); return;
}

struct class_14659e650 *sub_144051100(void)
{
    return *(ptr_u *)&g_146c91880;
}

struct class_14659e650 *sub_144051110(void)
{
    return *(ptr_u *)&g_146c91598;
}

void sub_144051120(uint64_t a1, struct s_141a5fbb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a5fbb0(a2); return;
}

void sub_144051130(uint64_t a1, struct s_144051130_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2->f0x1d2_16 != 0) {
        v1 = a2->f0x1c8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x1b2_16 != 0) {
        v2 = a2->f0x1a8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0xaa_16 != 0) {
        v3 = a2->f0xa0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x9a_16 != 0) {
        v4 = a2->f0x90_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1440511b0(void)
{
    return *(ptr_u *)&g_146c90148;
}

void *sub_1440511c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_1440511f0(void)
{
    return *(ptr_u *)&g_146c8ffd8;
}

struct class_14659e650 *sub_144051200(void)
{
    return *(ptr_u *)&g_146c8ff30;
}

struct class_14659e650 *sub_144051210(void)
{
    return *(ptr_u *)&g_146c8fe78;
}

struct class_14659e650 *sub_144051220(void)
{
    return *(ptr_u *)&g_146c8fd08;
}

void sub_144051230(uint64_t a1, struct s_144050fd0_0 *a2)
{
    sub_144050fd0(a2); return;
}

struct class_14659e650 *sub_144051240(void)
{
    return *(ptr_u *)&g_146c8f920;
}

uint128_t sub_144051250(uint128_t a1, struct s_144051250_1 *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)a2 = 0;
        *(v256_u *)((void *)a2 + 28) = v256(0, 0, 0, 0);
        *(uint128_u *)((void *)a2 + 72) = 0;
        a2->f0x84_32 = 0;
        *(v256_u *)((void *)a2 + 100) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_144051280(uint64_t a1, struct s_144051280_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x6c_32 = 0;
    }
    return;
}

void sub_1440512a0(uint64_t a1, struct s_1440512a0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x10_32 = 0;
        a2->f0x34_32 = 0;
        a2->f0x58_32 = 0;
        a2->f0x6c_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_1440512c0(void)
{
    return *(ptr_u *)&g_146c8df90;
}

struct class_14659e650 *sub_1440512d0(void)
{
    return *(ptr_u *)&g_146c8deb8;
}

struct s_1440512e0_16 *sub_1440512e0(void)
{
    struct s_1440512e0_16 *v1;

    v1 = (struct s_1440512e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0xc_64 = 0;
    }
    return v1;
}

void sub_144051310(uint64_t a1, struct s_144051310_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0xc_64 = 0;
    }
    return;
}

struct class_14659e650 *sub_144051320(void)
{
    return *(ptr_u *)&g_146c8dc98;
}

void sub_144051330(uint64_t a1, struct s_144051330_1 *a2)
{
    if (a2 != NULL) {
        a2->f0xc_64 = 0;
        a2->f0x50_32 = 0;
        a2->f0x80_32 = 0;
        a2->f0xc0_32 = 0;
    }
    return;
}

void sub_144051350(uint64_t a1, struct s_144051040_0 *a2)
{
    sub_144051040(a2); return;
}
