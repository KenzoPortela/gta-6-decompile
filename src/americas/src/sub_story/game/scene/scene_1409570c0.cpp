#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409570c0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/animation/animation_140371840.h"
#include "americas/src/sub_story/game/animation/animation_14521d580.h"
#include "americas/src/sub_story/game/scene/scene_14542c510.h"

int8_t class_1465e2180::vf6(struct s_1409570c0_1 *a2)
{
    uint64_t v1;
    void *v2, *v5, *v6, *v7, *v10, *v11, *v12, *v15, *v16, *v17, *v20, *v21, *v23, *v26, *v27, *v28, *v31,
        *v32, *v33, *v36, *v37, *v38, *v41, *v42, *v43, *v46, *v47, *v48, *v51, *v52, *v53, *v56, *v57,
        *v58, *v61, *v62, *v63, *v66, *v67, *v68, *v71, *v72, *v73, *v76, *v77, *v78, *v81, *v82, *v83,
        *v86, *v87, *v88, *v91, *v92, *v93, *v96, *v97, *v98, *v101, *v102, *v103, *v106, *v107, *v108,
        *v111, *v112, *v113, *v116, *v117, *v118, *v121, *v122, *v123, *v126, *v127, *v128, *v131, *v132,
        *v133, *v136, *v137, *v138, *v141, *v142, *v143, *v146, *v147, *v148, *v151, *v152, *v153, *v156,
        *v157, *v158, *v161, *v162, *v163, *v166, *v167, *v168, *v171, *v172, *v173, *v176, *v177, *v178,
        *v181, *v182, *v183, *v186, *v187, *v188, *v191, *v192, *v193, *v196, *v197, *v198, *v201, *v202,
        *v203, *v206, *v207, *v208, *v211, *v212, *v213, *v216, *v217, *v218, *v221, *v222, *v223, *v226,
        *v227, *v228, *v231, *v232;
    struct s_1409570c0_32 *v3, *v8, *v13, *v18, *v24, *v29, *v34, *v39, *v44, *v49, *v54, *v59, *v64,
        *v69, *v74, *v79, *v84, *v89, *v94, *v99, *v104, *v109, *v114, *v119, *v124, *v129, *v134, *v139,
        *v144, *v149, *v154, *v159, *v164, *v169, *v174, *v179, *v184, *v189, *v194, *v199, *v204, *v209,
        *v214, *v219, *v224, *v229;
    uint32_t v4, v9, v14, v19, v25, v30, v35, v40, v45, v50, v55, v60, v65, v70, v75, v80, v85, v90, v95,
        v100, v105, v110, v115, v120, v125, v130, v135, v140, v145, v150, v155, v160, v165, v170, v175,
        v180, v185, v190, v195, v200, v205, v210, v215, v220, v225, v230;
    uint8_t v22;
    uint32_t local_1c;

    v1 = sub_14521d580(this);
    if ((v1 >> 30) & 1) {
        v2 = (void *)a2->f0x10_64;
        if (v2 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, 0xc68a48f6, 0xa8096a03, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b9;
        }
        v3 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v4 = v3->f0x30_32;
        v5 = (void *)v3->f0x0_64;
        v3->f0x30_32 = v4 + 1;
        v6 = ((char *)(v5)) + (uint64_t)v4 * 12;
        *(uint64_u *)v6 = 0xc68a48f6a8096a03;
        *(uint16_u *)(((char *)(v6)) + 8) = 7938;
    L_b9:
        v7 = (void *)a2->f0x10_64;
        if (v7 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 5))(v7, 0xc68a48f6, 0x21568e9e, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b11;
        }
        v8 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v9 = v8->f0x30_32;
        v10 = (void *)v8->f0x0_64;
        v8->f0x30_32 = v9 + 1;
        v11 = ((char *)(v10)) + (uint64_t)v9 * 12;
        *(uint64_u *)v11 = 0xc68a48f621568e9e;
        *(uint16_u *)(((char *)(v11)) + 8) = 7936;
    L_b11:
        v12 = (void *)a2->f0x10_64;
        if (v12 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12, 0xc68a48f6, 0x5330be6c, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b13;
        }
        v13 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v14 = v13->f0x30_32;
        v15 = (void *)v13->f0x0_64;
        v13->f0x30_32 = v14 + 1;
        v16 = ((char *)(v15)) + (uint64_t)v14 * 12;
        *(uint64_u *)v16 = 0xc68a48f65330be6c;
        *(uint16_u *)(((char *)(v16)) + 8) = 7938;
    L_b13:
        v17 = (void *)a2->f0x10_64;
        if (v17 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17, 0xc68a48f6, 0x5a57ec2c, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b1;
        }
        v18 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v19 = v18->f0x30_32;
        v20 = (void *)v18->f0x0_64;
        v18->f0x30_32 = v19 + 1;
        v21 = ((char *)(v20)) + (uint64_t)v19 * 12;
        *(uint64_u *)v21 = 0xc68a48f65a57ec2c;
        *(uint16_u *)(((char *)(v21)) + 8) = 7938;
    }
L_b1:
    v22 = (uint8_t)sub_14542c510((uint32_t)v1, 9);
    if (v22 == 0) {
        if ((uint8_t)sub_14542c510((uint32_t)v1, 38) == 0) goto L_b3;
    }
    v23 = (void *)a2->f0x10_64;
    if (v23 != NULL) {
        local_1c = 0x3f800000;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 5))(v23, 0xc68a48f6, 0x2d658941, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b18;
    }
    v24 = (struct s_1409570c0_32 *)a2->f0x8_64;
    v25 = v24->f0x30_32;
    v26 = (void *)v24->f0x0_64;
    v24->f0x30_32 = v25 + 1;
    v27 = ((char *)(v26)) + (uint64_t)v25 * 12;
    *(uint64_u *)v27 = 0xc68a48f62d658941;
    *(uint16_u *)(((char *)(v27)) + 8) = 7940;
L_b18:
    if (v22 != 0) {
        v28 = (void *)a2->f0x10_64;
        if (v28 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 5))(v28, 0xc68a48f6, 0x56da2e02, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b22;
        }
        v29 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v30 = v29->f0x30_32;
        v31 = (void *)v29->f0x0_64;
        v29->f0x30_32 = v30 + 1;
        v32 = ((char *)(v31)) + (uint64_t)v30 * 12;
        *(uint64_u *)v32 = 0xc68a48f656da2e02;
        *(uint16_u *)(((char *)(v32)) + 8) = 7940;
    L_b22:
        v33 = (void *)a2->f0x10_64;
        if (v33 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 5))(v33, 0xc68a48f6, 0x5fb2438b, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b25;
        }
        v34 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v35 = v34->f0x30_32;
        v36 = (void *)v34->f0x0_64;
        v34->f0x30_32 = v35 + 1;
        v37 = ((char *)(v36)) + (uint64_t)v35 * 12;
        *(uint64_u *)v37 = 0xc68a48f65fb2438b;
        *(uint16_u *)(((char *)(v37)) + 8) = 7940;
    L_b25:
        v38 = (void *)a2->f0x10_64;
        if (v38 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v38, 5))(v38, 0xc68a48f6, 0xc2dcb0df, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b28;
        }
        v39 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v40 = v39->f0x30_32;
        v41 = (void *)v39->f0x0_64;
        v39->f0x30_32 = v40 + 1;
        v42 = ((char *)(v41)) + (uint64_t)v40 * 12;
        *(uint64_u *)v42 = 0xc68a48f6c2dcb0df;
        *(uint16_u *)(((char *)(v42)) + 8) = 7938;
    L_b28:
        v43 = (void *)a2->f0x10_64;
        if (v43 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v43, 5))(v43, 0xc68a48f6, 0xcfea0a82, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b31;
        }
        v44 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v45 = v44->f0x30_32;
        v46 = (void *)v44->f0x0_64;
        v44->f0x30_32 = v45 + 1;
        v47 = ((char *)(v46)) + (uint64_t)v45 * 12;
        *(uint64_u *)v47 = 0xc68a48f6cfea0a82;
        *(uint16_u *)(((char *)(v47)) + 8) = 7940;
    L_b31:
        v48 = (void *)a2->f0x10_64;
        if (v48 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v48, 5))(v48, 0xc68a48f6, 0x8c50eb72, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b34;
        }
        v49 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v50 = v49->f0x30_32;
        v51 = (void *)v49->f0x0_64;
        v49->f0x30_32 = v50 + 1;
        v52 = ((char *)(v51)) + (uint64_t)v50 * 12;
        *(uint64_u *)v52 = 0xc68a48f68c50eb72;
        *(uint16_u *)(((char *)(v52)) + 8) = 7940;
    L_b34:
        v53 = (void *)a2->f0x10_64;
        if (v53 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 5))(v53, 0xc68a48f6, 0xfb46d926, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b37;
        }
        v54 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v55 = v54->f0x30_32;
        v56 = (void *)v54->f0x0_64;
        v54->f0x30_32 = v55 + 1;
        v57 = ((char *)(v56)) + (uint64_t)v55 * 12;
        *(uint64_u *)v57 = 0xc68a48f6fb46d926;
        *(uint16_u *)(((char *)(v57)) + 8) = 7940;
    L_b37:
        v58 = (void *)a2->f0x10_64;
        if (v58 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v58, 5))(v58, 0xc68a48f6, 0x8cc3f1b, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b40;
        }
        v59 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v60 = v59->f0x30_32;
        v61 = (void *)v59->f0x0_64;
        v59->f0x30_32 = v60 + 1;
        v62 = ((char *)(v61)) + (uint64_t)v60 * 12;
        *(uint64_u *)v62 = 0xc68a48f608cc3f1b;
        *(uint16_u *)(((char *)(v62)) + 8) = 7940;
    L_b40:
        v63 = (void *)a2->f0x10_64;
        if (v63 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v63, 5))(v63, 0xc68a48f6, 0x9f82efda, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b43;
        }
        v64 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v65 = v64->f0x30_32;
        v66 = (void *)v64->f0x0_64;
        v64->f0x30_32 = v65 + 1;
        v67 = ((char *)(v66)) + (uint64_t)v65 * 12;
        *(uint64_u *)v67 = 0xc68a48f69f82efda;
        *(uint16_u *)(((char *)(v67)) + 8) = 7940;
    L_b43:
        v68 = (void *)a2->f0x10_64;
        if (v68 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v68, 5))(v68, 0xc68a48f6, 0x8b3f8df5, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b46;
        }
        v69 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v70 = v69->f0x30_32;
        v71 = (void *)v69->f0x0_64;
        v69->f0x30_32 = v70 + 1;
        v72 = ((char *)(v71)) + (uint64_t)v70 * 12;
        *(uint64_u *)v72 = 0xc68a48f68b3f8df5;
        *(uint16_u *)(((char *)(v72)) + 8) = 7940;
    L_b46:
        v73 = (void *)a2->f0x10_64;
        if (v73 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v73, 5))(v73, 0xc68a48f6, 0xb33bfc65, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b49;
        }
        v74 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v75 = v74->f0x30_32;
        v76 = (void *)v74->f0x0_64;
        v74->f0x30_32 = v75 + 1;
        v77 = ((char *)(v76)) + (uint64_t)v75 * 12;
        *(uint64_u *)v77 = 0xc68a48f6b33bfc65;
        *(uint16_u *)(((char *)(v77)) + 8) = 7940;
    L_b49:
        v78 = (void *)a2->f0x10_64;
        if (v78 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v78, 5))(v78, 0xc68a48f6, 0x97e7f95e, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b52;
        }
        v79 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v80 = v79->f0x30_32;
        v81 = (void *)v79->f0x0_64;
        v79->f0x30_32 = v80 + 1;
        v82 = ((char *)(v81)) + (uint64_t)v80 * 12;
        *(uint64_u *)v82 = 0xc68a48f697e7f95e;
        *(uint16_u *)(((char *)(v82)) + 8) = 7940;
    L_b52:
        v83 = (void *)a2->f0x10_64;
        if (v83 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v83, 5))(v83, 0xc68a48f6, 0xf7f7c27b, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b55;
        }
        v84 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v85 = v84->f0x30_32;
        v86 = (void *)v84->f0x0_64;
        v84->f0x30_32 = v85 + 1;
        v87 = ((char *)(v86)) + (uint64_t)v85 * 12;
        *(uint64_u *)v87 = 0xc68a48f6f7f7c27b;
        *(uint16_u *)(((char *)(v87)) + 8) = 7936;
    L_b55:
        v88 = (void *)a2->f0x10_64;
        if (v88 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v88, 5))(v88, 0xc68a48f6, 0x367a0ca7, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b58;
        }
        v89 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v90 = v89->f0x30_32;
        v91 = (void *)v89->f0x0_64;
        v89->f0x30_32 = v90 + 1;
        v92 = ((char *)(v91)) + (uint64_t)v90 * 12;
        *(uint64_u *)v92 = 0xc68a48f6367a0ca7;
        *(uint16_u *)(((char *)(v92)) + 8) = 7940;
    L_b58:
        v93 = (void *)a2->f0x10_64;
        if (v93 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v93, 5))(v93, 0xc68a48f6, 0xf9ccfe8f, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b61;
        }
        v94 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v95 = v94->f0x30_32;
        v96 = (void *)v94->f0x0_64;
        v94->f0x30_32 = v95 + 1;
        v97 = ((char *)(v96)) + (uint64_t)v95 * 12;
        *(uint64_u *)v97 = 0xc68a48f6f9ccfe8f;
        *(uint16_u *)(((char *)(v97)) + 8) = 7940;
    L_b61:
        v98 = (void *)a2->f0x10_64;
        if (v98 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v98, 5))(v98, 0xc68a48f6, 0x61db0feb, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b64;
        }
        v99 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v100 = v99->f0x30_32;
        v101 = (void *)v99->f0x0_64;
        v99->f0x30_32 = v100 + 1;
        v102 = ((char *)(v101)) + (uint64_t)v100 * 12;
        *(uint64_u *)v102 = 0xc68a48f661db0feb;
        *(uint16_u *)(((char *)(v102)) + 8) = 7940;
    L_b64:
        v103 = (void *)a2->f0x10_64;
        if (v103 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v103, 5))(v103, 0xc68a48f6, 0x8fe483ab, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b67;
        }
        v104 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v105 = v104->f0x30_32;
        v106 = (void *)v104->f0x0_64;
        v104->f0x30_32 = v105 + 1;
        v107 = ((char *)(v106)) + (uint64_t)v105 * 12;
        *(uint64_u *)v107 = 0xc68a48f68fe483ab;
        *(uint16_u *)(((char *)(v107)) + 8) = 7940;
    L_b67:
        v108 = (void *)a2->f0x10_64;
        if (v108 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v108, 5))(v108, 0xc68a48f6, 0x755279f8, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b70;
        }
        v109 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v110 = v109->f0x30_32;
        v111 = (void *)v109->f0x0_64;
        v109->f0x30_32 = v110 + 1;
        v112 = ((char *)(v111)) + (uint64_t)v110 * 12;
        *(uint64_u *)v112 = 0xc68a48f6755279f8;
        *(uint16_u *)(((char *)(v112)) + 8) = 7940;
    L_b70:
        v113 = (void *)a2->f0x10_64;
        if (v113 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v113, 5))(v113, 0xc68a48f6, 0x327785df, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b73;
        }
        v114 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v115 = v114->f0x30_32;
        v116 = (void *)v114->f0x0_64;
        v114->f0x30_32 = v115 + 1;
        v117 = ((char *)(v116)) + (uint64_t)v115 * 12;
        *(uint64_u *)v117 = 0xc68a48f6327785df;
        *(uint16_u *)(((char *)(v117)) + 8) = 7940;
    L_b73:
        v118 = (void *)a2->f0x10_64;
        if (v118 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v118, 5))(v118, 0xc68a48f6, 0x7c283247, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b76;
        }
        v119 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v120 = v119->f0x30_32;
        v121 = (void *)v119->f0x0_64;
        v119->f0x30_32 = v120 + 1;
        v122 = ((char *)(v121)) + (uint64_t)v120 * 12;
        *(uint64_u *)v122 = 0xc68a48f67c283247;
        *(uint16_u *)(((char *)(v122)) + 8) = 7940;
    L_b76:
        v123 = (void *)a2->f0x10_64;
        if (v123 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v123, 5))(v123, 0xc68a48f6, 0x8779ca7b, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b79;
        }
        v124 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v125 = v124->f0x30_32;
        v126 = (void *)v124->f0x0_64;
        v124->f0x30_32 = v125 + 1;
        v127 = ((char *)(v126)) + (uint64_t)v125 * 12;
        *(uint64_u *)v127 = 0xc68a48f68779ca7b;
        *(uint16_u *)(((char *)(v127)) + 8) = 7940;
    L_b79:
        v128 = (void *)a2->f0x10_64;
        if (v128 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v128, 5))(v128, 0xc68a48f6, 0xaf007df, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b82;
        }
        v129 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v130 = v129->f0x30_32;
        v131 = (void *)v129->f0x0_64;
        v129->f0x30_32 = v130 + 1;
        v132 = ((char *)(v131)) + (uint64_t)v130 * 12;
        *(uint64_u *)v132 = 0xc68a48f60af007df;
        *(uint16_u *)(((char *)(v132)) + 8) = 7940;
    L_b82:
        v133 = (void *)a2->f0x10_64;
        if (v133 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v133, 5))(v133, 0xc68a48f6, 0x393021b, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b85;
        }
        v134 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v135 = v134->f0x30_32;
        v136 = (void *)v134->f0x0_64;
        v134->f0x30_32 = v135 + 1;
        v137 = ((char *)(v136)) + (uint64_t)v135 * 12;
        *(uint64_u *)v137 = 0xc68a48f60393021b;
        *(uint16_u *)(((char *)(v137)) + 8) = 7940;
    L_b85:
        v138 = (void *)a2->f0x10_64;
        if (v138 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v138, 5))(v138, 0xc68a48f6, 0x7a87e37d, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b88;
        }
        v139 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v140 = v139->f0x30_32;
        v141 = (void *)v139->f0x0_64;
        v139->f0x30_32 = v140 + 1;
        v142 = ((char *)(v141)) + (uint64_t)v140 * 12;
        *(uint64_u *)v142 = 0xc68a48f67a87e37d;
        *(uint16_u *)(((char *)(v142)) + 8) = 7940;
    L_b88:
        v143 = (void *)a2->f0x10_64;
        if (v143 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v143, 5))(v143, 0xc68a48f6, 0x95e6247, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b91;
        }
        v144 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v145 = v144->f0x30_32;
        v146 = (void *)v144->f0x0_64;
        v144->f0x30_32 = v145 + 1;
        v147 = ((char *)(v146)) + (uint64_t)v145 * 12;
        *(uint64_u *)v147 = 0xc68a48f6095e6247;
        *(uint16_u *)(((char *)(v147)) + 8) = 7940;
    L_b91:
        v148 = (void *)a2->f0x10_64;
        if (v148 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v148, 5))(v148, 0xc68a48f6, 0xfcb2fac4, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b94;
        }
        v149 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v150 = v149->f0x30_32;
        v151 = (void *)v149->f0x0_64;
        v149->f0x30_32 = v150 + 1;
        v152 = ((char *)(v151)) + (uint64_t)v150 * 12;
        *(uint64_u *)v152 = 0xc68a48f6fcb2fac4;
        *(uint16_u *)(((char *)(v152)) + 8) = 7940;
    L_b94:
        v153 = (void *)a2->f0x10_64;
        if (v153 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v153, 5))(v153, 0xc68a48f6, 0x46f33b05, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b97;
        }
        v154 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v155 = v154->f0x30_32;
        v156 = (void *)v154->f0x0_64;
        v154->f0x30_32 = v155 + 1;
        v157 = ((char *)(v156)) + (uint64_t)v155 * 12;
        *(uint64_u *)v157 = 0xc68a48f646f33b05;
        *(uint16_u *)(((char *)(v157)) + 8) = 7940;
    L_b97:
        v158 = (void *)a2->f0x10_64;
        if (v158 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v158, 5))(v158, 0xc68a48f6, 0xefc4120f, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b100;
        }
        v159 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v160 = v159->f0x30_32;
        v161 = (void *)v159->f0x0_64;
        v159->f0x30_32 = v160 + 1;
        v162 = ((char *)(v161)) + (uint64_t)v160 * 12;
        *(uint64_u *)v162 = 0xc68a48f6efc4120f;
        *(uint16_u *)(((char *)(v162)) + 8) = 7940;
    L_b100:
        v163 = (void *)a2->f0x10_64;
        if (v163 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v163, 5))(v163, 0xc68a48f6, 0xd02d6d1d, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b103;
        }
        v164 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v165 = v164->f0x30_32;
        v166 = (void *)v164->f0x0_64;
        v164->f0x30_32 = v165 + 1;
        v167 = ((char *)(v166)) + (uint64_t)v165 * 12;
        *(uint64_u *)v167 = 0xc68a48f6d02d6d1d;
        *(uint16_u *)(((char *)(v167)) + 8) = 7940;
    L_b103:
        v168 = (void *)a2->f0x10_64;
        if (v168 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v168, 5))(v168, 0xc68a48f6, 0xea9925d2, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b106;
        }
        v169 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v170 = v169->f0x30_32;
        v171 = (void *)v169->f0x0_64;
        v169->f0x30_32 = v170 + 1;
        v172 = ((char *)(v171)) + (uint64_t)v170 * 12;
        *(uint64_u *)v172 = 0xc68a48f6ea9925d2;
        *(uint16_u *)(((char *)(v172)) + 8) = 7940;
    L_b106:
        v173 = (void *)a2->f0x10_64;
        if (v173 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v173, 5))(v173, 0xc68a48f6, 0x1bd08799, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b109;
        }
        v174 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v175 = v174->f0x30_32;
        v176 = (void *)v174->f0x0_64;
        v174->f0x30_32 = v175 + 1;
        v177 = ((char *)(v176)) + (uint64_t)v175 * 12;
        *(uint64_u *)v177 = 0xc68a48f61bd08799;
        *(uint16_u *)(((char *)(v177)) + 8) = 7940;
    L_b109:
        v178 = (void *)a2->f0x10_64;
        if (v178 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v178, 5))(v178, 0xc68a48f6, 0x9c0826c, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b112;
        }
        v179 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v180 = v179->f0x30_32;
        v181 = (void *)v179->f0x0_64;
        v179->f0x30_32 = v180 + 1;
        v182 = ((char *)(v181)) + (uint64_t)v180 * 12;
        *(uint64_u *)v182 = 0xc68a48f609c0826c;
        *(uint16_u *)(((char *)(v182)) + 8) = 7940;
    L_b112:
        v183 = (void *)a2->f0x10_64;
        if (v183 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v183, 5))(v183, 0xc68a48f6, 0x44fbbd5d, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b115;
        }
        v184 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v185 = v184->f0x30_32;
        v186 = (void *)v184->f0x0_64;
        v184->f0x30_32 = v185 + 1;
        v187 = ((char *)(v186)) + (uint64_t)v185 * 12;
        *(uint64_u *)v187 = 0xc68a48f644fbbd5d;
        *(uint16_u *)(((char *)(v187)) + 8) = 7940;
    L_b115:
        v188 = (void *)a2->f0x10_64;
        if (v188 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v188, 5))(v188, 0xc68a48f6, 0x2c1b0685, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b118;
        }
        v189 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v190 = v189->f0x30_32;
        v191 = (void *)v189->f0x0_64;
        v189->f0x30_32 = v190 + 1;
        v192 = ((char *)(v191)) + (uint64_t)v190 * 12;
        *(uint64_u *)v192 = 0xc68a48f62c1b0685;
        *(uint16_u *)(((char *)(v192)) + 8) = 7940;
    L_b118:
        v193 = (void *)a2->f0x10_64;
        if (v193 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v193, 5))(v193, 0xc68a48f6, 0xee6a3d63, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b121;
        }
        v194 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v195 = v194->f0x30_32;
        v196 = (void *)v194->f0x0_64;
        v194->f0x30_32 = v195 + 1;
        v197 = ((char *)(v196)) + (uint64_t)v195 * 12;
        *(uint64_u *)v197 = 0xc68a48f6ee6a3d63;
        *(uint16_u *)(((char *)(v197)) + 8) = 7940;
    L_b121:
        v198 = (void *)a2->f0x10_64;
        if (v198 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v198, 5))(v198, 0xc68a48f6, 0xef452308, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b124;
        }
        v199 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v200 = v199->f0x30_32;
        v201 = (void *)v199->f0x0_64;
        v199->f0x30_32 = v200 + 1;
        v202 = ((char *)(v201)) + (uint64_t)v200 * 12;
        *(uint64_u *)v202 = 0xc68a48f6ef452308;
        *(uint16_u *)(((char *)(v202)) + 8) = 7940;
    L_b124:
        v203 = (void *)a2->f0x10_64;
        if (v203 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v203, 5))(v203, 0xc68a48f6, 0x3dd3feb2, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b127;
        }
        v204 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v205 = v204->f0x30_32;
        v206 = (void *)v204->f0x0_64;
        v204->f0x30_32 = v205 + 1;
        v207 = ((char *)(v206)) + (uint64_t)v205 * 12;
        *(uint64_u *)v207 = 0xc68a48f63dd3feb2;
        *(uint16_u *)(((char *)(v207)) + 8) = 7940;
    L_b127:
        v208 = (void *)a2->f0x10_64;
        if (v208 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v208, 5))(v208, 0xc68a48f6, 0xed8e75d2, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b130;
        }
        v209 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v210 = v209->f0x30_32;
        v211 = (void *)v209->f0x0_64;
        v209->f0x30_32 = v210 + 1;
        v212 = ((char *)(v211)) + (uint64_t)v210 * 12;
        *(uint64_u *)v212 = 0xc68a48f6ed8e75d2;
        *(uint16_u *)(((char *)(v212)) + 8) = 7940;
    L_b130:
        v213 = (void *)a2->f0x10_64;
        if (v213 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v213, 5))(v213, 0xc68a48f6, 0xaff7d166, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b133;
        }
        v214 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v215 = v214->f0x30_32;
        v216 = (void *)v214->f0x0_64;
        v214->f0x30_32 = v215 + 1;
        v217 = ((char *)(v216)) + (uint64_t)v215 * 12;
        *(uint64_u *)v217 = 0xc68a48f6aff7d166;
        *(uint16_u *)(((char *)(v217)) + 8) = 7940;
    L_b133:
        v218 = (void *)a2->f0x10_64;
        if (v218 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v218, 5))(v218, 0xc68a48f6, 0xf848c288, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b136;
        }
        v219 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v220 = v219->f0x30_32;
        v221 = (void *)v219->f0x0_64;
        v219->f0x30_32 = v220 + 1;
        v222 = ((char *)(v221)) + (uint64_t)v220 * 12;
        *(uint64_u *)v222 = 0xc68a48f6f848c288;
        *(uint16_u *)(((char *)(v222)) + 8) = 7940;
    L_b136:
        v223 = (void *)a2->f0x10_64;
        if (v223 != NULL) {
            local_1c = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v223, 5))(v223, 0xc68a48f6, 0xd9a03f60, ((char *)((void *)a2)) + 24, &local_1c)   == 0) goto L_b3;
        }
        v224 = (struct s_1409570c0_32 *)a2->f0x8_64;
        v225 = v224->f0x30_32;
        v226 = (void *)v224->f0x0_64;
        v224->f0x30_32 = v225 + 1;
        v227 = ((char *)(v226)) + (uint64_t)v225 * 12;
        *(uint64_u *)v227 = 0xc68a48f6d9a03f60;
        *(uint16_u *)(((char *)(v227)) + 8) = 7940;
    }
L_b3:
    if (!((v1 >> 29) & 1)) {
        return 1;
    }
    v228 = (void *)a2->f0x10_64;
    if (v228 != NULL) {
        local_1c = 0x3f800000;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v228, 5))(v228, 0xc68a48f6, 0xf80fb208, ((char *)((void *)a2)) + 24, &local_1c)   == 0) {
            return 1;
        }
    }
    v229 = (struct s_1409570c0_32 *)a2->f0x8_64;
    v230 = v229->f0x30_32;
    v231 = (void *)v229->f0x0_64;
    v229->f0x30_32 = v230 + 1;
    v232 = ((char *)(v231)) + (uint64_t)v230 * 12;
    *(uint64_u *)v232 = 0xc68a48f6f80fb208;
    *(uint16_u *)(((char *)(v232)) + 8) = 7940;
    return 1;
}
