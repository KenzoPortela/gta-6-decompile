#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e81f50.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

void sub_141e81f50(struct s_141e81f50_0 *a1)
{
    uint16_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73,
        v77, v81, v85, v89, v93, v97, v101, v108;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38,
        v39, v42, v43, v46, v47, v50, v51, v54, v55, v58, v59, v62, v63, v64, v66, v67, v68, v70, v71,
        v74, v75, v78, v79, v82, v83, v86, v87, v90, v91, v94, v95, v98, v99, v100, v102, v103, v104,
        v105, v106, v107, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56, *v60, *v72,
        *v76, *v80, *v84, *v92, *v96, *v109, *v112;
    struct s_141e81f50_32 *v88;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a1->f0x20_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    v9 = a1->f0x40_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 4;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0x38_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    v13 = a1->f0x58_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(a1->f0x50_64 + v15 + 8);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
        } while (v14 != v15);
    }
    v17 = a1->f0x70_16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 << 4;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(a1->f0x68_64 + v19 + 8);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v19 = v19 + 16;
        } while (v18 != v19);
    }
    v21 = a1->f0x88_16;
    if (v21 != 0) {
        v22 = (uint32_t)v21 << 4;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(a1->f0x80_64 + v23 + 8);
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1);
            }
            v23 = v23 + 16;
        } while (v22 != v23);
    }
    v25 = a1->f0xa0_16;
    if (v25 != 0) {
        v26 = (uint32_t)v25 << 4;
        v27 = 0;
        do {
            v28 = *(ptr_u *)(a1->f0x98_64 + v27 + 8);
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
            }
            v27 = v27 + 16;
        } while (v26 != v27);
    }
    v29 = a1->f0xb8_16;
    if (v29 != 0) {
        v30 = (uint32_t)v29 << 4;
        v31 = 0;
        do {
            v32 = *(ptr_u *)(a1->f0xb0_64 + v31 + 8);
            if (v32 != NULL) {
                VCALL(v32, 0)(v32, 1);
            }
            v31 = v31 + 16;
        } while (v30 != v31);
    }
    v33 = a1->f0xd0_16;
    if (v33 != 0) {
        v34 = (uint32_t)v33 << 4;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(a1->f0xc8_64 + v35 + 8);
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
            v35 = v35 + 16;
        } while (v34 != v35);
    }
    v37 = a1->f0xe8_16;
    if (v37 != 0) {
        v38 = (uint32_t)v37 << 4;
        v39 = 0;
        do {
            v40 = *(ptr_u *)(a1->f0xe0_64 + v39 + 8);
            if (v40 != NULL) {
                VCALL(v40, 0)(v40, 1);
            }
            v39 = v39 + 16;
        } while (v38 != v39);
    }
    v41 = a1->f0x100_16;
    if (v41 != 0) {
        v42 = (uint32_t)v41 << 4;
        v43 = 0;
        do {
            v44 = *(ptr_u *)(a1->f0xf8_64 + v43 + 8);
            if (v44 != NULL) {
                VCALL(v44, 0)(v44, 1);
            }
            v43 = v43 + 16;
        } while (v42 != v43);
    }
    v45 = a1->f0x118_16;
    if (v45 != 0) {
        v46 = (uint32_t)v45 << 4;
        v47 = 0;
        do {
            v48 = *(ptr_u *)(a1->f0x110_64 + v47 + 8);
            if (v48 != NULL) {
                VCALL(v48, 0)(v48, 1);
            }
            v47 = v47 + 16;
        } while (v46 != v47);
    }
    v49 = a1->f0x130_16;
    if (v49 != 0) {
        v50 = (uint32_t)v49 << 4;
        v51 = 0;
        do {
            v52 = *(ptr_u *)(a1->f0x128_64 + v51 + 8);
            if (v52 != NULL) {
                VCALL(v52, 0)(v52, 1);
            }
            v51 = v51 + 16;
        } while (v50 != v51);
    }
    v53 = a1->f0x148_16;
    if (v53 != 0) {
        v54 = (uint32_t)v53 << 4;
        v55 = 0;
        do {
            v56 = *(ptr_u *)(a1->f0x140_64 + v55 + 8);
            if (v56 != NULL) {
                VCALL(v56, 0)(v56, 1);
            }
            v55 = v55 + 16;
        } while (v54 != v55);
    }
    v57 = a1->f0x160_16;
    if (v57 != 0) {
        v58 = (uint32_t)v57 << 4;
        v59 = 0;
        do {
            v60 = *(ptr_u *)(a1->f0x158_64 + v59 + 8);
            if (v60 != NULL) {
                VCALL(v60, 0)(v60, 1);
            }
            v59 = v59 + 16;
        } while (v58 != v59);
    }
    v61 = a1->f0x178_16;
    if (v61 != 0) {
        v62 = (uint32_t)v61 << 4;
        v63 = 0;
        do {
            v64 = *(uint64_u *)(a1->f0x170_64 + v63 + 8);
            if (v64 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v64, 24);
            }
            v63 = v63 + 16;
        } while (v62 != v63);
    }
    v65 = a1->f0x190_16;
    if (v65 != 0) {
        v66 = (uint32_t)v65 << 4;
        v67 = 0;
        do {
            v68 = *(uint64_u *)(a1->f0x188_64 + v67 + 8);
            if (v68 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v68, 108);
            }
            v67 = v67 + 16;
        } while (v66 != v67);
    }
    v69 = a1->f0x1a8_16;
    if (v69 != 0) {
        v70 = (uint32_t)v69 << 4;
        v71 = 0;
        do {
            v72 = *(ptr_u *)(a1->f0x1a0_64 + v71 + 8);
            if (v72 != NULL) {
                VCALL(v72, 0)(v72, 1);
            }
            v71 = v71 + 16;
        } while (v70 != v71);
    }
    v73 = a1->f0x1c0_16;
    if (v73 != 0) {
        v74 = (uint32_t)v73 << 4;
        v75 = 0;
        do {
            v76 = *(ptr_u *)(a1->f0x1b8_64 + v75 + 8);
            if (v76 != NULL) {
                VCALL(v76, 0)(v76, 1);
            }
            v75 = v75 + 16;
        } while (v74 != v75);
    }
    v77 = a1->f0x1d8_16;
    if (v77 != 0) {
        v78 = (uint32_t)v77 << 4;
        v79 = 0;
        do {
            v80 = *(ptr_u *)(a1->f0x1d0_64 + v79 + 8);
            if (v80 != NULL) {
                VCALL(v80, 0)(v80, 1);
            }
            v79 = v79 + 16;
        } while (v78 != v79);
    }
    v81 = a1->f0x1f0_16;
    if (v81 != 0) {
        v82 = (uint32_t)v81 << 4;
        v83 = 0;
        do {
            v84 = *(ptr_u *)(a1->f0x1e8_64 + v83 + 8);
            if (v84 != NULL) {
                VCALL(v84, 0)(v84, 1);
            }
            v83 = v83 + 16;
        } while (v82 != v83);
    }
    v85 = a1->f0x208_16;
    if (v85 != 0) {
        v86 = (uint32_t)v85 << 4;
        v87 = 0;
        do {
            v88 = *(ptr_u *)(a1->f0x200_64 + v87 + 8);
            if (v88 != NULL) {
                sub_1459e60c0(v88->f0x8_64, v88->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v88, 24);
            }
            v87 = v87 + 16;
        } while (v86 != v87);
    }
    v89 = a1->f0x220_16;
    if (v89 != 0) {
        v90 = (uint32_t)v89 << 4;
        v91 = 0;
        do {
            v92 = *(ptr_u *)(a1->f0x218_64 + v91 + 8);
            if (v92 != NULL) {
                VCALL(v92, 0)(v92, 1);
            }
            v91 = v91 + 16;
        } while (v90 != v91);
    }
    v93 = a1->f0x250_16;
    if (v93 != 0) {
        v94 = (uint32_t)v93 << 4;
        v95 = 0;
        do {
            v96 = *(ptr_u *)(a1->f0x248_64 + v95 + 8);
            if (v96 != NULL) {
                VCALL(v96, 0)(v96, 1);
            }
            v95 = v95 + 16;
        } while (v94 != v95);
    }
    v97 = a1->f0x268_16;
    if (v97 != 0) {
        v98 = (uint32_t)v97 << 4;
        v99 = 0;
        do {
            v100 = *(uint64_u *)(a1->f0x260_64 + v99 + 8);
            if (v100 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v100, 1);
            }
            v99 = v99 + 16;
        } while (v98 != v99);
    }
    v101 = a1->f0x280_16;
    if (v101 != 0) {
        v102 = (uint32_t)v101 << 4;
        v103 = 0;
        do {
            v104 = *(uint64_u *)(a1->f0x278_64 + v103 + 8);
            if (v104 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 1);
            }
            v103 = v103 + 16;
        } while (v102 != v103);
    }
    if (a1->f0x282_16 != 0) {
        v105 = a1->f0x278_64;
        if (v105 != 0) {
            sub_144d9c130(v105);
        }
    }
    if (a1->f0x26a_16 != 0) {
        v106 = a1->f0x260_64;
        if (v106 != 0) {
            sub_144d9c130(v106);
        }
    }
    if (a1->f0x252_16 != 0) {
        v107 = a1->f0x248_64;
        if (v107 != 0) {
            sub_144d9c130(v107);
        }
    }
    v108 = a1->f0x23a_16;
    if (v108 != 0) {
        v109 = (void *)a1->f0x230_64;
        v110 = (uint64_t)((uint32_t)v108 << 3) * 3;
        v111 = 0;
        do {
            v112 = v109 + v111;
            if (*(uint16_u *)(v112 + 18) == 0) goto continue_b145;
            v113 = *(uint64_u *)(v112 + 8);
            if (v113 != 0) {
                sub_144d9c130(v113);
            }
        continue_b145:
            v111 = v111 + 24;
        } while (v110 != v111);
        if (v109 != NULL) {
            sub_144d9c130(v109);
        }
    }
    if (a1->f0x222_16 != 0) {
        v114 = a1->f0x218_64;
        if (v114 != 0) {
            sub_144d9c130(v114);
        }
    }
    if (a1->f0x20a_16 != 0) {
        v115 = a1->f0x200_64;
        if (v115 != 0) {
            sub_144d9c130(v115);
        }
    }
    if (a1->f0x1f2_16 != 0) {
        v116 = a1->f0x1e8_64;
        if (v116 != 0) {
            sub_144d9c130(v116);
        }
    }
    if (a1->f0x1da_16 != 0) {
        v117 = a1->f0x1d0_64;
        if (v117 != 0) {
            sub_144d9c130(v117);
        }
    }
    if (a1->f0x1c2_16 != 0) {
        v118 = a1->f0x1b8_64;
        if (v118 != 0) {
            sub_144d9c130(v118);
        }
    }
    if (a1->f0x1aa_16 != 0) {
        v119 = a1->f0x1a0_64;
        if (v119 != 0) {
            sub_144d9c130(v119);
        }
    }
    if (a1->f0x192_16 != 0) {
        v120 = a1->f0x188_64;
        if (v120 != 0) {
            sub_144d9c130(v120);
        }
    }
    if (a1->f0x17a_16 != 0) {
        v121 = a1->f0x170_64;
        if (v121 != 0) {
            sub_144d9c130(v121);
        }
    }
    if (a1->f0x162_16 != 0) {
        v122 = a1->f0x158_64;
        if (v122 != 0) {
            sub_144d9c130(v122);
        }
    }
    if (a1->f0x14a_16 != 0) {
        v123 = a1->f0x140_64;
        if (v123 != 0) {
            sub_144d9c130(v123);
        }
    }
    if (a1->f0x132_16 != 0) {
        v124 = a1->f0x128_64;
        if (v124 != 0) {
            sub_144d9c130(v124);
        }
    }
    if (a1->f0x11a_16 != 0) {
        v125 = a1->f0x110_64;
        if (v125 != 0) {
            sub_144d9c130(v125);
        }
    }
    if (a1->f0x102_16 != 0) {
        v126 = a1->f0xf8_64;
        if (v126 != 0) {
            sub_144d9c130(v126);
        }
    }
    if (a1->f0xea_16 != 0) {
        v127 = a1->f0xe0_64;
        if (v127 != 0) {
            sub_144d9c130(v127);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v128 = a1->f0xc8_64;
        if (v128 != 0) {
            sub_144d9c130(v128);
        }
    }
    if (a1->f0xba_16 != 0) {
        v129 = a1->f0xb0_64;
        if (v129 != 0) {
            sub_144d9c130(v129);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v130 = a1->f0x98_64;
        if (v130 != 0) {
            sub_144d9c130(v130);
        }
    }
    if (a1->f0x8a_16 != 0) {
        v131 = a1->f0x80_64;
        if (v131 != 0) {
            sub_144d9c130(v131);
        }
    }
    if (a1->f0x72_16 != 0) {
        v132 = a1->f0x68_64;
        if (v132 != 0) {
            sub_144d9c130(v132);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v133 = a1->f0x50_64;
        if (v133 != 0) {
            sub_144d9c130(v133);
        }
    }
    if (a1->f0x42_16 != 0) {
        v134 = a1->f0x38_64;
        if (v134 != 0) {
            sub_144d9c130(v134);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v135 = a1->f0x20_64;
        if (v135 != 0) {
            sub_144d9c130(v135);
        }
    }
    if (a1->f0x12_16 != 0) {
        v136 = a1->f0x8_64;
        if (v136 != 0) {
            sub_144d9c130(v136); return;
        }
    }
    return;
}
