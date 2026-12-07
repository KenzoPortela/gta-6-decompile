#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e5320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_1400841c0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9f90.h"
#include "americas/src/sub_story/game/system/system_14011c7c0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/network/network_140d60cc0.h"
#include "americas/src/sub_story/game/audio/audio_140d81f80.h"
#include "americas/src/sub_story/game/audio/audio_140d82230.h"
#include "americas/src/sub_story/game/audio/audio_140d82250.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_14180f5a0.h"
#include "americas/src/sub_story/game/task/ai_141824f40.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142057f10.h"
#include "americas/src/sub_story/game/peds/peds_1424a67a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145253450.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1418e5320(struct s_1408b8bd0_0 *a1, void *a2, uint64_t a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[176];

    v1 = a5;
    *(ptr_u *)&local_f8[8] = local_e8;
    *(uint64_u *)local_f8 = 22;
    sub_1408b8bd0(a1, a3, ((struct s_140003fc0_0 *)(local_f8)));
    v2 = *(uint64_u *)&local_f8[8];
    v3 = *(uint32_u *)&local_f8[4];
    local_108 = *(uint128_t *)a2;
    v4 = sub_1418e53e0(a1, &local_108, a3, v1, ((uint64_t)(a4)), 0, v2, v3, 0);
    *(uint32_u *)&local_f8[4] = 0;
    v5 = *(uint64_u *)&local_f8[8];
    if ((uint64_t)local_e8 != v5 && v5 != 0) {
        sub_144d9c130(v5);
        v4 = (uint32_t)v4;
    }
    return v4;
}

int32_t sub_1418e53e0(struct s_1418e53e0_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint64_t r14;
    struct s_1418e53e0_33 *v1;
    struct s_1418e53e0_34 *v2;
    uint64_t v3, v11, v20, v23, v34, v41, v42, v43, v44, v46, v47, v48, v49, v51, v58, v59, v60, v62,
        v63, v64, v65, v66, v68, v73, v74, v76, v79, v80, v82, v86, v87, v88, v90, v91, v93, v98, v101,
        v102, v107, v108, v109, v117, v118, v119, v120, v122, v127, v128, v130, v133, v136, v137, v138,
        v139, v140, v142, v144, v147, v150, v152, v153, v154, v155, v156, v157;
    uint128_t v4, v5, v7, v12, v14, v15, v16, v24, v26, v27, v28, v31, v32, v33, v37, v39, v40, v112;
    uint8_t v6, v8, v77, v78, v81, v103, v105, v131, v132, v151;
    uint32_t v9, v18, v21, v35, v38, v45, v50, v53, v54, v55, v56, v57, v100, v106, v114, v116, v135,
        v149;
    struct s_144e40a00_0 *v10;
    v256_t v13;
    float v17, v25;
    struct s_1418e53e0_35 *v19;
    struct s_1418e53e0_36 *v22;
    struct s_1418e53e0_37 *v29;
    void *v30, *v70, *v72, *v85, *v95, *v99, *v110, *v111, *v113, *v115, *v124, *v134, *v141, *v143, *v148;
    struct s_1418e53e0_38 *v36;
    int32_t v52;
    struct s_1418e53e0_47 *v61, *v69, *v71;
    uint16_t v67, v75, v92, v121, v129;
    struct s_140d60d70_1 *v83;
    struct s_1418e53e0_48 *v84;
    struct s_1418e53e0_50 *v89;
    struct s_1418e53e0_52 *v94, *v96;
    struct s_1418e53e0_53 *v97;
    bool v104;
    struct s_1418e53e0_46 *v123, *v125;
    struct s_1418e53e0_42 *v126;
    struct s_140d60d70_1 *v145;
    struct s_144f65500_0 *v146;
    uint8_t local_17b2[34];
    uint8_t local_1790[72];
    uint128_t local_1748;
    uint8_t local_1730[37];
    uint8_t local_1708[64];
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint128_t local_1668;
    uint128_t local_1658;
    uint128_t local_1648;
    uint128_t local_1638;
    uint8_t local_1628[16];
    uint128_t local_1618;
    uint128_t local_1608;
    uint8_t local_15f8[16];
    uint128_t local_15e8;
    uint128_t local_15d8;
    uint128_t local_15c8;
    uint128_t local_15b8;
    uint128_t local_15a8;
    uint8_t local_1598[1584];
    uint8_t local_f68[572];
    uint8_t local_d28[1584];
    uint8_t local_6f8[572];
    uint8_t local_4b8[1008];

    __chkstk();
    v1 = (struct s_1418e53e0_33 *)a9;
    v2 = (struct s_1418e53e0_34 *)a5;
    v3 = a4;
    *(uint16_u *)local_17b2 = a4;
    v4 = sub_144ef4340(v1);
    *(ptr_u *)&local_1790[40] = a2;
    if (v2 == NULL || v2->f0xe8_64 == 0) {
        v5 = *(uint128_t *)a2;
        v6 = v1 != NULL;
        local_1748 = v5;
        sub_140084520(a1, &local_1748, a3, ((struct s_140066da0_32 *)(local_1708)), ((uint64_t)(v1)));
        v7 = *(uint128_t *)&local_1708[48];
        *(uint32_u *)&local_17b2[2] = 0;
        if (v2 == NULL) {
            v8 = 0;
            goto L_b10;
        }
        v9 = 0;
    } else {
        v5 = *(uint128_t *)a2;
        v9 = (r14 & 0xffffffffffffff00) | (uint8_t)!((a3 >> 60) & 1);
        v6 = v1 != NULL;
        if ((((a3 & 0x1800000000000000) != 0x800000000000000) | (v1 == NULL)) != 0) {
            *(uint32_u *)&local_17b2[2] = 0;
        } else {
            v10 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v1->f0x9c_32, 0);
            if (v10 == NULL) {
                *(uint32_u *)&local_17b2[2] = 0;
            } else {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v10, local_1598,   &v11);
                v12 = *(uint32_u *)&g_14abbef4c;
                v5 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)local_1598, v5);
                *(uint32_u *)&local_17b2[2] = (v11 & 0xffffffffffffff00) | 1;
            }
        }
        local_1748 = v5;
        sub_140084520(a1, &local_1748, a3, ((struct s_140066da0_32 *)(local_1708)), ((uint64_t)(v1)));
        v7 = *(uint128_t *)&local_1708[48];
    }
    v13 = *(v256_u *)local_1708;
    *(v256_u *)(((char *)((void *)v2)) + 32) = *(v256_u *)&local_1708[32];
    *(v256_u *)v2 = v13;
    *(uint128_t *)(((char *)((void *)v2)) + 64) = v5;
    v2->f0x10c_8 = (uint8_t)sub_145253c00(a1->f0x30_8, a1->f0x9c_32);
    v8 = v9;
L_b10:
    v14 = v_fsub32x4(v5, v7);
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    if (v17 > 1000000.0f) {
        return 0;
    }
    if (a1->f0x30_8 == 3) {
        v18 = a1->f0x9c_32;
        v19 = (struct s_1418e53e0_35 *)sub_144fa1860(v18);
        if (v19 != NULL && (v19->f0xe64_8 & 1) != 0) {
            return 0;
        }
        v20 = sub_144ef6280(v18);
        if (v20 != 0) {
            if (*(int8_t *)(v20 + 138) < 0 || *(int8_t *)(v20 + 278) < 0) {
                return 0;
            }
        }
        if (v6 == 0) {
            v21 = v18;
        } else {
            v22 = (struct s_1418e53e0_36 *)a9;
            if (v22->f0x30_8 != 3) {
                v21 = v18;
            } else {
                if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a1) {
                    v21 = v18;
                } else {
                    if ((uint8_t)sub_145224af0(v22->f0x9c_32, a1) != 0) {
                        return 0;
                    }
                    v21 = a1->f0x9c_32;
                }
                if ((uint8_t)sub_142057f10(((struct s_1400016d0_33 *)(a9)), v21) != 0) {
                    return 0;
                }
            }
        }
        if (!((a3 >> 29) & 1)) {
            v23 = ((uint64_t)(sub_144f20050(v21)));
            if (v23 == 0) {
                v24 = 0x42700000;
            } else {
                v24 = sub_140080870(((struct class_146376fd0 *)(v23 + 24)), (uint16_t)a4, v4, 2, 1);
                v21 = a1->f0x9c_32;
            }
            if ((uint8_t)sub_144da28f0(v21) == 0) {
                v25 = as_f32((uint32_t)v24) * as_f32((uint32_t)v24);
                if ((a3 >> 40) & 1) {
                    v26 = v_fsub32x4(v7, v5);
                    v27 = v_fmul32x4(v26, v26);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v25) {
                        return 0;
                    }
                } else if (v17 > v25) {
                    return 0;
                }
            }
        }
    }
    if (((uint32_t)a3 & 0x1000400) == 0x1000000) {
        if (a1->f0x30_8 != 3) {
            v28 = v_fmul32x4(v14, (uint128_t)a1->f0x50_64);
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
                return 0;
            }
        } else {
            v29 = (struct s_1418e53e0_37 *)sub_144f20050(a1->f0x9c_32);
            if (v29 == NULL) {
                return 0;
            }
            v30 = ((char *)((void *)v29)) + 24;
            v31 = sub_1400841c0(((struct class_146376fd0 *)(v30)), (uint8_t)a4, v4);
            v32 = sub_140080870(((struct class_146376fd0 *)(v30)), (uint16_t)a4, v4, 2, 1);
            v33 = sub_140d82230(v29->f0x60_32, v29->f0x88_32, v32);
            *(uint64_u *)local_1790 = 0;
            if ((a3 >> 50) & 1) {
                if ((uint8_t)sub_14011c7c0(((struct s_1400016d0_33 *)(v29->f0x48_64)), local_1790) != 0) {
                    v34 = *(uint64_u *)local_1790;
                    local_15a8 = v5;
                    if ((uint8_t)sub_14180f5a0(((struct class_146376fd0 *)(v30)), &local_15a8, local_17b2, v4, v34) != 0) goto L_b44;
                    local_15b8 = v5;
                    if ((uint8_t)sub_141824f40(((struct class_146376fd0 *)(v30)), &local_15b8, local_17b2, v4, v34) != 0) goto L_b44;
                }
            }
            if ((a3 >> 16) & 1) {
                local_15c8 = v5;
                if ((uint8_t)sub_140d81f80(((struct class_146376fd0 *)(v30)), &local_15c8, v32) != 0) goto L_b44;
            }
            *(uint128_t *)local_1598 = 0;
            *(uint128_t *)local_d28 = 0;
            *(uint128_t *)local_4b8 = 0;
            sub_140cb3d60(((struct class_146376fd0 *)(v30)), (uint8_t)a4, local_1598, local_d28, ((uint64_t)(local_4b8)), ((uint64_t)(local_1730)));
            v35 = *(uint32_u *)local_1730;
            local_15d8 = v5;
            if ((uint8_t)sub_140d82250(local_1708, &local_15d8, v31, v32, (uint32_t)v33, ((uint64_t)(local_1598)), ((uint64_t)(local_d28)), ((uint64_t)(local_4b8)), v35) == 0) {
                v36 = (struct s_1418e53e0_38 *)a5;
                if (v36 == NULL) {
                    return 0;
                }
                if (!(as_f32((uint32_t)v31) * as_f32((uint32_t)v31) > v17)) {
                    v37 = cosf(*(uint32_u *)&local_d28[4]);
                } else {
                    v38 = *(uint32_u *)local_1598;
                    v39 = cosf(*(uint32_u *)&local_1598[4]);
                    v40 = cosf(v38);
                    v37 = insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40), as_f32((uint32_t)v39))), 0, 32);
                }
                v36->f0x108_32 = v37;
                return 0;
            }
        }
    }
L_b44:
    v41 = (uint64_t)((uint32_t)!((a3 >> 34) & 1) << 22) | 0x1a00000;
    *(uint64_u *)&local_17b2[26] = (a3 >> 35) & 1 ? (uint64_t)((uint32_t)v41 & 0xe00000) : v41;
    v42 = (uint32_t)!((a3 >> 12) & 1) << 13;
    v43 = v42 | 4;
    if ((a3 >> 17) & 1) {
        v44 = a5;
    } else {
        v44 = a5;
        if ((a3 >> 47) & 1) {
            v43 = v42 | 0x44;
        } else if ((a3 >> 8) & 1) {
            v43 = v42 | 0x84;
        } else {
            v43 = v42 | 0x20000c4;
        }
    }
    v45 = (uint32_t)a3 << 16;
    v46 = ((~(uint32_t)a3 << 14) & 0x10000000) | v43;
    v47 = (a3 >> 19) & 1 ? v46 | 0xa00 : v46;
    v48 = ((uint8_t)a3 & 1) == 0 ? v47 : ((a3 >> 41) & 1 ? v47 : v47 | 0x80000);
    *(uint64_u *)&local_1790[56] = (a3 >> 9) & 1 ? v48 & 0x80000 : v48;
    v49 = (uint64_t)((a3 & 0x2000040016) == 0) << 1;
    v50 = (a3 >> 13) & 1 ? (uint32_t)(v49 + 17) : (uint32_t)v49;
    if ((a3 >> 54) & 1) {
        v51 = v50 | 0x100;
    } else {
        v51 = (a3 >> 53) & 1 ? v50 : v50 + 512;
    }
    v52 = *(uint32_u *)&g_1476128e8;
    *(uint64_u *)&local_17b2[18] = v45 & 0x80000000;
    v53 = (uint32_t)(a3 >> 51) & 0x80;
    if (v52 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476128e8);
        if (*(uint32_u *)&g_1476128e8 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476128b0))->ctor(0x7bc3875c);
            *(ptr_u *)&g_1476128b0 = (void *)&g_146719cd0;
            *(uint16_u *)&g_1476128e0 = 1;
            v54 = *(uint32_u *)&g_1476128bc;
            if ((*(uint64_u *)&g_1476128d0 | *(uint64_u *)&g_1476128c0) == 0) {
                v55 = *(uint32_u *)&g_1476128b8;
            } else {
                v55 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476128d8))(&g_1476128c0);
            }
            *(uint8_t *)&g_1476128e0 = (uint8_t)sub_1409d3e70(v55 + v54, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_1424a6a50);
            sub_1455db934(&g_1476128e8);
            v44 = a5;
        }
    }
    v56 = v53 | (uint32_t)v51;
    *(uint64_u *)&local_1790[64] = v51;
    *(uint32_u *)&local_17b2[14] = ((uint32_t)a3 >> 5) & 1;
    v57 = (uint32_t)(a3 >> 61) & 1;
    *(uint64_u *)&local_1790[48] = ((uint64_t)v57 & 0xffffffffffffff00) | ((uint8_t)v57 & *(uint8_t *)&g_1476128e0);
    if (v8 == 0) {
        v58 = 0;
    } else {
        v59 = v44 + 112;
        *(ptr_u *)(v44 + 120) = (void *)sub_1400e9f90;
        *(uint64_u *)(v44 + 128) = v44;
        *(uint32_u *)&local_1598[1552] = 0;
        *(uint128_u *)&local_1598[1560] = 0;
        *(ptr_u *)&local_1598[1576] = local_f68;
        *(uint32_u *)&local_1598[1568] = 6;
        *(uint64_u *)&local_f68[48] = 128;
        *(uint32_u *)&local_f68[568] = 0;
        sub_1409893b0(((struct s_140095710_0 *)(local_1598)));
        *(uint64_u *)&local_1598[1144] = *(uint64_u *)&local_17b2[26];
        *(uint64_u *)&local_1598[1560] = v59;
        v60 = v44 + 144;
        if (*(uint32_u *)v60 == 3) {
            sub_144e71130(*(uint32_u *)(v44 + 136));
            *(uint16_u *)(v44 + 142) = 0;
            *(uint32_u *)v60 = 0;
            v61 = ((struct s_1400dd220_37 *)(*(ptr_u *)v59));
            if (v61 == NULL) goto L_b143;
            v62 = v44 + 140;
            memset(v61, 0, (uint32_t)*(uint16_u *)v62 << 6);
            if (*(uint16_u *)v62 != 0) {
                v63 = 0;
                v64 = 42;
                do {
                    v63 = v63 + 1;
                    v65 = *(uint64_u *)v59 + v64;
                    *(uint64_u *)(v65 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v65 = 0;
                    *(uint16_u *)(v65 - 2) = 0xffff;
                    v64 = v64 + 64;
                } while (v63 < *(uint16_u *)v62);
            }
        }
        v66 = *(uint64_u *)v59;
        if (v66 == 0) {
        L_b143:
            sub_144ec6720();
            v67 = *(uint16_u *)(v44 + 140);
            v68 = (uint32_t)v67 << 6;
            v69 = (struct s_1418e53e0_47 *)sub_144f97130(v68);
            if (v67 != 0 && v69 != NULL) {
                v70 = ((char *)((void *)v69)) + v68;
                v71 = v69;
                do {
                    *(v256_u *)(((char *)((void *)v71)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v71 = v256(0, 0, 0, 0);
                    v71->f0x20_64 = 0xffffffff00000000;
                    v71->f0x28_16 = 0xffff;
                    v71 = ((struct s_1400dd220_37 *)(((char *)((void *)v71)) + 64));
                } while (v71 != v70);
            }
            *(ptr_u *)v59 = v69;
            sub_144ec6670();
            *(uint8_t *)(v44 + 148) = 1;
            v66 = *(uint64_u *)v59;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1598)), ((void *)(v66)), *(uint16_u *)(v44 + 140), 0);
        *(uint64_u *)(*(uint64_u *)local_1598 + 16) = v59;
        v72 = (void *)sub_144febb80(local_1598);
        local_1668 = v5;
        local_1658 = v7;
        ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v72, &local_1658, &local_1668, 0);
        sub_1451ae770(((struct s_140095710_0 *)(local_1598)), ((void *)(a7)), a8, *(uint32_u *)&local_17b2[14]);
        v73 = *(uint64_u *)&local_17b2[18];
        *(uint64_u *)&local_1598[1136] = *(uint64_u *)&local_1790[56];
        *(uint64_u *)&local_1598[1152] = v73;
        *(uint32_u *)&local_f68[568] = v56;
        if ((int8_t)v56 < 0) {
            v74 = *(uint64_u *)local_1598 + 31;
            *(uint8_t *)v74 = *(uint8_t *)v74 | 4;
        }
        v75 = *(uint64_u *)&local_1790[64];
        if ((v75 >> 8) & 1) {
            v76 = *(uint64_u *)local_1598;
            v77 = (*(uint8_t *)(v76 + 31) & 0xfc) | 2;
        } else {
            v76 = *(uint64_u *)local_1598;
            v78 = *(uint8_t *)(v76 + 31) & 0xfc;
            if ((v75 >> 9) & 1) {
                v77 = v78 | 1;
            } else {
                v77 = v78;
            }
        }
        v79 = v76 + 31;
        *(uint8_t *)v79 = v77;
        v80 = sub_1452b3730(v56);
        v81 = *(uint8_t *)&local_1790[48];
        *(uint64_u *)(v76 + 8) = v80;
        if (v81 != 0) {
            *(uint8_t *)v79 = v77 | 0x20;
        }
        if ((a3 & 0x10000000000000) != 0) {
            *(uint64_u *)local_d28 = 0;
            *(ptr_u *)&local_d28[8] = (void *)sub_14012c050;
            sub_1451ae500(((struct s_140095710_0 *)(local_1598)), local_d28);
        }
        sub_1400d0610(((struct s_140095710_0 *)(local_1598)), 1);
        if ((a3 & 0x20000000000) != 0) {
            v82 = v44 + 152;
            *(ptr_u *)(v44 + 160) = (void *)sub_1400e9f90;
            *(uint64_u *)(v44 + 168) = v44;
            *(uint32_u *)&local_d28[1552] = 0;
            *(uint128_u *)&local_d28[1560] = 0;
            *(ptr_u *)&local_d28[1576] = local_6f8;
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_6f8[568] = 0;
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_d28)));
            v83 = (struct s_140d60d70_1 *)a9;
            local_1688 = v5;
            local_1678 = v7;
            sub_140d60cc0(a1, v83, &local_1678, &local_1688, ((uint64_t)(local_d28)));
            *(uint64_u *)&local_d28[1560] = v82;
            if (*(uint32_u *)(v44 + 184) == 3) {
                v84 = (struct s_1418e53e0_48 *)a5;
                sub_144e71130(v84->f0xb0_32);
                v84->f0xb6_16 = 0;
                v84->f0xb8_32 = 0;
                v85 = (void *)v84->f0x98_64;
                if (v85 == NULL) goto L_b153;
                v86 = a5 + 180;
                memset(v85, 0, (uint32_t)*(uint16_u *)v86 << 6);
                if (*(uint16_u *)v86 != 0) {
                    v87 = 0;
                    v88 = 42;
                    do {
                        v89 = (struct s_1418e53e0_50 *)a5;
                        v87 = v87 + 1;
                        v90 = v89->f0x98_64 + v88;
                        *(uint64_u *)(v90 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v90 = 0;
                        *(uint16_u *)(v90 - 2) = 0xffff;
                        v88 = v88 + 64;
                    } while (v87 < v89->f0xb4_16);
                }
            }
            v91 = *(uint64_u *)v82;
            if (v91 == 0) {
            L_b153:
                sub_144ec6720();
                v92 = *(uint16_u *)(a5 + 180);
                v93 = (uint32_t)v92 << 6;
                v94 = (struct s_1418e53e0_52 *)sub_144f97130(v93);
                if (v92 != 0 && v94 != NULL) {
                    v95 = ((char *)((void *)v94)) + v93;
                    v96 = v94;
                    do {
                        *(v256_u *)(((char *)((void *)v96)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v96 = v256(0, 0, 0, 0);
                        v96->f0x20_64 = 0xffffffff00000000;
                        v96->f0x28_16 = 0xffff;
                        v96 = ((struct s_1400dd220_37 *)(((char *)((void *)v96)) + 64));
                    } while (v96 != v95);
                }
                v97 = (struct s_1418e53e0_53 *)a5;
                v97->f0x98_64 = (uint64_t)v94;
                sub_144ec6670();
                v97->f0xbc_8 = 1;
                v91 = v97->f0x98_64;
            }
            v98 = a5;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_d28)), ((void *)(v91)), *(uint16_u *)(v98 + 180), 0);
            v99 = (void *)a7;
            v100 = a8;
            v101 = *(uint32_u *)&local_17b2[14];
            *(uint64_u *)(*(uint64_u *)local_d28 + 16) = v82;
            sub_1451ae770(((struct s_140095710_0 *)(local_d28)), v99, v100, v101);
            *(uint64_u *)&local_d28[1152] = *(uint64_u *)&local_17b2[18];
            *(uint64_u *)&local_d28[1144] = *(uint64_u *)&local_17b2[26];
            sub_1400d0610(((struct s_140095710_0 *)(local_d28)), 1);
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_d28[1572] = 0;
            v102 = *(uint64_u *)&local_d28[1576];
            if ((uint64_t)local_6f8 != v102 && v102 != 0) {
                sub_144d9c130(v102);
            }
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_d28[1576] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_d28)));
            if (*(uint32_u *)(v98 + 144) == 2) {
                if (*(uint8_t *)&local_17b2[2] != 0) goto L_b78;
                v103 = 1;
                v58 = 0;
                goto L_b79;
            }
            v104 = *(uint32_u *)(v98 + 184) == 2;
            v76 = (uint64_t)local_d28;
            v44 = v98;
        } else {
            v104 = *(uint32_u *)v60 == 2;
            v98 = (uint64_t)local_f68;
        }
        v105 = !v104;
        if ((((uint8_t)*(uint32_u *)&local_17b2[2] ^ 1) | v105) != 0) {
            v103 = v104;
            v58 = (v98 & 0xffffffffffffff00) | v105;
        } else {
            v98 = v44;
        L_b78:
            v106 = a8;
            v107 = a9;
            v108 = a6;
            a3 = (a3 & 0xe7ffffffffffffff) | 0x1000000000000000;
            v109 = a7;
            local_15e8 = *(uint128_t *)*(uint64_u *)&local_1790[40];
            v58 = (uint32_t)sub_1418e53e0(a1, &local_15e8, a3, v3, v98, v108, v109, v106, v107);
            v103 = 0;
        }
    L_b79:
        *(uint64_u *)&local_f68[48] = 128;
        *(uint32_u *)&local_1598[1572] = 0;
        v110 = *(ptr_u *)&local_1598[1576];
        if ((void *)local_f68 != v110 && v110 != NULL) {
            sub_144d9c130(((uint64_t)(v110)));
        }
        *(uint32_u *)&local_1598[1568] = 6;
        *(uint64_u *)&local_1598[1576] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_1598)));
        if (v103 == 0) {
            return v58;
        }
    }
    *(uint64_u *)&local_17b2[2] = v56;
    *(v256_u *)&local_4b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_4b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[40] = 0xffff;
    *(v256_u *)&local_4b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[104] = 0xffff;
    *(v256_u *)&local_4b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[168] = 0xffff;
    *(v256_u *)&local_4b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[232] = 0xffff;
    *(v256_u *)&local_4b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[296] = 0xffff;
    *(v256_u *)&local_4b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[360] = 0xffff;
    *(v256_u *)&local_4b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[424] = 0xffff;
    *(v256_u *)&local_4b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[488] = 0xffff;
    *(v256_u *)&local_4b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[552] = 0xffff;
    *(v256_u *)&local_4b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[616] = 0xffff;
    *(v256_u *)&local_4b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[680] = 0xffff;
    *(v256_u *)&local_4b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[744] = 0xffff;
    *(v256_u *)&local_4b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[808] = 0xffff;
    *(v256_u *)&local_4b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[872] = 0xffff;
    *(v256_u *)&local_4b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[936] = 0xffff;
    *(v256_u *)&local_4b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_4b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_4b8[1000] = 0xffff;
    *(ptr_u *)local_1790 = local_4b8;
    *(uint32_u *)&local_1598[1552] = 0;
    *(uint128_u *)&local_1790[8] = 0;
    *(uint64_u *)&local_1790[24] = 0x10ffffffff;
    *(uint32_u *)&local_1790[32] = 0;
    *(uint128_u *)&local_1598[1560] = 0;
    *(ptr_u *)&local_1598[1576] = local_f68;
    *(uint32_u *)&local_1598[1568] = 6;
    *(uint64_u *)&local_f68[48] = 128;
    *(uint32_u *)&local_f68[568] = 0;
    *(uint8_t *)&local_1790[36] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_1598)));
    v111 = *(ptr_u *)&local_1790[40];
    *(uint64_u *)&local_1598[1144] = *(uint64_u *)&local_17b2[26];
    v112 = *(uint128_t *)v111;
    v113 = (void *)sub_144febb80(local_1598);
    local_16a8 = v112;
    local_1698 = v7;
    sub_1451ae4b0(v113, &local_1698, &local_16a8);
    v114 = *(uint32_u *)&local_1790[32];
    *(ptr_u *)&local_1598[1560] = local_1790;
    if (v114 == 3) {
        sub_144e71130(*(uint32_u *)&local_1790[24]);
        *(uint16_u *)&local_1790[30] = 0;
        *(uint32_u *)&local_1790[32] = 0;
        v115 = *(ptr_u *)local_1790;
        if (v115 == NULL) {
            v116 = *(uint64_u *)&local_17b2[2];
            goto L_b133;
        }
        memset(v115, 0, (uint32_t)*(uint16_u *)&local_1790[28] << 6);
        if (*(uint16_u *)&local_1790[28] != 0) {
            v117 = 0;
            v118 = 42;
            do {
                v117 = v117 + 1;
                v119 = *(uint64_u *)local_1790 + v118;
                *(uint64_u *)(v119 - 10) = 0xffffffff00000000;
                *(uint8_t *)v119 = 0;
                *(uint16_u *)(v119 - 2) = 0xffff;
                v118 = v118 + 64;
            } while (v117 < *(uint16_u *)&local_1790[28]);
        }
    }
    v120 = *(uint64_u *)local_1790;
    v116 = *(uint64_u *)&local_17b2[2];
    if (v120 == 0) {
    L_b133:
        sub_144ec6720();
        v121 = *(uint16_u *)&local_1790[28];
        v122 = (uint32_t)v121 << 6;
        v123 = (struct s_1418e53e0_46 *)sub_144f97130(v122);
        if (v121 != 0 && v123 != NULL) {
            v124 = ((char *)((void *)v123)) + v122;
            v125 = v123;
            do {
                *(v256_u *)(((char *)((void *)v125)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v125 = v256(0, 0, 0, 0);
                v125->f0x20_64 = 0xffffffff00000000;
                v125->f0x28_16 = 0xffff;
                v125 = ((struct s_1400dd220_37 *)(((char *)((void *)v125)) + 64));
            } while (v125 != v124);
        }
        *(ptr_u *)local_1790 = v123;
        sub_144ec6670();
        *(uint8_t *)&local_1790[36] = 1;
        v120 = *(uint64_u *)local_1790;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1598)), ((void *)(v120)), *(uint16_u *)&local_1790[28], 0);
    v126 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_1598));
    v127 = *(uint64_u *)&local_1790[56];
    v128 = *(uint64_u *)&local_17b2[18];
    v126->f0x10_64 = (uint64_t)local_1790;
    *(uint64_u *)&local_1598[1136] = v127;
    *(uint64_u *)&local_1598[1152] = v128;
    *(uint32_u *)&local_f68[568] = v116;
    if ((int8_t)v116 < 0) {
        v126->f0x1f_8 = v126->f0x1f_8 | 4;
    }
    v129 = *(uint64_u *)&local_1790[64];
    v130 = a5;
    if ((v129 >> 8) & 1) {
        v131 = (v126->f0x1f_8 & 0xfc) | 2;
    } else {
        v132 = v126->f0x1f_8 & 0xfc;
        if ((v129 >> 9) & 1) {
            v131 = v132 | 1;
        } else {
            v131 = v132;
        }
    }
    v126->f0x1f_8 = v131;
    v133 = sub_1452b3730(v116);
    v134 = (void *)a7;
    v135 = a8;
    v136 = *(uint32_u *)&local_17b2[14];
    v126->f0x8_64 = v133;
    sub_1451ae770(((struct s_140095710_0 *)(local_1598)), v134, v135, v136);
    if (*(uint8_t *)&local_1790[48] != 0) {
        v137 = *(uint64_u *)local_1598 + 31;
        *(uint8_t *)v137 = *(uint8_t *)v137 | 0x20;
    }
    if ((a3 & 0x10000000000000) != 0) {
        *(uint64_u *)local_d28 = 0;
        *(ptr_u *)&local_d28[8] = (void *)sub_14012c050;
        sub_1451ae500(((struct s_140095710_0 *)(local_1598)), local_d28);
    }
    sub_1400d0610(((struct s_140095710_0 *)(local_1598)), 0);
    if (*(uint16_u *)&local_1790[30] != 0 || ((uint32_t)a3 & 1) != 0) {
        v138 = v130 + 80;
        v139 = v130 != 0 ? v138 : (uint64_t)local_15f8;
        v140 = ((uint64_t)(sub_144febb80(local_1598)));
        v141 = (void *)(v140 + 64);
        v142 = a6;
        local_1608 = *(uint128_t *)v141;
        v143 = (void *)(v140 + 48);
        v144 = a9;
        local_1618 = *(uint128_t *)v143;
        if ((uint8_t)sub_140c60ff0(((struct s_140c60ff0_0 *)(local_1790)), a3, v142, v139, 0, v144, ((uint64_t)(a1)), v130, ((uint64_t)(&local_1618)), ((uint64_t)(&local_1608))) == 0) {
            v58 = 0;
        } else if ((a3 & 0x20000000000) == 0) {
            v58 = (v58 & 0xffffffffffffff00) | 1;
        } else {
            *(uint32_u *)&local_d28[1552] = 0;
            *(uint128_u *)&local_d28[1560] = 0;
            *(ptr_u *)&local_d28[1576] = local_6f8;
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_6f8[568] = 0;
            sub_1415c8a40(((struct s_14129fec0_0 *)(local_d28)));
            v145 = (struct s_140d60d70_1 *)a9;
            local_16c8 = *(uint128_t *)*(uint64_u *)&local_1790[40];
            local_16b8 = v7;
            sub_140d60cc0(a1, v145, &local_16b8, &local_16c8, ((uint64_t)(local_d28)));
            *(ptr_u *)&local_d28[1560] = local_1730;
            *(ptr_u *)local_1730 = local_4b8;
            *(uint128_u *)&local_1730[8] = 0;
            *(uint64_u *)&local_1730[24] = 0x8ffffffff;
            v146 = ((struct class_146208640 *)(*(ptr_u *)local_d28));
            *(uint32_u *)&local_1730[32] = 0;
            *(uint8_t *)&local_1730[36] = 0;
            sub_144f65500(v146, local_4b8, 8, 0);
            v147 = *(uint64_u *)&local_17b2[26];
            v148 = (void *)a7;
            v149 = a8;
            v150 = *(uint32_u *)&local_17b2[14];
            *(ptr_u *)(*(uint64_u *)local_d28 + 16) = local_1730;
            *(uint64_u *)&local_d28[1144] = v147;
            sub_1451ae770(((struct s_140095710_0 *)(local_d28)), v148, v149, v150);
            *(uint64_u *)&local_d28[1152] = *(uint64_u *)&local_17b2[18];
            sub_1400d0610(((struct s_140095710_0 *)(local_d28)), 0);
            if (*(uint16_u *)&local_1730[30] == 0) {
                v151 = 1;
            } else {
                v152 = a5;
                v153 = a6;
                local_1638 = *(uint128_t *)v141;
                v154 = a9;
                local_1648 = *(uint128_t *)v143;
                v155 = sub_140c60ff0(((struct s_140c60ff0_0 *)(local_1730)), a3, v153, v152 == 0 ? (uint64_t)local_1628 : v138, 0, v154, ((uint64_t)(a1)), v152, ((uint64_t)(&local_1648)), ((uint64_t)(&local_1638)));
                v151 = v155;
                v58 = (v58 & 0xffffffffffffff00) | ((uint8_t)v58 & (uint8_t)v155);
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_1730)));
            *(uint64_u *)&local_6f8[48] = 128;
            *(uint32_u *)&local_d28[1572] = 0;
            v156 = *(uint64_u *)&local_d28[1576];
            if ((uint64_t)local_6f8 != v156 && v156 != 0) {
                sub_144d9c130(v156);
            }
            *(uint32_u *)&local_d28[1568] = 6;
            *(uint64_u *)&local_d28[1576] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_d28)));
            if (v151 != 0) {
                v58 = (v58 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v58 = (v58 & 0xffffffffffffff00) | 1;
    }
    *(uint64_u *)&local_f68[48] = 128;
    *(uint32_u *)&local_1598[1572] = 0;
    v157 = *(uint64_u *)&local_1598[1576];
    if ((uint64_t)local_f68 != v157 && v157 != 0) {
        sub_144d9c130(v157);
    }
    *(uint32_u *)&local_1598[1568] = 6;
    *(uint64_u *)&local_1598[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1598)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1790)));
    return v58;
}
