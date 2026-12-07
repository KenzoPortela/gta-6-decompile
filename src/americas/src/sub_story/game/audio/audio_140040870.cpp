#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc750.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/audio/audio_1443c7bf0.h"
#include "americas/src/sub_story/game/audio/audio_144ace400.h"
#include "americas/src/sub_story/game/audio/audio_144ace4c0.h"
#include "americas/src/sub_story/game/audio/audio_144ace530.h"
#include "americas/src/sub_story/game/audio/audio_144ace550.h"
#include "americas/src/sub_story/game/audio/audio_144ace5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ace5d0.h"
#include "americas/src/sub_story/game/audio/audio_144ace600.h"
#include "americas/src/sub_story/game/audio/audio_144ace620.h"
#include "americas/src/sub_story/game/audio/audio_144ace670.h"
#include "americas/src/sub_story/game/audio/audio_144ace6b0.h"
#include "americas/src/sub_story/game/audio/audio_144ace730.h"
#include "americas/src/sub_story/game/audio/audio_144ace7c0.h"
#include "americas/src/sub_story/game/audio/audio_144ace8d0.h"
#include "americas/src/sub_story/game/audio/audio_144ace920.h"
#include "americas/src/sub_story/game/audio/audio_144acead0.h"
#include "americas/src/sub_story/game/audio/audio_144aceb30.h"
#include "americas/src/sub_story/game/audio/audio_144aceb60.h"
#include "americas/src/sub_story/game/audio/audio_144aceb90.h"
#include "americas/src/sub_story/game/audio/audio_144acec20.h"
#include "americas/src/sub_story/game/audio/audio_144acec40.h"
#include "americas/src/sub_story/game/audio/audio_144aced70.h"
#include "americas/src/sub_story/game/audio/audio_144acedb0.h"
#include "americas/src/sub_story/game/audio/audio_144acede0.h"
#include "americas/src/sub_story/game/audio/audio_144acee80.h"
#include "americas/src/sub_story/game/audio/audio_144aceef0.h"
#include "americas/src/sub_story/game/audio/audio_144acef30.h"
#include "americas/src/sub_story/game/audio/audio_144acf120.h"
#include "americas/src/sub_story/game/audio/audio_144acf1b0.h"
#include "americas/src/sub_story/game/audio/audio_144acf270.h"
#include "americas/src/sub_story/game/audio/audio_144d9f670.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6c0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144df00d0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_14512da80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df200.h"
#include "americas/src/sub_story/game/audio/audio_1455a3e60.h"
#include "americas/src/sub_story/game/audio/audio_1455a3ec0.h"
#include "americas/src/sub_story/game/audio/audio_1455d59d0.h"
#include "americas/src/sub_story/game/audio/audio_1455d5a20.h"
#include "americas/src/sub_story/game/audio/audio_1455d5ac0.h"
#include "americas/src/sub_story/game/audio/audio_1455d5b20.h"
#include "americas/src/sub_story/game/audio/audio_1455d5bd0.h"
#include "americas/src/sub_story/game/audio/audio_1455d5c80.h"
#include "americas/src/sub_story/game/audio/audio_1455d5eb0.h"
#include "americas/src/sub_story/game/audio/audio_1455d5ee0.h"
#include "americas/src/sub_story/game/audio/audio_1455d5f90.h"
#include "americas/src/sub_story/game/audio/audio_1455d5fc0.h"
#include "americas/src/sub_story/game/audio/audio_1455d6010.h"
#include "americas/src/sub_story/game/audio/audio_1455d6060.h"
#include "americas/src/sub_story/game/audio/audio_1455d6080.h"
#include "americas/src/sub_story/game/audio/audio_1455d6280.h"
#include "americas/src/sub_story/game/audio/audio_1455d6480.h"
#include "americas/src/sub_story/game/audio/audio_1455d64a0.h"
#include "americas/src/sub_story/game/audio/audio_1455d6510.h"
#include "americas/src/sub_story/game/audio/audio_1455d65b0.h"
#include "americas/src/sub_story/game/audio/audio_1455d6650.h"
#include "americas/src/sub_story/game/audio/audio_1455d6740.h"
#include "americas/src/sub_story/game/audio/audio_1455d6820.h"
#include "americas/src/sub_story/game/audio/audio_1455d6a60.h"
#include "americas/src/sub_story/game/audio/audio_1455d6b50.h"
#include "americas/src/sub_story/game/audio/audio_1455d6cb0.h"
#include "americas/src/sub_story/game/audio/audio_1455d6e50.h"
#include "americas/src/sub_story/game/audio/audio_1455d6f50.h"
#include "americas/src/sub_story/game/audio/audio_1455d7070.h"
#include "americas/src/sub_story/game/audio/audio_1455d7120.h"
#include "americas/src/sub_story/game/audio/audio_1455d7170.h"
#include "americas/src/sub_story/game/audio/audio_1455d71c0.h"
#include "americas/src/sub_story/game/audio/audio_1455d7280.h"
#include "americas/src/sub_story/game/audio/audio_1455d7290.h"
#include "americas/src/sub_story/game/audio/audio_1455d7350.h"
#include "americas/src/sub_story/game/audio/audio_1455d7360.h"
#include "americas/src/sub_story/game/audio/audio_1455d73b0.h"
#include "americas/src/sub_story/game/audio/audio_1455d73f0.h"
#include "americas/src/sub_story/game/audio/audio_1455d7430.h"
#include "americas/src/sub_story/game/audio/audio_1455d7450.h"
#include "americas/src/sub_story/game/audio/audio_1455d76b0.h"
#include "americas/src/sub_story/game/audio/audio_1455d77f0.h"
#include "americas/src/sub_story/game/audio/audio_1455d7860.h"
#include "americas/src/sub_story/game/audio/audio_1455d78e0.h"
#include "americas/src/sub_story/game/audio/audio_1455d7910.h"
#include "americas/src/sub_story/game/audio/audio_1455d7930.h"
#include "americas/src/sub_story/game/audio/audio_1455d7a40.h"
#include "americas/src/sub_story/game/audio/audio_1455d7b00.h"
#include "americas/src/sub_story/game/audio/audio_1455d7db0.h"
#include "americas/src/sub_story/game/audio/audio_1455d7e50.h"
#include "americas/src/sub_story/game/audio/audio_1455d7fd0.h"
#include "americas/src/sub_story/game/audio/audio_1455d81c0.h"
#include "americas/src/sub_story/game/audio/audio_1455d8210.h"
#include "americas/src/sub_story/game/audio/audio_1455d8240.h"
#include "americas/src/sub_story/game/audio/audio_1455d82d0.h"
#include "americas/src/sub_story/game/audio/audio_1455d8310.h"
#include "americas/src/sub_story/game/audio/audio_1455d8330.h"
#include "americas/src/sub_story/game/audio/audio_1455d8390.h"

void class_1465f6fc0__vf10(struct class_1465f6fc0 *self, struct s_140040870_1 *a2)
{
    uint128_t xmm13;
    uint64_t rax;
    float v1;
    bool v2;
    uint32_t v3, v4, v34, v35, v36, v37, v38, v42;
    uint128_t v5, v7, v8, v11, v13, v15, v17, v22, v24, v26, v28, v30, v31;
    void *v6, *v9, *v10, *v19, *v20, *v21, *v39, *v40, *v43, *v44, *v46;
    uint64_t v12, v14, v16, v18, v23, v25, v27, v29, v33, v41, v45;
    uint8_t v32;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (__builtin_expect(!!(self->f0x12_8 == 0), 0)) {
        v1 = self->f0x340_f32;
        v2 = f32_unordered(v1, 0.0f);
        if (!f32_lessgreater(v1, 0.0f) && !v2) {
            v3 = self->f0x350_32;
            if (v3 <= 17 && ((uint32_t)0x2000c >> (v3 & 0x1f)) & 1) goto L_b23;
            rax = v3;
        }
        if (v1 >= 20000.0f) {
            v4 = self->f0x350_32;
            if (v4 <= 16 && ((uint32_t)0x10003 >> (v4 & 0x1f)) & 1) goto L_b23;
            rax = v4;
        }
        self->f0x356_8 = 0;
        if (self->f0x355_8 != 1) {
            v5 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1443c7ef0)(self,   &rax);
            v5 = __clobbered_xmm1;
        }
        if (a2->f0x16c_32 == 0) {
            if ((v_sext16to32x4((uint64_t)v_eq16x8((uint128_t)a2->f0x120_64, v_eq32x4(v5, v5))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return;
            }
            v6 = ((char *)((void *)self)) + 64;
            v7 = *(uint128_t *)&self->f0x20_32;
            v8 = *(uint128_t *)&self->f0x30_32;
            local_288 = *(uint128_t *)v6;
            v9 = ((char *)((void *)self)) + 192;
            local_298 = *(uint128_t *)v9;
            if (self->f0x354_8 != 1) {
                v10 = ((char *)((void *)self)) + 844;
                v11 = *(uint128_u *)v10;
                v12 = a2->f0x0_64;
                local_118 = v7;
                local_108 = v11;
                local_128 = v8;
                sub_1443c8620(&local_108, ((struct s_140005a50_0 *)(&local_118)), ((struct s_140005030_32 *)(&local_128)), &local_288, ((uint64_t)(&local_298)), v12, v12);
                v13 = *(uint128_u *)v10;
                v14 = a2->f0x8_64;
                local_148 = v7;
                local_138 = v13;
                local_158 = v8;
                sub_1443c8620(&local_138, ((struct s_140005a50_0 *)(&local_148)), ((struct s_140005030_32 *)(&local_158)), &local_288, ((uint64_t)(&local_298)), v14, v14);
                v15 = *(uint128_u *)v10;
                v16 = a2->f0x10_64;
                local_178 = v7;
                local_168 = v15;
                local_188 = v8;
                sub_1443c8620(&local_168, ((struct s_140005a50_0 *)(&local_178)), ((struct s_140005030_32 *)(&local_188)), &local_288, ((uint64_t)(&local_298)), v16, v16);
                v17 = *(uint128_u *)v10;
                v18 = a2->f0x18_64;
                local_1a8 = v7;
                local_198 = v17;
                local_1b8 = v8;
                sub_1443c8620(&local_198, ((struct s_140005a50_0 *)(&local_1a8)), ((struct s_140005030_32 *)(&local_1b8)), &local_288, ((uint64_t)(&local_298)), v18, v18);
            } else {
                v19 = ((char *)((void *)self)) + 128;
                local_e8 = *(uint128_t *)v19;
                v20 = ((char *)((void *)self)) + 256;
                local_f8 = *(uint128_t *)v20;
                v21 = ((char *)((void *)self)) + 844;
                v22 = *(uint128_u *)v21;
                v23 = a2->f0x0_64;
                local_1d8 = v7;
                local_1c8 = v22;
                local_1e8 = v8;
                sub_1443c8520(&local_1c8, ((struct s_140005a50_0 *)(&local_1d8)), ((struct s_140005030_32 *)(&local_1e8)), &local_288, ((uint64_t)(&local_e8)), ((uint64_t)(&local_298)), ((uint64_t)(&local_f8)), v23, v23);
                v24 = *(uint128_u *)v21;
                v25 = a2->f0x8_64;
                local_208 = v7;
                local_1f8 = v24;
                local_218 = v8;
                sub_1443c8520(&local_1f8, ((struct s_140005a50_0 *)(&local_208)), ((struct s_140005030_32 *)(&local_218)), &local_288, ((uint64_t)(&local_e8)), ((uint64_t)(&local_298)), ((uint64_t)(&local_f8)), v25, v25);
                v26 = *(uint128_u *)v21;
                v27 = a2->f0x10_64;
                local_238 = v7;
                local_228 = v26;
                local_248 = v8;
                sub_1443c8520(&local_228, ((struct s_140005a50_0 *)(&local_238)), ((struct s_140005030_32 *)(&local_248)), &local_288, ((uint64_t)(&local_e8)), ((uint64_t)(&local_298)), ((uint64_t)(&local_f8)), v27, v27);
                v28 = *(uint128_u *)v21;
                v29 = a2->f0x18_64;
                local_268 = v7;
                local_258 = v28;
                local_278 = v8;
                sub_1443c8520(&local_258, ((struct s_140005a50_0 *)(&local_268)), ((struct s_140005030_32 *)(&local_278)), &local_288, ((uint64_t)(&local_e8)), ((uint64_t)(&local_298)), ((uint64_t)(&local_f8)), v29, v29);
                *(uint128_t *)v19 = local_e8;
                *(uint128_t *)v20 = local_f8;
            }
            v30 = local_298;
            v31 = local_288;
            if ((~v_fcmp_olt32x4(v_fmul32x4(v31, v30) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)(((char *)((void *)self)) + 128) = 0;
                *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
                memset(((void *)(a2->f0x0_64)), 0, 1024);
                memset(((void *)(a2->f0x8_64)), 0, 1024);
                memset(((void *)(a2->f0x10_64)), 0, 1024);
                memset(((void *)(a2->f0x18_64)), 0, 1024);
                v31 = 0;
                v30 = 0;
            }
            *(uint128_t *)v6 = v31;
            *(uint128_t *)v9 = v30;
            return;
        }
        v32 = self->f0x10_8;
        v33 = (rax & 0xffffffffffffff00) | v32;
        if (v32 == 0) {
            return;
        }
        v34 = self->f0x20_32;
        v35 = self->f0x24_32;
        v36 = self->f0x28_32;
        v37 = self->f0x30_32;
        v38 = self->f0x34_32;
        v39 = ((char *)((void *)self)) + 320;
        v40 = ((char *)((void *)self)) + 576;
        v41 = 0;
        v42 = 0;
        do {
            if (!((*(uint64_u *)(((char *)((void *)self)) + (v41 >> 6 << 3) + 8) >> (v41 & 0x3f)) & 1)) goto continue_b18;
            if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)a2)) + (v41 << 1) + 288) != 0xffff), 1)) {
                v43 = ((char *)((void *)a2)) + (v41 << 3);
                v44 = *(ptr_u *)v43;
                v45 = (uint64_t)v42 << 4;
                v46 = ((char *)(v39)) + v45;
                if (self->f0x354_8 != 1) {
                    ((void (*)(FD_ANYARGS))sub_144dcd7d0)(v44, v34, v35, v36, v37, v38, v46,   &v33);
                } else {
                    ((void (*)(FD_ANYARGS))sub_144dccdd0)(v44, v34, v35, v36, v37, v38, v46,   &v33);
                }
                if ((~v_fcmp_olt32x4(*(uint128_u *)v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm13, xmm13) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint128_t *)(((char *)(v40)) + v45) = 0;
                    *(uint128_t *)v46 = 0;
                    ((void * (*)(FD_ANYARGS))memset)(*(uint64_u *)v43, 0, 1024,   &v33);
                }
            }
            v33 = (v33 & 0xffffffffffffff00) | self->f0x10_8;
            v42 = v42 + 1;
        continue_b18:
            v41 = v41 + 1;
        } while (v41 < (uint8_t)v33);
        return;
    }
L_b23:
    if (__builtin_expect(!!(self->f0x356_8 != 0), 1)) {
        return;
    }
    ((struct class_1465f6fc0 *)(self))->vf3();
    self->f0x356_8 = 1;
    return;
}

void sub_140040ec0(struct s_140040ec0_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v2, v8, v9, v23, v27, v646, v648, v969;
    uint64_t v3, v5, v11, v12, v13, v15, v16, v17, v21, v99, v167, v173, v175, v245, v252, v254, v329,
        v331, v402, v477, v558, v633, v639, v642, v678, v691, v692, v693, v694, v699, v700, v703, v704,
        v705, v706, v711, v712, v715, v716, v717, v718, v725, v726, v727, v728, v735, v741, v747, v748,
        v749, v750, v765, v767, v821, v850, v857, v862, v874, v877, v881, v884, v896, v901, v902, v903,
        v909, v910, v911, v912, v920, v921, v922, v923, v932, v933, v934, v937, v941, v942, v952, v957,
        v962, v964, v967, v971, v972, v976, v977, v987, v994;
    uint16_t v4, v243, v322, v470, v550, v556, v564, v572, v576, v582, v605, v609, v614, v619, v623, v631,
        v640, v650, v661, v671, v676, v683, v689, v690, v701, v702, v713, v714, v723, v724, v733, v734,
        v739, v740, v745, v746, v757, v768, v781, v792, v822, v823, v828, v843, v848, v855, v869, v879,
        v886, v891, v907, v908, v918, v919, v936, v955, v973, v975, v992;
    struct s_140040ec0_34 *v6;
    struct s_1425a8640_0 *v7;
    struct s_140040ec0_35 *v10;
    int32_t v14, v19, v970;
    struct s_140040ec0_36 *v18, *v100, *v168, *v244, *v247, *v323, *v325, *v471, *v473, *v551, *v553,
        *v555, *v557, *v562, *v565, *v570, *v577, *v579, *v581, *v583, *v587, *v589, *v593, *v596, *v599,
        *v603, *v610, *v612, *v615, *v617, *v624, *v627, *v630, *v632, *v638, *v641, *v644, *v651, *v654,
        *v662, *v664, *v672, *v674, *v677, *v681, *v684, *v688, *v697, *v709, *v721, *v731, *v737, *v743,
        *v754, *v758, *v764, *v769, *v777, *v780, *v782, *v785, *v788, *v791, *v793, *v796, *v798, *v802,
        *v805, *v807, *v810, *v813, *v816, *v819, *v824, *v837, *v840, *v844, *v847, *v849, *v853, *v856,
        *v870, *v872, *v880, *v887, *v890, *v892, *v895, *v904, *v906, *v916, *v927, *v938, *v948, *v951,
        *v953, *v956, *v963, *v974, *v993;
    struct s_140040ec0_37 *v20;
    uint32_t v22, v25, v26, v30, v31, v33, v649, v834, v835, v836, v931, v935, v940, v944, v985, v986,
        v988, v989, v991;
    void *v24, *v28, *v29, *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93,
        *v94, *v95, *v96, *v97, *v98, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112,
        *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126,
        *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140,
        *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154,
        *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165, *v171, *v172, *v174,
        *v177, *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192,
        *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200, *v201, *v202, *v203, *v204, *v205, *v206,
        *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220,
        *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234,
        *v235, *v236, *v237, *v238, *v239, *v240, *v241, *v242, *v250, *v251, *v253, *v256, *v259, *v260,
        *v261, *v262, *v263, *v264, *v265, *v266, *v267, *v268, *v269, *v270, *v271, *v272, *v273, *v274,
        *v275, *v276, *v277, *v278, *v279, *v280, *v281, *v282, *v283, *v284, *v285, *v286, *v287, *v288,
        *v289, *v290, *v291, *v292, *v293, *v294, *v295, *v296, *v297, *v298, *v299, *v300, *v301, *v302,
        *v303, *v304, *v305, *v306, *v307, *v308, *v309, *v310, *v311, *v312, *v313, *v314, *v315, *v316,
        *v317, *v318, *v319, *v320, *v327, *v328, *v330, *v333, *v334, *v336, *v340, *v342, *v343, *v344,
        *v345, *v346, *v347, *v348, *v349, *v350, *v351, *v352, *v353, *v354, *v355, *v356, *v357, *v358,
        *v359, *v360, *v361, *v362, *v363, *v364, *v365, *v366, *v367, *v368, *v369, *v370, *v371, *v372,
        *v373, *v374, *v375, *v376, *v377, *v378, *v379, *v380, *v381, *v382, *v383, *v384, *v385, *v386,
        *v387, *v388, *v389, *v390, *v391, *v392, *v393, *v394, *v395, *v396, *v397, *v398, *v399, *v400,
        *v404, *v407, *v408, *v409, *v410, *v411, *v412, *v413, *v414, *v415, *v416, *v417, *v418, *v419,
        *v420, *v421, *v422, *v423, *v424, *v425, *v426, *v427, *v428, *v429, *v430, *v431, *v432, *v433,
        *v434, *v435, *v436, *v437, *v438, *v439, *v440, *v441, *v442, *v443, *v444, *v445, *v446, *v447,
        *v448, *v449, *v450, *v451, *v452, *v453, *v454, *v455, *v456, *v457, *v458, *v459, *v460, *v461,
        *v462, *v463, *v464, *v465, *v466, *v467, *v468, *v469, *v475, *v476, *v480, *v481, *v487, *v488,
        *v489, *v490, *v491, *v492, *v493, *v494, *v495, *v496, *v497, *v498, *v499, *v500, *v501, *v502,
        *v503, *v504, *v505, *v506, *v507, *v508, *v509, *v510, *v511, *v512, *v513, *v514, *v515, *v516,
        *v517, *v518, *v519, *v520, *v521, *v522, *v523, *v524, *v525, *v526, *v527, *v528, *v529, *v530,
        *v531, *v532, *v533, *v534, *v535, *v536, *v537, *v538, *v539, *v540, *v541, *v542, *v543, *v544,
        *v545, *v546, *v547, *v548, *v549, *v573, *v588, *v592, *v595, *v598, *v602, *v606, *v620, *v628,
        *v656, *v657, *v658, *v666, *v667, *v668, *v682, *v695, *v707, *v719, *v729, *v736, *v742, *v751,
        *v756, *v766, *v775, *v776, *v778, *v786, *v787, *v789, *v797, *v799, *v803, *v806, *v809, *v812,
        *v815, *v818, *v831, *v832, *v833, *v839, *v842, *v854, *v864, *v865, *v866, *v876, *v878, *v885,
        *v898, *v905, *v913, *v924, *v929, *v946, *v949, *v950, *v965, *v968, *v1002;
    uint128_t v101, v166, v169, v176, v178, v179, v246, v248, v249, v255, v257, v258, v321, v324, v326,
        v332, v335, v337, v338, v339, v341, v401, v403, v405, v406, v472, v474, v478, v479, v482, v483,
        v484, v485, v486, v552, v554, v559, v560, v561, v563, v566, v567, v568, v569, v571, v574, v575,
        v578, v580, v584, v585, v586, v590, v591, v594, v597, v600, v601, v604, v607, v608, v611, v613,
        v616, v618, v621, v622, v625, v626, v629, v634, v635, v636, v637, v643, v645, v647, v652, v653,
        v655, v659, v660, v663, v665, v669, v670, v673, v675, v679, v680, v685, v686, v687, v696, v698,
        v708, v710, v720, v722, v730, v732, v738, v744, v752, v753, v755, v759, v760, v761, v762, v763,
        v770, v771, v772, v773, v774, v779, v783, v784, v790, v794, v795, v800, v801, v804, v808, v811,
        v814, v817, v820, v825, v826, v827, v829, v830, v838, v841, v845, v846, v851, v852, v858, v859,
        v860, v861, v863, v867, v868, v871, v873, v875, v882, v883, v888, v889, v893, v894, v897, v899,
        v900, v914, v915, v917, v925, v926, v928, v930, v939, v943, v945, v947, v954, v958, v959, v960,
        v961, v978, v979, v980, v981, v982, v983, v984, v995, v996, v997, v998, v999, v1000, v1001, v1003;
    float v102, v170;
    struct s_140040ec0_57 *v966;
    struct s_140040ec0_56 *v990;
    uint8_t local_3d8[112];
    uint8_t local_368[352];
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1fc[196];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint32_u *)&local_1fc[192] = 0;
    *(uint64_u *)&local_368[320] = a2;
    *(v256_u *)&local_368[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_368[192] = v256(0, 0, 0, 0);
    v1 = a1->f0x27d_8;
    v2 = v1;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = *(uint16_u *)(((char *)(a3)) + (v3 << 1));
            if (v4 != 0xffff) {
                sub_144d9f670(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), v4);
                v5 = ((uint64_t)(sub_144d9f6a0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40))), v4)));
                *(uint64_u *)(local_3d8 + ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v3 + 16) << 3) + 304) = v5;
                v2 = a1->f0x27d_8;
            }
            v3 = v3 + 1;
        } while (v3 < v2);
    }
    v6 = (struct s_140040ec0_34 *)sub_144ddb100(4);
    if (v6->f0xcc_32 != 0) {
        v7 = (struct s_1425a8640_0 *)sub_144ddb100(4);
        v6 = (struct s_140040ec0_34 *)sub_1425a8640(v7, a1->f0x8_64);
        if ((uint8_t)(uint64_t)v6 != 0) {
            a1->f0x27e_8 = 1;
        }
    }
    if (a1->f0x27e_8 != 0) {
        return;
    }
    if (a1->f0x27f_8 == 1 && (a1->f0x281_8 != 0 || a1->f0x280_8 != 0)) {
        return;
    }
    v8 = a1->f0x279_8;
    v9 = v8;
    if (v8 != 0) {
        v10 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
        v11 = 0;
        do {
            v12 = (uint64_t)local_3d8 + (v11 << 3) + 304;
            if (*(uint64_u *)v12 != 0) goto continue_b17;
            v13 = sub_144e59e00(((struct s_14005b720_0 *)(v10)));
            v14 = *(uint32_u *)&local_1fc[192];
            if ((uint32_t)v13 == 0xffff) {
                if (v14 == 0) {
                    return;
                }
                v15 = (int64_t)v14 << 2;
                v16 = 0;
                do {
                    sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), *(uint32_u *)(local_3d8 + v16 + 604));
                    v16 = v16 + 4;
                } while (v15 != v16);
                return;
            }
            *(uint32_u *)&local_1fc[192] = v14 + 1;
            *(uint32_u *)(local_3d8 + ((int64_t)v14 << 2) + 604) = v13;
            v17 = ((uint64_t)(sub_144d9f6a0(((void *)(v10->f0x28_64)), (uint32_t)v13)));
            *(uint64_u *)v12 = v17;
            v9 = a1->f0x279_8;
        continue_b17:
            v11 = v11 + 1;
        } while (v11 < v9);
    }
    *(ptr_u *)&local_368[328] = a3;
    v18 = (struct s_140040ec0_36 *)a1->f0x8_64;
    v19 = a1->f0x25c_32;
    if (__builtin_expect(!!(v19 >= 1), 1)) {
        v20 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
        v21 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3) + 584) = ((uint64_u)(sub_144d9f6a0(((void *)(v20->f0x28_64)), *(uint16_u *)(((char *)((void *)a1)) + (v21 << 1) + 600))));
            v21 = v21 + 1;
        } while ((uint64_t)v19 != v21);
    }
    *(ptr_u *)&local_3d8[96] = a1;
    for (;;) {
        v22 = v18->f0x0_32;
        switch ((uint64_t)(uint8_t)(v22 >> 8)) {
        case 0:
            v23 = v18->f0x2_8;
            if (v23 >= a1->f0x279_8) {
                v24 = ((char *)((void *)v18)) + 4;
            } else {
                v25 = v22 & 0xf;
                v24 = ((char *)((void *)v18)) + 4;
                for (;;) {
                    v26 = v25 - 1;
                    if (v25 == 1) break;
                    v27 = *(uint8_t *)v24;
                    if (v27 == v23 || v27 >= a1->f0x279_8) goto continue_b159;
                    v28 = *(ptr_u *)(local_3d8 + ((uint64_t)v27 << 3) + 304);
                    if (v28 == NULL) goto continue_b159;
                    v29 = *(ptr_u *)(local_3d8 + ((uint64_t)v23 << 3) + 304);
                    if (v29 != NULL) {
                        memcpy(v28, v29, 1024);
                    }
                continue_b159:
                    v25 = v26;
                    v24 = ((char *)(v24)) + 2;
                }
            }
            v18 = ((struct s_140040ec0_36 *)(((char *)(v24)) + 2));
            continue;
        case 1:
            v30 = v22 & 0xf;
            v31 = v30 - 1;
            if (v30 == 1) {
                v32 = ((char *)((void *)v18)) + 4;
            } else {
                v33 = *(uint32_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 2) + 112);
                v34 = ((char *)((void *)v18)) + 4;
                do {
                    v32 = ((char *)(v34)) + 2;
                    *(uint32_u *)(local_3d8 + ((uint64_t)*(uint8_t *)v34 << 2) + 112) = v33;
                    v34 = v32;
                    v31 = v31 - 1;
                } while (v31 != 0);
            }
            v18 = ((struct s_140040ec0_36 *)(((char *)(v32)) + 2));
            continue;
        case 2:
            v35 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v35 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            *(uint128_t *)v35 = v_fmuladd32x4(*(uint128_t *)v35, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v36 = ((char *)(v35)) + 16;
            *(uint128_t *)v36 = v_fmuladd32x4(*(uint128_t *)v36, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v37 = ((char *)(v35)) + 32;
            *(uint128_t *)v37 = v_fmuladd32x4(*(uint128_t *)v37, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v38 = ((char *)(v35)) + 48;
            *(uint128_t *)v38 = v_fmuladd32x4(*(uint128_t *)v38, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v39 = ((char *)(v35)) + 64;
            *(uint128_t *)v39 = v_fmuladd32x4(*(uint128_t *)v39, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v40 = ((char *)(v35)) + 80;
            *(uint128_t *)v40 = v_fmuladd32x4(*(uint128_t *)v40, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v41 = ((char *)(v35)) + 96;
            *(uint128_t *)v41 = v_fmuladd32x4(*(uint128_t *)v41, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v42 = ((char *)(v35)) + 112;
            *(uint128_t *)v42 = v_fmuladd32x4(*(uint128_t *)v42, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v43 = ((char *)(v35)) + 128;
            *(uint128_t *)v43 = v_fmuladd32x4(*(uint128_t *)v43, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v44 = ((char *)(v35)) + 144;
            *(uint128_t *)v44 = v_fmuladd32x4(*(uint128_t *)v44, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v45 = ((char *)(v35)) + 160;
            *(uint128_t *)v45 = v_fmuladd32x4(*(uint128_t *)v45, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v46 = ((char *)(v35)) + 176;
            *(uint128_t *)v46 = v_fmuladd32x4(*(uint128_t *)v46, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v47 = ((char *)(v35)) + 192;
            *(uint128_t *)v47 = v_fmuladd32x4(*(uint128_t *)v47, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v48 = ((char *)(v35)) + 208;
            *(uint128_t *)v48 = v_fmuladd32x4(*(uint128_t *)v48, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v49 = ((char *)(v35)) + 224;
            *(uint128_t *)v49 = v_fmuladd32x4(*(uint128_t *)v49, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v50 = ((char *)(v35)) + 240;
            *(uint128_t *)v50 = v_fmuladd32x4(*(uint128_t *)v50, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v51 = ((char *)(v35)) + 256;
            *(uint128_t *)v51 = v_fmuladd32x4(*(uint128_t *)v51, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v52 = ((char *)(v35)) + 272;
            *(uint128_t *)v52 = v_fmuladd32x4(*(uint128_t *)v52, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v53 = ((char *)(v35)) + 288;
            *(uint128_t *)v53 = v_fmuladd32x4(*(uint128_t *)v53, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v54 = ((char *)(v35)) + 304;
            *(uint128_t *)v54 = v_fmuladd32x4(*(uint128_t *)v54, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v55 = ((char *)(v35)) + 320;
            *(uint128_t *)v55 = v_fmuladd32x4(*(uint128_t *)v55, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v56 = ((char *)(v35)) + 336;
            *(uint128_t *)v56 = v_fmuladd32x4(*(uint128_t *)v56, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v57 = ((char *)(v35)) + 352;
            *(uint128_t *)v57 = v_fmuladd32x4(*(uint128_t *)v57, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v58 = ((char *)(v35)) + 368;
            *(uint128_t *)v58 = v_fmuladd32x4(*(uint128_t *)v58, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v59 = ((char *)(v35)) + 384;
            *(uint128_t *)v59 = v_fmuladd32x4(*(uint128_t *)v59, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v60 = ((char *)(v35)) + 400;
            *(uint128_t *)v60 = v_fmuladd32x4(*(uint128_t *)v60, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v61 = ((char *)(v35)) + 416;
            *(uint128_t *)v61 = v_fmuladd32x4(*(uint128_t *)v61, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v62 = ((char *)(v35)) + 432;
            *(uint128_t *)v62 = v_fmuladd32x4(*(uint128_t *)v62, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v63 = ((char *)(v35)) + 448;
            *(uint128_t *)v63 = v_fmuladd32x4(*(uint128_t *)v63, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v64 = ((char *)(v35)) + 464;
            *(uint128_t *)v64 = v_fmuladd32x4(*(uint128_t *)v64, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v65 = ((char *)(v35)) + 480;
            *(uint128_t *)v65 = v_fmuladd32x4(*(uint128_t *)v65, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v66 = ((char *)(v35)) + 496;
            *(uint128_t *)v66 = v_fmuladd32x4(*(uint128_t *)v66, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v67 = ((char *)(v35)) + 512;
            *(uint128_t *)v67 = v_fmuladd32x4(*(uint128_t *)v67, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v68 = ((char *)(v35)) + 528;
            *(uint128_t *)v68 = v_fmuladd32x4(*(uint128_t *)v68, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v69 = ((char *)(v35)) + 544;
            *(uint128_t *)v69 = v_fmuladd32x4(*(uint128_t *)v69, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v70 = ((char *)(v35)) + 560;
            *(uint128_t *)v70 = v_fmuladd32x4(*(uint128_t *)v70, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v71 = ((char *)(v35)) + 576;
            *(uint128_t *)v71 = v_fmuladd32x4(*(uint128_t *)v71, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v72 = ((char *)(v35)) + 592;
            *(uint128_t *)v72 = v_fmuladd32x4(*(uint128_t *)v72, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v73 = ((char *)(v35)) + 608;
            *(uint128_t *)v73 = v_fmuladd32x4(*(uint128_t *)v73, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v74 = ((char *)(v35)) + 624;
            *(uint128_t *)v74 = v_fmuladd32x4(*(uint128_t *)v74, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v75 = ((char *)(v35)) + 640;
            *(uint128_t *)v75 = v_fmuladd32x4(*(uint128_t *)v75, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v76 = ((char *)(v35)) + 656;
            *(uint128_t *)v76 = v_fmuladd32x4(*(uint128_t *)v76, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v77 = ((char *)(v35)) + 672;
            *(uint128_t *)v77 = v_fmuladd32x4(*(uint128_t *)v77, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v78 = ((char *)(v35)) + 688;
            *(uint128_t *)v78 = v_fmuladd32x4(*(uint128_t *)v78, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v79 = ((char *)(v35)) + 704;
            *(uint128_t *)v79 = v_fmuladd32x4(*(uint128_t *)v79, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v80 = ((char *)(v35)) + 720;
            *(uint128_t *)v80 = v_fmuladd32x4(*(uint128_t *)v80, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v81 = ((char *)(v35)) + 736;
            *(uint128_t *)v81 = v_fmuladd32x4(*(uint128_t *)v81, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v82 = ((char *)(v35)) + 752;
            *(uint128_t *)v82 = v_fmuladd32x4(*(uint128_t *)v82, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v83 = ((char *)(v35)) + 768;
            *(uint128_t *)v83 = v_fmuladd32x4(*(uint128_t *)v83, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v84 = ((char *)(v35)) + 784;
            *(uint128_t *)v84 = v_fmuladd32x4(*(uint128_t *)v84, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v85 = ((char *)(v35)) + 800;
            *(uint128_t *)v85 = v_fmuladd32x4(*(uint128_t *)v85, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v86 = ((char *)(v35)) + 816;
            *(uint128_t *)v86 = v_fmuladd32x4(*(uint128_t *)v86, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v87 = ((char *)(v35)) + 832;
            *(uint128_t *)v87 = v_fmuladd32x4(*(uint128_t *)v87, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v88 = ((char *)(v35)) + 848;
            *(uint128_t *)v88 = v_fmuladd32x4(*(uint128_t *)v88, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v89 = ((char *)(v35)) + 864;
            *(uint128_t *)v89 = v_fmuladd32x4(*(uint128_t *)v89, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v90 = ((char *)(v35)) + 880;
            *(uint128_t *)v90 = v_fmuladd32x4(*(uint128_t *)v90, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v91 = ((char *)(v35)) + 896;
            *(uint128_t *)v91 = v_fmuladd32x4(*(uint128_t *)v91, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v92 = ((char *)(v35)) + 912;
            *(uint128_t *)v92 = v_fmuladd32x4(*(uint128_t *)v92, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v93 = ((char *)(v35)) + 928;
            *(uint128_t *)v93 = v_fmuladd32x4(*(uint128_t *)v93, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v94 = ((char *)(v35)) + 944;
            *(uint128_t *)v94 = v_fmuladd32x4(*(uint128_t *)v94, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v95 = ((char *)(v35)) + 960;
            *(uint128_t *)v95 = v_fmuladd32x4(*(uint128_t *)v95, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v96 = ((char *)(v35)) + 976;
            *(uint128_t *)v96 = v_fmuladd32x4(*(uint128_t *)v96, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v97 = ((char *)(v35)) + 992;
            *(uint128_t *)v97 = v_fmuladd32x4(*(uint128_t *)v97, u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v98 = ((char *)(v35)) + 1008;
            *(uint128_t *)v98 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)v98, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 3:
            v99 = v18->f0x2_8;
            v100 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v101);
            v102 = f32_fma(as_f32((uint32_t)v101), 2.0f, -1.0f);
            v18 = v100;
            *(float_u *)(local_3d8 + (v99 << 2) + 112) = v102;
            continue;
        case 4:
            v103 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v103 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            *(uint128_t *)v103 = v_fmuladd32x4(*(uint128_t *)v103, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v104 = ((char *)(v103)) + 16;
            *(uint128_t *)v104 = v_fmuladd32x4(*(uint128_t *)v104, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v105 = ((char *)(v103)) + 32;
            *(uint128_t *)v105 = v_fmuladd32x4(*(uint128_t *)v105, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v106 = ((char *)(v103)) + 48;
            *(uint128_t *)v106 = v_fmuladd32x4(*(uint128_t *)v106, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v107 = ((char *)(v103)) + 64;
            *(uint128_t *)v107 = v_fmuladd32x4(*(uint128_t *)v107, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v108 = ((char *)(v103)) + 80;
            *(uint128_t *)v108 = v_fmuladd32x4(*(uint128_t *)v108, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v109 = ((char *)(v103)) + 96;
            *(uint128_t *)v109 = v_fmuladd32x4(*(uint128_t *)v109, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v110 = ((char *)(v103)) + 112;
            *(uint128_t *)v110 = v_fmuladd32x4(*(uint128_t *)v110, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v111 = ((char *)(v103)) + 128;
            *(uint128_t *)v111 = v_fmuladd32x4(*(uint128_t *)v111, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v112 = ((char *)(v103)) + 144;
            *(uint128_t *)v112 = v_fmuladd32x4(*(uint128_t *)v112, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v113 = ((char *)(v103)) + 160;
            *(uint128_t *)v113 = v_fmuladd32x4(*(uint128_t *)v113, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v114 = ((char *)(v103)) + 176;
            *(uint128_t *)v114 = v_fmuladd32x4(*(uint128_t *)v114, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v115 = ((char *)(v103)) + 192;
            *(uint128_t *)v115 = v_fmuladd32x4(*(uint128_t *)v115, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v116 = ((char *)(v103)) + 208;
            *(uint128_t *)v116 = v_fmuladd32x4(*(uint128_t *)v116, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v117 = ((char *)(v103)) + 224;
            *(uint128_t *)v117 = v_fmuladd32x4(*(uint128_t *)v117, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v118 = ((char *)(v103)) + 240;
            *(uint128_t *)v118 = v_fmuladd32x4(*(uint128_t *)v118, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v119 = ((char *)(v103)) + 256;
            *(uint128_t *)v119 = v_fmuladd32x4(*(uint128_t *)v119, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v120 = ((char *)(v103)) + 272;
            *(uint128_t *)v120 = v_fmuladd32x4(*(uint128_t *)v120, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v121 = ((char *)(v103)) + 288;
            *(uint128_t *)v121 = v_fmuladd32x4(*(uint128_t *)v121, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v122 = ((char *)(v103)) + 304;
            *(uint128_t *)v122 = v_fmuladd32x4(*(uint128_t *)v122, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v123 = ((char *)(v103)) + 320;
            *(uint128_t *)v123 = v_fmuladd32x4(*(uint128_t *)v123, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v124 = ((char *)(v103)) + 336;
            *(uint128_t *)v124 = v_fmuladd32x4(*(uint128_t *)v124, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v125 = ((char *)(v103)) + 352;
            *(uint128_t *)v125 = v_fmuladd32x4(*(uint128_t *)v125, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v126 = ((char *)(v103)) + 368;
            *(uint128_t *)v126 = v_fmuladd32x4(*(uint128_t *)v126, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v127 = ((char *)(v103)) + 384;
            *(uint128_t *)v127 = v_fmuladd32x4(*(uint128_t *)v127, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v128 = ((char *)(v103)) + 400;
            *(uint128_t *)v128 = v_fmuladd32x4(*(uint128_t *)v128, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v129 = ((char *)(v103)) + 416;
            *(uint128_t *)v129 = v_fmuladd32x4(*(uint128_t *)v129, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v130 = ((char *)(v103)) + 432;
            *(uint128_t *)v130 = v_fmuladd32x4(*(uint128_t *)v130, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v131 = ((char *)(v103)) + 448;
            *(uint128_t *)v131 = v_fmuladd32x4(*(uint128_t *)v131, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v132 = ((char *)(v103)) + 464;
            *(uint128_t *)v132 = v_fmuladd32x4(*(uint128_t *)v132, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v133 = ((char *)(v103)) + 480;
            *(uint128_t *)v133 = v_fmuladd32x4(*(uint128_t *)v133, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v134 = ((char *)(v103)) + 496;
            *(uint128_t *)v134 = v_fmuladd32x4(*(uint128_t *)v134, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v135 = ((char *)(v103)) + 512;
            *(uint128_t *)v135 = v_fmuladd32x4(*(uint128_t *)v135, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v136 = ((char *)(v103)) + 528;
            *(uint128_t *)v136 = v_fmuladd32x4(*(uint128_t *)v136, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v137 = ((char *)(v103)) + 544;
            *(uint128_t *)v137 = v_fmuladd32x4(*(uint128_t *)v137, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v138 = ((char *)(v103)) + 560;
            *(uint128_t *)v138 = v_fmuladd32x4(*(uint128_t *)v138, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v139 = ((char *)(v103)) + 576;
            *(uint128_t *)v139 = v_fmuladd32x4(*(uint128_t *)v139, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v140 = ((char *)(v103)) + 592;
            *(uint128_t *)v140 = v_fmuladd32x4(*(uint128_t *)v140, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v141 = ((char *)(v103)) + 608;
            *(uint128_t *)v141 = v_fmuladd32x4(*(uint128_t *)v141, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v142 = ((char *)(v103)) + 624;
            *(uint128_t *)v142 = v_fmuladd32x4(*(uint128_t *)v142, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v143 = ((char *)(v103)) + 640;
            *(uint128_t *)v143 = v_fmuladd32x4(*(uint128_t *)v143, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v144 = ((char *)(v103)) + 656;
            *(uint128_t *)v144 = v_fmuladd32x4(*(uint128_t *)v144, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v145 = ((char *)(v103)) + 672;
            *(uint128_t *)v145 = v_fmuladd32x4(*(uint128_t *)v145, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v146 = ((char *)(v103)) + 688;
            *(uint128_t *)v146 = v_fmuladd32x4(*(uint128_t *)v146, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v147 = ((char *)(v103)) + 704;
            *(uint128_t *)v147 = v_fmuladd32x4(*(uint128_t *)v147, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v148 = ((char *)(v103)) + 720;
            *(uint128_t *)v148 = v_fmuladd32x4(*(uint128_t *)v148, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v149 = ((char *)(v103)) + 736;
            *(uint128_t *)v149 = v_fmuladd32x4(*(uint128_t *)v149, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v150 = ((char *)(v103)) + 752;
            *(uint128_t *)v150 = v_fmuladd32x4(*(uint128_t *)v150, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v151 = ((char *)(v103)) + 768;
            *(uint128_t *)v151 = v_fmuladd32x4(*(uint128_t *)v151, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v152 = ((char *)(v103)) + 784;
            *(uint128_t *)v152 = v_fmuladd32x4(*(uint128_t *)v152, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v153 = ((char *)(v103)) + 800;
            *(uint128_t *)v153 = v_fmuladd32x4(*(uint128_t *)v153, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v154 = ((char *)(v103)) + 816;
            *(uint128_t *)v154 = v_fmuladd32x4(*(uint128_t *)v154, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v155 = ((char *)(v103)) + 832;
            *(uint128_t *)v155 = v_fmuladd32x4(*(uint128_t *)v155, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v156 = ((char *)(v103)) + 848;
            *(uint128_t *)v156 = v_fmuladd32x4(*(uint128_t *)v156, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v157 = ((char *)(v103)) + 864;
            *(uint128_t *)v157 = v_fmuladd32x4(*(uint128_t *)v157, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v158 = ((char *)(v103)) + 880;
            *(uint128_t *)v158 = v_fmuladd32x4(*(uint128_t *)v158, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v159 = ((char *)(v103)) + 896;
            *(uint128_t *)v159 = v_fmuladd32x4(*(uint128_t *)v159, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v160 = ((char *)(v103)) + 912;
            *(uint128_t *)v160 = v_fmuladd32x4(*(uint128_t *)v160, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v161 = ((char *)(v103)) + 928;
            *(uint128_t *)v161 = v_fmuladd32x4(*(uint128_t *)v161, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v162 = ((char *)(v103)) + 944;
            *(uint128_t *)v162 = v_fmuladd32x4(*(uint128_t *)v162, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v163 = ((char *)(v103)) + 960;
            *(uint128_t *)v163 = v_fmuladd32x4(*(uint128_t *)v163, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v164 = ((char *)(v103)) + 976;
            *(uint128_t *)v164 = v_fmuladd32x4(*(uint128_t *)v164, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v165 = ((char *)(v103)) + 992;
            *(uint128_t *)v165 = v_fmuladd32x4(*(uint128_t *)v165, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v166 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)(((char *)(v103)) + 1008), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            *(uint128_t *)(((char *)(v103)) + 1008) = v166;
            continue;
        case 5:
            v167 = v18->f0x2_8;
            v168 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v169);
            v170 = f32_fma(as_f32((uint32_t)v169), 0.5f, 0.5f);
            v18 = v168;
            *(float_u *)(local_3d8 + (v167 << 2) + 112) = v170;
            continue;
        case 6:
            *(uint32_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 2) + 112) = *(uint32_u *)*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 7:
            v171 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v171 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v172 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v172 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v173 = 0;
            do {
                v174 = ((char *)(v171)) + v173;
                *(uint128_t *)v174 = v_fmul32x4(*(uint128_t *)v174, *(uint128_u *)(((char *)(v172)) + v173));
                v173 = v173 + 16;
            } while ((uint32_t)v173 != 1024);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 8:
            v175 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v176);
            v177 = *(ptr_u *)(local_3d8 + (v175 << 3) + 304);
            if (__builtin_expect(!!(v177 == NULL), 0)) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v178 = (uint32_t)v176;
            v179 = v_shuffle32x4(v178, v178, 0, 0, 0, 0);
            if ((uint8_t)movemask32x4(v_fcmp_une32x4(v179, u128(0x3f8000003f800000, 0x3f8000003f800000))) == 0) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            if (__builtin_expect(!!((v_fcmp_une32x4(v179, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                sub_144d9f6c0(v177);
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            *(uint128_t *)v177 = v_fmul32x4(v179, *(uint128_u *)v177);
            v180 = ((char *)(v177)) + 16;
            *(uint128_t *)v180 = v_fmul32x4(v179, *(uint128_u *)v180);
            v181 = ((char *)(v177)) + 32;
            *(uint128_t *)v181 = v_fmul32x4(v179, *(uint128_u *)v181);
            v182 = ((char *)(v177)) + 48;
            *(uint128_t *)v182 = v_fmul32x4(v179, *(uint128_u *)v182);
            v183 = ((char *)(v177)) + 64;
            *(uint128_t *)v183 = v_fmul32x4(v179, *(uint128_u *)v183);
            v184 = ((char *)(v177)) + 80;
            *(uint128_t *)v184 = v_fmul32x4(v179, *(uint128_u *)v184);
            v185 = ((char *)(v177)) + 96;
            *(uint128_t *)v185 = v_fmul32x4(v179, *(uint128_u *)v185);
            v186 = ((char *)(v177)) + 112;
            *(uint128_t *)v186 = v_fmul32x4(v179, *(uint128_u *)v186);
            v187 = ((char *)(v177)) + 128;
            *(uint128_t *)v187 = v_fmul32x4(v179, *(uint128_u *)v187);
            v188 = ((char *)(v177)) + 144;
            *(uint128_t *)v188 = v_fmul32x4(v179, *(uint128_u *)v188);
            v189 = ((char *)(v177)) + 160;
            *(uint128_t *)v189 = v_fmul32x4(v179, *(uint128_u *)v189);
            v190 = ((char *)(v177)) + 176;
            *(uint128_t *)v190 = v_fmul32x4(v179, *(uint128_u *)v190);
            v191 = ((char *)(v177)) + 192;
            *(uint128_t *)v191 = v_fmul32x4(v179, *(uint128_u *)v191);
            v192 = ((char *)(v177)) + 208;
            *(uint128_t *)v192 = v_fmul32x4(v179, *(uint128_u *)v192);
            v193 = ((char *)(v177)) + 224;
            *(uint128_t *)v193 = v_fmul32x4(v179, *(uint128_u *)v193);
            v194 = ((char *)(v177)) + 240;
            *(uint128_t *)v194 = v_fmul32x4(v179, *(uint128_u *)v194);
            v195 = ((char *)(v177)) + 256;
            *(uint128_t *)v195 = v_fmul32x4(v179, *(uint128_u *)v195);
            v196 = ((char *)(v177)) + 272;
            *(uint128_t *)v196 = v_fmul32x4(v179, *(uint128_u *)v196);
            v197 = ((char *)(v177)) + 288;
            *(uint128_t *)v197 = v_fmul32x4(v179, *(uint128_u *)v197);
            v198 = ((char *)(v177)) + 304;
            *(uint128_t *)v198 = v_fmul32x4(v179, *(uint128_u *)v198);
            v199 = ((char *)(v177)) + 320;
            *(uint128_t *)v199 = v_fmul32x4(v179, *(uint128_u *)v199);
            v200 = ((char *)(v177)) + 336;
            *(uint128_t *)v200 = v_fmul32x4(v179, *(uint128_u *)v200);
            v201 = ((char *)(v177)) + 352;
            *(uint128_t *)v201 = v_fmul32x4(v179, *(uint128_u *)v201);
            v202 = ((char *)(v177)) + 368;
            *(uint128_t *)v202 = v_fmul32x4(v179, *(uint128_u *)v202);
            v203 = ((char *)(v177)) + 384;
            *(uint128_t *)v203 = v_fmul32x4(v179, *(uint128_u *)v203);
            v204 = ((char *)(v177)) + 400;
            *(uint128_t *)v204 = v_fmul32x4(v179, *(uint128_u *)v204);
            v205 = ((char *)(v177)) + 416;
            *(uint128_t *)v205 = v_fmul32x4(v179, *(uint128_u *)v205);
            v206 = ((char *)(v177)) + 432;
            *(uint128_t *)v206 = v_fmul32x4(v179, *(uint128_u *)v206);
            v207 = ((char *)(v177)) + 448;
            *(uint128_t *)v207 = v_fmul32x4(v179, *(uint128_u *)v207);
            v208 = ((char *)(v177)) + 464;
            *(uint128_t *)v208 = v_fmul32x4(v179, *(uint128_u *)v208);
            v209 = ((char *)(v177)) + 480;
            *(uint128_t *)v209 = v_fmul32x4(v179, *(uint128_u *)v209);
            v210 = ((char *)(v177)) + 496;
            *(uint128_t *)v210 = v_fmul32x4(v179, *(uint128_u *)v210);
            v211 = ((char *)(v177)) + 512;
            *(uint128_t *)v211 = v_fmul32x4(v179, *(uint128_u *)v211);
            v212 = ((char *)(v177)) + 528;
            *(uint128_t *)v212 = v_fmul32x4(v179, *(uint128_u *)v212);
            v213 = ((char *)(v177)) + 544;
            *(uint128_t *)v213 = v_fmul32x4(v179, *(uint128_u *)v213);
            v214 = ((char *)(v177)) + 560;
            *(uint128_t *)v214 = v_fmul32x4(v179, *(uint128_u *)v214);
            v215 = ((char *)(v177)) + 576;
            *(uint128_t *)v215 = v_fmul32x4(v179, *(uint128_u *)v215);
            v216 = ((char *)(v177)) + 592;
            *(uint128_t *)v216 = v_fmul32x4(v179, *(uint128_u *)v216);
            v217 = ((char *)(v177)) + 608;
            *(uint128_t *)v217 = v_fmul32x4(v179, *(uint128_u *)v217);
            v218 = ((char *)(v177)) + 624;
            *(uint128_t *)v218 = v_fmul32x4(v179, *(uint128_u *)v218);
            v219 = ((char *)(v177)) + 640;
            *(uint128_t *)v219 = v_fmul32x4(v179, *(uint128_u *)v219);
            v220 = ((char *)(v177)) + 656;
            *(uint128_t *)v220 = v_fmul32x4(v179, *(uint128_u *)v220);
            v221 = ((char *)(v177)) + 672;
            *(uint128_t *)v221 = v_fmul32x4(v179, *(uint128_u *)v221);
            v222 = ((char *)(v177)) + 688;
            *(uint128_t *)v222 = v_fmul32x4(v179, *(uint128_u *)v222);
            v223 = ((char *)(v177)) + 704;
            *(uint128_t *)v223 = v_fmul32x4(v179, *(uint128_u *)v223);
            v224 = ((char *)(v177)) + 720;
            *(uint128_t *)v224 = v_fmul32x4(v179, *(uint128_u *)v224);
            v225 = ((char *)(v177)) + 736;
            *(uint128_t *)v225 = v_fmul32x4(v179, *(uint128_u *)v225);
            v226 = ((char *)(v177)) + 752;
            *(uint128_t *)v226 = v_fmul32x4(v179, *(uint128_u *)v226);
            v227 = ((char *)(v177)) + 768;
            *(uint128_t *)v227 = v_fmul32x4(v179, *(uint128_u *)v227);
            v228 = ((char *)(v177)) + 784;
            *(uint128_t *)v228 = v_fmul32x4(v179, *(uint128_u *)v228);
            v229 = ((char *)(v177)) + 800;
            *(uint128_t *)v229 = v_fmul32x4(v179, *(uint128_u *)v229);
            v230 = ((char *)(v177)) + 816;
            *(uint128_t *)v230 = v_fmul32x4(v179, *(uint128_u *)v230);
            v231 = ((char *)(v177)) + 832;
            *(uint128_t *)v231 = v_fmul32x4(v179, *(uint128_u *)v231);
            v232 = ((char *)(v177)) + 848;
            *(uint128_t *)v232 = v_fmul32x4(v179, *(uint128_u *)v232);
            v233 = ((char *)(v177)) + 864;
            *(uint128_t *)v233 = v_fmul32x4(v179, *(uint128_u *)v233);
            v234 = ((char *)(v177)) + 880;
            *(uint128_t *)v234 = v_fmul32x4(v179, *(uint128_u *)v234);
            v235 = ((char *)(v177)) + 896;
            *(uint128_t *)v235 = v_fmul32x4(v179, *(uint128_u *)v235);
            v236 = ((char *)(v177)) + 912;
            *(uint128_t *)v236 = v_fmul32x4(v179, *(uint128_u *)v236);
            v237 = ((char *)(v177)) + 928;
            *(uint128_t *)v237 = v_fmul32x4(v179, *(uint128_u *)v237);
            v238 = ((char *)(v177)) + 944;
            *(uint128_t *)v238 = v_fmul32x4(v179, *(uint128_u *)v238);
            v239 = ((char *)(v177)) + 960;
            *(uint128_t *)v239 = v_fmul32x4(v179, *(uint128_u *)v239);
            v240 = ((char *)(v177)) + 976;
            *(uint128_t *)v240 = v_fmul32x4(v179, *(uint128_u *)v240);
            v241 = ((char *)(v177)) + 992;
            *(uint128_t *)v241 = v_fmul32x4(v179, *(uint128_u *)v241);
            v242 = ((char *)(v177)) + 1008;
            *(uint128_t *)v242 = v_fmul32x4(v179, *(uint128_u *)v242);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 9:
            v243 = a1->f0x276_16;
            v244 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v244, v243, v18->f0x4_16, local_368,   &v246);
            v247 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v244, v243, v18->f0x6_16, local_368,   &v248);
            v249 = insert128(v248, as_u32(as_f32((uint32_t)v248) * as_f32((uint32_t)v246)), 0, 32);
            v18 = v247;
            goto L_b246;
        case 10:
            v250 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v250 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v251 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v251 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v252 = 0;
            do {
                v253 = ((char *)(v250)) + v252;
                *(uint128_t *)v253 = v_fadd32x4(*(uint128_t *)v253, *(uint128_u *)(((char *)(v251)) + v252));
                v252 = v252 + 16;
            } while ((uint32_t)v252 != 1024);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 11:
            v254 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v255);
            v256 = *(ptr_u *)(local_3d8 + (v254 << 3) + 304);
            if (v256 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v257 = (uint32_t)v255;
            v258 = v_shuffle32x4(v257, v257, 0, 0, 0, 0);
            *(uint128_t *)v256 = v_fadd32x4(v258, *(uint128_u *)v256);
            v259 = ((char *)(v256)) + 16;
            *(uint128_t *)v259 = v_fadd32x4(v258, *(uint128_u *)v259);
            v260 = ((char *)(v256)) + 32;
            *(uint128_t *)v260 = v_fadd32x4(v258, *(uint128_u *)v260);
            v261 = ((char *)(v256)) + 48;
            *(uint128_t *)v261 = v_fadd32x4(v258, *(uint128_u *)v261);
            v262 = ((char *)(v256)) + 64;
            *(uint128_t *)v262 = v_fadd32x4(v258, *(uint128_u *)v262);
            v263 = ((char *)(v256)) + 80;
            *(uint128_t *)v263 = v_fadd32x4(v258, *(uint128_u *)v263);
            v264 = ((char *)(v256)) + 96;
            *(uint128_t *)v264 = v_fadd32x4(v258, *(uint128_u *)v264);
            v265 = ((char *)(v256)) + 112;
            *(uint128_t *)v265 = v_fadd32x4(v258, *(uint128_u *)v265);
            v266 = ((char *)(v256)) + 128;
            *(uint128_t *)v266 = v_fadd32x4(v258, *(uint128_u *)v266);
            v267 = ((char *)(v256)) + 144;
            *(uint128_t *)v267 = v_fadd32x4(v258, *(uint128_u *)v267);
            v268 = ((char *)(v256)) + 160;
            *(uint128_t *)v268 = v_fadd32x4(v258, *(uint128_u *)v268);
            v269 = ((char *)(v256)) + 176;
            *(uint128_t *)v269 = v_fadd32x4(v258, *(uint128_u *)v269);
            v270 = ((char *)(v256)) + 192;
            *(uint128_t *)v270 = v_fadd32x4(v258, *(uint128_u *)v270);
            v271 = ((char *)(v256)) + 208;
            *(uint128_t *)v271 = v_fadd32x4(v258, *(uint128_u *)v271);
            v272 = ((char *)(v256)) + 224;
            *(uint128_t *)v272 = v_fadd32x4(v258, *(uint128_u *)v272);
            v273 = ((char *)(v256)) + 240;
            *(uint128_t *)v273 = v_fadd32x4(v258, *(uint128_u *)v273);
            v274 = ((char *)(v256)) + 256;
            *(uint128_t *)v274 = v_fadd32x4(v258, *(uint128_u *)v274);
            v275 = ((char *)(v256)) + 272;
            *(uint128_t *)v275 = v_fadd32x4(v258, *(uint128_u *)v275);
            v276 = ((char *)(v256)) + 288;
            *(uint128_t *)v276 = v_fadd32x4(v258, *(uint128_u *)v276);
            v277 = ((char *)(v256)) + 304;
            *(uint128_t *)v277 = v_fadd32x4(v258, *(uint128_u *)v277);
            v278 = ((char *)(v256)) + 320;
            *(uint128_t *)v278 = v_fadd32x4(v258, *(uint128_u *)v278);
            v279 = ((char *)(v256)) + 336;
            *(uint128_t *)v279 = v_fadd32x4(v258, *(uint128_u *)v279);
            v280 = ((char *)(v256)) + 352;
            *(uint128_t *)v280 = v_fadd32x4(v258, *(uint128_u *)v280);
            v281 = ((char *)(v256)) + 368;
            *(uint128_t *)v281 = v_fadd32x4(v258, *(uint128_u *)v281);
            v282 = ((char *)(v256)) + 384;
            *(uint128_t *)v282 = v_fadd32x4(v258, *(uint128_u *)v282);
            v283 = ((char *)(v256)) + 400;
            *(uint128_t *)v283 = v_fadd32x4(v258, *(uint128_u *)v283);
            v284 = ((char *)(v256)) + 416;
            *(uint128_t *)v284 = v_fadd32x4(v258, *(uint128_u *)v284);
            v285 = ((char *)(v256)) + 432;
            *(uint128_t *)v285 = v_fadd32x4(v258, *(uint128_u *)v285);
            v286 = ((char *)(v256)) + 448;
            *(uint128_t *)v286 = v_fadd32x4(v258, *(uint128_u *)v286);
            v287 = ((char *)(v256)) + 464;
            *(uint128_t *)v287 = v_fadd32x4(v258, *(uint128_u *)v287);
            v288 = ((char *)(v256)) + 480;
            *(uint128_t *)v288 = v_fadd32x4(v258, *(uint128_u *)v288);
            v289 = ((char *)(v256)) + 496;
            *(uint128_t *)v289 = v_fadd32x4(v258, *(uint128_u *)v289);
            v290 = ((char *)(v256)) + 512;
            *(uint128_t *)v290 = v_fadd32x4(v258, *(uint128_u *)v290);
            v291 = ((char *)(v256)) + 528;
            *(uint128_t *)v291 = v_fadd32x4(v258, *(uint128_u *)v291);
            v292 = ((char *)(v256)) + 544;
            *(uint128_t *)v292 = v_fadd32x4(v258, *(uint128_u *)v292);
            v293 = ((char *)(v256)) + 560;
            *(uint128_t *)v293 = v_fadd32x4(v258, *(uint128_u *)v293);
            v294 = ((char *)(v256)) + 576;
            *(uint128_t *)v294 = v_fadd32x4(v258, *(uint128_u *)v294);
            v295 = ((char *)(v256)) + 592;
            *(uint128_t *)v295 = v_fadd32x4(v258, *(uint128_u *)v295);
            v296 = ((char *)(v256)) + 608;
            *(uint128_t *)v296 = v_fadd32x4(v258, *(uint128_u *)v296);
            v297 = ((char *)(v256)) + 624;
            *(uint128_t *)v297 = v_fadd32x4(v258, *(uint128_u *)v297);
            v298 = ((char *)(v256)) + 640;
            *(uint128_t *)v298 = v_fadd32x4(v258, *(uint128_u *)v298);
            v299 = ((char *)(v256)) + 656;
            *(uint128_t *)v299 = v_fadd32x4(v258, *(uint128_u *)v299);
            v300 = ((char *)(v256)) + 672;
            *(uint128_t *)v300 = v_fadd32x4(v258, *(uint128_u *)v300);
            v301 = ((char *)(v256)) + 688;
            *(uint128_t *)v301 = v_fadd32x4(v258, *(uint128_u *)v301);
            v302 = ((char *)(v256)) + 704;
            *(uint128_t *)v302 = v_fadd32x4(v258, *(uint128_u *)v302);
            v303 = ((char *)(v256)) + 720;
            *(uint128_t *)v303 = v_fadd32x4(v258, *(uint128_u *)v303);
            v304 = ((char *)(v256)) + 736;
            *(uint128_t *)v304 = v_fadd32x4(v258, *(uint128_u *)v304);
            v305 = ((char *)(v256)) + 752;
            *(uint128_t *)v305 = v_fadd32x4(v258, *(uint128_u *)v305);
            v306 = ((char *)(v256)) + 768;
            *(uint128_t *)v306 = v_fadd32x4(v258, *(uint128_u *)v306);
            v307 = ((char *)(v256)) + 784;
            *(uint128_t *)v307 = v_fadd32x4(v258, *(uint128_u *)v307);
            v308 = ((char *)(v256)) + 800;
            *(uint128_t *)v308 = v_fadd32x4(v258, *(uint128_u *)v308);
            v309 = ((char *)(v256)) + 816;
            *(uint128_t *)v309 = v_fadd32x4(v258, *(uint128_u *)v309);
            v310 = ((char *)(v256)) + 832;
            *(uint128_t *)v310 = v_fadd32x4(v258, *(uint128_u *)v310);
            v311 = ((char *)(v256)) + 848;
            *(uint128_t *)v311 = v_fadd32x4(v258, *(uint128_u *)v311);
            v312 = ((char *)(v256)) + 864;
            *(uint128_t *)v312 = v_fadd32x4(v258, *(uint128_u *)v312);
            v313 = ((char *)(v256)) + 880;
            *(uint128_t *)v313 = v_fadd32x4(v258, *(uint128_u *)v313);
            v314 = ((char *)(v256)) + 896;
            *(uint128_t *)v314 = v_fadd32x4(v258, *(uint128_u *)v314);
            v315 = ((char *)(v256)) + 912;
            *(uint128_t *)v315 = v_fadd32x4(v258, *(uint128_u *)v315);
            v316 = ((char *)(v256)) + 928;
            *(uint128_t *)v316 = v_fadd32x4(v258, *(uint128_u *)v316);
            v317 = ((char *)(v256)) + 944;
            *(uint128_t *)v317 = v_fadd32x4(v258, *(uint128_u *)v317);
            v318 = ((char *)(v256)) + 960;
            *(uint128_t *)v318 = v_fadd32x4(v258, *(uint128_u *)v318);
            v319 = ((char *)(v256)) + 976;
            *(uint128_t *)v319 = v_fadd32x4(v258, *(uint128_u *)v319);
            v320 = ((char *)(v256)) + 992;
            *(uint128_t *)v320 = v_fadd32x4(v258, *(uint128_u *)v320);
            v321 = v_fadd32x4(v258, *(uint128_u *)(((char *)(v256)) + 1008));
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            *(uint128_t *)(((char *)(v256)) + 1008) = v321;
            continue;
        case 12:
            v322 = a1->f0x276_16;
            v323 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v323, v322, v18->f0x4_16, local_368,   &v324);
            v325 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v323, v322, v18->f0x6_16, local_368,   &v326);
            v249 = insert128(v326, as_u32(as_f32((uint32_t)v326) + as_f32((uint32_t)v324)), 0, 32);
            v18 = v325;
            goto L_b246;
        case 13:
            v327 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v327 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v328 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v328 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v329 = 0;
            do {
                v330 = ((char *)(v327)) + v329;
                *(uint128_t *)v330 = v_fsub32x4(*(uint128_t *)v330, *(uint128_u *)(((char *)(v328)) + v329));
                v329 = v329 + 16;
            } while ((uint32_t)v329 != 1024);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 14:
            v331 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v332);
            v333 = *(ptr_u *)(local_3d8 + (v331 << 3) + 304);
            if (v333 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v334 = ((char *)(v333)) + 16;
            v335 = *(uint128_t *)v334;
            v336 = ((char *)(v333)) + 32;
            v337 = *(uint128_t *)v336;
            v338 = (uint32_t)v332;
            v339 = v_shuffle32x4(v338, v338, 0, 0, 0, 0);
            v340 = ((char *)(v333)) + 48;
            v341 = *(uint128_t *)v340;
            *(uint128_t *)v333 = v_fsub32x4(*(uint128_t *)v333, v339);
            *(uint128_t *)v334 = v_fsub32x4(v335, v339);
            *(uint128_t *)v336 = v_fsub32x4(v337, v339);
            *(uint128_t *)v340 = v_fsub32x4(v341, v339);
            v342 = ((char *)(v333)) + 64;
            *(uint128_t *)v342 = v_fsub32x4(*(uint128_t *)v342, v339);
            v343 = ((char *)(v333)) + 80;
            *(uint128_t *)v343 = v_fsub32x4(*(uint128_t *)v343, v339);
            v344 = ((char *)(v333)) + 96;
            *(uint128_t *)v344 = v_fsub32x4(*(uint128_t *)v344, v339);
            v345 = ((char *)(v333)) + 112;
            *(uint128_t *)v345 = v_fsub32x4(*(uint128_t *)v345, v339);
            v346 = ((char *)(v333)) + 128;
            *(uint128_t *)v346 = v_fsub32x4(*(uint128_t *)v346, v339);
            v347 = ((char *)(v333)) + 144;
            *(uint128_t *)v347 = v_fsub32x4(*(uint128_t *)v347, v339);
            v348 = ((char *)(v333)) + 160;
            *(uint128_t *)v348 = v_fsub32x4(*(uint128_t *)v348, v339);
            v349 = ((char *)(v333)) + 176;
            *(uint128_t *)v349 = v_fsub32x4(*(uint128_t *)v349, v339);
            v350 = ((char *)(v333)) + 192;
            *(uint128_t *)v350 = v_fsub32x4(*(uint128_t *)v350, v339);
            v351 = ((char *)(v333)) + 208;
            *(uint128_t *)v351 = v_fsub32x4(*(uint128_t *)v351, v339);
            v352 = ((char *)(v333)) + 224;
            *(uint128_t *)v352 = v_fsub32x4(*(uint128_t *)v352, v339);
            v353 = ((char *)(v333)) + 240;
            *(uint128_t *)v353 = v_fsub32x4(*(uint128_t *)v353, v339);
            v354 = ((char *)(v333)) + 256;
            *(uint128_t *)v354 = v_fsub32x4(*(uint128_t *)v354, v339);
            v355 = ((char *)(v333)) + 272;
            *(uint128_t *)v355 = v_fsub32x4(*(uint128_t *)v355, v339);
            v356 = ((char *)(v333)) + 288;
            *(uint128_t *)v356 = v_fsub32x4(*(uint128_t *)v356, v339);
            v357 = ((char *)(v333)) + 304;
            *(uint128_t *)v357 = v_fsub32x4(*(uint128_t *)v357, v339);
            v358 = ((char *)(v333)) + 320;
            *(uint128_t *)v358 = v_fsub32x4(*(uint128_t *)v358, v339);
            v359 = ((char *)(v333)) + 336;
            *(uint128_t *)v359 = v_fsub32x4(*(uint128_t *)v359, v339);
            v360 = ((char *)(v333)) + 352;
            *(uint128_t *)v360 = v_fsub32x4(*(uint128_t *)v360, v339);
            v361 = ((char *)(v333)) + 368;
            *(uint128_t *)v361 = v_fsub32x4(*(uint128_t *)v361, v339);
            v362 = ((char *)(v333)) + 384;
            *(uint128_t *)v362 = v_fsub32x4(*(uint128_t *)v362, v339);
            v363 = ((char *)(v333)) + 400;
            *(uint128_t *)v363 = v_fsub32x4(*(uint128_t *)v363, v339);
            v364 = ((char *)(v333)) + 416;
            *(uint128_t *)v364 = v_fsub32x4(*(uint128_t *)v364, v339);
            v365 = ((char *)(v333)) + 432;
            *(uint128_t *)v365 = v_fsub32x4(*(uint128_t *)v365, v339);
            v366 = ((char *)(v333)) + 448;
            *(uint128_t *)v366 = v_fsub32x4(*(uint128_t *)v366, v339);
            v367 = ((char *)(v333)) + 464;
            *(uint128_t *)v367 = v_fsub32x4(*(uint128_t *)v367, v339);
            v368 = ((char *)(v333)) + 480;
            *(uint128_t *)v368 = v_fsub32x4(*(uint128_t *)v368, v339);
            v369 = ((char *)(v333)) + 496;
            *(uint128_t *)v369 = v_fsub32x4(*(uint128_t *)v369, v339);
            v370 = ((char *)(v333)) + 512;
            *(uint128_t *)v370 = v_fsub32x4(*(uint128_t *)v370, v339);
            v371 = ((char *)(v333)) + 528;
            *(uint128_t *)v371 = v_fsub32x4(*(uint128_t *)v371, v339);
            v372 = ((char *)(v333)) + 544;
            *(uint128_t *)v372 = v_fsub32x4(*(uint128_t *)v372, v339);
            v373 = ((char *)(v333)) + 560;
            *(uint128_t *)v373 = v_fsub32x4(*(uint128_t *)v373, v339);
            v374 = ((char *)(v333)) + 576;
            *(uint128_t *)v374 = v_fsub32x4(*(uint128_t *)v374, v339);
            v375 = ((char *)(v333)) + 592;
            *(uint128_t *)v375 = v_fsub32x4(*(uint128_t *)v375, v339);
            v376 = ((char *)(v333)) + 608;
            *(uint128_t *)v376 = v_fsub32x4(*(uint128_t *)v376, v339);
            v377 = ((char *)(v333)) + 624;
            *(uint128_t *)v377 = v_fsub32x4(*(uint128_t *)v377, v339);
            v378 = ((char *)(v333)) + 640;
            *(uint128_t *)v378 = v_fsub32x4(*(uint128_t *)v378, v339);
            v379 = ((char *)(v333)) + 656;
            *(uint128_t *)v379 = v_fsub32x4(*(uint128_t *)v379, v339);
            v380 = ((char *)(v333)) + 672;
            *(uint128_t *)v380 = v_fsub32x4(*(uint128_t *)v380, v339);
            v381 = ((char *)(v333)) + 688;
            *(uint128_t *)v381 = v_fsub32x4(*(uint128_t *)v381, v339);
            v382 = ((char *)(v333)) + 704;
            *(uint128_t *)v382 = v_fsub32x4(*(uint128_t *)v382, v339);
            v383 = ((char *)(v333)) + 720;
            *(uint128_t *)v383 = v_fsub32x4(*(uint128_t *)v383, v339);
            v384 = ((char *)(v333)) + 736;
            *(uint128_t *)v384 = v_fsub32x4(*(uint128_t *)v384, v339);
            v385 = ((char *)(v333)) + 752;
            *(uint128_t *)v385 = v_fsub32x4(*(uint128_t *)v385, v339);
            v386 = ((char *)(v333)) + 768;
            *(uint128_t *)v386 = v_fsub32x4(*(uint128_t *)v386, v339);
            v387 = ((char *)(v333)) + 784;
            *(uint128_t *)v387 = v_fsub32x4(*(uint128_t *)v387, v339);
            v388 = ((char *)(v333)) + 800;
            *(uint128_t *)v388 = v_fsub32x4(*(uint128_t *)v388, v339);
            v389 = ((char *)(v333)) + 816;
            *(uint128_t *)v389 = v_fsub32x4(*(uint128_t *)v389, v339);
            v390 = ((char *)(v333)) + 832;
            *(uint128_t *)v390 = v_fsub32x4(*(uint128_t *)v390, v339);
            v391 = ((char *)(v333)) + 848;
            *(uint128_t *)v391 = v_fsub32x4(*(uint128_t *)v391, v339);
            v392 = ((char *)(v333)) + 864;
            *(uint128_t *)v392 = v_fsub32x4(*(uint128_t *)v392, v339);
            v393 = ((char *)(v333)) + 880;
            *(uint128_t *)v393 = v_fsub32x4(*(uint128_t *)v393, v339);
            v394 = ((char *)(v333)) + 896;
            *(uint128_t *)v394 = v_fsub32x4(*(uint128_t *)v394, v339);
            v395 = ((char *)(v333)) + 912;
            *(uint128_t *)v395 = v_fsub32x4(*(uint128_t *)v395, v339);
            v396 = ((char *)(v333)) + 928;
            *(uint128_t *)v396 = v_fsub32x4(*(uint128_t *)v396, v339);
            v397 = ((char *)(v333)) + 944;
            *(uint128_t *)v397 = v_fsub32x4(*(uint128_t *)v397, v339);
            v398 = ((char *)(v333)) + 960;
            *(uint128_t *)v398 = v_fsub32x4(*(uint128_t *)v398, v339);
            v399 = ((char *)(v333)) + 976;
            *(uint128_t *)v399 = v_fsub32x4(*(uint128_t *)v399, v339);
            v400 = ((char *)(v333)) + 992;
            *(uint128_t *)v400 = v_fsub32x4(*(uint128_t *)v400, v339);
            v401 = v_fsub32x4(*(uint128_t *)(((char *)(v333)) + 1008), v339);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            *(uint128_t *)(((char *)(v333)) + 1008) = v401;
            continue;
        case 15:
            v402 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v403);
            v404 = *(ptr_u *)(local_3d8 + (v402 << 3) + 304);
            v405 = (uint32_t)v403;
            v406 = v_shuffle32x4(v405, v405, 0, 0, 0, 0);
            *(uint128_t *)v404 = v_fsub32x4(v406, *(uint128_u *)v404);
            v407 = ((char *)(v404)) + 16;
            *(uint128_t *)v407 = v_fsub32x4(v406, *(uint128_u *)v407);
            v408 = ((char *)(v404)) + 32;
            *(uint128_t *)v408 = v_fsub32x4(v406, *(uint128_u *)v408);
            v409 = ((char *)(v404)) + 48;
            *(uint128_t *)v409 = v_fsub32x4(v406, *(uint128_u *)v409);
            v410 = ((char *)(v404)) + 64;
            *(uint128_t *)v410 = v_fsub32x4(v406, *(uint128_u *)v410);
            v411 = ((char *)(v404)) + 80;
            *(uint128_t *)v411 = v_fsub32x4(v406, *(uint128_u *)v411);
            v412 = ((char *)(v404)) + 96;
            *(uint128_t *)v412 = v_fsub32x4(v406, *(uint128_u *)v412);
            v413 = ((char *)(v404)) + 112;
            *(uint128_t *)v413 = v_fsub32x4(v406, *(uint128_u *)v413);
            v414 = ((char *)(v404)) + 128;
            *(uint128_t *)v414 = v_fsub32x4(v406, *(uint128_u *)v414);
            v415 = ((char *)(v404)) + 144;
            *(uint128_t *)v415 = v_fsub32x4(v406, *(uint128_u *)v415);
            v416 = ((char *)(v404)) + 160;
            *(uint128_t *)v416 = v_fsub32x4(v406, *(uint128_u *)v416);
            v417 = ((char *)(v404)) + 176;
            *(uint128_t *)v417 = v_fsub32x4(v406, *(uint128_u *)v417);
            v418 = ((char *)(v404)) + 192;
            *(uint128_t *)v418 = v_fsub32x4(v406, *(uint128_u *)v418);
            v419 = ((char *)(v404)) + 208;
            *(uint128_t *)v419 = v_fsub32x4(v406, *(uint128_u *)v419);
            v420 = ((char *)(v404)) + 224;
            *(uint128_t *)v420 = v_fsub32x4(v406, *(uint128_u *)v420);
            v421 = ((char *)(v404)) + 240;
            *(uint128_t *)v421 = v_fsub32x4(v406, *(uint128_u *)v421);
            v422 = ((char *)(v404)) + 256;
            *(uint128_t *)v422 = v_fsub32x4(v406, *(uint128_u *)v422);
            v423 = ((char *)(v404)) + 272;
            *(uint128_t *)v423 = v_fsub32x4(v406, *(uint128_u *)v423);
            v424 = ((char *)(v404)) + 288;
            *(uint128_t *)v424 = v_fsub32x4(v406, *(uint128_u *)v424);
            v425 = ((char *)(v404)) + 304;
            *(uint128_t *)v425 = v_fsub32x4(v406, *(uint128_u *)v425);
            v426 = ((char *)(v404)) + 320;
            *(uint128_t *)v426 = v_fsub32x4(v406, *(uint128_u *)v426);
            v427 = ((char *)(v404)) + 336;
            *(uint128_t *)v427 = v_fsub32x4(v406, *(uint128_u *)v427);
            v428 = ((char *)(v404)) + 352;
            *(uint128_t *)v428 = v_fsub32x4(v406, *(uint128_u *)v428);
            v429 = ((char *)(v404)) + 368;
            *(uint128_t *)v429 = v_fsub32x4(v406, *(uint128_u *)v429);
            v430 = ((char *)(v404)) + 384;
            *(uint128_t *)v430 = v_fsub32x4(v406, *(uint128_u *)v430);
            v431 = ((char *)(v404)) + 400;
            *(uint128_t *)v431 = v_fsub32x4(v406, *(uint128_u *)v431);
            v432 = ((char *)(v404)) + 416;
            *(uint128_t *)v432 = v_fsub32x4(v406, *(uint128_u *)v432);
            v433 = ((char *)(v404)) + 432;
            *(uint128_t *)v433 = v_fsub32x4(v406, *(uint128_u *)v433);
            v434 = ((char *)(v404)) + 448;
            *(uint128_t *)v434 = v_fsub32x4(v406, *(uint128_u *)v434);
            v435 = ((char *)(v404)) + 464;
            *(uint128_t *)v435 = v_fsub32x4(v406, *(uint128_u *)v435);
            v436 = ((char *)(v404)) + 480;
            *(uint128_t *)v436 = v_fsub32x4(v406, *(uint128_u *)v436);
            v437 = ((char *)(v404)) + 496;
            *(uint128_t *)v437 = v_fsub32x4(v406, *(uint128_u *)v437);
            v438 = ((char *)(v404)) + 512;
            *(uint128_t *)v438 = v_fsub32x4(v406, *(uint128_u *)v438);
            v439 = ((char *)(v404)) + 528;
            *(uint128_t *)v439 = v_fsub32x4(v406, *(uint128_u *)v439);
            v440 = ((char *)(v404)) + 544;
            *(uint128_t *)v440 = v_fsub32x4(v406, *(uint128_u *)v440);
            v441 = ((char *)(v404)) + 560;
            *(uint128_t *)v441 = v_fsub32x4(v406, *(uint128_u *)v441);
            v442 = ((char *)(v404)) + 576;
            *(uint128_t *)v442 = v_fsub32x4(v406, *(uint128_u *)v442);
            v443 = ((char *)(v404)) + 592;
            *(uint128_t *)v443 = v_fsub32x4(v406, *(uint128_u *)v443);
            v444 = ((char *)(v404)) + 608;
            *(uint128_t *)v444 = v_fsub32x4(v406, *(uint128_u *)v444);
            v445 = ((char *)(v404)) + 624;
            *(uint128_t *)v445 = v_fsub32x4(v406, *(uint128_u *)v445);
            v446 = ((char *)(v404)) + 640;
            *(uint128_t *)v446 = v_fsub32x4(v406, *(uint128_u *)v446);
            v447 = ((char *)(v404)) + 656;
            *(uint128_t *)v447 = v_fsub32x4(v406, *(uint128_u *)v447);
            v448 = ((char *)(v404)) + 672;
            *(uint128_t *)v448 = v_fsub32x4(v406, *(uint128_u *)v448);
            v449 = ((char *)(v404)) + 688;
            *(uint128_t *)v449 = v_fsub32x4(v406, *(uint128_u *)v449);
            v450 = ((char *)(v404)) + 704;
            *(uint128_t *)v450 = v_fsub32x4(v406, *(uint128_u *)v450);
            v451 = ((char *)(v404)) + 720;
            *(uint128_t *)v451 = v_fsub32x4(v406, *(uint128_u *)v451);
            v452 = ((char *)(v404)) + 736;
            *(uint128_t *)v452 = v_fsub32x4(v406, *(uint128_u *)v452);
            v453 = ((char *)(v404)) + 752;
            *(uint128_t *)v453 = v_fsub32x4(v406, *(uint128_u *)v453);
            v454 = ((char *)(v404)) + 768;
            *(uint128_t *)v454 = v_fsub32x4(v406, *(uint128_u *)v454);
            v455 = ((char *)(v404)) + 784;
            *(uint128_t *)v455 = v_fsub32x4(v406, *(uint128_u *)v455);
            v456 = ((char *)(v404)) + 800;
            *(uint128_t *)v456 = v_fsub32x4(v406, *(uint128_u *)v456);
            v457 = ((char *)(v404)) + 816;
            *(uint128_t *)v457 = v_fsub32x4(v406, *(uint128_u *)v457);
            v458 = ((char *)(v404)) + 832;
            *(uint128_t *)v458 = v_fsub32x4(v406, *(uint128_u *)v458);
            v459 = ((char *)(v404)) + 848;
            *(uint128_t *)v459 = v_fsub32x4(v406, *(uint128_u *)v459);
            v460 = ((char *)(v404)) + 864;
            *(uint128_t *)v460 = v_fsub32x4(v406, *(uint128_u *)v460);
            v461 = ((char *)(v404)) + 880;
            *(uint128_t *)v461 = v_fsub32x4(v406, *(uint128_u *)v461);
            v462 = ((char *)(v404)) + 896;
            *(uint128_t *)v462 = v_fsub32x4(v406, *(uint128_u *)v462);
            v463 = ((char *)(v404)) + 912;
            *(uint128_t *)v463 = v_fsub32x4(v406, *(uint128_u *)v463);
            v464 = ((char *)(v404)) + 928;
            *(uint128_t *)v464 = v_fsub32x4(v406, *(uint128_u *)v464);
            v465 = ((char *)(v404)) + 944;
            *(uint128_t *)v465 = v_fsub32x4(v406, *(uint128_u *)v465);
            v466 = ((char *)(v404)) + 960;
            *(uint128_t *)v466 = v_fsub32x4(v406, *(uint128_u *)v466);
            v467 = ((char *)(v404)) + 976;
            *(uint128_t *)v467 = v_fsub32x4(v406, *(uint128_u *)v467);
            v468 = ((char *)(v404)) + 992;
            *(uint128_t *)v468 = v_fsub32x4(v406, *(uint128_u *)v468);
            v469 = ((char *)(v404)) + 1008;
            *(uint128_t *)v469 = v_fsub32x4(v406, *(uint128_u *)v469);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            continue;
        case 16:
            v470 = a1->f0x276_16;
            v471 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v471, v470, v18->f0x4_16, local_368,   &v472);
            v473 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v471, v470, v18->f0x6_16, local_368,   &v474);
            v249 = insert128(v472, as_u32(as_f32((uint32_t)v472) - as_f32((uint32_t)v474)), 0, 32);
            v18 = v473;
            goto L_b246;
        case 17:
            v475 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v475 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v476 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v476 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v477 = 0;
            do {
                v478 = *(uint128_t *)(((char *)(v476)) + v477);
                v479 = rcpps(v478);
                v480 = ((char *)(v475)) + v477;
                *(uint128_t *)v480 = v_fcmp_une32x4(v478, v478 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v478, v479, u128(0xbf800000bf800000, 0xbf800000bf800000))), v479, v479), *(uint128_u *)v480);
                v477 = v477 + 16;
            } while ((uint32_t)v477 != 1024);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 18:
            v481 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v481 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v482);
            v483 = (uint32_t)v482;
            v484 = v_shuffle32x4(v483, v483, 0, 0, 0, 0);
            v485 = rcpps(v484);
            v486 = v_fcmp_une32x4(v484, v484 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v484, v485, u128(0xbf800000bf800000, 0xbf800000bf800000))), v485, v485);
            if ((v_fcmp_une32x4(v486, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            if ((v_fcmp_une32x4(v486, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_144d9f6c0(v481);
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            *(uint128_t *)v481 = v_fmul32x4(v486, *(uint128_u *)v481);
            v487 = ((char *)(v481)) + 16;
            *(uint128_t *)v487 = v_fmul32x4(v486, *(uint128_u *)v487);
            v488 = ((char *)(v481)) + 32;
            *(uint128_t *)v488 = v_fmul32x4(v486, *(uint128_u *)v488);
            v489 = ((char *)(v481)) + 48;
            *(uint128_t *)v489 = v_fmul32x4(v486, *(uint128_u *)v489);
            v490 = ((char *)(v481)) + 64;
            *(uint128_t *)v490 = v_fmul32x4(v486, *(uint128_u *)v490);
            v491 = ((char *)(v481)) + 80;
            *(uint128_t *)v491 = v_fmul32x4(v486, *(uint128_u *)v491);
            v492 = ((char *)(v481)) + 96;
            *(uint128_t *)v492 = v_fmul32x4(v486, *(uint128_u *)v492);
            v493 = ((char *)(v481)) + 112;
            *(uint128_t *)v493 = v_fmul32x4(v486, *(uint128_u *)v493);
            v494 = ((char *)(v481)) + 128;
            *(uint128_t *)v494 = v_fmul32x4(v486, *(uint128_u *)v494);
            v495 = ((char *)(v481)) + 144;
            *(uint128_t *)v495 = v_fmul32x4(v486, *(uint128_u *)v495);
            v496 = ((char *)(v481)) + 160;
            *(uint128_t *)v496 = v_fmul32x4(v486, *(uint128_u *)v496);
            v497 = ((char *)(v481)) + 176;
            *(uint128_t *)v497 = v_fmul32x4(v486, *(uint128_u *)v497);
            v498 = ((char *)(v481)) + 192;
            *(uint128_t *)v498 = v_fmul32x4(v486, *(uint128_u *)v498);
            v499 = ((char *)(v481)) + 208;
            *(uint128_t *)v499 = v_fmul32x4(v486, *(uint128_u *)v499);
            v500 = ((char *)(v481)) + 224;
            *(uint128_t *)v500 = v_fmul32x4(v486, *(uint128_u *)v500);
            v501 = ((char *)(v481)) + 240;
            *(uint128_t *)v501 = v_fmul32x4(v486, *(uint128_u *)v501);
            v502 = ((char *)(v481)) + 256;
            *(uint128_t *)v502 = v_fmul32x4(v486, *(uint128_u *)v502);
            v503 = ((char *)(v481)) + 272;
            *(uint128_t *)v503 = v_fmul32x4(v486, *(uint128_u *)v503);
            v504 = ((char *)(v481)) + 288;
            *(uint128_t *)v504 = v_fmul32x4(v486, *(uint128_u *)v504);
            v505 = ((char *)(v481)) + 304;
            *(uint128_t *)v505 = v_fmul32x4(v486, *(uint128_u *)v505);
            v506 = ((char *)(v481)) + 320;
            *(uint128_t *)v506 = v_fmul32x4(v486, *(uint128_u *)v506);
            v507 = ((char *)(v481)) + 336;
            *(uint128_t *)v507 = v_fmul32x4(v486, *(uint128_u *)v507);
            v508 = ((char *)(v481)) + 352;
            *(uint128_t *)v508 = v_fmul32x4(v486, *(uint128_u *)v508);
            v509 = ((char *)(v481)) + 368;
            *(uint128_t *)v509 = v_fmul32x4(v486, *(uint128_u *)v509);
            v510 = ((char *)(v481)) + 384;
            *(uint128_t *)v510 = v_fmul32x4(v486, *(uint128_u *)v510);
            v511 = ((char *)(v481)) + 400;
            *(uint128_t *)v511 = v_fmul32x4(v486, *(uint128_u *)v511);
            v512 = ((char *)(v481)) + 416;
            *(uint128_t *)v512 = v_fmul32x4(v486, *(uint128_u *)v512);
            v513 = ((char *)(v481)) + 432;
            *(uint128_t *)v513 = v_fmul32x4(v486, *(uint128_u *)v513);
            v514 = ((char *)(v481)) + 448;
            *(uint128_t *)v514 = v_fmul32x4(v486, *(uint128_u *)v514);
            v515 = ((char *)(v481)) + 464;
            *(uint128_t *)v515 = v_fmul32x4(v486, *(uint128_u *)v515);
            v516 = ((char *)(v481)) + 480;
            *(uint128_t *)v516 = v_fmul32x4(v486, *(uint128_u *)v516);
            v517 = ((char *)(v481)) + 496;
            *(uint128_t *)v517 = v_fmul32x4(v486, *(uint128_u *)v517);
            v518 = ((char *)(v481)) + 512;
            *(uint128_t *)v518 = v_fmul32x4(v486, *(uint128_u *)v518);
            v519 = ((char *)(v481)) + 528;
            *(uint128_t *)v519 = v_fmul32x4(v486, *(uint128_u *)v519);
            v520 = ((char *)(v481)) + 544;
            *(uint128_t *)v520 = v_fmul32x4(v486, *(uint128_u *)v520);
            v521 = ((char *)(v481)) + 560;
            *(uint128_t *)v521 = v_fmul32x4(v486, *(uint128_u *)v521);
            v522 = ((char *)(v481)) + 576;
            *(uint128_t *)v522 = v_fmul32x4(v486, *(uint128_u *)v522);
            v523 = ((char *)(v481)) + 592;
            *(uint128_t *)v523 = v_fmul32x4(v486, *(uint128_u *)v523);
            v524 = ((char *)(v481)) + 608;
            *(uint128_t *)v524 = v_fmul32x4(v486, *(uint128_u *)v524);
            v525 = ((char *)(v481)) + 624;
            *(uint128_t *)v525 = v_fmul32x4(v486, *(uint128_u *)v525);
            v526 = ((char *)(v481)) + 640;
            *(uint128_t *)v526 = v_fmul32x4(v486, *(uint128_u *)v526);
            v527 = ((char *)(v481)) + 656;
            *(uint128_t *)v527 = v_fmul32x4(v486, *(uint128_u *)v527);
            v528 = ((char *)(v481)) + 672;
            *(uint128_t *)v528 = v_fmul32x4(v486, *(uint128_u *)v528);
            v529 = ((char *)(v481)) + 688;
            *(uint128_t *)v529 = v_fmul32x4(v486, *(uint128_u *)v529);
            v530 = ((char *)(v481)) + 704;
            *(uint128_t *)v530 = v_fmul32x4(v486, *(uint128_u *)v530);
            v531 = ((char *)(v481)) + 720;
            *(uint128_t *)v531 = v_fmul32x4(v486, *(uint128_u *)v531);
            v532 = ((char *)(v481)) + 736;
            *(uint128_t *)v532 = v_fmul32x4(v486, *(uint128_u *)v532);
            v533 = ((char *)(v481)) + 752;
            *(uint128_t *)v533 = v_fmul32x4(v486, *(uint128_u *)v533);
            v534 = ((char *)(v481)) + 768;
            *(uint128_t *)v534 = v_fmul32x4(v486, *(uint128_u *)v534);
            v535 = ((char *)(v481)) + 784;
            *(uint128_t *)v535 = v_fmul32x4(v486, *(uint128_u *)v535);
            v536 = ((char *)(v481)) + 800;
            *(uint128_t *)v536 = v_fmul32x4(v486, *(uint128_u *)v536);
            v537 = ((char *)(v481)) + 816;
            *(uint128_t *)v537 = v_fmul32x4(v486, *(uint128_u *)v537);
            v538 = ((char *)(v481)) + 832;
            *(uint128_t *)v538 = v_fmul32x4(v486, *(uint128_u *)v538);
            v539 = ((char *)(v481)) + 848;
            *(uint128_t *)v539 = v_fmul32x4(v486, *(uint128_u *)v539);
            v540 = ((char *)(v481)) + 864;
            *(uint128_t *)v540 = v_fmul32x4(v486, *(uint128_u *)v540);
            v541 = ((char *)(v481)) + 880;
            *(uint128_t *)v541 = v_fmul32x4(v486, *(uint128_u *)v541);
            v542 = ((char *)(v481)) + 896;
            *(uint128_t *)v542 = v_fmul32x4(v486, *(uint128_u *)v542);
            v543 = ((char *)(v481)) + 912;
            *(uint128_t *)v543 = v_fmul32x4(v486, *(uint128_u *)v543);
            v544 = ((char *)(v481)) + 928;
            *(uint128_t *)v544 = v_fmul32x4(v486, *(uint128_u *)v544);
            v545 = ((char *)(v481)) + 944;
            *(uint128_t *)v545 = v_fmul32x4(v486, *(uint128_u *)v545);
            v546 = ((char *)(v481)) + 960;
            *(uint128_t *)v546 = v_fmul32x4(v486, *(uint128_u *)v546);
            v547 = ((char *)(v481)) + 976;
            *(uint128_t *)v547 = v_fmul32x4(v486, *(uint128_u *)v547);
            v548 = ((char *)(v481)) + 992;
            *(uint128_t *)v548 = v_fmul32x4(v486, *(uint128_u *)v548);
            v549 = ((char *)(v481)) + 1008;
            *(uint128_t *)v549 = v_fmul32x4(v486, *(uint128_u *)v549);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 19:
            v551 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v550 = a1->f0x276_16;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v551, v550, v18->f0x4_16, local_368,   &v552);
            v553 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v551, v550, v18->f0x6_16, local_368,   &v554);
            v249 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32((uint32_t)v554 ^ 0x80000000), as_f32((uint32_t)v554)) + -1e-6f) & insert128(v552, as_u32(as_f32((uint32_t)v552) / as_f32((uint32_t)v554)), 0, 32);
            v18 = v553;
            goto L_b246;
        case 20:
            v555 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 12));
            sub_144ace400(((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x6_8 << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x8_8 << 3) + 304))), *(uint64_u *)(local_3d8 + ((uint64_t)v18->f0xa_8 << 3) + 304));
            v18 = v555;
            continue;
        case 21:
            v556 = a1->f0x276_16;
            v557 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v558 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v557, v556, v18->f0x4_16, local_368,   &v559);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v557, v556, v18->f0x6_16, local_368,   &v560);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v557, v556, v18->f0x8_16, local_368,   &v561);
            v562 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 12));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v557, v556, v18->f0xa_16, local_368,   &v563);
            sub_1455d5a20(((void *)(*(uint64_u *)(local_3d8 + (v558 << 3) + 304))), v559, v560, v561, (uint32_t)v563);
            v18 = v562;
            continue;
        case 22:
            v564 = a1->f0x276_16;
            v565 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v565, v564, v18->f0x4_16, local_368,   &v566);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v565, v564, v18->f0x6_16, local_368,   &v567);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v565, v564, v18->f0x8_16, local_368,   &v568);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v565, v564, v18->f0xa_16, local_368,   &v569);
            v570 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 14));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v565, v564, v18->f0xc_16, local_368,   &v571);
            v249 = sub_1455d5ac0(v566, v567, v568, v569, (uint32_t)v571);
            v18 = v570;
            goto L_b246;
        case 23:
            v572 = v18->f0x4_16;
            v573 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (__builtin_expect(!!(v572 > 255), 0)) {
                if (v573 == NULL) goto L_b269;
                ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v572, local_368,   &v574);
                v575 = (uint32_t)v574;
                local_138 = v_shuffle32x4(v575, v575, 0, 0, 0, 0);
                sub_1455d5bd0(v573, &local_138);
                goto L_b269;
            }
            if (v573 == NULL) goto L_b269;
            sub_1455d5b20(v573, ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v572 << 3) + 304))));
            goto L_b269;
        case 24:
            v576 = a1->f0x276_16;
            v577 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v577, v576, v18->f0x4_16, local_368,   &v578);
            v579 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v577, v576, v18->f0x6_16, local_368,   &v580);
            v249 = sub_144ace4c0(v578, v580);
            v18 = v579;
            goto L_b246;
        case 25:
            v581 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            sub_1455d5c80(((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304))));
            v18 = v581;
            continue;
        case 26:
            v582 = a1->f0x276_16;
            v583 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v583, v582, v18->f0x4_16, local_368,   &v584);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v583, v582, v18->f0x6_16, local_368,   &v585);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v583, v582, v18->f0x8_16, local_368,   &v586);
            v587 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 12));
            v249 = sub_1455d5ee0(v584, v585, v586, ((struct s_1400947e0_0 *)(sub_1455d5eb0(a1, v18->f0xa_16))));
            v18 = v587;
            goto L_b246;
        case 27:
            v588 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v588 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_1455d5f90(v588);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 28:
            v245 = v18->f0x2_8;
            v589 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v590);
            v591 = v590 ^ u128(0x8000000080000000, 0x8000000080000000);
            v249 = insert128(v591, as_u32(f32_max_x86(as_f32((uint32_t)v591), as_f32((uint32_t)v590))), 0, 32);
            v18 = v589;
            goto L_b246;
        case 29:
            v592 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v592 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_144ace530(v592);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 30:
            v245 = v18->f0x2_8;
            v593 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v594);
            v249 = insert128(v594, as_u32(f32_round_floor(as_f32((uint32_t)v594))), 0, 32);
            v18 = v593;
            goto L_b246;
        case 31:
            v595 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v595 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_144ace550(v595);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 32:
            v245 = v18->f0x2_8;
            v596 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v597);
            v249 = insert128(v597, as_u32(f32_round_ceil(as_f32((uint32_t)v597))), 0, 32);
            v18 = v596;
            goto L_b246;
        case 33:
            v598 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v598 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_144ace600(v598);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 34:
            v245 = v18->f0x2_8;
            v599 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v600);
            v601 = v_select32x4(insert128(v600, (uint32_t)-(int32_t)(as_f32((uint32_t)v600) < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v249 = insert128(v601, as_u32(f32_round_trunc(as_f32((uint32_t)v601) + as_f32((uint32_t)v600))), 0, 32);
            v18 = v599;
            goto L_b246;
        case 35:
            v602 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v602 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_1455d5fc0(v602);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 36:
            v245 = v18->f0x2_8;
            v603 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v604);
            v249 = v_select32x4(insert128(v604, (uint32_t)-(int32_t)(as_f32((uint32_t)v604) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v604, (uint32_t)-(int32_t)(as_f32((uint32_t)v604) == 0.0f), 0, 32) & 0x3f800000);
            v18 = v603;
            goto L_b246;
        case 37:
            v605 = v18->f0x4_16;
            v606 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (__builtin_expect(!!(v605 > 255), 0)) {
                if (v606 == NULL) goto L_b269;
                ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v605, local_368,   &v607);
                v608 = (uint32_t)v607;
                local_128 = v_shuffle32x4(v608, v608, 0, 0, 0, 0);
                sub_1455d6010(v606, &local_128);
                goto L_b269;
            }
            if (v606 == NULL) goto L_b269;
            sub_144ace620(v606, ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v605 << 3) + 304))));
            goto L_b269;
        case 38:
            v609 = a1->f0x276_16;
            v610 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v610, v609, v18->f0x4_16, local_368,   &v611);
            v612 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v610, v609, v18->f0x6_16, local_368,   &v613);
            v249 = sub_1455d6060(v611, v613);
            v18 = v612;
            goto L_b246;
        case 39:
            v614 = a1->f0x276_16;
            v615 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v615, v614, v18->f0x4_16, local_368,   &v616);
            v617 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v615, v614, v18->f0x6_16, local_368,   &v618);
            v249 = sub_1455d6480(v616, v618);
            v18 = v617;
            goto L_b246;
        case 40:
            v619 = v18->f0x4_16;
            v620 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (__builtin_expect(!!(v619 > 255), 0)) {
                if (v620 == NULL) goto L_b269;
                ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v619, local_368,   &v621);
                v622 = (uint32_t)v621;
                local_118 = v_shuffle32x4(v622, v622, 0, 0, 0, 0);
                sub_1455d6280(v620, &local_118);
                goto L_b269;
            }
            if (v620 == NULL) goto L_b269;
            sub_1455d6080(v620, ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v619 << 3) + 304))));
            goto L_b269;
        case 41:
            v623 = a1->f0x276_16;
            v624 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v624, v623, v18->f0x4_16, local_368,   &v625);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v624, v623, v18->f0x6_16, local_368,   &v626);
            v627 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v249 = sub_144ace670(v625, v626, sub_1455d5eb0(a1, v18->f0x8_16));
            v18 = v627;
            goto L_b246;
        case 42:
            v628 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v628 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v629);
            v630 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_1455d64a0(v628, v629, sub_1455d5eb0(a1, v18->f0x6_16));
            v18 = v630;
            continue;
        case 43:
            v631 = a1->f0x276_16;
            v632 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v633 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v632, v631, v18->f0x4_16, local_368,   &v634);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v632, v631, v18->f0x6_16, local_368,   &v635);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v632, v631, v18->f0x8_16, local_368,   &v636);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v632, v631, v18->f0xa_16, local_368,   &v637);
            v638 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 14));
            v639 = ((uint64_t)(sub_1455d5eb0(a1, v18->f0xc_16)));
            sub_1452df200(((void *)(*(uint64_u *)(local_3d8 + (v633 << 3) + 304))), v634, v635, v636, (uint32_t)v637, v639);
            v18 = v638;
            continue;
        case 44: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207: case 208: case 209: case 210: case 211: case 212: case 213: case 214: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236: case 237: case 238: case 239: case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247: case 248: case 249: case 250: case 251: case 252: case 253: case 254:
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 2));
            continue;
        case 45:
            v640 = a1->f0x276_16;
            v641 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v642 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v641, v640, v18->f0x4_16, local_368,   &v643);
            v644 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v641, v640, v18->f0x6_16, local_368,   &v645);
            sub_14512e500(((void *)(*(uint64_u *)(local_3d8 + (v642 << 3) + 304))), v643, v645);
            v18 = v644;
            continue;
        case 46:
            v646 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v647);
            v648 = v18->f0x6_8;
            v649 = v18->f0x8_8;
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            sub_144ace5a0(((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)(v646 != v648 ? v649 : (uint32_t)v648) << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)(v646 == v648 ? v649 : (uint32_t)v648) << 3) + 304))), v647);
            continue;
        case 47:
            v650 = a1->f0x276_16;
            v651 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v651, v650, v18->f0x4_16, local_368,   &v652);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v651, v650, v18->f0x6_16, local_368,   &v653);
            v654 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v651, v650, v18->f0x8_16, local_368,   &v655);
            v249 = insert128(v655, as_u32(f32_fma(as_f32((uint32_t)v652), as_f32((uint32_t)v655) - as_f32((uint32_t)v653), as_f32((uint32_t)v653))), 0, 32);
            v18 = v654;
            goto L_b246;
        case 48:
            v656 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v656 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v657 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v657 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            sub_1455d6510(v656, v657);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 49:
            v658 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v658 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v659);
            v660 = (uint32_t)v659;
            local_108 = v_shuffle32x4(v660, v660, 0, 0, 0, 0);
            sub_1455d65b0(v658, &local_108);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 50:
            v661 = a1->f0x276_16;
            v662 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v662, v661, v18->f0x4_16, local_368,   &v663);
            v664 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v662, v661, v18->f0x6_16, local_368,   &v665);
            v249 = sub_144ace6b0(v663, v665);
            v18 = v664;
            goto L_b246;
        case 51:
            v666 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v666 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v667 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v667 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            sub_1455d6650(v666, v667);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 52:
            v668 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v668 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v669);
            v670 = (uint32_t)v669;
            local_f8 = v_shuffle32x4(v670, v670, 0, 0, 0, 0);
            sub_1455d6740(v668, &local_f8);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 53:
            v671 = a1->f0x276_16;
            v672 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v672, v671, v18->f0x4_16, local_368,   &v673);
            v674 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v672, v671, v18->f0x6_16, local_368,   &v675);
            v249 = sub_144ace730(v673, v675);
            v18 = v674;
            goto L_b246;
        case 54:
            v676 = a1->f0x276_16;
            v677 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v678 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v677, v676, v18->f0x4_16, local_368,   &v679);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v677, v676, v18->f0x6_16, local_368,   &v680);
            v681 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v682 = (void *)sub_1455d5eb0(a1, v18->f0x8_16);
            sub_1455d6820(((void *)(*(uint64_u *)(local_3d8 + (v678 << 3) + 304))), v679, v680, v682);
            v18 = v681;
            continue;
        case 55:
            v683 = a1->f0x276_16;
            v684 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v684, v683, v18->f0x4_16, local_368,   &v685);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v684, v683, v18->f0x6_16, local_368,   &v686);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v684, v683, v18->f0x8_16, local_368,   &v687);
            v688 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 12));
            v249 = sub_1455d6a60(v685, v686, v687, ((struct s_140b1cbd0_32 *)(sub_1455d5eb0(a1, v18->f0xa_16))));
            v18 = v688;
            goto L_b246;
        case 56: case 138:
            v689 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v690 = v18->f0xc_16;
            v691 = v18->f0x4_8;
            v692 = v18->f0x6_8;
            v693 = v18->f0x8_8;
            v694 = v18->f0xa_8;
            v695 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v695, v689, v690, local_368,   &v696);
            v697 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v695, v689, v18->f0xe_16, local_368,   &v698);
            v699 = *(uint64_u *)&local_3d8[104];
            v700 = (uint64_t)local_3d8 + (v693 << 2) + 112;
            v18 = v697;
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            goto L_b188;
        case 57: case 139:
            v701 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v702 = v18->f0xc_16;
            v703 = v18->f0x4_8;
            v704 = v18->f0x6_8;
            v705 = v18->f0x8_8;
            v706 = v18->f0xa_8;
            v707 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v707, v701, v702, local_368,   &v708);
            v709 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v707, v701, v18->f0xe_16, local_368,   &v710);
            v711 = *(uint64_u *)&local_3d8[104];
            v712 = (uint64_t)local_3d8 + (v705 << 2) + 112;
            v18 = v709;
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            goto L_b192;
        case 58:
            v713 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v714 = v18->f0xc_16;
            v715 = v18->f0x4_8;
            v716 = v18->f0x6_8;
            v717 = v18->f0x8_8;
            v718 = v18->f0xa_8;
            v719 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v719, v713, v714, local_368,   &v720);
            v721 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v719, v713, v18->f0xe_16, local_368,   &v722);
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            sub_1455d6b50(v720, v722, local_3d8 + (*(uint64_u *)&local_3d8[104] << 2) + 112, local_3d8 + (v715 << 2) + 112, ((uint64_t)(local_3d8 + (v716 << 2) + 112)), ((uint64_t)(local_3d8 + (v717 << 2) + 112)), ((uint64_t)(local_3d8 + (v718 << 2) + 112)));
            v18 = v721;
            continue;
        case 59:
            v723 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v724 = v18->f0xc_16;
            v725 = v18->f0x4_8;
            v726 = v18->f0x6_8;
            v727 = v18->f0x8_8;
            v728 = v18->f0xa_8;
            v729 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v729, v723, v724, local_368,   &v730);
            v731 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v729, v723, v18->f0xe_16, local_368,   &v732);
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            sub_144ace7c0(v730, v732, local_3d8 + (*(uint64_u *)&local_3d8[104] << 2) + 112, local_3d8 + (v725 << 2) + 112, ((uint64_t)(local_3d8 + (v726 << 2) + 112)), ((uint64_t)(local_3d8 + (v727 << 2) + 112)), ((uint64_t)(local_3d8 + (v728 << 2) + 112)));
            v18 = v731;
            continue;
        case 60:
            v733 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v734 = v18->f0xc_16;
            v691 = v18->f0x4_8;
            v692 = v18->f0x6_8;
            v735 = v18->f0x8_8;
            v694 = v18->f0xa_8;
            v736 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v736, v733, v734, local_368,   &v696);
            v737 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v736, v733, v18->f0xe_16, local_368,   &v738);
            v699 = *(uint64_u *)&local_3d8[104];
            v700 = (uint64_t)local_3d8 + (v735 << 2) + 112;
            v698 = insert128(v738, as_u32(as_f32((uint32_t)v738) * 0.5f), 0, 32);
            v18 = v737;
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            goto L_b188;
        case 61:
            v739 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v740 = v18->f0xc_16;
            v703 = v18->f0x4_8;
            v704 = v18->f0x6_8;
            v741 = v18->f0x8_8;
            v706 = v18->f0xa_8;
            v742 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v742, v739, v740, local_368,   &v708);
            v743 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v742, v739, v18->f0xe_16, local_368,   &v744);
            v711 = *(uint64_u *)&local_3d8[104];
            v712 = (uint64_t)local_3d8 + (v741 << 2) + 112;
            v710 = insert128(v744, as_u32(as_f32((uint32_t)v744) * 0.5f), 0, 32);
            v18 = v743;
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            goto L_b192;
        case 62:
            v745 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v746 = v18->f0xc_16;
            v747 = v18->f0x4_8;
            v748 = v18->f0x6_8;
            v749 = v18->f0x8_8;
            v750 = v18->f0xa_8;
            v751 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v751, v745, v746, local_368,   &v752);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v751, v745, v18->f0xe_16, local_368,   &v753);
            v754 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 18));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v751, v745, v18->f0x10_16, local_368,   &v755);
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            sub_144dcfbe0(v752, v753, v755, local_3d8 + (*(uint64_u *)&local_3d8[104] << 2) + 112, ((uint64_t)(local_3d8 + (v747 << 2) + 112)), ((uint64_t)(local_3d8 + (v748 << 2) + 112)), ((uint64_t)(local_3d8 + (v749 << 2) + 112)), ((uint64_t)(local_3d8 + (v750 << 2) + 112)));
            v18 = v754;
            continue;
        case 63:
            v756 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (__builtin_expect(!!(v756 == NULL), 1)) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 14));
                continue;
            }
            v757 = a1->f0x276_16;
            v758 = (struct s_140040ec0_36 *)a1->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v758, v757, v18->f0xc_16, local_368,   &v759);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v758, v757, v18->f0xa_16, local_368,   &v760);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v758, v757, v18->f0x8_16, local_368,   &v761);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v758, v757, v18->f0x6_16, local_368,   &v762);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v758, v757, v18->f0x4_16, local_368,   &v763);
            v764 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            v765 = ((uint64_t)(sub_1455d5eb0(a1, v18->f0xe_16)));
            sub_144dcd7d0(v756, v763, v762, v761, (uint32_t)v760, (uint32_t)v759, v765);
            v18 = v764;
            continue;
        case 64:
            v766 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v766 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
                continue;
            }
            v767 = ((uint64_t)(sub_1455d5eb0(a1, v18->f0xe_16)));
            v768 = a1->f0x276_16;
            v769 = (struct s_140040ec0_36 *)a1->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v769, v768, v18->f0xc_16, local_368,   &v770);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v769, v768, v18->f0xa_16, local_368,   &v771);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v769, v768, v18->f0x8_16, local_368,   &v772);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v769, v768, v18->f0x6_16, local_368,   &v773);
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v769, v768, v18->f0x4_16, local_368,   &v774);
            sub_144dccdd0(v766, v774, v773, v772, (uint32_t)v771, (uint32_t)v770, v767);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            continue;
        case 65:
            v775 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v775 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v776 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v776 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v777 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_1455d6cb0(v775, v776, sub_1455d5eb0(a1, v18->f0x6_16));
            v18 = v777;
            continue;
        case 66:
            v778 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v778 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v779);
            v780 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_1455d6e50(v778, v779, sub_1455d5eb0(a1, v18->f0x6_16));
            v18 = v780;
            continue;
        case 67:
            v781 = a1->f0x276_16;
            v782 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v782, v781, v18->f0x4_16, local_368,   &v783);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v782, v781, v18->f0x6_16, local_368,   &v784);
            v785 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v249 = sub_144ace8d0(v783, v784, sub_1455d5eb0(a1, v18->f0x8_16));
            v18 = v785;
            goto L_b246;
        case 68:
            v786 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v786 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v787 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v787 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v788 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_144ace920(v786, v787, sub_1455d5eb0(a1, v18->f0x6_16));
            v18 = v788;
            continue;
        case 69:
            v789 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v789 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v790);
            v791 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_1455d6f50(v789, v790, sub_1455d5eb0(a1, v18->f0x6_16));
            v18 = v791;
            continue;
        case 70:
            v792 = a1->f0x276_16;
            v793 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v793, v792, v18->f0x4_16, local_368,   &v794);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v793, v792, v18->f0x6_16, local_368,   &v795);
            v796 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v249 = sub_144acead0(v794, v795, sub_1455d5eb0(a1, v18->f0x8_16));
            v18 = v796;
            goto L_b246;
        case 71:
            v797 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v797 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            v798 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            sub_1455d7070(v797, sub_1455d5eb0(a1, v18->f0x4_16));
            v18 = v798;
            continue;
        case 72:
            v799 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v799 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v800);
            v801 = (uint32_t)v800;
            v802 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            v803 = (void *)sub_1455d5eb0(a1, v18->f0x6_16);
            local_e8 = v_shuffle32x4(v801, v801, 0, 0, 0, 0);
            sub_1455d7120(v799, &local_e8, v803);
            v18 = v802;
            continue;
        case 73:
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v804);
            v805 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            v249 = sub_1455d7170(v804, sub_1455d5eb0(a1, v18->f0x6_16));
            v18 = v805;
            goto L_b246;
        case 74:
            v806 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v806 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_1455d71c0(v806);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 75:
            v245 = v18->f0x2_8;
            v807 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v808);
            v249 = sub_1455d7280(v808);
            v18 = v807;
            goto L_b246;
        case 76:
            v809 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v809 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_1455d7290(v809);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 77:
            v245 = v18->f0x2_8;
            v810 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v811);
            v249 = sub_1455d7350(v811);
            v18 = v810;
            goto L_b246;
        case 78:
            v812 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v812 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_1455d7360(v812);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 79:
            v245 = v18->f0x2_8;
            v813 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v814);
            v249 = sub_144aceb30(v814);
            v18 = v813;
            goto L_b246;
        case 80:
            v815 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v815 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_1455d73b0(v815);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 81:
            v245 = v18->f0x2_8;
            v816 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v817);
            v249 = sub_144aceb60(v817);
            v18 = v816;
            goto L_b246;
        case 82:
            v818 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v818 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_1455d73f0(v818);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 83:
            v245 = v18->f0x2_8;
            v819 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v820);
            v249 = sub_1455d7430(v820);
            v18 = v819;
            goto L_b246;
        case 84:
            v821 = v18->f0x2_8;
            v822 = v18->f0x4_16;
            if (!(v822 > 255)) {
                v828 = v18->f0x6_16;
                if (v828 > 255) {
                    ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v828, local_368,   &v829);
                    v830 = (uint32_t)v829;
                    v831 = (void *)sub_1455d5eb0(a1, v18->f0x8_16);
                    v832 = *(ptr_u *)(local_3d8 + ((uint64_t)v822 << 3) + 304);
                    local_d8 = v_shuffle32x4(v830, v830, 0, 0, 0, 0);
                    ((void (*)(FD_ANYARGS))sub_1455a3e60)(v832, &local_d8, v831,   &v827);
                } else {
                    v833 = (void *)sub_1455d5eb0(a1, v18->f0x8_16);
                    ((void (*)(FD_ANYARGS))sub_144aceb90)(*(uint64_u *)(local_3d8 + ((uint64_t)v822 << 3) + 304), *(uint64_u *)(local_3d8 + ((uint64_t)v828 << 3) + 304), v833,   &v827);
                }
            } else {
                v823 = a1->f0x276_16;
                v824 = (struct s_140040ec0_36 *)a1->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_1455d59d0)(v824, v823, v822, local_368,   &v825);
                ((void (*)(FD_ANYARGS))sub_1455d59d0)(v824, v823, v18->f0x6_16, local_368,   &v826);
                ((void (*)(FD_ANYARGS))sub_144df00d0)(v825, v826, sub_1455d5eb0(a1, v18->f0x8_16),   &v827);
            }
            *(uint32_u *)(local_3d8 + (v821 << 2) + 112) = v827;
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            continue;
        case 85:
            v834 = 0;
            v835 = 2;
            goto L_b249;
        case 86:
            v834 = 0;
            v835 = 0;
            goto L_b249;
        case 87:
            v834 = 0;
            v835 = 1;
            goto L_b249;
        case 88:
            v835 = 2;
            v834 = 1;
            goto L_b249;
        case 89:
            v834 = 1;
            v835 = 0;
            goto L_b249;
        case 90:
            v835 = 1;
            v834 = 1;
            goto L_b249;
        case 91:
            v836 = 2;
            break;
        case 92:
            v836 = 0;
            break;
        case 93:
            v836 = 1;
            break;
        case 94:
            *(uint32_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 2) + 112) = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v18->f0x4_8 << 2) + 216);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 95:
            v837 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x2_16, local_368,   &v838);
            a1->f0x27e_8 = as_f32((uint32_t)v838) >= 0.999999f;
            v18 = v837;
            continue;
        case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103:
            if (*(uint64_u *)&local_368[320] == 0) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            v839 = *(ptr_u *)(*(uint64_u *)&local_368[320] + ((uint64_t)((uint32_t)(uint8_t)(v22 >> 8) - 96) << 3));
            if (v839 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            memcpy(((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304))), v839, 1024);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 104:
            v245 = v18->f0x2_8;
            v840 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v841);
            v249 = sub_144acec20(v841);
            v18 = v840;
            goto L_b246;
        case 105:
            v842 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v842 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
                continue;
            }
            sub_144acec40(v842);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 4));
            continue;
        case 106:
            v843 = a1->f0x276_16;
            v844 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v844, v843, v18->f0x4_16, local_368,   &v845);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v844, v843, v18->f0x6_16, local_368,   &v846);
            v847 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            ((void (*)(FD_ANYARGS))sub_144aced70)(v845, v846, sub_1455d5eb0(a1, v18->f0x8_16),   &v249);
            v18 = v847;
            goto L_b246;
        case 107:
            v848 = a1->f0x276_16;
            v849 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v850 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v849, v848, v18->f0x4_16, local_368,   &v851);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v849, v848, v18->f0x6_16, local_368,   &v852);
            v853 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v854 = (void *)sub_1455d5eb0(a1, v18->f0x8_16);
            sub_1455d76b0(((void *)(*(uint64_u *)(local_3d8 + (v850 << 3) + 304))), v851, v852, v854);
            v18 = v853;
            continue;
        case 108: case 109:
            v855 = a1->f0x276_16;
            v856 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v857 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v856, v855, v18->f0x4_16, local_368,   &v858);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v856, v855, v18->f0x6_16, local_368,   &v859);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v856, v855, v18->f0x8_16, local_368,   &v860);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v856, v855, v18->f0xa_16, local_368,   &v861);
            v862 = ((uint64_t)(sub_1455d5eb0(a1, v18->f0xc_16)));
            if ((uint8_t)(v22 >> 8) != 108) {
                ((void (*)(FD_ANYARGS))sub_1455d7860)(v858, v859, v860, v861, v862,   &v863);
            } else {
                ((void (*)(FD_ANYARGS))sub_1455d77f0)(v858, v859, v860, v861, v862,   &v863);
            }
            *(uint32_u *)(local_3d8 + (v857 << 2) + 112) = v863;
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 14));
            continue;
        case 110:
            v864 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v864 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v865 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v865 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            sub_144acedb0(v864, v865);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 111:
            v866 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v866 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v867);
            v868 = (uint32_t)v867;
            local_c8 = v_shuffle32x4(v868, v868, 0, 0, 0, 0);
            sub_1455d78e0(v866, &local_c8);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            continue;
        case 112:
            v869 = a1->f0x276_16;
            v870 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v870, v869, v18->f0x4_16, local_368,   &v871);
            v872 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v870, v869, v18->f0x6_16, local_368,   &v873);
            v249 = sub_1455d7910(v871, v873);
            v18 = v872;
            goto L_b246;
        case 113: case 114:
            v874 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v875);
            v876 = ((char *)((void *)v18)) + ((uint64_t)((v22 & 0xf0) == 48) << 1);
            v877 = ((uint64_t)(sub_1455d5eb0(a1, *(uint16_u *)(((char *)(v876)) + 6))));
            v878 = *(ptr_u *)(local_3d8 + (v874 << 3) + 304);
            if ((uint8_t)(v22 >> 8) != 113) {
                sub_144acee80(v878, v875, v877);
            } else {
                sub_144acede0(v878, v875, v877);
            }
            v18 = ((struct s_140040ec0_36 *)(((char *)(v876)) + 8));
            continue;
        case 115: case 116:
            v879 = a1->f0x276_16;
            v880 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v881 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v880, v879, v18->f0x4_16, local_368,   &v882);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v880, v879, v18->f0x6_16, local_368,   &v883);
            v884 = ((uint64_t)(sub_1455d5eb0(a1, v18->f0x8_16)));
            v885 = *(ptr_u *)(local_3d8 + (v881 << 3) + 304);
            if ((uint8_t)(v22 >> 8) != 115) {
                sub_1455d7a40(v885, v882, v883, v884);
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
                continue;
            }
            sub_1455d7930(v885, v882, v883, v884);
            v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            continue;
        case 117:
            v886 = a1->f0x276_16;
            v887 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v887, v886, v18->f0x4_16, local_368,   &v888);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v887, v886, v18->f0x6_16, local_368,   &v889);
            v890 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v249 = sub_144aceef0(v888, v889, ((struct s_140025f40_2 *)(sub_1455d5eb0(a1, v18->f0x8_16))));
            v18 = v890;
            goto L_b246;
        case 118:
            v891 = a1->f0x276_16;
            v892 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v245 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v892, v891, v18->f0x4_16, local_368,   &v893);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v892, v891, v18->f0x6_16, local_368,   &v894);
            v895 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v249 = sub_1455d7db0(v893, v894, ((struct s_1400947e0_0 *)(sub_1455d5eb0(a1, v18->f0x8_16))));
            v18 = v895;
            goto L_b246;
        case 119:
            v896 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v897);
            v898 = *(ptr_u *)(local_3d8 + (v896 << 3) + 304);
            v899 = (uint32_t)v897;
            v900 = v_shuffle32x4(v899, v899, 0, 0, 0, 0);
            sub_14512e470(v898, 1024);
            *(uint128_t *)v898 = v900;
            *(uint128_t *)(((char *)(v898)) + 16) = v900;
            *(uint128_t *)(((char *)(v898)) + 32) = v900;
            *(uint128_t *)(((char *)(v898)) + 48) = v900;
            *(uint128_t *)(((char *)(v898)) + 64) = v900;
            *(uint128_t *)(((char *)(v898)) + 80) = v900;
            *(uint128_t *)(((char *)(v898)) + 96) = v900;
            *(uint128_t *)(((char *)(v898)) + 112) = v900;
            *(uint128_t *)(((char *)(v898)) + 128) = v900;
            *(uint128_t *)(((char *)(v898)) + 144) = v900;
            *(uint128_t *)(((char *)(v898)) + 160) = v900;
            *(uint128_t *)(((char *)(v898)) + 176) = v900;
            *(uint128_t *)(((char *)(v898)) + 192) = v900;
            *(uint128_t *)(((char *)(v898)) + 208) = v900;
            *(uint128_t *)(((char *)(v898)) + 224) = v900;
            *(uint128_t *)(((char *)(v898)) + 240) = v900;
            *(uint128_t *)(((char *)(v898)) + 256) = v900;
            *(uint128_t *)(((char *)(v898)) + 272) = v900;
            *(uint128_t *)(((char *)(v898)) + 288) = v900;
            *(uint128_t *)(((char *)(v898)) + 304) = v900;
            *(uint128_t *)(((char *)(v898)) + 320) = v900;
            *(uint128_t *)(((char *)(v898)) + 336) = v900;
            *(uint128_t *)(((char *)(v898)) + 352) = v900;
            *(uint128_t *)(((char *)(v898)) + 368) = v900;
            *(uint128_t *)(((char *)(v898)) + 384) = v900;
            *(uint128_t *)(((char *)(v898)) + 400) = v900;
            *(uint128_t *)(((char *)(v898)) + 416) = v900;
            *(uint128_t *)(((char *)(v898)) + 432) = v900;
            *(uint128_t *)(((char *)(v898)) + 448) = v900;
            *(uint128_t *)(((char *)(v898)) + 464) = v900;
            *(uint128_t *)(((char *)(v898)) + 480) = v900;
            *(uint128_t *)(((char *)(v898)) + 496) = v900;
            *(uint128_t *)(((char *)(v898)) + 512) = v900;
            *(uint128_t *)(((char *)(v898)) + 528) = v900;
            *(uint128_t *)(((char *)(v898)) + 544) = v900;
            *(uint128_t *)(((char *)(v898)) + 560) = v900;
            *(uint128_t *)(((char *)(v898)) + 576) = v900;
            *(uint128_t *)(((char *)(v898)) + 592) = v900;
            *(uint128_t *)(((char *)(v898)) + 608) = v900;
            *(uint128_t *)(((char *)(v898)) + 624) = v900;
            *(uint128_t *)(((char *)(v898)) + 640) = v900;
            *(uint128_t *)(((char *)(v898)) + 656) = v900;
            *(uint128_t *)(((char *)(v898)) + 672) = v900;
            *(uint128_t *)(((char *)(v898)) + 688) = v900;
            *(uint128_t *)(((char *)(v898)) + 704) = v900;
            *(uint128_t *)(((char *)(v898)) + 720) = v900;
            *(uint128_t *)(((char *)(v898)) + 736) = v900;
            *(uint128_t *)(((char *)(v898)) + 752) = v900;
            *(uint128_t *)(((char *)(v898)) + 768) = v900;
            *(uint128_t *)(((char *)(v898)) + 784) = v900;
            *(uint128_t *)(((char *)(v898)) + 800) = v900;
            *(uint128_t *)(((char *)(v898)) + 816) = v900;
            *(uint128_t *)(((char *)(v898)) + 832) = v900;
            *(uint128_t *)(((char *)(v898)) + 848) = v900;
            *(uint128_t *)(((char *)(v898)) + 864) = v900;
            *(uint128_t *)(((char *)(v898)) + 880) = v900;
            *(uint128_t *)(((char *)(v898)) + 896) = v900;
            *(uint128_t *)(((char *)(v898)) + 912) = v900;
            *(uint128_t *)(((char *)(v898)) + 928) = v900;
            *(uint128_t *)(((char *)(v898)) + 944) = v900;
            *(uint128_t *)(((char *)(v898)) + 960) = v900;
            *(uint128_t *)(((char *)(v898)) + 976) = v900;
            *(uint128_t *)(((char *)(v898)) + 992) = v900;
            *(uint128_t *)(((char *)(v898)) + 1008) = v900;
            goto L_b269;
        case 120:
            v901 = v18->f0x2_8;
            v902 = v18->f0x4_8;
            v903 = v18->f0x6_8;
            v904 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 10));
            v905 = (void *)sub_1455d5eb0(a1, v18->f0x8_16);
            sub_1455d7e50(((void *)(*(uint64_u *)(local_3d8 + (v901 << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + (v902 << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + (v903 << 3) + 304))), v905);
            v18 = v904;
            continue;
        case 121:
            v906 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_144ace5d0(((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304))), ((void *)(*(uint64_u *)(local_3d8 + ((uint64_t)v18->f0x6_8 << 3) + 304))));
            v18 = v906;
            continue;
        case 122: case 123:
            v907 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v908 = v18->f0xc_16;
            v909 = v18->f0x4_8;
            v910 = v18->f0x6_8;
            v911 = v18->f0x8_8;
            v912 = v18->f0xa_8;
            v913 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v913, v907, v908, local_368,   &v914);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v913, v907, v18->f0xe_16, local_368,   &v915);
            v916 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 18));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v913, v907, v18->f0x10_16, local_368,   &v917);
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            sub_1455d7fd0(v914, v915, v917, local_3d8 + (*(uint64_u *)&local_3d8[104] << 2) + 112, ((uint64_t)(local_3d8 + (v909 << 2) + 112)), ((uint64_t)(local_3d8 + (v910 << 2) + 112)), ((uint64_t)(local_3d8 + (v911 << 2) + 112)), ((uint64_t)(local_3d8 + (v912 << 2) + 112)));
            v18 = v916;
            continue;
        case 124: case 125:
            v918 = *(uint16_u *)(*(uint64_u *)&local_3d8[96] + 630);
            v919 = v18->f0xc_16;
            v920 = v18->f0x4_8;
            v921 = v18->f0x6_8;
            v922 = v18->f0x8_8;
            v923 = v18->f0xa_8;
            v924 = *(ptr_u *)(*(uint64_u *)&local_3d8[96] + 8);
            *(uint64_u *)&local_3d8[104] = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v924, v918, v919, local_368,   &v925);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v924, v918, v18->f0xe_16, local_368,   &v926);
            v927 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 18));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v924, v918, v18->f0x10_16, local_368,   &v928);
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            sub_144dcf9f0(v925, v926, v928, local_3d8 + (*(uint64_u *)&local_3d8[104] << 2) + 112, ((uint64_t)(local_3d8 + (v920 << 2) + 112)), ((uint64_t)(local_3d8 + (v921 << 2) + 112)), ((uint64_t)(local_3d8 + (v922 << 2) + 112)), ((uint64_t)(local_3d8 + (v923 << 2) + 112)));
            v18 = v927;
            continue;
        case 126: case 127: case 128: case 129:
            v929 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            *(ptr_u *)local_208 = v929;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v930);
            v931 = (v22 >> 4) & 0xf;
            if (__builtin_expect(!!(v931 < 3), 1)) {
                v932 = 1;
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            } else {
                v933 = (int64_t)(int32_t)-v931 + 2;
                v934 = 6;
                v932 = 1;
                for (;;) {
                    *(uint64_u *)(local_3d8 + (v932 << 3) + 464) = *(uint64_u *)(local_3d8 + ((uint64_t)*(uint8_t *)(((char *)((void *)v18)) + (v932 << 1) + 4) << 3) + 304);
                    v932 = v932 + 1;
                    if ((uint32_t)(v932 + v933) != 1) {
                        v934 = v934 + 2;
                    } else {
                        break;
                    }
                }
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + v934 + 2));
            }
            v935 = (uint32_t)(uint8_t)(v22 >> 8) - 126;
            *(uint32_u *)&local_1fc[116] = v932;
            if (v935 > 3) continue;
            switch ((uint64_t)v935) {
            case 0:
                sub_1455d81c0(v929, ((struct s_140096f50_193 *)(local_208)), v930);
                continue;
            case 1:
                sub_1455d8210(v929, ((struct s_140096f50_193 *)(local_208)), v930);
                continue;
            case 2:
                sub_1455d8240(v929, ((struct s_140096f50_193 *)(local_208)), v930);
                continue;
            case 3:
                sub_144acef30(v929, ((struct s_140096f50_193 *)(local_208)), v930);
                continue;
            default:
                __unreachable();
            }
            break;
        case 130: case 131: case 132: case 133:
            v936 = a1->f0x276_16;
            v937 = v18->f0x2_8;
            v938 = (struct s_140040ec0_36 *)a1->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v938, v936, v18->f0x4_16, local_368,   &v939);
            v940 = (v22 >> 4) & 0xf;
            if (__builtin_expect(!!(v940 < 2), 1)) {
                v941 = 0;
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            } else {
                v941 = 0;
                v942 = 6;
                for (;;) {
                    ((void (*)(FD_ANYARGS))sub_1455d59d0)(v938, v936, *(uint16_u *)(((char *)((void *)v18)) + (v941 << 1) + 6), local_368,   &v943);
                    *(uint32_u *)(local_3d8 + (v941 << 2) + 464) = v943;
                    v941 = v941 + 1;
                    if (v940 - 1 != (uint32_t)v941) {
                        v942 = v942 + 2;
                    } else {
                        break;
                    }
                }
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + v942 + 2));
            }
            v944 = (uint32_t)(uint8_t)(v22 >> 8) - 130;
            *(uint32_u *)&local_1fc[52] = v941;
            if (v944 > 3) {
                v945 = 0;
            } else {
                switch ((uint64_t)v944) {
                case 0:
                    ((void (*)(FD_ANYARGS))sub_1455d82d0)(v939, local_208,   &v945);
                    break;
                case 1:
                    ((void (*)(FD_ANYARGS))sub_1455d8310)(v939, local_208,   &v945);
                    break;
                case 2:
                    v945 = sub_1455d8330(v939, local_208);
                    break;
                case 3:
                    v945 = sub_144acf120(v939, local_208);
                    break;
                default:
                    __unreachable();
                }
            }
            *(uint32_u *)(local_3d8 + (v937 << 2) + 112) = v945;
            a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
            continue;
        case 134:
            v946 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v946 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v947);
            v948 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_144acf1b0(v946, v947, ((struct s_140395ba0_33 *)(sub_1455d5eb0(a1, v18->f0x6_16))));
            v18 = v948;
            continue;
        case 135:
            v949 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x2_8 << 3) + 304);
            if (v949 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v950 = *(ptr_u *)(local_3d8 + ((uint64_t)v18->f0x4_8 << 3) + 304);
            if (v950 == NULL) {
                v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
                continue;
            }
            v951 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 8));
            sub_144acf270(v949, v950, ((struct s_140395ba0_33 *)(sub_1455d5eb0(a1, v18->f0x6_16))));
            v18 = v951;
            continue;
        case 136:
            v952 = v18->f0x2_8;
            v953 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(a1->f0x8_64, a1->f0x276_16, v18->f0x4_16, local_368,   &v954);
            *(uint32_u *)(((char *)((void *)a1)) + (v952 << 2) + 496) = v954;
            v18 = v953;
            continue;
        case 137:
            v955 = a1->f0x276_16;
            v956 = (struct s_140040ec0_36 *)a1->f0x8_64;
            v957 = v18->f0x2_8;
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v956, v955, v18->f0x4_16, local_368,   &v958);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v956, v955, v18->f0x6_16, local_368,   &v959);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v956, v955, v18->f0x8_16, local_368,   &v960);
            ((void (*)(FD_ANYARGS))sub_1455d59d0)(v956, v955, v18->f0xa_16, local_368,   &v961);
            v962 = ((uint64_t)(sub_1455d5eb0(a1, v18->f0xc_16)));
            v963 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 16));
            v964 = sub_1455a3ec0(((struct s_1401af900_33 *)(a1)), v18->f0xe_16);
            sub_1455d7b00(((void *)(*(uint64_u *)(local_3d8 + (v957 << 3) + 304))), v958, v959, v960, (uint32_t)v961, v962, v964);
            v18 = v963;
            continue;
        case 255:
            v965 = *(ptr_u *)&local_368[328];
            if (a1->f0x27d_8 != 0) {
                v966 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_14a923120));
                v967 = 0;
                do {
                    v968 = (void *)sub_144d9f6a0(((void *)(v966->f0x28_64)), *(uint16_u *)(((char *)(v965)) + (v967 << 1)));
                    if (v968 == NULL) goto continue_b288;
                    if (a1->f0x282_8 == 1) {
                        sub_1455d8390(v968);
                    }
                    v969 = a1->f0x280_8;
                    if (a1->f0x27f_8 != 1) {
                        if (v969 != 0 || a1->f0x281_8 == 1) {
                            sub_1443a9860(v968);
                        }
                    } else if (v969 == 0 && a1->f0x281_8 == 0) {
                        sub_1443a9290(v968);
                    }
                continue_b288:
                    v967 = v967 + 1;
                } while (v967 < a1->f0x27d_8);
            }
            v970 = *(uint32_u *)&local_1fc[192];
            if (v970 != 0) {
                v971 = (int64_t)v970 << 2;
                v972 = 0;
                do {
                    sub_144e59e70(((struct s_14005b720_0 *)(*(uint64_u *)&g_14a923120)), *(uint32_u *)(local_3d8 + v972 + 604));
                    v972 = v972 + 4;
                } while (v971 != v972);
            }
            a1->f0x0_32 = a1->f0x0_32 + 1;
            return;
        default:
            __unreachable();
        }
        v973 = a1->f0x276_16;
        v974 = (struct s_140040ec0_36 *)a1->f0x8_64;
        v975 = v18->f0xc_16;
        v976 = v18->f0x2_8;
        v977 = v18->f0xa_8;
        *(uint64_u *)&local_368[336] = v18->f0x4_8;
        *(uint64_u *)&local_368[344] = v18->f0x6_8;
        *(uint64_u *)&local_3d8[104] = v18->f0x8_8;
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v974, v973, v975, local_368,   &v978);
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v974, v973, v18->f0xe_16, local_368,   &v979);
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v974, v973, v18->f0x10_16, local_368,   &v980);
        *(uint32_u *)local_208 = v980;
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v974, v973, v18->f0x12_16, local_368,   &v981);
        *(uint32_u *)&local_208[4] = v981;
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v974, v973, v18->f0x14_16, local_368,   &v982);
        local_200 = v982;
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v974, v973, v18->f0x16_16, local_368,   &v983);
        *(uint32_u *)local_1fc = v983;
        ((void (*)(FD_ANYARGS))sub_1455d7450)(v836, v978, v979, sub_1455d5eb0(((void *)(*(uint64_u *)&local_3d8[96])), v18->f0x18_16), local_208, &local_208[4], &local_200, local_1fc,   &v984);
        v985 = *(uint32_u *)local_208;
        v986 = *(uint32_u *)&local_208[4];
        v987 = *(uint64_u *)&local_368[336];
        v988 = local_200;
        *(uint32_u *)(local_3d8 + (v977 << 2) + 112) = v984;
        *(uint32_u *)(local_3d8 + (v976 << 2) + 112) = v985;
        *(uint32_u *)(local_3d8 + (v987 << 2) + 112) = v986;
        v989 = *(uint32_u *)local_1fc;
        a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
        *(uint32_u *)(local_3d8 + (*(uint64_u *)&local_368[344] << 2) + 112) = v988;
        *(uint32_u *)(local_3d8 + (*(uint64_u *)&local_3d8[104] << 2) + 112) = v989;
        v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 26));
        continue;
    L_b249:
        if ((v22 & 0xf) != 2) {
            v990 = ((struct s_140040ec0_56 *)(((char *)((void *)v18)) + 4));
            v991 = 0xffffffff;
        } else {
            v990 = ((struct s_140040ec0_56 *)(((char *)((void *)v18)) + 6));
            v991 = v18->f0x4_8;
        }
        v992 = a1->f0x276_16;
        v993 = (struct s_140040ec0_36 *)a1->f0x8_64;
        v994 = v18->f0x2_8;
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v993, v992, v990->f0x0_16, local_368,   &v995);
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v993, v992, v990->f0x2_16, local_368,   &v996);
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v993, v992, v990->f0x4_16, local_368,   &v997);
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v993, v992, v990->f0x6_16, local_368,   &v998);
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v993, v992, v990->f0x8_16, local_368,   &v999);
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v993, v992, v990->f0xa_16, local_368,   &v1000);
        a1 = ((struct s_140040ec0_0 *)(*(ptr_u *)&local_3d8[96]));
        ((void (*)(FD_ANYARGS))sub_1455d59d0)(v993, v992, v990->f0xc_16, local_368,   &v1001);
        v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v990)) + 16));
        v1002 = (void *)sub_1455d5eb0(a1, v990->f0xe_16);
        ((__regs_t (*)(FD_ANYARGS))sub_14512da80)(v834, v835, *(uint64_u *)(local_3d8 + (v994 << 3) + 304), v1002, (uint32_t)v995, (uint32_t)v996, (uint32_t)v997, (uint32_t)v998, (uint32_t)v999, (uint32_t)v1000, (uint32_t)v1001,   &v1003);
        if (v991 == -1) continue;
        *(uint32_u *)(local_3d8 + ((uint64_t)v991 << 2) + 112) = v1003;
        continue;
    L_b192:
        sub_144dd0050(v708, v710, local_3d8 + (v711 << 2) + 112, local_3d8 + (v703 << 2) + 112, ((uint64_t)(local_3d8 + (v704 << 2) + 112)), v712, ((uint64_t)(local_3d8 + (v706 << 2) + 112)));
        continue;
    L_b188:
        sub_144dcf8a0(v696, v698, local_3d8 + (v699 << 2) + 112, local_3d8 + (v691 << 2) + 112, ((uint64_t)(local_3d8 + (v692 << 2) + 112)), v700, ((uint64_t)(local_3d8 + (v694 << 2) + 112)));
        continue;
    L_b269:
        v18 = ((struct s_140040ec0_36 *)(((char *)((void *)v18)) + 6));
        continue;
    L_b246:
        *(uint32_u *)(local_3d8 + (v245 << 2) + 112) = v249;
    }
}

int8_t sub_140045f20(struct s_140045f20_0 *a1)
{
    void *v1;

    if (sub_144e5b020() != 0) {
        a1->f0x8_64 = 8192;
        v1 = (void *)sub_1412cc840(8192);
        a1->f0x0_64 = (uint64_t)v1;
        memset(v1, 0, a1->f0x8_64);
    }
    return a1->f0x0_64 != 0;
}

uint64_t class_1465f6fc0::vf3()
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = this->f0x11_8;
    v2 = (uint64_t)v1 << 2;
    memset(((char *)((void *)this)) + 64, 0, v2);
    memset(((char *)((void *)this)) + 128, 0, v2);
    memset(((char *)((void *)this)) + 192, 0, v2);
    memset(((char *)((void *)this)) + 256, 0, v2);
    v3 = (uint32_t)v1 << 4;
    memset(((char *)((void *)this)) + 320, 0, v3);
    return ((uint64_t)(memset(((char *)((void *)this)) + 576, 0, v3)));
}
