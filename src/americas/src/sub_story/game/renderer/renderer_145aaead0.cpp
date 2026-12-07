#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaead0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbc530.h"
#include "americas/src/sub_story/game/stats/stats_142fce030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"
#include "americas/src/sub_story/game/stats/stats_145a19750.h"
#include "americas/src/sub_story/game/network/network_145a539a0.h"

struct class_1463b4750 *class_1463b4750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

void sub_145aaeb00(struct s_145aaeb00_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6;
    struct s_145aaeb00_32 *v4;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1412db420_34 *)(*(ptr_u *)(a1->f0x8_64 + v3 + 8)));
            if (v4 != NULL) {
                sub_1459e60c0(((void *)(v4->f0x8_64)), v4->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v5 = a1->f0x2a_16;
    if (v5 != 0) {
        sub_141d29ab0(((void *)(a1->f0x20_64)), v5);
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void sub_145aaeb90(struct s_145aaeb90_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v10, v11;
    struct s_145a539a0_0 *v4;
    struct s_145aaeb90_32 *v8;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_145a539a0_0 *)(*(ptr_u *)(a1->f0x8_64 + v3 + 8)));
            if (v4 != NULL) {
                sub_145a539a0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v5 = a1->f0x40_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        for (;;) {
            v8 = ((struct s_1412db420_34 *)(*(ptr_u *)(a1->f0x38_64 + v7 + 8)));
            if (v8 != NULL) {
                sub_142cbc530(((void *)(v8->f0x8_64)), v8->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
    }
    if (a1->f0x42_16 != 0) {
        v9 = a1->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v10 = a1->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x12_16 != 0) {
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void class_1463b4750::dtor()
{
    uint16_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v73,
        v77, v81, v85, v89, v93, v97, v101, v105, v109, v113, v117, v121, v125, v129, v133;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38,
        v39, v42, v43, v46, v47, v50, v51, v54, v55, v58, v59, v62, v63, v66, v67, v70, v71, v74, v75,
        v78, v79, v82, v83, v86, v87, v90, v91, v94, v95, v98, v99, v102, v103, v106, v107, v110, v111,
        v114, v115, v118, v119, v122, v123, v126, v127, v130, v131, v134, v135, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56, *v60, *v64,
        *v68, *v72, *v76, *v80, *v84, *v88, *v92, *v96, *v100, *v104, *v108, *v112, *v116, *v136;
    struct s_145aaec80_32 *v120;
    struct s_145aaec80_33 *v124;
    struct s_145aaec80_34 *v128;
    struct s_145aaec80_35 *v132;

    this->vt = ((struct class_1463b4750_vtbl *)((void *)&g_1463b4750));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x10_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
            if (v2 == v3) break;
        }
    }
    v5 = this->f0x30_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)(this->f0x28_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
    }
    v9 = this->f0x48_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 4;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(this->f0x40_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
            if (v10 == v11) break;
        }
    }
    v13 = this->f0x60_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        for (;;) {
            v16 = *(ptr_u *)(this->f0x58_64 + v15 + 8);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
            if (v14 == v15) break;
        }
    }
    v17 = this->f0x78_16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 << 4;
        v19 = 0;
        for (;;) {
            v20 = *(ptr_u *)(this->f0x70_64 + v19 + 8);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    v21 = this->f0x90_16;
    if (v21 != 0) {
        v22 = (uint32_t)v21 << 4;
        v23 = 0;
        for (;;) {
            v24 = *(ptr_u *)(this->f0x88_64 + v23 + 8);
            if (v24 != NULL) {
                VCALL(v24, 0)(v24, 1);
            }
            v23 = v23 + 16;
            if (v22 == v23) break;
        }
    }
    v25 = this->f0xa8_16;
    if (v25 != 0) {
        v26 = (uint32_t)v25 << 4;
        v27 = 0;
        for (;;) {
            v28 = *(ptr_u *)(this->f0xa0_64 + v27 + 8);
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
            }
            v27 = v27 + 16;
            if (v26 == v27) break;
        }
    }
    v29 = this->f0xc0_16;
    if (v29 != 0) {
        v30 = (uint32_t)v29 << 4;
        v31 = 0;
        for (;;) {
            v32 = *(ptr_u *)(this->f0xb8_64 + v31 + 8);
            if (v32 != NULL) {
                VCALL(v32, 0)(v32, 1);
            }
            v31 = v31 + 16;
            if (v30 == v31) break;
        }
    }
    v33 = this->f0xd8_16;
    if (v33 != 0) {
        v34 = (uint32_t)v33 << 4;
        v35 = 0;
        for (;;) {
            v36 = *(ptr_u *)(this->f0xd0_64 + v35 + 8);
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
            v35 = v35 + 16;
            if (v34 == v35) break;
        }
    }
    v37 = this->f0xf0_16;
    if (v37 != 0) {
        v38 = (uint32_t)v37 << 4;
        v39 = 0;
        for (;;) {
            v40 = *(ptr_u *)(this->f0xe8_64 + v39 + 8);
            if (v40 != NULL) {
                VCALL(v40, 0)(v40, 1);
            }
            v39 = v39 + 16;
            if (v38 == v39) break;
        }
    }
    v41 = this->f0x108_16;
    if (v41 != 0) {
        v42 = (uint32_t)v41 << 4;
        v43 = 0;
        for (;;) {
            v44 = *(ptr_u *)(this->f0x100_64 + v43 + 8);
            if (v44 != NULL) {
                VCALL(v44, 0)(v44, 1);
            }
            v43 = v43 + 16;
            if (v42 == v43) break;
        }
    }
    v45 = this->f0x120_16;
    if (v45 != 0) {
        v46 = (uint32_t)v45 << 4;
        v47 = 0;
        for (;;) {
            v48 = *(ptr_u *)(this->f0x118_64 + v47 + 8);
            if (v48 != NULL) {
                VCALL(v48, 0)(v48, 1);
            }
            v47 = v47 + 16;
            if (v46 == v47) break;
        }
    }
    v49 = this->f0x138_16;
    if (v49 != 0) {
        v50 = (uint32_t)v49 << 4;
        v51 = 0;
        for (;;) {
            v52 = *(ptr_u *)(this->f0x130_64 + v51 + 8);
            if (v52 != NULL) {
                VCALL(v52, 0)(v52, 1);
            }
            v51 = v51 + 16;
            if (v50 == v51) break;
        }
    }
    v53 = this->f0x150_16;
    if (v53 != 0) {
        v54 = (uint32_t)v53 << 4;
        v55 = 0;
        for (;;) {
            v56 = *(ptr_u *)(this->f0x148_64 + v55 + 8);
            if (v56 != NULL) {
                VCALL(v56, 0)(v56, 1);
            }
            v55 = v55 + 16;
            if (v54 == v55) break;
        }
    }
    v57 = this->f0x168_16;
    if (v57 != 0) {
        v58 = (uint32_t)v57 << 4;
        v59 = 0;
        for (;;) {
            v60 = *(ptr_u *)(this->f0x160_64 + v59 + 8);
            if (v60 != NULL) {
                VCALL(v60, 0)(v60, 1);
            }
            v59 = v59 + 16;
            if (v58 == v59) break;
        }
    }
    v61 = this->f0x180_16;
    if (v61 != 0) {
        v62 = (uint32_t)v61 << 4;
        v63 = 0;
        for (;;) {
            v64 = *(ptr_u *)(this->f0x178_64 + v63 + 8);
            if (v64 != NULL) {
                VCALL(v64, 0)(v64, 1);
            }
            v63 = v63 + 16;
            if (v62 == v63) break;
        }
    }
    v65 = this->f0x198_16;
    if (v65 != 0) {
        v66 = (uint32_t)v65 << 4;
        v67 = 0;
        for (;;) {
            v68 = *(ptr_u *)(this->f0x190_64 + v67 + 8);
            if (v68 != NULL) {
                VCALL(v68, 0)(v68, 1);
            }
            v67 = v67 + 16;
            if (v66 == v67) break;
        }
    }
    v69 = this->f0x1b0_16;
    if (v69 != 0) {
        v70 = (uint32_t)v69 << 4;
        v71 = 0;
        for (;;) {
            v72 = *(ptr_u *)(this->f0x1a8_64 + v71 + 8);
            if (v72 != NULL) {
                VCALL(v72, 0)(v72, 1);
            }
            v71 = v71 + 16;
            if (v70 == v71) break;
        }
    }
    v73 = this->f0x1c8_16;
    if (v73 != 0) {
        v74 = (uint32_t)v73 << 4;
        v75 = 0;
        for (;;) {
            v76 = *(ptr_u *)(this->f0x1c0_64 + v75 + 8);
            if (v76 != NULL) {
                VCALL(v76, 0)(v76, 1);
            }
            v75 = v75 + 16;
            if (v74 == v75) break;
        }
    }
    v77 = this->f0x1e0_16;
    if (v77 != 0) {
        v78 = (uint32_t)v77 << 4;
        v79 = 0;
        for (;;) {
            v80 = *(ptr_u *)(this->f0x1d8_64 + v79 + 8);
            if (v80 != NULL) {
                VCALL(v80, 0)(v80, 1);
            }
            v79 = v79 + 16;
            if (v78 == v79) break;
        }
    }
    v81 = this->f0x1f8_16;
    if (v81 != 0) {
        v82 = (uint32_t)v81 << 4;
        v83 = 0;
        for (;;) {
            v84 = *(ptr_u *)(this->f0x1f0_64 + v83 + 8);
            if (v84 != NULL) {
                VCALL(v84, 0)(v84, 1);
            }
            v83 = v83 + 16;
            if (v82 == v83) break;
        }
    }
    v85 = this->f0x210_16;
    if (v85 != 0) {
        v86 = (uint32_t)v85 << 4;
        v87 = 0;
        for (;;) {
            v88 = *(ptr_u *)(this->f0x208_64 + v87 + 8);
            if (v88 != NULL) {
                VCALL(v88, 0)(v88, 1);
            }
            v87 = v87 + 16;
            if (v86 == v87) break;
        }
    }
    v89 = this->f0x228_16;
    if (v89 != 0) {
        v90 = (uint32_t)v89 << 4;
        v91 = 0;
        for (;;) {
            v92 = *(ptr_u *)(this->f0x220_64 + v91 + 8);
            if (v92 != NULL) {
                VCALL(v92, 0)(v92, 1);
            }
            v91 = v91 + 16;
            if (v90 == v91) break;
        }
    }
    v93 = this->f0x240_16;
    if (v93 != 0) {
        v94 = (uint32_t)v93 << 4;
        v95 = 0;
        for (;;) {
            v96 = *(ptr_u *)(this->f0x238_64 + v95 + 8);
            if (v96 != NULL) {
                VCALL(v96, 0)(v96, 1);
            }
            v95 = v95 + 16;
            if (v94 == v95) break;
        }
    }
    v97 = this->f0x258_16;
    if (v97 != 0) {
        v98 = (uint32_t)v97 << 4;
        v99 = 0;
        for (;;) {
            v100 = *(ptr_u *)(this->f0x250_64 + v99 + 8);
            if (v100 != NULL) {
                VCALL(v100, 0)(v100, 1);
            }
            v99 = v99 + 16;
            if (v98 == v99) break;
        }
    }
    v101 = this->f0x270_16;
    if (v101 != 0) {
        v102 = (uint32_t)v101 << 4;
        v103 = 0;
        for (;;) {
            v104 = *(ptr_u *)(this->f0x268_64 + v103 + 8);
            if (v104 != NULL) {
                VCALL(v104, 0)(v104, 1);
            }
            v103 = v103 + 16;
            if (v102 == v103) break;
        }
    }
    v105 = this->f0x288_16;
    if (v105 != 0) {
        v106 = (uint32_t)v105 << 4;
        v107 = 0;
        for (;;) {
            v108 = *(ptr_u *)(this->f0x280_64 + v107 + 8);
            if (v108 != NULL) {
                VCALL(v108, 0)(v108, 1);
            }
            v107 = v107 + 16;
            if (v106 == v107) break;
        }
    }
    v109 = this->f0x2a0_16;
    if (v109 != 0) {
        v110 = (uint32_t)v109 << 4;
        v111 = 0;
        for (;;) {
            v112 = *(ptr_u *)(this->f0x298_64 + v111 + 8);
            if (v112 != NULL) {
                VCALL(v112, 0)(v112, 1);
            }
            v111 = v111 + 16;
            if (v110 == v111) break;
        }
    }
    v113 = this->f0x2b8_16;
    if (v113 != 0) {
        v114 = (uint32_t)v113 << 4;
        v115 = 0;
        for (;;) {
            v116 = *(ptr_u *)(this->f0x2b0_64 + v115 + 8);
            if (v116 != NULL) {
                VCALL(v116, 0)(v116, 1);
            }
            v115 = v115 + 16;
            if (v114 == v115) break;
        }
    }
    v117 = this->f0x2d0_16;
    if (v117 != 0) {
        v118 = (uint32_t)v117 << 4;
        v119 = 0;
        for (;;) {
            v120 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x2c8_64 + v119 + 8)));
            if (v120 != NULL) {
                sub_1459e60c0(((void *)(v120->f0x8_64)), v120->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v120, 24);
            }
            v119 = v119 + 16;
            if (v118 == v119) break;
        }
    }
    v121 = this->f0x2e8_16;
    if (v121 != 0) {
        v122 = (uint32_t)v121 << 4;
        v123 = 0;
        for (;;) {
            v124 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x2e0_64 + v123 + 8)));
            if (v124 != NULL) {
                sub_142cbc530(((void *)(v124->f0x8_64)), v124->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v124, 24);
            }
            v123 = v123 + 16;
            if (v122 == v123) break;
        }
    }
    v125 = this->f0x300_16;
    if (v125 != 0) {
        v126 = (uint32_t)v125 << 4;
        v127 = 0;
        for (;;) {
            v128 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x2f8_64 + v127 + 8)));
            if (v128 != NULL) {
                sub_142cbc530(((void *)(v128->f0x8_64)), v128->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v128, 24);
            }
            v127 = v127 + 16;
            if (v126 == v127) break;
        }
    }
    v129 = this->f0x318_16;
    if (v129 != 0) {
        v130 = (uint32_t)v129 << 4;
        v131 = 0;
        for (;;) {
            v132 = ((struct s_1412db420_34 *)(*(ptr_u *)(this->f0x310_64 + v131 + 8)));
            if (v132 != NULL) {
                sub_1459e60c0(((void *)(v132->f0x8_64)), v132->f0x12_16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v132, 24);
            }
            v131 = v131 + 16;
            if (v130 == v131) break;
        }
    }
    v133 = this->f0x330_16;
    if (v133 != 0) {
        v134 = (uint32_t)v133 << 4;
        v135 = 0;
        for (;;) {
            v136 = *(ptr_u *)(this->f0x328_64 + v135 + 8);
            if (v136 != NULL) {
                VCALL(v136, 0)(v136, 1);
            }
            v135 = v135 + 16;
            if (v134 == v135) break;
        }
    }
    if (this->f0x332_16 != 0) {
        v137 = this->f0x328_64;
        if (v137 != 0) {
            sub_144d9c130(v137);
        }
    }
    if (this->f0x31a_16 != 0) {
        v138 = this->f0x310_64;
        if (v138 != 0) {
            sub_144d9c130(v138);
        }
    }
    if (this->f0x302_16 != 0) {
        v139 = this->f0x2f8_64;
        if (v139 != 0) {
            sub_144d9c130(v139);
        }
    }
    if (this->f0x2ea_16 != 0) {
        v140 = this->f0x2e0_64;
        if (v140 != 0) {
            sub_144d9c130(v140);
        }
    }
    if (this->f0x2d2_16 != 0) {
        v141 = this->f0x2c8_64;
        if (v141 != 0) {
            sub_144d9c130(v141);
        }
    }
    if (this->f0x2ba_16 != 0) {
        v142 = this->f0x2b0_64;
        if (v142 != 0) {
            sub_144d9c130(v142);
        }
    }
    if (this->f0x2a2_16 != 0) {
        v143 = this->f0x298_64;
        if (v143 != 0) {
            sub_144d9c130(v143);
        }
    }
    if (this->f0x28a_16 != 0) {
        v144 = this->f0x280_64;
        if (v144 != 0) {
            sub_144d9c130(v144);
        }
    }
    if (this->f0x272_16 != 0) {
        v145 = this->f0x268_64;
        if (v145 != 0) {
            sub_144d9c130(v145);
        }
    }
    if (this->f0x25a_16 != 0) {
        v146 = this->f0x250_64;
        if (v146 != 0) {
            sub_144d9c130(v146);
        }
    }
    if (this->f0x242_16 != 0) {
        v147 = this->f0x238_64;
        if (v147 != 0) {
            sub_144d9c130(v147);
        }
    }
    if (this->f0x22a_16 != 0) {
        v148 = this->f0x220_64;
        if (v148 != 0) {
            sub_144d9c130(v148);
        }
    }
    if (this->f0x212_16 != 0) {
        v149 = this->f0x208_64;
        if (v149 != 0) {
            sub_144d9c130(v149);
        }
    }
    if (this->f0x1fa_16 != 0) {
        v150 = this->f0x1f0_64;
        if (v150 != 0) {
            sub_144d9c130(v150);
        }
    }
    if (this->f0x1e2_16 != 0) {
        v151 = this->f0x1d8_64;
        if (v151 != 0) {
            sub_144d9c130(v151);
        }
    }
    if (this->f0x1ca_16 != 0) {
        v152 = this->f0x1c0_64;
        if (v152 != 0) {
            sub_144d9c130(v152);
        }
    }
    if (this->f0x1b2_16 != 0) {
        v153 = this->f0x1a8_64;
        if (v153 != 0) {
            sub_144d9c130(v153);
        }
    }
    if (this->f0x19a_16 != 0) {
        v154 = this->f0x190_64;
        if (v154 != 0) {
            sub_144d9c130(v154);
        }
    }
    if (this->f0x182_16 != 0) {
        v155 = this->f0x178_64;
        if (v155 != 0) {
            sub_144d9c130(v155);
        }
    }
    if (this->f0x16a_16 != 0) {
        v156 = this->f0x160_64;
        if (v156 != 0) {
            sub_144d9c130(v156);
        }
    }
    if (this->f0x152_16 != 0) {
        v157 = this->f0x148_64;
        if (v157 != 0) {
            sub_144d9c130(v157);
        }
    }
    if (this->f0x13a_16 != 0) {
        v158 = this->f0x130_64;
        if (v158 != 0) {
            sub_144d9c130(v158);
        }
    }
    if (this->f0x122_16 != 0) {
        v159 = this->f0x118_64;
        if (v159 != 0) {
            sub_144d9c130(v159);
        }
    }
    if (this->f0x10a_16 != 0) {
        v160 = this->f0x100_64;
        if (v160 != 0) {
            sub_144d9c130(v160);
        }
    }
    if (this->f0xf2_16 != 0) {
        v161 = this->f0xe8_64;
        if (v161 != 0) {
            sub_144d9c130(v161);
        }
    }
    if (this->f0xda_16 != 0) {
        v162 = this->f0xd0_64;
        if (v162 != 0) {
            sub_144d9c130(v162);
        }
    }
    if (this->f0xc2_16 != 0) {
        v163 = this->f0xb8_64;
        if (v163 != 0) {
            sub_144d9c130(v163);
        }
    }
    if (this->f0xaa_16 != 0) {
        v164 = this->f0xa0_64;
        if (v164 != 0) {
            sub_144d9c130(v164);
        }
    }
    if (this->f0x92_16 != 0) {
        v165 = this->f0x88_64;
        if (v165 != 0) {
            sub_144d9c130(v165);
        }
    }
    if (this->f0x7a_16 != 0) {
        v166 = this->f0x70_64;
        if (v166 != 0) {
            sub_144d9c130(v166);
        }
    }
    if (this->f0x62_16 != 0) {
        v167 = this->f0x58_64;
        if (v167 != 0) {
            sub_144d9c130(v167);
        }
    }
    if (this->f0x4a_16 != 0) {
        v168 = this->f0x40_64;
        if (v168 != 0) {
            sub_144d9c130(v168);
        }
    }
    if (this->f0x32_16 != 0) {
        v169 = this->f0x28_64;
        if (v169 != 0) {
            sub_144d9c130(v169);
        }
    }
    if (this->f0x1a_16 != 0) {
        v170 = this->f0x10_64;
        if (v170 != 0) {
            sub_144d9c130(v170); return;
        }
    }
    return;
}
