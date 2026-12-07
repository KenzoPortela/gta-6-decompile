#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbe30.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455acfa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141565b50(struct s_141565b50_0 *a1, struct s_141565b50_1 *a2, struct s_141565b50_2 *a3, struct s_141565b50_3 *a4, uint64_t a5, uint32_t a6)
{
    uint64_t rax;
    float v1, v3, v6;
    uint8_t v2, v24, v25, v30, v31, v55, v56, v120, v122, v131, v156, v157, v179, v180, v207, v208, v220,
        v222;
    struct s_141565b50_33 *v4;
    uint16_t v5, v8, v11, v16, v20, v26, v27, v28, v29, v32, v33, v39, v44, v59, v65, v75, v78, v149,
        v160, v166, v169, v183, v189, v211, v217, v221, v223;
    struct s_141565b50_34 *v7, *v173;
    uint32_t v9, v10, v37, v62, v100, v119, v121, v123, v124, v163, v186, v214;
    struct s_141565b50_36 *v12;
    struct s_141565b50_37 *v13;
    uint64_t v14, v15, v17, v18, v19, v21, v22, v23, v40, v41, v42, v45, v46, v47, v57, v58, v60, v61,
        v63, v64, v66, v68, v69, v73, v74, v76, v77, v80, v81, v85, v88, v90, v97, v103, v106, v108, v115,
        v133, v136, v138, v145, v150, v151, v152, v158, v159, v161, v162, v164, v165, v167, v170, v171,
        v172, v181, v182, v184, v185, v187, v188, v190, v193, v195, v202, v209, v210, v212, v213, v215,
        v216, v218, v219;
    struct s_141565b50_40 *v34;
    struct s_141565b50_41 *v35, *v128;
    void *v36, *v51, *v52, *v53, *v89, *v91, *v92, *v93, *v94, *v95, *v96, *v98, *v99, *v107, *v109, *v110,
        *v111, *v112, *v113, *v114, *v116, *v125, *v129, *v137, *v139, *v140, *v141, *v142, *v143, *v144,
        *v146, *v148, *v154, *v174, *v177, *v194, *v196, *v197, *v198, *v199, *v200, *v201, *v203, *v205;
    struct s_141565b50_38 *v38, *v49, *v67, *v71, *v117;
    struct s_141565b50_43 *v43;
    struct s_141565b50_44 *v48;
    struct s_141565b50_39 *v50, *v70, *v72, *v118;
    struct s_141565b50_46 *v54, *v155, *v178, *v206;
    struct s_141565b50_47 *v79;
    struct s_141565b50_48 *v82, *v101, *v126, *v153, *v176, *v204;
    struct s_141565b50_49 *v83, *v127;
    struct s_141565b50_50 *v84;
    struct s_141565b50_51 *v86, *v87, *v104, *v105;
    struct s_141565b50_52 *v102;
    struct s_141565b50_54 *v130, *v175;
    bool v132, v147;
    struct s_141565b50_55 *v134, *v135, *v191, *v192;
    struct s_141565b50_56 *v168;
    uint8_t local_90[56];
    uint8_t local_58[24];

    v1 = as_f32(a6);
    if (0.01f > v1) {
        return 0;
    }
    v2 = a1->f0x7c_8;
    v3 = f32_max_x86(f32_min_x86(v1, 2.0f), 0.1f);
    *(float_u *)&local_58[4] = v3;
    if (0.1f >= v3) {
        return 0;
    }
    v4 = (struct s_141565b50_33 *)a4->f0x8_64;
    v5 = v4->f0x3a_16;
    v6 = f32_fma((float)(int32_t)(uint32_t)v5, 0.0013888889f, -1.0f);
    *(float_u *)local_58 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(0x3ab60b61, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3e4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v6), 0.19999999f, 0.3f)), 0, 32))) * v1, v3), 0.1f);
    v7 = (struct s_141565b50_34 *)a2->f0x8_64;
    *(uint64_u *)&local_58[16] = a3->f0x8_64;
    v8 = v4->f0x38_16;
    v9 = ((uint32_t)v5 << 16) | v8;
    *(uint32_u *)&local_58[12] = v9;
    v10 = v7->f0x38_32;
    *(uint32_u *)&local_58[8] = v10;
    if (v2 == 0) {
        *(uint32_u *)&local_90[24] = 6;
        *(uint32_u *)&local_90[28] = 0;
    } else {
        *(uint32_u *)&local_90[28] = (rax & 0xffffffffffffff00) | (uint8_t)(v9 != v10);
        *(uint32_u *)&local_90[24] = ((uint64_t)((float)(int32_t)(uint32_t)(uint16_t)v10 / (float)(int32_t)(uint32_t)v8 > 2.05f) << 2) + 6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_148564348;
    v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v13 = (struct s_141565b50_37 *)v12->f0x12a8_64;
    *(uint64_u *)&local_90[16] = *(uint64_u *)&g_148564340;
    if (v11 != 0) {
        v14 = (uint32_t)v11 >> 2;
        v15 = (uint64_t)v13 + (v14 << 3) + 64;
        if (*(uint64_u *)v15 != (uint64_t)a4) {
            *(ptr_u *)v15 = a4;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
            sub_144d9dcb0(v13, v11, 0);
            *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
        }
    }
    v16 = *(uint16_u *)&g_14856434a;
    if (v16 != 0) {
        v17 = a5;
        v18 = (uint32_t)v16 >> 2;
        v19 = (uint64_t)v13 + (v18 << 3) + 64;
        if (*(uint64_u *)v19 != v17) {
            *(uint64_u *)v19 = v17;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v16 & 3));
            sub_144d9dcb0(v13, v16, 0);
            *(uint16_u *)((void *)v13 + (v18 << 1) + 0x6200) = 0;
        }
    }
    v20 = *(uint16_u *)&g_14856434c;
    if (v20 != 0) {
        v21 = v7->f0x28_64;
        v22 = (uint32_t)v20 >> 2;
        v23 = (uint64_t)v13 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v21) {
            *(uint64_u *)v23 = v21;
            v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v13, v20, 0);
            *(uint16_u *)((void *)v13 + (v22 << 1) + 0x6200) = 0;
        }
    }
    v24 = v13->f0x1236c_8;
    v25 = *(uint8_t *)&g_149c3d7e4;
    *(uint8_t *)&local_90[11] = v24;
    if (v24 != v25) {
        v13->f0x1236c_8 = v25;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ec_8 != v25) << 19) | (v13->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v26 = v13->f0x1236e_16;
    v27 = *(uint16_u *)&g_149dd6f40;
    *(uint16_u *)&local_90[14] = v26;
    if (v26 != v27) {
        v13->f0x1236e_16 = v27;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ee_16 != v27) << 20) | (v13->f0x12520_64 & 0xffffffffffefffff);
    }
    v28 = v13->f0x12378_16;
    v29 = *(uint16_u *)&g_14856434e;
    *(uint16_u *)&local_90[12] = v28;
    if (v28 != v29) {
        v13->f0x12378_16 = v29;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    v30 = v13->f0x1237d_8;
    *(ptr_u *)&local_90[32] = v7;
    *(uint8_t *)&local_90[10] = v30;
    if (v30 != 4) {
        v13->f0x1237d_8 = 4;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != 4) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
    }
    v31 = a1->f0x7c_8;
    *(ptr_u *)&local_90[40] = (void *)v12 + 4776;
    if (v31 != 1) {
        v32 = *(uint16_u *)&g_14a943ab8;
        if ((uint16_t)(v4->f0x12_16 - 1) >= v32) {
            v33 = v32;
        } else {
            v13->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v13, 0, v4, local_90, 257);
            v33 = *(uint16_u *)&g_14a943ab8;
        }
        v34 = *(ptr_u *)&local_90[32];
        if ((uint16_t)(v34->f0x12_16 - 1) < v33) {
            v13->f0x121a4_8 = 1;
            *(uint32_u *)local_90 = 0xffffffff;
            *(uint16_u *)&local_90[4] = 0xffff;
            sub_144dbce00(v13, 0, v34, local_90, 257);
            v33 = *(uint16_u *)&g_14a943ab8;
        }
        v35 = (struct s_141565b50_41 *)a3->f0x8_64;
        if ((uint16_t)(v35->f0x12_16 - 1) < v33) {
            *(uint16_u *)&local_90[4] = a3->f0x1c_16;
            *(uint32_u *)local_90 = a3->f0x18_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 0, v35, local_90, 270);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = *(ptr_u *)&local_90[40];
        *(ptr_u *)local_90 = a3;
        sub_1450a5da0(*(uint64_u *)v36, 1, local_90, 0, 0, 0, 0, 0);
        v37 = 0;
    } else {
        v38 = (struct s_141565b50_38 *)a1->f0x40_64;
        v39 = *(uint16_u *)&g_148564350;
        if (v38 == NULL) {
            v40 = 0;
        } else {
            v40 = *(uint64_u *)(v38->f0x8_64 + 40);
        }
        if (v39 != 0) {
            v41 = (uint32_t)v39 >> 2;
            v42 = (uint64_t)v13 + (v41 << 3) + 64;
            if (*(uint64_u *)v42 != v40) {
                *(uint64_u *)v42 = v40;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v39 & 3));
                sub_144d9dcb0(v13, v39, 0);
                *(uint16_u *)((void *)v13 + (v41 << 1) + 0x6200) = 0;
            }
        }
        v43 = (struct s_141565b50_43 *)a1->f0x30_64;
        v44 = *(uint16_u *)&g_148564352;
        if (v43 == NULL) {
            v45 = 0;
        } else {
            v45 = *(uint64_u *)(v43->f0x8_64 + 40);
        }
        if (v44 != 0) {
            v46 = (uint32_t)v44 >> 2;
            v47 = (uint64_t)v13 + (v46 << 3) + 64;
            if (*(uint64_u *)v47 != v45) {
                *(uint64_u *)v47 = v45;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
                sub_144d9dcb0(v13, v44, 0);
                *(uint16_u *)((void *)v13 + (v46 << 1) + 0x6200) = 0;
                v43 = (struct s_141565b50_43 *)a1->f0x30_64;
            }
        }
        if (v43 != NULL) {
            v48 = (struct s_141565b50_44 *)v43->f0x8_64;
            if ((uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_90[4] = v43->f0x1c_16;
                *(uint32_u *)local_90 = v43->f0x18_32;
                v13->f0x121a4_8 = 1;
                sub_144dbce00(v13, 0, v48, local_90, 257);
            }
        }
        v49 = (struct s_141565b50_38 *)a1->f0x40_64;
        if (v49 != NULL) {
            v50 = (struct s_141565b50_39 *)v49->f0x8_64;
            if ((uint16_t)(v50->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_90[4] = v49->f0x1c_16;
                *(uint32_u *)local_90 = v49->f0x18_32;
                v13->f0x121a4_8 = 1;
                sub_144dbce00(v13, 0, v50, local_90, 270);
                v49 = (struct s_141565b50_38 *)a1->f0x40_64;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v51 = *(ptr_u *)&local_90[40];
        *(ptr_u *)local_90 = v49;
        sub_1450a5da0(*(uint64_u *)v51, v49 != NULL, local_90, 0, 0, 0, 0, 0);
        sub_1455acfa0(v13, *(uint64_u *)&g_148564358);
        sub_1454793f0(*(uint64_u *)&local_90[16], v13, *(uint8_t *)&g_148564360, 0);
        if (v13->f0x12320_64 != 0) {
            v13->f0x12320_64 = 0;
            v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
        }
        if (v13->f0x12530_32 != 0) {
            *(v256_t *)((void *)v13 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12618) = v256(0, 0, 0, 0);
            v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
        }
        v13->f0x12530_32 = 0;
        sub_14517acc0(v13, 3, 0);
        if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v13) != 0) {
                v52 = (void *)v13->f0x12198_64;
                v53 = v52;
                while ((*(uint32_u *)v53 & 0xe000000) != 0x2000000) {
                    *(ptr_u *)&local_90[48] = v52;
                    sub_140037a50(v52, 0, 1);
                    v53 = *(ptr_u *)&local_90[48];
                }
                sub_140056cb0(v13, __noarg, __noarg);
            }
        }
        v54 = (struct s_141565b50_46 *)v13->f0x12748_64;
        if (v54 != NULL) {
            v55 = v54->f0xa_8;
            if ((v55 & 0xf) != 0) {
                if ((v55 & 1) != 0) {
                    v56 = v13->f0x12750_8;
                    if (v13->f0x1236c_8 != v56) {
                        v13->f0x1236c_8 = v56;
                        v57 = v13->f0x12520_64;
                        if (v13->f0x123ec_8 == v56) {
                            v58 = v57 & 0xfffffffffff7ffff;
                        } else {
                            v58 = v57 | 0x80000;
                        }
                        v13->f0x12520_64 = v58;
                    }
                }
                if ((v55 & 2) != 0) {
                    v59 = v13->f0x12752_16;
                    if (v13->f0x1236e_16 != v59) {
                        v13->f0x1236e_16 = v59;
                        v60 = v13->f0x12520_64;
                        if (v13->f0x123ee_16 == v59) {
                            v61 = v60 & 0xffffffffffefffff;
                        } else {
                            v61 = v60 | 0x100000;
                        }
                        v13->f0x12520_64 = v61;
                    }
                }
                if ((v55 & 8) != 0) {
                    v62 = v13->f0x12758_32;
                    if (v13->f0x12368_32 != v62) {
                        v13->f0x12368_32 = v62;
                        v63 = v13->f0x12520_64;
                        if (v13->f0x123e8_32 == v62) {
                            v64 = v63 & 0xfffffffffdffffff;
                        } else {
                            v64 = v63 | 0x2000000;
                        }
                        v13->f0x12520_64 = v64;
                    }
                }
                if ((v55 & 4) != 0) {
                    v65 = v13->f0x12754_16;
                    if (v13->f0x12378_16 != v65) {
                        v13->f0x12378_16 = v65;
                        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v13->f0x12748_64 = 0;
        if (v13->f0x12330_64 != 0) {
            v13->f0x12330_64 = 0;
            v66 = v13->f0x12520_64;
            v13->f0x12520_64 = v13->f0x123b0_64 == 0 ? v66 & 0xfffffff37f46ffff : v66 | 0x480b90000;
        }
        v13->f0x1237c_8 = 0;
        v67 = (struct s_141565b50_38 *)a1->f0x40_64;
        if (v67 == NULL) {
            v68 = *(uint16_u *)&g_148564350;
            v69 = 0;
        } else {
            v70 = (struct s_141565b50_39 *)v67->f0x8_64;
            if ((uint16_t)(v70->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                v68 = *(uint16_u *)&g_148564350;
                v69 = v70->f0x28_64;
            } else {
                *(uint16_u *)&local_90[4] = v67->f0x1c_16;
                *(uint32_u *)local_90 = v67->f0x18_32;
                v13->f0x121a4_8 = 1;
                sub_144dbce00(v13, 0, v70, local_90, 257);
                v68 = *(uint16_u *)&g_148564350;
                v71 = (struct s_141565b50_38 *)a1->f0x40_64;
                if (v71 == NULL) {
                    v69 = 0;
                } else {
                    v72 = (struct s_141565b50_39 *)v71->f0x8_64;
                    v69 = v72->f0x28_64;
                }
            }
        }
        if ((uint16_t)v68 != 0) {
            v73 = (uint32_t)(uint16_t)v68 >> 2;
            v74 = (uint64_t)v13 + (v73 << 3) + 64;
            if (*(uint64_u *)v74 != v69) {
                *(uint64_u *)v74 = v69;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v68 & 3));
                sub_144d9dcb0(v13, v68, 0);
                *(uint16_u *)((void *)v13 + (v73 << 1) + 0x6200) = 0;
            }
        }
        v75 = *(uint16_u *)&g_148564362;
        if (v75 != 0) {
            v76 = a1->f0x60_64;
            v77 = (uint64_t)v13 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v77 != v76) {
                *(uint64_u *)v77 = v76;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
            }
        }
        v78 = *(uint16_u *)&g_148564364;
        v79 = *(ptr_u *)&local_90[32];
        if (v78 != 0) {
            v80 = a1->f0x50_64;
            v81 = (uint64_t)v13 + ((uint64_t)((uint32_t)v78 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v81 != v80) {
                *(uint64_u *)v81 = v80;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)16 << ((uint8_t)v78 & 3));
            }
        }
        v82 = (struct s_141565b50_48 *)a1->f0x58_64;
        if (v82 != NULL) {
            if ((uint16_t)(v82->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 0, v82, local_90, 261);
            }
        }
        v83 = (struct s_141565b50_49 *)a1->f0x48_64;
        if (v83 != NULL) {
            if ((uint16_t)(v83->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 0, v83, local_90, 261);
            }
        }
        v84 = *(ptr_u *)&local_90[16];
        v85 = v84->f0xc70_64 + (uint64_t)((*(uint32_u *)(v84->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148564366 << 2)) >> 15) & 0x1ff) * 24;
        v13->f0x12298_64 = v85;
        v86 = *(ptr_u *)(v84->f0xc60_64 + ((uint64_t)*(uint8_t *)(v85 + 5) << 3));
        v87 = (struct s_141565b50_51 *)v13->f0x10_64;
        if (v87 != v86) {
            if (v86 == NULL || v87 == NULL) {
                v88 = 0x700002f0ff;
            } else {
                v89 = (void *)v87->f0xe8_64;
                if (v89 == NULL) {
                    v90 = 4113;
                } else {
                    v91 = (void *)v86->f0xe8_64;
                    if (v91 == NULL) {
                        v90 = 4113;
                    } else if (*(uint64_u *)v89 != *(uint64_u *)v91) {
                        v90 = 4113;
                    } else if (v86->f0x108_8 != v87->f0x108_8) {
                        v90 = 4113;
                    } else {
                        v90 = 0;
                    }
                }
                v92 = (void *)v87->f0xf0_64;
                if (v92 == NULL) {
                    v90 = v90 | 0x2022;
                } else {
                    v93 = (void *)v86->f0xf0_64;
                    if (v93 == NULL) {
                        v90 = v90 | 0x2022;
                    } else if (*(uint64_u *)v92 != *(uint64_u *)v93) {
                        v90 = v90 | 0x2022;
                    } else if (v86->f0x109_8 != v87->f0x109_8) {
                        v90 = v90 | 0x2022;
                    }
                }
                v94 = (void *)v87->f0xf8_64;
                if (v94 == NULL) {
                    v90 = v90 | 0x4044;
                } else {
                    v95 = (void *)v86->f0xf8_64;
                    if (v95 == NULL) {
                        v90 = v90 | 0x4044;
                    } else if (*(uint64_u *)v94 != *(uint64_u *)v95) {
                        v90 = v90 | 0x4044;
                    } else if (v86->f0x10a_8 != v87->f0x10a_8) {
                        v90 = v90 | 0x4044;
                    }
                }
                v96 = (void *)v87->f0x100_64;
                if (v96 == NULL) {
                    v97 = v90 | 0x8088;
                    v88 = v97 | 0x20000;
                } else {
                    v98 = (void *)v86->f0x100_64;
                    if (v98 == NULL) {
                        v90 = v90 | 0x8088;
                    } else if (*(uint64_u *)v96 != *(uint64_u *)v98) {
                        v90 = v90 | 0x8088;
                    } else if (v86->f0x10b_8 != v87->f0x10b_8) {
                        v90 = v90 | 0x8088;
                    }
                    v88 = v90 | 0x20000;
                }
            }
            v13->f0x10_64 = (uint64_t)v86;
            v13->f0x20_64 = v13->f0x20_64 | v88;
        }
        v13->f0x121a4_8 = 1;
        sub_140056a20(v13, 1, 1, 1);
        if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v13) != 0) {
                v99 = (void *)v13->f0x12198_64;
                v100 = *(uint32_u *)v99;
                while ((v100 & 0xe000000) != 0x2000000) {
                    *(ptr_u *)&local_90[48] = v99;
                    sub_140037a50(v99, 0, 1);
                    v100 = *(uint32_u *)*(uint64_u *)&local_90[48];
                }
                sub_140056cb0(v13, __noarg, __noarg);
                v79 = *(ptr_u *)&local_90[32];
            }
        }
        v101 = (struct s_141565b50_48 *)a1->f0x58_64;
        if (v101 != NULL) {
            if ((uint16_t)(v101->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 1, v101, local_90, 261);
            }
        }
        v102 = *(ptr_u *)&local_90[16];
        v103 = v102->f0xc70_64 + (uint64_t)((*(uint32_u *)(v102->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148564367 << 2)) >> 15) & 0x1ff) * 24;
        v13->f0x12298_64 = v103;
        v104 = *(ptr_u *)(v102->f0xc60_64 + ((uint64_t)*(uint8_t *)(v103 + 5) << 3));
        v105 = (struct s_141565b50_51 *)v13->f0x10_64;
        if (v105 != v104) {
            if (v104 == NULL || v105 == NULL) {
                v106 = 0x700002f0ff;
            } else {
                v107 = (void *)v105->f0xe8_64;
                if (v107 == NULL) {
                    v108 = 4113;
                } else {
                    v109 = (void *)v104->f0xe8_64;
                    if (v109 == NULL) {
                        v108 = 4113;
                    } else if (*(uint64_u *)v107 != *(uint64_u *)v109) {
                        v108 = 4113;
                    } else if (v104->f0x108_8 != v105->f0x108_8) {
                        v108 = 4113;
                    } else {
                        v108 = 0;
                    }
                }
                v110 = (void *)v105->f0xf0_64;
                if (v110 == NULL) {
                    v108 = v108 | 0x2022;
                } else {
                    v111 = (void *)v104->f0xf0_64;
                    if (v111 == NULL) {
                        v108 = v108 | 0x2022;
                    } else if (*(uint64_u *)v110 != *(uint64_u *)v111) {
                        v108 = v108 | 0x2022;
                    } else if (v104->f0x109_8 != v105->f0x109_8) {
                        v108 = v108 | 0x2022;
                    }
                }
                v112 = (void *)v105->f0xf8_64;
                if (v112 == NULL) {
                    v108 = v108 | 0x4044;
                } else {
                    v113 = (void *)v104->f0xf8_64;
                    if (v113 == NULL) {
                        v108 = v108 | 0x4044;
                    } else if (*(uint64_u *)v112 != *(uint64_u *)v113) {
                        v108 = v108 | 0x4044;
                    } else if (v104->f0x10a_8 != v105->f0x10a_8) {
                        v108 = v108 | 0x4044;
                    }
                }
                v114 = (void *)v105->f0x100_64;
                if (v114 == NULL) {
                    v115 = v108 | 0x8088;
                    v106 = v115 | 0x20000;
                } else {
                    v116 = (void *)v104->f0x100_64;
                    if (v116 == NULL) {
                        v108 = v108 | 0x8088;
                    } else if (*(uint64_u *)v114 != *(uint64_u *)v116) {
                        v108 = v108 | 0x8088;
                    } else if (v104->f0x10b_8 != v105->f0x10b_8) {
                        v108 = v108 | 0x8088;
                    }
                    v106 = v108 | 0x20000;
                }
            }
            v13->f0x10_64 = (uint64_t)v104;
            v13->f0x20_64 = v13->f0x20_64 | v106;
        }
        v117 = (struct s_141565b50_38 *)a1->f0x40_64;
        v118 = (struct s_141565b50_39 *)v117->f0x8_64;
        v119 = v118->f0x38_16;
        v120 = v117->f0x12_8 >> 1;
        v121 = v118->f0x3a_16;
        v13->f0x121a4_8 = 1;
        v122 = v120 & 0xf;
        v123 = lshr32(v119, v122);
        v124 = lshr32(v121, v122);
        sub_140056a20(v13, (v123 + 7 + (v123 == 0)) >> 3, (v124 + 7 + (v124 == 0)) >> 3, 1);
        if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v13) != 0) {
                v125 = (void *)v13->f0x12198_64;
                while ((*(uint32_u *)v125 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v125, 0, 1);
                }
                sub_140056cb0(v13, __noarg, __noarg);
                v79 = *(ptr_u *)&local_90[32];
            }
        }
        v126 = (struct s_141565b50_48 *)a1->f0x58_64;
        if (v126 != NULL) {
            if ((uint16_t)(v126->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 0, v126, local_90, 262);
            }
        }
        v127 = (struct s_141565b50_49 *)a1->f0x48_64;
        if (v127 != NULL) {
            if ((uint16_t)(v127->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 0, v127, local_90, 257);
            }
        }
        if (v4 != NULL) {
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 0, v4, local_90, 257);
            }
        }
        if (v79 != NULL) {
            if ((uint16_t)(v79->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 0, v79, local_90, 257);
            }
        }
        if (a3 != NULL) {
            v128 = (struct s_141565b50_41 *)a3->f0x8_64;
            if ((uint16_t)(v128->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_90[4] = a3->f0x1c_16;
                *(uint32_u *)local_90 = a3->f0x18_32;
                v13->f0x121a4_8 = 1;
                sub_144dbce00(v13, 0, v128, local_90, 270);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v129 = *(ptr_u *)&local_90[40];
        *(ptr_u *)local_90 = a3;
        sub_1450a5da0(*(uint64_u *)v129, a3 != NULL, local_90, 0, 0, 0, 0, 0);
        v37 = *(uint8_t *)&local_90[28] != 0 ? *(uint32_u *)&local_90[24] : 2;
    }
    v130 = (struct s_141565b50_54 *)sub_1432bbdf0(a3->f0x13_8, v37);
    v131 = *(uint8_t *)(g_148564368 + v37);
    v132 = v130 == NULL;
    if (!v132) {
        if (v13->f0x12330_64 != (uint64_t)v130) {
            v13->f0x12330_64 = (uint64_t)v130;
            v133 = v13->f0x12520_64;
            v13->f0x12520_64 = v13->f0x123b0_64 == (uint64_t)v130 ? v133 & 0xfffffff37f46ffff : v133 | 0x800000000;
        }
        v134 = (struct s_141565b50_55 *)v130->f0x8_64;
        v135 = (struct s_141565b50_55 *)v13->f0x12328_64;
        if (v135 != v134) {
            if (v135 == NULL) {
                v136 = 0x700001f0ff;
            } else {
                v137 = (void *)v135->f0x30_64;
                if (v137 == NULL) {
                    v138 = 4113;
                } else {
                    v139 = (void *)v134->f0x30_64;
                    if (v139 == NULL) {
                        v138 = 4113;
                    } else if (*(uint64_u *)v137 != *(uint64_u *)v139) {
                        v138 = 4113;
                    } else if (v134->f0x50_8 != v135->f0x50_8) {
                        v138 = 4113;
                    } else {
                        v138 = 0;
                    }
                }
                v140 = (void *)v135->f0x38_64;
                if (v140 == NULL) {
                    v138 = v138 | 0x2022;
                } else {
                    v141 = (void *)v134->f0x38_64;
                    if (v141 == NULL) {
                        v138 = v138 | 0x2022;
                    } else if (*(uint64_u *)v140 != *(uint64_u *)v141) {
                        v138 = v138 | 0x2022;
                    } else if (v134->f0x51_8 != v135->f0x51_8) {
                        v138 = v138 | 0x2022;
                    }
                }
                v142 = (void *)v135->f0x40_64;
                if (v142 == NULL) {
                    v138 = v138 | 0x4044;
                } else {
                    v143 = (void *)v134->f0x40_64;
                    if (v143 == NULL) {
                        v138 = v138 | 0x4044;
                    } else if (*(uint64_u *)v142 != *(uint64_u *)v143) {
                        v138 = v138 | 0x4044;
                    } else if (v134->f0x52_8 != v135->f0x52_8) {
                        v138 = v138 | 0x4044;
                    }
                }
                v144 = (void *)v135->f0x48_64;
                if (v144 == NULL) {
                    v145 = v138 | 0x8088;
                    v136 = v145 | 0x10000;
                } else {
                    v146 = (void *)v134->f0x48_64;
                    if (v146 == NULL) {
                        v138 = v138 | 0x8088;
                    } else if (*(uint64_u *)v144 != *(uint64_u *)v146) {
                        v138 = v138 | 0x8088;
                    } else if (v134->f0x53_8 != v135->f0x53_8) {
                        v138 = v138 | 0x8088;
                    }
                    v136 = v138 | 0x10000;
                }
            }
            v13->f0x12328_64 = (uint64_t)v134;
            v13->f0x12520_64 = v13->f0x12520_64 | v136;
        }
    }
    sub_1454793f0(*(uint64_u *)&local_90[16], v13, v131, 0);
    sub_144da1210(v13, local_58, 4, 0);
    v147 = v31 == 0;
    if (v147) {
        if (v13->f0x12320_64 != 0) {
            v13->f0x12320_64 = 0;
            v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
        }
        if (v13->f0x12530_32 != 0) {
            *(v256_t *)((void *)v13 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12618) = v256(0, 0, 0, 0);
            v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
        }
        v13->f0x12530_32 = 0;
        sub_14517acc0(v13, 3, 0);
        if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v13) != 0) {
                v148 = (void *)v13->f0x12198_64;
                while ((*(uint32_u *)v148 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v148, 0, 1);
                }
                sub_140056cb0(v13, __noarg, __noarg);
            }
        }
    } else {
        v149 = *(uint16_u *)&g_148564378;
        if (v149 != 0) {
            v150 = (uint32_t)v149 >> 2;
            v151 = *(uint64_u *)(a1->f0x48_64 + 40);
            v152 = (uint64_t)v13 + (v150 << 3) + 64;
            if (*(uint64_u *)v152 != v151) {
                *(uint64_u *)v152 = v151;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v149 & 3));
                sub_144d9dcb0(v13, v149, 0);
                *(uint16_u *)((void *)v13 + (v150 << 1) + 0x6200) = 0;
            }
        }
        v153 = (struct s_141565b50_48 *)a1->f0x58_64;
        if (v13->f0x12320_64 != 0) {
            v13->f0x12320_64 = 0;
            v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
        }
        if (v13->f0x12530_32 != 0) {
            *(v256_t *)((void *)v13 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v13 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v13 + 0x12618) = v256(0, 0, 0, 0);
            v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
        }
        v13->f0x12530_32 = 0;
        sub_14248d000(v13, v153, 0, __noarg);
        if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v13) != 0) {
                v154 = (void *)v13->f0x12198_64;
                while ((*(uint32_u *)v154 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v154, 0, 1);
                }
                sub_140056cb0(v13, __noarg, __noarg);
            }
        }
    }
    v155 = (struct s_141565b50_46 *)v13->f0x12748_64;
    if (v155 != NULL) {
        v156 = v155->f0xa_8;
        if ((v156 & 0xf) != 0) {
            if ((v156 & 1) != 0) {
                v157 = v13->f0x12750_8;
                if (v13->f0x1236c_8 != v157) {
                    v13->f0x1236c_8 = v157;
                    v158 = v13->f0x12520_64;
                    if (v13->f0x123ec_8 == v157) {
                        v159 = v158 & 0xfffffffffff7ffff;
                    } else {
                        v159 = v158 | 0x80000;
                    }
                    v13->f0x12520_64 = v159;
                }
            }
            if ((v156 & 2) != 0) {
                v160 = v13->f0x12752_16;
                if (v13->f0x1236e_16 != v160) {
                    v13->f0x1236e_16 = v160;
                    v161 = v13->f0x12520_64;
                    if (v13->f0x123ee_16 == v160) {
                        v162 = v161 & 0xffffffffffefffff;
                    } else {
                        v162 = v161 | 0x100000;
                    }
                    v13->f0x12520_64 = v162;
                }
            }
            if ((v156 & 8) != 0) {
                v163 = v13->f0x12758_32;
                if (v13->f0x12368_32 != v163) {
                    v13->f0x12368_32 = v163;
                    v164 = v13->f0x12520_64;
                    if (v13->f0x123e8_32 == v163) {
                        v165 = v164 & 0xfffffffffdffffff;
                    } else {
                        v165 = v164 | 0x2000000;
                    }
                    v13->f0x12520_64 = v165;
                }
            }
            if ((v156 & 4) != 0) {
                v166 = v13->f0x12754_16;
                if (v13->f0x12378_16 != v166) {
                    v13->f0x12378_16 = v166;
                    v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v13->f0x12748_64 = 0;
    if (!v132) {
        if (v13->f0x12330_64 != 0) {
            v13->f0x12330_64 = 0;
            v167 = v13->f0x12520_64;
            v13->f0x12520_64 = v13->f0x123b0_64 != 0 ? v167 | 0x480b90000 : v167 & 0xfffffff37f46ffff;
        }
    }
    v168 = *(ptr_u *)&local_58[16];
    v13->f0x1237c_8 = 0;
    if (!v147) {
        if (v168 != NULL) {
            if ((uint16_t)(v168->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v13->f0x121a4_8 = 1;
                *(uint32_u *)local_90 = 0xffffffff;
                *(uint16_u *)&local_90[4] = 0xffff;
                sub_144dbce00(v13, 0, v168, local_90, 257);
            }
        }
        v169 = *(uint16_u *)&g_14856434c;
        if (v169 != 0) {
            v170 = v168->f0x28_64;
            v171 = (uint32_t)v169 >> 2;
            v172 = (uint64_t)v13 + (v171 << 3) + 64;
            if (*(uint64_u *)v172 != v170) {
                *(uint64_u *)v172 = v170;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v169 & 3));
                sub_144d9dcb0(v13, v169, 0);
                *(uint16_u *)((void *)v13 + (v171 << 1) + 0x6200) = 0;
            }
        }
        if (a2 != NULL) {
            v173 = (struct s_141565b50_34 *)a2->f0x8_64;
            if ((uint16_t)(v173->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_90[4] = a2->f0x1c_16;
                *(uint32_u *)local_90 = a2->f0x18_32;
                v13->f0x121a4_8 = 1;
                sub_144dbce00(v13, 0, v173, local_90, 270);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v174 = *(ptr_u *)&local_90[40];
        *(ptr_u *)local_90 = a2;
        sub_1450a5da0(*(uint64_u *)v174, a2 != NULL, local_90, 0, 0, 0, 0, 0);
        v175 = (struct s_141565b50_54 *)sub_1432bbe30(a2->f0x13_8);
        if (v175 == NULL) {
            sub_1454793f0(*(uint64_u *)&local_90[16], v13, *(uint8_t *)&g_14856437a, 0);
            v176 = (struct s_141565b50_48 *)a1->f0x58_64;
            if (v13->f0x12320_64 != 0) {
                v13->f0x12320_64 = 0;
                v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
            }
            if (v13->f0x12530_32 != 0) {
                *(v256_t *)((void *)v13 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12618) = v256(0, 0, 0, 0);
                v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
            }
            v13->f0x12530_32 = 0;
            sub_14248d000(v13, v176, 0, __noarg);
            if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v13) != 0) {
                    v177 = (void *)v13->f0x12198_64;
                    while ((*(uint32_u *)v177 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v177, 0, 1);
                    }
                    sub_140056cb0(v13, __noarg, __noarg);
                }
            }
            v178 = (struct s_141565b50_46 *)v13->f0x12748_64;
            if (v178 != NULL) {
                v179 = v178->f0xa_8;
                if ((v179 & 0xf) != 0) {
                    if ((v179 & 1) != 0) {
                        v180 = v13->f0x12750_8;
                        if (v13->f0x1236c_8 != v180) {
                            v13->f0x1236c_8 = v180;
                            v181 = v13->f0x12520_64;
                            if (v13->f0x123ec_8 == v180) {
                                v182 = v181 & 0xfffffffffff7ffff;
                            } else {
                                v182 = v181 | 0x80000;
                            }
                            v13->f0x12520_64 = v182;
                        }
                    }
                    if ((v179 & 2) != 0) {
                        v183 = v13->f0x12752_16;
                        if (v13->f0x1236e_16 != v183) {
                            v13->f0x1236e_16 = v183;
                            v184 = v13->f0x12520_64;
                            if (v13->f0x123ee_16 == v183) {
                                v185 = v184 & 0xffffffffffefffff;
                            } else {
                                v185 = v184 | 0x100000;
                            }
                            v13->f0x12520_64 = v185;
                        }
                    }
                    if ((v179 & 8) != 0) {
                        v186 = v13->f0x12758_32;
                        if (v13->f0x12368_32 != v186) {
                            v13->f0x12368_32 = v186;
                            v187 = v13->f0x12520_64;
                            if (v13->f0x123e8_32 == v186) {
                                v188 = v187 & 0xfffffffffdffffff;
                            } else {
                                v188 = v187 | 0x2000000;
                            }
                            v13->f0x12520_64 = v188;
                        }
                    }
                    if ((v179 & 4) != 0) {
                        v189 = v13->f0x12754_16;
                        if (v13->f0x12378_16 != v189) {
                            v13->f0x12378_16 = v189;
                            v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v13->f0x12748_64 = 0;
        } else {
            if (v13->f0x12330_64 != (uint64_t)v175) {
                v13->f0x12330_64 = (uint64_t)v175;
                v190 = v13->f0x12520_64;
                v13->f0x12520_64 = v13->f0x123b0_64 == (uint64_t)v175 ? v190 & 0xfffffff37f46ffff : v190 | 0x800000000;
            }
            v191 = (struct s_141565b50_55 *)v175->f0x8_64;
            v192 = (struct s_141565b50_55 *)v13->f0x12328_64;
            if (v192 != v191) {
                if (v192 == NULL) {
                    v193 = 0x700001f0ff;
                } else {
                    v194 = (void *)v192->f0x30_64;
                    if (v194 == NULL) {
                        v195 = 4113;
                    } else {
                        v196 = (void *)v191->f0x30_64;
                        if (v196 == NULL) {
                            v195 = 4113;
                        } else if (*(uint64_u *)v194 != *(uint64_u *)v196) {
                            v195 = 4113;
                        } else if (v191->f0x50_8 != v192->f0x50_8) {
                            v195 = 4113;
                        } else {
                            v195 = 0;
                        }
                    }
                    v197 = (void *)v192->f0x38_64;
                    if (v197 == NULL) {
                        v195 = v195 | 0x2022;
                    } else {
                        v198 = (void *)v191->f0x38_64;
                        if (v198 == NULL) {
                            v195 = v195 | 0x2022;
                        } else if (*(uint64_u *)v197 != *(uint64_u *)v198) {
                            v195 = v195 | 0x2022;
                        } else if (v191->f0x51_8 != v192->f0x51_8) {
                            v195 = v195 | 0x2022;
                        }
                    }
                    v199 = (void *)v192->f0x40_64;
                    if (v199 == NULL) {
                        v195 = v195 | 0x4044;
                    } else {
                        v200 = (void *)v191->f0x40_64;
                        if (v200 == NULL) {
                            v195 = v195 | 0x4044;
                        } else if (*(uint64_u *)v199 != *(uint64_u *)v200) {
                            v195 = v195 | 0x4044;
                        } else if (v191->f0x52_8 != v192->f0x52_8) {
                            v195 = v195 | 0x4044;
                        }
                    }
                    v201 = (void *)v192->f0x48_64;
                    if (v201 == NULL) {
                        v202 = v195 | 0x8088;
                        v193 = v202 | 0x10000;
                    } else {
                        v203 = (void *)v191->f0x48_64;
                        if (v203 == NULL) {
                            v195 = v195 | 0x8088;
                        } else if (*(uint64_u *)v201 != *(uint64_u *)v203) {
                            v195 = v195 | 0x8088;
                        } else if (v191->f0x53_8 != v192->f0x53_8) {
                            v195 = v195 | 0x8088;
                        }
                        v193 = v195 | 0x10000;
                    }
                }
                v13->f0x12328_64 = (uint64_t)v191;
                v13->f0x12520_64 = v13->f0x12520_64 | v193;
            }
            sub_1454793f0(*(uint64_u *)&local_90[16], v13, *(uint8_t *)&g_14856437a, 0);
            v204 = (struct s_141565b50_48 *)a1->f0x58_64;
            if (v13->f0x12320_64 != 0) {
                v13->f0x12320_64 = 0;
                v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
            }
            if (v13->f0x12530_32 != 0) {
                *(v256_t *)((void *)v13 + 0x12500) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x124e0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x124c0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x124a0) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12480) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12460) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12440) = v256(0, 0, 0, 0);
                *(v256_t *)((void *)v13 + 0x12420) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12538) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12558) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12578) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12598) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x125b8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x125d8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x125f8) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v13 + 0x12618) = v256(0, 0, 0, 0);
                v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
            }
            v13->f0x12530_32 = 0;
            sub_14248d000(v13, v204, 0, __noarg);
            if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v13) != 0) {
                    v205 = (void *)v13->f0x12198_64;
                    while ((*(uint32_u *)v205 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v205, 0, 1);
                    }
                    sub_140056cb0(v13, __noarg, __noarg);
                }
            }
            v206 = (struct s_141565b50_46 *)v13->f0x12748_64;
            if (v206 != NULL) {
                v207 = v206->f0xa_8;
                if ((v207 & 0xf) != 0) {
                    if ((v207 & 1) != 0) {
                        v208 = v13->f0x12750_8;
                        if (v13->f0x1236c_8 != v208) {
                            v13->f0x1236c_8 = v208;
                            v209 = v13->f0x12520_64;
                            if (v13->f0x123ec_8 == v208) {
                                v210 = v209 & 0xfffffffffff7ffff;
                            } else {
                                v210 = v209 | 0x80000;
                            }
                            v13->f0x12520_64 = v210;
                        }
                    }
                    if ((v207 & 2) != 0) {
                        v211 = v13->f0x12752_16;
                        if (v13->f0x1236e_16 != v211) {
                            v13->f0x1236e_16 = v211;
                            v212 = v13->f0x12520_64;
                            if (v13->f0x123ee_16 == v211) {
                                v213 = v212 & 0xffffffffffefffff;
                            } else {
                                v213 = v212 | 0x100000;
                            }
                            v13->f0x12520_64 = v213;
                        }
                    }
                    if ((v207 & 8) != 0) {
                        v214 = v13->f0x12758_32;
                        if (v13->f0x12368_32 != v214) {
                            v13->f0x12368_32 = v214;
                            v215 = v13->f0x12520_64;
                            if (v13->f0x123e8_32 == v214) {
                                v216 = v215 & 0xfffffffffdffffff;
                            } else {
                                v216 = v215 | 0x2000000;
                            }
                            v13->f0x12520_64 = v216;
                        }
                    }
                    if ((v207 & 4) != 0) {
                        v217 = v13->f0x12754_16;
                        if (v13->f0x12378_16 != v217) {
                            v13->f0x12378_16 = v217;
                            v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                        }
                    }
                }
            }
            v13->f0x12748_64 = 0;
            if (v13->f0x12330_64 != 0) {
                v13->f0x12330_64 = 0;
                v218 = v13->f0x12520_64;
                if (v13->f0x123b0_64 == 0) {
                    v219 = v218 & 0xfffffff37f46ffff;
                } else {
                    v219 = v218 | 0x480b90000;
                }
                v13->f0x12520_64 = v219;
            }
        }
        v13->f0x1237c_8 = 0;
    }
    v220 = *(uint8_t *)&local_90[11];
    if (v13->f0x1236c_8 != v220) {
        v13->f0x1236c_8 = v220;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ec_8 != v220) << 19) | (v13->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v221 = *(uint16_u *)&local_90[14];
    v222 = *(uint8_t *)&local_90[10];
    if (v13->f0x1236e_16 != v221) {
        v13->f0x1236e_16 = v221;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123ee_16 != v221) << 20) | (v13->f0x12520_64 & 0xffffffffffefffff);
    }
    v223 = *(uint16_u *)&local_90[12];
    if (v13->f0x12378_16 != v223) {
        v13->f0x12378_16 = v223;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    if (v13->f0x1237d_8 != v222) {
        v13->f0x1237d_8 = v222;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != v222) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
    }
    return ((uint64_t)v12 & 0xffffffffffffff00) | (v31 ^ 1);
}
