#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ceee60.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_141127cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/streaming/streaming_14420d0f0.h"
#include "americas/src/sub_story/game/system/system_144488990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

uint64_t sub_14448d1d0(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623550 *)((struct class_146623550 *)v1))->ctor(a1);
    } else {
        v1 = (void *)sub_144f97130(80);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623520 *)((struct class_146623520 *)v1))->ctor(a1);
    }
    return (uint64_t)v1;
}

uint64_t sub_14448d240(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1466235b0 *)((struct class_1466235b0 *)v1))->ctor(a1);
    } else {
        v1 = (void *)sub_144f97130(80);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623580 *)((struct class_146623580 *)v1))->ctor(a1);
    }
    return (uint64_t)v1;
}

uint64_t sub_14448d2b0(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_146623610 *)((struct class_146623610 *)v1))->ctor(a1);
    } else {
        v1 = (void *)sub_144f97130(80);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1466235e0 *)((struct class_1466235e0 *)v1))->ctor(a1);
    }
    return (uint64_t)v1;
}

struct class_1466235e0 *class_1466235e0::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466235e0_vtbl *)((void *)&g_1466235e0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_149df8f20;
    this->f0x48_8 = 1;
    v2 = (struct s_14448f8b0_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        sub_14448f8b0(v2, v1);
    }
    this->f0x30_64 = (uint64_t)v2;
    v3 = (struct s_14448f8e0_0 *)sub_144f97130(32);
    if (v3 != NULL) {
        sub_14448f8e0(v3, ((uint64_t)(&g_149df8f20)), v1);
    }
    this->f0x38_64 = (uint64_t)v3;
    this->f0x8_16 = a2;
    return this;
}

struct class_146623610 *class_146623610::ctor(uint16_t a2)
{
    this->vt = ((struct class_146623610_vtbl *)((void *)&g_146623610));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

uint64_t class_146623610::vf0(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14448d400_32 *v3;
    void *v4;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = a3;
    v1 = *(uint64_u *)(((char *)(a2)) + this->f0x10_16);
    local_20 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_14448d400_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14448d400_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_14448e5d0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28);
                *(uint64_u *)v4 = v1;
                this->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_14448e760(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28, &local_20);
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

uint64_t class_146623610::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_146623610 *self = this;
    uint64_t v1, v4, v7, v10, v19, v23, v24, v25, v37, v40, v49, v53, v54, v55, v67, v68, v74, v78, v79,
        v81, v90, v94, v95, v96, v108, v110, v119, v123, v124, v125, v137, v139, v148, v152, v153, v154,
        v167, v170, v174, v177, v182, v188, v189, v190, v195, v207, v211, v212, v213, v227, v228, v245;
    struct s_14448d480_32 *v2, *v8, *v12, *v38, *v42, *v72, *v76, *v112, *v141, *v168, *v172, *v175, *v179;
    uint32_t v3, v5, v14, v15, v18, v26, v28, v29, v31, v32, v33, v34, v35, v36, v44, v45, v48, v56, v58,
        v59, v61, v62, v63, v64, v65, v66, v85, v86, v89, v97, v99, v100, v102, v103, v104, v105, v106,
        v107, v114, v115, v118, v126, v128, v129, v131, v132, v133, v134, v135, v136, v143, v144, v147,
        v155, v157, v158, v160, v161, v162, v163, v164, v165, v166, v181, v184, v191, v193, v194, v197,
        v198, v199, v200, v201, v202, v203, v206, v214, v216, v217, v219, v220, v221, v222, v223, v224,
        v226;
    void *v6, *v11, *v17, *v41, *v47, *v70, *v75, *v82, *v83, *v88, *v111, *v117, *v140, *v146, *v171,
        *v178, *v205, *v225, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239,
        *v240, *v241, *v242, *v243, *v244;
    double v9, v13, v39, v69, v71, v73, v77, v80, v84, v109, v113, v138, v142, v169, v173, v176;
    struct s_14448d480_33 *v16;
    uint8_t v20, v22, v50, v52, v91, v93, v120, v122, v149, v151, v185, v187, v208, v210;
    struct s_14448d480_34 *v21;
    uint128_t v27, v30, v57, v60, v98, v101, v127, v130, v156, v159, v192, v196, v215, v218;
    bool v43, v180;
    struct s_14448d480_39 *v46;
    struct s_14448d480_40 *v51;
    struct s_14448d480_45 *v87;
    struct s_14448d480_46 *v92;
    struct s_14448d480_37 *v116;
    struct s_14448d480_38 *v121;
    struct s_14448d480_35 *v145;
    struct s_14448d480_36 *v150;
    struct s_14448d480_41 *v183;
    struct s_14448d480_42 *v186;
    struct s_14448d480_43 *v204;
    struct s_14448d480_44 *v209;
    uint8_t local_130[40];
    uint64_t local_108;
    uint8_t local_100[24];
    uint8_t local_e8[40];
    uint8_t local_b1[89];

    v1 = a5;
    *(uint64_u *)local_100 = *(uint64_u *)a2;
    self->sub_14448e8d0();
    v2 = (struct s_14448d480_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(ptr_u *)&local_b1[65] = (void *)sub_14448e9e0;
    *(ptr_u *)&local_b1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    *(ptr_u *)&local_100[8] = self;
    *(uint64_u *)&local_100[16] = v1;
    *(uint128_u *)local_e8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_e8)), a4);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 0))(((char *)((void *)self)) + 8, local_100, a3, a4, v1)   == 0), 0)) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = v3;
                    v8 = v2;
                    do {
                        v9 = *(double_u *)local_100;
                        v10 = v7 >> 1;
                        v11 = ((char *)((void *)v8)) + (v10 << 2);
                        v12 = ((struct s_140143bb0_42 *)(((char *)(v11)) + 4));
                        *(uint32_u *)local_130 = *(uint32_u *)v11;
                        v13 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v7 = !(v9 > v13) ? v10 : ~v10 + v7;
                        v8 = v9 > v13 ? v12 : v8;
                    } while ((int64_t)v7 > 0);
                    if (v2 != v8) {
                        v14 = *(uint32_u *)local_e8;
                        v15 = *(uint32_u *)&local_e8[4];
                        v16 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v17 = *(ptr_u *)&local_e8[8];
                        v18 = v14 - 1;
                        *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_130[24] = v18;
                        v19 = v18;
                        do {
                            v20 = v2->f0x2_8;
                            v19 = (v19 & 0xffffffffffffff00) | v20;
                            v21 = ((struct s_14448d480_34 *)(*(ptr_u *)(v16->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v20 != 0) {
                                for (;;) {
                                    v21 = (struct s_14448d480_34 *)v21->f0x10_64;
                                    v22 = (uint8_t)v19 - 1;
                                    if ((uint8_t)v19 != 1) {
                                        v19 = v22;
                                    } else {
                                        v19 = v22;
                                        break;
                                    }
                                }
                            }
                            v23 = v21->f0x0_64;
                            local_108 = v23;
                            if (v15 != 0) {
                                if (v14 == 0) goto continue_b65;
                                v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                                v26 = (v25 >> 33) ^ v25;
                                v27 = (uint8_t)v26 & 0x7f;
                                v28 = v26 >> 7;
                                for (;;) {
                                    v29 = v28 & *(uint32_u *)&local_130[24];
                                    v19 = (uint64_t)v17 + (uint64_t)v29 * 144;
                                    v30 = *(uint128_t *)v19;
                                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v31 != 0), 0)) {
                                        v32 = (uint16_t)v31;
                                        for (;;) {
                                            v33 = ctz32(v32);
                                            if (*(uint64_u *)(v19 + ((uint64_t)v33 << 3) + 16) == v23) {
                                                if ((v33 | (v29 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v34 = (v32 - 1) & v32;
                                            if (v34 == 0) break;
                                            v32 = v34;
                                        }
                                    }
                                    v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                    if (v35 != 0) {
                                        v19 = v35;
                                        goto continue_b65;
                                    }
                                    v28 = v29 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v19 = __clobbered_rcx;
                            } else {
                                v36 = *(uint32_u *)&local_130[12];
                                v19 = (uint64_t)(v36 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v19 + ((uint64_t)(v36 & 0xf) << 3) + 16) = v23;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v8);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v37 = v3;
                    v38 = v2;
                    do {
                        v39 = *(double_u *)local_100;
                        v40 = v37 >> 1;
                        v41 = ((char *)((void *)v38)) + (v40 << 2);
                        v42 = ((struct s_140143bb0_42 *)(((char *)(v41)) + 4));
                        *(uint32_u *)local_130 = *(uint32_u *)v41;
                        v43 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130)   > v39;
                        v37 = v43 ? v40 : ~v40 + v37;
                        v38 = v43 ? v38 : v42;
                    } while ((int64_t)v37 > 0);
                    if (v2 != v38) {
                        v44 = *(uint32_u *)local_e8;
                        v45 = *(uint32_u *)&local_e8[4];
                        v46 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v47 = *(ptr_u *)&local_e8[8];
                        v48 = v44 - 1;
                        *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_130[24] = v48;
                        v49 = v48;
                        do {
                            v50 = v2->f0x2_8;
                            v49 = (v49 & 0xffffffffffffff00) | v50;
                            v51 = ((struct s_14448d480_40 *)(*(ptr_u *)(v46->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v50 != 0) {
                                for (;;) {
                                    v51 = (struct s_14448d480_40 *)v51->f0x10_64;
                                    v52 = (uint8_t)v49 - 1;
                                    if ((uint8_t)v49 != 1) {
                                        v49 = v52;
                                    } else {
                                        v49 = v52;
                                        break;
                                    }
                                }
                            }
                            v53 = v51->f0x0_64;
                            local_108 = v53;
                            if (v45 != 0) {
                                if (v44 == 0) goto continue_b138;
                                v54 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                                v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                                v56 = (v55 >> 33) ^ v55;
                                v57 = (uint8_t)v56 & 0x7f;
                                v58 = v56 >> 7;
                                for (;;) {
                                    v59 = v58 & *(uint32_u *)&local_130[24];
                                    v49 = (uint64_t)v47 + (uint64_t)v59 * 144;
                                    v60 = *(uint128_t *)v49;
                                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v61 != 0), 0)) {
                                        v62 = (uint16_t)v61;
                                        for (;;) {
                                            v63 = ctz32(v62);
                                            if (*(uint64_u *)(v49 + ((uint64_t)v63 << 3) + 16) == v53) {
                                                if ((v63 | (v59 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v64 = (v62 - 1) & v62;
                                            if (v64 == 0) break;
                                            v62 = v64;
                                        }
                                    }
                                    v65 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    if (v65 != 0) {
                                        v49 = v65;
                                        goto continue_b138;
                                    }
                                    v58 = v59 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v49 = __clobbered_rcx;
                            } else {
                                v66 = *(uint32_u *)&local_130[12];
                                v49 = (uint64_t)(v66 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v49 + ((uint64_t)(v66 & 0xf) << 3) + 16) = v53;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v38);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v67 = v3;
                    v68 = v3;
                    do {
                        v69 = *(double_u *)local_100;
                        v67 = v67 >> 1;
                        v70 = ((char *)((void *)v2)) + (v67 << 2);
                        *(uint32_u *)local_130 = *(uint32_u *)v70;
                        if (!(v69 > *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130))) {
                            v71 = *(double_u *)local_100;
                            *(uint32_u *)local_130 = *(uint32_u *)v70;
                            if (*(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130)   > v71) goto continue_b94;
                            if (v68 < 2) {
                                v72 = v2;
                            } else {
                                v72 = v2;
                                do {
                                    v73 = *(double_u *)local_100;
                                    v74 = v67 >> 1;
                                    v75 = ((char *)((void *)v72)) + (v74 << 2);
                                    v76 = ((struct s_140143bb0_42 *)(((char *)(v75)) + 4));
                                    *(uint32_u *)local_130 = *(uint32_u *)v75;
                                    v77 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                                    v67 = !(v73 > v77) ? v74 : ~v74 + v67;
                                    v72 = v73 > v77 ? v76 : v72;
                                } while ((int64_t)v67 > 0);
                            }
                            v78 = (uint64_t)v70 + 4;
                            v79 = (int64_t)((uint64_t)v2 + (v68 << 2) - v78) >> 2;
                            if ((int64_t)v79 >= 1) {
                                do {
                                    v80 = *(double_u *)local_100;
                                    v81 = v79 >> 1;
                                    v82 = (void *)(v78 + (v81 << 2));
                                    v83 = ((char *)(v82)) + 4;
                                    *(uint32_u *)local_130 = *(uint32_u *)v82;
                                    v84 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                                    v79 = v84 > v80 ? v81 : ~v81 + v79;
                                    v78 = !(v84 > v80) ? (uint64_t)v83 : v78;
                                } while ((int64_t)v79 > 0);
                            }
                            if ((uint64_t)v72 == v78) goto break_b3;
                            v85 = *(uint32_u *)local_e8;
                            v86 = *(uint32_u *)&local_e8[4];
                            v87 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                            v88 = *(ptr_u *)&local_e8[8];
                            v89 = v85 - 1;
                            *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                            *(uint32_u *)&local_130[24] = v89;
                            v90 = v89;
                            do {
                                v91 = v72->f0x2_8;
                                v90 = (v90 & 0xffffffffffffff00) | v91;
                                v92 = ((struct s_14448d480_46 *)(*(ptr_u *)(v87->f0x18_64 + ((uint64_t)v72->f0x0_16 << 3))));
                                if (v91 != 0) {
                                    for (;;) {
                                        v92 = (struct s_14448d480_46 *)v92->f0x10_64;
                                        v93 = (uint8_t)v90 - 1;
                                        if ((uint8_t)v90 != 1) {
                                            v90 = v93;
                                        } else {
                                            v90 = v93;
                                            break;
                                        }
                                    }
                                }
                                v94 = v92->f0x0_64;
                                local_108 = v94;
                                if (v86 != 0) {
                                    if (v85 == 0) goto continue_b209;
                                    v95 = ((v94 >> 33) ^ v94) * 0xff51afd7ed558ccd;
                                    v96 = ((v95 >> 33) ^ v95) * 0xc4ceb9fe1a85ec53;
                                    v97 = (v96 >> 33) ^ v96;
                                    v98 = (uint8_t)v97 & 0x7f;
                                    v99 = v97 >> 7;
                                    for (;;) {
                                        v100 = v99 & *(uint32_u *)&local_130[24];
                                        v90 = (uint64_t)v88 + (uint64_t)v100 * 144;
                                        v101 = *(uint128_t *)v90;
                                        v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v102 != 0), 0)) {
                                            v103 = (uint16_t)v102;
                                            for (;;) {
                                                v104 = ctz32(v103);
                                                if (*(uint64_u *)(v90 + ((uint64_t)v104 << 3) + 16) == v94) {
                                                    if ((v104 | (v100 << 4)) == -1) goto continue_b209;
                                                    goto break_b207;
                                                }
                                                v105 = (v103 - 1) & v103;
                                                if (v105 == 0) break;
                                                v103 = v105;
                                            }
                                        }
                                        v106 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                                        if (v106 != 0) {
                                            v90 = v106;
                                            goto continue_b209;
                                        }
                                        v99 = v100 + 1;
                                    }
                                }
                            break_b207:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                                if (*(uint8_t *)&local_130[16] != 1) {
                                    v90 = __clobbered_rcx;
                                } else {
                                    v107 = *(uint32_u *)&local_130[12];
                                    v90 = (uint64_t)(v107 >> 4) * 144 + *(uint64_u *)local_130;
                                    *(uint64_u *)(v90 + ((uint64_t)(v107 & 0xf) << 3) + 16) = v94;
                                }
                            continue_b209:
                                v72 = ((struct s_140143bb0_42 *)(((char *)((void *)v72)) + 4));
                            } while ((uint64_t)v72 != v78);
                            goto break_b3;
                        }
                        v67 = ~v67 + v68;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v70)) + 4));
                    continue_b94:
                        v68 = v67;
                    } while ((int64_t)v68 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v108 = v3;
                    do {
                        v109 = *(double_u *)local_100;
                        v110 = v108 >> 1;
                        v111 = ((char *)((void *)v2)) + (v110 << 2);
                        v112 = ((struct s_140143bb0_42 *)(((char *)(v111)) + 4));
                        *(uint32_u *)local_130 = *(uint32_u *)v111;
                        v113 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v108 = v113 > v109 ? v110 : ~v110 + v108;
                        v2 = !(v113 > v109) ? v112 : v2;
                    } while ((int64_t)v108 > 0);
                }
                if (v2 != v6) {
                    v114 = *(uint32_u *)local_e8;
                    v115 = *(uint32_u *)&local_e8[4];
                    v116 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v117 = *(ptr_u *)&local_e8[8];
                    v118 = v114 - 1;
                    *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_130[24] = v118;
                    v119 = v118;
                    do {
                        v120 = v2->f0x2_8;
                        v119 = (v119 & 0xffffffffffffff00) | v120;
                        v121 = ((struct s_14448d480_38 *)(*(ptr_u *)(v116->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v120 != 0) {
                            for (;;) {
                                v121 = (struct s_14448d480_38 *)v121->f0x10_64;
                                v122 = (uint8_t)v119 - 1;
                                if ((uint8_t)v119 != 1) {
                                    v119 = v122;
                                } else {
                                    v119 = v122;
                                    break;
                                }
                            }
                        }
                        v123 = v121->f0x0_64;
                        local_108 = v123;
                        if (v115 != 0) {
                            if (v114 == 0) goto continue_b116;
                            v124 = ((v123 >> 33) ^ v123) * 0xff51afd7ed558ccd;
                            v125 = ((v124 >> 33) ^ v124) * 0xc4ceb9fe1a85ec53;
                            v126 = (v125 >> 33) ^ v125;
                            v127 = (uint8_t)v126 & 0x7f;
                            v128 = v126 >> 7;
                            for (;;) {
                                v129 = v128 & *(uint32_u *)&local_130[24];
                                v119 = (uint64_t)v117 + (uint64_t)v129 * 144;
                                v130 = *(uint128_t *)v119;
                                v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16(v127, v127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v131 != 0), 0)) {
                                    v132 = (uint16_t)v131;
                                    for (;;) {
                                        v133 = ctz32(v132);
                                        if (*(uint64_u *)(v119 + ((uint64_t)v133 << 3) + 16) == v123) {
                                            if ((v133 | (v129 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v134 = (v132 - 1) & v132;
                                        if (v134 == 0) break;
                                        v132 = v134;
                                    }
                                }
                                v135 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                if (v135 != 0) {
                                    v119 = v135;
                                    goto continue_b116;
                                }
                                v128 = v129 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v119 = __clobbered_rcx;
                        } else {
                            v136 = *(uint32_u *)&local_130[12];
                            v119 = (uint64_t)(v136 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v119 + ((uint64_t)(v136 & 0xf) << 3) + 16) = v123;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v137 = v3;
                    do {
                        v138 = *(double_u *)local_100;
                        v139 = v137 >> 1;
                        v140 = ((char *)((void *)v2)) + (v139 << 2);
                        v141 = ((struct s_140143bb0_42 *)(((char *)(v140)) + 4));
                        *(uint32_u *)local_130 = *(uint32_u *)v140;
                        v142 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v137 = !(v138 > v142) ? v139 : ~v139 + v137;
                        v2 = v138 > v142 ? v141 : v2;
                    } while ((int64_t)v137 > 0);
                }
                if (v2 != v6) {
                    v143 = *(uint32_u *)local_e8;
                    v144 = *(uint32_u *)&local_e8[4];
                    v145 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v146 = *(ptr_u *)&local_e8[8];
                    v147 = v143 - 1;
                    *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_130[24] = v147;
                    v148 = v147;
                    do {
                        v149 = v2->f0x2_8;
                        v148 = (v148 & 0xffffffffffffff00) | v149;
                        v150 = ((struct s_14448d480_36 *)(*(ptr_u *)(v145->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v149 != 0) {
                            for (;;) {
                                v150 = (struct s_14448d480_36 *)v150->f0x10_64;
                                v151 = (uint8_t)v148 - 1;
                                if ((uint8_t)v148 != 1) {
                                    v148 = v151;
                                } else {
                                    v148 = v151;
                                    break;
                                }
                            }
                        }
                        v152 = v150->f0x0_64;
                        local_108 = v152;
                        if (v144 != 0) {
                            if (v143 == 0) goto continue_b87;
                            v153 = ((v152 >> 33) ^ v152) * 0xff51afd7ed558ccd;
                            v154 = ((v153 >> 33) ^ v153) * 0xc4ceb9fe1a85ec53;
                            v155 = (v154 >> 33) ^ v154;
                            v156 = (uint8_t)v155 & 0x7f;
                            v157 = v155 >> 7;
                            for (;;) {
                                v158 = v157 & *(uint32_u *)&local_130[24];
                                v148 = (uint64_t)v146 + (uint64_t)v158 * 144;
                                v159 = *(uint128_t *)v148;
                                v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16(v156, v156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v160 != 0), 0)) {
                                    v161 = (uint16_t)v160;
                                    for (;;) {
                                        v162 = ctz32(v161);
                                        if (*(uint64_u *)(v148 + ((uint64_t)v162 << 3) + 16) == v152) {
                                            if ((v162 | (v158 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v163 = (v161 - 1) & v161;
                                        if (v163 == 0) break;
                                        v161 = v163;
                                    }
                                }
                                v164 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                                if (v164 != 0) {
                                    v148 = v164;
                                    goto continue_b87;
                                }
                                v157 = v158 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v148 = __clobbered_rcx;
                        } else {
                            v165 = *(uint32_u *)&local_130[12];
                            v148 = (uint64_t)(v165 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v148 + ((uint64_t)(v165 & 0xf) << 3) + 16) = v152;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (__builtin_expect(!!(v3 == 0), 1)) {
                    v166 = *(uint32_u *)&local_e8[4];
                } else {
                    *(ptr_u *)&local_e8[24] = v6;
                    v167 = v3;
                    v168 = v2;
                    do {
                        v169 = *(double_u *)local_100;
                        v170 = v167 >> 1;
                        v171 = ((char *)((void *)v168)) + (v170 << 2);
                        v172 = ((struct s_140143bb0_42 *)(((char *)(v171)) + 4));
                        *(uint32_u *)local_130 = *(uint32_u *)v171;
                        v173 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130);
                        v167 = !(v169 > v173) ? v170 : ~v170 + v167;
                        v168 = v169 > v173 ? v172 : v168;
                    } while ((int64_t)v167 > 0);
                    v174 = v3;
                    v175 = v2;
                    do {
                        v176 = *(double_u *)local_100;
                        v177 = v174 >> 1;
                        v178 = ((char *)((void *)v175)) + (v177 << 2);
                        v179 = ((struct s_140143bb0_42 *)(((char *)(v178)) + 4));
                        *(uint32_u *)local_130 = *(uint32_u *)v178;
                        v180 = *(double_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_130)   > v176;
                        v174 = v180 ? v177 : ~v177 + v174;
                        v175 = v180 ? v175 : v179;
                    } while ((int64_t)v174 > 0);
                    v181 = *(uint32_u *)&local_e8[4];
                    if (v2 == v168) {
                        v6 = *(ptr_u *)&local_e8[24];
                    } else {
                        v182 = *(uint64_u *)&local_e8[8];
                        v183 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v6 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_130[24] = *(uint64_u *)&local_100[16];
                        v184 = *(uint32_u *)local_e8;
                        *(uint64_u *)&local_e8[32] = v182;
                        *(uint64_u *)&local_130[32] = v184;
                        *(uint32_u *)&local_e8[20] = v184 - 1;
                        do {
                            v185 = v2->f0x2_8;
                            v182 = (v182 & 0xffffffffffffff00) | v185;
                            v186 = ((struct s_14448d480_42 *)(*(ptr_u *)(v183->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v185 != 0) {
                                for (;;) {
                                    v186 = (struct s_14448d480_42 *)v186->f0x10_64;
                                    v187 = (uint8_t)v182 - 1;
                                    if ((uint8_t)v182 != 1) {
                                        v182 = v187;
                                    } else {
                                        v182 = v187;
                                        break;
                                    }
                                }
                            }
                            v188 = v186->f0x0_64;
                            local_108 = v188;
                            if (v181 != 0) {
                                if (*(uint32_u *)&local_130[32] == 0) goto continue_b162;
                                v189 = ((v188 >> 33) ^ v188) * 0xff51afd7ed558ccd;
                                v190 = ((v189 >> 33) ^ v189) * 0xc4ceb9fe1a85ec53;
                                v191 = (v190 >> 33) ^ v190;
                                v192 = (uint8_t)v191 & 0x7f;
                                v193 = v191 >> 7;
                                for (;;) {
                                    v194 = v193 & *(uint32_u *)&local_e8[20];
                                    v195 = (uint64_t)v194 * 144;
                                    v196 = *(uint128_t *)(*(uint64_u *)&local_e8[32] + v195);
                                    v197 = movemask8x16(v_eq8x16(v196, v_shuffle8x16(v192, v192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v197 != 0), 0)) {
                                        v182 = v195 + *(uint64_u *)&local_e8[32];
                                        v198 = (uint16_t)v197;
                                        for (;;) {
                                            v199 = ctz32(v198);
                                            if (*(uint64_u *)(v182 + ((uint64_t)v199 << 3) + 16) == v188) {
                                                if ((v199 | (v194 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v200 = (v198 - 1) & v198;
                                            if (v200 == 0) break;
                                            v198 = v200;
                                        }
                                    }
                                    v201 = movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0));
                                    if (v201 != 0) {
                                        v182 = v201;
                                        goto continue_b162;
                                    }
                                    v193 = v194 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[24])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v182 = __clobbered_rcx;
                            } else {
                                v202 = *(uint32_u *)&local_130[12];
                                v182 = (uint64_t)(v202 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v182 + ((uint64_t)(v202 & 0xf) << 3) + 16) = v188;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v168);
                    }
                    v2 = v175;
                    v166 = v181;
                }
                if (v2 != v6) {
                    v203 = *(uint32_u *)local_e8;
                    v204 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v205 = *(ptr_u *)&local_e8[8];
                    v206 = v203 - 1;
                    *(uint64_u *)&local_130[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_130[24] = v206;
                    v207 = v206;
                    do {
                        v208 = v2->f0x2_8;
                        v207 = (v207 & 0xffffffffffffff00) | v208;
                        v209 = ((struct s_14448d480_44 *)(*(ptr_u *)(v204->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v208 != 0) {
                            for (;;) {
                                v209 = (struct s_14448d480_44 *)v209->f0x10_64;
                                v210 = (uint8_t)v207 - 1;
                                if ((uint8_t)v207 != 1) {
                                    v207 = v210;
                                } else {
                                    v207 = v210;
                                    break;
                                }
                            }
                        }
                        v211 = v209->f0x0_64;
                        local_108 = v211;
                        if (v166 != 0) {
                            if (v203 == 0) goto continue_b184;
                            v212 = ((v211 >> 33) ^ v211) * 0xff51afd7ed558ccd;
                            v213 = ((v212 >> 33) ^ v212) * 0xc4ceb9fe1a85ec53;
                            v214 = (v213 >> 33) ^ v213;
                            v215 = (uint8_t)v214 & 0x7f;
                            v216 = v214 >> 7;
                            for (;;) {
                                v217 = v216 & *(uint32_u *)&local_130[24];
                                v207 = (uint64_t)v205 + (uint64_t)v217 * 144;
                                v218 = *(uint128_t *)v207;
                                v219 = movemask8x16(v_eq8x16(v218, v_shuffle8x16(v215, v215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v219 != 0), 0)) {
                                    v220 = (uint16_t)v219;
                                    for (;;) {
                                        v221 = ctz32(v220);
                                        if (*(uint64_u *)(v207 + ((uint64_t)v221 << 3) + 16) == v211) {
                                            if ((v221 | (v217 << 4)) == -1) goto continue_b184;
                                            goto break_b182;
                                        }
                                        v222 = (v220 - 1) & v220;
                                        if (v222 == 0) break;
                                        v220 = v222;
                                    }
                                }
                                v223 = movemask8x16(v_select8x16(v218, v_neg8x16(v218), v218) & v_ne8x16(v218, 0));
                                if (v223 != 0) {
                                    v207 = v223;
                                    goto continue_b184;
                                }
                                v216 = v217 + 1;
                            }
                        }
                    break_b182:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_130[32])), ((struct s_1400155c0_1 *)(local_130)), &local_108);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v207 = __clobbered_rcx;
                        } else {
                            v224 = *(uint32_u *)&local_130[12];
                            v207 = (uint64_t)(v224 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v207 + ((uint64_t)(v224 & 0xf) << 3) + 16) = v211;
                        }
                    continue_b184:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v225 = *(ptr_u *)&local_e8[8];
    v226 = *(uint32_u *)local_e8;
    if (__builtin_expect(!!(v226 != 0), 1)) {
        v227 = ((uint64_t)v226 << 4) + ((uint64_t)v226 << 7);
        v228 = 0;
        do {
            v229 = ((char *)(v225)) + v228;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v229)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v229)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v229)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v229)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v229)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v229)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v229)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v229)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v229)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v229)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v229)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v229)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v229)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v229)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v229)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v228 = v228 + 144;
        } while (v227 != v228);
    }
    if (v225 != NULL) {
        sub_144d9c130(((uint64_t)(v225)));
    }
    v245 = *(uint64_u *)&local_b1[81];
    if (v245 != 0) {
        v245 = ((fn_t)v245)(v4);
    }
    return v245;
}

void sub_14448e320(struct s_14448e320_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_14448e320_32 *v3, *v4;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        a1->f0x12_8 = 1;
        return;
    }
    v2 = (void *)(a1->f0x18_64 + ((a2 % v1) << 3));
    v3 = ((struct s_14448e320_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        a1->f0x12_8 = 1;
        return;
    }
    if (v3->f0x0_64 != a2) {
        for (;;) {
            v4 = (struct s_14448e320_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                a1->f0x12_8 = 1;
                return;
            }
            if (v4->f0x0_64 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    a1->f0x28_32 = a1->f0x28_32 - 1;
    a1->f0x12_8 = 1;
    return;
}

void class_146623610::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_14448e390_32 *v2;
    uint64_t local_30;
    uint64_t local_28;

    local_30 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14448e390_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_14448e390_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_64 == a2) {
            local_28 = *(uint64_u *)sub_14448e5d0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_30);
            VCALL(a4, 9)(a4, &local_28, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

uint64_t class_146623610::vf4(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14448e420_32 *v3;
    void *v4;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = a3;
    v1 = *(uint64_u *)a2;
    local_20 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_14448e420_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14448e420_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_14448e5d0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28);
                *(uint64_u *)v4 = v1;
                this->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_14448e760(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_28, &local_20);
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

struct class_146623610 *class_146623610::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146623610::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_14448e4d0_32 *v4, *v5;
    void *v7;
    struct s_14448e4d0_33 *v12, *v13;

    this->vt = ((struct class_146623610_vtbl *)((void *)&g_146623610));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14448e4d0_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14448e4d0_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    v7 = ((char *)((void *)this)) + 48;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 == 0) {
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = this->f0x20_32;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((struct s_14448e4d0_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_14448e4d0_33 *)v12->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
                    v12 = v13;
                } while (v12 != NULL);
                v11 = this->f0x20_32;
            continue_b14:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
    }
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return;
}

void *sub_14448e5d0(struct s_14448e5d0_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    int32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_14448e5d0_32 *v9;
    struct s_14448e5d0_33 *v15, *v16;
    struct s_14448e5d0_34 *v22;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = (uint32_t)v4;
        v3 = v4;
    }
    v6 = *(uint64_u *)a2;
    v7 = v6 % v2;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_14448e5d0_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    for (;;) {
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v10;
            if (v10 != v3 || a1->f0x17_8 == 0) {
                v11 = v8;
            } else {
                local_48 = (uint64_t)a2;
                v12 = (uint32_t)sub_1400f6200(v3);
                v13 = (uint64_t)(uint32_t)v12 << 3;
                v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
                memset(v11, 0, v13);
                if (v3 != 0) {
                    v14 = 0;
                    do {
                        v15 = ((struct s_14448e5d0_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_14448e5d0_33 *)v15->f0x10_64;
                            v17 = ((char *)(v11)) + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x10_64 = *(uint64_u *)v17;
                            *(ptr_u *)v17 = v15;
                            v15 = v16;
                        }
                        v14 = v14 + 1;
                    } while (v14 != v3);
                }
                a1->f0x8_32 = v12;
                if (v8 == NULL) {
                    v18 = (uint32_t)v12;
                } else {
                    sub_144d9c130(((uint64_t)(v8)));
                    v6 = *(uint64_u *)a2;
                    v18 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v11;
                v7 = v6 % v18;
            }
            v19 = (uint64_t)(uint32_t)v7 << 3;
            v20 = ((char *)(v11)) + v19;
            v21 = *(uint64_u *)v20;
            v22 = (struct s_14448e5d0_34 *)sub_144f97130(24);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_64 = 0;
                v22->f0x10_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_14448e5d0_32 *)v9->f0x10_64;
    }
    return ((char *)((void *)v9)) + 8;
}

struct s_14448e760_16 *sub_14448e760(struct s_14448e760_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_14448e760_32 *v12, *v13;
    struct s_14448e760_16 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v7 = (void *)sub_144f97130(v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_14448e760_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_14448e760_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = ((char *)(v7)) + ((v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_14448e760_16 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_64 = *(uint64_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return v19;
}

void class_146623610::sub_14448e8d0()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_14448e8d0_32 *v10;
    struct s_14448e8d0_33 *v12;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                v4 = (void *)sub_144d9c140(2, (uint32_t)v3 << 2);
                v5 = this->f0x34_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(this->f0x38_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x38_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x38_64 = (uint64_t)v4;
                this->f0x30_32 = v3;
            }
        }
        this->f0x34_32 = v3;
        v7 = v3;
    } else {
        v7 = v1;
    }
    if (v2 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_14448e8d0_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_14448e8d0_33 *)v10->f0x10_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_14448e8d0_33 *)v12->f0x10_64;
                    v13 = v15;
                } while (v12 != NULL);
                v9 = (uint32_t)v9 + v15;
            }
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != v2);
        v7 = this->f0x34_32;
    }
    v16 = (void *)this->f0x38_64;
    v17 = v7;
    sub_14448eb70(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void *sub_14448e9e0(void *a1, struct s_14448e9e0_1 *a2)
{
    uint8_t v1, v3;
    struct s_14448e9e0_33 *v2;

    v1 = a2->f0x2_8;
    v2 = ((struct s_14448e9e0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 24) + ((uint64_t)a2->f0x0_16 << 3))));
    v3 = v1;
    while (v3 != 0) {
        v2 = (struct s_14448e9e0_33 *)v2->f0x10_64;
        v3 = v3 - 1;
    }
    return ((char *)((void *)v2)) + 8;
}

struct s_14448ea10_0 *sub_14448ea10(struct s_14448ea10_0 *a1, struct s_14448ea10_1 *a2)
{
    uint32_t v1, v3, v7, v8, v13, v17, v21;
    uint64_t v2, v5, v6, v10, v11, v12, v14, v16, v18, v22;
    void *v4, *v9, *v15, *v19;
    uint128_t v20;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 > a1->f0x0_32 * 1392 / 100), 0)) {
        v2 = sub_145503b80(v1, 87);
        sub_1423da750(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x8_64;
            v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
            v6 = 0;
            do {
                *(uint64_u *)(((char *)(v4)) + v6) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v4)) + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 144;
            } while (v5 != v6);
        }
        v7 = a2->f0x4_32;
    } else {
        v7 = v1;
    }
    if (__builtin_expect(!!(v7 == 0), 1)) {
        v8 = 0;
        a1->f0x4_32 = v8;
        return a1;
    }
    v9 = (void *)a2->f0x8_64;
    do {
        v10 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v9)) + v10))) goto continue_b14;
            v11 = (uint64_t)v9 + (v10 << 3) + 16;
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = (void *)a1->f0x8_64;
            v16 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v17 = (v16 >> 33) ^ v16;
            v18 = (v17 >> 7) & v13;
            for (;;) {
                v19 = ((char *)(v15)) + v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(((char *)(v19)) + v22) = (uint8_t)v17 & 0x7f;
            *(uint64_u *)(((char *)(v19)) + (v22 << 3) + 16) = *(uint64_u *)v11;
            v7 = v7 - 1;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = ((char *)(v9)) + 144;
    } while (v7 != 0);
    v8 = a2->f0x4_32;
    a1->f0x4_32 = v8;
    return a1;
}

void sub_14448eb70(void *a1, void *a2, uint64_t a3, struct class_146623610 *a4)
{
    uint64_t v1, v18, v28, v30, v31, v42, v43, v47, v63, v69, v87, v92, v113, v186, v189, v201, v212,
        v225, v228, v240;
    void *v2, *v3, *v4, *v7, *v23, *v29, *v32, *v44, *v66, *v75, *v79, *v98, *v118, *v123, *v124, *v126,
        *v138, *v149, *v150, *v152, *v164, *v166, *v177, *v181, *v193, *v194, *v203, *v217, *v218, *v229,
        *v235, *v236, *v238, *v248, *v250, *v254;
    int64_t v5, v187, v188, v191, v192, v204, v211, v213, v214, v215, v216, v226;
    uint32_t v6, v11, v14, v15, v16, v25, v33, v37, v40, v41, v45, v53, v56, v57, v64, v65, v67, v76,
        v80, v81, v88, v89, v90, v99, v102, v103, v109, v110, v111, v120, v125, v132, v137, v144, v151,
        v158, v163, v165, v172, v178, v179, v180, v182, v183, v184, v185, v190, v195, v198, v202, v205,
        v210, v219, v222, v227, v230, v237, v239, v245, v251;
    struct s_14448eb70_59 *v8;
    uint8_t v9, v10, v13, v17, v21, v27, v35, v36, v39, v46, v50, v55, v59, v60, v62, v68, v72, v78, v83,
        v84, v86, v91, v95, v101, v105, v106, v108, v112, v116, v122, v127, v131, v133, v136, v139, v143,
        v145, v148, v153, v157, v160, v162, v168, v171, v174, v176, v197, v200, v207, v209, v221, v224,
        v232, v234, v244, v247, v249, v253;
    struct s_14448eb70_60 *v12;
    struct s_14448eb70_61 *v19;
    bool v20, v49, v71, v94, v115, v129, v141, v155, v169, v242;
    struct s_14448eb70_62 *v22;
    struct s_14448eb70_63 *v24;
    struct s_14448eb70_64 *v26;
    struct s_14448eb70_35 *v34;
    struct s_14448eb70_36 *v38;
    struct s_14448eb70_37 *v48;
    struct s_14448eb70_38 *v51;
    struct s_14448eb70_39 *v52;
    struct s_14448eb70_40 *v54;
    struct s_14448eb70_41 *v58;
    struct s_14448eb70_42 *v61;
    struct s_14448eb70_43 *v70;
    struct s_14448eb70_44 *v73;
    struct s_14448eb70_45 *v74;
    struct s_14448eb70_46 *v77;
    struct s_14448eb70_47 *v82;
    struct s_14448eb70_48 *v85;
    struct s_14448eb70_49 *v93;
    struct s_14448eb70_50 *v96;
    struct s_14448eb70_51 *v97;
    struct s_14448eb70_52 *v100;
    struct s_14448eb70_53 *v104;
    struct s_14448eb70_54 *v107;
    struct s_14448eb70_55 *v114;
    struct s_14448eb70_56 *v117;
    struct s_14448eb70_57 *v119;
    struct s_14448eb70_58 *v121;
    struct s_14448eb70_65 *v128, *v130;
    struct s_14448eb70_66 *v134, *v135;
    struct s_14448eb70_67 *v140, *v142;
    struct s_14448eb70_68 *v146, *v147;
    struct s_14448eb70_69 *v154, *v156;
    struct s_14448eb70_70 *v159, *v161;
    struct s_14448eb70_71 *v167, *v170;
    struct s_14448eb70_72 *v173, *v175;
    struct s_14448eb70_73 *v196;
    struct s_14448eb70_74 *v199;
    struct s_14448eb70_75 *v206;
    struct s_14448eb70_76 *v208;
    struct s_14448eb70_77 *v220;
    struct s_14448eb70_78 *v223;
    struct s_14448eb70_79 *v231;
    struct s_14448eb70_80 *v233;
    struct s_14448eb70_32 *v241, *v243;
    struct s_14448eb70_33 *v246;
    struct s_14448eb70_34 *v252;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_58 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_50 = (uint64_t)a2;
                local_48 = a3;
                v3 = ((char *)(v2)) - 4;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = ((struct s_14448eb70_59 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3))));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        do {
                            v8 = (struct s_14448eb70_59 *)v8->f0x10_64;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    }
                    v11 = *(uint32_u *)a1;
                    v12 = ((struct s_14448eb70_60 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v11 << 3))));
                    if ((uint8_t)(v11 >> 16) != 0) {
                        v13 = v11 >> 16;
                        do {
                            v12 = (struct s_14448eb70_60 *)v12->f0x10_64;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    if (!(v12->f0x8_f64 > v8->f0x8_f64)) {
                        v14 = v6;
                    } else {
                        *(uint32_u *)v4 = v11;
                        *(uint32_u *)a1 = v6;
                        v15 = *(uint32_u *)v4;
                        v7 = (void *)a4->f0x18_64;
                        v14 = v15;
                        v9 = v15 >> 16;
                    }
                    v16 = *(uint32_u *)v3;
                    v17 = v16 >> 16;
                    v18 = (uint64_t)(uint16_t)v16 << 3;
                    v19 = ((struct s_14448eb70_61 *)(*(ptr_u *)(((char *)(v7)) + v18)));
                    v20 = (uint8_t)(v16 >> 16) == 0;
                    if (!v20) {
                        v21 = v17;
                        do {
                            v19 = (struct s_14448eb70_61 *)v19->f0x10_64;
                            v21 = v21 - 1;
                        } while (v21 != 0);
                    }
                    v22 = ((struct s_14448eb70_62 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v14 << 3))));
                    while (v9 != 0) {
                        v22 = (struct s_14448eb70_62 *)v22->f0x10_64;
                        v9 = v9 - 1;
                    }
                    if (v22->f0x8_f64 > v19->f0x8_f64) {
                        *(uint32_u *)v3 = v14;
                        *(uint32_u *)v4 = v16;
                        v23 = (void *)a4->f0x18_64;
                        v24 = ((struct s_14448eb70_63 *)(*(ptr_u *)(((char *)(v23)) + v18)));
                        if (!v20) {
                            do {
                                v24 = (struct s_14448eb70_63 *)v24->f0x10_64;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        }
                        v25 = *(uint32_u *)a1;
                        v26 = ((struct s_14448eb70_64 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v25 << 3))));
                        if ((uint8_t)(v25 >> 16) != 0) {
                            v27 = v25 >> 16;
                            do {
                                v26 = (struct s_14448eb70_64 *)v26->f0x10_64;
                                v27 = v27 - 1;
                            } while (v27 != 0);
                        }
                        if (v26->f0x8_f64 > v24->f0x8_f64) {
                            *(uint32_u *)v4 = v25;
                            *(uint32_u *)a1 = v16;
                        }
                    }
                } else {
                    v28 = v5 + 1;
                    v29 = (void *)a4->f0x18_64;
                    v30 = v28 >> 3;
                    v31 = v30 << 2;
                    v32 = ((char *)(a1)) + v31;
                    v33 = *(uint32_u *)v32;
                    v34 = ((struct s_14448eb70_35 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v33 << 3))));
                    v35 = v33 >> 16;
                    if ((uint8_t)(v33 >> 16) != 0) {
                        v36 = v35;
                        do {
                            v34 = (struct s_14448eb70_35 *)v34->f0x10_64;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                    }
                    v37 = *(uint32_u *)a1;
                    v38 = ((struct s_14448eb70_36 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v37 << 3))));
                    if ((uint8_t)(v37 >> 16) != 0) {
                        v39 = v37 >> 16;
                        do {
                            v38 = (struct s_14448eb70_36 *)v38->f0x10_64;
                            v39 = v39 - 1;
                        } while (v39 != 0);
                    }
                    if (__builtin_expect(!!(!(v38->f0x8_f64 > v34->f0x8_f64)), 0)) {
                        v40 = v33;
                    } else {
                        *(uint32_u *)v32 = v37;
                        *(uint32_u *)a1 = v33;
                        v41 = *(uint32_u *)v32;
                        v29 = (void *)a4->f0x18_64;
                        v40 = v41;
                        v35 = v41 >> 16;
                    }
                    v42 = v30 << 1;
                    v43 = v28 & 0xfffffffffffffff8;
                    v44 = ((char *)(a1)) + v43;
                    v45 = *(uint32_u *)v44;
                    v46 = v45 >> 16;
                    v47 = (uint64_t)(uint16_t)v45 << 3;
                    v48 = ((struct s_14448eb70_37 *)(*(ptr_u *)(((char *)(v29)) + v47)));
                    v49 = (uint8_t)(v45 >> 16) == 0;
                    if (!v49) {
                        v50 = v46;
                        do {
                            v48 = (struct s_14448eb70_37 *)v48->f0x10_64;
                            v50 = v50 - 1;
                        } while (v50 != 0);
                    }
                    v51 = ((struct s_14448eb70_38 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v40 << 3))));
                    while (v35 != 0) {
                        v51 = (struct s_14448eb70_38 *)v51->f0x10_64;
                        v35 = v35 - 1;
                    }
                    if (v51->f0x8_f64 > v48->f0x8_f64) {
                        *(uint32_u *)v44 = v40;
                        *(uint32_u *)v32 = v45;
                        v29 = (void *)a4->f0x18_64;
                        v52 = ((struct s_14448eb70_39 *)(*(ptr_u *)(((char *)(v29)) + v47)));
                        if (!v49) {
                            do {
                                v52 = (struct s_14448eb70_39 *)v52->f0x10_64;
                                v46 = v46 - 1;
                            } while (v46 != 0);
                        }
                        v53 = *(uint32_u *)a1;
                        v54 = ((struct s_14448eb70_40 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v53 << 3))));
                        if ((uint8_t)(v53 >> 16) != 0) {
                            v55 = v53 >> 16;
                            do {
                                v54 = (struct s_14448eb70_40 *)v54->f0x10_64;
                                v55 = v55 - 1;
                            } while (v55 != 0);
                        }
                        if (__builtin_expect(!!(v54->f0x8_f64 > v52->f0x8_f64), 1)) {
                            *(uint32_u *)v32 = v53;
                            *(uint32_u *)a1 = v45;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v56 = *(uint32_u *)v4;
                    v57 = *(uint32_u *)(((char *)(v4)) - v31);
                    v58 = ((struct s_14448eb70_41 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v56 << 3))));
                    v59 = v56 >> 16;
                    if ((uint8_t)(v56 >> 16) != 0) {
                        v60 = v59;
                        do {
                            v58 = (struct s_14448eb70_41 *)v58->f0x10_64;
                            v60 = v60 - 1;
                        } while (v60 != 0);
                    }
                    v61 = ((struct s_14448eb70_42 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v57 << 3))));
                    if ((uint8_t)(v57 >> 16) != 0) {
                        v62 = v57 >> 16;
                        do {
                            v61 = (struct s_14448eb70_42 *)v61->f0x10_64;
                            v62 = v62 - 1;
                        } while (v62 != 0);
                    }
                    v63 = -v30;
                    if (!(v61->f0x8_f64 > v58->f0x8_f64)) {
                        v64 = v56;
                    } else {
                        *(uint32_u *)v4 = v57;
                        *(uint32_u *)(((char *)(v4)) + (v63 << 2)) = v56;
                        v65 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v64 = v65;
                        v59 = v65 >> 16;
                    }
                    v66 = ((char *)(v4)) + v31;
                    v67 = *(uint32_u *)v66;
                    v68 = v67 >> 16;
                    v69 = (uint64_t)(uint16_t)v67 << 3;
                    v70 = ((struct s_14448eb70_43 *)(*(ptr_u *)(((char *)(v29)) + v69)));
                    v71 = (uint8_t)(v67 >> 16) == 0;
                    if (!v71) {
                        v72 = v68;
                        do {
                            v70 = (struct s_14448eb70_43 *)v70->f0x10_64;
                            v72 = v72 - 1;
                        } while (v72 != 0);
                    }
                    v73 = ((struct s_14448eb70_44 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v64 << 3))));
                    while (v59 != 0) {
                        v73 = (struct s_14448eb70_44 *)v73->f0x10_64;
                        v59 = v59 - 1;
                    }
                    if (__builtin_expect(!!(v73->f0x8_f64 > v70->f0x8_f64), 1)) {
                        *(uint32_u *)v66 = v64;
                        *(uint32_u *)v4 = v67;
                        v29 = (void *)a4->f0x18_64;
                        v74 = ((struct s_14448eb70_45 *)(*(ptr_u *)(((char *)(v29)) + v69)));
                        if (!v71) {
                            do {
                                v74 = (struct s_14448eb70_45 *)v74->f0x10_64;
                                v68 = v68 - 1;
                            } while (v68 != 0);
                        }
                        v75 = ((char *)(v4)) + (v63 << 2);
                        v76 = *(uint32_u *)v75;
                        v77 = ((struct s_14448eb70_46 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v76 << 3))));
                        if ((uint8_t)(v76 >> 16) != 0) {
                            v78 = v76 >> 16;
                            do {
                                v77 = (struct s_14448eb70_46 *)v77->f0x10_64;
                                v78 = v78 - 1;
                            } while (v78 != 0);
                        }
                        if (v77->f0x8_f64 > v74->f0x8_f64) {
                            *(uint32_u *)v4 = v76;
                            *(uint32_u *)v75 = v67;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v79 = ((char *)(v3)) + (v63 << 2);
                    v80 = *(uint32_u *)v79;
                    v81 = *(uint32_u *)(((char *)(v3)) - v43);
                    v82 = ((struct s_14448eb70_47 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v80 << 3))));
                    v83 = v80 >> 16;
                    if ((uint8_t)(v80 >> 16) != 0) {
                        v84 = v83;
                        do {
                            v82 = (struct s_14448eb70_47 *)v82->f0x10_64;
                            v84 = v84 - 1;
                        } while (v84 != 0);
                    }
                    v85 = ((struct s_14448eb70_48 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v81 << 3))));
                    if ((uint8_t)(v81 >> 16) != 0) {
                        v86 = v81 >> 16;
                        do {
                            v85 = (struct s_14448eb70_48 *)v85->f0x10_64;
                            v86 = v86 - 1;
                        } while (v86 != 0);
                    }
                    v87 = -v42;
                    if (!(v85->f0x8_f64 > v82->f0x8_f64)) {
                        v88 = v80;
                    } else {
                        *(uint32_u *)v79 = v81;
                        *(uint32_u *)(((char *)(v3)) + (v87 << 2)) = v80;
                        v89 = *(uint32_u *)v79;
                        v29 = (void *)a4->f0x18_64;
                        v88 = v89;
                        v83 = v89 >> 16;
                    }
                    v90 = *(uint32_u *)v3;
                    v91 = v90 >> 16;
                    v92 = (uint64_t)(uint16_t)v90 << 3;
                    v93 = ((struct s_14448eb70_49 *)(*(ptr_u *)(((char *)(v29)) + v92)));
                    v94 = (uint8_t)(v90 >> 16) == 0;
                    if (!v94) {
                        v95 = v91;
                        do {
                            v93 = (struct s_14448eb70_49 *)v93->f0x10_64;
                            v95 = v95 - 1;
                        } while (v95 != 0);
                    }
                    v96 = ((struct s_14448eb70_50 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v88 << 3))));
                    while (v83 != 0) {
                        v96 = (struct s_14448eb70_50 *)v96->f0x10_64;
                        v83 = v83 - 1;
                    }
                    if (__builtin_expect(!!(v96->f0x8_f64 > v93->f0x8_f64), 0)) {
                        *(uint32_u *)v3 = v88;
                        *(uint32_u *)v79 = v90;
                        v29 = (void *)a4->f0x18_64;
                        v97 = ((struct s_14448eb70_51 *)(*(ptr_u *)(((char *)(v29)) + v92)));
                        if (!v94) {
                            do {
                                v97 = (struct s_14448eb70_51 *)v97->f0x10_64;
                                v91 = v91 - 1;
                            } while (v91 != 0);
                        }
                        v98 = ((char *)(v3)) + (v87 << 2);
                        v99 = *(uint32_u *)v98;
                        v100 = ((struct s_14448eb70_52 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v99 << 3))));
                        if ((uint8_t)(v99 >> 16) != 0) {
                            v101 = v99 >> 16;
                            do {
                                v100 = (struct s_14448eb70_52 *)v100->f0x10_64;
                                v101 = v101 - 1;
                            } while (v101 != 0);
                        }
                        if (v100->f0x8_f64 > v97->f0x8_f64) {
                            *(uint32_u *)v79 = v99;
                            *(uint32_u *)v98 = v90;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v102 = *(uint32_u *)v4;
                    v103 = *(uint32_u *)v32;
                    v104 = ((struct s_14448eb70_53 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v102 << 3))));
                    v105 = v102 >> 16;
                    if ((uint8_t)(v102 >> 16) != 0) {
                        v106 = v105;
                        do {
                            v104 = (struct s_14448eb70_53 *)v104->f0x10_64;
                            v106 = v106 - 1;
                        } while (v106 != 0);
                    }
                    v107 = ((struct s_14448eb70_54 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v103 << 3))));
                    if ((uint8_t)(v103 >> 16) != 0) {
                        v108 = v103 >> 16;
                        do {
                            v107 = (struct s_14448eb70_54 *)v107->f0x10_64;
                            v108 = v108 - 1;
                        } while (v108 != 0);
                    }
                    if (!(v107->f0x8_f64 > v104->f0x8_f64)) {
                        v109 = v102;
                    } else {
                        *(uint32_u *)v4 = v103;
                        *(uint32_u *)v32 = v102;
                        v110 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v109 = v110;
                        v105 = v110 >> 16;
                    }
                    v111 = *(uint32_u *)v79;
                    v112 = v111 >> 16;
                    v113 = (uint64_t)(uint16_t)v111 << 3;
                    v114 = ((struct s_14448eb70_55 *)(*(ptr_u *)(((char *)(v29)) + v113)));
                    v115 = (uint8_t)(v111 >> 16) == 0;
                    if (!v115) {
                        v116 = v112;
                        do {
                            v114 = (struct s_14448eb70_55 *)v114->f0x10_64;
                            v116 = v116 - 1;
                        } while (v116 != 0);
                    }
                    v117 = ((struct s_14448eb70_56 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v109 << 3))));
                    while (v105 != 0) {
                        v117 = (struct s_14448eb70_56 *)v117->f0x10_64;
                        v105 = v105 - 1;
                    }
                    if (v117->f0x8_f64 > v114->f0x8_f64) {
                        *(uint32_u *)v79 = v109;
                        *(uint32_u *)v4 = v111;
                        v118 = (void *)a4->f0x18_64;
                        v119 = ((struct s_14448eb70_57 *)(*(ptr_u *)(((char *)(v118)) + v113)));
                        if (!v115) {
                            do {
                                v119 = (struct s_14448eb70_57 *)v119->f0x10_64;
                                v112 = v112 - 1;
                            } while (v112 != 0);
                        }
                        v120 = *(uint32_u *)v32;
                        v121 = ((struct s_14448eb70_58 *)(*(ptr_u *)(((char *)(v118)) + ((uint64_t)(uint16_t)v120 << 3))));
                        if ((uint8_t)(v120 >> 16) != 0) {
                            v122 = v120 >> 16;
                            do {
                                v121 = (struct s_14448eb70_58 *)v121->f0x10_64;
                                v122 = v122 - 1;
                            } while (v122 != 0);
                        }
                        if (v121->f0x8_f64 > v119->f0x8_f64) {
                            *(uint32_u *)v4 = v120;
                            *(uint32_u *)v32 = v111;
                        }
                    }
                }
                v123 = v4;
                while ((uint64_t)v123 > (uint64_t)a1) {
                    v124 = ((char *)(v123)) - 4;
                    v125 = *(uint32_u *)v124;
                    v126 = (void *)a4->f0x18_64;
                    v127 = v125 >> 16;
                    v128 = ((struct s_14448eb70_65 *)(*(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v125 << 3))));
                    v129 = (uint8_t)(v125 >> 16) == 0;
                    if (v129) {
                        v130 = v128;
                    } else {
                        v130 = v128;
                        v131 = v127;
                        do {
                            v130 = (struct s_14448eb70_65 *)v130->f0x10_64;
                            v131 = v131 - 1;
                        } while (v131 != 0);
                    }
                    v132 = *(uint32_u *)v123;
                    v133 = v132 >> 16;
                    v134 = ((struct s_14448eb70_66 *)(*(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v132 << 3))));
                    if (__builtin_expect(!!((uint8_t)(v132 >> 16) == 0), 0)) {
                        if (v134->f0x8_f64 > v130->f0x8_f64) break;
                    } else {
                        v135 = v134;
                        v136 = v133;
                        do {
                            v135 = (struct s_14448eb70_66 *)v135->f0x10_64;
                            v136 = v136 - 1;
                        } while (v136 != 0);
                        if (v135->f0x8_f64 > v130->f0x8_f64) break;
                        do {
                            v134 = (struct s_14448eb70_66 *)v134->f0x10_64;
                            v133 = v133 - 1;
                        } while (v133 != 0);
                    }
                    if (!v129) {
                        do {
                            v128 = (struct s_14448eb70_65 *)v128->f0x10_64;
                            v127 = v127 - 1;
                        } while (v127 != 0);
                    }
                    if (v128->f0x8_f64 > v134->f0x8_f64) break;
                    v123 = v124;
                }
                do {
                    v4 = ((char *)(v4)) + 4;
                    if ((uint64_t)v4 >= (uint64_t)v2) break;
                    v137 = *(uint32_u *)v4;
                    v138 = (void *)a4->f0x18_64;
                    v139 = v137 >> 16;
                    v140 = ((struct s_14448eb70_67 *)(*(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v137 << 3))));
                    v141 = (uint8_t)(v137 >> 16) == 0;
                    if (v141) {
                        v142 = v140;
                    } else {
                        v142 = v140;
                        v143 = v139;
                        do {
                            v142 = (struct s_14448eb70_67 *)v142->f0x10_64;
                            v143 = v143 - 1;
                        } while (v143 != 0);
                    }
                    v144 = *(uint32_u *)v123;
                    v145 = v144 >> 16;
                    v146 = ((struct s_14448eb70_68 *)(*(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v144 << 3))));
                    if ((uint8_t)(v144 >> 16) == 0) {
                        if (v146->f0x8_f64 > v142->f0x8_f64) break;
                    } else {
                        v147 = v146;
                        v148 = v145;
                        do {
                            v147 = (struct s_14448eb70_68 *)v147->f0x10_64;
                            v148 = v148 - 1;
                        } while (v148 != 0);
                        if (v147->f0x8_f64 > v142->f0x8_f64) break;
                        do {
                            v146 = (struct s_14448eb70_68 *)v146->f0x10_64;
                            v145 = v145 - 1;
                        } while (v145 != 0);
                    }
                    if (!v141) {
                        do {
                            v140 = (struct s_14448eb70_67 *)v140->f0x10_64;
                            v139 = v139 - 1;
                        } while (v139 != 0);
                    }
                } while (!(v140->f0x8_f64 > v146->f0x8_f64));
                v149 = v4;
                v150 = v123;
                for (;;) {
                    if ((uint64_t)v4 < (uint64_t)v2) {
                        v151 = *(uint32_u *)v123;
                        v152 = (void *)a4->f0x18_64;
                        v153 = v151 >> 16;
                        v154 = ((struct s_14448eb70_69 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v151 << 3))));
                        v155 = (uint8_t)(v151 >> 16) == 0;
                        if (v155) {
                            v156 = v154;
                        } else {
                            v156 = v154;
                            v157 = v153;
                            do {
                                v156 = (struct s_14448eb70_69 *)v156->f0x10_64;
                                v157 = v157 - 1;
                            } while (v157 != 0);
                        }
                        v158 = *(uint32_u *)v4;
                        v159 = ((struct s_14448eb70_70 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v158 << 3))));
                        v160 = v158 >> 16;
                        if ((uint8_t)(v158 >> 16) == 0) {
                            if (__builtin_expect(!!(v159->f0x8_f64 > v156->f0x8_f64), 0)) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                        } else {
                            v161 = v159;
                            v162 = v160;
                            do {
                                v161 = (struct s_14448eb70_70 *)v161->f0x10_64;
                                v162 = v162 - 1;
                            } while (v162 != 0);
                            if (__builtin_expect(!!(v161->f0x8_f64 > v156->f0x8_f64), 0)) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            do {
                                v159 = (struct s_14448eb70_70 *)v159->f0x10_64;
                                v160 = v160 - 1;
                            } while (v160 != 0);
                        }
                        if (!v155) {
                            do {
                                v154 = (struct s_14448eb70_69 *)v154->f0x10_64;
                                v153 = v153 - 1;
                            } while (v153 != 0);
                        }
                        if (__builtin_expect(!!(!(v154->f0x8_f64 > v159->f0x8_f64)), 1)) {
                            if (v149 == v4) {
                                v149 = ((char *)(v149)) + 4;
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            v163 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v158;
                            *(uint32_u *)v4 = v163;
                            v149 = ((char *)(v149)) + 4;
                            v4 = ((char *)(v4)) + 4;
                            continue;
                        }
                    }
                    if (__builtin_expect(!!((uint64_t)v150 <= (uint64_t)a1), 1)) {
                        v164 = v150;
                    } else {
                        do {
                            v164 = ((char *)(v150)) - 4;
                            v165 = *(uint32_u *)v164;
                            v166 = (void *)a4->f0x18_64;
                            v167 = ((struct s_14448eb70_71 *)(*(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v165 << 3))));
                            v168 = v165 >> 16;
                            v169 = (uint8_t)(v165 >> 16) == 0;
                            if (v169) {
                                v170 = v167;
                            } else {
                                v170 = v167;
                                v171 = v168;
                                do {
                                    v170 = (struct s_14448eb70_71 *)v170->f0x10_64;
                                    v171 = v171 - 1;
                                } while (v171 != 0);
                            }
                            v172 = *(uint32_u *)v123;
                            v173 = ((struct s_14448eb70_72 *)(*(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v172 << 3))));
                            v174 = v172 >> 16;
                            if ((uint8_t)(v172 >> 16) == 0) {
                                if (!(v173->f0x8_f64 > v170->f0x8_f64)) goto L_b179;
                            } else {
                                v175 = v173;
                                v176 = v174;
                                do {
                                    v175 = (struct s_14448eb70_72 *)v175->f0x10_64;
                                    v176 = v176 - 1;
                                } while (v176 != 0);
                                if (!(v175->f0x8_f64 > v170->f0x8_f64)) {
                                    do {
                                        v173 = (struct s_14448eb70_72 *)v173->f0x10_64;
                                        v174 = v174 - 1;
                                    } while (v174 != 0);
                                    goto L_b179;
                                }
                            }
                            goto continue_b184;
                        L_b179:
                            if (!v169) {
                                do {
                                    v167 = (struct s_14448eb70_71 *)v167->f0x10_64;
                                    v168 = v168 - 1;
                                } while (v168 != 0);
                            }
                            if (v167->f0x8_f64 > v173->f0x8_f64) {
                                v164 = v150;
                                goto L_b188;
                            }
                            v177 = ((char *)(v123)) - 4;
                            if (v123 == v150) {
                                v123 = v177;
                            } else {
                                v178 = *(uint32_u *)v177;
                                *(uint32_u *)v177 = v165;
                                *(uint32_u *)v164 = v178;
                                v123 = v177;
                            }
                        continue_b184:
                            v150 = v164;
                        } while ((uint64_t)v150 > (uint64_t)a1);
                    }
                L_b188:
                    if (v4 == v2 && v164 == a1) break;
                    if (v164 == a1) {
                        v179 = *(uint32_u *)v123;
                        if (v149 == v4) {
                            v180 = v179;
                        } else {
                            *(uint32_u *)v123 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v179;
                            v180 = *(uint32_u *)v123;
                        }
                        *(uint32_u *)v123 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = v180;
                        v4 = ((char *)(v4)) + 4;
                        v123 = ((char *)(v123)) + 4;
                        v149 = ((char *)(v149)) + 4;
                        v150 = a1;
                    } else {
                        v150 = ((char *)(v164)) - 4;
                        if (v4 == v2) {
                            v181 = ((char *)(v123)) - 4;
                            v182 = *(uint32_u *)v181;
                            if (v164 == v123) {
                                v183 = v182;
                            } else {
                                v184 = *(uint32_u *)v150;
                                *(uint32_u *)v150 = v182;
                                *(uint32_u *)v181 = v184;
                                v183 = v184;
                            }
                            v149 = ((char *)(v149)) - 4;
                            *(uint32_u *)v181 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v183;
                            v123 = v181;
                        } else {
                            v185 = *(uint32_u *)v4;
                            *(uint32_u *)v4 = *(uint32_u *)v150;
                            *(uint32_u *)v150 = v185;
                            v4 = ((char *)(v4)) + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v123 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v149))) {
                    sub_14448eb70(a1, v123, a3, a4);
                    a2 = v2;
                    a1 = v149;
                } else {
                    sub_14448eb70(v149, v2, a3, a4);
                    local_58 = (uint64_t)v123;
                    a2 = v123;
                    v2 = v123;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v186 = (v1 >> 2) - 1;
        v187 = v186 >> 1;
        v188 = v1 >> 3;
        for (;;) {
            v189 = v188 - 1;
            v190 = *(uint32_u *)(((char *)(a1)) + (v188 << 2) - 4);
            if (v188 > v187) {
                v191 = v189;
            } else {
                v192 = v189;
                do {
                    v193 = (void *)a4->f0x18_64;
                    v194 = ((char *)(a1)) + (v192 << 3);
                    v195 = *(uint32_u *)(((char *)(v194)) + 8);
                    v196 = ((struct s_14448eb70_73 *)(*(ptr_u *)(((char *)(v193)) + ((uint64_t)(uint16_t)v195 << 3))));
                    if ((uint8_t)(v195 >> 16) != 0) {
                        v197 = v195 >> 16;
                        do {
                            v196 = (struct s_14448eb70_73 *)v196->f0x10_64;
                            v197 = v197 - 1;
                        } while (v197 != 0);
                    }
                    v198 = *(uint32_u *)(((char *)(v194)) + 4);
                    v199 = ((struct s_14448eb70_74 *)(*(ptr_u *)(((char *)(v193)) + ((uint64_t)(uint16_t)v198 << 3))));
                    if ((uint8_t)(v198 >> 16) != 0) {
                        v200 = v198 >> 16;
                        do {
                            v199 = (struct s_14448eb70_74 *)v199->f0x10_64;
                            v200 = v200 - 1;
                        } while (v200 != 0);
                    }
                    v201 = v192 << 1;
                    v191 = !(v199->f0x8_f64 > v196->f0x8_f64) ? v201 + 2 : v201 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v192 << 2)) = *(uint32_u *)(((char *)(a1)) + (v191 << 2));
                    v192 = v191;
                } while (v192 < v187);
            }
            if (((uint8_t)v1 & 4) == 0 && v191 == v187) {
                *(uint32_u *)(((char *)(a1)) + (v187 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v191 = v186;
            }
            if (__builtin_expect(!!(v191 >= v188), 0)) {
                v202 = v190 >> 16;
                for (;;) {
                    v203 = (void *)a4->f0x18_64;
                    v204 = (v191 - 1) >> 1;
                    v205 = *(uint32_u *)(((char *)(a1)) + (v204 << 2));
                    v206 = ((struct s_14448eb70_75 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)(uint16_t)v205 << 3))));
                    if (__builtin_expect(!!((uint8_t)(v205 >> 16) != 0), 0)) {
                        v207 = v205 >> 16;
                        do {
                            v206 = (struct s_14448eb70_75 *)v206->f0x10_64;
                            v207 = v207 - 1;
                        } while (v207 != 0);
                    }
                    v208 = ((struct s_14448eb70_76 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)(uint16_t)v190 << 3))));
                    if ((uint8_t)(v190 >> 16) != 0) {
                        v209 = v202;
                        do {
                            v208 = (struct s_14448eb70_76 *)v208->f0x10_64;
                            v209 = v209 - 1;
                        } while (v209 != 0);
                    }
                    if (!(v208->f0x8_f64 > v206->f0x8_f64)) break;
                    *(uint32_u *)(((char *)(a1)) + (v191 << 2)) = v205;
                    if (v204 < v188) {
                        v191 = v204;
                        break;
                    }
                    v191 = v204;
                }
            }
            *(uint32_u *)(((char *)(a1)) + (v191 << 2)) = v190;
            if (v188 > 1) {
                v188 = v189;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 4;
            v210 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v211 = (uint64_t)a2 - (uint64_t)a1;
            v212 = v211 >> 2;
            v213 = v212 - 1;
            v214 = v213 >> 1;
            if (v214 < 1) {
                v215 = 0;
            } else {
                v216 = 0;
                do {
                    v217 = (void *)a4->f0x18_64;
                    v218 = ((char *)(a1)) + (v216 << 3);
                    v219 = *(uint32_u *)(((char *)(v218)) + 8);
                    v220 = ((struct s_14448eb70_77 *)(*(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v219 << 3))));
                    if ((uint8_t)(v219 >> 16) != 0) {
                        v221 = v219 >> 16;
                        do {
                            v220 = (struct s_14448eb70_77 *)v220->f0x10_64;
                            v221 = v221 - 1;
                        } while (v221 != 0);
                    }
                    v222 = *(uint32_u *)(((char *)(v218)) + 4);
                    v223 = ((struct s_14448eb70_78 *)(*(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v222 << 3))));
                    if ((uint8_t)(v222 >> 16) != 0) {
                        v224 = v222 >> 16;
                        do {
                            v223 = (struct s_14448eb70_78 *)v223->f0x10_64;
                            v224 = v224 - 1;
                        } while (v224 != 0);
                    }
                    v225 = v216 << 1;
                    v215 = !(v223->f0x8_f64 > v220->f0x8_f64) ? v225 + 2 : v225 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v216 << 2)) = *(uint32_u *)(((char *)(a1)) + (v215 << 2));
                    v216 = v215;
                } while (v216 < v214);
            }
            if (((uint8_t)v211 & 4) == 0 && v215 == v214) {
                *(uint32_u *)(((char *)(a1)) + (v214 << 2)) = *(uint32_u *)(((char *)(a1)) + (v212 << 2) - 4);
                v215 = v213;
            }
            if (v215 < 1) {
                v226 = v215;
            } else {
                v227 = v210 >> 16;
                do {
                    v228 = v215 - 1;
                    v229 = (void *)a4->f0x18_64;
                    v226 = v228 >> 1;
                    v230 = *(uint32_u *)(((char *)(a1)) + (v226 << 2));
                    v231 = ((struct s_14448eb70_79 *)(*(ptr_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v230 << 3))));
                    if ((uint8_t)(v230 >> 16) != 0) {
                        v232 = v230 >> 16;
                        do {
                            v231 = (struct s_14448eb70_79 *)v231->f0x10_64;
                            v232 = v232 - 1;
                        } while (v232 != 0);
                    }
                    v233 = ((struct s_14448eb70_80 *)(*(ptr_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v210 << 3))));
                    if ((uint8_t)(v210 >> 16) != 0) {
                        v234 = v227;
                        do {
                            v233 = (struct s_14448eb70_80 *)v233->f0x10_64;
                            v234 = v234 - 1;
                        } while (v234 != 0);
                    }
                    if (__builtin_expect(!!(!(v233->f0x8_f64 > v231->f0x8_f64)), 1)) {
                        v226 = v215;
                        goto continue_b251;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v215 << 2)) = v230;
                    v215 = v226;
                } while (v228 > 1);
            }
        continue_b251:
            *(uint32_u *)(((char *)(a1)) + (v226 << 2)) = v210;
            if (v211 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v235 = ((char *)(a1)) + 4;
    if (v235 == a2) {
        return;
    }
    v236 = a1;
    do {
        v237 = *(uint32_u *)(((char *)(v236)) + 4);
        v238 = (void *)a4->f0x18_64;
        v239 = v237 >> 16;
        v240 = (uint64_t)(uint16_t)v237 << 3;
        v241 = ((struct s_14448eb70_32 *)(*(ptr_u *)(((char *)(v238)) + v240)));
        v242 = (uint8_t)(v237 >> 16) == 0;
        if (v242) {
            v243 = v241;
        } else {
            v243 = v241;
            v244 = v239;
            do {
                v243 = (struct s_14448eb70_32 *)v243->f0x10_64;
                v244 = v244 - 1;
            } while (v244 != 0);
        }
        v245 = *(uint32_u *)a1;
        v246 = ((struct s_14448eb70_33 *)(*(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v245 << 3))));
        if ((uint8_t)(v245 >> 16) != 0) {
            v247 = v245 >> 16;
            do {
                v246 = (struct s_14448eb70_33 *)v246->f0x10_64;
                v247 = v247 - 1;
            } while (v247 != 0);
        }
        if (!(v246->f0x8_f64 > v243->f0x8_f64)) {
            v248 = v235;
            for (;;) {
                if (!v242) {
                    v249 = v239;
                    do {
                        v241 = (struct s_14448eb70_32 *)v241->f0x10_64;
                        v249 = v249 - 1;
                    } while (v249 != 0);
                }
                v250 = ((char *)(v248)) - 4;
                v251 = *(uint32_u *)v250;
                v252 = ((struct s_14448eb70_34 *)(*(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v251 << 3))));
                if ((uint8_t)(v251 >> 16) != 0) {
                    v253 = v251 >> 16;
                    do {
                        v252 = (struct s_14448eb70_34 *)v252->f0x10_64;
                        v253 = v253 - 1;
                    } while (v253 != 0);
                }
                if (!(v252->f0x8_f64 > v241->f0x8_f64)) break;
                *(uint32_u *)v248 = v251;
                v238 = (void *)a4->f0x18_64;
                v241 = ((struct s_14448eb70_32 *)(*(ptr_u *)(((char *)(v238)) + v240)));
                v248 = v250;
            }
        } else {
            sub_140301860(a1, v235, ((char *)(v236)) + 8);
            v248 = a1;
        }
        v254 = ((char *)(v235)) + 4;
        *(uint32_u *)v248 = v237;
        v236 = v235;
        v235 = v254;
    } while (v235 != a2);
    return;
}

struct s_14448f8b0_0 *sub_14448f8b0(struct s_14448f8b0_0 *a1, void *a2)
{
    a1->f0x0_16 = 0xffff;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = (uint64_t)&g_149df8f20;
    return a1;
}

struct s_14448f8e0_0 *sub_14448f8e0(struct s_14448f8e0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_16 = 0xffff;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_64 = a2;
    return a1;
}

int32_t class_1466235e0::sub_14448f900(void *a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)(((char *)(a2)) + this->f0x8_16);
    return sub_14448fdc0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_8);
}

void class_1466235e0::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v8;
    struct s_14448f930_32 *v2;
    uint32_t v4, v5, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v7, *v13;
    uint128_t v10, v14;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint64_u *)a2;
    *(uint16_u *)local_28 = 0;
    v2 = (struct s_14448f930_32 *)this->f0x38_64;
    if ((uint8_t)sub_1444921c0(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), v1, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_28))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + ((uint32_t)*(uint16_u *)local_28 << 4));
    local_30 = v3;
    if (a4->f0x4_32 != 0) {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v7 = (void *)a4->f0x8_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v3) {
                        if ((v17 | (v12 << 4)) != -1) goto break_b13;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    if (v18 == 0) break;
                    v16 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                return;
            }
            v11 = v12 + 1;
        }
    }
break_b13:
    sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
    if (*(uint8_t *)&local_28[16] == 1) {
        v19 = *(uint32_u *)&local_28[12];
        *(uint64_u *)((uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v19 & 0xf) << 3) + 16) = v3;
    }
    return;
}

int32_t class_1466235e0::vf2(uint64_t a2)
{
    return sub_1444913e0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
}

int32_t class_1466235e0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_14448faa0_32 *v1;
    uint64_t v2;
    void *v3;
    uint16_t local_32;
    uint64_t local_30;

    local_32 = 0;
    v1 = (struct s_14448faa0_32 *)this->f0x30_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_32)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = ((char *)((void *)this)) + 16;
        local_30 = *(uint64_u *)(this->f0x28_64 + ((uint32_t)local_32 << 4) + 8);
        VCALL(a4, 9)(a4, &local_30, a3, this->f0x8_16, a2);
        v2 = sub_1444913e0(((struct s_14448fdc0_0 *)(v3)), a2);
    }
    return v2;
}

struct class_1466235e0 *class_1466235e0::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_1466235e0_vtbl *)((void *)&g_1466235e0));
    v1 = (struct s_14448fc20_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14448fc20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        this->f0x30_64 = 0;
    }
    v2 = (struct s_14448fc20_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14448fc20(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        this->f0x38_64 = 0;
    }
    if (this->f0x48_8 == 0) {
        v3 = (void *)this->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, 1);
            this->f0x40_64 = 0;
        }
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void sub_14448fc20(struct s_14448fc20_0 *a1)
{
    void *v1, *v11, *v16, *v18;
    uint32_t v2, v3, v4, v8, v12, v17;
    int16_t v5, v9;
    struct s_14448fc20_33 *v6;
    uint64_t v7, v10, v14, v15;
    struct s_14448fc20_34 *v13;

    if (a1->f0x0_16 == 0xffff) {
        return;
    }
    v1 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v1 = a1->f0x0_16;
    v2 = 1;
    v3 = 1;
    do {
        v4 = v2 - 1;
        v5 = *(uint16_u *)(((char *)(v1)) + ((uint64_t)v4 << 1));
        if (v5 == 0xffff) {
            v6 = NULL;
        } else {
            v6 = (struct s_14448fc20_33 *)((uint32_t)(uint8_t)v5 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v5 >> 8) << 3)));
        }
        if (__builtin_expect(!!(v6->f0x2_16 == 0xffff), 0)) {
            v2 = v4;
        } else {
            v7 = 0;
            do {
                v8 = v4 + v7;
                v9 = *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)(uint8_t)v7 << 1) + 2);
                if (v8 != v3) goto continue_b11;
                v10 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v11 = (void *)sub_144d9c140(2, v10 << 1);
                if (v3 != 0) {
                    memcpy(v11, v1, (uint64_t)v3 << 1);
                }
                sub_144d9c130(((uint64_t)(v1)));
                v1 = v11;
                v3 = v10;
            continue_b11:
                v12 = (uint32_t)v7 + 1;
                *(uint16_u *)(((char *)(v1)) + ((uint64_t)v8 << 1)) = v9;
                v7 = v12;
            } while ((uint8_t)v12 <= v6->f0x0_8);
            v2 = v4 + v12;
        }
        a1->f0x4_32 = a1->f0x4_32 - 1;
        v13 = ((struct s_14448fc20_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v5 >> 8) << 3))));
        v14 = v13->f0x10_64;
        v15 = v13->f0x8_64;
        v16 = (void *)(v15 + ((uint64_t)(uint8_t)v5 << 1));
        v13->f0x10_64 = (uint64_t)v16;
        v17 = ((uint32_t)v14 - (uint32_t)v15) >> 1;
        *(uint16_u *)v16 = -(int32_t)(v14 == 0) | v17;
        if (v14 == 0) {
            v18 = (void *)v13->f0x18_64;
            VCALL(v18, 1)(v18, v13->f0x20_16, v17);
        }
        v13->f0x24_16 = v13->f0x24_16 - 1;
    } while (v2 != 0);
    sub_144d9c130(((uint64_t)(v1))); return;
}

int32_t sub_14448fdc0(struct s_14448fdc0_0 *a1, uint64_t a2, void *a3)
{
    struct s_14448fdc0_32 *v1;
    uint64_t v2, v4, v6, v10, v16;
    uint32_t v3, v5, v8, v9, v12, v13;
    void *v7, *v11, *v14, *v17;
    uint16_t v15;
    uint8_t local_3a[2];

    v1 = (struct s_14448fdc0_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_3a)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = *(uint64_u *)a3;
        v5 = a1->f0x14_32;
        if (v5 != a1->f0x10_32) {
            v6 = v5;
            v7 = (void *)a1->f0x18_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v9 = a1->f0x14_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x18_64)), (uint64_t)v9 << 4);
            }
            v10 = a1->f0x18_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x18_64 = (uint64_t)v7;
            a1->f0x10_32 = v8;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
        *(uint64_u *)v11 = a2;
        *(uint64_u *)(((char *)(v11)) + 8) = v4;
        v12 = a1->f0x14_32 - 1;
    } else {
        v13 = v3 - 1;
        v14 = (void *)a1->f0x18_64;
        v15 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v13 << 1));
        v16 = *(uint64_u *)a3;
        a1->f0x4_32 = v13;
        v17 = ((char *)(v14)) + ((uint32_t)v15 << 4);
        *(uint64_u *)v17 = a2;
        *(uint64_u *)(((char *)(v17)) + 8) = v16;
        v12 = v15;
    }
    v2 = sub_144490040(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v12);
    if ((uint8_t)v2 != 0) {
        return sub_144490280(((struct s_14448fdc0_32 *)(a1->f0x20_64)), v12);
    }
    return v2;
}

int8_t sub_14448ff00(uint64_t a1, struct s_14448ff00_1 *a2, uint64_t a3, struct s_14448ff00_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v8, v10, v11, v13, v14, v17, v18, v19, v20;
    int8_t v5, v15;
    uint32_t v7;
    uint16_t v9, v12, v16;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 1)) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = (uint32_t)v9 << 4;
                v10 = *(uint64_u *)(((char *)(v6)) + v3);
                if (v10 > a3) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v10 >= a3) {
                    v12 = v9;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v13 = (uint32_t)(uint16_t)a1 >> 8;
            v14 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v15 = v5;
            for (;;) {
                v16 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v17 = *(uint64_u *)(((char *)(v6)) + ((uint32_t)v16 << 4));
                if (v17 > a3) {
                    v18 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v18;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v17 >= a3) {
                    v12 = v16;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v13 << 3)) + v14;
                    v15 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v19 = v15;
                if ((uint32_t)v8 == (uint32_t)(v19 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v19) goto continue_b22;
            }
        }
        v20 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v20;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int8_t sub_144490040(struct s_144490040_0 *a1, uint16_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_144490040_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_144490040_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_144490040_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_144491020(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144490040_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            rbp = (uint32_t)v1;
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
            v1 = rbp;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
                v1 = (uint32_t)v1;
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), a2);
                    v1 = (uint32_t)v1;
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        a1->f0x0_16 = v6 | (v7->f0x20_32 << 8);
        a1->f0x8_8 = a1->f0x8_8 + 1;
    } else {
        local_34 = 0xffff0000;
        v14 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        if ((uint8_t)sub_144491050(a1, ((struct s_144490b40_1 *)(v14)), a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_144490040_32 *)a1->f0x18_64;
        v16 = *(uint16_u *)local_38;
        v17 = v15->f0xe_16;
        if (v17 != 0xffff) {
            v18 = v17;
        } else {
            sub_1444904e0(v15);
            v18 = v15->f0xe_16;
        }
        v19 = (r14 & 0xffffffffffff0000) | 0xffff;
        v20 = ((struct s_144490040_33 *)(*(ptr_u *)(v15->f0x10_64 + ((uint64_t)v18 << 3))));
        v21 = (void *)v20->f0x10_64;
        if (v21 != NULL) {
            v22 = v20->f0x8_64;
            v23 = *(uint16_u *)v21;
            v24 = (uint64_t)v21 - v22;
            if (v23 == 0xffff) {
                v20->f0x10_64 = 0;
                v25 = (void *)v20->f0x18_64;
                VCALL(v25, 0)(v25, v20->f0x20_16);
            } else {
                v20->f0x10_64 = v22 + ((uint64_t)v23 << 1);
            }
            if ((uint16_t)(v24 >> 1) != 0xffff) {
                v20->f0x24_16 = v20->f0x24_16 + 1;
                v26 = (void *)v20->f0x0_64;
                if (v26 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v26)) + (uint64_t)(uint16_t)(v24 >> 1) * 20)), v16);
                }
                v19 = (uint32_t)(v24 >> 1);
            }
        }
        v27 = (v20->f0x20_32 << 8) | v19;
        v28 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v27 >> 8) << 3)) + (uint64_t)(uint8_t)v19 * 20;
        *(uint16_u *)(v28 + 2) = a1->f0x0_16;
        *(uint16_u *)(v28 + 4) = *(uint16_u *)&local_38[2];
        a1->f0x0_16 = v27;
        a1->f0x8_8 = a1->f0x8_8 + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int32_t sub_144490280(struct s_144490280_0 *a1, uint16_t a2)
{
    uint64_t rbp;
    int64_t v1, v9, v11, v23, v25, v29;
    uint16_t v2, v4, v5, v10, v17, v18, v19, v24;
    struct s_144490280_32 *v3, *v16;
    uint32_t v6, v14, v20, v28;
    struct s_144490280_34 *v7;
    void *v8, *v12, *v13, *v15, *v22, *v26, *v27;
    struct s_144490280_33 *v21;
    uint8_t local_30[4];
    uint32_t local_2c;

    v1 = sub_1444904b0(a1, a2);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x0_16;
    if (!(v2 == 0xffff)) {
        local_2c = 0xffff0000;
        v15 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        v1 = sub_144490b40(a1, ((struct s_144490b40_1 *)(v15)), a2, 0xffff, ((uint64_t)(&local_2c)));
        if (__builtin_expect(!!(v4 != 0xffff), 0)) {
            return v1;
        }
        *(uint32_u *)local_30 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v15)), ((struct s_14006eb50_1 *)(&local_2c)), ((struct s_14006eb50_1 *)(local_30)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v16 = (struct s_144490280_32 *)a1->f0x18_64;
        v17 = *(uint16_u *)local_30;
        v18 = v16->f0xe_16;
        if (v18 != 0xffff) {
            v19 = v18;
        } else {
            sub_1444904e0(v16);
            v19 = v16->f0xe_16;
        }
        v20 = (rbp & 0xffffffffffff0000) | 0xffff;
        v21 = ((struct s_144490040_33 *)(*(ptr_u *)(v16->f0x10_64 + ((uint64_t)v19 << 3))));
        v22 = (void *)v21->f0x10_64;
        if (v22 != NULL) {
            v23 = v21->f0x8_64;
            v24 = *(uint16_u *)v22;
            v25 = (uint64_t)v22 - v23;
            if (v24 == 0xffff) {
                v21->f0x10_64 = 0;
                v26 = (void *)v21->f0x18_64;
                VCALL(v26, 0)(v26, v21->f0x20_16);
            } else {
                v21->f0x10_64 = v23 + ((uint64_t)v24 << 1);
            }
            if ((uint16_t)(v25 >> 1) != 0xffff) {
                v21->f0x24_16 = v21->f0x24_16 + 1;
                v27 = (void *)v21->f0x0_64;
                if (v27 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v27)) + (uint64_t)(uint16_t)(v25 >> 1) * 20)), v17);
                }
                v20 = (uint32_t)(v25 >> 1);
            }
        }
        v28 = (v21->f0x20_32 << 8) | v20;
        v29 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v28 >> 8) << 3)) + (uint64_t)(uint8_t)v20 * 20;
        *(uint16_u *)(v29 + 2) = a1->f0x0_16;
        *(uint16_u *)(v29 + 4) = *(uint16_u *)&local_30[2];
        a1->f0x0_16 = v28;
        v1 = v28;
    } else {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144490280_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), a2);
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        v14 = v7->f0x20_32 << 8;
        a1->f0x0_16 = v6 | v14;
        v1 = v14;
    }
    a1->f0x8_8 = a1->f0x8_8 + 1;
    return v1;
}

int8_t sub_1444904b0(struct s_1444904b0_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144490ed0(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

void sub_1444904e0(struct s_1444904e0_0 *a1)
{
    uint128_t xmm8;
    uint128_t xmm7;
    uint8_t v1, v5;
    struct s_1444904e0_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v10, v14, v20, v29, v30, v31, v35, v36, v37, v41, v49, v52, v53, v54,
        v57, v58, v59, v63, v70, v83, v84;
    uint16_t v4, v75;
    uint128_t v11, v17, v18, v19, v21, v22, v23, v24, v25, v26, v34, v40, v43, v56, v62;
    v256_t v12, v13, v15, v16, v27, v28, v32, v33, v38, v39, v42, v44, v45, v46, v47, v48, v50, v51, v55,
        v60, v61, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74;
    void *v76;
    uint32_t v77, v78, v79, v80, v81, v82;

    v1 = a1->f0x8_8;
    v2 = (struct s_1444904e0_32 *)sub_144d9c140(8, 40);
    if (v2 == NULL) {
        v3 = a1->f0xa_16;
    } else {
        v2->f0x18_64 = (uint64_t)a1;
        v4 = a1->f0xa_16;
        v5 = v1 & 0x3f;
        v6 = shl64(1, v5);
        v2->f0x20_16 = v4;
        v2->f0x24_16 = 0;
        v7 = sub_144f97130(shl64(20, v5) & 0xffff);
        v8 = v6 & 0xffff;
        v2->f0x0_64 = v7;
        v9 = v8 << 1;
        v10 = sub_144f97130(v9);
        v2->f0x8_64 = v10;
        if (v1 <= 15) {
            v11 = v_eq32x4(xmm7, xmm7);
            v12 = concat256_128(__clobbered_ymm8h, xmm8);
            v13 = v_eq32x8(v12, v12);
            v14 = (uint32_t)(v8 + 15) & 0xfffffff0;
            v15 = zext256_64(v8 - 1);
            v16 = v_shuffle64x4(v15, v15, 0, 0, 0, 0);
            v17 = trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000);
            v18 = u128(0x1, 0x0);
            v19 = u128(0x3, 0x2);
            v20 = 0;
            v21 = u128(0x5, 0x4);
            v22 = u128(0x7, 0x6);
            v23 = u128(0x9, 0x8);
            v24 = u128(0xb, 0xa);
            v25 = u128(0xd, 0xc);
            v26 = u128(0xf, 0xe);
            do {
                v27 = concat256_128(v19, v18);
                v28 = v_sub64x4(v27, v13);
                v29 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v11);
                v31 = v_truncsats16to8x8(((uint128_t)v30 << 64) | v30);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1)) = trunc16_256(v28);
                }
                if (((uint8_t)(v31 >> 8) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 2) = extract16_256(v28, 64);
                }
                v32 = xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v33 = v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
                v34 = extract32_256(v_shuffle16x16(v33, v33, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v35 = v_truncsats32to16x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0) ^ v11);
                if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 16) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v20 << 1) + 4) = extract16_256(v28, 128);
                }
                v36 = v_truncsats32to16x4(extract128_256(v33, 128));
                v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 24) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 6) = extract16_256(v28, 192);
                }
                v38 = concat256_128(v22, v21);
                v39 = v_sub64x4(v38, v13);
                v40 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v17);
                v41 = v_truncsats32to16x4(v40);
                v42 = zext256_128((((uint128_t)v41 << 64) | v41) ^ v11);
                v43 = v_truncsats32to16x8(v16);
                v44 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 8) = trunc16_256(v39);
                }
                v45 = zext256_128(v_shuffle16x8(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6) ^ v11);
                v46 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v45, v45, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 10) = extract16_256(v39, 64);
                }
                v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v43);
                v48 = concat256_128(v43, v_truncsats32to16x8(xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v13)));
                v49 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128));
                if (__builtin_expect(!!(((uint8_t)(v49 >> 16) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v20 << 1) + 12) = extract16_256(v39, 128);
                }
                if (((uint8_t)(v49 >> 24) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 14) = extract16_256(v39, 192);
                }
                v50 = concat256_128(v24, v23);
                v51 = v_sub64x4(v50, v13);
                v52 = v_truncsats32to16x4(v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v17));
                v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v11);
                v54 = v_truncsats16to8x8(((uint128_t)v53 << 64) | v53);
                if (((uint8_t)(v54 >> 32) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 16) = trunc16_256(v51);
                }
                if (((uint8_t)(v54 >> 40) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 18) = extract16_256(v51, 64);
                }
                v55 = v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32);
                v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v57 = v_truncsats32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ v11);
                if (__builtin_expect(!!(((uint8_t)(v_truncsats16to8x8(((uint128_t)v57 << 64) | v57) >> 48) & 1) != 0), 1)) {
                    *(uint16_u *)(v10 + (v20 << 1) + 20) = extract16_256(v51, 128);
                }
                v58 = v_truncsats32to16x4(extract128_256(v55, 128));
                v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v11);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v59 << 64) | v59) >> 56) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 22) = extract16_256(v51, 192);
                }
                v60 = concat256_128(v26, v25);
                v61 = v_sub64x4(v60, v13);
                v62 = v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v17);
                v63 = v_truncsats32to16x4(v62);
                v64 = zext256_128((((uint128_t)v63 << 64) | v63) ^ v11);
                v65 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v64, v64, 1, 1, 1, 1)), v43);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 24) = trunc16_256(v61);
                }
                v66 = zext256_128(v_shuffle16x8(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6) ^ v11);
                v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v43);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 26) = extract16_256(v61, 64);
                }
                v68 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v32)), v43);
                v69 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), v13)), v43);
                v70 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 128));
                if (((uint8_t)(v70 >> 48) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 28) = extract16_256(v61, 128);
                }
                if (((uint8_t)(v70 >> 56) & 1) != 0) {
                    *(uint16_u *)(v10 + (v20 << 1) + 30) = extract16_256(v61, 192);
                }
                v20 = v20 + 16;
                v71 = v_add64x4(v27, v256(0x10, 0x10, 0x10, 0x10));
                v72 = v_add64x4(v38, v256(0x10, 0x10, 0x10, 0x10));
                v73 = v_add64x4(v50, v256(0x10, 0x10, 0x10, 0x10));
                v74 = v_add64x4(v60, v256(0x10, 0x10, 0x10, 0x10));
                v18 = trunc128_256(v71);
                v19 = extract128_256(v71, 128);
                v21 = trunc128_256(v72);
                v22 = extract128_256(v72, 128);
                v23 = trunc128_256(v73);
                v24 = extract128_256(v73, 128);
                v25 = trunc128_256(v74);
                v26 = extract128_256(v74, 128);
            } while (v14 != v20);
        }
        *(uint16_u *)(v10 + v9 - 2) = 0xffff;
        v2->f0x10_64 = v10;
        v2->f0x22_16 = 0xffff;
        v3 = v4;
    }
    v75 = a1->f0xc_16;
    if (v75 <= (uint16_t)v3) {
        v76 = (void *)a1->f0x10_64;
        v77 = (uint32_t)1 << ((16 - a1->f0x8_8) & 0x1f);
        v78 = v77 & 0xffff;
        v79 = v78 > 7 ? v78 >> 3 : 16;
        v80 = v75 + v79;
        v81 = v78 < (v80 & 0xffff) ? v77 : v80;
        v82 = v81 & 0xffff;
        v83 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, v82 << 3, (uint8_t)v79);
        a1->f0x10_64 = v83;
        v84 = a1->f0xc_16;
        memset(((void *)(v83 + (v84 << 3))), 0, (v82 - v84) << 3);
        if (v76 != NULL) {
            memmove(((void *)(a1->f0x10_64)), v76, (uint32_t)a1->f0xc_16 << 3);
            sub_144d9c130(((uint64_t)(v76)));
        }
        a1->f0xc_16 = v81;
        v3 = a1->f0xa_16;
    }
    *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint16_t)v3 << 3)) = v2;
    v2->f0x22_16 = a1->f0xe_16;
    a1->f0xe_16 = v3;
    a1->f0xa_16 = v3 + 1;
    return;
}

struct s_144490b10_0 *sub_144490b10(struct s_144490b10_0 *a1, uint16_t a2)
{
    uint8_t v1;

    sub_144490dd0(a1);
    v1 = a1->f0x0_8;
    a1->f0x0_8 = v1 + 1;
    *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 1) + 12) = a2;
    return a1;
}

int32_t sub_144490b40(struct s_144490b40_0 *a1, struct s_144490b40_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6;
    int8_t v2;
    void *v4;
    uint16_t v7;
    struct s_144490c60_1 *v8;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_144490df0(((struct s_140001140_32 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = *(uint64_u *)(((char *)(v4)) + ((uint32_t)a3 << 4));
            v6 = 0;
            do {
                if (v5 >= *(uint64_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) << 4))) {
                    if (v3 != v6) goto continue_144490b89;
                    v6 = v2;
                }
                v7 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_28 = 0xffff0000;
                if (v7 == 0xffff) goto L_144490bf4;
                v8 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v7 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v7 >> 8) << 3)));
                goto L_b12;
            continue_144490b89:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        local_28 = 0xffff0000;
    L_144490bf4:
        v8 = NULL;
    L_b12:
        if ((uint8_t)sub_144490b40(a1, v8, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v8, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_144490df0(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

void sub_144490c60(struct s_144490c60_0 *a1, struct s_144490c60_1 *a2, struct s_144490c60_2 *a3, struct s_144490c60_3 *a4)
{
    struct s_144490c60_32 *v1;
    uint16_t v2, v3, v9, v13, v17;
    uint64_t v4, v8, v10, v18, v20;
    struct s_144490c60_33 *v5;
    void *v6, *v11, *v12, *v14, *v15;
    uint32_t v7;
    int8_t v16, v19, v21;

    a1->f0x4_32 = a1->f0x4_32 + 1;
    v1 = (struct s_144490c60_32 *)a1->f0x18_64;
    v2 = v1->f0xe_16;
    if (v2 != 0xffff) {
        v3 = v2;
    } else {
        sub_1444904e0(v1);
        v3 = v1->f0xe_16;
    }
    v4 = v1->f0x10_64;
    v5 = ((struct s_144490040_33 *)(*(ptr_u *)(v4 + ((uint64_t)v3 << 3))));
    v6 = (void *)v5->f0x10_64;
    if (v6 == NULL) {
        v7 = (v4 & 0xffffffffffff0000) | 0xffff;
    } else {
        v9 = *(uint16_u *)v6;
        v8 = v5->f0x8_64;
        v10 = (uint64_t)v6 - v8;
        if (v9 == 0xffff) {
            v5->f0x10_64 = 0;
            v11 = (void *)v5->f0x18_64;
            VCALL(v11, 0)(v11, v5->f0x20_16);
            v8 = __clobbered_rcx;
        } else {
            v5->f0x10_64 = v8 + ((uint64_t)v9 << 1);
        }
        if ((uint16_t)(v10 >> 1) == 0xffff) {
            v7 = (v8 & 0xffffffffffff0000) | 0xffff;
        } else {
            v5->f0x24_16 = v5->f0x24_16 + 1;
            v12 = (void *)v5->f0x0_64;
            if (v12 != NULL) {
                sub_144490dd0(((struct s_144490b10_0 *)(((char *)(v12)) + (uint64_t)(uint16_t)(v10 >> 1) * 20)));
            }
            v7 = (uint32_t)(v10 >> 1);
        }
    }
    v13 = (v5->f0x20_32 << 8) | v7;
    v14 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v13 >> 8) << 3));
    a2->f0x0_8 = a2->f0x0_8 - 1;
    v15 = ((char *)(v14)) + (uint64_t)(uint8_t)v7 * 20;
    v16 = *(uint8_t *)v15;
    v17 = a2->f0x10_16;
    v18 = ((uint32_t)v16 << 1) + (uint64_t)v15;
    *(uint16_u *)(v18 + 12) = a2->f0x12_16;
    *(uint16_u *)(v18 + 2) = a2->f0x8_16;
    *(uint8_t *)v15 = v16 + 1;
    a2->f0x0_8 = a2->f0x0_8 - 1;
    v19 = *(uint8_t *)v15;
    v20 = ((uint32_t)v19 << 1) + (uint64_t)v15;
    a2->f0x8_16 = 0xffff;
    *(uint16_u *)(v20 + 2) = a2->f0xa_16;
    a2->f0xa_16 = 0xffff;
    v21 = v19 + 1;
    *(uint8_t *)v15 = v21;
    *(uint16_u *)(v20 + 12) = a3->f0x0_16;
    *(uint16_u *)(((char *)(v15)) + ((uint64_t)v21 << 1) + 2) = a3->f0x2_16;
    a4->f0x0_16 = v17;
    a4->f0x2_16 = v13;
    return;
}

struct s_144490dd0_0 *sub_144490dd0(struct s_144490dd0_0 *a1)
{
    a1->f0xa_16 = 0xffff;
    a1->f0x2_64 = 0xffffffffffffffff;
    a1->f0x0_8 = 0;
    a1->f0xc_64 = 0;
    return a1;
}

int8_t sub_144490df0(struct s_144490df0_0 *a1, struct s_144490df0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144490df0_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v8, *v9, *v13;
    uint16_t v6, v7, v10, v12;
    uint64_t v11;
    uint128_t v14;

    v1 = (struct s_144490df0_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (v2 == 0) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if (*(uint64_u *)(((char *)(v5)) + ((uint32_t)a3 << 4)) >= *(uint64_u *)(((char *)(v5)) + ((uint32_t)v6 << 4))) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        v7 = a2->f0xa_16;
        a2->f0xa_16 = a4;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    do {
        v8 = ((char *)((void *)a2)) + ((uint64_t)v4 << 1);
        v9 = ((char *)(v8)) + 12;
        v10 = *(uint16_u *)v9;
        v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v4 - 1) << 1) + 12;
        v12 = *(uint16_u *)v11;
        if (*(uint64_u *)(((char *)(v5)) + ((uint32_t)v10 << 4)) >= *(uint64_u *)(((char *)(v5)) + ((uint32_t)v12 << 4))) {
            return v2 == 4;
        }
        *(uint16_u *)v9 = v12;
        *(uint16_u *)v11 = v10;
        v13 = ((char *)(v8)) + 2;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v_shuffle16x8(v14, v14, 1, 0, 2, 3, 4, 5, 6, 7);
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2 == 4;
}

int8_t sub_144490ed0(uint64_t a1, struct s_144490ed0_1 *a2, uint16_t a3, struct s_144490ed0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v7;
    uint64_t v3, v4, v5, v8, v10, v12, v14, v15, v18, v19, v20, v21;
    int8_t v6, v16;
    uint32_t v9;
    uint16_t v11, v13, v17;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)a3 << 4;
    v4 = 0;
    v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v4 & 1) != 0) {
            v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v4 = 0;
        }
        v6 = *(uint8_t *)v5;
        if (v6 == 0) continue;
        v7 = (void *)a4->f0x8_64;
        v8 = *(uint64_u *)(((char *)(v7)) + v3);
        if ((uint16_t)a1 == 0xffff) {
            v9 = (uint64_t)v6 - 1;
            v10 = 0;
            for (;;) {
                v11 = *(uint16_u *)(v5 + (v10 << 1) + 12);
                v4 = *(uint64_u *)(((char *)(v7)) + ((uint32_t)v11 << 4));
                if (v8 < v4) {
                    v12 = v5 + (v10 << 1) + 2;
                    a1 = *(uint16_u *)v12;
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v8 <= v4) {
                    v13 = v11;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                if (v9 == (uint32_t)v10) break;
                v10 = v10 + 1;
                if (v10 == v6) {
                    return 0;
                }
            }
        } else {
            v14 = (uint32_t)(uint16_t)a1 >> 8;
            v15 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v10 = 0;
            v16 = v6;
            for (;;) {
                v17 = *(uint16_u *)(v5 + (v10 << 1) + 12);
                v18 = *(uint64_u *)(((char *)(v7)) + ((uint32_t)v17 << 4));
                if (v8 < v18) {
                    v19 = v5 + (v10 << 1) + 2;
                    a1 = *(uint16_u *)v19;
                    v4 = (v4 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v8 <= v18) {
                    v13 = v17;
                    *(uint16_u *)v1 = v13;
                    return 1;
                }
                if (((uint8_t)v4 & 1) != 0) {
                    v5 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v14 << 3)) + v15;
                    v16 = *(uint8_t *)v5;
                    v4 = 0;
                }
                v20 = v16;
                if ((uint32_t)v10 == (uint32_t)(v20 - 1)) break;
                v10 = v10 + 1;
                if (v10 >= v20) goto continue_b22;
            }
        }
        v21 = v5 + ((uint64_t)(uint32_t)v10 << 1) + 4;
        a1 = *(uint16_u *)v21;
        v4 = (v4 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int8_t sub_144491020(struct s_144491020_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144491270(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_144491050(struct s_144491050_0 *a1, struct s_144491050_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6;
    uint8_t v2;
    void *v4;
    double v5;
    uint16_t v7;
    struct s_144490c60_1 *v8;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_144491180(((struct s_140001140_32 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = *(double_u *)(((char *)(v4)) + ((uint32_t)a3 << 4) + 8);
            v6 = 0;
            do {
                if (!(*(double_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) << 4) + 8) > v5)) {
                    if (v3 != v6) goto continue_1444910a3;
                    v6 = v2;
                }
                v7 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_28 = 0xffff0000;
                if (v7 == 0xffff) goto L_b11;
                v8 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v7 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v7 >> 8) << 3)));
                goto L_b12;
            continue_1444910a3:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        local_28 = 0xffff0000;
    L_b11:
        v8 = NULL;
    L_b12:
        if ((uint8_t)sub_144491050(a1, v8, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v8, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_144491180(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_144491180(struct s_144491180_0 *a1, struct s_144491180_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144491180_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_144491180_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (v2 == 0) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(!(*(double_u *)(((char *)(v5)) + ((uint32_t)v6 << 4) + 8) > *(double_u *)(((char *)(v5)) + ((uint32_t)a3 << 4) + 8))), 0)) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        a2->f0xa_16 = a4;
        v7 = a2->f0xa_16;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    for (;;) {
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if (!(*(double_u *)(((char *)(v5)) + ((uint32_t)v13 << 4) + 8) > *(double_u *)(((char *)(v5)) + ((uint32_t)v11 << 4) + 8))) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v15;
        if ((uint8_t)v8 == 0) {
            return v2 == 4;
        }
        v4 = v8;
    }
}

int8_t sub_144491270(uint64_t a1, struct s_144491270_1 *a2, uint16_t a3, struct s_144491270_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v2, *v7, *v16;
    uint64_t v3, v5, v9, v11, v13, v17, v18, v21, v22, v23;
    uint8_t v4, v6;
    double v8, v12, v20;
    uint16_t v10, v14, v19;
    bool v15;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)a3 << 4;
    v4 = 0;
    v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v4 & 1) != 0) {
            v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v4 = 0;
        }
        v6 = *(uint8_t *)v5;
        rbp = (rbp & 0xffffffffffffff00) | v6;
        if (v6 == 0) continue;
        v7 = (void *)a4->f0x8_64;
        v8 = *(double_u *)(((char *)(v7)) + v3 + 8);
        if ((uint16_t)a1 == 0xffff) {
            v9 = 0;
            for (;;) {
                v10 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v11 = (uint32_t)v10 << 4;
                v12 = *(double_u *)(((char *)(v7)) + v11 + 8);
                if (v12 > v8) {
                    v13 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v13;
                    v4 = 1;
                    goto continue_b23;
                }
                if (__builtin_expect(!!(!(v8 > v12)), 0)) {
                    v14 = v10;
                    *(uint16_u *)v1 = v14;
                    return 1;
                }
                v15 = (v4 & 1) != 0;
                v16 = (void *)(v15 ? 0 : v5);
                v17 = *(uint8_t *)v16;
                if ((uint32_t)v9 == (uint32_t)(v17 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= v17) {
                    return 0;
                }
                v5 = (uint64_t)v16;
                v4 = v15 ? 0 : (uint32_t)v4;
            }
        } else {
            v11 = (uint32_t)(uint16_t)a1 >> 8;
            v18 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v9 = 0;
            for (;;) {
                v19 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v20 = *(double_u *)(((char *)(v7)) + ((uint32_t)v19 << 4) + 8);
                if (v20 > v8) {
                    v21 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v21;
                    v4 = 1;
                    goto continue_b23;
                }
                if (!(v8 > v20)) {
                    v14 = v19;
                    *(uint16_u *)v1 = v14;
                    return 1;
                }
                if ((v4 & 1) != 0) {
                    v5 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v11 << 3)) + v18;
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)v5;
                    v4 = 0;
                }
                v22 = (uint8_t)rbp;
                if ((uint32_t)v9 == (uint32_t)(v22 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= v22) goto continue_b23;
            }
        }
        v23 = v5 + ((uint64_t)(uint32_t)v9 << 1) + 4;
        a1 = *(uint16_u *)v23;
        v4 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int32_t sub_1444913e0(struct s_1444913e0_0 *a1, uint64_t a2)
{
    struct s_1444913e0_32 *v1;
    uint64_t v2, v5, v9;
    uint16_t v3;
    uint32_t v4, v7, v8;
    void *v6;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_1444913e0_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = local_22;
    sub_1444914c0(v1, v3);
    sub_144491850(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v3);
    *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v3 << 4)) = 0;
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
        v6 = (void *)a1->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v7;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v2 = (uint32_t)v5;
    *(uint16_u *)(((char *)(v6)) + (v2 << 1)) = v3;
    return v2;
}

void sub_1444914c0(struct s_1444914c0_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444914c0_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444914c0_37 *v18;
    struct s_1444914c0_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_144492180(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_1444914c0_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144492180(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void sub_144491850(struct s_144491850_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_144491850_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_144491850_37 *v18;
    struct s_144491850_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_144491be0(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_144491850_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144491be0(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

int8_t sub_144491be0(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1;
    double v2, v4;
    void *v3;
    uint8_t v5;

    v1 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = *(double_u *)(((char *)(a2)) + ((uint32_t)a3 << 4) + 8);
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = *(double_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)v3 << 4) + 8);
        if (!(v4 > v2)) {
            v5 = !(v2 > v4);
            break;
        }
        if ((uint8_t)v1 == 1) {
            v1 = 0;
            v5 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    *(uint8_t *)a4 = v1;
    return v5;
}

int8_t sub_144491c30(void *a1, uint16_t a2)
{
    void *v1, *v6;
    uint8_t v2, v5;
    uint64_t v3;
    uint32_t v4;

    v1 = ((char *)(a1)) + 12;
    v2 = *(uint8_t *)a1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        while (*(uint16_u *)(((char *)(v1)) + (v3 << 1)) != a2) {
            v3 = v3 + 1;
            if (v2 == v3) {
                v3 = v2;
                break;
            }
        }
    }
    v4 = (uint32_t)v2 - 1;
    *(uint8_t *)a1 = v4;
    if ((uint8_t)v3 >= (uint8_t)v4) {
        v5 = v4;
    } else {
        v6 = ((char *)(v1)) + ((uint64_t)(uint8_t)v3 << 1);
        memmove(v6, ((char *)(v6)) + 2, (int64_t)(int32_t)((uint8_t)v4 - (uint32_t)(uint8_t)v3) << 1);
        v5 = *(uint8_t *)a1;
    }
    return v5 > 1;
}

int8_t sub_144491c90(struct s_144491c90_0 *a1, uint16_t a2, uint16_t a3)
{
    uint64_t rbp;
    void *rax;
    struct s_144491c90_33 *v1;
    uint64_t v2, v4, v12, v14, v18, v19;
    void *v3, *v6, *v7;
    uint32_t v5, v10, v13;
    int8_t v8, v9, v11;
    struct s_144491c90_34 *v15, *v16;
    bool v17;
    uint8_t local_48[8];
    uint8_t local_40;
    uint8_t local_38;

    if (a2 == 0xffff) {
        v1 = NULL;
    } else {
        rax = *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)a2 >> 8) << 3));
        v1 = (struct s_144491c90_33 *)((uint32_t)(uint8_t)a2 * 20 + *(uint64_u *)rax);
    }
    if (a3 == 0xffff) {
        v2 = ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(v1->f0x0_8 > 1);
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + 16);
        v4 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)a3 >> 8) << 3));
        v5 = (v4 & 0xffffffffffff0000) | 0xffff;
        v6 = (void *)(*(uint64_u *)v4 + (uint64_t)(uint8_t)a3 * 20);
        v7 = ((char *)(v6)) + 2;
        v8 = *(uint8_t *)v6;
        v9 = v8 + 1;
        v10 = (rbp & 0xffffffffffffff00) | v9;
        if (v8 == 255) {
            v11 = 0;
            v12 = 0;
            v13 = 0xffff;
            v14 = 0;
        } else {
            v14 = 0;
            while (*(uint16_u *)(((char *)(v7)) + (v14 << 1)) != a2) {
                v14 = v14 + 1;
                if (v9 == v14) {
                    v14 = v10;
                    break;
                }
            }
            if ((uint8_t)v14 == 0) {
                v11 = v10;
                v12 = 0;
                v13 = 0xffff;
                v14 = 0;
            } else {
                v12 = (uint8_t)v14;
                v11 = v10;
                v13 = *(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)(v12 - 1) << 1));
            }
        }
        if ((int32_t)((uint32_t)v11 - 1) > (int32_t)v12) {
            v5 = *(uint16_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v12 << 1) + 2);
        }
        if ((uint16_t)v13 == 0xffff) {
            v15 = NULL;
        } else {
            v15 = (struct s_144491c90_34 *)((uint32_t)(uint8_t)v13 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)(uint16_t)v13 >> 8) << 3)));
        }
        if ((uint16_t)v5 == 0xffff) {
            v16 = NULL;
        } else {
            v16 = (struct s_144491c90_34 *)((uint32_t)(uint8_t)v5 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)(uint16_t)v5 >> 8) << 3)));
        }
        v17 = v15 == NULL;
        if (v17 || v15->f0x0_8 < 3) {
            if (v16 == NULL || v16->f0x0_8 <= 2) {
                if (v17) {
                    local_40 = v14;
                    *(ptr_u *)local_48 = v6;
                    local_38 = 1;
                    v15 = v16;
                    v18 = v5;
                } else {
                    local_40 = v14;
                    *(ptr_u *)local_48 = v6;
                    local_38 = 0;
                    v18 = v13;
                }
                v2 = sub_144491f30(a1, v1, v15, v18, *(uint64_u *)local_48, local_40, local_38);
                return v2;
            }
            *(uint8_t *)local_48 = 0;
            v15 = v16;
        } else {
            *(uint8_t *)local_48 = 1;
        }
        ((void (*)(FD_ANYARGS))sub_144491e40)(v1, v15, v6, v14, *(uint64_u *)local_48,   &v19);
        v2 = (v19 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_144491e40(struct s_144491e40_0 *a1, struct s_144491e40_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2, v5, v8, v11;
    uint16_t v3, v9, v10;
    void *v4;
    uint8_t v6, v7;

    v1 = a4;
    if (a5 == 0) {
        v2 = (uint64_t)a3 + (v1 << 1) + 12;
        v3 = a2->f0xc_16;
        v4 = ((char *)((void *)a1)) + ((uint64_t)a1->f0x0_8 << 1);
        *(uint16_u *)(((char *)(v4)) + 12) = *(uint16_u *)v2;
        *(uint16_u *)v2 = v3;
        *(uint16_u *)(((char *)(v4)) + 4) = a2->f0x2_16;
        v5 = (uint32_t)a2->f0x0_8 << 1;
        memmove(((char *)((void *)a2)) + 12, ((char *)((void *)a2)) + 14, v5 - 2);
        memmove(((char *)((void *)a2)) + 2, ((char *)((void *)a2)) + 4, v5);
        v6 = a1->f0x0_8;
    } else {
        v7 = a1->f0x0_8;
        v8 = (uint64_t)a3 + (v1 << 1) + 10;
        v9 = *(uint16_u *)v8;
        v10 = *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)a2->f0x0_8 << 1) + 10);
        v11 = (uint32_t)v7 << 1;
        memmove(((char *)((void *)a1)) + 14, ((char *)((void *)a1)) + 12, v11);
        memmove(((char *)((void *)a1)) + 4, ((char *)((void *)a1)) + 2, v11 + 2);
        a1->f0xc_16 = v9;
        *(uint16_u *)v8 = v10;
        a1->f0x2_16 = *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)a2->f0x0_8 << 1) + 2);
        v6 = v7;
    }
    a1->f0x0_8 = v6 + 1;
    a2->f0x0_8 = a2->f0x0_8 - 1;
    return;
}

int8_t sub_144491f30(struct s_144491f30_0 *a1, void *a2, void *a3, uint16_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2, v10;
    void *v3, *v9, *v11;
    uint64_t v4, v5, v7, v8;
    struct s_144491f30_33 *v6;
    uint16_t local_2c;
    uint16_t local_2a;

    v1 = a6;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = (void *)a5;
    if (a7 == 0) {
        v4 = (uint8_t)(v1 - 1);
        local_2c = *(uint16_u *)(((char *)(v3)) + (v4 << 1) + 12);
        sub_144492020(a2, a3, &local_2c, 1);
        v5 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    } else {
        local_2a = *(uint16_u *)(((char *)(v3)) + ((uint64_t)v1 << 1) + 12);
        sub_144492020(a2, a3, &local_2a, 0);
        v4 = v2;
        v5 = 0;
    }
    sub_144492110(v3, v4, v5);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    v6 = ((struct s_14448fc20_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)a4 >> 8) << 3))));
    v7 = v6->f0x10_64;
    v8 = v6->f0x8_64;
    v9 = (void *)(v8 + ((uint64_t)(uint8_t)a4 << 1));
    v6->f0x10_64 = (uint64_t)v9;
    v10 = ((uint32_t)v7 - (uint32_t)v8) >> 1;
    *(uint16_u *)v9 = -(int32_t)(v7 == 0) | v10;
    if (v7 == 0) {
        v11 = (void *)v6->f0x18_64;
        VCALL(v11, 1)(v11, v6->f0x20_16, v10);
    }
    v6->f0x24_16 = v6->f0x24_16 - 1;
    return *(uint8_t *)v3 > 1;
}

void sub_144492020(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v8;
    uint64_t v3, v4, v5, v6, v7;
    uint16_t v9;

    v1 = *(uint8_t *)a2;
    v2 = ((char *)(a1)) + 12;
    if (a4 == 0) {
        v3 = (uint32_t)v1 << 1;
        v4 = (uint32_t)(uint8_t)(*(uint8_t *)a1 + 1) << 1;
        memmove(((char *)(v2)) + v4, ((char *)(a2)) + 12, v3);
        memmove(((char *)(a1)) + v4 + 2, ((char *)(a2)) + 2, v3 + 2);
        v5 = *(uint8_t *)a1;
        *(uint16_u *)(((char *)(a1)) + (v5 << 1) + 12) = *(uint16_u *)a3;
    } else {
        v6 = (uint32_t)(uint8_t)(v1 + 1) << 1;
        memmove(((char *)(v2)) + v6, v2, (uint32_t)*(uint8_t *)a1 << 1);
        v7 = (uint64_t)v1 << 1;
        memmove(v2, ((char *)(a2)) + 12, v7);
        v8 = ((char *)(a1)) + 2;
        memmove(((char *)(a1)) + v6 + 2, v8, ((uint64_t)*(uint8_t *)a1 << 1) + 2);
        memmove(v8, ((char *)(a2)) + 2, v7 + 2);
        v9 = *(uint16_u *)a3;
        *(uint16_u *)(((char *)(a1)) + v7 + 12) = v9;
        v5 = ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)a1;
    }
    *(uint8_t *)a1 = (uint8_t)v5 + *(uint8_t *)a2 + 1;
    return;
}

void sub_144492110(void *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    uint8_t v3, v5;
    void *v4;

    v1 = a2;
    v2 = v1 + 1;
    memmove(((char *)(a1)) + (v1 << 1) + 12, ((char *)(a1)) + (v2 << 1) + 12, (uint32_t)(uint8_t)(*(uint8_t *)a1 - (uint8_t)v2) << 1);
    v3 = a2 + (a3 ^ 1);
    v4 = ((char *)(a1)) + ((uint64_t)v3 << 1);
    memmove(((char *)(v4)) + 2, ((char *)(v4)) + 4, (uint32_t)(uint8_t)(*(uint8_t *)a1 - v3) << 1);
    v5 = *(uint8_t *)a1;
    *(uint16_u *)(((char *)(a1)) + ((uint64_t)v5 << 1) + 2) = 0xffff;
    *(uint8_t *)a1 = (uint32_t)v5 - 1;
    return;
}

int8_t sub_144492180(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = *(uint64_u *)(((char *)(a2)) + ((uint32_t)a3 << 4));
    v2 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint64_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v3 << 1) + 12) << 4));
        if (v1 >= v4) {
            v5 = v1 <= v4;
            break;
        }
        if ((uint8_t)v3 == 0) {
            v2 = 0;
            v5 = 0;
            break;
        }
        v2 = v3;
    }
    *(uint8_t *)a4 = v2;
    return v5;
}

int8_t sub_1444921c0(uint64_t a1, struct s_1444921c0_1 *a2, double a3, struct s_1444921c0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v8, v11, v13, v14, v18, v19, v20;
    uint8_t v5, v15;
    uint32_t v7;
    uint16_t v9, v12, v16;
    double v10, v17;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if ((uint16_t)a1 == 0xffff) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = (uint32_t)v9 << 4;
                v10 = *(double_u *)(((char *)(v6)) + v3 + 8);
                if (v10 > a3) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v10)) {
                    v12 = v9;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v13 = (uint32_t)(uint16_t)a1 >> 8;
            v14 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v15 = v5;
            for (;;) {
                v16 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v17 = *(double_u *)(((char *)(v6)) + ((uint32_t)v16 << 4) + 8);
                if (__builtin_expect(!!(v17 > a3), 1)) {
                    v18 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v18;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v17)) {
                    v12 = v16;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v13 << 3)) + v14;
                    v15 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v19 = v15;
                if ((uint32_t)v8 == (uint32_t)(v19 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v19) goto continue_b23;
            }
        }
        v20 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v20;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

struct class_146623580 *class_146623580::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146623580_vtbl *)((void *)&g_146623580));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_149df8f20;
    this->f0x48_8 = 1;
    v2 = (struct s_14448f8b0_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        sub_14448f8b0(v2, v1);
    }
    this->f0x30_64 = (uint64_t)v2;
    v3 = (struct s_14448f8e0_0 *)sub_144f97130(32);
    if (v3 != NULL) {
        sub_14448f8e0(v3, ((uint64_t)(&g_149df8f20)), v1);
    }
    this->f0x38_64 = (uint64_t)v3;
    this->f0x8_16 = a2;
    return this;
}

struct class_1466235b0 *class_1466235b0::ctor(uint16_t a2)
{
    this->vt = ((struct class_1466235b0_vtbl *)((void *)&g_1466235b0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

uint64_t class_1466235b0::vf0(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_1444923f0_32 *v3;
    void *v4;
    uint32_t local_24;
    uint64_t local_20;

    local_20 = a3;
    v1 = *(uint32_u *)(((char *)(a2)) + this->f0x10_16);
    local_24 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444923f0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444923f0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20);
                *(uint32_u *)v4 = v1;
                this->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_1444936e0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20, &local_24);
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

uint64_t class_1466235b0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466235b0 *self = this;
    uint64_t v1, v4, v7, v10, v19, v23, v24, v25, v37, v40, v49, v53, v54, v55, v67, v68, v74, v78, v79,
        v81, v90, v94, v95, v96, v108, v110, v119, v123, v124, v125, v137, v139, v148, v152, v153, v154,
        v167, v170, v174, v177, v182, v188, v189, v190, v195, v207, v211, v212, v213, v227, v228, v245;
    struct s_144492470_32 *v2, *v8, *v12, *v38, *v42, *v72, *v76, *v112, *v141, *v168, *v172, *v175, *v179;
    uint32_t v3, v5, v14, v15, v18, v26, v28, v29, v31, v32, v33, v34, v35, v36, v44, v45, v48, v56, v58,
        v59, v61, v62, v63, v64, v65, v66, v85, v86, v89, v97, v99, v100, v102, v103, v104, v105, v106,
        v107, v114, v115, v118, v126, v128, v129, v131, v132, v133, v134, v135, v136, v143, v144, v147,
        v155, v157, v158, v160, v161, v162, v163, v164, v165, v166, v181, v184, v191, v193, v194, v197,
        v198, v199, v200, v201, v202, v203, v206, v214, v216, v217, v219, v220, v221, v222, v223, v224,
        v226;
    void *v6, *v11, *v17, *v41, *v47, *v70, *v75, *v82, *v83, *v88, *v111, *v117, *v140, *v146, *v171,
        *v178, *v205, *v225, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237, *v238, *v239,
        *v240, *v241, *v242, *v243, *v244;
    float v9, v13, v39, v69, v71, v73, v77, v80, v84, v109, v113, v138, v142, v169, v173, v176;
    struct s_144492470_33 *v16;
    uint8_t v20, v22, v50, v52, v91, v93, v120, v122, v149, v151, v185, v187, v208, v210;
    struct s_144492470_34 *v21;
    uint128_t v27, v30, v57, v60, v98, v101, v127, v130, v156, v159, v192, v196, v215, v218;
    bool v43, v180;
    struct s_144492470_39 *v46;
    struct s_144492470_40 *v51;
    struct s_144492470_45 *v87;
    struct s_144492470_46 *v92;
    struct s_144492470_37 *v116;
    struct s_144492470_38 *v121;
    struct s_144492470_35 *v145;
    struct s_144492470_36 *v150;
    struct s_144492470_41 *v183;
    struct s_144492470_42 *v186;
    struct s_144492470_43 *v204;
    struct s_144492470_44 *v209;
    uint32_t local_12c;
    uint8_t local_128[40];
    uint8_t local_100[24];
    uint8_t local_e8[40];
    uint8_t local_b1[89];

    v1 = a5;
    local_12c = *(uint32_u *)a2;
    self->sub_144493850();
    v2 = (struct s_144492470_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(ptr_u *)&local_b1[65] = (void *)sub_14448e9e0;
    *(ptr_u *)&local_b1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    *(ptr_u *)&local_100[8] = self;
    *(uint64_u *)&local_100[16] = v1;
    *(uint128_u *)local_e8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_e8)), a4);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 0))(((char *)((void *)self)) + 8, &local_12c, a3, a4, v1)   == 0), 0)) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                if (v3 != 0) {
                    v7 = v3;
                    v8 = v2;
                    do {
                        v9 = as_f32(local_12c);
                        v10 = v7 >> 1;
                        v11 = ((char *)((void *)v8)) + (v10 << 2);
                        v12 = ((struct s_140143bb0_42 *)(((char *)(v11)) + 4));
                        *(uint32_u *)local_128 = *(uint32_u *)v11;
                        v13 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v7 = !(v9 > v13) ? v10 : ~v10 + v7;
                        v8 = v9 > v13 ? v12 : v8;
                    } while ((int64_t)v7 > 0);
                    if (v2 != v8) {
                        v14 = *(uint32_u *)local_e8;
                        v15 = *(uint32_u *)&local_e8[4];
                        v16 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v17 = *(ptr_u *)&local_e8[8];
                        v18 = v14 - 1;
                        *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_128[24] = v18;
                        v19 = v18;
                        do {
                            v20 = v2->f0x2_8;
                            v19 = (v19 & 0xffffffffffffff00) | v20;
                            v21 = ((struct s_144492470_34 *)(*(ptr_u *)(v16->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v20 != 0) {
                                for (;;) {
                                    v21 = (struct s_144492470_34 *)v21->f0x10_64;
                                    v22 = (uint8_t)v19 - 1;
                                    if ((uint8_t)v19 != 1) {
                                        v19 = v22;
                                    } else {
                                        v19 = v22;
                                        break;
                                    }
                                }
                            }
                            v23 = v21->f0x0_64;
                            *(uint64_u *)local_100 = v23;
                            if (v15 != 0) {
                                if (v14 == 0) goto continue_b65;
                                v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                                v26 = (v25 >> 33) ^ v25;
                                v27 = (uint8_t)v26 & 0x7f;
                                v28 = v26 >> 7;
                                for (;;) {
                                    v29 = v28 & *(uint32_u *)&local_128[24];
                                    v19 = (uint64_t)v17 + (uint64_t)v29 * 144;
                                    v30 = *(uint128_t *)v19;
                                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v31 != 0), 0)) {
                                        v32 = (uint16_t)v31;
                                        for (;;) {
                                            v33 = ctz32(v32);
                                            if (*(uint64_u *)(v19 + ((uint64_t)v33 << 3) + 16) == v23) {
                                                if ((v33 | (v29 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v34 = (v32 - 1) & v32;
                                            if (v34 == 0) break;
                                            v32 = v34;
                                        }
                                    }
                                    v35 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                    if (v35 != 0) {
                                        v19 = v35;
                                        goto continue_b65;
                                    }
                                    v28 = v29 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                            if (*(uint8_t *)&local_128[16] != 1) {
                                v19 = __clobbered_rcx;
                            } else {
                                v36 = *(uint32_u *)&local_128[12];
                                v19 = (uint64_t)(v36 >> 4) * 144 + *(uint64_u *)local_128;
                                *(uint64_u *)(v19 + ((uint64_t)(v36 & 0xf) << 3) + 16) = v23;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v8);
                    }
                }
                break;
            case 1:
                if (v3 != 0) {
                    v37 = v3;
                    v38 = v2;
                    do {
                        v39 = as_f32(local_12c);
                        v40 = v37 >> 1;
                        v41 = ((char *)((void *)v38)) + (v40 << 2);
                        v42 = ((struct s_140143bb0_42 *)(((char *)(v41)) + 4));
                        *(uint32_u *)local_128 = *(uint32_u *)v41;
                        v43 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128)   > v39;
                        v37 = v43 ? v40 : ~v40 + v37;
                        v38 = v43 ? v38 : v42;
                    } while ((int64_t)v37 > 0);
                    if (v2 != v38) {
                        v44 = *(uint32_u *)local_e8;
                        v45 = *(uint32_u *)&local_e8[4];
                        v46 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v47 = *(ptr_u *)&local_e8[8];
                        v48 = v44 - 1;
                        *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                        *(uint32_u *)&local_128[24] = v48;
                        v49 = v48;
                        do {
                            v50 = v2->f0x2_8;
                            v49 = (v49 & 0xffffffffffffff00) | v50;
                            v51 = ((struct s_144492470_40 *)(*(ptr_u *)(v46->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v50 != 0) {
                                for (;;) {
                                    v51 = (struct s_144492470_40 *)v51->f0x10_64;
                                    v52 = (uint8_t)v49 - 1;
                                    if ((uint8_t)v49 != 1) {
                                        v49 = v52;
                                    } else {
                                        v49 = v52;
                                        break;
                                    }
                                }
                            }
                            v53 = v51->f0x0_64;
                            *(uint64_u *)local_100 = v53;
                            if (v45 != 0) {
                                if (v44 == 0) goto continue_b138;
                                v54 = ((v53 >> 33) ^ v53) * 0xff51afd7ed558ccd;
                                v55 = ((v54 >> 33) ^ v54) * 0xc4ceb9fe1a85ec53;
                                v56 = (v55 >> 33) ^ v55;
                                v57 = (uint8_t)v56 & 0x7f;
                                v58 = v56 >> 7;
                                for (;;) {
                                    v59 = v58 & *(uint32_u *)&local_128[24];
                                    v49 = (uint64_t)v47 + (uint64_t)v59 * 144;
                                    v60 = *(uint128_t *)v49;
                                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v61 != 0), 0)) {
                                        v62 = (uint16_t)v61;
                                        for (;;) {
                                            v63 = ctz32(v62);
                                            if (*(uint64_u *)(v49 + ((uint64_t)v63 << 3) + 16) == v53) {
                                                if ((v63 | (v59 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v64 = (v62 - 1) & v62;
                                            if (v64 == 0) break;
                                            v62 = v64;
                                        }
                                    }
                                    v65 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    if (v65 != 0) {
                                        v49 = v65;
                                        goto continue_b138;
                                    }
                                    v58 = v59 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                            if (*(uint8_t *)&local_128[16] != 1) {
                                v49 = __clobbered_rcx;
                            } else {
                                v66 = *(uint32_u *)&local_128[12];
                                v49 = (uint64_t)(v66 >> 4) * 144 + *(uint64_u *)local_128;
                                *(uint64_u *)(v49 + ((uint64_t)(v66 & 0xf) << 3) + 16) = v53;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v38);
                    }
                }
                break;
            case 2:
                if (v3 != 0) {
                    v67 = v3;
                    v68 = v3;
                    do {
                        v69 = as_f32(local_12c);
                        v67 = v67 >> 1;
                        v70 = ((char *)((void *)v2)) + (v67 << 2);
                        *(uint32_u *)local_128 = *(uint32_u *)v70;
                        if (!(v69 > *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128))) {
                            v71 = as_f32(local_12c);
                            *(uint32_u *)local_128 = *(uint32_u *)v70;
                            if (*(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128)   > v71) goto continue_b94;
                            if (v68 < 2) {
                                v72 = v2;
                            } else {
                                v72 = v2;
                                do {
                                    v73 = as_f32(local_12c);
                                    v74 = v67 >> 1;
                                    v75 = ((char *)((void *)v72)) + (v74 << 2);
                                    v76 = ((struct s_140143bb0_42 *)(((char *)(v75)) + 4));
                                    *(uint32_u *)local_128 = *(uint32_u *)v75;
                                    v77 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                                    v67 = !(v73 > v77) ? v74 : ~v74 + v67;
                                    v72 = v73 > v77 ? v76 : v72;
                                } while ((int64_t)v67 > 0);
                            }
                            v78 = (uint64_t)v70 + 4;
                            v79 = (int64_t)((uint64_t)v2 + (v68 << 2) - v78) >> 2;
                            if ((int64_t)v79 >= 1) {
                                do {
                                    v80 = as_f32(local_12c);
                                    v81 = v79 >> 1;
                                    v82 = (void *)(v78 + (v81 << 2));
                                    v83 = ((char *)(v82)) + 4;
                                    *(uint32_u *)local_128 = *(uint32_u *)v82;
                                    v84 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                                    v79 = v84 > v80 ? v81 : ~v81 + v79;
                                    v78 = !(v84 > v80) ? (uint64_t)v83 : v78;
                                } while ((int64_t)v79 > 0);
                            }
                            if ((uint64_t)v72 == v78) goto break_b3;
                            v85 = *(uint32_u *)local_e8;
                            v86 = *(uint32_u *)&local_e8[4];
                            v87 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                            v88 = *(ptr_u *)&local_e8[8];
                            v89 = v85 - 1;
                            *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                            *(uint32_u *)&local_128[24] = v89;
                            v90 = v89;
                            do {
                                v91 = v72->f0x2_8;
                                v90 = (v90 & 0xffffffffffffff00) | v91;
                                v92 = ((struct s_144492470_46 *)(*(ptr_u *)(v87->f0x18_64 + ((uint64_t)v72->f0x0_16 << 3))));
                                if (v91 != 0) {
                                    for (;;) {
                                        v92 = (struct s_144492470_46 *)v92->f0x10_64;
                                        v93 = (uint8_t)v90 - 1;
                                        if ((uint8_t)v90 != 1) {
                                            v90 = v93;
                                        } else {
                                            v90 = v93;
                                            break;
                                        }
                                    }
                                }
                                v94 = v92->f0x0_64;
                                *(uint64_u *)local_100 = v94;
                                if (v86 != 0) {
                                    if (v85 == 0) goto continue_b209;
                                    v95 = ((v94 >> 33) ^ v94) * 0xff51afd7ed558ccd;
                                    v96 = ((v95 >> 33) ^ v95) * 0xc4ceb9fe1a85ec53;
                                    v97 = (v96 >> 33) ^ v96;
                                    v98 = (uint8_t)v97 & 0x7f;
                                    v99 = v97 >> 7;
                                    for (;;) {
                                        v100 = v99 & *(uint32_u *)&local_128[24];
                                        v90 = (uint64_t)v88 + (uint64_t)v100 * 144;
                                        v101 = *(uint128_t *)v90;
                                        v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v102 != 0), 0)) {
                                            v103 = (uint16_t)v102;
                                            for (;;) {
                                                v104 = ctz32(v103);
                                                if (*(uint64_u *)(v90 + ((uint64_t)v104 << 3) + 16) == v94) {
                                                    if ((v104 | (v100 << 4)) == -1) goto continue_b209;
                                                    goto break_b207;
                                                }
                                                v105 = (v103 - 1) & v103;
                                                if (v105 == 0) break;
                                                v103 = v105;
                                            }
                                        }
                                        v106 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                                        if (v106 != 0) {
                                            v90 = v106;
                                            goto continue_b209;
                                        }
                                        v99 = v100 + 1;
                                    }
                                }
                            break_b207:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                                if (*(uint8_t *)&local_128[16] != 1) {
                                    v90 = __clobbered_rcx;
                                } else {
                                    v107 = *(uint32_u *)&local_128[12];
                                    v90 = (uint64_t)(v107 >> 4) * 144 + *(uint64_u *)local_128;
                                    *(uint64_u *)(v90 + ((uint64_t)(v107 & 0xf) << 3) + 16) = v94;
                                }
                            continue_b209:
                                v72 = ((struct s_140143bb0_42 *)(((char *)((void *)v72)) + 4));
                            } while ((uint64_t)v72 != v78);
                            goto break_b3;
                        }
                        v67 = ~v67 + v68;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v70)) + 4));
                    continue_b94:
                        v68 = v67;
                    } while ((int64_t)v68 > 0);
                }
                break;
            case 3:
                if (v3 != 0) {
                    v108 = v3;
                    do {
                        v109 = as_f32(local_12c);
                        v110 = v108 >> 1;
                        v111 = ((char *)((void *)v2)) + (v110 << 2);
                        v112 = ((struct s_140143bb0_42 *)(((char *)(v111)) + 4));
                        *(uint32_u *)local_128 = *(uint32_u *)v111;
                        v113 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v108 = v113 > v109 ? v110 : ~v110 + v108;
                        v2 = !(v113 > v109) ? v112 : v2;
                    } while ((int64_t)v108 > 0);
                }
                if (v2 != v6) {
                    v114 = *(uint32_u *)local_e8;
                    v115 = *(uint32_u *)&local_e8[4];
                    v116 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v117 = *(ptr_u *)&local_e8[8];
                    v118 = v114 - 1;
                    *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_128[24] = v118;
                    v119 = v118;
                    do {
                        v120 = v2->f0x2_8;
                        v119 = (v119 & 0xffffffffffffff00) | v120;
                        v121 = ((struct s_144492470_38 *)(*(ptr_u *)(v116->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v120 != 0) {
                            for (;;) {
                                v121 = (struct s_144492470_38 *)v121->f0x10_64;
                                v122 = (uint8_t)v119 - 1;
                                if ((uint8_t)v119 != 1) {
                                    v119 = v122;
                                } else {
                                    v119 = v122;
                                    break;
                                }
                            }
                        }
                        v123 = v121->f0x0_64;
                        *(uint64_u *)local_100 = v123;
                        if (v115 != 0) {
                            if (v114 == 0) goto continue_b116;
                            v124 = ((v123 >> 33) ^ v123) * 0xff51afd7ed558ccd;
                            v125 = ((v124 >> 33) ^ v124) * 0xc4ceb9fe1a85ec53;
                            v126 = (v125 >> 33) ^ v125;
                            v127 = (uint8_t)v126 & 0x7f;
                            v128 = v126 >> 7;
                            for (;;) {
                                v129 = v128 & *(uint32_u *)&local_128[24];
                                v119 = (uint64_t)v117 + (uint64_t)v129 * 144;
                                v130 = *(uint128_t *)v119;
                                v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16(v127, v127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v131 != 0), 0)) {
                                    v132 = (uint16_t)v131;
                                    for (;;) {
                                        v133 = ctz32(v132);
                                        if (*(uint64_u *)(v119 + ((uint64_t)v133 << 3) + 16) == v123) {
                                            if ((v133 | (v129 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v134 = (v132 - 1) & v132;
                                        if (v134 == 0) break;
                                        v132 = v134;
                                    }
                                }
                                v135 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                if (v135 != 0) {
                                    v119 = v135;
                                    goto continue_b116;
                                }
                                v128 = v129 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                        if (*(uint8_t *)&local_128[16] != 1) {
                            v119 = __clobbered_rcx;
                        } else {
                            v136 = *(uint32_u *)&local_128[12];
                            v119 = (uint64_t)(v136 >> 4) * 144 + *(uint64_u *)local_128;
                            *(uint64_u *)(v119 + ((uint64_t)(v136 & 0xf) << 3) + 16) = v123;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                if (v3 != 0) {
                    v137 = v3;
                    do {
                        v138 = as_f32(local_12c);
                        v139 = v137 >> 1;
                        v140 = ((char *)((void *)v2)) + (v139 << 2);
                        v141 = ((struct s_140143bb0_42 *)(((char *)(v140)) + 4));
                        *(uint32_u *)local_128 = *(uint32_u *)v140;
                        v142 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v137 = !(v138 > v142) ? v139 : ~v139 + v137;
                        v2 = v138 > v142 ? v141 : v2;
                    } while ((int64_t)v137 > 0);
                }
                if (v2 != v6) {
                    v143 = *(uint32_u *)local_e8;
                    v144 = *(uint32_u *)&local_e8[4];
                    v145 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v146 = *(ptr_u *)&local_e8[8];
                    v147 = v143 - 1;
                    *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_128[24] = v147;
                    v148 = v147;
                    do {
                        v149 = v2->f0x2_8;
                        v148 = (v148 & 0xffffffffffffff00) | v149;
                        v150 = ((struct s_144492470_36 *)(*(ptr_u *)(v145->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v149 != 0) {
                            for (;;) {
                                v150 = (struct s_144492470_36 *)v150->f0x10_64;
                                v151 = (uint8_t)v148 - 1;
                                if ((uint8_t)v148 != 1) {
                                    v148 = v151;
                                } else {
                                    v148 = v151;
                                    break;
                                }
                            }
                        }
                        v152 = v150->f0x0_64;
                        *(uint64_u *)local_100 = v152;
                        if (v144 != 0) {
                            if (v143 == 0) goto continue_b87;
                            v153 = ((v152 >> 33) ^ v152) * 0xff51afd7ed558ccd;
                            v154 = ((v153 >> 33) ^ v153) * 0xc4ceb9fe1a85ec53;
                            v155 = (v154 >> 33) ^ v154;
                            v156 = (uint8_t)v155 & 0x7f;
                            v157 = v155 >> 7;
                            for (;;) {
                                v158 = v157 & *(uint32_u *)&local_128[24];
                                v148 = (uint64_t)v146 + (uint64_t)v158 * 144;
                                v159 = *(uint128_t *)v148;
                                v160 = movemask8x16(v_eq8x16(v159, v_shuffle8x16(v156, v156, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v160 != 0), 0)) {
                                    v161 = (uint16_t)v160;
                                    for (;;) {
                                        v162 = ctz32(v161);
                                        if (*(uint64_u *)(v148 + ((uint64_t)v162 << 3) + 16) == v152) {
                                            if ((v162 | (v158 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v163 = (v161 - 1) & v161;
                                        if (v163 == 0) break;
                                        v161 = v163;
                                    }
                                }
                                v164 = movemask8x16(v_select8x16(v159, v_neg8x16(v159), v159) & v_ne8x16(v159, 0));
                                if (v164 != 0) {
                                    v148 = v164;
                                    goto continue_b87;
                                }
                                v157 = v158 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                        if (*(uint8_t *)&local_128[16] != 1) {
                            v148 = __clobbered_rcx;
                        } else {
                            v165 = *(uint32_u *)&local_128[12];
                            v148 = (uint64_t)(v165 >> 4) * 144 + *(uint64_u *)local_128;
                            *(uint64_u *)(v148 + ((uint64_t)(v165 & 0xf) << 3) + 16) = v152;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v166 = *(uint32_u *)&local_e8[4];
                } else {
                    *(ptr_u *)&local_e8[24] = v6;
                    v167 = v3;
                    v168 = v2;
                    do {
                        v169 = as_f32(local_12c);
                        v170 = v167 >> 1;
                        v171 = ((char *)((void *)v168)) + (v170 << 2);
                        v172 = ((struct s_140143bb0_42 *)(((char *)(v171)) + 4));
                        *(uint32_u *)local_128 = *(uint32_u *)v171;
                        v173 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128);
                        v167 = !(v169 > v173) ? v170 : ~v170 + v167;
                        v168 = v169 > v173 ? v172 : v168;
                    } while ((int64_t)v167 > 0);
                    v174 = v3;
                    v175 = v2;
                    do {
                        v176 = as_f32(local_12c);
                        v177 = v174 >> 1;
                        v178 = ((char *)((void *)v175)) + (v177 << 2);
                        v179 = ((struct s_140143bb0_42 *)(((char *)(v178)) + 4));
                        *(uint32_u *)local_128 = *(uint32_u *)v178;
                        v180 = *(float_u *)((fn_t)*(uint64_u *)&local_b1[65])(v4, local_128)   > v176;
                        v174 = v180 ? v177 : ~v177 + v174;
                        v175 = v180 ? v175 : v179;
                    } while ((int64_t)v174 > 0);
                    v181 = *(uint32_u *)&local_e8[4];
                    if (__builtin_expect(!!(v2 == v168), 0)) {
                        v6 = *(ptr_u *)&local_e8[24];
                    } else {
                        v182 = *(uint64_u *)&local_e8[8];
                        v183 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                        v6 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_128[24] = *(uint64_u *)&local_100[16];
                        *(uint64_u *)&local_e8[32] = v182;
                        v184 = *(uint32_u *)local_e8;
                        *(uint64_u *)&local_128[32] = v184;
                        *(uint32_u *)&local_e8[20] = v184 - 1;
                        do {
                            v185 = v2->f0x2_8;
                            v182 = (v182 & 0xffffffffffffff00) | v185;
                            v186 = ((struct s_144492470_42 *)(*(ptr_u *)(v183->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v185 != 0) {
                                for (;;) {
                                    v186 = (struct s_144492470_42 *)v186->f0x10_64;
                                    v187 = (uint8_t)v182 - 1;
                                    if ((uint8_t)v182 != 1) {
                                        v182 = v187;
                                    } else {
                                        v182 = v187;
                                        break;
                                    }
                                }
                            }
                            v188 = v186->f0x0_64;
                            *(uint64_u *)local_100 = v188;
                            if (v181 != 0) {
                                if (*(uint32_u *)&local_128[32] == 0) goto continue_b162;
                                v189 = ((v188 >> 33) ^ v188) * 0xff51afd7ed558ccd;
                                v190 = ((v189 >> 33) ^ v189) * 0xc4ceb9fe1a85ec53;
                                v191 = (v190 >> 33) ^ v190;
                                v192 = (uint8_t)v191 & 0x7f;
                                v193 = v191 >> 7;
                                for (;;) {
                                    v194 = v193 & *(uint32_u *)&local_e8[20];
                                    v195 = (uint64_t)v194 * 144;
                                    v196 = *(uint128_t *)(*(uint64_u *)&local_e8[32] + v195);
                                    v197 = movemask8x16(v_eq8x16(v196, v_shuffle8x16(v192, v192, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v197 != 0), 0)) {
                                        v182 = v195 + *(uint64_u *)&local_e8[32];
                                        v198 = (uint16_t)v197;
                                        for (;;) {
                                            v199 = ctz32(v198);
                                            if (*(uint64_u *)(v182 + ((uint64_t)v199 << 3) + 16) == v188) {
                                                if ((v199 | (v194 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v200 = (v198 - 1) & v198;
                                            if (v200 == 0) break;
                                            v198 = v200;
                                        }
                                    }
                                    v201 = movemask8x16(v_select8x16(v196, v_neg8x16(v196), v196) & v_ne8x16(v196, 0));
                                    if (__builtin_expect(!!(v201 != 0), 0)) {
                                        v182 = v201;
                                        goto continue_b162;
                                    }
                                    v193 = v194 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[24])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                            if (*(uint8_t *)&local_128[16] != 1) {
                                v182 = __clobbered_rcx;
                            } else {
                                v202 = *(uint32_u *)&local_128[12];
                                v182 = (uint64_t)(v202 >> 4) * 144 + *(uint64_u *)local_128;
                                *(uint64_u *)(v182 + ((uint64_t)(v202 & 0xf) << 3) + 16) = v188;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v168);
                    }
                    v2 = v175;
                    v166 = v181;
                }
                if (__builtin_expect(!!(v2 != v6), 0)) {
                    v203 = *(uint32_u *)local_e8;
                    v204 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_100[8]));
                    v205 = *(ptr_u *)&local_e8[8];
                    v206 = v203 - 1;
                    *(uint64_u *)&local_128[32] = *(uint64_u *)&local_100[16];
                    *(uint32_u *)&local_128[24] = v206;
                    v207 = v206;
                    do {
                        v208 = v2->f0x2_8;
                        v207 = (v207 & 0xffffffffffffff00) | v208;
                        v209 = ((struct s_144492470_44 *)(*(ptr_u *)(v204->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v208 != 0) {
                            for (;;) {
                                v209 = (struct s_144492470_44 *)v209->f0x10_64;
                                v210 = (uint8_t)v207 - 1;
                                if ((uint8_t)v207 != 1) {
                                    v207 = v210;
                                } else {
                                    v207 = v210;
                                    break;
                                }
                            }
                        }
                        v211 = v209->f0x0_64;
                        *(uint64_u *)local_100 = v211;
                        if (v166 != 0) {
                            if (v203 == 0) goto continue_b184;
                            v212 = ((v211 >> 33) ^ v211) * 0xff51afd7ed558ccd;
                            v213 = ((v212 >> 33) ^ v212) * 0xc4ceb9fe1a85ec53;
                            v214 = (v213 >> 33) ^ v213;
                            v215 = (uint8_t)v214 & 0x7f;
                            v216 = v214 >> 7;
                            for (;;) {
                                v217 = v216 & *(uint32_u *)&local_128[24];
                                v207 = (uint64_t)v205 + (uint64_t)v217 * 144;
                                v218 = *(uint128_t *)v207;
                                v219 = movemask8x16(v_eq8x16(v218, v_shuffle8x16(v215, v215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v219 != 0), 0)) {
                                    v220 = (uint16_t)v219;
                                    for (;;) {
                                        v221 = ctz32(v220);
                                        if (*(uint64_u *)(v207 + ((uint64_t)v221 << 3) + 16) == v211) {
                                            if ((v221 | (v217 << 4)) == -1) goto continue_b184;
                                            goto break_b182;
                                        }
                                        v222 = (v220 - 1) & v220;
                                        if (v222 == 0) break;
                                        v220 = v222;
                                    }
                                }
                                v223 = movemask8x16(v_select8x16(v218, v_neg8x16(v218), v218) & v_ne8x16(v218, 0));
                                if (v223 != 0) {
                                    v207 = v223;
                                    goto continue_b184;
                                }
                                v216 = v217 + 1;
                            }
                        }
                    break_b182:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_128[32])), ((struct s_1400155c0_1 *)(local_128)), local_100);
                        if (*(uint8_t *)&local_128[16] != 1) {
                            v207 = __clobbered_rcx;
                        } else {
                            v224 = *(uint32_u *)&local_128[12];
                            v207 = (uint64_t)(v224 >> 4) * 144 + *(uint64_u *)local_128;
                            *(uint64_u *)(v207 + ((uint64_t)(v224 & 0xf) << 3) + 16) = v211;
                        }
                    continue_b184:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v225 = *(ptr_u *)&local_e8[8];
    v226 = *(uint32_u *)local_e8;
    if (__builtin_expect(!!(v226 != 0), 1)) {
        v227 = ((uint64_t)v226 << 4) + ((uint64_t)v226 << 7);
        v228 = 0;
        do {
            v229 = ((char *)(v225)) + v228;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v229)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v229)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v229)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v229)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v229)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v229)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v229)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v229)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v229)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v229)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v229)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v229)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v242 = ((char *)(v229)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v229)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v229)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v228 = v228 + 144;
        } while (v227 != v228);
    }
    if (v225 != NULL) {
        sub_144d9c130(((uint64_t)(v225)));
    }
    v245 = *(uint64_u *)&local_b1[81];
    if (v245 != 0) {
        v245 = ((fn_t)v245)(v4);
    }
    return v245;
}

void class_1466235b0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_144493310_32 *v2;
    uint64_t local_30;
    uint32_t local_24;

    local_30 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_144493310_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_144493310_32 *)(v2->f0x10_64))) {
        if (v2->f0x0_64 == a2) {
            local_24 = *(uint32_u *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_30);
            VCALL(a4, 9)(a4, &local_24, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

uint64_t class_1466235b0::vf4(void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    struct s_1444933a0_32 *v3;
    void *v4;
    uint32_t local_24;
    uint64_t local_20;

    local_20 = a3;
    v1 = *(uint32_u *)a2;
    local_24 = v1;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = ((struct s_1444933a0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_1444933a0_32 *)(v3->f0x10_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_144493550(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20);
                *(uint32_u *)v4 = v1;
                this->f0x12_8 = 1;
                return (uint64_t)v4;
            }
        }
    }
    v4 = (void *)sub_1444936e0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_20, &local_24);
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

struct class_1466235b0 *class_1466235b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1466235b0::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_144493450_32 *v4, *v5;
    void *v7;
    struct s_144493450_33 *v12, *v13;

    this->vt = ((struct class_1466235b0_vtbl *)((void *)&g_1466235b0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144493450_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144493450_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    v7 = ((char *)((void *)this)) + 48;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 == 0) {
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = this->f0x20_32;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((struct s_144493450_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_144493450_33 *)v12->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
                    v12 = v13;
                } while (v12 != NULL);
                v11 = this->f0x20_32;
            continue_b14:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
    }
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return;
}

void *sub_144493550(struct s_144493550_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    int32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_144493550_32 *v9;
    struct s_144493550_33 *v15, *v16;
    struct s_144493550_34 *v22;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = (uint32_t)v4;
        v3 = v4;
    }
    v6 = *(uint64_u *)a2;
    v7 = v6 % v2;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_144493550_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    for (;;) {
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v10 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v10;
            if (v10 != v3 || a1->f0x17_8 == 0) {
                v11 = v8;
            } else {
                local_48 = (uint64_t)a2;
                v12 = (uint32_t)sub_1400f6200(v3);
                v13 = (uint64_t)(uint32_t)v12 << 3;
                v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
                memset(v11, 0, v13);
                if (v3 != 0) {
                    v14 = 0;
                    do {
                        v15 = ((struct s_144493550_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_144493550_33 *)v15->f0x10_64;
                            v17 = ((char *)(v11)) + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x10_64 = *(uint64_u *)v17;
                            *(ptr_u *)v17 = v15;
                            v15 = v16;
                        }
                        v14 = v14 + 1;
                    } while (v14 != v3);
                }
                a1->f0x8_32 = v12;
                if (v8 == NULL) {
                    v18 = (uint32_t)v12;
                } else {
                    sub_144d9c130(((uint64_t)(v8)));
                    v6 = *(uint64_u *)a2;
                    v18 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v11;
                v7 = v6 % v18;
            }
            v19 = (uint64_t)(uint32_t)v7 << 3;
            v20 = ((char *)(v11)) + v19;
            v21 = *(uint64_u *)v20;
            v22 = (struct s_144493550_34 *)sub_144f97130(24);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_32 = 0;
                v22->f0x10_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_144493550_32 *)v9->f0x10_64;
    }
    return ((char *)((void *)v9)) + 8;
}

struct s_1444936e0_16 *sub_1444936e0(struct s_1444936e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_1444936e0_32 *v12, *v13;
    struct s_1444936e0_16 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v7 = (void *)sub_144f97130(v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_1444936e0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_1444936e0_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = ((char *)(v7)) + ((v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_1444936e0_16 *)sub_144f97130(24);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_32 = *(uint32_u *)a3;
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return v19;
}

void class_1466235b0::sub_144493850()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_144493850_32 *v10;
    struct s_144493850_33 *v12;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                v4 = (void *)sub_144d9c140(2, (uint32_t)v3 << 2);
                v5 = this->f0x34_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(this->f0x38_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x38_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x38_64 = (uint64_t)v4;
                this->f0x30_32 = v3;
            }
        }
        this->f0x34_32 = v3;
        v7 = v3;
    } else {
        v7 = v1;
    }
    if (v2 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_144493850_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_144493850_33 *)v10->f0x10_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_144493850_33 *)v12->f0x10_64;
                    v13 = v15;
                } while (v12 != NULL);
                v9 = (uint32_t)v9 + v15;
            }
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != v2);
        v7 = this->f0x34_32;
    }
    v16 = (void *)this->f0x38_64;
    v17 = v7;
    sub_144493960(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void sub_144493960(void *a1, void *a2, uint64_t a3, struct class_1466235b0 *a4)
{
    uint64_t v1, v18, v28, v30, v31, v42, v43, v47, v63, v69, v87, v92, v113, v186, v189, v201, v212,
        v225, v228, v240;
    void *v2, *v3, *v4, *v7, *v23, *v29, *v32, *v44, *v66, *v75, *v79, *v98, *v118, *v123, *v124, *v126,
        *v138, *v149, *v150, *v152, *v164, *v166, *v177, *v181, *v193, *v194, *v203, *v217, *v218, *v229,
        *v235, *v236, *v238, *v248, *v250, *v254;
    int64_t v5, v187, v188, v191, v192, v204, v211, v213, v214, v215, v216, v226;
    uint32_t v6, v11, v14, v15, v16, v25, v33, v37, v40, v41, v45, v53, v56, v57, v64, v65, v67, v76,
        v80, v81, v88, v89, v90, v99, v102, v103, v109, v110, v111, v120, v125, v132, v137, v144, v151,
        v158, v163, v165, v172, v178, v179, v180, v182, v183, v184, v185, v190, v195, v198, v202, v205,
        v210, v219, v222, v227, v230, v237, v239, v245, v251;
    struct s_144493960_59 *v8;
    uint8_t v9, v10, v13, v17, v21, v27, v35, v36, v39, v46, v50, v55, v59, v60, v62, v68, v72, v78, v83,
        v84, v86, v91, v95, v101, v105, v106, v108, v112, v116, v122, v127, v131, v133, v136, v139, v143,
        v145, v148, v153, v157, v160, v162, v168, v171, v174, v176, v197, v200, v207, v209, v221, v224,
        v232, v234, v244, v247, v249, v253;
    struct s_144493960_60 *v12;
    struct s_144493960_61 *v19;
    bool v20, v49, v71, v94, v115, v129, v141, v155, v169, v242;
    struct s_144493960_62 *v22;
    struct s_144493960_63 *v24;
    struct s_144493960_64 *v26;
    struct s_144493960_35 *v34;
    struct s_144493960_36 *v38;
    struct s_144493960_37 *v48;
    struct s_144493960_38 *v51;
    struct s_144493960_39 *v52;
    struct s_144493960_40 *v54;
    struct s_144493960_41 *v58;
    struct s_144493960_42 *v61;
    struct s_144493960_43 *v70;
    struct s_144493960_44 *v73;
    struct s_144493960_45 *v74;
    struct s_144493960_46 *v77;
    struct s_144493960_47 *v82;
    struct s_144493960_48 *v85;
    struct s_144493960_49 *v93;
    struct s_144493960_50 *v96;
    struct s_144493960_51 *v97;
    struct s_144493960_52 *v100;
    struct s_144493960_53 *v104;
    struct s_144493960_54 *v107;
    struct s_144493960_55 *v114;
    struct s_144493960_56 *v117;
    struct s_144493960_57 *v119;
    struct s_144493960_58 *v121;
    struct s_144493960_65 *v128, *v130;
    struct s_144493960_66 *v134, *v135;
    struct s_144493960_67 *v140, *v142;
    struct s_144493960_68 *v146, *v147;
    struct s_144493960_69 *v154, *v156;
    struct s_144493960_70 *v159, *v161;
    struct s_144493960_71 *v167, *v170;
    struct s_144493960_72 *v173, *v175;
    struct s_144493960_73 *v196;
    struct s_144493960_74 *v199;
    struct s_144493960_75 *v206;
    struct s_144493960_76 *v208;
    struct s_144493960_77 *v220;
    struct s_144493960_78 *v223;
    struct s_144493960_79 *v231;
    struct s_144493960_80 *v233;
    struct s_144493960_32 *v241, *v243;
    struct s_144493960_33 *v246;
    struct s_144493960_34 *v252;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_58 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                local_50 = (uint64_t)a2;
                local_48 = a3;
                v3 = ((char *)(v2)) - 4;
                v4 = ((char *)(a1)) + ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3 << 2);
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 2;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = *(uint32_u *)v4;
                    v7 = (void *)a4->f0x18_64;
                    v8 = ((struct s_144493960_59 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3))));
                    v9 = v6 >> 16;
                    if ((uint8_t)(v6 >> 16) != 0) {
                        v10 = v9;
                        do {
                            v8 = (struct s_144493960_59 *)v8->f0x10_64;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                    }
                    v11 = *(uint32_u *)a1;
                    v12 = ((struct s_144493960_60 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v11 << 3))));
                    if ((uint8_t)(v11 >> 16) != 0) {
                        v13 = v11 >> 16;
                        do {
                            v12 = (struct s_144493960_60 *)v12->f0x10_64;
                            v13 = v13 - 1;
                        } while (v13 != 0);
                    }
                    if (!(v12->f0x8_f32 > v8->f0x8_f32)) {
                        v14 = v6;
                    } else {
                        *(uint32_u *)v4 = v11;
                        *(uint32_u *)a1 = v6;
                        v15 = *(uint32_u *)v4;
                        v7 = (void *)a4->f0x18_64;
                        v14 = v15;
                        v9 = v15 >> 16;
                    }
                    v16 = *(uint32_u *)v3;
                    v17 = v16 >> 16;
                    v18 = (uint64_t)(uint16_t)v16 << 3;
                    v19 = ((struct s_144493960_61 *)(*(ptr_u *)(((char *)(v7)) + v18)));
                    v20 = (uint8_t)(v16 >> 16) == 0;
                    if (!v20) {
                        v21 = v17;
                        do {
                            v19 = (struct s_144493960_61 *)v19->f0x10_64;
                            v21 = v21 - 1;
                        } while (v21 != 0);
                    }
                    v22 = ((struct s_144493960_62 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v14 << 3))));
                    while (v9 != 0) {
                        v22 = (struct s_144493960_62 *)v22->f0x10_64;
                        v9 = v9 - 1;
                    }
                    if (v22->f0x8_f32 > v19->f0x8_f32) {
                        *(uint32_u *)v3 = v14;
                        *(uint32_u *)v4 = v16;
                        v23 = (void *)a4->f0x18_64;
                        v24 = ((struct s_144493960_63 *)(*(ptr_u *)(((char *)(v23)) + v18)));
                        if (!v20) {
                            do {
                                v24 = (struct s_144493960_63 *)v24->f0x10_64;
                                v17 = v17 - 1;
                            } while (v17 != 0);
                        }
                        v25 = *(uint32_u *)a1;
                        v26 = ((struct s_144493960_64 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint16_t)v25 << 3))));
                        if ((uint8_t)(v25 >> 16) != 0) {
                            v27 = v25 >> 16;
                            do {
                                v26 = (struct s_144493960_64 *)v26->f0x10_64;
                                v27 = v27 - 1;
                            } while (v27 != 0);
                        }
                        if (v26->f0x8_f32 > v24->f0x8_f32) {
                            *(uint32_u *)v4 = v25;
                            *(uint32_u *)a1 = v16;
                        }
                    }
                } else {
                    v28 = v5 + 1;
                    v29 = (void *)a4->f0x18_64;
                    v30 = v28 >> 3;
                    v31 = v30 << 2;
                    v32 = ((char *)(a1)) + v31;
                    v33 = *(uint32_u *)v32;
                    v34 = ((struct s_144493960_35 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v33 << 3))));
                    v35 = v33 >> 16;
                    if ((uint8_t)(v33 >> 16) != 0) {
                        v36 = v35;
                        do {
                            v34 = (struct s_144493960_35 *)v34->f0x10_64;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                    }
                    v37 = *(uint32_u *)a1;
                    v38 = ((struct s_144493960_36 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v37 << 3))));
                    if ((uint8_t)(v37 >> 16) != 0) {
                        v39 = v37 >> 16;
                        do {
                            v38 = (struct s_144493960_36 *)v38->f0x10_64;
                            v39 = v39 - 1;
                        } while (v39 != 0);
                    }
                    if (__builtin_expect(!!(!(v38->f0x8_f32 > v34->f0x8_f32)), 0)) {
                        v40 = v33;
                    } else {
                        *(uint32_u *)v32 = v37;
                        *(uint32_u *)a1 = v33;
                        v41 = *(uint32_u *)v32;
                        v29 = (void *)a4->f0x18_64;
                        v40 = v41;
                        v35 = v41 >> 16;
                    }
                    v42 = v30 << 1;
                    v43 = v28 & 0xfffffffffffffff8;
                    v44 = ((char *)(a1)) + v43;
                    v45 = *(uint32_u *)v44;
                    v46 = v45 >> 16;
                    v47 = (uint64_t)(uint16_t)v45 << 3;
                    v48 = ((struct s_144493960_37 *)(*(ptr_u *)(((char *)(v29)) + v47)));
                    v49 = (uint8_t)(v45 >> 16) == 0;
                    if (!v49) {
                        v50 = v46;
                        do {
                            v48 = (struct s_144493960_37 *)v48->f0x10_64;
                            v50 = v50 - 1;
                        } while (v50 != 0);
                    }
                    v51 = ((struct s_144493960_38 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v40 << 3))));
                    while (v35 != 0) {
                        v51 = (struct s_144493960_38 *)v51->f0x10_64;
                        v35 = v35 - 1;
                    }
                    if (v51->f0x8_f32 > v48->f0x8_f32) {
                        *(uint32_u *)v44 = v40;
                        *(uint32_u *)v32 = v45;
                        v29 = (void *)a4->f0x18_64;
                        v52 = ((struct s_144493960_39 *)(*(ptr_u *)(((char *)(v29)) + v47)));
                        if (!v49) {
                            do {
                                v52 = (struct s_144493960_39 *)v52->f0x10_64;
                                v46 = v46 - 1;
                            } while (v46 != 0);
                        }
                        v53 = *(uint32_u *)a1;
                        v54 = ((struct s_144493960_40 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v53 << 3))));
                        if ((uint8_t)(v53 >> 16) != 0) {
                            v55 = v53 >> 16;
                            do {
                                v54 = (struct s_144493960_40 *)v54->f0x10_64;
                                v55 = v55 - 1;
                            } while (v55 != 0);
                        }
                        if (__builtin_expect(!!(v54->f0x8_f32 > v52->f0x8_f32), 1)) {
                            *(uint32_u *)v32 = v53;
                            *(uint32_u *)a1 = v45;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v56 = *(uint32_u *)v4;
                    v57 = *(uint32_u *)(((char *)(v4)) - v31);
                    v58 = ((struct s_144493960_41 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v56 << 3))));
                    v59 = v56 >> 16;
                    if ((uint8_t)(v56 >> 16) != 0) {
                        v60 = v59;
                        do {
                            v58 = (struct s_144493960_41 *)v58->f0x10_64;
                            v60 = v60 - 1;
                        } while (v60 != 0);
                    }
                    v61 = ((struct s_144493960_42 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v57 << 3))));
                    if ((uint8_t)(v57 >> 16) != 0) {
                        v62 = v57 >> 16;
                        do {
                            v61 = (struct s_144493960_42 *)v61->f0x10_64;
                            v62 = v62 - 1;
                        } while (v62 != 0);
                    }
                    v63 = -v30;
                    if (!(v61->f0x8_f32 > v58->f0x8_f32)) {
                        v64 = v56;
                    } else {
                        *(uint32_u *)v4 = v57;
                        *(uint32_u *)(((char *)(v4)) + (v63 << 2)) = v56;
                        v65 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v64 = v65;
                        v59 = v65 >> 16;
                    }
                    v66 = ((char *)(v4)) + v31;
                    v67 = *(uint32_u *)v66;
                    v68 = v67 >> 16;
                    v69 = (uint64_t)(uint16_t)v67 << 3;
                    v70 = ((struct s_144493960_43 *)(*(ptr_u *)(((char *)(v29)) + v69)));
                    v71 = (uint8_t)(v67 >> 16) == 0;
                    if (!v71) {
                        v72 = v68;
                        do {
                            v70 = (struct s_144493960_43 *)v70->f0x10_64;
                            v72 = v72 - 1;
                        } while (v72 != 0);
                    }
                    v73 = ((struct s_144493960_44 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v64 << 3))));
                    while (v59 != 0) {
                        v73 = (struct s_144493960_44 *)v73->f0x10_64;
                        v59 = v59 - 1;
                    }
                    if (__builtin_expect(!!(v73->f0x8_f32 > v70->f0x8_f32), 1)) {
                        *(uint32_u *)v66 = v64;
                        *(uint32_u *)v4 = v67;
                        v29 = (void *)a4->f0x18_64;
                        v74 = ((struct s_144493960_45 *)(*(ptr_u *)(((char *)(v29)) + v69)));
                        if (!v71) {
                            do {
                                v74 = (struct s_144493960_45 *)v74->f0x10_64;
                                v68 = v68 - 1;
                            } while (v68 != 0);
                        }
                        v75 = ((char *)(v4)) + (v63 << 2);
                        v76 = *(uint32_u *)v75;
                        v77 = ((struct s_144493960_46 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v76 << 3))));
                        if ((uint8_t)(v76 >> 16) != 0) {
                            v78 = v76 >> 16;
                            do {
                                v77 = (struct s_144493960_46 *)v77->f0x10_64;
                                v78 = v78 - 1;
                            } while (v78 != 0);
                        }
                        if (v77->f0x8_f32 > v74->f0x8_f32) {
                            *(uint32_u *)v4 = v76;
                            *(uint32_u *)v75 = v67;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v79 = ((char *)(v3)) + (v63 << 2);
                    v80 = *(uint32_u *)v79;
                    v81 = *(uint32_u *)(((char *)(v3)) - v43);
                    v82 = ((struct s_144493960_47 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v80 << 3))));
                    v83 = v80 >> 16;
                    if ((uint8_t)(v80 >> 16) != 0) {
                        v84 = v83;
                        do {
                            v82 = (struct s_144493960_47 *)v82->f0x10_64;
                            v84 = v84 - 1;
                        } while (v84 != 0);
                    }
                    v85 = ((struct s_144493960_48 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v81 << 3))));
                    if ((uint8_t)(v81 >> 16) != 0) {
                        v86 = v81 >> 16;
                        do {
                            v85 = (struct s_144493960_48 *)v85->f0x10_64;
                            v86 = v86 - 1;
                        } while (v86 != 0);
                    }
                    v87 = -v42;
                    if (!(v85->f0x8_f32 > v82->f0x8_f32)) {
                        v88 = v80;
                    } else {
                        *(uint32_u *)v79 = v81;
                        *(uint32_u *)(((char *)(v3)) + (v87 << 2)) = v80;
                        v89 = *(uint32_u *)v79;
                        v29 = (void *)a4->f0x18_64;
                        v88 = v89;
                        v83 = v89 >> 16;
                    }
                    v90 = *(uint32_u *)v3;
                    v91 = v90 >> 16;
                    v92 = (uint64_t)(uint16_t)v90 << 3;
                    v93 = ((struct s_144493960_49 *)(*(ptr_u *)(((char *)(v29)) + v92)));
                    v94 = (uint8_t)(v90 >> 16) == 0;
                    if (!v94) {
                        v95 = v91;
                        do {
                            v93 = (struct s_144493960_49 *)v93->f0x10_64;
                            v95 = v95 - 1;
                        } while (v95 != 0);
                    }
                    v96 = ((struct s_144493960_50 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v88 << 3))));
                    while (v83 != 0) {
                        v96 = (struct s_144493960_50 *)v96->f0x10_64;
                        v83 = v83 - 1;
                    }
                    if (__builtin_expect(!!(v96->f0x8_f32 > v93->f0x8_f32), 0)) {
                        *(uint32_u *)v3 = v88;
                        *(uint32_u *)v79 = v90;
                        v29 = (void *)a4->f0x18_64;
                        v97 = ((struct s_144493960_51 *)(*(ptr_u *)(((char *)(v29)) + v92)));
                        if (!v94) {
                            do {
                                v97 = (struct s_144493960_51 *)v97->f0x10_64;
                                v91 = v91 - 1;
                            } while (v91 != 0);
                        }
                        v98 = ((char *)(v3)) + (v87 << 2);
                        v99 = *(uint32_u *)v98;
                        v100 = ((struct s_144493960_52 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v99 << 3))));
                        if ((uint8_t)(v99 >> 16) != 0) {
                            v101 = v99 >> 16;
                            do {
                                v100 = (struct s_144493960_52 *)v100->f0x10_64;
                                v101 = v101 - 1;
                            } while (v101 != 0);
                        }
                        if (v100->f0x8_f32 > v97->f0x8_f32) {
                            *(uint32_u *)v79 = v99;
                            *(uint32_u *)v98 = v90;
                            v29 = (void *)a4->f0x18_64;
                        }
                    }
                    v102 = *(uint32_u *)v4;
                    v103 = *(uint32_u *)v32;
                    v104 = ((struct s_144493960_53 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v102 << 3))));
                    v105 = v102 >> 16;
                    if ((uint8_t)(v102 >> 16) != 0) {
                        v106 = v105;
                        do {
                            v104 = (struct s_144493960_53 *)v104->f0x10_64;
                            v106 = v106 - 1;
                        } while (v106 != 0);
                    }
                    v107 = ((struct s_144493960_54 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v103 << 3))));
                    if ((uint8_t)(v103 >> 16) != 0) {
                        v108 = v103 >> 16;
                        do {
                            v107 = (struct s_144493960_54 *)v107->f0x10_64;
                            v108 = v108 - 1;
                        } while (v108 != 0);
                    }
                    if (!(v107->f0x8_f32 > v104->f0x8_f32)) {
                        v109 = v102;
                    } else {
                        *(uint32_u *)v4 = v103;
                        *(uint32_u *)v32 = v102;
                        v110 = *(uint32_u *)v4;
                        v29 = (void *)a4->f0x18_64;
                        v109 = v110;
                        v105 = v110 >> 16;
                    }
                    v111 = *(uint32_u *)v79;
                    v112 = v111 >> 16;
                    v113 = (uint64_t)(uint16_t)v111 << 3;
                    v114 = ((struct s_144493960_55 *)(*(ptr_u *)(((char *)(v29)) + v113)));
                    v115 = (uint8_t)(v111 >> 16) == 0;
                    if (!v115) {
                        v116 = v112;
                        do {
                            v114 = (struct s_144493960_55 *)v114->f0x10_64;
                            v116 = v116 - 1;
                        } while (v116 != 0);
                    }
                    v117 = ((struct s_144493960_56 *)(*(ptr_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v109 << 3))));
                    while (v105 != 0) {
                        v117 = (struct s_144493960_56 *)v117->f0x10_64;
                        v105 = v105 - 1;
                    }
                    if (v117->f0x8_f32 > v114->f0x8_f32) {
                        *(uint32_u *)v79 = v109;
                        *(uint32_u *)v4 = v111;
                        v118 = (void *)a4->f0x18_64;
                        v119 = ((struct s_144493960_57 *)(*(ptr_u *)(((char *)(v118)) + v113)));
                        if (!v115) {
                            do {
                                v119 = (struct s_144493960_57 *)v119->f0x10_64;
                                v112 = v112 - 1;
                            } while (v112 != 0);
                        }
                        v120 = *(uint32_u *)v32;
                        v121 = ((struct s_144493960_58 *)(*(ptr_u *)(((char *)(v118)) + ((uint64_t)(uint16_t)v120 << 3))));
                        if ((uint8_t)(v120 >> 16) != 0) {
                            v122 = v120 >> 16;
                            do {
                                v121 = (struct s_144493960_58 *)v121->f0x10_64;
                                v122 = v122 - 1;
                            } while (v122 != 0);
                        }
                        if (v121->f0x8_f32 > v119->f0x8_f32) {
                            *(uint32_u *)v4 = v120;
                            *(uint32_u *)v32 = v111;
                        }
                    }
                }
                v123 = v4;
                while ((uint64_t)v123 > (uint64_t)a1) {
                    v124 = ((char *)(v123)) - 4;
                    v125 = *(uint32_u *)v124;
                    v126 = (void *)a4->f0x18_64;
                    v127 = v125 >> 16;
                    v128 = ((struct s_144493960_65 *)(*(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v125 << 3))));
                    v129 = (uint8_t)(v125 >> 16) == 0;
                    if (v129) {
                        v130 = v128;
                    } else {
                        v130 = v128;
                        v131 = v127;
                        do {
                            v130 = (struct s_144493960_65 *)v130->f0x10_64;
                            v131 = v131 - 1;
                        } while (v131 != 0);
                    }
                    v132 = *(uint32_u *)v123;
                    v133 = v132 >> 16;
                    v134 = ((struct s_144493960_66 *)(*(ptr_u *)(((char *)(v126)) + ((uint64_t)(uint16_t)v132 << 3))));
                    if (__builtin_expect(!!((uint8_t)(v132 >> 16) == 0), 0)) {
                        if (v134->f0x8_f32 > v130->f0x8_f32) break;
                    } else {
                        v135 = v134;
                        v136 = v133;
                        do {
                            v135 = (struct s_144493960_66 *)v135->f0x10_64;
                            v136 = v136 - 1;
                        } while (v136 != 0);
                        if (v135->f0x8_f32 > v130->f0x8_f32) break;
                        do {
                            v134 = (struct s_144493960_66 *)v134->f0x10_64;
                            v133 = v133 - 1;
                        } while (v133 != 0);
                    }
                    if (!v129) {
                        do {
                            v128 = (struct s_144493960_65 *)v128->f0x10_64;
                            v127 = v127 - 1;
                        } while (v127 != 0);
                    }
                    if (v128->f0x8_f32 > v134->f0x8_f32) break;
                    v123 = v124;
                }
                do {
                    v4 = ((char *)(v4)) + 4;
                    if ((uint64_t)v4 >= (uint64_t)v2) break;
                    v137 = *(uint32_u *)v4;
                    v138 = (void *)a4->f0x18_64;
                    v139 = v137 >> 16;
                    v140 = ((struct s_144493960_67 *)(*(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v137 << 3))));
                    v141 = (uint8_t)(v137 >> 16) == 0;
                    if (v141) {
                        v142 = v140;
                    } else {
                        v142 = v140;
                        v143 = v139;
                        do {
                            v142 = (struct s_144493960_67 *)v142->f0x10_64;
                            v143 = v143 - 1;
                        } while (v143 != 0);
                    }
                    v144 = *(uint32_u *)v123;
                    v145 = v144 >> 16;
                    v146 = ((struct s_144493960_68 *)(*(ptr_u *)(((char *)(v138)) + ((uint64_t)(uint16_t)v144 << 3))));
                    if ((uint8_t)(v144 >> 16) == 0) {
                        if (v146->f0x8_f32 > v142->f0x8_f32) break;
                    } else {
                        v147 = v146;
                        v148 = v145;
                        do {
                            v147 = (struct s_144493960_68 *)v147->f0x10_64;
                            v148 = v148 - 1;
                        } while (v148 != 0);
                        if (v147->f0x8_f32 > v142->f0x8_f32) break;
                        do {
                            v146 = (struct s_144493960_68 *)v146->f0x10_64;
                            v145 = v145 - 1;
                        } while (v145 != 0);
                    }
                    if (!v141) {
                        do {
                            v140 = (struct s_144493960_67 *)v140->f0x10_64;
                            v139 = v139 - 1;
                        } while (v139 != 0);
                    }
                } while (!(v140->f0x8_f32 > v146->f0x8_f32));
                v149 = v4;
                v150 = v123;
                for (;;) {
                    if ((uint64_t)v4 < (uint64_t)v2) {
                        v151 = *(uint32_u *)v123;
                        v152 = (void *)a4->f0x18_64;
                        v153 = v151 >> 16;
                        v154 = ((struct s_144493960_69 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v151 << 3))));
                        v155 = (uint8_t)(v151 >> 16) == 0;
                        if (v155) {
                            v156 = v154;
                        } else {
                            v156 = v154;
                            v157 = v153;
                            do {
                                v156 = (struct s_144493960_69 *)v156->f0x10_64;
                                v157 = v157 - 1;
                            } while (v157 != 0);
                        }
                        v158 = *(uint32_u *)v4;
                        v159 = ((struct s_144493960_70 *)(*(ptr_u *)(((char *)(v152)) + ((uint64_t)(uint16_t)v158 << 3))));
                        v160 = v158 >> 16;
                        if ((uint8_t)(v158 >> 16) == 0) {
                            if (__builtin_expect(!!(v159->f0x8_f32 > v156->f0x8_f32), 0)) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                        } else {
                            v161 = v159;
                            v162 = v160;
                            do {
                                v161 = (struct s_144493960_70 *)v161->f0x10_64;
                                v162 = v162 - 1;
                            } while (v162 != 0);
                            if (__builtin_expect(!!(v161->f0x8_f32 > v156->f0x8_f32), 0)) {
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            do {
                                v159 = (struct s_144493960_70 *)v159->f0x10_64;
                                v160 = v160 - 1;
                            } while (v160 != 0);
                        }
                        if (!v155) {
                            do {
                                v154 = (struct s_144493960_69 *)v154->f0x10_64;
                                v153 = v153 - 1;
                            } while (v153 != 0);
                        }
                        if (__builtin_expect(!!(!(v154->f0x8_f32 > v159->f0x8_f32)), 1)) {
                            if (v149 == v4) {
                                v149 = ((char *)(v149)) + 4;
                                v4 = ((char *)(v4)) + 4;
                                continue;
                            }
                            v163 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v158;
                            *(uint32_u *)v4 = v163;
                            v149 = ((char *)(v149)) + 4;
                            v4 = ((char *)(v4)) + 4;
                            continue;
                        }
                    }
                    if (__builtin_expect(!!((uint64_t)v150 <= (uint64_t)a1), 1)) {
                        v164 = v150;
                    } else {
                        do {
                            v164 = ((char *)(v150)) - 4;
                            v165 = *(uint32_u *)v164;
                            v166 = (void *)a4->f0x18_64;
                            v167 = ((struct s_144493960_71 *)(*(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v165 << 3))));
                            v168 = v165 >> 16;
                            v169 = (uint8_t)(v165 >> 16) == 0;
                            if (v169) {
                                v170 = v167;
                            } else {
                                v170 = v167;
                                v171 = v168;
                                do {
                                    v170 = (struct s_144493960_71 *)v170->f0x10_64;
                                    v171 = v171 - 1;
                                } while (v171 != 0);
                            }
                            v172 = *(uint32_u *)v123;
                            v173 = ((struct s_144493960_72 *)(*(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v172 << 3))));
                            v174 = v172 >> 16;
                            if ((uint8_t)(v172 >> 16) == 0) {
                                if (!(v173->f0x8_f32 > v170->f0x8_f32)) goto L_b179;
                            } else {
                                v175 = v173;
                                v176 = v174;
                                do {
                                    v175 = (struct s_144493960_72 *)v175->f0x10_64;
                                    v176 = v176 - 1;
                                } while (v176 != 0);
                                if (!(v175->f0x8_f32 > v170->f0x8_f32)) {
                                    do {
                                        v173 = (struct s_144493960_72 *)v173->f0x10_64;
                                        v174 = v174 - 1;
                                    } while (v174 != 0);
                                    goto L_b179;
                                }
                            }
                            goto continue_b184;
                        L_b179:
                            if (!v169) {
                                do {
                                    v167 = (struct s_144493960_71 *)v167->f0x10_64;
                                    v168 = v168 - 1;
                                } while (v168 != 0);
                            }
                            if (v167->f0x8_f32 > v173->f0x8_f32) {
                                v164 = v150;
                                goto L_b188;
                            }
                            v177 = ((char *)(v123)) - 4;
                            if (v123 == v150) {
                                v123 = v177;
                            } else {
                                v178 = *(uint32_u *)v177;
                                *(uint32_u *)v177 = v165;
                                *(uint32_u *)v164 = v178;
                                v123 = v177;
                            }
                        continue_b184:
                            v150 = v164;
                        } while ((uint64_t)v150 > (uint64_t)a1);
                    }
                L_b188:
                    if (v4 == v2 && v164 == a1) break;
                    if (v164 == a1) {
                        v179 = *(uint32_u *)v123;
                        if (v149 == v4) {
                            v180 = v179;
                        } else {
                            *(uint32_u *)v123 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v179;
                            v180 = *(uint32_u *)v123;
                        }
                        *(uint32_u *)v123 = *(uint32_u *)v4;
                        *(uint32_u *)v4 = v180;
                        v4 = ((char *)(v4)) + 4;
                        v123 = ((char *)(v123)) + 4;
                        v149 = ((char *)(v149)) + 4;
                        v150 = a1;
                    } else {
                        v150 = ((char *)(v164)) - 4;
                        if (v4 == v2) {
                            v181 = ((char *)(v123)) - 4;
                            v182 = *(uint32_u *)v181;
                            if (v164 == v123) {
                                v183 = v182;
                            } else {
                                v184 = *(uint32_u *)v150;
                                *(uint32_u *)v150 = v182;
                                *(uint32_u *)v181 = v184;
                                v183 = v184;
                            }
                            v149 = ((char *)(v149)) - 4;
                            *(uint32_u *)v181 = *(uint32_u *)v149;
                            *(uint32_u *)v149 = v183;
                            v123 = v181;
                        } else {
                            v185 = *(uint32_u *)v4;
                            *(uint32_u *)v4 = *(uint32_u *)v150;
                            *(uint32_u *)v150 = v185;
                            v4 = ((char *)(v4)) + 4;
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v123 - (uint64_t)a1) >= (int64_t)((uint64_t)a2 - (uint64_t)v149))) {
                    sub_144493960(a1, v123, a3, a4);
                    a2 = v2;
                    a1 = v149;
                } else {
                    sub_144493960(v149, v2, a3, a4);
                    local_58 = (uint64_t)v123;
                    a2 = v123;
                    v2 = v123;
                }
                v1 = (uint64_t)a2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) {
                    a2 = v2;
                    goto L_b1;
                }
            } while (a3 != 0);
            a2 = v2;
        }
        v186 = (v1 >> 2) - 1;
        v187 = v186 >> 1;
        v188 = v1 >> 3;
        for (;;) {
            v189 = v188 - 1;
            v190 = *(uint32_u *)(((char *)(a1)) + (v188 << 2) - 4);
            if (v188 > v187) {
                v191 = v189;
            } else {
                v192 = v189;
                do {
                    v193 = (void *)a4->f0x18_64;
                    v194 = ((char *)(a1)) + (v192 << 3);
                    v195 = *(uint32_u *)(((char *)(v194)) + 8);
                    v196 = ((struct s_144493960_73 *)(*(ptr_u *)(((char *)(v193)) + ((uint64_t)(uint16_t)v195 << 3))));
                    if ((uint8_t)(v195 >> 16) != 0) {
                        v197 = v195 >> 16;
                        do {
                            v196 = (struct s_144493960_73 *)v196->f0x10_64;
                            v197 = v197 - 1;
                        } while (v197 != 0);
                    }
                    v198 = *(uint32_u *)(((char *)(v194)) + 4);
                    v199 = ((struct s_144493960_74 *)(*(ptr_u *)(((char *)(v193)) + ((uint64_t)(uint16_t)v198 << 3))));
                    if ((uint8_t)(v198 >> 16) != 0) {
                        v200 = v198 >> 16;
                        do {
                            v199 = (struct s_144493960_74 *)v199->f0x10_64;
                            v200 = v200 - 1;
                        } while (v200 != 0);
                    }
                    v201 = v192 << 1;
                    v191 = !(v199->f0x8_f32 > v196->f0x8_f32) ? v201 + 2 : v201 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v192 << 2)) = *(uint32_u *)(((char *)(a1)) + (v191 << 2));
                    v192 = v191;
                } while (v192 < v187);
            }
            if (((uint8_t)v1 & 4) == 0 && v191 == v187) {
                *(uint32_u *)(((char *)(a1)) + (v187 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v191 = v186;
            }
            if (__builtin_expect(!!(v191 >= v188), 0)) {
                v202 = v190 >> 16;
                for (;;) {
                    v203 = (void *)a4->f0x18_64;
                    v204 = (v191 - 1) >> 1;
                    v205 = *(uint32_u *)(((char *)(a1)) + (v204 << 2));
                    v206 = ((struct s_144493960_75 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)(uint16_t)v205 << 3))));
                    if (__builtin_expect(!!((uint8_t)(v205 >> 16) != 0), 0)) {
                        v207 = v205 >> 16;
                        do {
                            v206 = (struct s_144493960_75 *)v206->f0x10_64;
                            v207 = v207 - 1;
                        } while (v207 != 0);
                    }
                    v208 = ((struct s_144493960_76 *)(*(ptr_u *)(((char *)(v203)) + ((uint64_t)(uint16_t)v190 << 3))));
                    if ((uint8_t)(v190 >> 16) != 0) {
                        v209 = v202;
                        do {
                            v208 = (struct s_144493960_76 *)v208->f0x10_64;
                            v209 = v209 - 1;
                        } while (v209 != 0);
                    }
                    if (!(v208->f0x8_f32 > v206->f0x8_f32)) break;
                    *(uint32_u *)(((char *)(a1)) + (v191 << 2)) = v205;
                    if (v204 < v188) {
                        v191 = v204;
                        break;
                    }
                    v191 = v204;
                }
            }
            *(uint32_u *)(((char *)(a1)) + (v191 << 2)) = v190;
            if (v188 > 1) {
                v188 = v189;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        for (;;) {
            a2 = ((char *)(a2)) - 4;
            v210 = *(uint32_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v211 = (uint64_t)a2 - (uint64_t)a1;
            v212 = v211 >> 2;
            v213 = v212 - 1;
            v214 = v213 >> 1;
            if (v214 < 1) {
                v215 = 0;
            } else {
                v216 = 0;
                do {
                    v217 = (void *)a4->f0x18_64;
                    v218 = ((char *)(a1)) + (v216 << 3);
                    v219 = *(uint32_u *)(((char *)(v218)) + 8);
                    v220 = ((struct s_144493960_77 *)(*(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v219 << 3))));
                    if ((uint8_t)(v219 >> 16) != 0) {
                        v221 = v219 >> 16;
                        do {
                            v220 = (struct s_144493960_77 *)v220->f0x10_64;
                            v221 = v221 - 1;
                        } while (v221 != 0);
                    }
                    v222 = *(uint32_u *)(((char *)(v218)) + 4);
                    v223 = ((struct s_144493960_78 *)(*(ptr_u *)(((char *)(v217)) + ((uint64_t)(uint16_t)v222 << 3))));
                    if ((uint8_t)(v222 >> 16) != 0) {
                        v224 = v222 >> 16;
                        do {
                            v223 = (struct s_144493960_78 *)v223->f0x10_64;
                            v224 = v224 - 1;
                        } while (v224 != 0);
                    }
                    v225 = v216 << 1;
                    v215 = !(v223->f0x8_f32 > v220->f0x8_f32) ? v225 + 2 : v225 + 1;
                    *(uint32_u *)(((char *)(a1)) + (v216 << 2)) = *(uint32_u *)(((char *)(a1)) + (v215 << 2));
                    v216 = v215;
                } while (v216 < v214);
            }
            if (((uint8_t)v211 & 4) == 0 && v215 == v214) {
                *(uint32_u *)(((char *)(a1)) + (v214 << 2)) = *(uint32_u *)(((char *)(a1)) + (v212 << 2) - 4);
                v215 = v213;
            }
            if (v215 < 1) {
                v226 = v215;
            } else {
                v227 = v210 >> 16;
                do {
                    v228 = v215 - 1;
                    v229 = (void *)a4->f0x18_64;
                    v226 = v228 >> 1;
                    v230 = *(uint32_u *)(((char *)(a1)) + (v226 << 2));
                    v231 = ((struct s_144493960_79 *)(*(ptr_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v230 << 3))));
                    if ((uint8_t)(v230 >> 16) != 0) {
                        v232 = v230 >> 16;
                        do {
                            v231 = (struct s_144493960_79 *)v231->f0x10_64;
                            v232 = v232 - 1;
                        } while (v232 != 0);
                    }
                    v233 = ((struct s_144493960_80 *)(*(ptr_u *)(((char *)(v229)) + ((uint64_t)(uint16_t)v210 << 3))));
                    if ((uint8_t)(v210 >> 16) != 0) {
                        v234 = v227;
                        do {
                            v233 = (struct s_144493960_80 *)v233->f0x10_64;
                            v234 = v234 - 1;
                        } while (v234 != 0);
                    }
                    if (__builtin_expect(!!(!(v233->f0x8_f32 > v231->f0x8_f32)), 1)) {
                        v226 = v215;
                        goto continue_b251;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v215 << 2)) = v230;
                    v215 = v226;
                } while (v228 > 1);
            }
        continue_b251:
            *(uint32_u *)(((char *)(a1)) + (v226 << 2)) = v210;
            if (v211 <= 4) {
                return;
            }
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v235 = ((char *)(a1)) + 4;
    if (v235 == a2) {
        return;
    }
    v236 = a1;
    do {
        v237 = *(uint32_u *)(((char *)(v236)) + 4);
        v238 = (void *)a4->f0x18_64;
        v239 = v237 >> 16;
        v240 = (uint64_t)(uint16_t)v237 << 3;
        v241 = ((struct s_144493960_32 *)(*(ptr_u *)(((char *)(v238)) + v240)));
        v242 = (uint8_t)(v237 >> 16) == 0;
        if (v242) {
            v243 = v241;
        } else {
            v243 = v241;
            v244 = v239;
            do {
                v243 = (struct s_144493960_32 *)v243->f0x10_64;
                v244 = v244 - 1;
            } while (v244 != 0);
        }
        v245 = *(uint32_u *)a1;
        v246 = ((struct s_144493960_33 *)(*(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v245 << 3))));
        if ((uint8_t)(v245 >> 16) != 0) {
            v247 = v245 >> 16;
            do {
                v246 = (struct s_144493960_33 *)v246->f0x10_64;
                v247 = v247 - 1;
            } while (v247 != 0);
        }
        if (!(v246->f0x8_f32 > v243->f0x8_f32)) {
            v248 = v235;
            for (;;) {
                if (!v242) {
                    v249 = v239;
                    do {
                        v241 = (struct s_144493960_32 *)v241->f0x10_64;
                        v249 = v249 - 1;
                    } while (v249 != 0);
                }
                v250 = ((char *)(v248)) - 4;
                v251 = *(uint32_u *)v250;
                v252 = ((struct s_144493960_34 *)(*(ptr_u *)(((char *)(v238)) + ((uint64_t)(uint16_t)v251 << 3))));
                if ((uint8_t)(v251 >> 16) != 0) {
                    v253 = v251 >> 16;
                    do {
                        v252 = (struct s_144493960_34 *)v252->f0x10_64;
                        v253 = v253 - 1;
                    } while (v253 != 0);
                }
                if (!(v252->f0x8_f32 > v241->f0x8_f32)) break;
                *(uint32_u *)v248 = v251;
                v238 = (void *)a4->f0x18_64;
                v241 = ((struct s_144493960_32 *)(*(ptr_u *)(((char *)(v238)) + v240)));
                v248 = v250;
            }
        } else {
            sub_140301860(a1, v235, ((char *)(v236)) + 8);
            v248 = a1;
        }
        v254 = ((char *)(v235)) + 4;
        *(uint32_u *)v248 = v237;
        v236 = v235;
        v235 = v254;
    } while (v235 != a2);
    return;
}

int32_t class_146623580::sub_1444946a0(void *a2, uint64_t a3)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)(((char *)(a2)) + this->f0x8_16);
    return sub_1444949c0(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_4);
}

void class_146623580::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v9, v11, v12, v15, v16, v17, v18, v19;
    struct s_1444946d0_32 *v2;
    uint64_t v3, v6, v8;
    void *v7, *v13;
    uint128_t v10, v14;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    *(uint16_u *)local_28 = 0;
    v1 = *(uint32_u *)a2;
    v2 = (struct s_1444946d0_32 *)this->f0x38_64;
    if ((uint8_t)sub_1444955c0(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), v1, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(local_28))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + ((uint32_t)*(uint16_u *)local_28 << 4));
    local_30 = v3;
    if (a4->f0x4_32 != 0) {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v7 = (void *)a4->f0x8_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v3) {
                        if ((v17 | (v12 << 4)) != -1) goto break_b13;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    if (v18 == 0) break;
                    v16 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                return;
            }
            v11 = v12 + 1;
        }
    }
break_b13:
    sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
    if (*(uint8_t *)&local_28[16] == 1) {
        v19 = *(uint32_u *)&local_28[12];
        *(uint64_u *)((uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v19 & 0xf) << 3) + 16) = v3;
    }
    return;
}

int32_t class_146623580::vf2(uint64_t a2)
{
    return sub_144495100(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
}

int32_t class_146623580::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_144494840_32 *v1;
    uint64_t v2;
    void *v3;
    uint16_t local_2e;
    uint32_t local_2c;

    local_2e = 0;
    v1 = (struct s_144494840_32 *)this->f0x30_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_2e)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = ((char *)((void *)this)) + 16;
        local_2c = *(uint32_u *)(this->f0x28_64 + ((uint32_t)local_2e << 4) + 8);
        VCALL(a4, 9)(a4, &local_2c, a3, this->f0x8_16, a2);
        v2 = sub_144495100(((struct s_14448fdc0_0 *)(v3)), a2);
    }
    return v2;
}

struct class_146623580 *class_146623580::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_146623580_vtbl *)((void *)&g_146623580));
    v1 = (struct s_14448fc20_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14448fc20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        this->f0x30_64 = 0;
    }
    v2 = (struct s_14448fc20_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14448fc20(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        this->f0x38_64 = 0;
    }
    if (this->f0x48_8 == 0) {
        v3 = (void *)this->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, 1);
            this->f0x40_64 = 0;
        }
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t sub_1444949c0(struct s_1444949c0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1444949c0_32 *v1;
    uint64_t v2, v6, v10;
    uint32_t v3, v4, v5, v8, v9, v12, v13, v16;
    void *v7, *v11, *v14, *v17;
    uint16_t v15;
    uint8_t local_3a[2];

    v1 = (struct s_1444949c0_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_3a)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = *(uint32_u *)a3;
        v5 = a1->f0x14_32;
        if (v5 != a1->f0x10_32) {
            v6 = v5;
            v7 = (void *)a1->f0x18_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 4);
            v9 = a1->f0x14_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x18_64)), (uint64_t)v9 << 4);
            }
            v10 = a1->f0x18_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x18_64 = (uint64_t)v7;
            a1->f0x10_32 = v8;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        v11 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 4);
        *(uint64_u *)v11 = a2;
        *(uint32_u *)(((char *)(v11)) + 8) = v4;
        v12 = a1->f0x14_32 - 1;
    } else {
        v13 = v3 - 1;
        v14 = (void *)a1->f0x18_64;
        v15 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v13 << 1));
        v16 = *(uint32_u *)a3;
        a1->f0x4_32 = v13;
        v17 = ((char *)(v14)) + ((uint32_t)v15 << 4);
        *(uint64_u *)v17 = a2;
        *(uint32_u *)(((char *)(v17)) + 8) = v16;
        v12 = v15;
    }
    v2 = sub_144494b00(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v12);
    if ((uint8_t)v2 != 0) {
        return sub_144490280(((struct s_14448fdc0_32 *)(a1->f0x20_64)), v12);
    }
    return v2;
}

int8_t sub_144494b00(struct s_144494b00_0 *a1, uint16_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_144494b00_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_144494b00_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_144494b00_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_144494d40(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144494b00_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            rbp = (uint32_t)v1;
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
            v1 = rbp;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
                v1 = (uint32_t)v1;
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), a2);
                    v1 = (uint32_t)v1;
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        a1->f0x0_16 = v6 | (v7->f0x20_32 << 8);
        a1->f0x8_8 = a1->f0x8_8 + 1;
    } else {
        local_34 = 0xffff0000;
        v14 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        if ((uint8_t)sub_144494d70(a1, ((struct s_144490b40_1 *)(v14)), a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_144494b00_32 *)a1->f0x18_64;
        v16 = *(uint16_u *)local_38;
        v17 = v15->f0xe_16;
        if (v17 != 0xffff) {
            v18 = v17;
        } else {
            sub_1444904e0(v15);
            v18 = v15->f0xe_16;
        }
        v19 = (r14 & 0xffffffffffff0000) | 0xffff;
        v20 = ((struct s_144490040_33 *)(*(ptr_u *)(v15->f0x10_64 + ((uint64_t)v18 << 3))));
        v21 = (void *)v20->f0x10_64;
        if (v21 != NULL) {
            v22 = v20->f0x8_64;
            v23 = *(uint16_u *)v21;
            v24 = (uint64_t)v21 - v22;
            if (v23 == 0xffff) {
                v20->f0x10_64 = 0;
                v25 = (void *)v20->f0x18_64;
                VCALL(v25, 0)(v25, v20->f0x20_16);
            } else {
                v20->f0x10_64 = v22 + ((uint64_t)v23 << 1);
            }
            if ((uint16_t)(v24 >> 1) != 0xffff) {
                v20->f0x24_16 = v20->f0x24_16 + 1;
                v26 = (void *)v20->f0x0_64;
                if (v26 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v26)) + (uint64_t)(uint16_t)(v24 >> 1) * 20)), v16);
                }
                v19 = (uint32_t)(v24 >> 1);
            }
        }
        v27 = (v20->f0x20_32 << 8) | v19;
        v28 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v27 >> 8) << 3)) + (uint64_t)(uint8_t)v19 * 20;
        *(uint16_u *)(v28 + 2) = a1->f0x0_16;
        *(uint16_u *)(v28 + 4) = *(uint16_u *)&local_38[2];
        a1->f0x0_16 = v27;
        a1->f0x8_8 = a1->f0x8_8 + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_144494d40(struct s_144494d40_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144494f90(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_144494d70(struct s_144494d70_0 *a1, struct s_144494d70_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6;
    uint8_t v2;
    void *v4;
    float v5;
    uint16_t v7;
    struct s_144490c60_1 *v8;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_144494ea0(((struct s_140001140_32 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = *(float_u *)(((char *)(v4)) + ((uint32_t)a3 << 4) + 8);
            v6 = 0;
            do {
                if (!(*(float_u *)(((char *)(v4)) + ((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) << 4) + 8) > v5)) {
                    if (v3 != v6) goto continue_144494dc3;
                    v6 = v2;
                }
                v7 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_28 = 0xffff0000;
                if (v7 == 0xffff) goto L_b11;
                v8 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v7 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v7 >> 8) << 3)));
                goto L_b12;
            continue_144494dc3:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        local_28 = 0xffff0000;
    L_b11:
        v8 = NULL;
    L_b12:
        if ((uint8_t)sub_144494d70(a1, v8, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v8, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_144494ea0(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_144494ea0(struct s_144494ea0_0 *a1, struct s_144494ea0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144494ea0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_144494ea0_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (v2 == 0) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(!(*(float_u *)(((char *)(v5)) + ((uint32_t)v6 << 4) + 8) > *(float_u *)(((char *)(v5)) + ((uint32_t)a3 << 4) + 8))), 0)) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        a2->f0xa_16 = a4;
        v7 = a2->f0xa_16;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    for (;;) {
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if (!(*(float_u *)(((char *)(v5)) + ((uint32_t)v13 << 4) + 8) > *(float_u *)(((char *)(v5)) + ((uint32_t)v11 << 4) + 8))) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        *(uint16_u *)v16 = v15;
        if ((uint8_t)v8 == 0) {
            return v2 == 4;
        }
        v4 = v8;
    }
}

int8_t sub_144494f90(uint64_t a1, struct s_144494f90_1 *a2, uint16_t a3, struct s_144494f90_3 *a4, uint64_t a5)
{
    uint64_t rbp;
    void *v1, *v2, *v7, *v16;
    uint64_t v3, v5, v9, v11, v13, v17, v18, v21, v22, v23;
    uint8_t v4, v6;
    float v8, v12, v20;
    uint16_t v10, v14, v19;
    bool v15;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = (uint32_t)a3 << 4;
    v4 = 0;
    v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v4 & 1) != 0) {
            v5 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v4 = 0;
        }
        v6 = *(uint8_t *)v5;
        rbp = (rbp & 0xffffffffffffff00) | v6;
        if (v6 == 0) continue;
        v7 = (void *)a4->f0x8_64;
        v8 = *(float_u *)(((char *)(v7)) + v3 + 8);
        if ((uint16_t)a1 == 0xffff) {
            v9 = 0;
            for (;;) {
                v10 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v11 = (uint32_t)v10 << 4;
                v12 = *(float_u *)(((char *)(v7)) + v11 + 8);
                if (v12 > v8) {
                    v13 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v13;
                    v4 = 1;
                    goto continue_b23;
                }
                if (__builtin_expect(!!(!(v8 > v12)), 0)) {
                    v14 = v10;
                    *(uint16_u *)v1 = v14;
                    return 1;
                }
                v15 = (v4 & 1) != 0;
                v16 = (void *)(v15 ? 0 : v5);
                v17 = *(uint8_t *)v16;
                if ((uint32_t)v9 == (uint32_t)(v17 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= v17) {
                    return 0;
                }
                v5 = (uint64_t)v16;
                v4 = v15 ? 0 : (uint32_t)v4;
            }
        } else {
            v11 = (uint32_t)(uint16_t)a1 >> 8;
            v18 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v9 = 0;
            for (;;) {
                v19 = *(uint16_u *)(v5 + (v9 << 1) + 12);
                v20 = *(float_u *)(((char *)(v7)) + ((uint32_t)v19 << 4) + 8);
                if (v20 > v8) {
                    v21 = v5 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v21;
                    v4 = 1;
                    goto continue_b23;
                }
                if (!(v8 > v20)) {
                    v14 = v19;
                    *(uint16_u *)v1 = v14;
                    return 1;
                }
                if ((v4 & 1) != 0) {
                    v5 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v11 << 3)) + v18;
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)v5;
                    v4 = 0;
                }
                v22 = (uint8_t)rbp;
                if ((uint32_t)v9 == (uint32_t)(v22 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= v22) goto continue_b23;
            }
        }
        v23 = v5 + ((uint64_t)(uint32_t)v9 << 1) + 4;
        a1 = *(uint16_u *)v23;
        v4 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int32_t sub_144495100(struct s_144495100_0 *a1, uint64_t a2)
{
    struct s_144495100_32 *v1;
    uint64_t v2, v5, v9;
    uint16_t v3;
    uint32_t v4, v7, v8;
    void *v6;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_144495100_32 *)a1->f0x20_64;
    v2 = sub_14448ff00(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = local_22;
    sub_1444914c0(v1, v3);
    sub_1444951e0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v3);
    *(uint64_u *)(a1->f0x18_64 + ((uint32_t)v3 << 4)) = 0;
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
        v6 = (void *)a1->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v7;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v2 = (uint32_t)v5;
    *(uint16_u *)(((char *)(v6)) + (v2 << 1)) = v3;
    return v2;
}

void sub_1444951e0(struct s_1444951e0_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444951e0_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444951e0_37 *v18;
    struct s_1444951e0_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_144495570(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_1444951e0_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144495570(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

int8_t sub_144495570(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1;
    float v2, v4;
    void *v3;
    uint8_t v5;

    v1 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = *(float_u *)(((char *)(a2)) + ((uint32_t)a3 << 4) + 8);
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = *(float_u *)(((char *)(a2)) + ((uint32_t)*(uint16_u *)v3 << 4) + 8);
        if (!(v4 > v2)) {
            v5 = !(v2 > v4);
            break;
        }
        if ((uint8_t)v1 == 1) {
            v1 = 0;
            v5 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    *(uint8_t *)a4 = v1;
    return v5;
}

int8_t sub_1444955c0(uint64_t a1, struct s_1444955c0_1 *a2, float a3, struct s_1444955c0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v8, v11, v13, v14, v18, v19, v20;
    uint8_t v5, v15;
    uint32_t v7;
    uint16_t v9, v12, v16;
    float v10, v17;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if ((uint16_t)a1 == 0xffff) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = (uint32_t)v9 << 4;
                v10 = *(float_u *)(((char *)(v6)) + v3 + 8);
                if (v10 > a3) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v10)) {
                    v12 = v9;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v13 = (uint32_t)(uint16_t)a1 >> 8;
            v14 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v15 = v5;
            for (;;) {
                v16 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v17 = *(float_u *)(((char *)(v6)) + ((uint32_t)v16 << 4) + 8);
                if (__builtin_expect(!!(v17 > a3), 1)) {
                    v18 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v18;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b23;
                }
                if (!(a3 > v17)) {
                    v12 = v16;
                    *(uint16_u *)v1 = v12;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v13 << 3)) + v14;
                    v15 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v19 = v15;
                if ((uint32_t)v8 == (uint32_t)(v19 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v19) goto continue_b23;
            }
        }
        v20 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v20;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

struct class_146623520 *class_146623520::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_146623520_vtbl *)((void *)&g_146623520));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_149df8f20;
    this->f0x48_8 = 1;
    v2 = (struct s_14448f8b0_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        sub_14448f8b0(v2, v1);
    }
    this->f0x30_64 = (uint64_t)v2;
    v3 = (struct s_14448f8e0_0 *)sub_144f97130(32);
    if (v3 != NULL) {
        sub_14448f8e0(v3, ((uint64_t)(&g_149df8f20)), v1);
    }
    this->f0x38_64 = (uint64_t)v3;
    this->f0x8_16 = a2;
    return this;
}

struct class_146623550 *class_146623550::ctor(uint16_t a2)
{
    this->vt = ((struct class_146623550_vtbl *)((void *)&g_146623550));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 47) = 0;
    this->f0x3f_8 = 0;
    this->f0x10_16 = a2;
    this->f0x12_8 = 0;
    return this;
}

uint64_t class_146623550::vf0(void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    struct s_1444957f0_32 *v5;
    struct s_1444957f0_33 *v6;
    uint64_t local_40;
    uint8_t local_38[12];

    local_40 = a3;
    v1 = this->f0x10_16 + (uint64_t)a2;
    v2 = *(uint64_u *)v1;
    *(uint64_u *)local_38 = v2;
    v3 = *(uint32_u *)(v1 + 8);
    *(uint32_u *)&local_38[8] = v3;
    v4 = this->f0x20_32;
    if (v4 != 0) {
        v5 = ((struct s_1444957f0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v4) << 3))));
        for (; v5 != NULL; v5 = ((struct s_1444957f0_32 *)(v5->f0x18_64))) {
            if (v5->f0x0_64 == a3) {
                v6 = (struct s_1444957f0_33 *)sub_144496be0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40);
                v6->f0x0_64 = v2;
                v6->f0x8_32 = v3;
                this->f0x12_8 = 1;
                return (uint64_t)v6;
            }
        }
    }
    v6 = (struct s_1444957f0_33 *)sub_144496d80(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40, ((struct s_14001b020_1 *)(local_38)));
    this->f0x12_8 = 1;
    return (uint64_t)v6;
}

uint64_t class_146623550::vf1(struct s_14001b020_1 *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_146623550 *self = this;
    uint64_t v1, v4, v7, v8, v11, v21, v25, v26, v27, v39, v40, v42, v44, v54, v58, v59, v60, v72, v73,
        v74, v78, v83, v88, v89, v90, v91, v93, v103, v107, v108, v109, v121, v122, v123, v125, v135,
        v139, v140, v141, v153, v154, v156, v166, v170, v171, v172, v186, v187, v188, v191, v196, v197,
        v199, v205, v211, v212, v213, v218, v230, v234, v235, v236, v250, v251, v268, v269;
    struct s_144495890_32 *v2, *v9, *v13, *v41, *v46, *v81, *v85, *v127, *v158, *v185, *v189, *v193, *v201;
    uint32_t v3, v5, v10, v16, v17, v20, v28, v30, v31, v33, v34, v35, v36, v37, v38, v43, v49, v50, v53,
        v61, v63, v64, v66, v67, v68, v69, v70, v71, v75, v79, v82, v92, v98, v99, v102, v110, v112, v113,
        v115, v116, v117, v118, v119, v120, v124, v130, v131, v134, v142, v144, v145, v147, v148, v149,
        v150, v151, v152, v155, v161, v162, v165, v173, v175, v176, v178, v179, v180, v181, v182, v183,
        v184, v190, v198, v204, v207, v214, v216, v217, v220, v221, v222, v223, v224, v225, v226, v229,
        v237, v239, v240, v242, v243, v244, v245, v246, v247, v249;
    void *v6, *v12, *v19, *v45, *v52, *v76, *v84, *v94, *v95, *v101, *v126, *v133, *v157, *v164, *v192,
        *v200, *v228, *v248, *v252, *v253, *v254, *v255, *v256, *v257, *v258, *v259, *v260, *v261, *v262,
        *v263, *v264, *v265, *v266, *v267;
    struct s_144497040_0 *v14;
    uint8_t v15, v22, v24, v55, v57, v87, v97, v104, v106, v129, v136, v138, v160, v167, v169, v195, v208,
        v210, v231, v233;
    struct s_144495890_33 *v18;
    struct s_144495890_34 *v23;
    uint128_t v29, v32, v62, v65, v111, v114, v143, v146, v174, v177, v215, v219, v238, v241;
    struct s_144497040_1 *v47;
    bool v48, v203;
    struct s_144495890_39 *v51;
    struct s_144495890_40 *v56;
    struct s_144497040_0 *v77;
    struct s_144497040_1 *v80;
    struct s_144497040_0 *v86;
    struct s_144497040_1 *v96;
    struct s_144495890_45 *v100;
    struct s_144495890_46 *v105;
    struct s_144497040_1 *v128;
    struct s_144495890_37 *v132;
    struct s_144495890_38 *v137;
    struct s_144497040_0 *v159;
    struct s_144495890_35 *v163;
    struct s_144495890_36 *v168;
    struct s_144497040_0 *v194;
    struct s_144497040_1 *v202;
    struct s_144495890_41 *v206;
    struct s_144495890_42 *v209;
    struct s_144495890_43 *v227;
    struct s_144495890_44 *v232;
    uint8_t local_140[12];
    uint8_t local_130[17];
    uint8_t local_118[48];
    uint8_t local_e8[24];
    uint8_t local_d0[24];
    uint8_t local_b8[12];
    uint8_t local_99[89];

    v1 = a5;
    *(uint64_u *)local_118 = a2->f0x0_64;
    *(uint32_u *)&local_118[8] = a2->f0x8_32;
    self->sub_144496f00();
    v2 = (struct s_144495890_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(ptr_u *)&local_99[65] = (void *)sub_144497010;
    *(uint64_u *)&local_e8[16] = v4;
    *(ptr_u *)&local_99[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    *(ptr_u *)&local_118[32] = self;
    *(uint64_u *)&local_118[40] = v1;
    *(uint128_u *)local_e8 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_e8)), a4);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 0))(((char *)((void *)self)) + 8, local_118, a3, a4, v1)   == 0), 0)) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                v7 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = *(uint32_u *)&local_118[8];
                        v11 = v8 >> 1;
                        v12 = ((char *)((void *)v9)) + (v11 << 2);
                        v13 = ((struct s_140143bb0_42 *)(((char *)(v12)) + 4));
                        *(uint64_u *)local_130 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_130[8] = v10;
                        *(uint32_u *)local_140 = *(uint32_u *)v12;
                        v14 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v7, local_140);
                        v15 = (uint8_t)sub_144497040(v14, ((struct s_14001b8c0_0 *)(local_130)));
                        v8 = v15 == 0 ? v11 : ~v11 + v8;
                        v9 = v15 != 0 ? v13 : v9;
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v16 = *(uint32_u *)local_e8;
                        v17 = *(uint32_u *)&local_e8[4];
                        v18 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                        v19 = *(ptr_u *)&local_e8[8];
                        v20 = v16 - 1;
                        *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                        *(uint32_u *)&local_118[16] = v20;
                        v21 = v20;
                        do {
                            v22 = v2->f0x2_8;
                            v21 = (v21 & 0xffffffffffffff00) | v22;
                            v23 = ((struct s_144495890_34 *)(*(ptr_u *)(v18->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v22 != 0) {
                                for (;;) {
                                    v23 = (struct s_144495890_34 *)v23->f0x18_64;
                                    v24 = (uint8_t)v21 - 1;
                                    if ((uint8_t)v21 != 1) {
                                        v21 = v24;
                                    } else {
                                        v21 = v24;
                                        break;
                                    }
                                }
                            }
                            v25 = v23->f0x0_64;
                            *(uint64_u *)local_140 = v25;
                            if (v17 != 0) {
                                if (v16 == 0) goto continue_b65;
                                v26 = ((v25 >> 33) ^ v25) * 0xff51afd7ed558ccd;
                                v27 = ((v26 >> 33) ^ v26) * 0xc4ceb9fe1a85ec53;
                                v28 = (v27 >> 33) ^ v27;
                                v29 = (uint8_t)v28 & 0x7f;
                                v30 = v28 >> 7;
                                for (;;) {
                                    v31 = v30 & *(uint32_u *)&local_118[16];
                                    v21 = (uint64_t)v19 + (uint64_t)v31 * 144;
                                    v32 = *(uint128_t *)v21;
                                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v33 != 0), 0)) {
                                        v34 = (uint16_t)v33;
                                        for (;;) {
                                            v35 = ctz32(v34);
                                            if (*(uint64_u *)(v21 + ((uint64_t)v35 << 3) + 16) == v25) {
                                                if ((v35 | (v31 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v36 = (v34 - 1) & v34;
                                            if (v36 == 0) break;
                                            v34 = v36;
                                        }
                                    }
                                    v37 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                                    if (v37 != 0) {
                                        v21 = v37;
                                        goto continue_b65;
                                    }
                                    v30 = v31 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v21 = __clobbered_rcx;
                            } else {
                                v38 = *(uint32_u *)&local_130[12];
                                v21 = (uint64_t)(v38 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v21 + ((uint64_t)(v38 & 0xf) << 3) + 16) = v25;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                v39 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v40 = v3;
                    v41 = v2;
                    do {
                        v42 = *(uint64_u *)local_118;
                        v43 = *(uint32_u *)&local_118[8];
                        v44 = v40 >> 1;
                        v45 = ((char *)((void *)v41)) + (v44 << 2);
                        v46 = ((struct s_140143bb0_42 *)(((char *)(v45)) + 4));
                        *(uint64_u *)local_130 = v42;
                        *(uint32_u *)local_140 = *(uint32_u *)v45;
                        *(uint32_u *)&local_130[8] = v43;
                        v47 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v39, local_140);
                        v48 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v47) != 0;
                        v40 = v48 ? v44 : ~v44 + v40;
                        v41 = v48 ? v41 : v46;
                    } while ((int64_t)v40 > 0);
                    if (v2 != v41) {
                        v49 = *(uint32_u *)local_e8;
                        v50 = *(uint32_u *)&local_e8[4];
                        v51 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                        v52 = *(ptr_u *)&local_e8[8];
                        v53 = v49 - 1;
                        *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                        *(uint32_u *)&local_118[16] = v53;
                        v54 = v53;
                        do {
                            v55 = v2->f0x2_8;
                            v54 = (v54 & 0xffffffffffffff00) | v55;
                            v56 = ((struct s_144495890_40 *)(*(ptr_u *)(v51->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v55 != 0) {
                                for (;;) {
                                    v56 = (struct s_144495890_40 *)v56->f0x18_64;
                                    v57 = (uint8_t)v54 - 1;
                                    if ((uint8_t)v54 != 1) {
                                        v54 = v57;
                                    } else {
                                        v54 = v57;
                                        break;
                                    }
                                }
                            }
                            v58 = v56->f0x0_64;
                            *(uint64_u *)local_140 = v58;
                            if (v50 != 0) {
                                if (v49 == 0) goto continue_b138;
                                v59 = ((v58 >> 33) ^ v58) * 0xff51afd7ed558ccd;
                                v60 = ((v59 >> 33) ^ v59) * 0xc4ceb9fe1a85ec53;
                                v61 = (v60 >> 33) ^ v60;
                                v62 = (uint8_t)v61 & 0x7f;
                                v63 = v61 >> 7;
                                for (;;) {
                                    v64 = v63 & *(uint32_u *)&local_118[16];
                                    v54 = (uint64_t)v52 + (uint64_t)v64 * 144;
                                    v65 = *(uint128_t *)v54;
                                    v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v66 != 0), 0)) {
                                        v67 = (uint16_t)v66;
                                        for (;;) {
                                            v68 = ctz32(v67);
                                            if (*(uint64_u *)(v54 + ((uint64_t)v68 << 3) + 16) == v58) {
                                                if ((v68 | (v64 << 4)) == -1) goto continue_b138;
                                                goto break_b136;
                                            }
                                            v69 = (v67 - 1) & v67;
                                            if (v69 == 0) break;
                                            v67 = v69;
                                        }
                                    }
                                    v70 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                    if (v70 != 0) {
                                        v54 = v70;
                                        goto continue_b138;
                                    }
                                    v63 = v64 + 1;
                                }
                            }
                        break_b136:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v54 = __clobbered_rcx;
                            } else {
                                v71 = *(uint32_u *)&local_130[12];
                                v54 = (uint64_t)(v71 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v54 + ((uint64_t)(v71 & 0xf) << 3) + 16) = v58;
                            }
                        continue_b138:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v41);
                    }
                }
                break;
            case 2:
                v72 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v73 = v3;
                    v74 = v3;
                    do {
                        v75 = *(uint32_u *)&local_118[8];
                        v73 = v73 >> 1;
                        v76 = ((char *)((void *)v2)) + (v73 << 2);
                        *(uint64_u *)local_140 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_140[8] = v75;
                        *(uint32_u *)local_130 = *(uint32_u *)v76;
                        v77 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v72, local_130);
                        if ((uint8_t)sub_144497040(v77, ((struct s_14001b8c0_0 *)(local_140))) == 0) {
                            v78 = *(uint64_u *)local_118;
                            v79 = *(uint32_u *)&local_118[8];
                            *(uint32_u *)local_130 = *(uint32_u *)v76;
                            *(uint64_u *)local_b8 = v78;
                            *(uint32_u *)&local_b8[8] = v79;
                            v80 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v72, local_130);
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_b8)), v80) != 0) goto continue_b94;
                            if (v74 < 2) {
                                v81 = v2;
                            } else {
                                v81 = v2;
                                do {
                                    v82 = *(uint32_u *)&local_118[8];
                                    v83 = v73 >> 1;
                                    v84 = ((char *)((void *)v81)) + (v83 << 2);
                                    v85 = ((struct s_140143bb0_42 *)(((char *)(v84)) + 4));
                                    *(uint64_u *)local_130 = *(uint64_u *)local_118;
                                    *(uint32_u *)&local_130[8] = v82;
                                    *(uint32_u *)local_d0 = *(uint32_u *)v84;
                                    v86 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v72, local_d0);
                                    v87 = (uint8_t)sub_144497040(v86, ((struct s_14001b8c0_0 *)(local_130)));
                                    v73 = v87 == 0 ? v83 : ~v83 + v73;
                                    v81 = v87 != 0 ? v85 : v81;
                                } while ((int64_t)v73 > 0);
                            }
                            v88 = (uint64_t)v76 + 4;
                            v89 = (int64_t)((uint64_t)v2 + (v74 << 2) - v88) >> 2;
                            if ((int64_t)v89 >= 1) {
                                v90 = *(uint64_u *)&local_e8[16];
                                do {
                                    v91 = *(uint64_u *)local_118;
                                    v92 = *(uint32_u *)&local_118[8];
                                    v93 = v89 >> 1;
                                    v94 = (void *)(v88 + (v93 << 2));
                                    v95 = ((char *)(v94)) + 4;
                                    *(uint64_u *)local_130 = v91;
                                    *(uint32_u *)local_d0 = *(uint32_u *)v94;
                                    *(uint32_u *)&local_130[8] = v92;
                                    v96 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v90, local_d0);
                                    v97 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v96);
                                    v89 = v97 != 0 ? v93 : ~v93 + v89;
                                    v88 = v97 == 0 ? (uint64_t)v95 : v88;
                                } while ((int64_t)v89 > 0);
                            }
                            if ((uint64_t)v81 == v88) goto break_b3;
                            v98 = *(uint32_u *)local_e8;
                            v99 = *(uint32_u *)&local_e8[4];
                            v100 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                            v101 = *(ptr_u *)&local_e8[8];
                            v102 = v98 - 1;
                            *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                            *(uint32_u *)&local_118[16] = v102;
                            v103 = v102;
                            do {
                                v104 = v81->f0x2_8;
                                v103 = (v103 & 0xffffffffffffff00) | v104;
                                v105 = ((struct s_144495890_46 *)(*(ptr_u *)(v100->f0x18_64 + ((uint64_t)v81->f0x0_16 << 3))));
                                if (v104 != 0) {
                                    for (;;) {
                                        v105 = (struct s_144495890_46 *)v105->f0x18_64;
                                        v106 = (uint8_t)v103 - 1;
                                        if ((uint8_t)v103 != 1) {
                                            v103 = v106;
                                        } else {
                                            v103 = v106;
                                            break;
                                        }
                                    }
                                }
                                v107 = v105->f0x0_64;
                                *(uint64_u *)local_140 = v107;
                                if (v99 != 0) {
                                    if (v98 == 0) goto continue_b209;
                                    v108 = ((v107 >> 33) ^ v107) * 0xff51afd7ed558ccd;
                                    v109 = ((v108 >> 33) ^ v108) * 0xc4ceb9fe1a85ec53;
                                    v110 = (v109 >> 33) ^ v109;
                                    v111 = (uint8_t)v110 & 0x7f;
                                    v112 = v110 >> 7;
                                    for (;;) {
                                        v113 = v112 & *(uint32_u *)&local_118[16];
                                        v103 = (uint64_t)v101 + (uint64_t)v113 * 144;
                                        v114 = *(uint128_t *)v103;
                                        v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v111, v111, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v115 != 0), 0)) {
                                            v116 = (uint16_t)v115;
                                            for (;;) {
                                                v117 = ctz32(v116);
                                                if (*(uint64_u *)(v103 + ((uint64_t)v117 << 3) + 16) == v107) {
                                                    if ((v117 | (v113 << 4)) == -1) goto continue_b209;
                                                    goto break_b207;
                                                }
                                                v118 = (v116 - 1) & v116;
                                                if (v118 == 0) break;
                                                v116 = v118;
                                            }
                                        }
                                        v119 = movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0));
                                        if (v119 != 0) {
                                            v103 = v119;
                                            goto continue_b209;
                                        }
                                        v112 = v113 + 1;
                                    }
                                }
                            break_b207:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                                if (*(uint8_t *)&local_130[16] != 1) {
                                    v103 = __clobbered_rcx;
                                } else {
                                    v120 = *(uint32_u *)&local_130[12];
                                    v103 = (uint64_t)(v120 >> 4) * 144 + *(uint64_u *)local_130;
                                    *(uint64_u *)(v103 + ((uint64_t)(v120 & 0xf) << 3) + 16) = v107;
                                }
                            continue_b209:
                                v81 = ((struct s_140143bb0_42 *)(((char *)((void *)v81)) + 4));
                            } while ((uint64_t)v81 != v88);
                            goto break_b3;
                        }
                        v73 = ~v73 + v74;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v76)) + 4));
                    continue_b94:
                        v74 = v73;
                    } while ((int64_t)v74 > 0);
                }
                break;
            case 3:
                v121 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v122 = v3;
                    do {
                        v123 = *(uint64_u *)local_118;
                        v124 = *(uint32_u *)&local_118[8];
                        v125 = v122 >> 1;
                        v126 = ((char *)((void *)v2)) + (v125 << 2);
                        v127 = ((struct s_140143bb0_42 *)(((char *)(v126)) + 4));
                        *(uint32_u *)local_140 = *(uint32_u *)v126;
                        *(uint64_u *)local_130 = v123;
                        *(uint32_u *)&local_130[8] = v124;
                        v128 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v121, local_140);
                        v129 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v128);
                        v122 = v129 != 0 ? v125 : ~v125 + v122;
                        v2 = v129 == 0 ? v127 : v2;
                    } while ((int64_t)v122 > 0);
                }
                if (v2 != v6) {
                    v130 = *(uint32_u *)local_e8;
                    v131 = *(uint32_u *)&local_e8[4];
                    v132 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                    v133 = *(ptr_u *)&local_e8[8];
                    v134 = v130 - 1;
                    *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                    *(uint32_u *)&local_118[16] = v134;
                    v135 = v134;
                    do {
                        v136 = v2->f0x2_8;
                        v135 = (v135 & 0xffffffffffffff00) | v136;
                        v137 = ((struct s_144495890_38 *)(*(ptr_u *)(v132->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v136 != 0) {
                            for (;;) {
                                v137 = (struct s_144495890_38 *)v137->f0x18_64;
                                v138 = (uint8_t)v135 - 1;
                                if ((uint8_t)v135 != 1) {
                                    v135 = v138;
                                } else {
                                    v135 = v138;
                                    break;
                                }
                            }
                        }
                        v139 = v137->f0x0_64;
                        *(uint64_u *)local_140 = v139;
                        if (v131 != 0) {
                            if (v130 == 0) goto continue_b116;
                            v140 = ((v139 >> 33) ^ v139) * 0xff51afd7ed558ccd;
                            v141 = ((v140 >> 33) ^ v140) * 0xc4ceb9fe1a85ec53;
                            v142 = (v141 >> 33) ^ v141;
                            v143 = (uint8_t)v142 & 0x7f;
                            v144 = v142 >> 7;
                            for (;;) {
                                v145 = v144 & *(uint32_u *)&local_118[16];
                                v135 = (uint64_t)v133 + (uint64_t)v145 * 144;
                                v146 = *(uint128_t *)v135;
                                v147 = movemask8x16(v_eq8x16(v146, v_shuffle8x16(v143, v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v147 != 0), 0)) {
                                    v148 = (uint16_t)v147;
                                    for (;;) {
                                        v149 = ctz32(v148);
                                        if (*(uint64_u *)(v135 + ((uint64_t)v149 << 3) + 16) == v139) {
                                            if ((v149 | (v145 << 4)) == -1) goto continue_b116;
                                            goto break_b114;
                                        }
                                        v150 = (v148 - 1) & v148;
                                        if (v150 == 0) break;
                                        v148 = v150;
                                    }
                                }
                                v151 = movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0));
                                if (v151 != 0) {
                                    v135 = v151;
                                    goto continue_b116;
                                }
                                v144 = v145 + 1;
                            }
                        }
                    break_b114:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v135 = __clobbered_rcx;
                        } else {
                            v152 = *(uint32_u *)&local_130[12];
                            v135 = (uint64_t)(v152 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v135 + ((uint64_t)(v152 & 0xf) << 3) + 16) = v139;
                        }
                    continue_b116:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                v153 = *(uint64_u *)&local_e8[16];
                if (v3 != 0) {
                    v154 = v3;
                    do {
                        v155 = *(uint32_u *)&local_118[8];
                        v156 = v154 >> 1;
                        v157 = ((char *)((void *)v2)) + (v156 << 2);
                        v158 = ((struct s_140143bb0_42 *)(((char *)(v157)) + 4));
                        *(uint64_u *)local_130 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_130[8] = v155;
                        *(uint32_u *)local_140 = *(uint32_u *)v157;
                        v159 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v153, local_140);
                        v160 = (uint8_t)sub_144497040(v159, ((struct s_14001b8c0_0 *)(local_130)));
                        v154 = v160 == 0 ? v156 : ~v156 + v154;
                        v2 = v160 != 0 ? v158 : v2;
                    } while ((int64_t)v154 > 0);
                }
                if (v2 != v6) {
                    v161 = *(uint32_u *)local_e8;
                    v162 = *(uint32_u *)&local_e8[4];
                    v163 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                    v164 = *(ptr_u *)&local_e8[8];
                    v165 = v161 - 1;
                    *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                    *(uint32_u *)&local_118[16] = v165;
                    v166 = v165;
                    do {
                        v167 = v2->f0x2_8;
                        v166 = (v166 & 0xffffffffffffff00) | v167;
                        v168 = ((struct s_144495890_36 *)(*(ptr_u *)(v163->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v167 != 0) {
                            for (;;) {
                                v168 = (struct s_144495890_36 *)v168->f0x18_64;
                                v169 = (uint8_t)v166 - 1;
                                if ((uint8_t)v166 != 1) {
                                    v166 = v169;
                                } else {
                                    v166 = v169;
                                    break;
                                }
                            }
                        }
                        v170 = v168->f0x0_64;
                        *(uint64_u *)local_140 = v170;
                        if (v162 != 0) {
                            if (v161 == 0) goto continue_b87;
                            v171 = ((v170 >> 33) ^ v170) * 0xff51afd7ed558ccd;
                            v172 = ((v171 >> 33) ^ v171) * 0xc4ceb9fe1a85ec53;
                            v173 = (v172 >> 33) ^ v172;
                            v174 = (uint8_t)v173 & 0x7f;
                            v175 = v173 >> 7;
                            for (;;) {
                                v176 = v175 & *(uint32_u *)&local_118[16];
                                v166 = (uint64_t)v164 + (uint64_t)v176 * 144;
                                v177 = *(uint128_t *)v166;
                                v178 = movemask8x16(v_eq8x16(v177, v_shuffle8x16(v174, v174, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v178 != 0), 0)) {
                                    v179 = (uint16_t)v178;
                                    for (;;) {
                                        v180 = ctz32(v179);
                                        if (*(uint64_u *)(v166 + ((uint64_t)v180 << 3) + 16) == v170) {
                                            if ((v180 | (v176 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v181 = (v179 - 1) & v179;
                                        if (v181 == 0) break;
                                        v179 = v181;
                                    }
                                }
                                v182 = movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0));
                                if (v182 != 0) {
                                    v166 = v182;
                                    goto continue_b87;
                                }
                                v175 = v176 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v166 = __clobbered_rcx;
                        } else {
                            v183 = *(uint32_u *)&local_130[12];
                            v166 = (uint64_t)(v183 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v166 + ((uint64_t)(v183 & 0xf) << 3) + 16) = v170;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v184 = *(uint32_u *)&local_e8[4];
                    v185 = v2;
                    v186 = 0xff51afd7ed558ccd;
                } else {
                    v187 = *(uint64_u *)&local_e8[16];
                    *(ptr_u *)&local_d0[8] = v6;
                    v188 = v3;
                    v189 = v2;
                    do {
                        v190 = *(uint32_u *)&local_118[8];
                        v191 = v188 >> 1;
                        v192 = ((char *)((void *)v189)) + (v191 << 2);
                        v193 = ((struct s_140143bb0_42 *)(((char *)(v192)) + 4));
                        *(uint64_u *)local_130 = *(uint64_u *)local_118;
                        *(uint32_u *)&local_130[8] = v190;
                        *(uint32_u *)local_140 = *(uint32_u *)v192;
                        v194 = (struct s_144497040_0 *)((fn_t)*(uint64_u *)&local_99[65])(v187, local_140);
                        v195 = (uint8_t)sub_144497040(v194, ((struct s_14001b8c0_0 *)(local_130)));
                        v188 = v195 == 0 ? v191 : ~v191 + v188;
                        v189 = v195 != 0 ? v193 : v189;
                    } while ((int64_t)v188 > 0);
                    v196 = v3;
                    v185 = v2;
                    do {
                        v197 = *(uint64_u *)local_118;
                        v198 = *(uint32_u *)&local_118[8];
                        v199 = v196 >> 1;
                        v200 = ((char *)((void *)v185)) + (v199 << 2);
                        v201 = ((struct s_140143bb0_42 *)(((char *)(v200)) + 4));
                        *(uint32_u *)local_140 = *(uint32_u *)v200;
                        *(uint64_u *)local_130 = v197;
                        *(uint32_u *)&local_130[8] = v198;
                        v202 = (struct s_144497040_1 *)((fn_t)*(uint64_u *)&local_99[65])(v187, local_140);
                        v203 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(local_130)), v202) != 0;
                        v196 = v203 ? v199 : ~v199 + v196;
                        v185 = v203 ? v185 : v201;
                    } while ((int64_t)v196 > 0);
                    v204 = *(uint32_u *)&local_e8[4];
                    if (v2 == v189) {
                        v6 = *(ptr_u *)&local_d0[8];
                        v184 = v204;
                        v186 = 0xff51afd7ed558ccd;
                    } else {
                        v205 = *(uint64_u *)&local_e8[8];
                        v206 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                        v6 = *(ptr_u *)&local_d0[8];
                        *(uint64_u *)&local_118[16] = *(uint64_u *)&local_118[40];
                        *(uint64_u *)&local_d0[16] = v205;
                        v207 = *(uint32_u *)local_e8;
                        *(uint64_u *)&local_118[24] = v207;
                        *(uint32_u *)&local_d0[4] = v207 - 1;
                        do {
                            v208 = v2->f0x2_8;
                            v205 = (v205 & 0xffffffffffffff00) | v208;
                            v209 = ((struct s_144495890_42 *)(*(ptr_u *)(v206->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v208 != 0) {
                                for (;;) {
                                    v209 = (struct s_144495890_42 *)v209->f0x18_64;
                                    v210 = (uint8_t)v205 - 1;
                                    if ((uint8_t)v205 != 1) {
                                        v205 = v210;
                                    } else {
                                        v205 = v210;
                                        break;
                                    }
                                }
                            }
                            v211 = v209->f0x0_64;
                            *(uint64_u *)local_140 = v211;
                            if (v204 != 0) {
                                if (*(uint32_u *)&local_118[24] == 0) goto continue_b162;
                                v212 = ((v211 >> 33) ^ v211) * 0xff51afd7ed558ccd;
                                v213 = ((v212 >> 33) ^ v212) * 0xc4ceb9fe1a85ec53;
                                v214 = (v213 >> 33) ^ v213;
                                v215 = (uint8_t)v214 & 0x7f;
                                v216 = v214 >> 7;
                                for (;;) {
                                    v217 = v216 & *(uint32_u *)&local_d0[4];
                                    v218 = (uint64_t)v217 * 144;
                                    v219 = *(uint128_t *)(*(uint64_u *)&local_d0[16] + v218);
                                    v220 = movemask8x16(v_eq8x16(v219, v_shuffle8x16(v215, v215, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v220 != 0), 0)) {
                                        v205 = v218 + *(uint64_u *)&local_d0[16];
                                        v221 = (uint16_t)v220;
                                        for (;;) {
                                            v222 = ctz32(v221);
                                            if (*(uint64_u *)(v205 + ((uint64_t)v222 << 3) + 16) == v211) {
                                                if ((v222 | (v217 << 4)) == -1) goto continue_b162;
                                                goto break_b160;
                                            }
                                            v223 = (v221 - 1) & v221;
                                            if (v223 == 0) break;
                                            v221 = v223;
                                        }
                                    }
                                    v224 = movemask8x16(v_select8x16(v219, v_neg8x16(v219), v219) & v_ne8x16(v219, 0));
                                    if (__builtin_expect(!!(v224 != 0), 0)) {
                                        v205 = v224;
                                        goto continue_b162;
                                    }
                                    v216 = v217 + 1;
                                }
                            }
                        break_b160:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[16])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                            if (*(uint8_t *)&local_130[16] != 1) {
                                v205 = __clobbered_rcx;
                            } else {
                                v225 = *(uint32_u *)&local_130[12];
                                v205 = (uint64_t)(v225 >> 4) * 144 + *(uint64_u *)local_130;
                                *(uint64_u *)(v205 + ((uint64_t)(v225 & 0xf) << 3) + 16) = v211;
                            }
                        continue_b162:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v189);
                        v184 = v204;
                        v186 = 0xff51afd7ed558ccd;
                    }
                }
                if (v185 != v6) {
                    v226 = *(uint32_u *)local_e8;
                    v227 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_118[32]));
                    v228 = *(ptr_u *)&local_e8[8];
                    v229 = v226 - 1;
                    *(uint64_u *)&local_118[24] = *(uint64_u *)&local_118[40];
                    *(uint32_u *)&local_118[16] = v229;
                    v230 = v229;
                    do {
                        v231 = v185->f0x2_8;
                        v230 = (v230 & 0xffffffffffffff00) | v231;
                        v232 = ((struct s_144495890_44 *)(*(ptr_u *)(v227->f0x18_64 + ((uint64_t)v185->f0x0_16 << 3))));
                        if (v231 != 0) {
                            for (;;) {
                                v232 = (struct s_144495890_44 *)v232->f0x18_64;
                                v233 = (uint8_t)v230 - 1;
                                if ((uint8_t)v230 != 1) {
                                    v230 = v233;
                                } else {
                                    v230 = v233;
                                    break;
                                }
                            }
                        }
                        v234 = v232->f0x0_64;
                        *(uint64_u *)local_140 = v234;
                        if (v184 != 0) {
                            if (v226 == 0) goto continue_b184;
                            v235 = ((v234 >> 33) ^ v234) * v186;
                            v236 = ((v235 >> 33) ^ v235) * 0xc4ceb9fe1a85ec53;
                            v237 = (v236 >> 33) ^ v236;
                            v238 = (uint8_t)v237 & 0x7f;
                            v239 = v237 >> 7;
                            for (;;) {
                                v240 = v239 & *(uint32_u *)&local_118[16];
                                v230 = (uint64_t)v228 + (uint64_t)v240 * 144;
                                v241 = *(uint128_t *)v230;
                                v242 = movemask8x16(v_eq8x16(v241, v_shuffle8x16(v238, v238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v242 != 0), 0)) {
                                    v243 = (uint16_t)v242;
                                    for (;;) {
                                        v244 = ctz32(v243);
                                        if (*(uint64_u *)(v230 + ((uint64_t)v244 << 3) + 16) == v234) {
                                            if ((v244 | (v240 << 4)) == -1) goto continue_b184;
                                            goto break_b182;
                                        }
                                        v245 = (v243 - 1) & v243;
                                        if (v245 == 0) break;
                                        v243 = v245;
                                    }
                                }
                                v246 = movemask8x16(v_select8x16(v241, v_neg8x16(v241), v241) & v_ne8x16(v241, 0));
                                if (v246 != 0) {
                                    v230 = v246;
                                    goto continue_b184;
                                }
                                v239 = v240 + 1;
                            }
                        }
                    break_b182:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_118[24])), ((struct s_1400155c0_1 *)(local_130)), local_140);
                        if (*(uint8_t *)&local_130[16] != 1) {
                            v230 = __clobbered_rcx;
                        } else {
                            v247 = *(uint32_u *)&local_130[12];
                            v230 = (uint64_t)(v247 >> 4) * 144 + *(uint64_u *)local_130;
                            *(uint64_u *)(v230 + ((uint64_t)(v247 & 0xf) << 3) + 16) = v234;
                        }
                    continue_b184:
                        v185 = ((struct s_140143bb0_42 *)(((char *)((void *)v185)) + 4));
                    } while (v185 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v248 = *(ptr_u *)&local_e8[8];
    v249 = *(uint32_u *)local_e8;
    if (v249 != 0) {
        v250 = ((uint64_t)v249 << 4) + ((uint64_t)v249 << 7);
        v251 = 0;
        do {
            v252 = ((char *)(v248)) + v251;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = ((char *)(v252)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = ((char *)(v252)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = ((char *)(v252)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = ((char *)(v252)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = ((char *)(v252)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v258 = ((char *)(v252)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                *(uint8_t *)v258 = 128;
            }
            v259 = ((char *)(v252)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                *(uint8_t *)v259 = 128;
            }
            v260 = ((char *)(v252)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                *(uint8_t *)v260 = 128;
            }
            v261 = ((char *)(v252)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                *(uint8_t *)v261 = 128;
            }
            v262 = ((char *)(v252)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                *(uint8_t *)v262 = 128;
            }
            v263 = ((char *)(v252)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                *(uint8_t *)v263 = 128;
            }
            v264 = ((char *)(v252)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                *(uint8_t *)v264 = 128;
            }
            v265 = ((char *)(v252)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                *(uint8_t *)v265 = 128;
            }
            v266 = ((char *)(v252)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                *(uint8_t *)v266 = 128;
            }
            v267 = ((char *)(v252)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                *(uint8_t *)v267 = 128;
            }
            v251 = v251 + 144;
        } while (v250 != v251);
    }
    v268 = *(uint64_u *)&local_e8[16];
    if (v248 != NULL) {
        sub_144d9c130(((uint64_t)(v248)));
    }
    v269 = *(uint64_u *)&local_99[81];
    if (v269 != 0) {
        v269 = ((fn_t)v269)(v268);
    }
    return v269;
}

void sub_144496900(struct s_144496900_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_144496900_32 *v3, *v4;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        a1->f0x12_8 = 1;
        return;
    }
    v2 = (void *)(a1->f0x18_64 + ((a2 % v1) << 3));
    v3 = ((struct s_144496900_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        a1->f0x12_8 = 1;
        return;
    }
    if (v3->f0x0_64 != a2) {
        for (;;) {
            v4 = (struct s_144496900_32 *)v3->f0x18_64;
            if (v4 == NULL) {
                a1->f0x12_8 = 1;
                return;
            }
            if (v4->f0x0_64 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 24;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x18_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    a1->f0x28_32 = a1->f0x28_32 - 1;
    a1->f0x12_8 = 1;
    return;
}

void class_146623550::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_144496970_32 *v2;
    struct s_144496970_33 *v3;
    uint64_t local_38;
    uint8_t local_30[12];

    local_38 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_144496970_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_144496970_32 *)(v2->f0x18_64))) {
        if (v2->f0x0_64 == a2) {
            v3 = (struct s_144496970_33 *)sub_144496be0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_38);
            *(uint64_u *)local_30 = v3->f0x0_64;
            *(uint32_u *)&local_30[8] = v3->f0x8_32;
            VCALL(a4, 9)(a4, local_30, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

uint64_t class_146623550::vf4(struct s_14001b020_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct s_144496a10_32 *v4;
    struct s_144496a10_33 *v5;
    uint64_t local_40;
    uint8_t local_38[12];

    local_40 = a3;
    v1 = a2->f0x0_64;
    *(uint64_u *)local_38 = v1;
    v2 = a2->f0x8_32;
    *(uint32_u *)&local_38[8] = v2;
    v3 = this->f0x20_32;
    if (v3 != 0) {
        v4 = ((struct s_144496a10_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v3) << 3))));
        for (; v4 != NULL; v4 = ((struct s_144496a10_32 *)(v4->f0x18_64))) {
            if (v4->f0x0_64 == a3) {
                v5 = (struct s_144496a10_33 *)sub_144496be0(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40);
                v5->f0x0_64 = v1;
                v5->f0x8_32 = v2;
                this->f0x12_8 = 1;
                return (uint64_t)v5;
            }
        }
    }
    v5 = (struct s_144496a10_33 *)sub_144496d80(((struct s_1400fb5b0_0 *)(((char *)((void *)this)) + 24)), &local_40, ((struct s_14001b020_1 *)(local_38)));
    this->f0x12_8 = 1;
    return (uint64_t)v5;
}

struct class_146623550 *class_146623550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_146623550::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_144496ae0_32 *v4, *v5;
    void *v7;
    struct s_144496ae0_33 *v12, *v13;

    this->vt = ((struct class_146623550_vtbl *)((void *)&g_146623550));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_144496ae0_32 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_144496ae0_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x20_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    v7 = ((char *)((void *)this)) + 48;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 == 0) {
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = this->f0x20_32;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((struct s_144496ae0_33 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 == NULL) goto continue_b14;
                do {
                    v13 = (struct s_144496ae0_33 *)v12->f0x18_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
                    v12 = v13;
                } while (v12 != NULL);
                v11 = this->f0x20_32;
            continue_b14:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
    }
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return;
}

void *sub_144496be0(struct s_144496be0_0 *a1, void *a2)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v5, v6, v7, v13, v14, v18, v19, v21;
    uint32_t v4, v12;
    void *v8, *v11, *v17, *v20;
    struct s_144496be0_32 *v9;
    struct s_144496be0_33 *v15, *v16;
    struct s_144496be0_34 *v22;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = v1;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v4;
        a1->f0x0_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x17_8 = 1;
        v2 = (uint32_t)v4;
        v3 = v4;
    }
    v6 = *(uint64_u *)a2;
    v7 = v6 % v2;
    v8 = (void *)a1->f0x0_64;
    v9 = ((struct s_144496be0_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
    for (;;) {
        if (v9 == NULL) {
            v10 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v10;
            if (__builtin_expect(!!(v10 != v3 || a1->f0x17_8 == 0), 0)) {
                v11 = v8;
            } else {
                local_48 = (uint64_t)a2;
                v12 = (uint32_t)sub_1400f6200(v3);
                v13 = (uint64_t)(uint32_t)v12 << 3;
                v11 = (void *)sub_144f97130(v12 > -1 ? v13 : 0xffffffffffffffff);
                memset(v11, 0, v13);
                if (v3 != 0) {
                    v14 = 0;
                    do {
                        v15 = ((struct s_144496be0_33 *)(*(ptr_u *)(((char *)(v8)) + (v14 << 3))));
                        while (v15 != NULL) {
                            v16 = (struct s_144496be0_33 *)v15->f0x18_64;
                            v17 = ((char *)(v11)) + ((v15->f0x0_64 % (uint32_t)v12) << 3);
                            v15->f0x18_64 = *(uint64_u *)v17;
                            *(ptr_u *)v17 = v15;
                            v15 = v16;
                        }
                        v14 = v14 + 1;
                    } while (v14 != v3);
                }
                a1->f0x8_32 = v12;
                if (v8 == NULL) {
                    v18 = (uint32_t)v12;
                } else {
                    sub_144d9c130(((uint64_t)(v8)));
                    v6 = *(uint64_u *)a2;
                    v18 = a1->f0x8_32;
                }
                a1->f0x0_64 = (uint64_t)v11;
                v7 = v6 % v18;
            }
            v19 = (uint64_t)(uint32_t)v7 << 3;
            v20 = ((char *)(v11)) + v19;
            v21 = *(uint64_u *)v20;
            v22 = (struct s_144496be0_34 *)sub_144f97130(32);
            if (v22 != NULL) {
                v22->f0x0_64 = v6;
                v22->f0x8_64 = 0;
                v22->f0x10_32 = 0;
                v22->f0x18_64 = v21;
            }
            *(ptr_u *)v20 = v22;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 8);
        }
        if (v6 == v9->f0x0_64) break;
        v9 = (struct s_144496be0_32 *)v9->f0x18_64;
    }
    return ((char *)((void *)v9)) + 8;
}

struct s_144496d80_16 *sub_144496d80(struct s_144496d80_0 *a1, void *a2, struct s_144496d80_2 *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v18;
    uint8_t v5;
    void *v7, *v10, *v14, *v17;
    struct s_144496d80_32 *v12, *v13;
    struct s_144496d80_16 *v19;

    v1 = a1->f0x8_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v7 = (void *)sub_144f97130(v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_144496d80_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_144496d80_32 *)v12->f0x18_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x18_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = ((char *)(v7)) + ((v16 % v4) << 3);
    v18 = *(uint64_u *)v17;
    v19 = (struct s_144496d80_16 *)sub_144f97130(32);
    if (v19 != NULL) {
        v19->f0x0_64 = v16;
        v19->f0x8_64 = a3->f0x0_64;
        v19->f0x10_32 = a3->f0x8_32;
        v19->f0x18_64 = v18;
    }
    *(ptr_u *)v17 = v19;
    return v19;
}

void class_146623550::sub_144496f00()
{
    uint32_t v1, v5, v7, v15;
    uint16_t v2, v3;
    void *v4, *v16;
    uint64_t v6, v8, v9, v11, v13, v14, v17;
    struct s_144496f00_32 *v10;
    struct s_144496f00_33 *v12;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                v4 = (void *)sub_144d9c140(2, (uint32_t)v3 << 2);
                v5 = this->f0x34_32;
                if (v5 != 0) {
                    memcpy(v4, ((void *)(this->f0x38_64)), (uint64_t)v5 << 2);
                }
                v6 = this->f0x38_64;
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                this->f0x38_64 = (uint64_t)v4;
                this->f0x30_32 = v3;
            }
        }
        this->f0x34_32 = v3;
        v7 = v3;
    } else {
        v7 = v1;
    }
    if (v2 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((struct s_144496f00_32 *)(*(ptr_u *)(this->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b19;
            v11 = this->f0x38_64 + ((uint64_t)(uint16_t)v9 << 2);
            *(uint16_u *)v11 = v8;
            *(uint8_t *)(v11 + 2) = 0;
            v12 = (struct s_144496f00_33 *)v10->f0x18_64;
            if (v12 == NULL) {
                v9 = (uint32_t)v9 + 1;
            } else {
                v13 = ((uint64_t)v10 & 0xffffffffffff0000) | 1;
                do {
                    v14 = this->f0x38_64 + ((uint64_t)(uint16_t)(v9 + v13) << 2);
                    *(uint16_u *)v14 = v8;
                    *(uint8_t *)(v14 + 2) = v13;
                    v15 = (uint32_t)v13 + 1;
                    v12 = (struct s_144496f00_33 *)v12->f0x18_64;
                    v13 = v15;
                } while (v12 != NULL);
                v9 = (uint32_t)v9 + v15;
            }
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != v2);
        v7 = this->f0x34_32;
    }
    v16 = (void *)this->f0x38_64;
    v17 = v7;
    sub_144497080(v16, ((char *)(v16)) + (v17 << 2), v17, this);
    this->f0x12_8 = 0;
    return;
}

void *sub_144497010(void *a1, struct s_144497010_1 *a2)
{
    uint8_t v1, v3;
    struct s_144497010_33 *v2;

    v1 = a2->f0x2_8;
    v2 = ((struct s_144497010_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 24) + ((uint64_t)a2->f0x0_16 << 3))));
    v3 = v1;
    while (v3 != 0) {
        v2 = (struct s_144497010_33 *)v2->f0x18_64;
        v3 = v3 - 1;
    }
    return ((char *)((void *)v2)) + 8;
}

int8_t sub_144497040(struct s_144497040_0 *a1, struct s_144497040_1 *a2)
{
    float v1, v2, v5, v6;
    uint8_t v3;
    bool v4, v7;

    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    v3 = 1;
    if (v2 > v1) {
        return v3;
    }
    v4 = f32_unordered(v1, v2);
    if (__builtin_expect(!!(f32_lessgreater(v1, v2) || v4), 0)) {
        return 0;
    }
    v5 = a1->f0x4_f32;
    v6 = a2->f0x4_f32;
    if (v6 > v5) {
        return v3;
    }
    v7 = f32_unordered(v5, v6);
    if (!f32_lessgreater(v5, v6) && !v7) {
        if (a2->f0x8_f32 > a1->f0x8_f32) {
            return v3;
        }
    }
    return 0;
}

void sub_144497080(void *a1, void *a2, uint64_t a3, struct class_146623550 *a4)
{
    void *v1, *v10, *v12, *v24, *v36, *v38, *v51, *v56, *v57, *v59, *v60, *v64, *v65, *v67, *v79, *v90,
        *v91, *v93, *v105, *v107, *v118, *v123, *v128, *v129, *v131, *v141, *v143, *v147;
    int64_t v2, v4, v6, v18, v19, v20, v31, v44, v48, v61, v62, v63, v133;
    int64_t v3, v5, v8, v9, v22, v30, v32, v33, v34, v35, v45, v46, v49, v58;
    uint32_t v7, v11, v15, v21, v23, v29, v37, v41, v47, v50, v66, v73, v78, v85, v92, v99, v104, v106,
        v113, v119, v120, v121, v122, v124, v125, v126, v127, v130, v132, v138, v144;
    struct s_144497080_43 *v13;
    uint8_t v14, v17, v26, v28, v40, v43, v53, v55, v68, v72, v75, v77, v80, v84, v87, v89, v94, v98,
        v101, v103, v108, v112, v115, v117, v137, v140, v142, v146;
    struct s_144497080_44 *v16;
    struct s_144497080_45 *v25;
    struct s_144497080_46 *v27;
    struct s_144497080_47 *v39;
    struct s_144497080_48 *v42;
    struct s_144497080_49 *v52;
    struct s_144497080_50 *v54;
    struct s_144497080_32 *v69, *v71;
    bool v70, v82, v96, v110, v135;
    struct s_144497080_33 *v74, *v76;
    struct s_144497080_34 *v81, *v83;
    struct s_144497080_35 *v86, *v88;
    struct s_144497080_36 *v95, *v97;
    struct s_144497080_37 *v100, *v102;
    struct s_144497080_38 *v109, *v111;
    struct s_144497080_39 *v114, *v116;
    struct s_144497080_40 *v134, *v136;
    struct s_144497080_41 *v139;
    struct s_144497080_42 *v145;
    uint64_t local_78;
    uint64_t local_70;

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) >= 129) {
        v1 = a2;
        do {
            local_78 = (uint64_t)a1;
            v2 = (uint64_t)a2 - (uint64_t)a1;
            v3 = (int64_t)v2 >> 3;
            if ((int64_t)a3 < 1) {
                if (__builtin_expect(!!(v3 >= 1), 1)) {
                    v4 = (v2 >> 2) - 1;
                    v5 = v4 >> 1;
                    for (;;) {
                        v6 = v3 - 1;
                        v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                        if (v3 > v5) {
                            v8 = v6;
                        } else {
                            v9 = v6;
                            do {
                                v10 = ((char *)(a1)) + (v9 << 3);
                                v11 = *(uint32_u *)(((char *)(v10)) + 8);
                                v12 = (void *)a4->f0x18_64;
                                v13 = ((struct s_144497080_43 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3))));
                                if ((uint8_t)(v11 >> 16) != 0) {
                                    v14 = v11 >> 16;
                                    do {
                                        v13 = (struct s_144497080_43 *)v13->f0x18_64;
                                        v14 = v14 - 1;
                                    } while (v14 != 0);
                                }
                                v15 = *(uint32_u *)(((char *)(v10)) + 4);
                                v16 = ((struct s_144497080_44 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v15 << 3))));
                                if ((uint8_t)(v15 >> 16) != 0) {
                                    v17 = v15 >> 16;
                                    do {
                                        v16 = (struct s_144497080_44 *)v16->f0x18_64;
                                        v17 = v17 - 1;
                                    } while (v17 != 0);
                                }
                                v18 = v9 << 1;
                                v19 = v18 + 2;
                                v20 = v18 + 1;
                                v8 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v13)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v16)) + 8))) == 0 ? v19 : v20;
                                *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                                v9 = v8;
                            } while (v9 < v5);
                        }
                        if (((uint8_t)v2 & 4) == 0 && v8 == v5) {
                            *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v2 & 0xfffffffffffffffc) - 4);
                            v8 = v4;
                        }
                        if (v8 >= v3) {
                            v21 = v7 >> 16;
                            do {
                                v22 = (v8 - 1) >> 1;
                                v23 = *(uint32_u *)(((char *)(a1)) + (v22 << 2));
                                v24 = (void *)a4->f0x18_64;
                                v25 = ((struct s_144497080_45 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v23 << 3))));
                                if ((uint8_t)(v23 >> 16) != 0) {
                                    v26 = v23 >> 16;
                                    do {
                                        v25 = (struct s_144497080_45 *)v25->f0x18_64;
                                        v26 = v26 - 1;
                                    } while (v26 != 0);
                                }
                                v27 = ((struct s_144497080_46 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v7 << 3))));
                                if ((uint8_t)(v7 >> 16) != 0) {
                                    v28 = v21;
                                    do {
                                        v27 = (struct s_144497080_46 *)v27->f0x18_64;
                                        v28 = v28 - 1;
                                    } while (v28 != 0);
                                }
                                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v25)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v27)) + 8))) == 0) goto L_b136;
                                *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v23;
                                v8 = v22;
                            } while (v8 >= v3);
                            goto continue_b137;
                        }
                    L_b136:
                        v22 = v8;
                    continue_b137:
                        *(uint32_u *)(((char *)(a1)) + (v22 << 2)) = v7;
                        if (__builtin_expect(!!(v3 > 1), 0)) {
                            v3 = v6;
                        } else {
                            break;
                        }
                    }
                }
                if ((int64_t)v2 < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v29 = *(uint32_u *)a2;
                    v30 = (uint64_t)a2 - (uint64_t)a1;
                    v31 = v30 >> 2;
                    v32 = v31 - 1;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v33 = v32 >> 1;
                    if (v33 < 1) {
                        v34 = 0;
                    } else {
                        v35 = 0;
                        do {
                            v36 = ((char *)(a1)) + (v35 << 3);
                            v37 = *(uint32_u *)(((char *)(v36)) + 8);
                            v38 = (void *)a4->f0x18_64;
                            v39 = ((struct s_144497080_47 *)(*(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v37 << 3))));
                            if ((uint8_t)(v37 >> 16) != 0) {
                                v40 = v37 >> 16;
                                do {
                                    v39 = (struct s_144497080_47 *)v39->f0x18_64;
                                    v40 = v40 - 1;
                                } while (v40 != 0);
                            }
                            v41 = *(uint32_u *)(((char *)(v36)) + 4);
                            v42 = ((struct s_144497080_48 *)(*(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v41 << 3))));
                            if ((uint8_t)(v41 >> 16) != 0) {
                                v43 = v41 >> 16;
                                do {
                                    v42 = (struct s_144497080_48 *)v42->f0x18_64;
                                    v43 = v43 - 1;
                                } while (v43 != 0);
                            }
                            v44 = v35 << 1;
                            v45 = v44 + 2;
                            v46 = v44 + 1;
                            v34 = (uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v39)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v42)) + 8))) == 0 ? v45 : v46;
                            *(uint32_u *)(((char *)(a1)) + (v35 << 2)) = *(uint32_u *)(((char *)(a1)) + (v34 << 2));
                            v35 = v34;
                        } while (v35 < v33);
                    }
                    if (((uint8_t)v30 & 4) == 0 && v34 == v33) {
                        *(uint32_u *)(((char *)(a1)) + (v33 << 2)) = *(uint32_u *)(((char *)(a1)) + (v31 << 2) - 4);
                        v34 = v32;
                    }
                    if (v34 >= 1) {
                        v47 = v29 >> 16;
                        do {
                            v48 = v34 - 1;
                            v49 = v48 >> 1;
                            v50 = *(uint32_u *)(((char *)(a1)) + (v49 << 2));
                            v51 = (void *)a4->f0x18_64;
                            v52 = ((struct s_144497080_49 *)(*(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint16_t)v50 << 3))));
                            if ((uint8_t)(v50 >> 16) != 0) {
                                v53 = v50 >> 16;
                                do {
                                    v52 = (struct s_144497080_49 *)v52->f0x18_64;
                                    v53 = v53 - 1;
                                } while (v53 != 0);
                            }
                            v54 = ((struct s_144497080_50 *)(*(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint16_t)v29 << 3))));
                            if ((uint8_t)(v29 >> 16) != 0) {
                                v55 = v47;
                                do {
                                    v54 = (struct s_144497080_50 *)v54->f0x18_64;
                                    v55 = v55 - 1;
                                } while (v55 != 0);
                            }
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v52)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v54)) + 8))) == 0) goto L_b163;
                            *(uint32_u *)(((char *)(a1)) + (v34 << 2)) = v50;
                            v34 = v49;
                        } while (v48 > 1);
                        goto continue_b164;
                    }
                L_b163:
                    v49 = v34;
                continue_b164:
                    *(uint32_u *)(((char *)(a1)) + (v49 << 2)) = v29;
                    if (v30 <= 4) {
                        return;
                    }
                }
            }
            v56 = ((char *)(a2)) - 4;
            v57 = ((char *)(a1)) + (v3 << 2);
            v58 = (int64_t)((uint64_t)v56 - (uint64_t)a1) >> 2;
            if (v58 < 41) {
                v59 = a1;
                v60 = v56;
            } else {
                v61 = v58 + 1;
                v62 = v61 & 0xfffffffffffffff8;
                v63 = v61 >> 3 << 2;
                v59 = ((char *)(a1)) + v63;
                sub_144497a70(a1, v59, ((char *)(a1)) + v62, a4);
                sub_144497a70(((char *)(v57)) - v63, v57, ((char *)(v57)) + v63, a4);
                v60 = ((char *)(v56)) - v63;
                sub_144497a70(((char *)(v56)) - v62, v60, v56, a4);
            }
            sub_144497a70(v59, v57, v60, a4);
            v64 = v57;
            while ((uint64_t)v64 > (uint64_t)a1) {
                v65 = ((char *)(v64)) - 4;
                v66 = *(uint32_u *)v65;
                v67 = (void *)a4->f0x18_64;
                v68 = v66 >> 16;
                v69 = ((struct s_144497080_32 *)(*(ptr_u *)(((char *)(v67)) + ((uint64_t)(uint16_t)v66 << 3))));
                v70 = (uint8_t)(v66 >> 16) == 0;
                if (v70) {
                    v71 = v69;
                } else {
                    v71 = v69;
                    v72 = v68;
                    do {
                        v71 = (struct s_144497080_32 *)v71->f0x18_64;
                        v72 = v72 - 1;
                    } while (v72 != 0);
                }
                v73 = *(uint32_u *)v64;
                v74 = ((struct s_144497080_33 *)(*(ptr_u *)(((char *)(v67)) + ((uint64_t)(uint16_t)v73 << 3))));
                v75 = v73 >> 16;
                if ((uint8_t)(v73 >> 16) == 0) {
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v71)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v74)) + 8))) != 0) break;
                } else {
                    v76 = v74;
                    v77 = v75;
                    do {
                        v76 = (struct s_144497080_33 *)v76->f0x18_64;
                        v77 = v77 - 1;
                    } while (v77 != 0);
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v71)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v76)) + 8))) != 0) break;
                    do {
                        v74 = (struct s_144497080_33 *)v74->f0x18_64;
                        v75 = v75 - 1;
                    } while (v75 != 0);
                }
                if (!v70) {
                    do {
                        v69 = (struct s_144497080_32 *)v69->f0x18_64;
                        v68 = v68 - 1;
                    } while (v68 != 0);
                }
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v74)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v69)) + 8))) != 0) break;
                v64 = v65;
            }
            do {
                v57 = ((char *)(v57)) + 4;
                local_70 = (uint64_t)v57;
                if ((uint64_t)v57 >= (uint64_t)a2) break;
                v78 = *(uint32_u *)v57;
                v79 = (void *)a4->f0x18_64;
                v80 = v78 >> 16;
                v81 = ((struct s_144497080_34 *)(*(ptr_u *)(((char *)(v79)) + ((uint64_t)(uint16_t)v78 << 3))));
                v82 = (uint8_t)(v78 >> 16) == 0;
                if (v82) {
                    v83 = v81;
                } else {
                    v83 = v81;
                    v84 = v80;
                    do {
                        v83 = (struct s_144497080_34 *)v83->f0x18_64;
                        v84 = v84 - 1;
                    } while (v84 != 0);
                }
                v85 = *(uint32_u *)v64;
                v86 = ((struct s_144497080_35 *)(*(ptr_u *)(((char *)(v79)) + ((uint64_t)(uint16_t)v85 << 3))));
                v87 = v85 >> 16;
                if ((uint8_t)(v85 >> 16) == 0) {
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v83)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v86)) + 8))) != 0) break;
                } else {
                    v88 = v86;
                    v89 = v87;
                    do {
                        v88 = (struct s_144497080_35 *)v88->f0x18_64;
                        v89 = v89 - 1;
                    } while (v89 != 0);
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v83)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v88)) + 8))) != 0) break;
                    do {
                        v86 = (struct s_144497080_35 *)v86->f0x18_64;
                        v87 = v87 - 1;
                    } while (v87 != 0);
                }
                if (!v82) {
                    do {
                        v81 = (struct s_144497080_34 *)v81->f0x18_64;
                        v80 = v80 - 1;
                    } while (v80 != 0);
                }
            } while ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v86)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v81)) + 8))) == 0);
            v90 = v64;
            v91 = v57;
            for (;;) {
                while ((uint64_t)v57 < (uint64_t)a2) {
                    v92 = *(uint32_u *)v90;
                    v93 = (void *)a4->f0x18_64;
                    v94 = v92 >> 16;
                    v95 = ((struct s_144497080_36 *)(*(ptr_u *)(((char *)(v93)) + ((uint64_t)(uint16_t)v92 << 3))));
                    v96 = (uint8_t)(v92 >> 16) == 0;
                    if (v96) {
                        v97 = v95;
                    } else {
                        v97 = v95;
                        v98 = v94;
                        do {
                            v97 = (struct s_144497080_36 *)v97->f0x18_64;
                            v98 = v98 - 1;
                        } while (v98 != 0);
                    }
                    v99 = *(uint32_u *)v57;
                    v100 = ((struct s_144497080_37 *)(*(ptr_u *)(((char *)(v93)) + ((uint64_t)(uint16_t)v99 << 3))));
                    v101 = v99 >> 16;
                    if ((uint8_t)(v99 >> 16) == 0) {
                        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v97)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v100)) + 8))) == 0) goto L_b49;
                    } else {
                        v102 = v100;
                        v103 = v101;
                        do {
                            v102 = (struct s_144497080_37 *)v102->f0x18_64;
                            v103 = v103 - 1;
                        } while (v103 != 0);
                        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v97)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v102)) + 8))) == 0) {
                            do {
                                v100 = (struct s_144497080_37 *)v100->f0x18_64;
                                v101 = v101 - 1;
                            } while (v101 != 0);
                            goto L_b49;
                        }
                    }
                    goto continue_b55;
                L_b49:
                    if (!v96) {
                        do {
                            v95 = (struct s_144497080_36 *)v95->f0x18_64;
                            v94 = v94 - 1;
                        } while (v94 != 0);
                    }
                    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v100)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v95)) + 8))) != 0) goto L_b58;
                    if (v91 != v57) {
                        v104 = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v99;
                        *(uint32_u *)v57 = v104;
                    }
                    v91 = ((char *)(v91)) + 4;
                    local_70 = (uint64_t)v91;
                continue_b55:
                    v57 = ((char *)(v57)) + 4;
                }
            L_b58:
                if ((uint64_t)v64 <= (uint64_t)a1) {
                    v105 = v64;
                } else {
                    do {
                        v105 = ((char *)(v64)) - 4;
                        v106 = *(uint32_u *)v105;
                        v107 = (void *)a4->f0x18_64;
                        v108 = v106 >> 16;
                        v109 = ((struct s_144497080_38 *)(*(ptr_u *)(((char *)(v107)) + ((uint64_t)(uint16_t)v106 << 3))));
                        v110 = (uint8_t)(v106 >> 16) == 0;
                        if (v110) {
                            v111 = v109;
                        } else {
                            v111 = v109;
                            v112 = v108;
                            do {
                                v111 = (struct s_144497080_38 *)v111->f0x18_64;
                                v112 = v112 - 1;
                            } while (v112 != 0);
                        }
                        v113 = *(uint32_u *)v90;
                        v114 = ((struct s_144497080_39 *)(*(ptr_u *)(((char *)(v107)) + ((uint64_t)(uint16_t)v113 << 3))));
                        v115 = v113 >> 16;
                        if ((uint8_t)(v113 >> 16) == 0) {
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v111)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v114)) + 8))) == 0) goto L_b70;
                        } else {
                            v116 = v114;
                            v117 = v115;
                            do {
                                v116 = (struct s_144497080_39 *)v116->f0x18_64;
                                v117 = v117 - 1;
                            } while (v117 != 0);
                            if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v111)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v116)) + 8))) == 0) {
                                do {
                                    v114 = (struct s_144497080_39 *)v114->f0x18_64;
                                    v115 = v115 - 1;
                                } while (v115 != 0);
                                goto L_b70;
                            }
                        }
                        goto continue_b75;
                    L_b70:
                        if (!v110) {
                            do {
                                v109 = (struct s_144497080_38 *)v109->f0x18_64;
                                v108 = v108 - 1;
                            } while (v108 != 0);
                        }
                        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v114)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v109)) + 8))) != 0) {
                            v105 = v64;
                            goto L_b79;
                        }
                        v118 = ((char *)(v90)) - 4;
                        if (v90 == v64) {
                            v90 = v118;
                        } else {
                            v119 = *(uint32_u *)v118;
                            *(uint32_u *)v118 = v106;
                            *(uint32_u *)v105 = v119;
                            v90 = v118;
                        }
                    continue_b75:
                        v64 = v105;
                    } while ((uint64_t)v64 > (uint64_t)a1);
                }
            L_b79:
                if (v57 == a2 && v105 == a1) break;
                if (v105 == a1) {
                    v120 = *(uint32_u *)v90;
                    if (v91 == v57) {
                        v121 = v120;
                    } else {
                        *(uint32_u *)v90 = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v120;
                        v121 = *(uint32_u *)v90;
                    }
                    v122 = *(uint32_u *)v57;
                    v91 = ((char *)(v91)) + 4;
                    local_70 = (uint64_t)v91;
                    *(uint32_u *)v90 = v122;
                    *(uint32_u *)v57 = v121;
                    v64 = a1;
                    v57 = ((char *)(v57)) + 4;
                    v90 = ((char *)(v90)) + 4;
                } else {
                    v64 = ((char *)(v105)) - 4;
                    if (v57 == a2) {
                        v123 = ((char *)(v90)) - 4;
                        v124 = *(uint32_u *)v123;
                        if (v105 == v90) {
                            v125 = v124;
                        } else {
                            v126 = *(uint32_u *)v64;
                            *(uint32_u *)v64 = v124;
                            *(uint32_u *)v123 = v126;
                            v125 = v126;
                        }
                        v91 = ((char *)(v91)) - 4;
                        *(uint32_u *)v123 = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v125;
                        local_70 = (uint64_t)v91;
                        v90 = v123;
                    } else {
                        v127 = *(uint32_u *)v57;
                        *(uint32_u *)v57 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = v127;
                        v57 = ((char *)(v57)) + 4;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v90 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v91)) {
                sub_144497080(v91, a2, a3, a4);
                v1 = v90;
                a2 = v90;
                v91 = a1;
            } else {
                sub_144497080(a1, v90, a3, a4);
                v1 = a2;
                a1 = v91;
            }
        } while ((int64_t)((uint64_t)v1 - (uint64_t)a1) > 128);
        a1 = v91;
    }
    if (a1 == a2) {
        return;
    }
    v128 = ((char *)(a1)) + 4;
    if (v128 == a2) {
        return;
    }
    v129 = a1;
    do {
        v130 = *(uint32_u *)(((char *)(v129)) + 4);
        v131 = (void *)a4->f0x18_64;
        v132 = v130 >> 16;
        v133 = (uint64_t)(uint16_t)v130 << 3;
        v134 = ((struct s_144497080_40 *)(*(ptr_u *)(((char *)(v131)) + v133)));
        v135 = (uint8_t)(v130 >> 16) == 0;
        if (v135) {
            v136 = v134;
        } else {
            v136 = v134;
            v137 = v132;
            do {
                v136 = (struct s_144497080_40 *)v136->f0x18_64;
                v137 = v137 - 1;
            } while (v137 != 0);
        }
        v138 = *(uint32_u *)a1;
        v139 = ((struct s_144497080_41 *)(*(ptr_u *)(((char *)(v131)) + ((uint64_t)(uint16_t)v138 << 3))));
        if ((uint8_t)(v138 >> 16) != 0) {
            v140 = v138 >> 16;
            do {
                v139 = (struct s_144497080_41 *)v139->f0x18_64;
                v140 = v140 - 1;
            } while (v140 != 0);
        }
        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v136)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v139)) + 8))) == 0) {
            v141 = v128;
            for (;;) {
                if (__builtin_expect(!!(!v135), 0)) {
                    v142 = v132;
                    do {
                        v134 = (struct s_144497080_40 *)v134->f0x18_64;
                        v142 = v142 - 1;
                    } while (v142 != 0);
                }
                v143 = ((char *)(v141)) - 4;
                v144 = *(uint32_u *)v143;
                v145 = ((struct s_144497080_42 *)(*(ptr_u *)(((char *)(v131)) + ((uint64_t)(uint16_t)v144 << 3))));
                if ((uint8_t)(v144 >> 16) != 0) {
                    v146 = v144 >> 16;
                    do {
                        v145 = (struct s_144497080_42 *)v145->f0x18_64;
                        v146 = v146 - 1;
                    } while (v146 != 0);
                }
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v134)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v145)) + 8))) == 0) break;
                *(uint32_u *)v141 = v144;
                v131 = (void *)a4->f0x18_64;
                v134 = ((struct s_144497080_40 *)(*(ptr_u *)(((char *)(v131)) + v133)));
                v141 = v143;
            }
        } else {
            sub_140301860(a1, v128, ((char *)(v129)) + 8);
            v141 = a1;
        }
        v147 = ((char *)(v128)) + 4;
        *(uint32_u *)v141 = v130;
        v129 = v128;
        v128 = v147;
    } while (v128 != a2);
    return;
}

void sub_144497a70(void *a1, void *a2, void *a3, struct class_146623550 *a4)
{
    uint32_t v1, v3, v9, v10, v11, v19;
    void *v2, *v18;
    struct s_144497a70_32 *v4;
    int8_t v5, v6, v7, v12, v16, v21;
    struct s_144497a70_33 *v8;
    uint64_t v13;
    struct s_144497a70_34 *v14;
    bool v15;
    struct s_144497a70_35 *v17;
    struct s_144497a70_36 *v20;
    struct s_144497a70_37 *v22;

    v1 = *(uint32_u *)a2;
    v2 = (void *)a4->f0x18_64;
    v3 = *(uint32_u *)a1;
    v4 = ((struct s_144497a70_32 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v1 << 3))));
    v5 = v1 >> 16;
    v6 = v3 >> 16;
    if (__builtin_expect(!!((uint8_t)(v1 >> 16) != 0), 1)) {
        v7 = v5;
        do {
            v4 = (struct s_144497a70_32 *)v4->f0x18_64;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    v8 = ((struct s_144497a70_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v3 << 3))));
    if ((uint8_t)(v3 >> 16) != 0) {
        do {
            v8 = (struct s_144497a70_33 *)v8->f0x18_64;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if (__builtin_expect(!!((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v4)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v8)) + 8))) == 0), 0)) {
        v9 = v1;
    } else {
        *(uint32_u *)a2 = v3;
        *(uint32_u *)a1 = v1;
        v10 = *(uint32_u *)a2;
        v2 = (void *)a4->f0x18_64;
        v9 = v10;
        v5 = v10 >> 16;
    }
    v11 = *(uint32_u *)a3;
    v12 = v11 >> 16;
    v13 = (uint64_t)(uint16_t)v11 << 3;
    v14 = ((struct s_144497a70_34 *)(*(ptr_u *)(((char *)(v2)) + v13)));
    v15 = (uint8_t)(v11 >> 16) == 0;
    if (!v15) {
        v16 = v12;
        do {
            v14 = (struct s_144497a70_34 *)v14->f0x18_64;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    v17 = ((struct s_144497a70_35 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v9 << 3))));
    while (v5 != 0) {
        v17 = (struct s_144497a70_35 *)v17->f0x18_64;
        v5 = v5 - 1;
    }
    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v14)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v17)) + 8))) == 0) {
        return;
    }
    *(uint32_u *)a3 = v9;
    *(uint32_u *)a2 = v11;
    v18 = (void *)a4->f0x18_64;
    v19 = *(uint32_u *)a1;
    v20 = ((struct s_144497a70_36 *)(*(ptr_u *)(((char *)(v18)) + v13)));
    v21 = v19 >> 16;
    if (__builtin_expect(!!(!v15), 0)) {
        do {
            v20 = (struct s_144497a70_36 *)v20->f0x18_64;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    v22 = ((struct s_144497a70_37 *)(*(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v19 << 3))));
    if ((uint8_t)(v19 >> 16) != 0) {
        do {
            v22 = (struct s_144497a70_37 *)v22->f0x18_64;
            v21 = v21 - 1;
        } while (v21 != 0);
    }
    if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)((void *)v20)) + 8)), ((struct s_14001b8c0_0 *)(((char *)((void *)v22)) + 8))) != 0) {
        *(uint32_u *)a2 = v19;
        *(uint32_u *)a1 = v11;
    }
    return;
}

int32_t class_146623520::sub_144497bc0(void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t local_10[12];

    v1 = this->f0x8_16 + (uint64_t)a2;
    *(uint64_u *)local_10 = *(uint64_u *)v1;
    *(uint32_u *)&local_10[8] = *(uint32_u *)(v1 + 8);
    return sub_144497f20(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, ((struct s_14001b020_1 *)(local_10)));
}

void class_146623520::vf1(struct s_14001b020_1 *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint32_t v1, v4, v5, v9, v11, v12, v15, v16, v17, v18, v19;
    struct s_144497c00_32 *v2;
    uint64_t v3, v6, v8;
    void *v7, *v13;
    uint128_t v10, v14;
    uint16_t local_32;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    local_32 = 0;
    v1 = a2->f0x8_32;
    v2 = (struct s_144497c00_32 *)this->f0x38_64;
    *(uint64_u *)local_28 = a2->f0x0_64;
    *(uint32_u *)&local_28[8] = v1;
    if ((uint8_t)sub_144499740(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), ((struct s_14001b8c0_0 *)(local_28)), ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_32))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + (uint64_t)local_32 * 24);
    local_30 = v3;
    if (a4->f0x4_32 != 0) {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v7 = (void *)a4->f0x8_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v3) {
                        if ((v17 | (v12 << 4)) != -1) goto break_b13;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    if (v18 == 0) break;
                    v16 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                return;
            }
            v11 = v12 + 1;
        }
    }
break_b13:
    sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
    if (*(uint8_t *)&local_28[16] == 1) {
        v19 = *(uint32_u *)&local_28[12];
        *(uint64_u *)((uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v19 & 0xf) << 3) + 16) = v3;
    }
    return;
}

int32_t class_146623520::vf2(uint64_t a2)
{
    return sub_144498e80(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
}

int32_t class_146623520::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_144497d90_32 *v1;
    uint64_t v2, v4;
    void *v3;
    uint16_t local_3a;
    uint8_t local_38[12];

    local_3a = 0;
    v1 = (struct s_144497d90_32 *)this->f0x30_64;
    v2 = sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_3a)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = ((char *)((void *)this)) + 16;
        v4 = this->f0x28_64 + (uint64_t)local_3a * 24;
        *(uint64_u *)local_38 = *(uint64_u *)(v4 + 8);
        *(uint32_u *)&local_38[8] = *(uint32_u *)(v4 + 16);
        VCALL(a4, 9)(a4, local_38, a3, this->f0x8_16, a2);
        v2 = sub_144498e80(((struct s_14448fdc0_0 *)(v3)), a2);
    }
    return v2;
}

struct class_146623520 *class_146623520::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_146623520_vtbl *)((void *)&g_146623520));
    v1 = (struct s_14448fc20_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14448fc20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        this->f0x30_64 = 0;
    }
    v2 = (struct s_14448fc20_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14448fc20(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        this->f0x38_64 = 0;
    }
    if (this->f0x48_8 == 0) {
        v3 = (void *)this->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, 1);
            this->f0x40_64 = 0;
        }
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t sub_144497f20(struct s_144497f20_0 *a1, uint64_t a2, struct s_144497f20_2 *a3)
{
    struct s_144497f20_32 *v1;
    uint64_t v2, v4, v7, v8, v12, v13, v18;
    uint32_t v3, v5, v6, v9, v10, v16, v19, v21;
    void *v11, *v14, *v15, *v17, *v20, *v22;
    uint8_t local_4a[2];

    v1 = (struct s_144497f20_32 *)a1->f0x20_64;
    v2 = sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_4a)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_32;
        v6 = a1->f0x14_32;
        if (v6 != a1->f0x10_32) {
            v7 = v6;
            v8 = a1->f0x18_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4));
            v10 = a1->f0x14_32;
            v11 = (void *)a1->f0x18_64;
            if (v10 != 0) {
                v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                v13 = 0;
                do {
                    v14 = (void *)(v8 + v13);
                    if (v14 != NULL) {
                        v15 = ((char *)(v11)) + v13;
                        *(uint64_u *)v14 = *(uint64_u *)v15;
                        *(uint64_u *)(((char *)(v14)) + 8) = *(uint64_u *)(((char *)(v15)) + 8);
                        *(uint32_u *)(((char *)(v14)) + 16) = *(uint32_u *)(((char *)(v15)) + 16);
                    }
                    v13 = v13 + 24;
                } while (v12 != v13);
            }
            if (v11 == NULL) {
                v7 = v10;
            } else {
                sub_144d9c130(((uint64_t)(v11)));
                v7 = a1->f0x14_32;
            }
            a1->f0x18_64 = v8;
            a1->f0x10_32 = v9;
        }
        v16 = v7 + 1;
        a1->f0x14_32 = v16;
        if (v8 != 0) {
            v17 = (void *)(v8 + (uint64_t)(uint32_t)v7 * 24);
            *(uint64_u *)v17 = a2;
            *(uint64_u *)(((char *)(v17)) + 8) = v4;
            *(uint32_u *)(((char *)(v17)) + 16) = v5;
        }
        v18 = v16 - 1;
    } else {
        v19 = v3 - 1;
        v20 = (void *)a1->f0x18_64;
        v18 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v19 << 1));
        v21 = a3->f0x8_32;
        a1->f0x4_32 = v19;
        v22 = ((char *)(v20)) + v18 * 24;
        *(uint64_u *)v22 = a2;
        *(uint64_u *)(((char *)(v22)) + 8) = a3->f0x0_64;
        *(uint32_u *)(((char *)(v22)) + 16) = v21;
    }
    v2 = sub_144498200(((struct s_14448fdc0_32 *)(a1->f0x28_64)), (uint32_t)v18);
    if ((uint8_t)v2 != 0) {
        return sub_144498440(((struct s_14448fdc0_32 *)(a1->f0x20_64)), (uint32_t)v18);
    }
    return v2;
}

int8_t sub_1444980c0(uint64_t a1, struct s_1444980c0_1 *a2, uint64_t a3, struct s_1444980c0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint8_t v3, v5, v14;
    uint64_t v4, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    uint32_t v7;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 1)) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v3 = v9 * 3;
                v10 = *(uint64_u *)(((char *)(v6)) + v9 * 24);
                if (v10 > a3) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = 1;
                    goto continue_b22;
                }
                if (v10 >= a3) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v12 = (uint32_t)(uint16_t)a1 >> 8;
            v13 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v14 = v5;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v15 = *(uint64_u *)(((char *)(v6)) + v9 * 24);
                if (v15 > a3) {
                    v16 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v16;
                    v3 = 1;
                    goto continue_b22;
                }
                if (v15 >= a3) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if (__builtin_expect(!!((v3 & 1) != 0), 1)) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v12 << 3)) + v13;
                    v14 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v17 = v14;
                if ((uint32_t)v8 == (uint32_t)(v17 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v17) goto continue_b22;
            }
        }
        v18 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v18;
        v3 = 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int8_t sub_144498200(struct s_144498200_0 *a1, uint64_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_144498200_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_144498200_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_144498200_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_1444989f0(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144498200_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            rbp = (uint32_t)v1;
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
            v1 = rbp;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
                v1 = (uint32_t)v1;
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), (uint16_t)a2);
                    v1 = (uint32_t)v1;
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        a1->f0x0_16 = v6 | (v7->f0x20_32 << 8);
        a1->f0x8_8 = a1->f0x8_8 + 1;
    } else {
        local_34 = 0xffff0000;
        v14 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        if ((uint8_t)sub_144498a20(a1, ((struct s_144490b40_1 *)(v14)), (uint32_t)a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_144498200_32 *)a1->f0x18_64;
        v16 = *(uint16_u *)local_38;
        v17 = v15->f0xe_16;
        if (v17 != 0xffff) {
            v18 = v17;
        } else {
            sub_1444904e0(v15);
            v18 = v15->f0xe_16;
        }
        v19 = (r14 & 0xffffffffffff0000) | 0xffff;
        v20 = ((struct s_144490040_33 *)(*(ptr_u *)(v15->f0x10_64 + ((uint64_t)v18 << 3))));
        v21 = (void *)v20->f0x10_64;
        if (v21 != NULL) {
            v22 = v20->f0x8_64;
            v23 = *(uint16_u *)v21;
            v24 = (uint64_t)v21 - v22;
            if (v23 == 0xffff) {
                v20->f0x10_64 = 0;
                v25 = (void *)v20->f0x18_64;
                VCALL(v25, 0)(v25, v20->f0x20_16);
            } else {
                v20->f0x10_64 = v22 + ((uint64_t)v23 << 1);
            }
            if ((uint16_t)(v24 >> 1) != 0xffff) {
                v20->f0x24_16 = v20->f0x24_16 + 1;
                v26 = (void *)v20->f0x0_64;
                if (v26 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v26)) + (uint64_t)(uint16_t)(v24 >> 1) * 20)), v16);
                }
                v19 = (uint32_t)(v24 >> 1);
            }
        }
        v27 = (v20->f0x20_32 << 8) | v19;
        v28 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v27 >> 8) << 3)) + (uint64_t)(uint8_t)v19 * 20;
        *(uint16_u *)(v28 + 2) = a1->f0x0_16;
        *(uint16_u *)(v28 + 4) = *(uint16_u *)&local_38[2];
        a1->f0x0_16 = v27;
        a1->f0x8_8 = a1->f0x8_8 + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int32_t sub_144498440(struct s_144498440_0 *a1, uint16_t a2)
{
    uint64_t rbp;
    int64_t v1, v9, v11, v23, v25, v29;
    uint16_t v2, v4, v5, v10, v17, v18, v19, v24;
    struct s_144498440_32 *v3, *v16;
    uint32_t v6, v14, v20, v28;
    struct s_144498440_34 *v7;
    void *v8, *v12, *v13, *v15, *v22, *v26, *v27;
    struct s_144498440_33 *v21;
    uint8_t local_30[4];
    uint32_t local_2c;

    v1 = sub_144498670(a1, a2);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x0_16;
    if (!(v2 == 0xffff)) {
        local_2c = 0xffff0000;
        v15 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        v1 = sub_1444986a0(a1, ((struct s_144490b40_1 *)(v15)), a2, 0xffff, ((uint64_t)(&local_2c)));
        if (__builtin_expect(!!(v4 != 0xffff), 0)) {
            return v1;
        }
        *(uint32_u *)local_30 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v15)), ((struct s_14006eb50_1 *)(&local_2c)), ((struct s_14006eb50_1 *)(local_30)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v16 = (struct s_144498440_32 *)a1->f0x18_64;
        v17 = *(uint16_u *)local_30;
        v18 = v16->f0xe_16;
        if (v18 != 0xffff) {
            v19 = v18;
        } else {
            sub_1444904e0(v16);
            v19 = v16->f0xe_16;
        }
        v20 = (rbp & 0xffffffffffff0000) | 0xffff;
        v21 = ((struct s_144490040_33 *)(*(ptr_u *)(v16->f0x10_64 + ((uint64_t)v19 << 3))));
        v22 = (void *)v21->f0x10_64;
        if (v22 != NULL) {
            v23 = v21->f0x8_64;
            v24 = *(uint16_u *)v22;
            v25 = (uint64_t)v22 - v23;
            if (v24 == 0xffff) {
                v21->f0x10_64 = 0;
                v26 = (void *)v21->f0x18_64;
                VCALL(v26, 0)(v26, v21->f0x20_16);
            } else {
                v21->f0x10_64 = v23 + ((uint64_t)v24 << 1);
            }
            if ((uint16_t)(v25 >> 1) != 0xffff) {
                v21->f0x24_16 = v21->f0x24_16 + 1;
                v27 = (void *)v21->f0x0_64;
                if (v27 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v27)) + (uint64_t)(uint16_t)(v25 >> 1) * 20)), v17);
                }
                v20 = (uint32_t)(v25 >> 1);
            }
        }
        v28 = (v21->f0x20_32 << 8) | v20;
        v29 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v28 >> 8) << 3)) + (uint64_t)(uint8_t)v20 * 20;
        *(uint16_u *)(v29 + 2) = a1->f0x0_16;
        *(uint16_u *)(v29 + 4) = *(uint16_u *)&local_30[2];
        a1->f0x0_16 = v28;
        v1 = v28;
    } else {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_144498440_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), a2);
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        v14 = v7->f0x20_32 << 8;
        a1->f0x0_16 = v6 | v14;
        v1 = v14;
    }
    a1->f0x8_8 = a1->f0x8_8 + 1;
    return v1;
}

int8_t sub_144498670(struct s_144498670_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_1444988a0(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_1444986a0(struct s_1444986a0_0 *a1, struct s_1444986a0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v5, v6;
    int8_t v2;
    void *v4;
    uint16_t v7;
    struct s_144490c60_1 *v8;
    uint32_t local_28;
    uint8_t local_24[4];

    if (a2->f0x2_16 == 0xffff) {
        v1 = sub_1444987c0(((struct s_140001140_32 *)(a1->f0x10_64)), a2, a3, a4, a5);
    } else {
        v2 = a2->f0x0_8;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = *(uint64_u *)(((char *)(v4)) + (uint64_t)a3 * 24);
            v6 = 0;
            do {
                if (v5 >= *(uint64_u *)(((char *)(v4)) + (uint64_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) * 24)) {
                    if (v3 != v6) goto continue_1444986ea;
                    v6 = v2;
                }
                v7 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_28 = 0xffff0000;
                if (v7 == 0xffff) goto L_144498755;
                v8 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v7 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v7 >> 8) << 3)));
                goto L_b12;
            continue_1444986ea:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        local_28 = 0xffff0000;
    L_144498755:
        v8 = NULL;
    L_b12:
        if ((uint8_t)sub_1444986a0(a1, v8, a3, a4, ((uint64_t)(&local_28)))   != 0) {
            *(uint32_u *)local_24 = 0xffff0000;
            sub_144490c60(a1, v8, ((struct s_14006eb50_1 *)(&local_28)), ((struct s_14006eb50_1 *)(local_24)));
            return sub_1444987c0(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_24, *(uint16_u *)&local_24[2], a5);
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_1444987c0(struct s_1444987c0_0 *a1, struct s_1444987c0_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_1444987c0_32 *v1;
    uint8_t v2, v3, v4;
    void *v5, *v8, *v9, *v13;
    uint16_t v6, v7, v10, v12;
    uint64_t v11;
    uint128_t v14;

    v1 = (struct s_1444987c0_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (v2 == 0) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if (*(uint64_u *)(((char *)(v5)) + (uint64_t)a3 * 24) >= *(uint64_u *)(((char *)(v5)) + (uint64_t)v6 * 24)) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        v7 = a2->f0xa_16;
        a2->f0xa_16 = a4;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    do {
        v8 = ((char *)((void *)a2)) + ((uint64_t)v4 << 1);
        v9 = ((char *)(v8)) + 12;
        v10 = *(uint16_u *)v9;
        v11 = (uint64_t)a2 + ((uint64_t)((uint32_t)v4 - 1) << 1) + 12;
        v12 = *(uint16_u *)v11;
        if (*(uint64_u *)(((char *)(v5)) + (uint64_t)v10 * 24) >= *(uint64_u *)(((char *)(v5)) + (uint64_t)v12 * 24)) {
            return v2 == 4;
        }
        *(uint16_u *)v9 = v12;
        *(uint16_u *)v11 = v10;
        v13 = ((char *)(v8)) + 2;
        v14 = *(uint32_u *)v13;
        *(uint32_u *)v13 = v_shuffle16x8(v14, v14, 1, 0, 2, 3, 4, 5, 6, 7);
        v4 = v4 - 1;
    } while (v4 != 0);
    return v2 == 4;
}

int8_t sub_1444988a0(uint64_t a1, struct s_1444988a0_1 *a2, uint16_t a3, struct s_1444988a0_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4, v7, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    uint8_t v5, v14;
    uint32_t v8;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (((uint8_t)v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = *(uint64_u *)(((char *)(v6)) + (uint64_t)a3 * 24);
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 1)) {
            v8 = (uint64_t)v5 - 1;
            v9 = 0;
            for (;;) {
                v10 = *(uint16_u *)(v4 + (v9 << 1) + 12);
                v3 = *(uint64_u *)(((char *)(v6)) + v10 * 24);
                if (v7 < v3) {
                    v11 = v4 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v7 <= v3) {
                    *(uint16_u *)v1 = v10;
                    return 1;
                }
                if (v8 == (uint32_t)v9) break;
                v9 = v9 + 1;
                if (v9 == v5) {
                    return 0;
                }
            }
        } else {
            v12 = (uint32_t)(uint16_t)a1 >> 8;
            v13 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v9 = 0;
            v14 = v5;
            for (;;) {
                v10 = *(uint16_u *)(v4 + (v9 << 1) + 12);
                v15 = *(uint64_u *)(((char *)(v6)) + v10 * 24);
                if (v7 < v15) {
                    v16 = v4 + (v9 << 1) + 2;
                    a1 = *(uint16_u *)v16;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    goto continue_b22;
                }
                if (v7 <= v15) {
                    *(uint16_u *)v1 = v10;
                    return 1;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v12 << 3)) + v13;
                    v14 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v17 = v14;
                if ((uint32_t)v9 == (uint32_t)(v17 - 1)) break;
                v9 = v9 + 1;
                if (v9 >= v17) goto continue_b22;
            }
        }
        v18 = v4 + ((uint64_t)(uint32_t)v9 << 1) + 4;
        a1 = *(uint16_u *)v18;
        v3 = (v3 & 0xffffffffffffff00) | 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int8_t sub_1444989f0(struct s_1444989f0_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_144498c90(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_144498a20(struct s_144498a20_0 *a1, struct s_144498a20_1 *a2, uint32_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v7;
    uint8_t v2;
    void *v4, *v5;
    uint16_t v8;
    struct s_144490c60_1 *v9;
    uint16_t local_4a;
    uint32_t local_48;
    uint8_t local_44[4];

    if (!(a2->f0x2_16 == 0xffff)) {
        v2 = a2->f0x0_8;
        local_4a = a4;
        if (v2 != 0) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = ((char *)(v4)) + (uint64_t)(uint16_t)a3 * 24 + 8;
            v6 = 0;
            do {
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v5)), ((struct s_14001b8c0_0 *)(((char *)(v4)) + (uint64_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) * 24 + 8))) == 0) {
                    if (v3 != v6) goto continue_144498a8a;
                    v6 = v2;
                }
                v7 = local_4a;
                v8 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_48 = 0xffff0000;
                if (v8 == 0xffff) goto L_b11;
                v9 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v8 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3)));
                goto L_b12;
            continue_144498a8a:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        v7 = local_4a;
        local_48 = 0xffff0000;
    L_b11:
        v9 = NULL;
    L_b12:
        if ((uint8_t)sub_144498a20(a1, v9, a3, v7, ((uint64_t)(&local_48)))   != 0) {
            *(uint32_u *)local_44 = 0xffff0000;
            sub_144490c60(a1, v9, ((struct s_14006eb50_1 *)(&local_48)), ((struct s_14006eb50_1 *)(local_44)));
            return sub_144498b80(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_44, *(uint16_u *)&local_44[2], a5);
        }
        v1 = 0;
    } else {
        v1 = sub_144498b80(((struct s_140001140_32 *)(a1->f0x10_64)), a2, (uint16_t)a3, a4, a5);
    }
    return v1;
}

int8_t sub_144498b80(struct s_144498b80_0 *a1, struct s_144498b80_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_144498b80_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_144498b80_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)a3 * 24 + 8)), ((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)v6 * 24 + 8))) == 0) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        v7 = a2->f0xa_16;
        a2->f0xa_16 = a4;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    do {
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if (__builtin_expect(!!((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)v11 * 24 + 8)), ((struct s_14001b8c0_0 *)(((char *)(v5)) + (uint64_t)v13 * 24 + 8))) == 0), 1)) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v16 = v15;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        v4 = v8;
    } while ((uint8_t)v4 != 0);
    return v2 == 4;
}

int8_t sub_144498c90(uint64_t a1, struct s_144498c90_1 *a2, uint16_t a3, struct s_144498c90_3 *a4, uint64_t a5)
{
    struct s_144497040_0 *rdi;
    void *v1, *v2, *v6, *v7, *v11, *v18;
    uint8_t v3, v5;
    uint64_t v4, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    bool v10;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        rdi = (struct s_144497040_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | v5);
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = ((char *)(v6)) + (uint64_t)a3 * 24 + 8;
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                rdi = ((struct s_14001b8c0_0 *)(((char *)(v6)) + v9 * 24 + 8));
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v7)), rdi) != 0) break;
                if (__builtin_expect(!!((uint8_t)sub_144497040(rdi, ((struct s_14001b8c0_0 *)(v7))) == 0), 0)) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                v10 = (v3 & 1) != 0;
                v11 = (void *)(v10 ? 0 : v4);
                v12 = *(uint8_t *)v11;
                if ((uint32_t)v8 != (uint32_t)(v12 - 1)) goto continue_144498e17;
                v13 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
                a1 = *(uint16_u *)v13;
                v3 = 1;
                goto continue_b25;
            continue_144498e17:
                v8 = v8 + 1;
                if (__builtin_expect(!!(v8 >= v12), 0)) {
                    return 0;
                }
                v4 = (uint64_t)v11;
                v3 = v10 ? 0 : (uint32_t)v3;
            }
            v14 = v4 + (v8 << 1) + 2;
            a1 = *(uint16_u *)v14;
            v3 = 1;
        } else {
            v15 = (uint32_t)(uint16_t)a1 >> 8;
            v16 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v17 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v17 << 1) + 12);
                v18 = ((char *)(v6)) + v9 * 24 + 8;
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v7)), ((struct s_14001b8c0_0 *)(v18))) != 0) break;
                if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v18)), ((struct s_14001b8c0_0 *)(v7))) == 0) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v15 << 3)) + v16;
                    rdi = (struct s_144497040_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)v4);
                    v3 = 0;
                }
                v19 = (uint8_t)(uint64_t)rdi;
                if ((uint32_t)v17 != (uint32_t)(v19 - 1)) goto continue_144498db8;
                v20 = v4 + ((uint64_t)(uint32_t)v17 << 1) + 4;
                a1 = *(uint16_u *)v20;
                v3 = 1;
                goto continue_b25;
            continue_144498db8:
                v17 = v17 + 1;
                if (v17 >= v19) {
                    a1 = (uint32_t)a1;
                    goto continue_b25;
                }
            }
            v21 = v4 + (v17 << 1) + 2;
            a1 = *(uint16_u *)v21;
            v3 = 1;
        }
    continue_b25:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int32_t sub_144498e80(struct s_144498e80_0 *a1, uint64_t a2)
{
    struct s_144498e80_32 *v1;
    uint64_t v2, v5, v9;
    uint16_t v3;
    uint32_t v4, v7, v8;
    void *v6;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_144498e80_32 *)a1->f0x20_64;
    v2 = sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = local_22;
    sub_144498f60(v1, v3);
    sub_1444992f0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v3);
    *(uint64_u *)(a1->f0x18_64 + (uint64_t)v3 * 24) = 0;
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
        v6 = (void *)a1->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v7;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v2 = (uint32_t)v5;
    *(uint16_u *)(((char *)(v6)) + (v2 << 1)) = v3;
    return v2;
}

void sub_144498f60(struct s_144498f60_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_144498f60_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_144498f60_37 *v18;
    struct s_144498f60_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_144499700(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_144498f60_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144499700(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void sub_1444992f0(struct s_1444992f0_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_1444992f0_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_1444992f0_37 *v18;
    struct s_1444992f0_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_144499680(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_1444992f0_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_144499680(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

int8_t sub_144499680(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t v6;

    v1 = (r15 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = ((char *)(a2)) + (uint64_t)a3 * 24 + 8;
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = ((char *)(a2)) + (uint64_t)*(uint16_u *)v3 * 24 + 8;
        if ((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v2)), ((struct s_14001b8c0_0 *)(v4))) == 0) {
            v5 = sub_144497040(((struct s_14001b8c0_0 *)(v4)), ((struct s_14001b8c0_0 *)(v2)));
            *(uint8_t *)a4 = v1;
            v6 = (uint8_t)v5 ^ 1;
            break;
        }
        if ((uint8_t)v1 == 1) {
            *(uint8_t *)a4 = 0;
            v6 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    return v6;
}

int8_t sub_144499700(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r10;
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t v5;

    v1 = *(uint64_u *)(((char *)(a2)) + (uint64_t)a3 * 24);
    v2 = (r10 & 0xffffffffffffff00) | *(uint8_t *)a1;
    for (;;) {
        v3 = v2 - 1;
        v4 = *(uint64_u *)(((char *)(a2)) + (uint64_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)(uint8_t)v3 << 1) + 12) * 24);
        if (v1 >= v4) {
            v5 = v1 <= v4;
            break;
        }
        if ((uint8_t)v3 == 0) {
            v2 = 0;
            v5 = 0;
            break;
        }
        v2 = v3;
    }
    *(uint8_t *)a4 = v2;
    return v5;
}

int8_t sub_144499740(uint64_t a1, struct s_144499740_1 *a2, struct s_144497040_0 *a3, struct s_144499740_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v10, *v15;
    int8_t v3, v5, v14;
    uint64_t v4, v8, v9, v11, v12, v13, v16, v17, v18;
    uint32_t v7;
    uint32_t local_64;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v10 = ((char *)(v6)) + v9 * 24 + 8;
                if (__builtin_expect(!!((uint8_t)sub_144497040(a3, ((struct s_14001b8c0_0 *)(v10))) != 0), 0)) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = 1;
                    goto continue_b23;
                }
                if (__builtin_expect(!!((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v10)), a3) == 0), 1)) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v12 = (uint32_t)(uint16_t)a1 >> 8;
            local_64 = a1;
            v13 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v14 = v5;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v15 = ((char *)(v6)) + v9 * 24 + 8;
                if ((uint8_t)sub_144497040(a3, ((struct s_14001b8c0_0 *)(v15))) != 0) {
                    v16 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v16;
                    v3 = 1;
                    goto continue_b23;
                }
                if (__builtin_expect(!!((uint8_t)sub_144497040(((struct s_14001b8c0_0 *)(v15)), a3) == 0), 0)) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v12 << 3)) + v13;
                    v14 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v17 = v14;
                if ((uint32_t)v8 == (uint32_t)(v17 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v17) {
                    a1 = (uint32_t)a1;
                    goto continue_b23;
                }
            }
        }
        v18 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v18;
        v3 = 1;
    continue_b23:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

struct class_1466234c0 *class_1466234c0::ctor(uint16_t a2)
{
    void *v1;
    struct s_14448f8b0_0 *v2;
    struct s_14448f8e0_0 *v3;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1466234c0_vtbl *)((void *)&g_1466234c0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_149df8f20;
    this->f0x48_8 = 1;
    v2 = (struct s_14448f8b0_0 *)sub_144f97130(32);
    if (v2 != NULL) {
        sub_14448f8b0(v2, v1);
    }
    this->f0x30_64 = (uint64_t)v2;
    v3 = (struct s_14448f8e0_0 *)sub_144f97130(32);
    if (v3 != NULL) {
        sub_14448f8e0(v3, ((uint64_t)(&g_149df8f20)), v1);
    }
    this->f0x38_64 = (uint64_t)v3;
    this->f0x8_16 = a2;
    return this;
}

uint64_t class_1466234f0::vf1(void *a2, uint32_t a3, struct s_1400095e0_32 *a4, uint64_t a5)
{
    struct class_1466234f0 *self = this;
    uint64_t v1, v4, v7, v8, v10, v20, v24, v25, v26, v38, v39, v42, v52, v56, v57, v58, v70, v71, v72,
        v78, v83, v84, v86, v87, v97, v101, v102, v103, v115, v116, v118, v128, v132, v133, v134, v146,
        v147, v148, v158, v162, v163, v164, v178, v179, v180, v182, v187, v189, v195, v201, v202, v203,
        v208, v220, v224, v225, v226, v240, v241, v258, v259;
    struct s_1444999a0_32 *v2, *v9, *v12, *v40, *v44, *v77, *v80, *v120, *v150, *v177, *v181, *v184, *v191;
    uint32_t v3, v5, v15, v16, v19, v27, v29, v30, v32, v33, v34, v35, v36, v37, v47, v48, v51, v59, v61,
        v62, v64, v65, v66, v67, v68, v69, v92, v93, v96, v104, v106, v107, v109, v110, v111, v112, v113,
        v114, v123, v124, v127, v135, v137, v138, v140, v141, v142, v143, v144, v145, v153, v154, v157,
        v165, v167, v168, v170, v171, v172, v173, v174, v175, v176, v194, v197, v204, v206, v207, v210,
        v211, v212, v213, v214, v215, v216, v219, v227, v229, v230, v232, v233, v234, v235, v236, v237,
        v239;
    void *v6, *v11, *v18, *v43, *v50, *v73, *v79, *v88, *v89, *v95, *v119, *v126, *v149, *v156, *v183,
        *v190, *v218, *v238, *v242, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v250, *v251, *v252,
        *v253, *v254, *v255, *v256, *v257;
    struct s_140cef630_0 *v13;
    uint8_t v14, v21, v23, v53, v55, v82, v91, v98, v100, v122, v129, v131, v152, v159, v161, v186, v198,
        v200, v221, v223;
    struct s_1444999a0_33 *v17;
    struct s_1444999a0_34 *v22;
    uint128_t v28, v31, v41, v60, v63, v75, v85, v105, v108, v117, v136, v139, v166, v169, v188, v205,
        v209, v228, v231;
    struct s_140cef630_1 *v45;
    bool v46, v193;
    struct s_1444999a0_39 *v49;
    struct s_1444999a0_40 *v54;
    struct s_140cef630_0 *v74;
    struct s_140cef630_1 *v76;
    struct s_140cef630_0 *v81;
    struct s_140cef630_1 *v90;
    struct s_1444999a0_43 *v94;
    struct s_1444999a0_44 *v99;
    struct s_140cef630_1 *v121;
    struct s_1444999a0_37 *v125;
    struct s_1444999a0_38 *v130;
    struct s_140cef630_0 *v151;
    struct s_1444999a0_35 *v155;
    struct s_1444999a0_36 *v160;
    struct s_140cef630_0 *v185;
    struct s_140cef630_1 *v192;
    struct s_1444999a0_41 *v196;
    struct s_1444999a0_42 *v199;
    struct s_1444999a0_45 *v217;
    struct s_1444999a0_46 *v222;
    uint8_t local_158[17];
    uint8_t local_138[48];
    uint8_t local_108[24];
    uint32_t local_ec;
    uint8_t local_e8[40];
    uint8_t local_b1[89];
    uint128_t local_58;

    v1 = a5;
    *(uint128_t *)local_e8 = *(uint128_u *)a2;
    self->sub_14449ad50();
    v2 = (struct s_1444999a0_32 *)self->f0x38_64;
    v3 = self->f0x34_32;
    v4 = (uint64_t)local_b1 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = self;
    }
    *(ptr_u *)&local_b1[65] = (void *)sub_144497010;
    *(uint64_u *)&local_108[16] = v4;
    *(ptr_u *)&local_b1[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
    *(ptr_u *)&local_138[32] = self;
    *(uint64_u *)&local_138[40] = v1;
    *(uint128_u *)local_108 = 0;
    sub_14448ea10(((struct s_14174afa0_0 *)(local_108)), a4);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(&self->f0x8_64, 0))(((char *)((void *)self)) + 8, local_e8, a3, a4, v1)   == 0), 0)) {
        v5 = (uint32_t)(uint16_t)a3 - 1;
        if (v5 <= 5) {
            v6 = ((char *)((void *)v2)) + ((uint64_t)v3 << 2);
            switch ((uint64_t)v5) {
            case 0:
                v7 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v8 = v3;
                    v9 = v2;
                    do {
                        v10 = v8 >> 1;
                        v11 = ((char *)((void *)v9)) + (v10 << 2);
                        v12 = ((struct s_140143bb0_42 *)(((char *)(v11)) + 4));
                        *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_138 = *(uint32_u *)v11;
                        v13 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v7, local_138);
                        v14 = (uint8_t)sub_140cef630(v13, ((struct s_140007b80_0 *)(local_158)));
                        v8 = v14 == 0 ? v10 : ~v10 + v8;
                        v9 = v14 != 0 ? v12 : v9;
                    } while ((int64_t)v8 > 0);
                    if (v2 != v9) {
                        v15 = *(uint32_u *)local_108;
                        v16 = *(uint32_u *)&local_108[4];
                        v17 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                        v18 = *(ptr_u *)&local_108[8];
                        v19 = v15 - 1;
                        *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                        *(uint32_u *)&local_138[16] = v19;
                        v20 = v19;
                        do {
                            v21 = v2->f0x2_8;
                            v20 = (v20 & 0xffffffffffffff00) | v21;
                            v22 = ((struct s_1444999a0_34 *)(*(ptr_u *)(v17->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v21 != 0) {
                                for (;;) {
                                    v22 = (struct s_1444999a0_34 *)v22->f0x18_64;
                                    v23 = (uint8_t)v20 - 1;
                                    if ((uint8_t)v20 != 1) {
                                        v20 = v23;
                                    } else {
                                        v20 = v23;
                                        break;
                                    }
                                }
                            }
                            v24 = v22->f0x0_64;
                            *(uint64_u *)local_138 = v24;
                            if (v16 != 0) {
                                if (v15 == 0) goto continue_b65;
                                v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                                v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                                v27 = (v26 >> 33) ^ v26;
                                v28 = (uint8_t)v27 & 0x7f;
                                v29 = v27 >> 7;
                                for (;;) {
                                    v30 = v29 & *(uint32_u *)&local_138[16];
                                    v20 = (uint64_t)v18 + (uint64_t)v30 * 144;
                                    v31 = *(uint128_t *)v20;
                                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v32 != 0), 0)) {
                                        v33 = (uint16_t)v32;
                                        for (;;) {
                                            v34 = ctz32(v33);
                                            if (*(uint64_u *)(v20 + ((uint64_t)v34 << 3) + 16) == v24) {
                                                if ((v34 | (v30 << 4)) == -1) goto continue_b65;
                                                goto break_b63;
                                            }
                                            v35 = (v33 - 1) & v33;
                                            if (v35 == 0) break;
                                            v33 = v35;
                                        }
                                    }
                                    v36 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                    if (v36 != 0) {
                                        v20 = v36;
                                        goto continue_b65;
                                    }
                                    v29 = v30 + 1;
                                }
                            }
                        break_b63:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                            if (*(uint8_t *)&local_158[16] != 1) {
                                v20 = __clobbered_rcx;
                            } else {
                                v37 = *(uint32_u *)&local_158[12];
                                v20 = (uint64_t)(v37 >> 4) * 144 + *(uint64_u *)local_158;
                                *(uint64_u *)(v20 + ((uint64_t)(v37 & 0xf) << 3) + 16) = v24;
                            }
                        continue_b65:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v9);
                    }
                }
                break;
            case 1:
                v38 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v39 = v3;
                    v40 = v2;
                    do {
                        v41 = *(uint128_t *)local_e8;
                        v42 = v39 >> 1;
                        v43 = ((char *)((void *)v40)) + (v42 << 2);
                        v44 = ((struct s_140143bb0_42 *)(((char *)(v43)) + 4));
                        *(uint32_u *)local_138 = *(uint32_u *)v43;
                        *(uint128_t *)local_158 = v41;
                        v45 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v38, local_138);
                        v46 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v45) != 0;
                        v39 = v46 ? v42 : ~v42 + v39;
                        v40 = v46 ? v40 : v44;
                    } while ((int64_t)v39 > 0);
                    if (v2 != v40) {
                        v47 = *(uint32_u *)local_108;
                        v48 = *(uint32_u *)&local_108[4];
                        v49 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                        v50 = *(ptr_u *)&local_108[8];
                        v51 = v47 - 1;
                        *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                        *(uint32_u *)&local_138[16] = v51;
                        v52 = v51;
                        do {
                            v53 = v2->f0x2_8;
                            v52 = (v52 & 0xffffffffffffff00) | v53;
                            v54 = ((struct s_1444999a0_40 *)(*(ptr_u *)(v49->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v53 != 0) {
                                for (;;) {
                                    v54 = (struct s_1444999a0_40 *)v54->f0x18_64;
                                    v55 = (uint8_t)v52 - 1;
                                    if ((uint8_t)v52 != 1) {
                                        v52 = v55;
                                    } else {
                                        v52 = v55;
                                        break;
                                    }
                                }
                            }
                            v56 = v54->f0x0_64;
                            *(uint64_u *)local_138 = v56;
                            if (v48 != 0) {
                                if (v47 == 0) goto continue_b139;
                                v57 = ((v56 >> 33) ^ v56) * 0xff51afd7ed558ccd;
                                v58 = ((v57 >> 33) ^ v57) * 0xc4ceb9fe1a85ec53;
                                v59 = (v58 >> 33) ^ v58;
                                v60 = (uint8_t)v59 & 0x7f;
                                v61 = v59 >> 7;
                                for (;;) {
                                    v62 = v61 & *(uint32_u *)&local_138[16];
                                    v52 = (uint64_t)v50 + (uint64_t)v62 * 144;
                                    v63 = *(uint128_t *)v52;
                                    v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v64 != 0), 0)) {
                                        v65 = (uint16_t)v64;
                                        for (;;) {
                                            v66 = ctz32(v65);
                                            if (*(uint64_u *)(v52 + ((uint64_t)v66 << 3) + 16) == v56) {
                                                if ((v66 | (v62 << 4)) == -1) goto continue_b139;
                                                goto break_b137;
                                            }
                                            v67 = (v65 - 1) & v65;
                                            if (v67 == 0) break;
                                            v65 = v67;
                                        }
                                    }
                                    v68 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                    if (v68 != 0) {
                                        v52 = v68;
                                        goto continue_b139;
                                    }
                                    v61 = v62 + 1;
                                }
                            }
                        break_b137:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                            if (*(uint8_t *)&local_158[16] != 1) {
                                v52 = __clobbered_rcx;
                            } else {
                                v69 = *(uint32_u *)&local_158[12];
                                v52 = (uint64_t)(v69 >> 4) * 144 + *(uint64_u *)local_158;
                                *(uint64_u *)(v52 + ((uint64_t)(v69 & 0xf) << 3) + 16) = v56;
                            }
                        continue_b139:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v40);
                    }
                }
                break;
            case 2:
                v70 = *(uint64_u *)&local_108[16];
                if (__builtin_expect(!!(v3 != 0), 1)) {
                    v71 = v3;
                    v72 = v3;
                    do {
                        v71 = v71 >> 1;
                        v73 = ((char *)((void *)v2)) + (v71 << 2);
                        *(uint128_t *)local_138 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_158 = *(uint32_u *)v73;
                        v74 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v70, local_158);
                        if ((uint8_t)sub_140cef630(v74, ((struct s_140007b80_0 *)(local_138))) == 0) {
                            v75 = *(uint128_t *)local_e8;
                            *(uint32_u *)local_158 = *(uint32_u *)v73;
                            local_58 = v75;
                            v76 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v70, local_158);
                            if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(&local_58)), v76) != 0) goto continue_b95;
                            if (v72 < 2) {
                                v77 = v2;
                            } else {
                                v77 = v2;
                                do {
                                    v78 = v71 >> 1;
                                    v79 = ((char *)((void *)v77)) + (v78 << 2);
                                    v80 = ((struct s_140143bb0_42 *)(((char *)(v79)) + 4));
                                    *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                                    local_ec = *(uint32_u *)v79;
                                    v81 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v70, &local_ec);
                                    v82 = (uint8_t)sub_140cef630(v81, ((struct s_140007b80_0 *)(local_158)));
                                    v71 = v82 == 0 ? v78 : ~v78 + v71;
                                    v77 = v82 != 0 ? v80 : v77;
                                } while ((int64_t)v71 > 0);
                            }
                            v83 = (uint64_t)v73 + 4;
                            v84 = (int64_t)((uint64_t)v2 + (v72 << 2) - v83) >> 2;
                            if ((int64_t)v84 >= 1) {
                                do {
                                    v85 = *(uint128_t *)local_e8;
                                    v86 = *(uint64_u *)&local_108[16];
                                    v87 = v84 >> 1;
                                    v88 = (void *)(v83 + (v87 << 2));
                                    v89 = ((char *)(v88)) + 4;
                                    local_ec = *(uint32_u *)v88;
                                    *(uint128_t *)local_158 = v85;
                                    v90 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v86, &local_ec);
                                    v91 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v90);
                                    v84 = v91 != 0 ? v87 : ~v87 + v84;
                                    v83 = v91 == 0 ? (uint64_t)v89 : v83;
                                } while ((int64_t)v84 > 0);
                            }
                            if ((uint64_t)v77 == v83) goto break_b3;
                            v92 = *(uint32_u *)local_108;
                            v93 = *(uint32_u *)&local_108[4];
                            v94 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                            v95 = *(ptr_u *)&local_108[8];
                            v96 = v92 - 1;
                            *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                            *(uint32_u *)&local_138[16] = v96;
                            v97 = v96;
                            do {
                                v98 = v77->f0x2_8;
                                v97 = (v97 & 0xffffffffffffff00) | v98;
                                v99 = ((struct s_1444999a0_44 *)(*(ptr_u *)(v94->f0x18_64 + ((uint64_t)v77->f0x0_16 << 3))));
                                if (v98 != 0) {
                                    for (;;) {
                                        v99 = (struct s_1444999a0_44 *)v99->f0x18_64;
                                        v100 = (uint8_t)v97 - 1;
                                        if ((uint8_t)v97 != 1) {
                                            v97 = v100;
                                        } else {
                                            v97 = v100;
                                            break;
                                        }
                                    }
                                }
                                v101 = v99->f0x0_64;
                                *(uint64_u *)local_138 = v101;
                                if (v93 != 0) {
                                    if (v92 == 0) goto continue_b187;
                                    v102 = ((v101 >> 33) ^ v101) * 0xff51afd7ed558ccd;
                                    v103 = ((v102 >> 33) ^ v102) * 0xc4ceb9fe1a85ec53;
                                    v104 = (v103 >> 33) ^ v103;
                                    v105 = (uint8_t)v104 & 0x7f;
                                    v106 = v104 >> 7;
                                    for (;;) {
                                        v107 = v106 & *(uint32_u *)&local_138[16];
                                        v97 = (uint64_t)v95 + (uint64_t)v107 * 144;
                                        v108 = *(uint128_t *)v97;
                                        v109 = movemask8x16(v_eq8x16(v108, v_shuffle8x16(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v109 != 0), 0)) {
                                            v110 = (uint16_t)v109;
                                            for (;;) {
                                                v111 = ctz32(v110);
                                                if (*(uint64_u *)(v97 + ((uint64_t)v111 << 3) + 16) == v101) {
                                                    if ((v111 | (v107 << 4)) == -1) goto continue_b187;
                                                    goto break_b185;
                                                }
                                                v112 = (v110 - 1) & v110;
                                                if (v112 == 0) break;
                                                v110 = v112;
                                            }
                                        }
                                        v113 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                        if (v113 != 0) {
                                            v97 = v113;
                                            goto continue_b187;
                                        }
                                        v106 = v107 + 1;
                                    }
                                }
                            break_b185:
                                sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                                if (*(uint8_t *)&local_158[16] != 1) {
                                    v97 = __clobbered_rcx;
                                } else {
                                    v114 = *(uint32_u *)&local_158[12];
                                    v97 = (uint64_t)(v114 >> 4) * 144 + *(uint64_u *)local_158;
                                    *(uint64_u *)(v97 + ((uint64_t)(v114 & 0xf) << 3) + 16) = v101;
                                }
                            continue_b187:
                                v77 = ((struct s_140143bb0_42 *)(((char *)((void *)v77)) + 4));
                            } while ((uint64_t)v77 != v83);
                            goto break_b3;
                        }
                        v71 = ~v71 + v72;
                        v2 = ((struct s_140143bb0_42 *)(((char *)(v73)) + 4));
                    continue_b95:
                        v72 = v71;
                    } while ((int64_t)v72 > 0);
                }
                break;
            case 3:
                v115 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v116 = v3;
                    do {
                        v117 = *(uint128_t *)local_e8;
                        v118 = v116 >> 1;
                        v119 = ((char *)((void *)v2)) + (v118 << 2);
                        v120 = ((struct s_140143bb0_42 *)(((char *)(v119)) + 4));
                        *(uint32_u *)local_138 = *(uint32_u *)v119;
                        *(uint128_t *)local_158 = v117;
                        v121 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v115, local_138);
                        v122 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v121);
                        v116 = v122 != 0 ? v118 : ~v118 + v116;
                        v2 = v122 == 0 ? v120 : v2;
                    } while ((int64_t)v116 > 0);
                }
                if (v2 != v6) {
                    v123 = *(uint32_u *)local_108;
                    v124 = *(uint32_u *)&local_108[4];
                    v125 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                    v126 = *(ptr_u *)&local_108[8];
                    v127 = v123 - 1;
                    *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                    *(uint32_u *)&local_138[16] = v127;
                    v128 = v127;
                    do {
                        v129 = v2->f0x2_8;
                        v128 = (v128 & 0xffffffffffffff00) | v129;
                        v130 = ((struct s_1444999a0_38 *)(*(ptr_u *)(v125->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v129 != 0) {
                            for (;;) {
                                v130 = (struct s_1444999a0_38 *)v130->f0x18_64;
                                v131 = (uint8_t)v128 - 1;
                                if ((uint8_t)v128 != 1) {
                                    v128 = v131;
                                } else {
                                    v128 = v131;
                                    break;
                                }
                            }
                        }
                        v132 = v130->f0x0_64;
                        *(uint64_u *)local_138 = v132;
                        if (v124 != 0) {
                            if (v123 == 0) goto continue_b117;
                            v133 = ((v132 >> 33) ^ v132) * 0xff51afd7ed558ccd;
                            v134 = ((v133 >> 33) ^ v133) * 0xc4ceb9fe1a85ec53;
                            v135 = (v134 >> 33) ^ v134;
                            v136 = (uint8_t)v135 & 0x7f;
                            v137 = v135 >> 7;
                            for (;;) {
                                v138 = v137 & *(uint32_u *)&local_138[16];
                                v128 = (uint64_t)v126 + (uint64_t)v138 * 144;
                                v139 = *(uint128_t *)v128;
                                v140 = movemask8x16(v_eq8x16(v139, v_shuffle8x16(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v140 != 0), 0)) {
                                    v141 = (uint16_t)v140;
                                    for (;;) {
                                        v142 = ctz32(v141);
                                        if (*(uint64_u *)(v128 + ((uint64_t)v142 << 3) + 16) == v132) {
                                            if ((v142 | (v138 << 4)) == -1) goto continue_b117;
                                            goto break_b115;
                                        }
                                        v143 = (v141 - 1) & v141;
                                        if (v143 == 0) break;
                                        v141 = v143;
                                    }
                                }
                                v144 = movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0));
                                if (v144 != 0) {
                                    v128 = v144;
                                    goto continue_b117;
                                }
                                v137 = v138 + 1;
                            }
                        }
                    break_b115:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                        if (*(uint8_t *)&local_158[16] != 1) {
                            v128 = __clobbered_rcx;
                        } else {
                            v145 = *(uint32_u *)&local_158[12];
                            v128 = (uint64_t)(v145 >> 4) * 144 + *(uint64_u *)local_158;
                            *(uint64_u *)(v128 + ((uint64_t)(v145 & 0xf) << 3) + 16) = v132;
                        }
                    continue_b117:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 4:
                v146 = *(uint64_u *)&local_108[16];
                if (v3 != 0) {
                    v147 = v3;
                    do {
                        v148 = v147 >> 1;
                        v149 = ((char *)((void *)v2)) + (v148 << 2);
                        v150 = ((struct s_140143bb0_42 *)(((char *)(v149)) + 4));
                        *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_138 = *(uint32_u *)v149;
                        v151 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v146, local_138);
                        v152 = (uint8_t)sub_140cef630(v151, ((struct s_140007b80_0 *)(local_158)));
                        v147 = v152 == 0 ? v148 : ~v148 + v147;
                        v2 = v152 != 0 ? v150 : v2;
                    } while ((int64_t)v147 > 0);
                }
                if (v2 != v6) {
                    v153 = *(uint32_u *)local_108;
                    v154 = *(uint32_u *)&local_108[4];
                    v155 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                    v156 = *(ptr_u *)&local_108[8];
                    v157 = v153 - 1;
                    *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                    *(uint32_u *)&local_138[16] = v157;
                    v158 = v157;
                    do {
                        v159 = v2->f0x2_8;
                        v158 = (v158 & 0xffffffffffffff00) | v159;
                        v160 = ((struct s_1444999a0_36 *)(*(ptr_u *)(v155->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                        if (v159 != 0) {
                            for (;;) {
                                v160 = (struct s_1444999a0_36 *)v160->f0x18_64;
                                v161 = (uint8_t)v158 - 1;
                                if ((uint8_t)v158 != 1) {
                                    v158 = v161;
                                } else {
                                    v158 = v161;
                                    break;
                                }
                            }
                        }
                        v162 = v160->f0x0_64;
                        *(uint64_u *)local_138 = v162;
                        if (v154 != 0) {
                            if (v153 == 0) goto continue_b87;
                            v163 = ((v162 >> 33) ^ v162) * 0xff51afd7ed558ccd;
                            v164 = ((v163 >> 33) ^ v163) * 0xc4ceb9fe1a85ec53;
                            v165 = (v164 >> 33) ^ v164;
                            v166 = (uint8_t)v165 & 0x7f;
                            v167 = v165 >> 7;
                            for (;;) {
                                v168 = v167 & *(uint32_u *)&local_138[16];
                                v158 = (uint64_t)v156 + (uint64_t)v168 * 144;
                                v169 = *(uint128_t *)v158;
                                v170 = movemask8x16(v_eq8x16(v169, v_shuffle8x16(v166, v166, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v170 != 0), 0)) {
                                    v171 = (uint16_t)v170;
                                    for (;;) {
                                        v172 = ctz32(v171);
                                        if (*(uint64_u *)(v158 + ((uint64_t)v172 << 3) + 16) == v162) {
                                            if ((v172 | (v168 << 4)) == -1) goto continue_b87;
                                            goto break_b85;
                                        }
                                        v173 = (v171 - 1) & v171;
                                        if (v173 == 0) break;
                                        v171 = v173;
                                    }
                                }
                                v174 = movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0));
                                if (v174 != 0) {
                                    v158 = v174;
                                    goto continue_b87;
                                }
                                v167 = v168 + 1;
                            }
                        }
                    break_b85:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                        if (*(uint8_t *)&local_158[16] != 1) {
                            v158 = __clobbered_rcx;
                        } else {
                            v175 = *(uint32_u *)&local_158[12];
                            v158 = (uint64_t)(v175 >> 4) * 144 + *(uint64_u *)local_158;
                            *(uint64_u *)(v158 + ((uint64_t)(v175 & 0xf) << 3) + 16) = v162;
                        }
                    continue_b87:
                        v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                    } while (v2 != v6);
                }
                break;
            case 5:
                if (v3 == 0) {
                    v176 = *(uint32_u *)&local_108[4];
                    v177 = v2;
                    v178 = 0xff51afd7ed558ccd;
                } else {
                    v179 = *(uint64_u *)&local_108[16];
                    *(ptr_u *)&local_e8[24] = v6;
                    v180 = v3;
                    v181 = v2;
                    do {
                        v182 = v180 >> 1;
                        v183 = ((char *)((void *)v181)) + (v182 << 2);
                        v184 = ((struct s_140143bb0_42 *)(((char *)(v183)) + 4));
                        *(uint128_t *)local_158 = *(uint128_t *)local_e8;
                        *(uint32_u *)local_138 = *(uint32_u *)v183;
                        v185 = (struct s_140cef630_0 *)((fn_t)*(uint64_u *)&local_b1[65])(v179, local_138);
                        v186 = (uint8_t)sub_140cef630(v185, ((struct s_140007b80_0 *)(local_158)));
                        v180 = v186 == 0 ? v182 : ~v182 + v180;
                        v181 = v186 != 0 ? v184 : v181;
                    } while ((int64_t)v180 > 0);
                    v187 = v3;
                    v177 = v2;
                    do {
                        v188 = *(uint128_t *)local_e8;
                        v189 = v187 >> 1;
                        v190 = ((char *)((void *)v177)) + (v189 << 2);
                        v191 = ((struct s_140143bb0_42 *)(((char *)(v190)) + 4));
                        *(uint32_u *)local_138 = *(uint32_u *)v190;
                        *(uint128_t *)local_158 = v188;
                        v192 = (struct s_140cef630_1 *)((fn_t)*(uint64_u *)&local_b1[65])(v179, local_138);
                        v193 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(local_158)), v192) != 0;
                        v187 = v193 ? v189 : ~v189 + v187;
                        v177 = v193 ? v177 : v191;
                    } while ((int64_t)v187 > 0);
                    v194 = *(uint32_u *)&local_108[4];
                    if (v2 == v181) {
                        v6 = *(ptr_u *)&local_e8[24];
                        v176 = v194;
                        v178 = 0xff51afd7ed558ccd;
                    } else {
                        v195 = *(uint64_u *)&local_108[8];
                        v196 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                        v6 = *(ptr_u *)&local_e8[24];
                        *(uint64_u *)&local_138[16] = *(uint64_u *)&local_138[40];
                        *(uint64_u *)&local_e8[32] = v195;
                        v197 = *(uint32_u *)local_108;
                        *(uint64_u *)&local_138[24] = v197;
                        *(uint32_u *)&local_e8[20] = v197 - 1;
                        do {
                            v198 = v2->f0x2_8;
                            v195 = (v195 & 0xffffffffffffff00) | v198;
                            v199 = ((struct s_1444999a0_42 *)(*(ptr_u *)(v196->f0x18_64 + ((uint64_t)v2->f0x0_16 << 3))));
                            if (v198 != 0) {
                                for (;;) {
                                    v199 = (struct s_1444999a0_42 *)v199->f0x18_64;
                                    v200 = (uint8_t)v195 - 1;
                                    if ((uint8_t)v195 != 1) {
                                        v195 = v200;
                                    } else {
                                        v195 = v200;
                                        break;
                                    }
                                }
                            }
                            v201 = v199->f0x0_64;
                            *(uint64_u *)local_138 = v201;
                            if (v194 != 0) {
                                if (*(uint32_u *)&local_138[24] == 0) goto continue_b163;
                                v202 = ((v201 >> 33) ^ v201) * 0xff51afd7ed558ccd;
                                v203 = ((v202 >> 33) ^ v202) * 0xc4ceb9fe1a85ec53;
                                v204 = (v203 >> 33) ^ v203;
                                v205 = (uint8_t)v204 & 0x7f;
                                v206 = v204 >> 7;
                                for (;;) {
                                    v207 = v206 & *(uint32_u *)&local_e8[20];
                                    v208 = (uint64_t)v207 * 144;
                                    v209 = *(uint128_t *)(*(uint64_u *)&local_e8[32] + v208);
                                    v210 = movemask8x16(v_eq8x16(v209, v_shuffle8x16(v205, v205, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v210 != 0), 0)) {
                                        v195 = v208 + *(uint64_u *)&local_e8[32];
                                        v211 = (uint16_t)v210;
                                        for (;;) {
                                            v212 = ctz32(v211);
                                            if (*(uint64_u *)(v195 + ((uint64_t)v212 << 3) + 16) == v201) {
                                                if ((v212 | (v207 << 4)) == -1) goto continue_b163;
                                                goto break_b161;
                                            }
                                            v213 = (v211 - 1) & v211;
                                            if (v213 == 0) break;
                                            v211 = v213;
                                        }
                                    }
                                    v214 = movemask8x16(v_select8x16(v209, v_neg8x16(v209), v209) & v_ne8x16(v209, 0));
                                    if (__builtin_expect(!!(v214 != 0), 0)) {
                                        v195 = v214;
                                        goto continue_b163;
                                    }
                                    v206 = v207 + 1;
                                }
                            }
                        break_b161:
                            sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[16])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                            if (*(uint8_t *)&local_158[16] != 1) {
                                v195 = __clobbered_rcx;
                            } else {
                                v215 = *(uint32_u *)&local_158[12];
                                v195 = (uint64_t)(v215 >> 4) * 144 + *(uint64_u *)local_158;
                                *(uint64_u *)(v195 + ((uint64_t)(v215 & 0xf) << 3) + 16) = v201;
                            }
                        continue_b163:
                            v2 = ((struct s_140143bb0_42 *)(((char *)((void *)v2)) + 4));
                        } while (v2 != v181);
                        v176 = v194;
                        v178 = 0xff51afd7ed558ccd;
                    }
                }
                if (v177 != v6) {
                    v216 = *(uint32_u *)local_108;
                    v217 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_138[32]));
                    v218 = *(ptr_u *)&local_108[8];
                    v219 = v216 - 1;
                    *(uint64_u *)&local_138[24] = *(uint64_u *)&local_138[40];
                    *(uint32_u *)&local_138[16] = v219;
                    v220 = v219;
                    do {
                        v221 = v177->f0x2_8;
                        v220 = (v220 & 0xffffffffffffff00) | v221;
                        v222 = ((struct s_1444999a0_46 *)(*(ptr_u *)(v217->f0x18_64 + ((uint64_t)v177->f0x0_16 << 3))));
                        if (v221 != 0) {
                            for (;;) {
                                v222 = (struct s_1444999a0_46 *)v222->f0x18_64;
                                v223 = (uint8_t)v220 - 1;
                                if ((uint8_t)v220 != 1) {
                                    v220 = v223;
                                } else {
                                    v220 = v223;
                                    break;
                                }
                            }
                        }
                        v224 = v222->f0x0_64;
                        *(uint64_u *)local_138 = v224;
                        if (v176 != 0) {
                            if (v216 == 0) goto continue_b209;
                            v225 = ((v224 >> 33) ^ v224) * v178;
                            v226 = ((v225 >> 33) ^ v225) * 0xc4ceb9fe1a85ec53;
                            v227 = (v226 >> 33) ^ v226;
                            v228 = (uint8_t)v227 & 0x7f;
                            v229 = v227 >> 7;
                            for (;;) {
                                v230 = v229 & *(uint32_u *)&local_138[16];
                                v220 = (uint64_t)v218 + (uint64_t)v230 * 144;
                                v231 = *(uint128_t *)v220;
                                v232 = movemask8x16(v_eq8x16(v231, v_shuffle8x16(v228, v228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v232 != 0), 0)) {
                                    v233 = (uint16_t)v232;
                                    for (;;) {
                                        v234 = ctz32(v233);
                                        if (*(uint64_u *)(v220 + ((uint64_t)v234 << 3) + 16) == v224) {
                                            if ((v234 | (v230 << 4)) == -1) goto continue_b209;
                                            goto break_b207;
                                        }
                                        v235 = (v233 - 1) & v233;
                                        if (v235 == 0) break;
                                        v233 = v235;
                                    }
                                }
                                v236 = movemask8x16(v_select8x16(v231, v_neg8x16(v231), v231) & v_ne8x16(v231, 0));
                                if (v236 != 0) {
                                    v220 = v236;
                                    goto continue_b209;
                                }
                                v229 = v230 + 1;
                            }
                        }
                    break_b207:
                        sub_141f903c0(((struct s_14174afa0_0 *)(*(uint64_u *)&local_138[24])), ((struct s_1400155c0_1 *)(local_158)), local_138);
                        if (*(uint8_t *)&local_158[16] != 1) {
                            v220 = __clobbered_rcx;
                        } else {
                            v237 = *(uint32_u *)&local_158[12];
                            v220 = (uint64_t)(v237 >> 4) * 144 + *(uint64_u *)local_158;
                            *(uint64_u *)(v220 + ((uint64_t)(v237 & 0xf) << 3) + 16) = v224;
                        }
                    continue_b209:
                        v177 = ((struct s_140143bb0_42 *)(((char *)((void *)v177)) + 4));
                    } while (v177 != v6);
                }
                break;
            default:
                __unreachable();
            }
        }
    }
break_b3:
    v238 = *(ptr_u *)&local_108[8];
    v239 = *(uint32_u *)local_108;
    if (v239 != 0) {
        v240 = ((uint64_t)v239 << 4) + ((uint64_t)v239 << 7);
        v241 = 0;
        do {
            v242 = ((char *)(v238)) + v241;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
            }
            v243 = ((char *)(v242)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
            }
            v244 = ((char *)(v242)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
            }
            v245 = ((char *)(v242)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
            }
            v246 = ((char *)(v242)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
            }
            v247 = ((char *)(v242)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
            }
            v248 = ((char *)(v242)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
            }
            v249 = ((char *)(v242)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
            }
            v250 = ((char *)(v242)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
            }
            v251 = ((char *)(v242)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
            }
            v252 = ((char *)(v242)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
            }
            v253 = ((char *)(v242)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                *(uint8_t *)v253 = 128;
            }
            v254 = ((char *)(v242)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                *(uint8_t *)v254 = 128;
            }
            v255 = ((char *)(v242)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                *(uint8_t *)v255 = 128;
            }
            v256 = ((char *)(v242)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                *(uint8_t *)v256 = 128;
            }
            v257 = ((char *)(v242)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                *(uint8_t *)v257 = 128;
            }
            v241 = v241 + 144;
        } while (v240 != v241);
    }
    v258 = *(uint64_u *)&local_108[16];
    if (v238 != NULL) {
        sub_144d9c130(((uint64_t)(v238)));
    }
    v259 = *(uint64_u *)&local_b1[81];
    if (v259 != 0) {
        v259 = ((fn_t)v259)(v258);
    }
    return v259;
}

void class_1466234f0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    struct s_14449a9b0_32 *v2;
    uint64_t local_40;
    uint128_t local_38;

    local_40 = a2;
    v1 = this->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_14449a9b0_32 *)(*(ptr_u *)(this->f0x18_64 + ((a2 % v1) << 3))));
    for (; v2 != NULL; v2 = ((struct s_14449a9b0_32 *)(v2->f0x18_64))) {
        if (v2->f0x0_64 == a2) {
            local_38 = *(uint128_u *)sub_14449ac80(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), &local_40);
            VCALL(a4, 9)(a4, &local_38, a3, this->f0x10_16, a2);
            this->vt->vf2(this, a2);
            break;
        }
    }
    return;
}

uint64_t class_1466234f0::vf4(void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5;
    struct s_14449aa40_32 *v3;
    void *v4;
    uint64_t v6, v7, v8;
    uint128_t v9;
    uint8_t local_40[24];

    *(uint64_u *)local_40 = a3;
    *(uint128_t *)&local_40[8] = *(uint128_u *)a2;
    v1 = this->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)));
        v2 = this->f0x20_32;
    } else {
        v3 = ((struct s_14449aa40_32 *)(*(ptr_u *)(this->f0x18_64 + ((a3 % v1) << 3))));
        for (; v3 != NULL; v3 = ((struct s_14449aa40_32 *)(v3->f0x18_64))) {
            if (v3->f0x0_64 == a3) {
                v4 = (void *)sub_14449ac80(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), local_40);
                this->f0x12_8 = 1;
                *(uint128_u *)v4 = *(uint128_t *)&local_40[8];
                return (uint64_t)v4;
            }
        }
        v2 = v1;
    }
    v5 = this->f0x28_32 + 1;
    this->f0x28_32 = v5;
    if (__builtin_expect(!!(v5 == v2 && this->f0x2f_8 != 0), 0)) {
        v6 = sub_1400f6200(v2);
        sub_14110b7e0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 24)), (uint32_t)v6);
        v2 = this->f0x20_32;
    }
    v7 = this->f0x18_64 + ((a3 % v2) << 3);
    v8 = *(uint64_u *)v7;
    v4 = (void *)sub_144f97130(32);
    if (v4 != NULL) {
        v9 = *(uint128_t *)&local_40[8];
        *(uint64_u *)v4 = a3;
        *(uint128_u *)(((char *)(v4)) + 8) = v9;
        *(uint64_u *)(((char *)(v4)) + 24) = v8;
    }
    *(ptr_u *)v7 = v4;
    this->f0x12_8 = 1;
    return (uint64_t)v4;
}

struct class_1466234f0 *class_1466234f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1466234f0::dtor()
{
    uint32_t v1, v3, v9, v11;
    uint64_t v2, v6, v8, v10, v14;
    struct s_14449ab60_33 *v4, *v5;
    void *v7;
    struct s_14449ab60_32 *v12, *v13;

    this->vt = ((struct class_1466234f0_vtbl *)((void *)&g_1466234f0));
    this->f0x8_64 = (uint64_t)&g_1463936e0;
    v1 = this->f0x20_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_14449ab60_33 *)(*(ptr_u *)(this->f0x18_64 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_14449ab60_33 *)v4->f0x18_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = this->f0x20_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = this->f0x18_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    this->f0x18_64 = 0;
    v7 = ((char *)((void *)this)) + 48;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    this->f0x34_32 = 0;
    v8 = this->f0x38_64;
    if (v8 == 0) {
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = this->f0x20_32;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            v10 = 0;
            v11 = v9;
            for (;;) {
                v12 = ((struct s_14449ab60_32 *)(*(ptr_u *)(this->f0x18_64 + (v10 << 3))));
                if (v12 != NULL) {
                    do {
                        v13 = (struct s_14449ab60_32 *)v12->f0x18_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 32);
                        v12 = v13;
                    } while (v12 != NULL);
                    v11 = this->f0x20_32;
                }
                v10 = v10 + 1;
                if (v10 >= v11) break;
            }
        }
    }
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x18_64 = 0;
    this->f0x28_32 = 0;
    this->f0x20_32 = 0;
    return;
}

void *sub_14449ac80(struct s_14449ac80_0 *a1, void *a2)
{
    uint32_t v1, v7;
    uint64_t v2, v3, v4, v8, v9, v11;
    void *v5, *v10;
    struct s_14449ac80_32 *v6;
    struct s_14449ac80_33 *v12;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint64_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_14449ac80_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    for (;;) {
        if (v6 == NULL) {
            v7 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v7;
            if (v7 == (uint32_t)v2 && a1->f0x17_8 != 0) {
                v8 = sub_1400f6200(v2);
                sub_14110b7e0(a1, (uint32_t)v8);
                v3 = *(uint64_u *)a2;
                v5 = (void *)a1->f0x0_64;
                v4 = v3 % a1->f0x8_32;
            }
            v9 = (uint64_t)(uint32_t)v4 << 3;
            v10 = ((char *)(v5)) + v9;
            v11 = *(uint64_u *)v10;
            v12 = (struct s_14449ac80_33 *)sub_144f97130(32);
            if (v12 != NULL) {
                v12->f0x0_64 = v3;
                *(uint128_u *)(((char *)((void *)v12)) + 8) = 0;
                v12->f0x18_64 = v11;
            }
            *(ptr_u *)v10 = v12;
            return (void *)(*(uint64_u *)(a1->f0x0_64 + v9) + 8);
        }
        if (v3 == v6->f0x0_64) break;
        v6 = (struct s_14449ac80_32 *)v6->f0x18_64;
    }
    return ((char *)((void *)v6)) + 8;
}

void class_1466234f0::sub_14449ad50()
{
    uint32_t v1, v4, v12;
    uint16_t v2, v3;
    uint64_t v5, v6, v8, v10, v11;
    struct s_14449ad50_32 *v7;
    struct s_14449ad50_33 *v9;
    void *v13;
    int64_t v14;

    if (this->f0x12_8 != 1) {
        return;
    }
    v1 = this->f0x34_32;
    v2 = this->f0x20_16;
    v3 = this->f0x28_16;
    if ((uint16_t)v1 != v3) {
        if (v1 < v3) {
            if (this->f0x30_32 < v3) {
                sub_1457fab00(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v3);
            }
        }
        this->f0x34_32 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    if (v2 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = ((struct s_14449ad50_32 *)(*(ptr_u *)(this->f0x18_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b14;
            v8 = this->f0x38_64 + ((uint64_t)(uint16_t)v6 << 2);
            *(uint16_u *)v8 = v5;
            *(uint8_t *)(v8 + 2) = 0;
            v9 = (struct s_14449ad50_33 *)v7->f0x18_64;
            if (v9 == NULL) {
                v6 = (uint32_t)v6 + 1;
            } else {
                v10 = ((uint64_t)v7 & 0xffffffffffff0000) | 1;
                do {
                    v11 = this->f0x38_64 + ((uint64_t)(uint16_t)(v6 + v10) << 2);
                    *(uint16_u *)v11 = v5;
                    *(uint8_t *)(v11 + 2) = v10;
                    v12 = (uint32_t)v10 + 1;
                    v9 = (struct s_14449ad50_33 *)v9->f0x18_64;
                    v10 = v12;
                } while (v9 != NULL);
                v6 = (uint32_t)v6 + v12;
            }
        continue_b14:
            v5 = v5 + 1;
        } while (v5 != v2);
        v4 = this->f0x34_32;
    }
    v13 = (void *)this->f0x38_64;
    v14 = v4;
    sub_140ceee60(v13, ((char *)(v13)) + (v14 << 2), v14, this);
    this->f0x12_8 = 0;
    return;
}

void sub_14449ae30(void *a1, void *a2, struct class_1466234f0 *a3)
{
    uint64_t v1, v3, v6, v17, v18, v19;
    int64_t v2, v4, v7, v8, v22;
    uint32_t v5, v11, v14, v20, v23;
    void *v9, *v10, *v21;
    struct s_14449ae30_32 *v12;
    int8_t v13, v16, v25, v27;
    struct s_14449ae30_33 *v15;
    struct s_14449ae30_34 *v24;
    struct s_14449ae30_35 *v26;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    v2 = (int64_t)v1 >> 3;
    if (v2 < 1) {
        return;
    }
    v3 = (v1 >> 2) - 1;
    v4 = v3 >> 1;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) - 4);
        v6 = v2 - 1;
        if (v2 > v4) {
            v7 = v6;
        } else {
            v8 = v6;
            do {
                v9 = (void *)a3->f0x18_64;
                v10 = ((char *)(a1)) + (v8 << 3);
                v11 = *(uint32_u *)(((char *)(v10)) + 8);
                v12 = ((struct s_14449ae30_32 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v11 << 3))));
                if ((uint8_t)(v11 >> 16) != 0) {
                    v13 = v11 >> 16;
                    do {
                        v12 = (struct s_14449ae30_32 *)v12->f0x18_64;
                        v13 = v13 - 1;
                    } while (v13 != 0);
                }
                v14 = *(uint32_u *)(((char *)(v10)) + 4);
                v15 = ((struct s_14449ae30_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v14 << 3))));
                if ((uint8_t)(v14 >> 16) != 0) {
                    v16 = v14 >> 16;
                    do {
                        v15 = (struct s_14449ae30_33 *)v15->f0x18_64;
                        v16 = v16 - 1;
                    } while (v16 != 0);
                }
                v17 = v8 << 1;
                v18 = v17 + 2;
                v19 = v17 + 1;
                v7 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v12)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v15)) + 8))) == 0 ? v18 : v19;
                *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                v8 = v7;
            } while (v8 < v4);
        }
        if (((uint8_t)v1 & 4) == 0 && v7 == v4) {
            *(uint32_u *)(((char *)(a1)) + (v4 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
            v7 = v3;
        }
        if (__builtin_expect(!!(v7 >= v2), 1)) {
            v20 = v5 >> 16;
            for (;;) {
                v21 = (void *)a3->f0x18_64;
                v22 = (v7 - 1) >> 1;
                v23 = *(uint32_u *)(((char *)(a1)) + (v22 << 2));
                v24 = ((struct s_14449ae30_34 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v23 << 3))));
                if ((uint8_t)(v23 >> 16) != 0) {
                    v25 = v23 >> 16;
                    do {
                        v24 = (struct s_14449ae30_34 *)v24->f0x18_64;
                        v25 = v25 - 1;
                    } while (v25 != 0);
                }
                v26 = ((struct s_14449ae30_35 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v5 << 3))));
                if ((uint8_t)(v5 >> 16) != 0) {
                    v27 = v20;
                    do {
                        v26 = (struct s_14449ae30_35 *)v26->f0x18_64;
                        v27 = v27 - 1;
                    } while (v27 != 0);
                }
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v24)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v26)) + 8))) == 0) break;
                *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v23;
                if (v22 < v2) {
                    v7 = v22;
                    break;
                }
                v7 = v22;
            }
        }
        *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v5;
        if (v2 > 1) {
            v2 = v6;
        } else {
            break;
        }
    }
    return;
}

void sub_14449afd0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct class_1466234f0 *v1;
    int64_t v2, v4, v5, v6, v7, v17, v18, v19;
    uint64_t v3, v16, v20;
    void *v8, *v9, *v21;
    uint32_t v10, v13, v22, v25;
    struct s_14449afd0_32 *v11;
    int8_t v12, v15, v24, v27;
    struct s_14449afd0_33 *v14;
    struct s_14449afd0_34 *v23;
    struct s_14449afd0_35 *v26;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct class_1466234f0 *)a5;
    v2 = (uint64_t)a2 - (uint64_t)a1;
    v3 = v2 >> 2;
    v4 = v3 - 1;
    *(uint32_u *)a3 = *(uint32_u *)a1;
    local_48 = v3;
    local_50 = v4;
    v5 = v4 >> 1;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = (void *)v1->f0x18_64;
            v9 = ((char *)(a1)) + (v7 << 3);
            v10 = *(uint32_u *)(((char *)(v9)) + 8);
            v11 = ((struct s_14449afd0_32 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v10 << 3))));
            if ((uint8_t)(v10 >> 16) != 0) {
                v12 = v10 >> 16;
                do {
                    v11 = (struct s_14449afd0_32 *)v11->f0x18_64;
                    v12 = v12 - 1;
                } while (v12 != 0);
            }
            v13 = *(uint32_u *)(((char *)(v9)) + 4);
            v14 = ((struct s_14449afd0_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v13 << 3))));
            if ((uint8_t)(v13 >> 16) != 0) {
                v15 = v13 >> 16;
                do {
                    v14 = (struct s_14449afd0_33 *)v14->f0x18_64;
                    v15 = v15 - 1;
                } while (v15 != 0);
            }
            v16 = v7 << 1;
            v17 = v16 + 2;
            v18 = v16 + 1;
            v6 = (uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v11)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v14)) + 8))) == 0 ? v17 : v18;
            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)(((char *)(a1)) + (v6 << 2));
            v7 = v6;
        } while (v7 < v5);
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 4) == 0 && v6 == v5), 1)) {
        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
        v6 = v4;
    }
    if (__builtin_expect(!!(v6 < 1), 0)) {
        v19 = v6;
        *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)a4;
        return;
    }
    do {
        v20 = v6 - 1;
        v21 = (void *)v1->f0x18_64;
        v19 = v20 >> 1;
        v22 = *(uint32_u *)(((char *)(a1)) + (v19 << 2));
        v23 = ((struct s_14449afd0_34 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v22 << 3))));
        if ((uint8_t)(v22 >> 16) != 0) {
            v24 = v22 >> 16;
            do {
                v23 = (struct s_14449afd0_34 *)v23->f0x18_64;
                v24 = v24 - 1;
            } while (v24 != 0);
        }
        v25 = *(uint32_u *)a4;
        v26 = ((struct s_14449afd0_35 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v25 << 3))));
        if ((uint8_t)(v25 >> 16) != 0) {
            v27 = v25 >> 16;
            do {
                v26 = (struct s_14449afd0_35 *)v26->f0x18_64;
                v27 = v27 - 1;
            } while (v27 != 0);
        }
        if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)((void *)v23)) + 8)), ((struct s_140007b80_0 *)(((char *)((void *)v26)) + 8))) == 0) {
            v19 = v6;
            *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)a4;
            return;
        }
        *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = v22;
        v6 = v19;
    } while (v20 > 1);
    *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)a4;
    return;
}

int32_t class_1466234c0::sub_14449b140(void *a2, uint64_t a3)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)(((char *)(a2)) + this->f0x8_16);
    return sub_14449b470(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a3, &local_18);
}

void class_1466234c0::vf1(void *a2, uint16_t a3, struct s_140003fc0_0 *a4, uint64_t a5)
{
    uint128_t v1, v10, v14;
    struct s_14449b170_32 *v2;
    uint64_t v3, v6, v8;
    uint32_t v4, v5, v9, v11, v12, v15, v16, v17, v18, v19;
    void *v7, *v13;
    uint16_t local_32;
    uint64_t local_30;
    uint8_t local_28[17];

    if (a3 != 3) {
        return;
    }
    v1 = *(uint128_u *)a2;
    *(uint128_t *)local_28 = v1;
    local_32 = 0;
    v2 = (struct s_14449b170_32 *)this->f0x38_64;
    if ((uint8_t)sub_14449c180(v2->f0x0_16, ((struct s_1400065c0_32 *)(v2->f0x18_64)), ((struct s_140007b80_0 *)(local_28)), ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_32))) == 0) {
        return;
    }
    v3 = *(uint64_u *)(this->f0x28_64 + (uint64_t)local_32 * 24);
    local_30 = v3;
    if (a4->f0x4_32 != 0) {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        v6 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v7 = (void *)a4->f0x8_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v3) {
                        if ((v17 | (v12 << 4)) != -1) goto break_b13;
                        return;
                    }
                    v18 = (v16 - 1) & v16;
                    if (v18 == 0) break;
                    v16 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                return;
            }
            v11 = v12 + 1;
        }
    }
break_b13:
    sub_141f903c0(((struct s_14174afa0_0 *)(a5)), ((struct s_1400155c0_1 *)(local_28)), &local_30);
    if (*(uint8_t *)&local_28[16] == 1) {
        v19 = *(uint32_u *)&local_28[12];
        *(uint64_u *)((uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_28 + ((uint64_t)(v19 & 0xf) << 3) + 16) = v3;
    }
    return;
}

int32_t class_1466234c0::vf2(uint64_t a2)
{
    return sub_14449bc90(((struct s_14448fdc0_0 *)(((char *)((void *)this)) + 16)), a2);
}

int32_t class_1466234c0::vf3(uint64_t a2, uint32_t a3, void *a4)
{
    struct s_14449b2f0_32 *v1;
    uint64_t v2;
    void *v3;
    uint16_t local_3a;
    uint128_t local_38;

    local_3a = 0;
    v1 = (struct s_14449b2f0_32 *)this->f0x30_64;
    v2 = sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)this)) + 32)), ((uint64_t)(&local_3a)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        v3 = ((char *)((void *)this)) + 16;
        local_38 = *(uint128_u *)(this->f0x28_64 + (uint64_t)local_3a * 24 + 8);
        VCALL(a4, 9)(a4, &local_38, a3, this->f0x8_16, a2);
        v2 = sub_14449bc90(((struct s_14448fdc0_0 *)(v3)), a2);
    }
    return v2;
}

struct class_1466234c0 *class_1466234c0::deleting_dtor(uint32_t a2)
{
    struct s_14448fc20_0 *v1;
    struct s_14448fc20_0 *v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_1466234c0_vtbl *)((void *)&g_1466234c0));
    v1 = (struct s_14448fc20_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14448fc20(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
        this->f0x30_64 = 0;
    }
    v2 = (struct s_14448fc20_0 *)this->f0x38_64;
    if (v2 != NULL) {
        sub_14448fc20(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
        this->f0x38_64 = 0;
    }
    if (this->f0x48_8 == 0) {
        v3 = (void *)this->f0x40_64;
        if (v3 != NULL) {
            VCALL(v3, 2)(v3, 1);
            this->f0x40_64 = 0;
        }
    }
    this->f0x24_32 = 0;
    v4 = this->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t sub_14449b470(struct s_14449b470_0 *a1, uint64_t a2, void *a3)
{
    struct s_14449b470_32 *v1;
    uint64_t v2, v5, v9, v11, v13;
    uint32_t v3, v4, v7, v8, v12;
    void *v6, *v10;
    uint8_t local_3a[18];

    v1 = (struct s_14449b470_32 *)a1->f0x20_64;
    v2 = sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_3a)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        *(uint128_t *)&local_3a[2] = *(uint128_u *)a3;
        v4 = a1->f0x14_32;
        if (v4 != a1->f0x10_32) {
            v5 = v4;
            v6 = (void *)a1->f0x18_64;
        } else {
            v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
            v6 = (void *)sub_144d9c140(8, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4));
            v8 = a1->f0x14_32;
            if (v8 != 0) {
                memcpy(v6, ((void *)(a1->f0x18_64)), ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
            }
            v9 = a1->f0x18_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            a1->f0x18_64 = (uint64_t)v6;
            a1->f0x10_32 = v7;
            v5 = a1->f0x14_32;
        }
        a1->f0x14_32 = v5 + 1;
        v10 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 24;
        *(uint64_u *)v10 = a2;
        *(uint128_u *)(((char *)(v10)) + 8) = *(uint128_t *)&local_3a[2];
        v11 = a1->f0x14_32 - 1;
    } else {
        v12 = v3 - 1;
        v11 = *(uint16_u *)(a1->f0x8_64 + ((uint64_t)v12 << 1));
        a1->f0x4_32 = v12;
        *(uint128_t *)&local_3a[2] = *(uint128_u *)a3;
        v13 = a1->f0x18_64 + v11 * 24;
        *(uint64_u *)v13 = a2;
        *(uint128_u *)(v13 + 8) = *(uint128_t *)&local_3a[2];
    }
    v2 = sub_14449b5c0(((struct s_14448fdc0_32 *)(a1->f0x28_64)), (uint32_t)v11);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return sub_144498440(((struct s_14448fdc0_32 *)(a1->f0x20_64)), (uint32_t)v11);
    }
    return v2;
}

int8_t sub_14449b5c0(struct s_14449b5c0_0 *a1, uint64_t a2)
{
    uint64_t r14;
    uint64_t rbp;
    uint64_t v1, v9, v11, v22, v24, v28;
    uint16_t v2, v4, v5, v10, v16, v17, v18, v23, v27;
    struct s_14449b5c0_32 *v3, *v15;
    uint32_t v6, v19;
    struct s_14449b5c0_34 *v7;
    void *v8, *v12, *v13, *v14, *v21, *v25, *v26;
    struct s_14449b5c0_33 *v20;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = sub_14449b800(a1, a2);
    if ((uint8_t)v1 != 0) {
        return (uint8_t)v1 ^ 1;
    }
    v2 = a1->f0x0_16;
    if (v2 == 0xffff) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v3 = (struct s_14449b5c0_32 *)a1->f0x18_64;
        v4 = v3->f0xe_16;
        if (v4 != 0xffff) {
            v5 = v4;
        } else {
            rbp = (uint32_t)v1;
            sub_1444904e0(v3);
            v5 = v3->f0xe_16;
            v1 = rbp;
        }
        v6 = (rbp & 0xffffffffffff0000) | 0xffff;
        v7 = ((struct s_144490040_33 *)(*(ptr_u *)(v3->f0x10_64 + ((uint64_t)v5 << 3))));
        v8 = (void *)v7->f0x10_64;
        if (v8 != NULL) {
            v9 = v7->f0x8_64;
            v10 = *(uint16_u *)v8;
            v11 = (uint64_t)v8 - v9;
            if (v10 == 0xffff) {
                v7->f0x10_64 = 0;
                v12 = (void *)v7->f0x18_64;
                VCALL(v12, 0)(v12, v7->f0x20_16);
                v1 = (uint32_t)v1;
            } else {
                v7->f0x10_64 = v9 + ((uint64_t)v10 << 1);
            }
            if ((uint16_t)(v11 >> 1) != 0xffff) {
                v7->f0x24_16 = v7->f0x24_16 + 1;
                v13 = (void *)v7->f0x0_64;
                if (v13 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v13)) + (uint64_t)(uint16_t)(v11 >> 1) * 20)), (uint16_t)a2);
                    v1 = (uint32_t)v1;
                }
                v6 = (uint32_t)(v11 >> 1);
            }
        }
        a1->f0x0_16 = v6 | (v7->f0x20_32 << 8);
        a1->f0x8_8 = a1->f0x8_8 + 1;
    } else {
        local_34 = 0xffff0000;
        v14 = (void *)((uint32_t)(uint8_t)v2 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v2 >> 8) << 3)));
        if ((uint8_t)sub_14449b830(a1, ((struct s_144490b40_1 *)(v14)), (uint32_t)a2, 0xffff, ((uint64_t)(&local_34))) == 0) {
            return (uint8_t)(uint64_t)(uint32_t)v1 ^ 1;
        }
        *(uint32_u *)local_38 = 0xffff0000;
        sub_144490c60(a1, ((struct s_144490b40_1 *)(v14)), ((struct s_14006eb50_1 *)(&local_34)), ((struct s_14006eb50_1 *)(local_38)));
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v15 = (struct s_14449b5c0_32 *)a1->f0x18_64;
        v16 = *(uint16_u *)local_38;
        v17 = v15->f0xe_16;
        if (v17 != 0xffff) {
            v18 = v17;
        } else {
            sub_1444904e0(v15);
            v18 = v15->f0xe_16;
        }
        v19 = (r14 & 0xffffffffffff0000) | 0xffff;
        v20 = ((struct s_144490040_33 *)(*(ptr_u *)(v15->f0x10_64 + ((uint64_t)v18 << 3))));
        v21 = (void *)v20->f0x10_64;
        if (v21 != NULL) {
            v22 = v20->f0x8_64;
            v23 = *(uint16_u *)v21;
            v24 = (uint64_t)v21 - v22;
            if (v23 == 0xffff) {
                v20->f0x10_64 = 0;
                v25 = (void *)v20->f0x18_64;
                VCALL(v25, 0)(v25, v20->f0x20_16);
            } else {
                v20->f0x10_64 = v22 + ((uint64_t)v23 << 1);
            }
            if ((uint16_t)(v24 >> 1) != 0xffff) {
                v20->f0x24_16 = v20->f0x24_16 + 1;
                v26 = (void *)v20->f0x0_64;
                if (v26 != NULL) {
                    sub_144490b10(((struct s_144490b10_0 *)(((char *)(v26)) + (uint64_t)(uint16_t)(v24 >> 1) * 20)), v16);
                }
                v19 = (uint32_t)(v24 >> 1);
            }
        }
        v27 = (v20->f0x20_32 << 8) | v19;
        v28 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)(uint8_t)(v27 >> 8) << 3)) + (uint64_t)(uint8_t)v19 * 20;
        *(uint16_u *)(v28 + 2) = a1->f0x0_16;
        *(uint16_u *)(v28 + 4) = *(uint16_u *)&local_38[2];
        a1->f0x0_16 = v27;
        a1->f0x8_8 = a1->f0x8_8 + 1;
        v1 = (uint32_t)v1;
    }
    return (uint8_t)v1 ^ 1;
}

int8_t sub_14449b800(struct s_14449b800_0 *a1, uint16_t a2)
{
    uint8_t local_2[2];

    return sub_14449baa0(a1->f0x0_16, ((struct s_14448ff00_1 *)(a1->f0x18_64)), a2, ((struct s_140001140_32 *)(a1->f0x10_64)), ((uint64_t)(local_2)));
}

int32_t sub_14449b830(struct s_14449b830_0 *a1, struct s_14449b830_1 *a2, uint32_t a3, uint16_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v7;
    uint8_t v2;
    void *v4, *v5;
    uint16_t v8;
    struct s_144490c60_1 *v9;
    uint16_t local_4a;
    uint32_t local_48;
    uint8_t local_44[4];

    if (!(a2->f0x2_16 == 0xffff)) {
        v2 = a2->f0x0_8;
        local_4a = a4;
        if (v2 != 0) {
            v3 = (uint32_t)((uint64_t)v2 - 1);
            v4 = *(ptr_u *)(a1->f0x10_64 + 8);
            v5 = ((char *)(v4)) + (uint64_t)(uint16_t)a3 * 24 + 8;
            v6 = 0;
            do {
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v5)), ((struct s_140007b80_0 *)(((char *)(v4)) + (uint64_t)*(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 12) * 24 + 8))) == 0) {
                    if (v3 != v6) goto continue_14449b89a;
                    v6 = v2;
                }
                v7 = local_4a;
                v8 = *(uint16_u *)(((char *)((void *)a2)) + (v6 << 1) + 2);
                local_48 = 0xffff0000;
                if (v8 == 0xffff) goto L_b11;
                v9 = (struct s_144490c60_1 *)((uint32_t)(uint8_t)v8 * 20 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3)));
                goto L_b12;
            continue_14449b89a:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
        v7 = local_4a;
        local_48 = 0xffff0000;
    L_b11:
        v9 = NULL;
    L_b12:
        if ((uint8_t)sub_14449b830(a1, v9, a3, v7, ((uint64_t)(&local_48)))   != 0) {
            *(uint32_u *)local_44 = 0xffff0000;
            sub_144490c60(a1, v9, ((struct s_14006eb50_1 *)(&local_48)), ((struct s_14006eb50_1 *)(local_44)));
            return sub_14449b990(((struct s_140001140_32 *)(a1->f0x10_64)), a2, *(uint16_u *)local_44, *(uint16_u *)&local_44[2], a5);
        }
        v1 = 0;
    } else {
        v1 = sub_14449b990(((struct s_140001140_32 *)(a1->f0x10_64)), a2, (uint16_t)a3, a4, a5);
    }
    return v1;
}

int8_t sub_14449b990(struct s_14449b990_0 *a1, struct s_14449b990_1 *a2, uint16_t a3, uint16_t a4, uint64_t a5)
{
    struct s_14449b990_32 *v1;
    uint8_t v2, v3;
    uint64_t v4, v8, v12, v14;
    void *v5, *v9, *v10, *v16;
    uint16_t v6, v7, v11, v13, v15;

    v1 = (struct s_14449b990_32 *)a5;
    v2 = a2->f0x0_8;
    if (v2 != 4) {
        v3 = v2 + 1;
        a2->f0x0_8 = v3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v2 << 1) + 12) = a3;
        *(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)v3 << 1) + 2) = a4;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            return v2 == 4;
        }
        v4 = v2;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = a2->f0x12_16;
        v5 = (void *)a1->f0x8_64;
        if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)a3 * 24 + 8)), ((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)v6 * 24 + 8))) == 0) {
            v1->f0x0_16 = a3;
            v1->f0x2_16 = a4;
            return v2 == 4;
        }
        a2->f0x12_16 = a3;
        v7 = a2->f0xa_16;
        a2->f0xa_16 = a4;
        v1->f0x0_16 = v6;
        v1->f0x2_16 = v7;
        v4 = 3;
    }
    do {
        v8 = v4 - 1;
        v9 = ((char *)((void *)a2)) + (v4 << 1);
        v10 = ((char *)(v9)) + 12;
        v11 = *(uint16_u *)v10;
        v12 = (uint64_t)a2 + ((uint64_t)(uint32_t)v8 << 1) + 12;
        v13 = *(uint16_u *)v12;
        if (__builtin_expect(!!((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)v11 * 24 + 8)), ((struct s_140007b80_0 *)(((char *)(v5)) + (uint64_t)v13 * 24 + 8))) == 0), 1)) {
            return v2 == 4;
        }
        *(uint16_u *)v10 = v13;
        *(uint16_u *)v12 = v11;
        v14 = (uint64_t)a2 + ((uint64_t)(uint32_t)(v4 + 1) << 1) + 2;
        v15 = *(uint16_u *)v14;
        v16 = ((char *)(v9)) + 2;
        *(uint16_u *)v16 = v15;
        *(uint16_u *)v14 = *(uint16_u *)v16;
        v4 = v8;
    } while ((uint8_t)v4 != 0);
    return v2 == 4;
}

int8_t sub_14449baa0(uint64_t a1, struct s_14449baa0_1 *a2, uint16_t a3, struct s_14449baa0_3 *a4, uint64_t a5)
{
    struct s_140cef630_0 *rdi;
    void *v1, *v2, *v6, *v7, *v11, *v18;
    uint8_t v3, v5;
    uint64_t v4, v8, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    bool v10;

    v1 = (void *)a5;
    if ((uint16_t)a1 == 0xffff) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        rdi = (struct s_140cef630_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | v5);
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        v7 = ((char *)(v6)) + (uint64_t)a3 * 24 + 8;
        if ((uint16_t)a1 == 0xffff) {
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                rdi = ((struct s_140007b80_0 *)(((char *)(v6)) + v9 * 24 + 8));
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v7)), rdi) != 0) break;
                if (__builtin_expect(!!((uint8_t)sub_140cef630(rdi, ((struct s_140007b80_0 *)(v7))) == 0), 0)) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                v10 = (v3 & 1) != 0;
                v11 = (void *)(v10 ? 0 : v4);
                v12 = *(uint8_t *)v11;
                if ((uint32_t)v8 != (uint32_t)(v12 - 1)) goto continue_14449bc27;
                v13 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
                a1 = *(uint16_u *)v13;
                v3 = 1;
                goto continue_b25;
            continue_14449bc27:
                v8 = v8 + 1;
                if (__builtin_expect(!!(v8 >= v12), 0)) {
                    return 0;
                }
                v4 = (uint64_t)v11;
                v3 = v10 ? 0 : (uint32_t)v3;
            }
            v14 = v4 + (v8 << 1) + 2;
            a1 = *(uint16_u *)v14;
            v3 = 1;
        } else {
            v15 = (uint32_t)(uint16_t)a1 >> 8;
            v16 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v17 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v17 << 1) + 12);
                v18 = ((char *)(v6)) + v9 * 24 + 8;
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v7)), ((struct s_140007b80_0 *)(v18))) != 0) break;
                if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v18)), ((struct s_140007b80_0 *)(v7))) == 0) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v15 << 3)) + v16;
                    rdi = (struct s_140cef630_0 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)v4);
                    v3 = 0;
                }
                v19 = (uint8_t)(uint64_t)rdi;
                if ((uint32_t)v17 != (uint32_t)(v19 - 1)) goto continue_14449bbc8;
                v20 = v4 + ((uint64_t)(uint32_t)v17 << 1) + 4;
                a1 = *(uint16_u *)v20;
                v3 = 1;
                goto continue_b25;
            continue_14449bbc8:
                v17 = v17 + 1;
                if (v17 >= v19) {
                    a1 = (uint32_t)a1;
                    goto continue_b25;
                }
            }
            v21 = v4 + (v17 << 1) + 2;
            a1 = *(uint16_u *)v21;
            v3 = 1;
        }
    continue_b25:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}

int32_t sub_14449bc90(struct s_14449bc90_0 *a1, uint64_t a2)
{
    struct s_14449bc90_32 *v1;
    uint64_t v2, v5, v9;
    uint16_t v3;
    uint32_t v4, v7, v8;
    void *v6;
    uint16_t local_22;

    local_22 = 0xffff;
    v1 = (struct s_14449bc90_32 *)a1->f0x20_64;
    v2 = sub_1444980c0(v1->f0x0_16, ((struct s_14448ff00_1 *)(v1->f0x18_64)), a2, ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(&local_22)));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return v2;
    }
    v3 = local_22;
    sub_144498f60(v1, v3);
    sub_14449bd70(((struct s_14448fdc0_32 *)(a1->f0x28_64)), v3);
    *(uint64_u *)(a1->f0x18_64 + (uint64_t)v3 * 24) = 0;
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
        v6 = (void *)a1->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, ((void *)(a1->f0x8_64)), (uint64_t)v8 << 1);
        }
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = v7;
        v5 = a1->f0x4_32;
    }
    a1->f0x4_32 = v5 + 1;
    v2 = (uint32_t)v5;
    *(uint16_u *)(((char *)(v6)) + (v2 << 1)) = v3;
    return v2;
}

void sub_14449bd70(struct s_14449bd70_0 *a1, uint16_t a2)
{
    uint16_t v1, v8, v13, v19, v23, v32;
    void *v2, *v5, *v9, *v14, *v15, *v24, *v25, *v38, *v40;
    uint64_t v3, v4, v10, v17, v20, v21, v28, v29, v30, v33, v35, v36, v37;
    uint32_t v6, v7, v12, v31, v39;
    struct s_14449bd70_34 *v11;
    uint8_t v16, v22, v26, v27;
    struct s_14449bd70_37 *v18;
    struct s_14449bd70_39 *v34;
    uint8_t local_53[19];

    v1 = a1->f0x0_16;
    v2 = (void *)sub_144d9c140(2, 2);
    *(uint16_u *)v2 = v1;
    *(ptr_u *)&local_53[3] = a1;
    *(uint16_u *)&local_53[1] = a2;
    v3 = (uint64_t)((uint32_t)(uint8_t)v1 << 2) * 5;
    v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + ((uint64_t)((uint32_t)v1 >> 8) << 3));
    *(uint8_t *)local_53 = 0;
    v5 = (void *)(v4 + v3);
    if (__builtin_expect(!!((uint8_t)sub_14449c100(v5, ((void *)(*(uint64_u *)(a1->f0x10_64 + 8))), a2, local_53) == 0), 1)) {
        *(ptr_u *)&local_53[11] = v2;
        v6 = 1;
        v7 = 1;
        for (;;) {
            v8 = *(uint16_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)local_53 << 1) + 2);
            if (v8 == 0xffff) {
                v2 = *(ptr_u *)&local_53[11];
                sub_144d9c130(((uint64_t)(v2))); return;
            }
            v9 = *(ptr_u *)&local_53[11];
            if (v6 != v7) {
                v2 = v9;
                v10 = v7;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v2 = (void *)sub_144d9c140(2, v10 << 1);
                if (v7 != 0) {
                    memcpy(v2, v9, (uint64_t)v7 << 1);
                }
                sub_144d9c130(((uint64_t)(v9)));
                *(ptr_u *)&local_53[11] = v2;
            }
            v11 = ((struct s_14449bd70_34 *)(*(ptr_u *)&local_53[3]));
            v12 = v6 + 1;
            *(uint16_u *)(((char *)(v2)) + ((uint64_t)v6 << 1)) = v8;
            v3 = (uint64_t)((uint32_t)(uint8_t)v8 << 2) * 5;
            v4 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + ((uint64_t)((uint32_t)v8 >> 8) << 3));
            *(uint8_t *)local_53 = 0;
            v5 = (void *)(v4 + v3);
            if ((uint8_t)sub_14449c100(v5, ((void *)(*(uint64_u *)(v11->f0x10_64 + 8))), *(uint16_u *)&local_53[1], local_53) == 0) {
                v6 = v12;
                v7 = v10;
            } else {
                v13 = v8;
                break;
            }
        }
    } else {
        v12 = 1;
        v10 = 1;
        v13 = v1;
    }
    v14 = (void *)(v4 + v3);
    v15 = ((char *)(v14)) + 12;
    v16 = *(uint8_t *)v14;
    if (v16 == 0) {
        v17 = 0;
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
    } else {
        v19 = *(uint16_u *)&local_53[1];
        v18 = ((struct s_1444914c0_37 *)(*(ptr_u *)&local_53[3]));
        v20 = 0;
        while (*(uint16_u *)(((char *)(v15)) + (v20 << 1)) != v19) {
            v20 = v20 + 1;
            if (v16 == v20) {
                v17 = v16;
                goto L_b18;
            }
        }
        v17 = (uint32_t)v20;
    }
L_b18:
    if (*(uint16_u *)(((char *)(v14)) + 2) == 0xffff) {
        v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
    } else {
        *(ptr_u *)&local_53[11] = v15;
        *(uint64_u *)&local_53[3] = v17;
        v22 = v17;
        do {
            v4 = v12;
            v23 = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v22 << 1) + 2);
            if (v12 != (uint32_t)v10) goto continue_b26;
            v10 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v24 = (void *)sub_144d9c140(2, v10 << 1);
            if (v12 != 0) {
                memcpy(v24, v2, v4 << 1);
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v2 = v24;
        continue_b26:
            v12 = v12 + 1;
            *(uint16_u *)(((char *)(v2)) + (v4 << 1)) = v23;
            v25 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v23 >> 8) << 3));
            v14 = ((char *)(v25)) + (uint64_t)(uint8_t)v23 * 20;
            v26 = *(uint8_t *)v14;
            v22 = v26;
        } while (*(uint16_u *)(((char *)(v14)) + 2) != 0xffff);
        if (v23 != v13) {
            v27 = v26 - 1;
            *(uint16_u *)(*(uint64_u *)&local_53[11] + ((uint64_t)*(uint8_t *)&local_53[3] << 1)) = *(uint16_u *)(((char *)(v14)) + ((uint64_t)v26 << 1) + 10);
            *(uint8_t *)v14 = v27;
            v21 = v27 > 1;
        } else {
            v21 = sub_144491c30(v14, *(uint16_u *)&local_53[1]);
        }
    }
    if ((uint8_t)v21 == 0) {
        if (v12 != 0) {
            v28 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(v12 - 1) << 1));
            if (v12 == 1) {
                v29 = (v4 & 0xffffffffffff0000) | 0xffff;
                v30 = 0;
            } else {
                v30 = v12 - 2;
                v29 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
            }
            for (;;) {
                if (((uint8_t)sub_144491c90(v18, v28, (uint16_t)v29) & 1) != 0) break;
                if ((uint32_t)v30 == 0) {
                    v31 = (v29 & 0xffffffffffff0000) | 0xffff;
                    v30 = 0;
                } else {
                    v30 = (uint32_t)v30 - 1;
                    v31 = *(uint16_u *)(((char *)(v2)) + (v30 << 1));
                }
                if ((uint16_t)v29 != 0xffff) {
                    v28 = (uint32_t)v29;
                    v29 = v31;
                } else {
                    break;
                }
            }
        }
    }
    v32 = v18->f0x0_16;
    v33 = (uint8_t)v32;
    v34 = ((struct s_1444914c0_39 *)(*(ptr_u *)(*(uint64_u *)(v18->f0x18_64 + 16) + ((uint64_t)((uint32_t)v32 >> 8) << 3))));
    v35 = v34->f0x0_64 + ((v33 << 2) + (v33 << 4));
    if (*(uint8_t *)v35 == 0) {
        v18->f0x0_16 = *(uint16_u *)(v35 + 2);
        v18->f0x4_32 = v18->f0x4_32 - 1;
        v36 = v34->f0x10_64;
        v37 = v34->f0x8_64;
        v38 = (void *)(v37 + (v33 << 1));
        v34->f0x10_64 = (uint64_t)v38;
        v39 = ((uint32_t)v36 - (uint32_t)v37) >> 1;
        *(uint16_u *)v38 = -(int32_t)(v36 == 0) | v39;
        if (v36 == 0) {
            v40 = (void *)v34->f0x18_64;
            VCALL(v40, 1)(v40, v34->f0x20_16, v39);
        }
        v34->f0x24_16 = v34->f0x24_16 - 1;
        v18->f0x8_8 = v18->f0x8_8 - 1;
    }
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

int8_t sub_14449c100(void *a1, void *a2, uint16_t a3, void *a4)
{
    uint64_t r15;
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t v6;

    v1 = (r15 & 0xffffffffffffff00) | *(uint8_t *)a1;
    v2 = ((char *)(a2)) + (uint64_t)a3 * 24 + 8;
    v3 = ((char *)(a1)) + ((uint64_t)(uint8_t)(v1 - 1) << 1) + 12;
    for (;;) {
        v4 = ((char *)(a2)) + (uint64_t)*(uint16_u *)v3 * 24 + 8;
        if ((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v2)), ((struct s_140007b80_0 *)(v4))) == 0) {
            v5 = sub_140cef630(((struct s_140007b80_0 *)(v4)), ((struct s_140007b80_0 *)(v2)));
            *(uint8_t *)a4 = v1;
            v6 = (uint8_t)v5 ^ 1;
            break;
        }
        if ((uint8_t)v1 == 1) {
            *(uint8_t *)a4 = 0;
            v6 = 0;
            break;
        }
        v3 = ((char *)(v3)) - 2;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 - 1);
    }
    return v6;
}

int8_t sub_14449c180(uint64_t a1, struct s_14449c180_1 *a2, struct s_140cef630_0 *a3, struct s_14449c180_3 *a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v10, *v15;
    int8_t v3, v5, v14;
    uint64_t v4, v8, v9, v11, v12, v13, v16, v17, v18;
    uint32_t v7;
    uint32_t local_64;

    v1 = (void *)a5;
    if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
        return 0;
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
    do {
        if ((v3 & 1) != 0) {
            v4 = (uint32_t)(uint8_t)a1 * 20 + *(uint64_u *)*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)(uint16_t)a1 >> 8) << 3));
            v3 = 0;
        }
        v5 = *(uint8_t *)v4;
        if (v5 == 0) continue;
        v6 = (void *)a4->f0x8_64;
        if (__builtin_expect(!!((uint16_t)a1 == 0xffff), 0)) {
            v7 = (uint64_t)v5 - 1;
            v8 = 0;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v10 = ((char *)(v6)) + v9 * 24 + 8;
                if (__builtin_expect(!!((uint8_t)sub_140cef630(a3, ((struct s_140007b80_0 *)(v10))) != 0), 0)) {
                    v11 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v11;
                    v3 = 1;
                    goto continue_b22;
                }
                if (__builtin_expect(!!((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v10)), a3) == 0), 1)) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if (v7 == (uint32_t)v8) break;
                v8 = v8 + 1;
                if (v8 == v5) {
                    return 0;
                }
            }
        } else {
            v12 = (uint32_t)(uint16_t)a1 >> 8;
            local_64 = a1;
            v13 = (uint64_t)((uint32_t)(uint8_t)a1 << 2) * 5;
            v8 = 0;
            v14 = v5;
            for (;;) {
                v9 = *(uint16_u *)(v4 + (v8 << 1) + 12);
                v15 = ((char *)(v6)) + v9 * 24 + 8;
                if ((uint8_t)sub_140cef630(a3, ((struct s_140007b80_0 *)(v15))) != 0) {
                    v16 = v4 + (v8 << 1) + 2;
                    a1 = *(uint16_u *)v16;
                    v3 = 1;
                    goto continue_b22;
                }
                if (__builtin_expect(!!((uint8_t)sub_140cef630(((struct s_140007b80_0 *)(v15)), a3) == 0), 0)) {
                    *(uint16_u *)v1 = v9;
                    return 1;
                }
                if ((v3 & 1) != 0) {
                    v4 = *(uint64_u *)*(uint64_u *)(((char *)(v2)) + (v12 << 3)) + v13;
                    v14 = *(uint8_t *)v4;
                    v3 = 0;
                }
                v17 = v14;
                if ((uint32_t)v8 == (uint32_t)(v17 - 1)) break;
                v8 = v8 + 1;
                if (v8 >= v17) {
                    a1 = (uint32_t)a1;
                    goto continue_b22;
                }
            }
        }
        v18 = v4 + ((uint64_t)(uint32_t)v8 << 1) + 4;
        a1 = *(uint16_u *)v18;
        v3 = 1;
    continue_b22:;
    } while ((uint16_t)a1 != 0xffff);
    return 0;
}
