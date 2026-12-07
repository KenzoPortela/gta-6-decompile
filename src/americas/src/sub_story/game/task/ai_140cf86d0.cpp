#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

struct class_14663e8b0 *class_14663e8b0::ctor(uint64_t a2, struct s_140cf86d0_2 *a3, struct s_140cf86d0_3 *a4)
{
    struct class_14663e8b0 *self = this;
    void *v1;
    struct s_140cf86d0_32 *v2;
    struct s_140cf86d0_3 *v3, *v10;
    struct s_140cf86d0_33 *v4;
    uint64_t v5, v7, v9, v11;
    struct class_14663bde0 *v6;
    uint32_t v8;
    uint64_t local_68;
    uint8_t local_60[40];

    self->vt = ((struct class_14663e8b0_vtbl *)((void *)&g_14663e8b0));
    self->f0x8_8 = 0;
    self->f0x10_64 = a2;
    self->f0x18_64 = (uint64_t)a3;
    self->f0x20_64 = (uint64_t)a4;
    self->f0x28_64 = 0;
    self->f0x30_32 = 0xffffffff;
    self->f0x50_64 = 0;
    *(uint128_u *)&self->f0x38_64 = 0;
    sub_140cf8990(((struct s_140cf8990_0 *)(((char *)((void *)self)) + 112)), a2);
    self->f0xf8_64 = (uint64_t)&self->f0xf8_64;
    self->f0x100_64 = (uint64_t)&self->f0xf8_64;
    self->f0x120_8 = (uint8_t)sub_140aa0b00(16);
    self->f0x121_8 = 32;
    self->f0x128_64 = a2;
    self->f0x130_64 = 0;
    v1 = ((char *)((void *)self)) + 328;
    self->f0x138_64 = (uint64_t)&self->f0x138_64;
    self->f0x140_64 = (uint64_t)&self->f0x138_64;
    v2 = (struct s_140cf86d0_32 *)a3->f0x18_64;
    sub_140cf89d0(((struct s_140bdbff0_33 *)(v1)), ((struct s_1402bc1e0_32 *)(v2->f0x28_64)), v2, ((char *)((void *)self)) + 288);
    self->f0x260_64 = *(uint64_u *)(*(uint64_u *)(self->f0x18_64 + 24) + 40);
    self->f0x268_64 = (uint64_t)&self->f0x120_8;
    self->f0x270_64 = (uint64_t)v1;
    self->f0x278_64 = 0;
    self->f0x280_64 = ((uint64_t)(sub_140aa09c0(((struct s_140aa09c0_0 *)(((char *)((void *)self)) + 608)), 0, 0, 0, 0)));
    *(uint128_u *)(((char *)((void *)self)) + 648) = 0;
    self->f0x298_64 = 0;
    self->f0x2a0_64 = (uint64_t)&self->f0x2a0_64;
    self->f0x2a8_64 = (uint64_t)&self->f0x2a0_64;
    *(uint128_u *)(((char *)((void *)self)) + 688) = 0;
    self->f0x2c0_64 = (uint64_t)&self->f0x2c0_64;
    self->f0x2c8_64 = (uint64_t)&self->f0x2c0_64;
    *(uint128_u *)(((char *)((void *)self)) + 720) = 0;
    self->f0x2e0_64 = (uint64_t)&self->f0x2e0_64;
    self->f0x2e8_64 = (uint64_t)&self->f0x2e0_64;
    v3 = (struct s_140cf86d0_3 *)self->f0x20_64;
    v4 = ((struct s_14031f860_0 *)(*(ptr_u *)(*(uint64_u *)(self->f0x18_64 + 24) + 40)));
    if (v3->f0x40_64 != 0) {
        if (v3->f0x48_64 >= 2) {
            v5 = v3->f0x38_64;
            if (v5 != 0) {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v6->vt->vf12__purecall(v6, v5);
                v3->f0x38_64 = 0;
            }
            v3->f0x48_64 = 0;
        }
    }
    v3->f0x40_64 = 0;
    v7 = v4->f0x108_64;
    self->f0x50_64 = v7 == 0 ? 0 : v7 - 1;
    *(uint64_u *)local_60 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x18_64 + 160) + 144) + ((uint64_t)a3->f0x20_32 << 3));
    sub_140bd43b0(local_60, ((struct s_14010ff10_33 *)(((char *)((void *)self)) + 264)));
    v8 = (uint32_t)sub_145490040(local_60);
    self->f0xf0_32 = v8;
    v9 = *(uint64_u *)local_60;
    self->f0x48_64 = v9;
    self->f0x38_64 = v9;
    self->f0x40_64 = v8;
    *(uint64_u *)local_60 = v9 + v8;
    self->f0xf4_32 = (uint32_t)sub_145490040(local_60);
    self->f0x58_64 = *(uint64_u *)local_60;
    v10 = (struct s_140cf86d0_3 *)self->f0x20_64;
    v10->f0x14_32 = self->f0x110_32;
    v10->f0x18_32 = self->f0x118_32;
    v11 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x18_64 + 160) + 48) + ((uint64_t)self->f0x108_32 << 3));
    *(uint32_u *)&local_60[12] = 0;
    *(uint128_u *)&local_60[24] = 0;
    local_68 = v11;
    sub_140bd4a50(&local_68, ((struct s_140bd4a50_1 *)(local_60)));
    v10->f0x1c_32 = *(uint32_u *)local_60;
    v10->f0x2c_8 = *(uint8_t *)&local_60[8];
    return self;
}

struct s_140cf8990_0 *sub_140cf8990(struct s_140cf8990_0 *a1, uint64_t a2)
{
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x38_64 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = a2;
    return a1;
}

struct s_140cf89d0_0 *sub_140cf89d0(struct s_140cf89d0_0 *a1, struct s_140cf89d0_1 *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v10, *v16, *v21, *v22, *v24, *v26, *v29, *v30, *v38, *v39, *v41,
        *v43, *v46, *v47, *v55, *v56, *v58, *v60, *v63, *v64, *v72, *v73, *v75, *v77, *v80, *v81, *v89,
        *v90, *v92, *v94, *v97, *v98, *v106, *v107, *v109, *v111, *v114, *v115, *v123, *v124, *v126, *v128,
        *v131, *v132, *v140, *v141, *v143, *v145, *v148, *v149, *v157, *v158, *v160, *v162, *v165, *v166,
        *v174, *v175, *v177, *v179, *v182, *v183, *v191, *v192, *v194, *v196, *v199, *v200, *v208, *v209,
        *v211, *v213, *v216;
    struct s_140cf89d0_34 *v5;
    struct s_140cf89d0_35 *v7, *v9;
    uint64_t v11, v12, v13, v14, v15, v17, v19, v20, v23, v25, v27, v28, v31, v33, v34, v35, v36, v37,
        v40, v42, v44, v45, v48, v50, v51, v52, v53, v54, v57, v59, v61, v62, v65, v67, v68, v69, v70,
        v71, v74, v76, v78, v79, v82, v84, v85, v86, v87, v88, v91, v93, v95, v96, v99, v101, v102, v103,
        v104, v105, v108, v110, v112, v113, v116, v118, v119, v120, v121, v122, v125, v127, v129, v130,
        v133, v135, v136, v137, v138, v139, v142, v144, v146, v147, v150, v152, v153, v154, v155, v156,
        v159, v161, v163, v164, v167, v169, v170, v171, v172, v173, v176, v178, v180, v181, v184, v186,
        v187, v188, v189, v190, v193, v195, v197, v198, v201, v203, v204, v205, v206, v207, v210, v212,
        v214, v215;
    struct s_140cf89d0_40 *v18, *v32, *v49, *v66, *v83, *v100, *v117, *v134, *v151, *v168, *v185, *v202;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)a4;
    v1 = ((char *)((void *)a1)) + 24;
    sub_140cf98b0(((struct s_140007b80_0 *)(v1)), *(uint64_u *)(a2->f0x208_64 + 208));
    v2 = ((char *)((void *)a1)) + 40;
    sub_140cf98c0(((struct s_140007b80_0 *)(v2)), *(uint64_u *)(a2->f0x298_64 + 208));
    v3 = ((char *)((void *)a1)) + 56;
    sub_140cf98d0(((struct s_140007b80_0 *)(v3)), *(uint64_u *)(a2->f0x200_64 + 208));
    v4 = ((char *)((void *)a1)) + 72;
    sub_140cf98e0(((struct s_140007b80_0 *)(v4)), *(uint64_u *)(a2->f0x200_64 + 208));
    v5 = (struct s_140cf89d0_34 *)a2->f0x200_64;
    v6 = ((char *)((void *)a1)) + 88;
    local_58 = (uint64_t)v6;
    sub_140cf98f0(((struct s_140007b80_0 *)(v6)), v5->f0xd0_64);
    v7 = (struct s_140cf89d0_35 *)a2->f0x220_64;
    v8 = ((char *)((void *)a1)) + 104;
    local_50 = (uint64_t)v8;
    sub_140cf9890(((struct s_140cf9890_0 *)(v8)), v7->f0xd0_64, 1);
    v9 = (struct s_140cf89d0_35 *)a2->f0x220_64;
    v10 = ((char *)((void *)a1)) + 128;
    local_48 = (uint64_t)v10;
    sub_140cf9890(((struct s_140cf9890_0 *)(v10)), v9->f0xd0_64, 0);
    v11 = *(uint64_u *)(a2->f0x220_64 + 208);
    a1->f0x98_64 = 84;
    a1->f0xa0_64 = v11;
    v12 = *(uint64_u *)(a2->f0x228_64 + 208);
    a1->f0xa8_64 = 84;
    a1->f0xb0_64 = v12;
    v13 = *(uint64_u *)(a2->f0x230_64 + 208);
    a1->f0xb8_64 = 84;
    a1->f0xc0_64 = v13;
    v14 = *(uint64_u *)(a2->f0x238_64 + 208);
    a1->f0xc8_64 = 84;
    a1->f0xd0_64 = v14;
    v15 = *(uint64_u *)(a2->f0x218_64 + 208);
    a1->f0xd8_64 = 84;
    a1->f0xe0_64 = v15;
    v16 = (void *)a2->f0x48_64;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = (uint64_t)v16;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = (uint64_t)v16;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = (uint64_t)v16;
    v17 = sub_140cf9d40(v1);
    sub_140cf9900(((char *)((void *)a1)) + 232, v16, ((void *)(8)));
    v18 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    v19 = v18->f0x8_64;
    v18->f0x0_64 = v18->f0x0_64 + 1;
    v20 = v17 & v19;
    v21 = ((char *)((void *)v18)) + v20 * 24;
    v22 = ((char *)(v21)) + 16;
    v23 = *(uint64_u *)v22;
    if (v23 != -2) {
        v24 = ((char *)((void *)v18)) + 16;
        v25 = v20;
        do {
            v25 = (v25 + 1) & v19;
            v26 = ((char *)(v24)) + v25 * 24;
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(((char *)(v21)) + 24);
        if (v27 != v20) {
            v28 = v27;
            do {
                v29 = ((char *)(v24)) + v28 * 24;
                v28 = *(uint64_u *)v29;
            } while (v28 != v20);
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(((char *)(v26)) + 8) = v27;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
            *(uint64_u *)v29 = v25;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(((char *)(v26)) + 8) = v20;
            *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
        }
        *(ptr_u *)(((char *)(v21)) + 32) = v1;
        *(uint64_u *)v22 = v25;
    } else {
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v21)) + 32) = v1;
    }
    *(uint64_u *)(((char *)(v21)) + 24) = v20;
    v30 = (void *)a1->f0xf0_64;
    v31 = sub_140cf9d40(v2);
    v32 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v32 == NULL) {
        v33 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v30, ((void *)(v33)));
        v32 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v34 = v32->f0x0_64;
        v35 = v32->f0x8_64;
    } else {
        v34 = v32->f0x0_64;
        v35 = v32->f0x8_64;
        if (v34 * 5 > (v35 << 2) + 4) {
            v36 = (v35 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v30, ((void *)(v36)));
            v32 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v34 = v32->f0x0_64;
            v35 = v32->f0x8_64;
        }
    }
    v37 = v31 & v35;
    v32->f0x0_64 = v34 + 1;
    v38 = ((char *)((void *)v32)) + v37 * 24;
    v39 = ((char *)(v38)) + 16;
    v40 = *(uint64_u *)v39;
    if (v40 != -2) {
        v41 = ((char *)((void *)v32)) + 16;
        v42 = v37;
        do {
            v42 = (v42 + 1) & v35;
            v43 = ((char *)(v41)) + v42 * 24;
        } while (*(uint64_u *)v43 != -2);
        v44 = *(uint64_u *)(((char *)(v38)) + 24);
        if (v44 != v37) {
            v45 = v44;
            do {
                v46 = ((char *)(v41)) + v45 * 24;
                v45 = *(uint64_u *)v46;
            } while (v45 != v37);
            *(uint64_u *)v43 = v40;
            *(uint64_u *)(((char *)(v43)) + 8) = v44;
            *(uint64_u *)(((char *)(v43)) + 16) = *(uint64_u *)(((char *)(v38)) + 32);
            *(uint64_u *)v46 = v42;
            v42 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v43 = v40;
            *(uint64_u *)(((char *)(v43)) + 8) = v37;
            *(uint64_u *)(((char *)(v43)) + 16) = *(uint64_u *)(((char *)(v38)) + 32);
        }
        *(ptr_u *)(((char *)(v38)) + 32) = v2;
        *(uint64_u *)v39 = v42;
    } else {
        *(uint64_u *)v39 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v38)) + 32) = v2;
    }
    *(uint64_u *)(((char *)(v38)) + 24) = v37;
    v47 = (void *)a1->f0xf0_64;
    v48 = sub_140cf9d40(v3);
    v49 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v49 == NULL) {
        v50 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v47, ((void *)(v50)));
        v49 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v51 = v49->f0x0_64;
        v52 = v49->f0x8_64;
    } else {
        v51 = v49->f0x0_64;
        v52 = v49->f0x8_64;
        if (v51 * 5 > (v52 << 2) + 4) {
            v53 = (v52 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v47, ((void *)(v53)));
            v49 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v51 = v49->f0x0_64;
            v52 = v49->f0x8_64;
        }
    }
    v54 = v48 & v52;
    v49->f0x0_64 = v51 + 1;
    v55 = ((char *)((void *)v49)) + v54 * 24;
    v56 = ((char *)(v55)) + 16;
    v57 = *(uint64_u *)v56;
    if (v57 != -2) {
        v58 = ((char *)((void *)v49)) + 16;
        v59 = v54;
        do {
            v59 = (v59 + 1) & v52;
            v60 = ((char *)(v58)) + v59 * 24;
        } while (*(uint64_u *)v60 != -2);
        v61 = *(uint64_u *)(((char *)(v55)) + 24);
        if (v61 != v54) {
            v62 = v61;
            do {
                v63 = ((char *)(v58)) + v62 * 24;
                v62 = *(uint64_u *)v63;
            } while (v62 != v54);
            *(uint64_u *)v60 = v57;
            *(uint64_u *)(((char *)(v60)) + 8) = v61;
            *(uint64_u *)(((char *)(v60)) + 16) = *(uint64_u *)(((char *)(v55)) + 32);
            *(uint64_u *)v63 = v59;
            v59 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v60 = v57;
            *(uint64_u *)(((char *)(v60)) + 8) = v54;
            *(uint64_u *)(((char *)(v60)) + 16) = *(uint64_u *)(((char *)(v55)) + 32);
        }
        *(ptr_u *)(((char *)(v55)) + 32) = v3;
        *(uint64_u *)v56 = v59;
    } else {
        *(uint64_u *)v56 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v55)) + 32) = v3;
    }
    *(uint64_u *)(((char *)(v55)) + 24) = v54;
    v64 = (void *)a1->f0xf0_64;
    v65 = sub_140cf9d40(v4);
    v66 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v66 == NULL) {
        v67 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v64, ((void *)(v67)));
        v66 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v68 = v66->f0x0_64;
        v69 = v66->f0x8_64;
    } else {
        v68 = v66->f0x0_64;
        v69 = v66->f0x8_64;
        if (v68 * 5 > (v69 << 2) + 4) {
            v70 = (v69 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v64, ((void *)(v70)));
            v66 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v68 = v66->f0x0_64;
            v69 = v66->f0x8_64;
        }
    }
    v71 = v65 & v69;
    v66->f0x0_64 = v68 + 1;
    v72 = ((char *)((void *)v66)) + v71 * 24;
    v73 = ((char *)(v72)) + 16;
    v74 = *(uint64_u *)v73;
    if (v74 == -2) {
        *(uint64_u *)v73 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v72)) + 32) = v4;
    } else {
        v75 = ((char *)((void *)v66)) + 16;
        v76 = v71;
        do {
            v76 = (v76 + 1) & v69;
            v77 = ((char *)(v75)) + v76 * 24;
        } while (*(uint64_u *)v77 != -2);
        v78 = *(uint64_u *)(((char *)(v72)) + 24);
        if (v78 != v71) {
            v79 = v78;
            do {
                v80 = ((char *)(v75)) + v79 * 24;
                v79 = *(uint64_u *)v80;
            } while (v79 != v71);
            *(uint64_u *)v77 = v74;
            *(uint64_u *)(((char *)(v77)) + 8) = v78;
            *(uint64_u *)(((char *)(v77)) + 16) = *(uint64_u *)(((char *)(v72)) + 32);
            *(uint64_u *)v80 = v76;
            v76 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v77 = v74;
            *(uint64_u *)(((char *)(v77)) + 8) = v71;
            *(uint64_u *)(((char *)(v77)) + 16) = *(uint64_u *)(((char *)(v72)) + 32);
        }
        *(ptr_u *)(((char *)(v72)) + 32) = v4;
        *(uint64_u *)v73 = v76;
    }
    *(uint64_u *)(((char *)(v72)) + 24) = v71;
    v81 = (void *)a1->f0xf0_64;
    v82 = sub_140cf9d40(v6);
    v83 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v83 == NULL) {
        v84 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v81, ((void *)(v84)));
        v83 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v85 = v83->f0x0_64;
        v86 = v83->f0x8_64;
    } else {
        v85 = v83->f0x0_64;
        v86 = v83->f0x8_64;
        if (v85 * 5 > (v86 << 2) + 4) {
            v87 = (v86 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v81, ((void *)(v87)));
            v83 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v85 = v83->f0x0_64;
            v86 = v83->f0x8_64;
        }
    }
    v88 = v82 & v86;
    v83->f0x0_64 = v85 + 1;
    v89 = ((char *)((void *)v83)) + v88 * 24;
    v90 = ((char *)(v89)) + 16;
    v91 = *(uint64_u *)v90;
    if (v91 == -2) {
        *(uint64_u *)v90 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v89)) + 32) = v6;
    } else {
        v92 = ((char *)((void *)v83)) + 16;
        v93 = v88;
        do {
            v93 = (v93 + 1) & v86;
            v94 = ((char *)(v92)) + v93 * 24;
        } while (*(uint64_u *)v94 != -2);
        v95 = *(uint64_u *)(((char *)(v89)) + 24);
        if (v95 != v88) {
            v96 = v95;
            do {
                v97 = ((char *)(v92)) + v96 * 24;
                v96 = *(uint64_u *)v97;
            } while (v96 != v88);
            *(uint64_u *)v94 = v91;
            *(uint64_u *)(((char *)(v94)) + 8) = v95;
            *(uint64_u *)(((char *)(v94)) + 16) = *(uint64_u *)(((char *)(v89)) + 32);
            *(uint64_u *)v97 = v93;
            v93 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v94 = v91;
            *(uint64_u *)(((char *)(v94)) + 8) = v88;
            *(uint64_u *)(((char *)(v94)) + 16) = *(uint64_u *)(((char *)(v89)) + 32);
        }
        *(ptr_u *)(((char *)(v89)) + 32) = v6;
        *(uint64_u *)v90 = v93;
    }
    *(uint64_u *)(((char *)(v89)) + 24) = v88;
    v98 = (void *)a1->f0xf0_64;
    v99 = sub_140cf9d40(v8);
    v100 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v100 == NULL) {
        v101 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v98, ((void *)(v101)));
        v100 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v102 = v100->f0x0_64;
        v103 = v100->f0x8_64;
    } else {
        v102 = v100->f0x0_64;
        v103 = v100->f0x8_64;
        if (v102 * 5 > (v103 << 2) + 4) {
            v104 = (v103 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v98, ((void *)(v104)));
            v100 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v102 = v100->f0x0_64;
            v103 = v100->f0x8_64;
        }
    }
    v105 = v99 & v103;
    v100->f0x0_64 = v102 + 1;
    v106 = ((char *)((void *)v100)) + v105 * 24;
    v107 = ((char *)(v106)) + 16;
    v108 = *(uint64_u *)v107;
    if (v108 == -2) {
        *(uint64_u *)v107 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v106)) + 32) = v8;
    } else {
        v109 = ((char *)((void *)v100)) + 16;
        v110 = v105;
        do {
            v110 = (v110 + 1) & v103;
            v111 = ((char *)(v109)) + v110 * 24;
        } while (*(uint64_u *)v111 != -2);
        v112 = *(uint64_u *)(((char *)(v106)) + 24);
        if (v112 != v105) {
            v113 = v112;
            do {
                v114 = ((char *)(v109)) + v113 * 24;
                v113 = *(uint64_u *)v114;
            } while (v113 != v105);
            *(uint64_u *)v111 = v108;
            *(uint64_u *)(((char *)(v111)) + 8) = v112;
            *(uint64_u *)(((char *)(v111)) + 16) = *(uint64_u *)(((char *)(v106)) + 32);
            *(uint64_u *)v114 = v110;
            v110 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v111 = v108;
            *(uint64_u *)(((char *)(v111)) + 8) = v105;
            *(uint64_u *)(((char *)(v111)) + 16) = *(uint64_u *)(((char *)(v106)) + 32);
        }
        *(ptr_u *)(((char *)(v106)) + 32) = v8;
        *(uint64_u *)v107 = v110;
    }
    *(uint64_u *)(((char *)(v106)) + 24) = v105;
    v115 = (void *)a1->f0xf0_64;
    v116 = sub_140cf9d40(v10);
    v117 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v117 == NULL) {
        v118 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v115, ((void *)(v118)));
        v117 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v119 = v117->f0x0_64;
        v120 = v117->f0x8_64;
    } else {
        v119 = v117->f0x0_64;
        v120 = v117->f0x8_64;
        if (v119 * 5 > (v120 << 2) + 4) {
            v121 = (v120 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v115, ((void *)(v121)));
            v117 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v119 = v117->f0x0_64;
            v120 = v117->f0x8_64;
        }
    }
    v122 = v116 & v120;
    v117->f0x0_64 = v119 + 1;
    v123 = ((char *)((void *)v117)) + v122 * 24;
    v124 = ((char *)(v123)) + 16;
    v125 = *(uint64_u *)v124;
    if (v125 == -2) {
        *(uint64_u *)v124 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v123)) + 32) = v10;
    } else {
        v126 = ((char *)((void *)v117)) + 16;
        v127 = v122;
        do {
            v127 = (v127 + 1) & v120;
            v128 = ((char *)(v126)) + v127 * 24;
        } while (*(uint64_u *)v128 != -2);
        v129 = *(uint64_u *)(((char *)(v123)) + 24);
        if (v129 != v122) {
            v130 = v129;
            do {
                v131 = ((char *)(v126)) + v130 * 24;
                v130 = *(uint64_u *)v131;
            } while (v130 != v122);
            *(uint64_u *)v128 = v125;
            *(uint64_u *)(((char *)(v128)) + 8) = v129;
            *(uint64_u *)(((char *)(v128)) + 16) = *(uint64_u *)(((char *)(v123)) + 32);
            *(uint64_u *)v131 = v127;
            v127 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v128 = v125;
            *(uint64_u *)(((char *)(v128)) + 8) = v122;
            *(uint64_u *)(((char *)(v128)) + 16) = *(uint64_u *)(((char *)(v123)) + 32);
        }
        *(ptr_u *)(((char *)(v123)) + 32) = v10;
        *(uint64_u *)v124 = v127;
    }
    *(uint64_u *)(((char *)(v123)) + 24) = v122;
    v132 = (void *)a1->f0xf0_64;
    v133 = sub_140cf9d40(((char *)((void *)a1)) + 152);
    v134 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v134 == NULL) {
        v135 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v132, ((void *)(v135)));
        v134 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v136 = v134->f0x0_64;
        v137 = v134->f0x8_64;
    } else {
        v136 = v134->f0x0_64;
        v137 = v134->f0x8_64;
        if (v136 * 5 > (v137 << 2) + 4) {
            v138 = (v137 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v132, ((void *)(v138)));
            v134 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v136 = v134->f0x0_64;
            v137 = v134->f0x8_64;
        }
    }
    v139 = v133 & v137;
    v134->f0x0_64 = v136 + 1;
    v140 = ((char *)((void *)v134)) + v139 * 24;
    v141 = ((char *)(v140)) + 16;
    v142 = *(uint64_u *)v141;
    if (v142 == -2) {
        *(uint64_u *)v141 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v140)) + 32) = ((char *)((void *)a1)) + 152;
    } else {
        v143 = ((char *)((void *)v134)) + 16;
        v144 = v139;
        do {
            v144 = (v144 + 1) & v137;
            v145 = ((char *)(v143)) + v144 * 24;
        } while (*(uint64_u *)v145 != -2);
        v146 = *(uint64_u *)(((char *)(v140)) + 24);
        if (v146 != v139) {
            v147 = v146;
            do {
                v148 = ((char *)(v143)) + v147 * 24;
                v147 = *(uint64_u *)v148;
            } while (v147 != v139);
            *(uint64_u *)v145 = v142;
            *(uint64_u *)(((char *)(v145)) + 8) = v146;
            *(uint64_u *)(((char *)(v145)) + 16) = *(uint64_u *)(((char *)(v140)) + 32);
            *(uint64_u *)v148 = v144;
            v144 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v145 = v142;
            *(uint64_u *)(((char *)(v145)) + 8) = v139;
            *(uint64_u *)(((char *)(v145)) + 16) = *(uint64_u *)(((char *)(v140)) + 32);
        }
        *(ptr_u *)(((char *)(v140)) + 32) = ((char *)((void *)a1)) + 152;
        *(uint64_u *)v141 = v144;
    }
    *(uint64_u *)(((char *)(v140)) + 24) = v139;
    v149 = (void *)a1->f0xf0_64;
    v150 = sub_140cf9d40(((char *)((void *)a1)) + 168);
    v151 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v151 == NULL) {
        v152 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v149, ((void *)(v152)));
        v151 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v153 = v151->f0x0_64;
        v154 = v151->f0x8_64;
    } else {
        v153 = v151->f0x0_64;
        v154 = v151->f0x8_64;
        if (v153 * 5 > (v154 << 2) + 4) {
            v155 = (v154 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v149, ((void *)(v155)));
            v151 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v153 = v151->f0x0_64;
            v154 = v151->f0x8_64;
        }
    }
    v156 = v150 & v154;
    v151->f0x0_64 = v153 + 1;
    v157 = ((char *)((void *)v151)) + v156 * 24;
    v158 = ((char *)(v157)) + 16;
    v159 = *(uint64_u *)v158;
    if (v159 == -2) {
        *(uint64_u *)v158 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v157)) + 32) = ((char *)((void *)a1)) + 168;
    } else {
        v160 = ((char *)((void *)v151)) + 16;
        v161 = v156;
        do {
            v161 = (v161 + 1) & v154;
            v162 = ((char *)(v160)) + v161 * 24;
        } while (*(uint64_u *)v162 != -2);
        v163 = *(uint64_u *)(((char *)(v157)) + 24);
        if (v163 != v156) {
            v164 = v163;
            do {
                v165 = ((char *)(v160)) + v164 * 24;
                v164 = *(uint64_u *)v165;
            } while (v164 != v156);
            *(uint64_u *)v162 = v159;
            *(uint64_u *)(((char *)(v162)) + 8) = v163;
            *(uint64_u *)(((char *)(v162)) + 16) = *(uint64_u *)(((char *)(v157)) + 32);
            *(uint64_u *)v165 = v161;
            v161 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v162 = v159;
            *(uint64_u *)(((char *)(v162)) + 8) = v156;
            *(uint64_u *)(((char *)(v162)) + 16) = *(uint64_u *)(((char *)(v157)) + 32);
        }
        *(ptr_u *)(((char *)(v157)) + 32) = ((char *)((void *)a1)) + 168;
        *(uint64_u *)v158 = v161;
    }
    *(uint64_u *)(((char *)(v157)) + 24) = v156;
    v166 = (void *)a1->f0xf0_64;
    v167 = sub_140cf9d40(((char *)((void *)a1)) + 184);
    v168 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v168 == NULL) {
        v169 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v166, ((void *)(v169)));
        v168 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v170 = v168->f0x0_64;
        v171 = v168->f0x8_64;
    } else {
        v170 = v168->f0x0_64;
        v171 = v168->f0x8_64;
        if (v170 * 5 > (v171 << 2) + 4) {
            v172 = (v171 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v166, ((void *)(v172)));
            v168 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v170 = v168->f0x0_64;
            v171 = v168->f0x8_64;
        }
    }
    v173 = v167 & v171;
    v168->f0x0_64 = v170 + 1;
    v174 = ((char *)((void *)v168)) + v173 * 24;
    v175 = ((char *)(v174)) + 16;
    v176 = *(uint64_u *)v175;
    if (v176 == -2) {
        *(uint64_u *)v175 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v174)) + 32) = ((char *)((void *)a1)) + 184;
    } else {
        v177 = ((char *)((void *)v168)) + 16;
        v178 = v173;
        do {
            v178 = (v178 + 1) & v171;
            v179 = ((char *)(v177)) + v178 * 24;
        } while (*(uint64_u *)v179 != -2);
        v180 = *(uint64_u *)(((char *)(v174)) + 24);
        if (v180 != v173) {
            v181 = v180;
            do {
                v182 = ((char *)(v177)) + v181 * 24;
                v181 = *(uint64_u *)v182;
            } while (v181 != v173);
            *(uint64_u *)v179 = v176;
            *(uint64_u *)(((char *)(v179)) + 8) = v180;
            *(uint64_u *)(((char *)(v179)) + 16) = *(uint64_u *)(((char *)(v174)) + 32);
            *(uint64_u *)v182 = v178;
            v178 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v179 = v176;
            *(uint64_u *)(((char *)(v179)) + 8) = v173;
            *(uint64_u *)(((char *)(v179)) + 16) = *(uint64_u *)(((char *)(v174)) + 32);
        }
        *(ptr_u *)(((char *)(v174)) + 32) = ((char *)((void *)a1)) + 184;
        *(uint64_u *)v175 = v178;
    }
    *(uint64_u *)(((char *)(v174)) + 24) = v173;
    v183 = (void *)a1->f0xf0_64;
    v184 = sub_140cf9d40(((char *)((void *)a1)) + 200);
    v185 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v185 == NULL) {
        v186 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v183, ((void *)(v186)));
        v185 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v187 = v185->f0x0_64;
        v188 = v185->f0x8_64;
    } else {
        v187 = v185->f0x0_64;
        v188 = v185->f0x8_64;
        if (v187 * 5 > (v188 << 2) + 4) {
            v189 = (v188 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v183, ((void *)(v189)));
            v185 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v187 = v185->f0x0_64;
            v188 = v185->f0x8_64;
        }
    }
    v190 = v184 & v188;
    v185->f0x0_64 = v187 + 1;
    v191 = ((char *)((void *)v185)) + v190 * 24;
    v192 = ((char *)(v191)) + 16;
    v193 = *(uint64_u *)v192;
    if (v193 == -2) {
        *(uint64_u *)v192 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v191)) + 32) = ((char *)((void *)a1)) + 200;
    } else {
        v194 = ((char *)((void *)v185)) + 16;
        v195 = v190;
        do {
            v195 = (v195 + 1) & v188;
            v196 = ((char *)(v194)) + v195 * 24;
        } while (*(uint64_u *)v196 != -2);
        v197 = *(uint64_u *)(((char *)(v191)) + 24);
        if (v197 != v190) {
            v198 = v197;
            do {
                v199 = ((char *)(v194)) + v198 * 24;
                v198 = *(uint64_u *)v199;
            } while (v198 != v190);
            *(uint64_u *)v196 = v193;
            *(uint64_u *)(((char *)(v196)) + 8) = v197;
            *(uint64_u *)(((char *)(v196)) + 16) = *(uint64_u *)(((char *)(v191)) + 32);
            *(uint64_u *)v199 = v195;
            v195 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v196 = v193;
            *(uint64_u *)(((char *)(v196)) + 8) = v190;
            *(uint64_u *)(((char *)(v196)) + 16) = *(uint64_u *)(((char *)(v191)) + 32);
        }
        *(ptr_u *)(((char *)(v191)) + 32) = ((char *)((void *)a1)) + 200;
        *(uint64_u *)v192 = v195;
    }
    *(uint64_u *)(((char *)(v191)) + 24) = v190;
    v200 = (void *)a1->f0xf0_64;
    v201 = sub_140cf9d40(((char *)((void *)a1)) + 216);
    v202 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
    if (v202 == NULL) {
        v203 = 8;
        sub_140cf9900(((char *)((void *)a1)) + 232, v200, ((void *)(v203)));
        v202 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
        v204 = v202->f0x0_64;
        v205 = v202->f0x8_64;
    } else {
        v204 = v202->f0x0_64;
        v205 = v202->f0x8_64;
        if (v204 * 5 > (v205 << 2) + 4) {
            v206 = (v205 + 1) << 1;
            sub_140cf9900(((char *)((void *)a1)) + 232, v200, ((void *)(v206)));
            v202 = (struct s_140cf89d0_40 *)a1->f0xe8_64;
            v204 = v202->f0x0_64;
            v205 = v202->f0x8_64;
        }
    }
    v207 = v201 & v205;
    v202->f0x0_64 = v204 + 1;
    v208 = ((char *)((void *)v202)) + v207 * 24;
    v209 = ((char *)(v208)) + 16;
    v210 = *(uint64_u *)v209;
    if (v210 == -2) {
        *(uint64_u *)v209 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v208)) + 32) = ((char *)((void *)a1)) + 216;
    } else {
        v211 = ((char *)((void *)v202)) + 16;
        v212 = v207;
        do {
            v212 = (v212 + 1) & v205;
            v213 = ((char *)(v211)) + v212 * 24;
        } while (*(uint64_u *)v213 != -2);
        v214 = *(uint64_u *)(((char *)(v208)) + 24);
        if (v214 != v207) {
            v215 = v214;
            do {
                v216 = ((char *)(v211)) + v215 * 24;
                v215 = *(uint64_u *)v216;
            } while (v215 != v207);
            *(uint64_u *)v213 = v210;
            *(uint64_u *)(((char *)(v213)) + 8) = v214;
            *(uint64_u *)(((char *)(v213)) + 16) = *(uint64_u *)(((char *)(v208)) + 32);
            *(uint64_u *)v216 = v212;
            v212 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v213 = v210;
            *(uint64_u *)(((char *)(v213)) + 8) = v207;
            *(uint64_u *)(((char *)(v213)) + 16) = *(uint64_u *)(((char *)(v208)) + 32);
        }
        *(ptr_u *)(((char *)(v208)) + 32) = ((char *)((void *)a1)) + 216;
        *(uint64_u *)v209 = v212;
    }
    *(uint64_u *)(((char *)(v208)) + 24) = v207;
    return a1;
}

struct s_140cf9890_0 *sub_140cf9890(struct s_140cf9890_0 *a1, uint64_t a2, uint8_t a3)
{
    a1->f0x0_64 = 36;
    a1->f0x8_64 = a2;
    a1->f0x10_8 = a3;
    a1->f0x11_32 = 0;
    a1->f0x14_32 = 0;
    return a1;
}

struct s_140cf98b0_0 *sub_140cf98b0(struct s_140cf98b0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 82;
    a1->f0x8_64 = a2;
    return a1;
}

struct s_140cf98c0_0 *sub_140cf98c0(struct s_140cf98c0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = a2;
    return a1;
}

struct s_140cf98d0_0 *sub_140cf98d0(struct s_140cf98d0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 8;
    a1->f0x8_64 = a2;
    return a1;
}

struct s_140cf98e0_0 *sub_140cf98e0(struct s_140cf98e0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 16;
    a1->f0x8_64 = a2;
    return a1;
}

struct s_140cf98f0_0 *sub_140cf98f0(struct s_140cf98f0_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 24;
    a1->f0x8_64 = a2;
    return a1;
}
