#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce39f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_142aaa9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce3970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"

struct class_146673230 *class_14634dea0::vf20(struct s_142ce39f0_1 *a2)
{
    struct class_14634dea0 *self = this;
    struct s_142ce39f0_34 *v1;
    struct s_142ce39f0_35 *v2;
    uint64_t v3, v4, v5, v6, v9, v29, v30, v31, v33, v34, v45, v46, v56, v57, v59, v65, v69, v70, v71,
        v73, v74, v84, v85, v101, v102, v103, v105, v106, v117, v118, v127, v128, v130, v136, v140, v141,
        v142, v144, v145, v155, v156, v173, v174, v175, v177, v178, v189, v190, v199, v200, v207, v211,
        v212, v213, v215, v216, v226, v227, v229, v232, v242, v243, v244, v245;
    bool v7;
    uint32_t v8, v12, v15, v19, v89, v95, v160, v230;
    void *v10, *v26, *v35, *v44, *v50, *v58, *v60, *v66, *v75, *v83, *v98, *v107, *v116, *v121, *v129,
        *v131, *v137, *v146, *v154, *v163, *v164, *v170, *v179, *v188, *v193, *v201, *v202, *v208, *v217,
        *v225, *v233, *v236, *v238, *v240;
    struct class_146673230 *v11;
    uint8_t v13, v21, v92, v165;
    struct s_142ce39f0_36 *v14;
    v256_t v16, v18, v20, v22, v23, v27, v28, v32, v36, v37, v38, v39, v40, v42, v47, v48, v51, v52, v53,
        v54, v67, v68, v72, v76, v77, v78, v79, v80, v82, v86, v87, v88, v90, v91, v93, v94, v99, v100,
        v104, v108, v109, v110, v111, v112, v114, v119, v122, v123, v124, v125, v138, v139, v143, v147,
        v148, v149, v150, v151, v153, v157, v158, v159, v161, v162, v166, v167, v171, v172, v176, v180,
        v181, v182, v183, v184, v186, v191, v194, v195, v196, v197, v209, v210, v214, v218, v219, v220,
        v221, v222, v224, v228;
    uint128_t v17, v41, v81, v113, v152, v185, v223;
    int32_t v24, v55, v96, v126, v168, v198, v231;
    uint16_t v25, v43, v61, v62, v63, v64, v97, v115, v132, v133, v134, v135, v169, v187, v203, v204,
        v205, v206, v234, v237, v239, v241;
    int8_t v49, v120, v192;
    struct s_1403c9020_0 *v235;
    uint8_t local_838[96];
    uint8_t local_7d8[136];
    uint8_t local_750[60];
    uint8_t local_714[32];
    uint8_t local_6f0[56];
    uint8_t local_6b8[16];
    uint8_t local_6a8[160];
    uint8_t local_608[196];
    uint8_t local_544[20];
    uint8_t local_530[72];
    uint128_t local_4e8;
    uint32_t local_4d8;
    uint8_t local_438[196];
    uint8_t local_374[20];
    uint8_t local_360[72];
    uint128_t local_318;
    uint32_t local_308;
    uint8_t local_268[196];
    uint8_t local_1a4[20];
    uint8_t local_190[72];
    uint128_t local_148;
    uint32_t local_138;

    v1 = (struct s_142ce39f0_34 *)sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_146673230 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_146673230 *)(v11))->ctor(v1, ((struct s_145bf6240_1 *)(self->f0x20_64)));
            sub_1407d1e30(((struct class_1466e56c0 *)(local_7d8)));
            if (v1 == NULL) {
                v12 = 0x1ffff;
            } else {
                v13 = v1->f0x30_8;
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                v15 = (uint32_t)(((uint64_t)v1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_7d8[56] = v12;
            v16 = *(v256_u *)local_7d8;
            v17 = *(uint128_u *)&local_7d8[32];
            v18 = *(v256_u *)&local_7d8[80];
            *(uint64_u *)&local_268[64] = *(uint64_u *)&local_7d8[64];
            *(uint64_u *)&local_268[48] = *(uint64_u *)&local_7d8[48];
            v19 = *(uint32_u *)&local_7d8[56];
            *(v256_u *)local_268 = v16;
            v20 = *(v256_u *)&local_7d8[96];
            *(uint128_u *)&local_268[32] = v17;
            *(uint32_u *)&local_268[56] = v19;
            *(uint32_u *)&local_268[60] = *(uint32_u *)&local_7d8[60];
            *(uint32_u *)&local_268[72] = *(uint32_u *)&local_7d8[72];
            *(v256_u *)&local_268[80] = v18;
            *(v256_u *)&local_268[96] = v20;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v21 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_7d8[128];
                if (v21 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_268[128] = *(uint8_t *)&local_7d8[128];
            }
            v22 = *(v256_u *)local_750;
            v23 = *(v256_u *)&local_750[28];
            v24 = *(uint32_u *)&local_714[16];
            *(uint32_u *)&local_268[132] = *(uint32_u *)&local_7d8[132];
            *(v256_u *)&local_268[136] = v22;
            *(v256_u *)&local_268[164] = v23;
            *(uint32_u *)&local_1a4[16] = v24;
            if (v24 != 0) {
                memcpy(local_1a4, local_714, (int64_t)v24 << 2);
            }
            *(ptr_u *)&local_838[56] = local_714;
            v25 = *(uint16_u *)&local_714[28];
            *(uint64_u *)local_190 = 0;
            *(uint32_u *)&local_190[8] = 0;
            *(ptr_u *)&local_838[40] = self;
            if (v25 != 0) {
                *(uint16_u *)&local_190[8] = v25;
                *(uint16_u *)&local_190[10] = v25;
                v26 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                v27 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v28 = v_eq32x8(v27, v27);
                v29 = (uint64_t)v25 + 0x3fffffffffffffff;
                v30 = v29 & 0x3fffffffffffffff;
                v31 = v30 - ((uint32_t)v29 & 7) + 8;
                v32 = or256(v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v33 = 0;
                v34 = 0;
                do {
                    v35 = ((char *)(v26)) + v33;
                    v33 = v33 + 32;
                    v36 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
                    v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 24), (uint128_t)((uint64_t)v35 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v35 + 16), (uint128_t)((uint64_t)v35 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v35 + 8), (uint128_t)((uint64_t)v35 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)((uint64_t)v35 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v28);
                    v39 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v36, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)));
                    v40 = xor256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v28);
                    v41 = (((uint128_t)v_truncsats32to16x4(extract128_256(v40, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v40))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38)));
                    v42 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v41, v41, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v26,   v34,   0,   trunc128_256(v42),   0,   extract128_256(v42, 128));
                    v34 = v34 + 8;
                } while (v31 != v34);
                *(ptr_u *)local_190 = v26;
                self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                v43 = *(uint16_u *)&local_190[8];
                if (v43 != 0) {
                    v44 = *(ptr_u *)&local_714[20];
                    v45 = (uint32_t)v43 << 2;
                    v46 = 0;
                    do {
                        *(uint32_u *)(((char *)(v26)) + v46) = *(uint32_u *)(((char *)(v44)) + v46);
                        v46 = v46 + 4;
                    } while (v45 != v46);
                }
            }
            v47 = *(v256_u *)&local_6f0[24];
            v48 = *(v256_u *)local_6f0;
            v49 = *(uint8_t *)&local_6b8[15];
            *(ptr_u *)&local_838[64] = local_6b8;
            *(v256_u *)&local_190[40] = v47;
            *(v256_u *)&local_190[16] = v48;
            if (v49 < 0) {
                local_148 = *(uint128_t *)local_6b8;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_148)), ((void *)(*(uint64_u *)local_6b8)), *(uint16_u *)&local_6b8[8]);
            }
            *(ptr_u *)&local_838[48] = &local_138;
            *(ptr_u *)&local_838[80] = local_6a8;
            memcpy(&local_138, local_6a8, 157);
            if (self->f0x3f_8 == 1) {
                sub_142aaa9a0(((struct s_142aaa9a0_0 *)(local_268)));
            }
            local_138 = self->f0x28_32;
            v50 = ((char *)((void *)v11)) + 528;
            v51 = *(v256_u *)local_268;
            v52 = *(v256_u *)&local_268[32];
            v53 = *(v256_u *)&local_268[64];
            *(v256_u *)(((char *)((void *)v11)) + 624) = *(v256_u *)&local_268[96];
            *(v256_u *)(((char *)((void *)v11)) + 592) = v53;
            *(v256_u *)(((char *)((void *)v11)) + 560) = v52;
            *(v256_u *)v50 = v51;
            *(uint8_t *)(((char *)((void *)v11)) + 656) = *(uint8_t *)&local_268[128];
            *(uint32_u *)(((char *)((void *)v11)) + 660) = *(uint32_u *)&local_268[132];
            v54 = *(v256_u *)&local_268[164];
            *(v256_u *)(((char *)((void *)v11)) + 664) = *(v256_u *)&local_268[136];
            *(v256_u *)(((char *)((void *)v11)) + 692) = v54;
            if ((void *)v50 != local_268) {
                v55 = *(uint32_u *)&local_1a4[16];
                *(uint32_u *)(((char *)((void *)v11)) + 740) = v55;
                if (v55 != 0) {
                    v56 = (int64_t)v55 << 2;
                    v57 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v11)) + v57 + 724) = *(uint32_u *)(local_838 + v57 + 1684);
                        v57 = v57 + 4;
                    } while (v56 != v57);
                }
            }
            v58 = ((char *)((void *)v11)) + 744;
            *(ptr_u *)&local_838[72] = &local_148;
            if ((void *)v58 == local_190) {
                v59 = (uint64_t)&local_148;
            } else {
                v60 = ((char *)((void *)v11)) + 752;
                v61 = *(uint16_u *)v60;
                v62 = *(uint16_u *)&local_190[8];
                if (v61 == v62 || *(uint16_u *)(((char *)((void *)v11)) + 754) == 0) {
                    v63 = v61;
                    v64 = v62;
                } else {
                    v65 = *(uint64_u *)v58;
                    if (v65 == 0) {
                        v63 = v61;
                        v64 = v62;
                    } else {
                        sub_144d9c130(v65);
                        v63 = *(uint16_u *)v60;
                        v64 = *(uint16_u *)&local_190[8];
                    }
                }
                if (v63 != v64) {
                    *(uint16_u *)v60 = v64;
                    *(uint16_u *)(((char *)((void *)v11)) + 754) = v64;
                    if (v64 == 0) {
                        *(uint64_u *)v58 = 0;
                        v59 = (uint64_t)&local_148;
                        goto L_b48;
                    }
                    v66 = (void *)sub_144d9c140(4, (uint32_t)v64 << 2);
                    v67 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v68 = v_eq32x8(v67, v67);
                    v69 = (uint64_t)v64 + 0x3fffffffffffffff;
                    v70 = v69 & 0x3fffffffffffffff;
                    v71 = v70 - ((uint32_t)v69 & 7) + 8;
                    v72 = or256(v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v73 = 0;
                    v74 = 0;
                    do {
                        v75 = ((char *)(v66)) + v73;
                        v73 = v73 + 32;
                        v76 = v_shuffle64x4(zext256_64(v74), zext256_64(v74), 0, 0, 0, 0);
                        v77 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v75 + 24), (uint128_t)((uint64_t)v75 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v75 + 16), (uint128_t)((uint64_t)v75 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v75 + 8), (uint128_t)((uint64_t)v75 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)((uint64_t)v75 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v78 = xor256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), v68);
                        v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v76, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v76, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)));
                        v80 = xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v68);
                        v81 = (((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v78, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v78)));
                        v82 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v81, v81, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v66,   v74,   0,   trunc128_256(v82),   0,   extract128_256(v82, 128));
                        v74 = v74 + 8;
                    } while (v71 != v74);
                    *(ptr_u *)v58 = v66;
                    v64 = *(uint16_u *)v60;
                    v59 = *(uint64_u *)&local_838[72];
                    self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                } else {
                    v66 = *(ptr_u *)v58;
                    v59 = (uint64_t)&local_148;
                }
                if (v64 != 0) {
                    v83 = *(ptr_u *)local_190;
                    v84 = (uint32_t)v64 << 2;
                    v85 = 0;
                    do {
                        *(uint32_u *)(((char *)(v66)) + v85) = *(uint32_u *)(((char *)(v83)) + v85);
                        v85 = v85 + 4;
                    } while (v84 != v85);
                }
            }
        L_b48:
            v86 = *(v256_u *)&local_190[16];
            *(v256_u *)(((char *)((void *)v11)) + 784) = *(v256_u *)&local_190[40];
            *(v256_u *)(((char *)((void *)v11)) + 760) = v86;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v11)) + 816)), ((struct s_140008d40_0 *)(v59)));
            memcpy(((char *)((void *)v11)) + 832, ((void *)(*(uint64_u *)&local_838[48])), 157);
            v87 = *(v256_u *)local_7d8;
            v88 = *(v256_u *)&local_7d8[32];
            v89 = *(uint32_u *)&local_7d8[72];
            *(uint64_u *)&local_608[64] = *(uint64_u *)&local_7d8[64];
            *(v256_u *)&local_608[32] = v88;
            *(v256_u *)local_608 = v87;
            v90 = *(v256_u *)&local_7d8[80];
            v91 = *(v256_u *)&local_7d8[96];
            *(uint32_u *)&local_608[72] = v89;
            *(v256_u *)&local_608[80] = v90;
            *(v256_u *)&local_608[96] = v91;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v92 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_608[128] = *(uint8_t *)&local_7d8[128];
                if (v92 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint8_t *)&local_608[128] = *(uint8_t *)&local_7d8[128];
            }
            v93 = *(v256_u *)local_750;
            v94 = *(v256_u *)&local_750[28];
            v95 = *(uint32_u *)&local_7d8[132];
            v96 = *(uint32_u *)&local_714[16];
            *(ptr_u *)&local_838[48] = local_750;
            *(uint32_u *)&local_608[132] = v95;
            *(v256_u *)&local_608[136] = v93;
            *(v256_u *)&local_608[164] = v94;
            *(uint32_u *)&local_544[16] = v96;
            if (v96 != 0) {
                memcpy(local_544, ((void *)(*(uint64_u *)&local_838[56])), (int64_t)v96 << 2);
            }
            v97 = *(uint16_u *)&local_714[28];
            *(uint64_u *)local_530 = 0;
            *(uint32_u *)&local_530[8] = 0;
            if (v97 != 0) {
                *(uint16_u *)&local_530[8] = v97;
                *(uint16_u *)&local_530[10] = v97;
                v98 = (void *)sub_144d9c140(4, (uint64_t)v97 << 2);
                v99 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v100 = v_eq32x8(v99, v99);
                v101 = (uint64_t)v97 + 0x3fffffffffffffff;
                v102 = v101 & 0x3fffffffffffffff;
                v103 = v102 - ((uint32_t)v101 & 7) + 8;
                v104 = or256(v_shuffle64x4(zext256_64(v102), zext256_64(v102), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v105 = 0;
                v106 = 0;
                do {
                    v107 = ((char *)(v98)) + v105;
                    v105 = v105 + 32;
                    v108 = v_shuffle64x4(zext256_64(v106), zext256_64(v106), 0, 0, 0, 0);
                    v109 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v107 + 24), (uint128_t)((uint64_t)v107 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v107 + 16), (uint128_t)((uint64_t)v107 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v107 + 8), (uint128_t)((uint64_t)v107 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v107, (uint128_t)((uint64_t)v107 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v110 = xor256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), v100);
                    v111 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v104)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v108, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v104)));
                    v112 = xor256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), v100);
                    v113 = (((uint128_t)v_truncsats32to16x4(extract128_256(v112, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v112))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v110, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v110)));
                    v114 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v113, v113, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v98,   v106,   0,   trunc128_256(v114),   0,   extract128_256(v114, 128));
                    v106 = v106 + 8;
                } while (v103 != v106);
                *(ptr_u *)local_530 = v98;
                self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                v115 = *(uint16_u *)&local_530[8];
                if (v115 != 0) {
                    v116 = *(ptr_u *)&local_714[20];
                    v117 = (uint32_t)v115 << 2;
                    v118 = 0;
                    do {
                        *(uint32_u *)(((char *)(v98)) + v118) = *(uint32_u *)(((char *)(v116)) + v118);
                        v118 = v118 + 4;
                    } while (v117 != v118);
                }
            }
            v119 = *(v256_u *)local_6f0;
            v120 = *(uint8_t *)&local_6b8[15];
            *(v256_u *)&local_530[40] = *(v256_u *)&local_6f0[24];
            *(v256_u *)&local_530[16] = v119;
            if (v120 < 0) {
                local_4e8 = *(uint128_t *)*(uint64_u *)&local_838[64];
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_4e8)), ((void *)(*(uint64_u *)local_6b8)), *(uint16_u *)&local_6b8[8]);
            }
            memcpy(&local_4d8, ((void *)(*(uint64_u *)&local_838[80])), 157);
            local_4d8 = self->f0x2c_32;
            v121 = ((char *)((void *)v11)) + 992;
            v122 = *(v256_u *)local_608;
            v123 = *(v256_u *)&local_608[32];
            v124 = *(v256_u *)&local_608[64];
            *(v256_u *)(((char *)((void *)v11)) + 1088) = *(v256_u *)&local_608[96];
            *(v256_u *)(((char *)((void *)v11)) + 1056) = v124;
            *(v256_u *)(((char *)((void *)v11)) + 1024) = v123;
            *(v256_u *)v121 = v122;
            *(uint8_t *)(((char *)((void *)v11)) + 1120) = *(uint8_t *)&local_608[128];
            *(uint32_u *)(((char *)((void *)v11)) + 1124) = *(uint32_u *)&local_608[132];
            v125 = *(v256_u *)&local_608[136];
            *(v256_u *)(((char *)((void *)v11)) + 1156) = *(v256_u *)&local_608[164];
            *(v256_u *)(((char *)((void *)v11)) + 1128) = v125;
            if ((void *)v121 != local_608) {
                v126 = *(uint32_u *)&local_544[16];
                *(uint32_u *)(((char *)((void *)v11)) + 1204) = v126;
                if (v126 != 0) {
                    v127 = (int64_t)v126 << 2;
                    v128 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v11)) + v128 + 1188) = *(uint32_u *)(local_838 + v128 + 756);
                        v128 = v128 + 4;
                    } while (v127 != v128);
                }
            }
            v129 = ((char *)((void *)v11)) + 1208;
            if ((void *)v129 == local_530) {
                v130 = (uint64_t)local_6f0;
            } else {
                v131 = ((char *)((void *)v11)) + 1216;
                v132 = *(uint16_u *)v131;
                v133 = *(uint16_u *)&local_530[8];
                if (v132 == v133 || *(uint16_u *)(((char *)((void *)v11)) + 1218) == 0) {
                    v134 = v132;
                    v135 = v133;
                } else {
                    v136 = *(uint64_u *)v129;
                    if (v136 == 0) {
                        v134 = v132;
                        v135 = v133;
                    } else {
                        sub_144d9c130(v136);
                        v134 = *(uint16_u *)v131;
                        v135 = *(uint16_u *)&local_530[8];
                    }
                }
                if (v134 != v135) {
                    *(uint16_u *)v131 = v135;
                    *(uint16_u *)(((char *)((void *)v11)) + 1218) = v135;
                    if (v135 == 0) {
                        *(uint64_u *)v129 = 0;
                        v130 = (uint64_t)local_6f0;
                        goto L_b83;
                    }
                    *(ptr_u *)&local_838[88] = local_6f0;
                    v137 = (void *)sub_144d9c140(4, (uint32_t)v135 << 2);
                    v138 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v139 = v_eq32x8(v138, v138);
                    v140 = (uint64_t)v135 + 0x3fffffffffffffff;
                    v141 = v140 & 0x3fffffffffffffff;
                    v142 = v141 - ((uint32_t)v140 & 7) + 8;
                    v143 = or256(v_shuffle64x4(zext256_64(v141), zext256_64(v141), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v144 = 0;
                    v145 = 0;
                    do {
                        v146 = ((char *)(v137)) + v144;
                        v144 = v144 + 32;
                        v147 = v_shuffle64x4(zext256_64(v145), zext256_64(v145), 0, 0, 0, 0);
                        v148 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v146 + 24), (uint128_t)((uint64_t)v146 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v146 + 16), (uint128_t)((uint64_t)v146 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v146 + 8), (uint128_t)((uint64_t)v146 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v146, (uint128_t)((uint64_t)v146 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v149 = xor256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), v139);
                        v150 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v147, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v143)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v147, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v143)));
                        v151 = xor256(v_shuffle64x4(v150, v150, 0, 2, 1, 3), v139);
                        v152 = (((uint128_t)v_truncsats32to16x4(extract128_256(v151, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v151))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v149, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v149)));
                        v153 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v152, v152, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v137,   v145,   0,   trunc128_256(v153),   0,   extract128_256(v153, 128));
                        v145 = v145 + 8;
                    } while (v142 != v145);
                    *(ptr_u *)v129 = v137;
                    v135 = *(uint16_u *)v131;
                    v130 = *(uint64_u *)&local_838[88];
                    self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                } else {
                    v137 = *(ptr_u *)v129;
                    v130 = (uint64_t)local_6f0;
                }
                if (v135 != 0) {
                    v154 = *(ptr_u *)local_530;
                    v155 = (uint32_t)v135 << 2;
                    v156 = 0;
                    do {
                        *(uint32_u *)(((char *)(v137)) + v156) = *(uint32_u *)(((char *)(v154)) + v156);
                        v156 = v156 + 4;
                    } while (v155 != v156);
                }
            }
        L_b83:
            v157 = *(v256_u *)&local_530[16];
            *(v256_u *)(((char *)((void *)v11)) + 1248) = *(v256_u *)&local_530[40];
            *(v256_u *)(((char *)((void *)v11)) + 1224) = v157;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v11)) + 1280)), ((struct s_140008d40_0 *)(&local_4e8)));
            memcpy(((char *)((void *)v11)) + 1296, &local_4d8, 157);
            v158 = *(v256_u *)local_7d8;
            v159 = *(v256_u *)&local_7d8[32];
            v160 = *(uint32_u *)&local_7d8[72];
            *(uint64_u *)&local_438[64] = *(uint64_u *)&local_7d8[64];
            *(v256_u *)&local_438[32] = v159;
            *(v256_u *)local_438 = v158;
            v161 = *(v256_u *)&local_7d8[80];
            v162 = *(v256_u *)&local_7d8[96];
            *(uint32_u *)&local_438[72] = v160;
            *(v256_u *)&local_438[80] = v161;
            *(v256_u *)&local_438[96] = v162;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v163 = *(ptr_u *)&local_838[56];
                v164 = *(ptr_u *)&local_838[48];
                v165 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_438[128] = *(uint8_t *)&local_7d8[128];
                if (v165 == 0) {
                    sub_1455db994();
                }
            } else {
                v163 = *(ptr_u *)&local_838[56];
                v164 = *(ptr_u *)&local_838[48];
                *(uint8_t *)&local_438[128] = *(uint8_t *)&local_7d8[128];
            }
            v166 = *(v256_u *)v164;
            v167 = *(v256_u *)(((char *)(v164)) + 28);
            v168 = *(uint32_u *)&local_714[16];
            *(uint32_u *)&local_438[132] = *(uint32_u *)&local_7d8[132];
            *(v256_u *)&local_438[136] = v166;
            *(v256_u *)&local_438[164] = v167;
            *(uint32_u *)&local_374[16] = v168;
            if (v168 != 0) {
                memcpy(local_374, v163, (int64_t)v168 << 2);
            }
            v169 = *(uint16_u *)&local_714[28];
            *(uint64_u *)local_360 = 0;
            *(uint32_u *)&local_360[8] = 0;
            if (v169 != 0) {
                *(uint16_u *)&local_360[8] = v169;
                *(uint16_u *)&local_360[10] = v169;
                v170 = (void *)sub_144d9c140(4, (uint64_t)v169 << 2);
                v171 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v172 = v_eq32x8(v171, v171);
                v173 = (uint64_t)v169 + 0x3fffffffffffffff;
                v174 = v173 & 0x3fffffffffffffff;
                v175 = v174 - ((uint32_t)v173 & 7) + 8;
                v176 = or256(v_shuffle64x4(zext256_64(v174), zext256_64(v174), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v177 = 0;
                v178 = 0;
                do {
                    v179 = ((char *)(v170)) + v177;
                    v177 = v177 + 32;
                    v180 = v_shuffle64x4(zext256_64(v178), zext256_64(v178), 0, 0, 0, 0);
                    v181 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v179 + 24), (uint128_t)((uint64_t)v179 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v179 + 16), (uint128_t)((uint64_t)v179 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v179 + 8), (uint128_t)((uint64_t)v179 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v179, (uint128_t)((uint64_t)v179 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v182 = xor256(v_shuffle64x4(v181, v181, 0, 2, 1, 3), v172);
                    v183 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v180, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v176)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v180, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v176)));
                    v184 = xor256(v_shuffle64x4(v183, v183, 0, 2, 1, 3), v172);
                    v185 = (((uint128_t)v_truncsats32to16x4(extract128_256(v184, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v184))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v182, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v182)));
                    v186 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v185, v185, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v170,   v178,   0,   trunc128_256(v186),   0,   extract128_256(v186, 128));
                    v178 = v178 + 8;
                } while (v175 != v178);
                *(ptr_u *)local_360 = v170;
                self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                v187 = *(uint16_u *)&local_360[8];
                if (v187 != 0) {
                    v188 = *(ptr_u *)&local_714[20];
                    v189 = (uint32_t)v187 << 2;
                    v190 = 0;
                    do {
                        *(uint32_u *)(((char *)(v170)) + v190) = *(uint32_u *)(((char *)(v188)) + v190);
                        v190 = v190 + 4;
                    } while (v189 != v190);
                }
            }
            v191 = *(v256_u *)v130;
            v192 = *(uint8_t *)&local_6b8[15];
            *(v256_u *)&local_360[40] = *(v256_u *)(v130 + 24);
            *(v256_u *)&local_360[16] = v191;
            if (v192 < 0) {
                local_318 = *(uint128_t *)*(uint64_u *)&local_838[64];
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_318)), ((void *)(*(uint64_u *)local_6b8)), *(uint16_u *)&local_6b8[8]);
            }
            memcpy(&local_308, ((void *)(*(uint64_u *)&local_838[80])), 157);
            local_308 = self->f0x30_32;
            v193 = ((char *)((void *)v11)) + 1456;
            v194 = *(v256_u *)local_438;
            v195 = *(v256_u *)&local_438[32];
            v196 = *(v256_u *)&local_438[64];
            *(v256_u *)(((char *)((void *)v11)) + 1552) = *(v256_u *)&local_438[96];
            *(v256_u *)(((char *)((void *)v11)) + 1520) = v196;
            *(v256_u *)(((char *)((void *)v11)) + 1488) = v195;
            *(v256_u *)v193 = v194;
            *(uint8_t *)(((char *)((void *)v11)) + 1584) = *(uint8_t *)&local_438[128];
            *(uint32_u *)(((char *)((void *)v11)) + 1588) = *(uint32_u *)&local_438[132];
            v197 = *(v256_u *)&local_438[136];
            *(v256_u *)(((char *)((void *)v11)) + 1620) = *(v256_u *)&local_438[164];
            *(v256_u *)(((char *)((void *)v11)) + 1592) = v197;
            if ((void *)v193 != local_438) {
                v198 = *(uint32_u *)&local_374[16];
                *(uint32_u *)(((char *)((void *)v11)) + 1668) = v198;
                if (v198 != 0) {
                    v199 = (int64_t)v198 << 2;
                    v200 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v11)) + v200 + 1652) = *(uint32_u *)(local_838 + v200 + 1220);
                        v200 = v200 + 4;
                    } while (v199 != v200);
                }
            }
            v201 = ((char *)((void *)v11)) + 1672;
            if ((void *)v201 != local_360) {
                v202 = ((char *)((void *)v11)) + 1680;
                v203 = *(uint16_u *)v202;
                v204 = *(uint16_u *)&local_360[8];
                if (v203 == v204 || *(uint16_u *)(((char *)((void *)v11)) + 1682) == 0) {
                    v205 = v203;
                    v206 = v204;
                } else {
                    v207 = *(uint64_u *)v201;
                    if (v207 == 0) {
                        v205 = v203;
                        v206 = v204;
                    } else {
                        sub_144d9c130(v207);
                        v205 = *(uint16_u *)v202;
                        v206 = *(uint16_u *)&local_360[8];
                    }
                }
                if (v205 != v206) {
                    *(uint16_u *)v202 = v206;
                    *(uint16_u *)(((char *)((void *)v11)) + 1682) = v206;
                    if (v206 == 0) {
                        *(uint64_u *)v201 = 0;
                        goto L_b118;
                    }
                    v208 = (void *)sub_144d9c140(4, (uint32_t)v206 << 2);
                    v209 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v210 = v_eq32x8(v209, v209);
                    v211 = (uint64_t)v206 + 0x3fffffffffffffff;
                    v212 = v211 & 0x3fffffffffffffff;
                    v213 = v212 - ((uint32_t)v211 & 7) + 8;
                    v214 = or256(v_shuffle64x4(zext256_64(v212), zext256_64(v212), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v215 = 0;
                    v216 = 0;
                    do {
                        v217 = ((char *)(v208)) + v215;
                        v215 = v215 + 32;
                        v218 = v_shuffle64x4(zext256_64(v216), zext256_64(v216), 0, 0, 0, 0);
                        v219 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v217 + 24), (uint128_t)((uint64_t)v217 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v217 + 16), (uint128_t)((uint64_t)v217 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v217 + 8), (uint128_t)((uint64_t)v217 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v217, (uint128_t)((uint64_t)v217 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v220 = xor256(v_shuffle64x4(v219, v219, 0, 2, 1, 3), v210);
                        v221 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v218, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v214)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v218, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v214)));
                        v222 = xor256(v_shuffle64x4(v221, v221, 0, 2, 1, 3), v210);
                        v223 = (((uint128_t)v_truncsats32to16x4(extract128_256(v222, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v222))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v220, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v220)));
                        v224 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v223, v223, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v208,   v216,   0,   trunc128_256(v224),   0,   extract128_256(v224, 128));
                        v216 = v216 + 8;
                    } while (v213 != v216);
                    *(ptr_u *)v201 = v208;
                    v206 = *(uint16_u *)v202;
                    self = ((struct class_14634dea0 *)(*(ptr_u *)&local_838[40]));
                } else {
                    v208 = *(ptr_u *)v201;
                }
                if (v206 != 0) {
                    v225 = *(ptr_u *)local_360;
                    v226 = (uint32_t)v206 << 2;
                    v227 = 0;
                    do {
                        *(uint32_u *)(((char *)(v208)) + v227) = *(uint32_u *)(((char *)(v225)) + v227);
                        v227 = v227 + 4;
                    } while (v226 != v227);
                }
            }
        L_b118:
            v228 = *(v256_u *)&local_360[16];
            *(v256_u *)(((char *)((void *)v11)) + 1712) = *(v256_u *)&local_360[40];
            *(v256_u *)(((char *)((void *)v11)) + 1688) = v228;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v11)) + 1744)), ((struct s_140008d40_0 *)(&local_318)));
            memcpy(((char *)((void *)v11)) + 1760, &local_308, 157);
            v229 = *(uint64_u *)&g_146df5b88;
            v230 = self->f0x34_32;
            v231 = self->f0x38_32 - v230;
            v232 = (uint64_t)(uint32_t)v229 * 0x5cdcfaa7 + (v229 >> 32);
            *(uint64_u *)&g_146df5b88 = v232;
            *(uint32_u *)(((char *)((void *)v11)) + 1924) = f32_to_i32_trunc((float)v231 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v232 & 0x7fff)) + v230;
            if (self->f0x3c_8 == 1) {
                v233 = ((char *)((void *)v11)) + 352;
                v234 = *(uint16_u *)v233;
                if (((uint8_t)v234 & 1) == 0) {
                    *(uint16_u *)v233 = v234 | 1;
                }
            }
            v235 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_838[72]));
            if (self->f0x3d_8 == 1) {
                v236 = ((char *)((void *)v11)) + 352;
                v237 = *(uint16_u *)v236;
                if (((uint8_t)v237 & 2) == 0) {
                    *(uint16_u *)v236 = v237 | 2;
                }
            }
            if (self->f0x3e_8 == 1) {
                v238 = ((char *)((void *)v11)) + 352;
                v239 = *(uint16_u *)v238;
                if (((uint8_t)v239 & 4) == 0) {
                    *(uint16_u *)v238 = v239 | 4;
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf12)(self)   != 0) {
                v240 = ((char *)((void *)v11)) + 352;
                v241 = *(uint16_u *)v240;
                if (!((v241 >> 9) & 1)) {
                    *(uint16_u *)v240 = v241 | 0x200;
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(&local_318)));
            if (*(uint16_u *)&local_360[10] != 0) {
                v242 = *(uint64_u *)local_360;
                if (v242 != 0) {
                    sub_144d9c130(v242);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(&local_4e8)));
            if (*(uint16_u *)&local_530[10] != 0) {
                v243 = *(uint64_u *)local_530;
                if (v243 != 0) {
                    sub_144d9c130(v243);
                }
            }
            sub_1403c9020(v235);
            if (*(uint16_u *)&local_190[10] != 0) {
                v244 = *(uint64_u *)local_190;
                if (v244 != 0) {
                    sub_144d9c130(v244);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(*(uint64_u *)&local_838[64])));
            if (*(uint16_u *)&local_714[30] != 0) {
                v245 = *(uint64_u *)&local_714[20];
                if (v245 != 0) {
                    sub_144d9c130(v245);
                }
            }
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}
