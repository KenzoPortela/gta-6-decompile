#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145594c50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_1400542f0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void class_1465f72c0::vf10(struct s_145594c50_1 *a2)
{
    uint64_t v1, v3, v5, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36,
        v37, v39, v42, v43, v44, v46, v48, v50, v52, v54, v56, v58, v61, v62, v63, v66, v70, v98, v111,
        v114, v125, v130, v135, v145, v149, v153, v163, v167, v171, v181, v185, v189, v192, v193;
    struct s_145594c50_32 *v2;
    uint32_t v4, v34, v74, v191;
    uint8_t v6;
    struct s_145594c50_1 *v7, *v194;
    v256_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v41, v45, v47, v49, v51, v53, v55,
        v57, v64, v65, v67, v68, v76, v77, v78, v80, v83, v85, v89, v91, v93, v96, v99, v100, v102, v103,
        v104, v105, v107, v108, v116, v120, v121, v122, v126, v127, v131, v132, v136, v138, v141, v142,
        v143, v146, v147, v150, v151, v154, v156, v159, v160, v161, v164, v165, v168, v169, v172, v174,
        v177, v178, v179, v182, v183, v186, v187, v190;
    void *v38, *v59, *v60, *v69, *v71, *v75, *v106, *v110, *v112, *v115, *v117, *v118, *v119, *v123, *v128,
        *v133, *v139, *v140, *v157, *v158, *v175, *v176;
    struct s_145594c50_33 *v40, *v109;
    uint128_t v72, v73, v79, v81, v82, v84, v86, v87, v88, v90, v92, v94, v95, v97, v101;
    uint16_t v113, v124, v129, v134, v137, v144, v148, v152, v155, v162, v166, v170, v173, v180, v184,
        v188;
    uint8_t local_378[656];

    v1 = (uint64_t)local_378 & 0xffffffffffffffe0;
    if (this->f0x12_8 != 0) {
        return;
    }
    v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
    v3 = sub_144e59e00(((struct s_14005b720_0 *)(v2)));
    if ((uint32_t)v3 == 0xffff) {
        return;
    }
    v4 = v3;
    v5 = ((uint64_t)(sub_144d9f6a0(((void *)(v2->f0x28_64)), (uint32_t)v3)));
    v6 = this->f0x10_8;
    v7 = (struct s_145594c50_1 *)((__clobbered_r8 & 0xffffffffffffff00) | v6);
    if (v6 == 0) {
        sub_144e59e70(((struct s_14005b720_0 *)(v2)), v4);
        return;
    }
    v8 = *(v256_t *)(((char *)((void *)this)) + 96);
    v9 = *(v256_t *)(((char *)((void *)this)) + 128);
    v10 = *(v256_t *)(((char *)((void *)this)) + 160);
    v11 = *(v256_t *)(((char *)((void *)this)) + 192);
    v12 = *(v256_t *)(((char *)((void *)this)) + 224);
    v13 = *(v256_t *)(((char *)((void *)this)) + 256);
    v14 = zext256_32(this->f0x144_32);
    v15 = zext256_32(this->f0x140_32);
    v16 = *(v256_t *)(((char *)((void *)this)) + 288);
    v17 = *(v256_t *)(((char *)((void *)this)) + 32);
    v18 = *(v256_t *)(((char *)((void *)this)) + 64);
    v19 = zext256_32(this->f0x148_32);
    v20 = v1 + 120;
    *(uint64_u *)v20 = v5;
    v21 = v1 + 56;
    *(ptr_u *)v21 = a2;
    v22 = v1 + 72;
    *(uint32_u *)v22 = v3;
    v23 = v1 + 88;
    *(ptr_u *)v23 = ((char *)((void *)this)) + 480;
    v24 = v1 + 80;
    *(ptr_u *)v24 = ((char *)((void *)this)) + 1248;
    v25 = v1 + 608;
    *(v256_t *)v25 = v8;
    v26 = v1 + 576;
    *(v256_t *)v26 = v9;
    v27 = v1 + 512;
    *(v256_t *)v27 = v10;
    v28 = v1 + 480;
    *(v256_t *)v28 = v11;
    v29 = v1 + 544;
    *(v256_t *)v29 = v12;
    v30 = v1 + 448;
    *(v256_t *)v30 = v13;
    v31 = v1 + 416;
    *(v256_t *)v31 = v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0);
    v32 = v1 + 384;
    *(v256_t *)v32 = v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0);
    v33 = 0;
    v34 = 0;
    do {
        if (*(uint16_u *)(((char *)((void *)a2)) + (v33 << 1) + 288) == 0xffff) goto continue_b6;
        if (!((*(uint64_u *)(((char *)((void *)this)) + (v33 >> 6 << 3) + 8) >> (v33 & 0x3f)) & 1)) goto continue_b6;
        v35 = v1 + 64;
        *(uint64_u *)v35 = v33;
        v36 = v1 + 76;
        *(uint32_u *)v36 = v34;
        if (__builtin_expect(!!(v33 == 0 || (this->f0x5e4_8 & 1) == 0), 1)) {
            v37 = v34;
            v38 = (void *)((v37 << 4) + *(uint64_u *)v24);
            v39 = *(uint64_u *)v23 + (v37 << 5);
            v40 = (struct s_145594c50_33 *)(v39 + 4);
            v41 = zext256_32(*(uint32_u *)v39);
            v42 = v1 + 104;
            *(ptr_u *)v42 = v40;
            v43 = v1 + 96;
            *(uint64_u *)v43 = v39;
            v44 = v1 + 128;
            *(v256_t *)v44 = v_shuffle32x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0);
            v45 = zext256_32(v40->f0x0_32);
            v46 = v1 + 160;
            *(v256_t *)v46 = v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0);
            v47 = zext256_32(*(uint32_u *)(v39 + 8));
            v48 = v1 + 192;
            *(v256_t *)v48 = v_shuffle32x8(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0);
            v49 = zext256_32(*(uint32_u *)(v39 + 12));
            v50 = v1 + 224;
            *(v256_t *)v50 = v_shuffle32x8(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0);
            v51 = zext256_32(*(uint32_u *)(v39 + 16));
            v52 = v1 + 256;
            *(v256_t *)v52 = v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0);
            v53 = zext256_32(*(uint32_u *)(v39 + 20));
            v54 = v1 + 288;
            *(v256_t *)v54 = v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0);
            v55 = zext256_32(*(uint32_u *)(v39 + 24));
            v56 = v1 + 320;
            *(v256_t *)v56 = v_shuffle32x8(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0);
            v57 = zext256_32(*(uint32_u *)(v39 + 28));
            v58 = v1 + 352;
            *(v256_t *)v58 = v_shuffle32x8(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0);
            v59 = ((char *)((void *)this)) + (v37 << 3);
            v60 = *(ptr_u *)(((char *)((void *)a2)) + (v33 << 3));
            v61 = v1 + 112;
            *(uint64_u *)v61 = *(uint64_u *)(((char *)(v59)) + 352);
            v62 = 0;
            for (;;) {
                v63 = 0;
                for (;;) {
                    v64 = *(v256_t *)v27;
                    v65 = *(v256_t *)v30;
                    v66 = (v63 | v62) << 2;
                    v67 = v_fmuladd32x8(*(v256_u *)(((char *)(v60)) + v66), v256(0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f, 0x3c75c28f3c75c28f), v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508));
                    v68 = *(v256_t *)v28;
                    v69 = v38;
                    v70 = 0;
                    v71 = *(ptr_u *)v61;
                    v72 = 0;
                    v73 = 0;
                    do {
                        v74 = *(uint32_u *)(g_1465f7320 + v70);
                        v75 = ((char *)(v71)) + ((uint64_t)*(uint16_u *)v69 << 2);
                        v76 = *(v256_u *)v75;
                        v77 = v_fmul32x8(v17, v76);
                        v78 = v_fadd32x8(v76, concat256_128(v73, v72));
                        v79 = v_fadd32x4(v_shuffle32x4(trunc128_256(v77), extract128_256(v77, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v77), extract128_256(v77, 128), 1, 3, 5, 7));
                        v80 = v_fmul32x8(v76, v18);
                        v81 = v_fadd32x4(v_shuffle32x4(trunc128_256(v80), extract128_256(v80, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v80), extract128_256(v80, 128), 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v79, v81, 0, 2, 4, 6), v_shuffle32x4(v79, v81, 1, 3, 5, 7));
                        v83 = v_fmul32x8(v76, *(v256_u *)v25);
                        v84 = v_fadd32x4(v_shuffle32x4(trunc128_256(v83), extract128_256(v83, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v83), extract128_256(v83, 128), 1, 3, 5, 7));
                        v85 = v_fmul32x8(v76, *(v256_u *)v26);
                        v86 = v_fadd32x4(v_shuffle32x4(trunc128_256(v85), extract128_256(v85, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v85), extract128_256(v85, 128), 1, 3, 5, 7));
                        v87 = v_fadd32x4(v_shuffle32x4(v84, v86, 0, 2, 4, 6), v_shuffle32x4(v84, v86, 1, 3, 5, 7));
                        v88 = v_fadd32x4(v_shuffle32x4(v82, v87, 0, 2, 4, 6), v_shuffle32x4(v82, v87, 1, 3, 5, 7));
                        v89 = v_fmul32x8(v64, v76);
                        v90 = v_fadd32x4(v_shuffle32x4(trunc128_256(v89), extract128_256(v89, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v89), extract128_256(v89, 128), 1, 3, 5, 7));
                        v91 = v_fmul32x8(v68, v76);
                        v92 = v_fadd32x4(v_shuffle32x4(trunc128_256(v91), extract128_256(v91, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v91), extract128_256(v91, 128), 1, 3, 5, 7));
                        v93 = v_fmul32x8(v76, *(v256_u *)v29);
                        v94 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                        v95 = v_fadd32x4(v_shuffle32x4(trunc128_256(v93), extract128_256(v93, 128), 0, 2, 4, 6), v_shuffle32x4(trunc128_256(v93), extract128_256(v93, 128), 1, 3, 5, 7));
                        v96 = v_fmul32x8(v76, v65);
                        v97 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                        v98 = v1 + (v70 << 3) + 128;
                        v99 = v_shuffle64x4(v96, v96, 2, 3, 0, 1);
                        v100 = v_fadd32x8(v_shuffle32x8(v96, v99, 0, 2, 8, 10, 4, 6, 12, 14), v_shuffle32x8(v96, v99, 1, 3, 9, 11, 5, 7, 13, 15));
                        v101 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                        v102 = v_fadd32x8(v_shuffle32x8(v100, v100, 0, 2, 8, 10, 4, 6, 12, 14), v_shuffle32x8(v100, v100, 1, 3, 9, 11, 5, 7, 13, 15));
                        v103 = zext256_32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)));
                        v104 = v_fadd32x8(v_shuffle32x8(v102, v102, 0, 2, 8, 10, 4, 6, 12, 14), v_shuffle32x8(v102, v102, 1, 3, 9, 11, 5, 7, 13, 15));
                        v105 = zext256_32(trunc32_256(v104));
                        *(v256_u *)v75 = v_fmuladd32x8(v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v_shuffle64x4(v_shuffle32x8(concat256_128(v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)), v88), v_shuffle32x8(v103, v103, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v88), 0, 5, 2, 6), v_shuffle32x8(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v_fmuladd32x8(*(v256_t *)v98, v16, v67));
                        *(v256_t *)v98 = v104;
                        *(uint16_u *)v69 = ((uint32_t)*(uint16_u *)v69 + 8) % v74;
                        v69 = ((char *)(v69)) + 2;
                        v70 = v70 + 4;
                        v71 = ((char *)(v71)) + ((uint64_t)v74 << 2);
                        v72 = trunc128_256(v78);
                        v73 = extract128_256(v78, 128);
                    } while (v70 != 32);
                    v106 = *(ptr_u *)v20;
                    *(v256_u *)(((char *)(v106)) + v66) = v_fadd32x8(v78, v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508));
                    if (v63 < 24) {
                        v63 = v63 + 8;
                    } else {
                        break;
                    }
                }
                if (v62 < 224) {
                    v62 = v62 + 32;
                } else {
                    break;
                }
            }
            v107 = *(v256_t *)v31;
            v108 = *(v256_t *)v32;
            *(uint32_u *)*(uint64_u *)v43 = *(uint32_u *)v44;
            v109 = ((struct s_1400542f0_0 *)(*(ptr_u *)v42));
            v109->f0x0_32 = *(uint32_u *)v46;
            v109->f0x4_32 = *(uint32_u *)v48;
            v109->f0x8_32 = *(uint32_u *)v50;
            v109->f0xc_32 = *(uint32_u *)v52;
            v109->f0x10_32 = *(uint32_u *)v54;
            v109->f0x14_32 = *(uint32_u *)v56;
            v109->f0x18_32 = *(uint32_u *)v58;
            v110 = *(ptr_u *)(((char *)(v59)) + 992);
            v111 = 0xffffffffffffffe0;
            do {
                v112 = ((char *)(v59)) + 1120;
                v113 = *(uint16_u *)v112;
                v114 = v111 << 2;
                v115 = ((char *)(v106)) + v114;
                v116 = *(v256_u *)(((char *)(v115)) + 128);
                v117 = ((char *)(v60)) + v114;
                v118 = ((char *)(v117)) + 128;
                v119 = ((char *)(v110)) + ((uint64_t)v113 << 2);
                v120 = *(v256_u *)v119;
                v121 = v_fmuladd32x8(*(v256_u *)v118, v107, v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508));
                v122 = v_fsub32x8(v120, v116);
                *(uint16_u *)v112 = v113 + (uint64_t)(mulhi_u32((uint32_t)v113 + 8, 0x750751) * 0xfffffdd0) + 8;
                *(v256_u *)v119 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v120, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v116));
                v123 = ((char *)(v59)) + 1122;
                v124 = *(uint16_u *)v123;
                v125 = (uint64_t)v110 + ((uint64_t)v124 << 2) + 2240;
                v126 = *(v256_u *)v125;
                v127 = v_fsub32x8(v126, v122);
                *(uint16_u *)v123 = v124 + (uint64_t)(mulhi_u32((uint32_t)v124 + 8, 0x94f20a) * 0xfffffe48) + 8;
                *(v256_u *)v125 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v126, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v122));
                v128 = ((char *)(v59)) + 1124;
                v129 = *(uint16_u *)v128;
                v130 = (uint64_t)v110 + ((uint64_t)v129 << 2) + 4000;
                v131 = *(v256_u *)v130;
                v132 = v_fsub32x8(v131, v127);
                *(uint16_u *)v128 = v129 + (uint64_t)(mulhi_u32((uint32_t)v129 + 8, 0xbe82fb) * 0xfffffea8) + 8;
                *(v256_u *)v130 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v131, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v127));
                v133 = ((char *)(v59)) + 1126;
                v134 = *(uint16_u *)v133;
                v135 = (uint64_t)v110 + ((uint64_t)v134 << 2) + 5376;
                v136 = *(v256_u *)v135;
                *(uint16_u *)v133 = v134 + (uint64_t)(mulhi_u32((uint32_t)v134 + 8, 0x124924a) * 0xffffff20) + 8;
                *(v256_u *)v135 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v136, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v132));
                *(v256_u *)v118 = v_fmuladd32x8(v108, v_fsub32x8(v136, v132), v121);
                v137 = *(uint16_u *)v112;
                v138 = *(v256_u *)(((char *)(v115)) + 160);
                v139 = ((char *)(v117)) + 160;
                v140 = ((char *)(v110)) + ((uint64_t)v137 << 2);
                v141 = *(v256_u *)v140;
                v142 = v_fmuladd32x8(*(v256_u *)v139, v107, v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508));
                v143 = v_fsub32x8(v141, v138);
                *(uint16_u *)v112 = v137 + (uint64_t)(mulhi_u32((uint32_t)v137 + 8, 0x750751) * 0xfffffdd0) + 8;
                *(v256_u *)v140 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v141, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v138));
                v144 = *(uint16_u *)v123;
                v145 = (uint64_t)v110 + ((uint64_t)v144 << 2) + 2240;
                v146 = *(v256_u *)v145;
                v147 = v_fsub32x8(v146, v143);
                *(uint16_u *)v123 = v144 + (uint64_t)(mulhi_u32((uint32_t)v144 + 8, 0x94f20a) * 0xfffffe48) + 8;
                *(v256_u *)v145 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v146, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v143));
                v148 = *(uint16_u *)v128;
                v149 = (uint64_t)v110 + ((uint64_t)v148 << 2) + 4000;
                v150 = *(v256_u *)v149;
                v151 = v_fsub32x8(v150, v147);
                *(uint16_u *)v128 = v148 + (uint64_t)(mulhi_u32((uint32_t)v148 + 8, 0xbe82fb) * 0xfffffea8) + 8;
                *(v256_u *)v149 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v150, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v147));
                v152 = *(uint16_u *)v133;
                v153 = (uint64_t)v110 + ((uint64_t)v152 << 2) + 5376;
                v154 = *(v256_u *)v153;
                *(uint16_u *)v133 = v152 + (uint64_t)(mulhi_u32((uint32_t)v152 + 8, 0x124924a) * 0xffffff20) + 8;
                *(v256_u *)v153 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v154, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v151));
                *(v256_u *)v139 = v_fmuladd32x8(v108, v_fsub32x8(v154, v151), v142);
                v155 = *(uint16_u *)v112;
                v156 = *(v256_u *)(((char *)(v115)) + 192);
                v157 = ((char *)(v117)) + 192;
                v158 = ((char *)(v110)) + ((uint64_t)v155 << 2);
                v159 = *(v256_u *)v158;
                v160 = v_fmuladd32x8(*(v256_u *)v157, v107, v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508));
                v161 = v_fsub32x8(v159, v156);
                *(uint16_u *)v112 = v155 + (uint64_t)(mulhi_u32((uint32_t)v155 + 8, 0x750751) * 0xfffffdd0) + 8;
                *(v256_u *)v158 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v159, v_fadd32x8(v156, v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508)));
                v162 = *(uint16_u *)v123;
                v163 = (uint64_t)v110 + ((uint64_t)v162 << 2) + 2240;
                v164 = *(v256_u *)v163;
                v165 = v_fsub32x8(v164, v161);
                *(uint16_u *)v123 = v162 + (uint64_t)(mulhi_u32((uint32_t)v162 + 8, 0x94f20a) * 0xfffffe48) + 8;
                *(v256_u *)v163 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v164, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v161));
                v166 = *(uint16_u *)v128;
                v167 = (uint64_t)v110 + ((uint64_t)v166 << 2) + 4000;
                v168 = *(v256_u *)v167;
                v169 = v_fsub32x8(v168, v165);
                *(uint16_u *)v128 = v166 + (uint64_t)(mulhi_u32((uint32_t)v166 + 8, 0xbe82fb) * 0xfffffea8) + 8;
                *(v256_u *)v167 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v168, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v165));
                v170 = *(uint16_u *)v133;
                v171 = (uint64_t)v110 + ((uint64_t)v170 << 2) + 5376;
                v172 = *(v256_u *)v171;
                *(uint16_u *)v133 = v170 + (uint64_t)(mulhi_u32((uint32_t)v170 + 8, 0x124924a) * 0xffffff20) + 8;
                *(v256_u *)v171 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v172, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v169));
                *(v256_u *)v157 = v_fmuladd32x8(v108, v_fsub32x8(v172, v169), v160);
                v173 = *(uint16_u *)v112;
                v174 = *(v256_u *)(((char *)(v115)) + 224);
                v175 = ((char *)(v117)) + 224;
                v176 = ((char *)(v110)) + ((uint64_t)v173 << 2);
                v177 = *(v256_u *)v176;
                v178 = v_fmuladd32x8(*(v256_u *)v175, v107, v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508));
                v179 = v_fsub32x8(v177, v174);
                *(uint16_u *)v112 = v173 + (uint64_t)(mulhi_u32((uint32_t)v173 + 8, 0x750751) * 0xfffffdd0) + 8;
                *(v256_u *)v176 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v177, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v174));
                v180 = *(uint16_u *)v123;
                v181 = (uint64_t)v110 + ((uint64_t)v180 << 2) + 2240;
                v182 = *(v256_u *)v181;
                v183 = v_fsub32x8(v182, v179);
                *(uint16_u *)v123 = v180 + (uint64_t)(mulhi_u32((uint32_t)v180 + 8, 0x94f20a) * 0xfffffe48) + 8;
                *(v256_u *)v181 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v182, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v179));
                v184 = *(uint16_u *)v128;
                v185 = (uint64_t)v110 + ((uint64_t)v184 << 2) + 4000;
                v186 = *(v256_u *)v185;
                v187 = v_fsub32x8(v186, v183);
                *(uint16_u *)v128 = v184 + (uint64_t)(mulhi_u32((uint32_t)v184 + 8, 0xbe82fb) * 0xfffffea8) + 8;
                *(v256_u *)v185 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v186, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v183));
                v188 = *(uint16_u *)v133;
                v189 = (uint64_t)v110 + ((uint64_t)v188 << 2) + 5376;
                v190 = *(v256_u *)v189;
                v191 = v188 + (uint64_t)(mulhi_u32((uint32_t)v188 + 8, 0x124924a) * 0xffffff20) + 8;
                *(uint16_u *)v133 = v191;
                *(v256_u *)v189 = v_fmuladd32x8(v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000), v190, v_fadd32x8(v256(0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508, 0x1e3ce5081e3ce508), v187));
                *(v256_u *)v175 = v_fmuladd32x8(v108, v_fsub32x8(v190, v187), v178);
                v111 = v111 + 32;
            } while (v111 < 224);
            v7 = (struct s_145594c50_1 *)(uint64_t)v191;
        } else {
            v192 = 0xffffffffffffffe0;
            do {
                if (*(uint16_u *)(*(uint64_u *)v21 + 288) == 0xffff || *(uint16_u *)(*(uint64_u *)v21 + (*(uint64_u *)v35 << 1) + 288) == 0xffff) goto continue_b31;
                v7 = ((struct s_145594c50_1 *)(*(ptr_u *)v21));
                v193 = v192 << 2;
                *(v256_u *)(*(uint64_u *)(((char *)((void *)v7)) + (*(uint64_u *)v35 << 3)) + v193 + 128) = *(v256_u *)(v7->f0x0_64 + v193 + 128);
                if (v7->f0x120_16 == 0xffff || *(uint16_u *)(*(uint64_u *)v21 + (*(uint64_u *)v35 << 1) + 288) == 0xffff) goto continue_b31;
                v7 = ((struct s_145594c50_1 *)(*(ptr_u *)v21));
                *(v256_u *)(*(uint64_u *)(((char *)((void *)v7)) + (*(uint64_u *)v35 << 3)) + v193 + 160) = *(v256_u *)(v7->f0x0_64 + v193 + 160);
                if (v7->f0x120_16 == 0xffff || *(uint16_u *)(*(uint64_u *)v21 + (*(uint64_u *)v35 << 1) + 288) == 0xffff) goto continue_b31;
                v7 = ((struct s_145594c50_1 *)(*(ptr_u *)v21));
                *(v256_u *)(*(uint64_u *)(((char *)((void *)v7)) + (*(uint64_u *)v35 << 3)) + v193 + 192) = *(v256_u *)(v7->f0x0_64 + v193 + 192);
                if (v7->f0x120_16 != 0xffff && *(uint16_u *)(*(uint64_u *)v21 + (*(uint64_u *)v35 << 1) + 288) != 0xffff) {
                    v194 = ((struct s_145594c50_1 *)(*(ptr_u *)v21));
                    v7 = ((struct s_145594c50_1 *)(*(ptr_u *)v35));
                    *(v256_u *)(*(uint64_u *)(((char *)((void *)v194)) + ((uint64_t)v7 << 3)) + v193 + 224) = *(v256_u *)(v194->f0x0_64 + v193 + 224);
                }
            continue_b31:
                v192 = v192 + 32;
            } while (v192 < 224);
        }
        v33 = *(uint64_u *)v35;
        v7 = (struct s_145594c50_1 *)(((uint64_t)v7 & 0xffffffffffffff00) | this->f0x10_8);
        a2 = ((struct s_145594c50_1 *)(*(ptr_u *)v21));
        v34 = *(uint32_u *)v36 + 1;
        v4 = *(uint32_u *)v22;
    continue_b6:
        v33 = v33 + 1;
    } while (v33 < (uint8_t)(uint64_t)v7);
    v2 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
    sub_144e59e70(((struct s_14005b720_0 *)(v2)), v4);
    return;
}
