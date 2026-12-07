#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d58930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1e90.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/peds/peds_1406bbfe0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a0c400.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_141407ea0.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/animation/animation_14171f840.h"
#include "americas/src/sub_story/game/system/system_14171f9b0.h"
#include "americas/src/sub_story/game/camera/camera_141789ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b977e0.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/animation/animation_142077b90.h"
#include "americas/src/sub_story/game/animation/animation_142077cb0.h"
#include "americas/src/sub_story/game/animation/animation_1420b1f40.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/animation/animation_142567830.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_14536aba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6460.h"
#include "americas/src/sub_story/game/peds/peds_1455ceaa0.h"
#include "americas/src/sub_story/game/task/ai_14594ee50.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20e20.h"

void sub_141d58930(uint32_t a1, void *a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11, uint8_t a12, uint64_t a13, uint8_t a14)
{
    uint32_t v1;
    uint64_t v2, v4, v9, v10;
    uint8_t v3, v5, v6, v7, v12, v13, v14;
    struct s_145b20e20_0 *v8;
    struct s_141d58930_32 *v11;
    uint8_t local_89;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    v2 = a11;
    v3 = a10;
    v4 = a9;
    v5 = a8;
    v6 = a7;
    v7 = a6;
    local_89 = a3;
    v8 = (struct s_145b20e20_0 *)sub_141d58ac0(a1);
    if (v8 != NULL) {
        v9 = a13;
        local_78 = *(uint128_t *)a2;
        sub_145b20e20(v8, ((uint64_t)(&local_78)), a4, v1, v7, v6, v5, v4, v3, v2, v9);
    } else {
        v10 = a13;
        v11 = (struct s_141d58930_32 *)sub_14504f500(a1);
        if (v11 != NULL) {
            v12 = a14;
            v13 = a6;
            v14 = (uint8_t)((*(uint32_u *)(*(uint64_u *)(v11->f0x18_64 + 16) + 364) >> 17) & 1) | a12;
            local_88 = *(uint128_t *)a2;
            sub_141d58b10(v11, ((uint64_t)(&local_88)), local_89, a4, v1, v13, v6, v5, v4, v3, v2, v14, v10, v12);
        }
    }
    return;
}

void *sub_141d58ac0(uint32_t a1)
{
    uint16_t v1;
    struct s_141d58ac0_32 *v2;

    if ((a1 & 0x3e0000) == 0x80000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 18) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140b4a4a0_33 *)(*(ptr_u *)&g_14abbe040));
            return (void *)(v1 * v2->f0x128_64 + v2->f0x120_64);
        }
    }
    return NULL;
}

void sub_141d58b10(struct s_141d58b10_0 *a1, uint64_t a2, uint8_t a3, uint128_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11, uint8_t a12, uint64_t a13, uint8_t a14)
{
    uint64_t v1, v4, v20, v25, v39, v43, v58, v59, v62, v71, v73, v111, v126;
    struct s_141d58b10_32 *v2;
    struct s_141d58b10_33 *v3;
    struct s_141d58b10_34 *v5, *v19;
    bool v6, v22, v51, v52, v80, v81, v84;
    v256_t v7, v8, v9, v10, v11, v12;
    struct s_141d58b10_35 *v13;
    struct s_141d58b10_36 *v14;
    struct s_141d58b10_37 *v15, *v94;
    uint32_t v16, v26, v37, v38, v40, v60, v61, v70, v74, v75, v76, v107, v110, v113, v114, v117, v118,
        v119, v120;
    struct s_141d58b10_38 *v17;
    struct class_146528920 *v18;
    struct s_141d58b10_39 *v21;
    struct s_141d58b10_41 *v23;
    struct s_141d58b10_40 *v24;
    struct s_141d58b10_43 *v27;
    uint128_t v28, v30, v31, v32, v33, v34, v35, v36, v53, v86, v88, v91, v93, v97, v98, v99, v100, v104;
    struct s_141d58b10_44 *v29;
    uint8_t v41, v42, v49, v50, v54, v56, v57, v63, v66, v78, v79, v89, v122, v123;
    struct s_141d58b10_50 *v44;
    struct s_141d58b10_49 *v45;
    float v46, v82, v95, v96;
    struct s_14254b870_0 *v47;
    struct s_141d58b10_52 *v48;
    struct s_141d58b10_54 *v55;
    void *v64, *v77, *v83, *v87, *v103, *v106, *v121;
    struct s_141d58b10_55 *v65;
    struct s_141d58b10_45 *v67;
    struct s_141d58b10_56 *v68;
    struct s_141d58b10_46 *v69, *v85;
    struct s_141d58b10_57 *v72;
    struct s_141d58b10_59 *v90;
    struct s_1416ff9f0_0 *v92;
    struct s_1401e3b80_0 *v101;
    struct s_141d58b10_60 *v102;
    struct s_141d58b10_62 *v105;
    struct s_141d58b10_63 *v108;
    struct s_141d58b10_64 *v109;
    struct s_141d58b10_65 *v112;
    struct s_141d58b10_67 *v115;
    struct s_141d58b10_68 *v116;
    struct s_141d58b10_66 *v124;
    struct s_1413b7360_0 *v125;
    struct s_141063c80_0 *v127;
    uint8_t local_1c2;
    uint8_t local_1c1;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint128_t local_188;
    uint8_t local_178[128];
    uint8_t local_f8[16];
    uint8_t local_e8[32];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x8_64;
    local_1c1 = a3;
    local_1b8 = a2;
    v2 = (struct s_141d58b10_32 *)(v1 & 0xfffffffffffffff0);
    v3 = (struct s_141d58b10_33 *)sub_144eaa5a0(v2->f0x9c_32);
    v4 = ((uint64_t)(sub_1407b2900(a1->f0x2c_32)));
    v5 = (struct s_141d58b10_34 *)v2->f0x38_64;
    local_1a8 = v4;
    v6 = v3 == NULL;
    if (v6) {
        sub_1411505b0(((struct s_1411505b0_0 *)(local_178)));
    } else {
        v7 = *(v256_u *)(((char *)((void *)v3)) + 4384);
        v8 = *(v256_u *)(((char *)((void *)v3)) + 4416);
        v9 = *(v256_u *)(((char *)((void *)v3)) + 4448);
        *(v256_u *)&local_178[96] = *(v256_u *)(((char *)((void *)v3)) + 4480);
        *(v256_u *)&local_178[64] = v9;
        *(v256_u *)&local_178[32] = v8;
        *(v256_u *)local_178 = v7;
    }
    v10 = *(v256_u *)local_178;
    v11 = *(v256_u *)&local_178[32];
    v12 = *(v256_u *)&local_178[64];
    *(v256_u *)(((char *)((void *)a1)) + 480) = *(v256_u *)&local_178[96];
    *(v256_u *)(((char *)((void *)a1)) + 448) = v12;
    *(v256_u *)(((char *)((void *)a1)) + 416) = v11;
    *(v256_u *)(((char *)((void *)a1)) + 384) = v10;
    sub_1450f0720(((struct s_1450f0720_0 *)(local_178)), v5);
    v13 = ((struct s_140095710_34 *)(*(ptr_u *)&local_178[8]));
    v14 = ((struct s_141d58b10_36 *)(*(ptr_u *)&local_178[16]));
    while (v13 != NULL) {
        v13->f0x1f_8 = v13->f0x1f_8 | 4;
        if (v14 == NULL) break;
        v14 = (struct s_141d58b10_36 *)v14->f0xa0_64;
        if (v14 == NULL) break;
        v13 = (struct s_141d58b10_35 *)v14->f0x80_64;
    }
    local_1a0 = (uint64_t)local_178;
    sub_140735f40(((struct s_1400554e0_0 *)(local_178)));
    sub_141789ca0(((struct s_14002cd70_0 *)(v2->f0x20_64)), ((void *)(v2->f0x38_64)), 1);
    if ((v5->f0x19_8 & 0x10) == 0) {
        v5->f0x101_8 = v5->f0x101_8 & 0xfd;
    }
    v15 = (struct s_141d58b10_37 *)v5->f0x8_64;
    sub_1454b6460(v15, 0, sub_1455ceaa0(v15, 0) & 0xfffffffffffffdff);
    v5->f0x19_8 = v5->f0x19_8 | 4;
    v16 = v2->f0x9c_32;
    v17 = (struct s_141d58b10_38 *)((void * (*)(FD_ANYARGS))sub_14536aba0)(v16, 0);
    if (*(uint8_t *)&g_1495871c8 == 0) {
        v18 = (struct class_146528920 *)((void * (*)(FD_ANYARGS))sub_144dd11e0)(v16, 0);
        if (v18 != NULL) {
            v19 = (struct s_141d58b10_34 *)v2->f0x38_64;
            if (v19 == NULL) {
                v20 = 0;
            } else {
                v20 = (uint64_t)((v19->f0x18_8 & 0x20) >> 5) * 3;
            }
            ((struct class_146528920 *)(v18))->vf59(0, v20, 0);
        }
    } else {
        *(ptr_u *)local_178 = local_e8;
        *(ptr_u *)&local_178[8] = (void *)sub_143b04d40;
        *(ptr_u *)&local_178[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_e8 = v2;
        *(ptr_u *)&local_178[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
    }
    v21 = (struct s_141d58b10_39 *)sub_14041e240(a1->f0x2c_32);
    v22 = v21 == NULL;
    if (!v22) {
        if ((uint8_t)sub_144da28f0(v21->f0x9c_32) != 0) {
            v17->f0x278_32 = 0x4041f07c;
        }
    }
    if (v6) {
        v23 = NULL;
    } else {
        v24 = (struct s_141d58b10_40 *)v3->f0x28_64;
        if (v24 == NULL) {
            v23 = NULL;
        } else {
            v23 = (struct s_141d58b10_41 *)v24->f0x28_64;
        }
    }
    if (v22) {
        a1->f0x30c_8 = 0;
    } else {
        v25 = sub_144da28f0(v21->f0x9c_32);
        if (v23 == NULL) {
            a1->f0x30c_8 = 0;
        } else if ((uint8_t)v25 == 0) {
            a1->f0x30c_8 = 0;
        } else {
            v26 = *(uint32_u *)(v23->f0x10_64 + 844) & 0x80000;
            a1->f0x30c_8 = (uint8_t)(v26 >> 19);
            if (v26 != 0) {
                *(uint32_u *)&g_149254968 = *(uint32_u *)&g_149254968 + 1;
            }
        }
    }
    if (v17->f0x278_f32 > 0.0f) {
        sub_143af2750(a1, 1);
    }
    if ((uint8_t)sub_140266630(((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
        v5->f0xfa_8 = v5->f0xfa_8 | 1;
        if ((v5->f0x19_8 & 0x10) == 0) {
            v5->f0x101_8 = v5->f0x101_8 & 0xf5;
        }
        v27 = (struct s_141d58b10_43 *)sub_144faf160(v2->f0x9c_32);
        if (v27 != NULL) {
            v27->f0xbb_8 = 1;
        }
    }
    sub_142077b90(a1);
    v28 = *(uint128_t *)(((char *)((void *)v5)) + 128);
    v29 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v5->f0x8_64 + 32)));
    v30 = v29->f0x54_32;
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v29->f0x58_32;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v28);
    v36 = v29->f0x50_32;
    *(uint128_t *)(((char *)((void *)a1)) + 736) = v_fmuladd32x4(v33, *(uint128_u *)(((char *)((void *)v5)) + 112), v_fmuladd32x4(v31, *(uint128_u *)(((char *)((void *)v5)) + 96), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v5)) + 80), v35)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5, v35, v31, v33)   != 0 && *(int32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 364) >= 0) {
        v5->f0x1b9_8 = v5->f0x1b9_8 | 0x80;
    }
    v37 = *(uint32_u *)&g_14abbef44;
    local_1b0 = (uint64_t)v23;
    a1->f0x224_32 = v37;
    v38 = v2->f0x9c_32;
    v39 = ((uint64_t)(sub_144eaa5c0(v38)));
    if (v39 == 0) {
        v40 = v38;
    } else {
        sub_1410197f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 536))), ((void *)(v39)));
        v40 = v2->f0x9c_32;
    }
    v41 = a12;
    v42 = a10;
    if ((uint8_t)sub_1404e1e90(v40) != 0) {
        sub_142bf8d70(v40, 0);
    }
    v43 = a1->f0x20_64 & 0xffffffff9fffffee;
    a1->f0x2c4_32 = 3;
    a1->f0x20_64 = ((uint32_t)v42 << 2) | v43 | 0x20000001;
    v17->f0x270_64 = 0xbf80000000000000;
    v17->f0x282_8 = 0;
    if (((v41 ^ 1) | !(0.0f > as_f32((uint32_t)a4))) != 0) {
        v44 = (struct s_141d58b10_50 *)local_1b0;
        v45 = (struct s_141d58b10_49 *)local_1a8;
    } else {
        v45 = (struct s_141d58b10_49 *)local_1a8;
        v44 = (struct s_141d58b10_50 *)local_1b0;
        v46 = *(float_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 112);
        if (v46 > 0.0f) {
            a4 = (uint128_t)as_u32(v46);
        }
    }
    sub_142077cb0(a1, a4);
    if (v44 != NULL) {
        if (as_f32((uint32_t)a4) > 0.0f && (*(uint32_u *)(v44->f0x10_64 + 844) & 0x4000000) != 0) {
            v47 = (struct s_14254b870_0 *)sub_14523f870(v2->f0x9c_32);
            if (v47 != NULL) {
                sub_14254b870(v47, a4);
            }
        }
        if (v44->f0x118_16 != 0) {
            v48 = ((struct s_141d58b10_52 *)(*(ptr_u *)v44->f0x110_64));
            if (v48 != NULL) {
                if ((*(uint32_u *)(v48->f0x10_64 + 28) & 0xfffffffe) == 2 && *(int8_t *)(v44->f0x10_64 + 842) <= -1) {
                    v5->f0xfa_8 = v5->f0xfa_8 | 1;
                }
            }
        }
    }
    v49 = a1->f0x20_8;
    local_198 = (uint64_t)v17;
    v50 = v49 & 2;
    v51 = !f32_unordered(as_f32((uint32_t)a4), 0.0f);
    v52 = !f32_lessgreater(as_f32((uint32_t)a4), 0.0f);
    if (v45 == NULL) {
        v53 = 0;
    } else {
        v54 = v45->f0x30_8;
        if (v54 == 3 || (((uint32_t)1 << (v54 & 0x1f)) & 0x1c) == 0) {
            v53 = 0;
        } else {
            v55 = (struct s_141d58b10_54 *)sub_1450bb780(v45->f0x9c_32);
            if (v55 == NULL) {
                v53 = 0;
            } else {
                local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_b8, local_f8);
                sub_1400e2180(v55->f0x8_64, local_178, local_f8);
                v53 = *(uint128_t *)local_178;
            }
        }
    }
    v56 = v50 >> 1;
    v57 = v52 & v51;
    local_1c0 = (uint64_t)v2;
    if (!v22) {
        v58 = ((uint64_t)(sub_140c24aa0(v21)));
        v59 = ((uint64_t)(v58 != 0) << 47) | (a1->f0x20_64 & 0xffff7fffffffffff);
        a1->f0x20_64 = v59;
        v60 = v21->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v60) == 0) {
            v61 = v60;
        } else if ((uint32_t)sub_1409548d0(v21) != 2) {
            v61 = v60;
        } else {
            a1->f0x20_64 = v59 | 0x2000000000000;
            v61 = v21->f0x9c_32;
        }
        v62 = sub_144e6ea40(v61);
        v2 = (struct s_141d58b10_32 *)local_1c0;
        if (v62 != 0) {
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v62))))), 0x130921f8c) != 0) {
                a1->f0x27_8 = a1->f0x27_8 | 2;
            }
        }
    }
    v63 = v57 & v56;
    v64 = (void *)local_198;
    if ((*(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 16) + 361) & 8) != 0) {
        sub_1420b1f40(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_14594ee50(v2, 2, 0);
        sub_143b04d90(a1->f0x8_64, *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 360));
    }
    v65 = (struct s_141d58b10_55 *)local_1a8;
    local_1c2 = v63;
    if (v63 == 0) {
        v66 = a8;
        sub_141bb0250(a1->f0x8_64, a1->f0x2c_32);
        if (((v66 ^ 1) | v22) == 0) {
            a1->f0x23_8 = a1->f0x23_8 | 0x40;
        }
        v67 = (struct s_141d58b10_45 *)a1->f0x18_64;
        v68 = (struct s_141d58b10_56 *)local_1b0;
        if (v67 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v67, 1))(v67, 0x7e6720c3)   != 0) goto L_b101;
            v69 = ((struct s_140a0c400_34 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
            if ((v69->f0x16d_8 & 8) != 0 || (v69->f0x170_8 & 1) != 0) goto L_b101;
        }
        *(uint8_t *)(((char *)(v64)) + 652) = 1;
        v70 = a1->f0x160_32;
        v71 = (uint64_t)v70 & 0x1ffff;
        if (v71 != 0x1ffff) {
            v72 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v70 >> 17) & 0x1f) << 3))));
            if (v72 == NULL) {
                v73 = 0;
            } else {
                v74 = v72->f0x30_32;
                v75 = *(uint32_u *)(v72->f0x28_64 + (v71 << 2));
                v76 = (v75 & v74) ^ v74;
                v73 = (((v70 >> 22) ^ ((v75 >> 17) & 0x3ff)) | v76) == 0 ? v72->f0x8_32 * (uint32_t)v71 + v72->f0x0_64 : 0;
            }
        } else {
            v72 = (struct s_141d58b10_57 *)__clobbered_rdx;
            v73 = 0;
        }
        v77 = (void *)a11;
        if (v68 == NULL) {
            v78 = v73 != 0;
            v79 = v77 != NULL;
        } else {
            v80 = v77 != NULL;
            v79 = v80;
            v81 = v73 != 0;
            v78 = v81;
            if (!v81 && !v80) {
                if ((*(uint32_u *)(v68->f0x10_64 + 868) & 0x200000) != 0) goto L_b101;
            }
        }
        *(uint8_t *)(((char *)(v64)) + 647) = a14 & v78;
        if ((v78 | v79) == 1) {
            if (v79 == 0) {
                local_c8 = *(uint128_t *)(v73 + 112);
                sub_144dc3790(&local_c8, &local_188);
                *(uint128_t *)(((char *)(v64)) + 48) = local_188;
            } else {
                local_188 = *(uint128_t *)v77;
                *(uint128_t *)(((char *)(v64)) + 48) = local_188;
            }
        }
    L_b101:
        if (local_1c1 != 0) goto L_b136;
        v82 = as_f32(a5);
        v83 = (void *)a9;
        v84 = f32_unordered(v82, -1.0f);
        v85 = ((struct s_140a0c400_34 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
        if (!f32_lessgreater(v82, -1.0f) && !v84) {
            v82 = v85->f0x78_f32;
        }
        v86 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v82), (uint128_t)as_u32(v82), 0, 0, 0, 0), *(uint128_u *)local_1b8);
        if (v83 == NULL || (v85->f0x16c_32 & 0x10) == 0) {
            v87 = (void *)a13;
            if (v87 == NULL) {
                v88 = *(uint128_t *)(((char *)(v64)) + 128);
            } else {
                v88 = *(uint128_t *)v87;
                *(uint128_t *)(((char *)(v64)) + 128) = v88;
            }
        } else {
            v88 = *(uint128_t *)v83;
            *(uint128_t *)(((char *)(v64)) + 128) = v88;
        }
        v53 = v_fadd32x4(v88, v86);
        v89 = local_1c2;
        *(uint128_t *)(((char *)(v64)) + 112) = v53;
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x18_64 + 16) + 361) & 0x20) != 0) {
            v90 = (struct s_141d58b10_59 *)local_1c0;
            ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v90, local_178,   &v91);
            v92 = (struct s_1416ff9f0_0 *)sub_144dd11e0(v90->f0x9c_32);
            v93 = (uint128_t)as_u32(v82 * -0.8f * as_f32((uint32_t)v91));
            local_a8 = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)local_1b8);
            sub_1416ff9f0(v92, &local_a8);
        }
    } else {
        if (local_1c1 != 0) goto L_b136;
        if (v22) {
            if (v65 == NULL) {
                v89 = local_1c2;
            } else {
                v89 = local_1c2;
                if (v65->f0x30_8 == 2) {
                    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v65->f0x9c_32))), local_178);
                    v53 = *(uint128_t *)local_178;
                }
            }
        } else {
            v53 = *(uint128_t *)(sub_144e63d10(v21->f0x9c_32) + 2080);
            v89 = local_1c2;
        }
    }
    v94 = (struct s_141d58b10_37 *)v5->f0x8_64;
    v95 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v94, 16))(v94));
    v96 = f32_fma(v95, v95, 0.01f);
    v97 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    if (*(uint8_t *)&g_1495871c8 != 1) {
        v100 = *(uint128_t *)local_1b8;
        v101 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)(local_1c0 + 156));
        if (v101 != NULL) {
            if (!(v96 >= as_f32((uint32_t)v99))) {
                *(uint128_t *)local_178 = v_fmul32x4(v100, v_shuffle32x4((uint128_t)as_u32(v95), (uint128_t)as_u32(v95), 0, 0, 0, 0));
            } else {
                *(uint128_t *)local_178 = v53;
            }
            sub_1401e3b80(v101, ((void *)(local_1a0)));
        }
        v102 = (struct s_141d58b10_60 *)local_1c0;
    } else {
        v102 = (struct s_141d58b10_60 *)local_1c0;
        v103 = (void *)local_1b8;
        *(ptr_u *)local_178 = v102;
        *(uint8_t *)&local_178[8] = v96 >= as_f32((uint32_t)v99);
        *(uint128_t *)&local_178[16] = v53;
        v104 = *(uint128_t *)v103;
        *(ptr_u *)local_e8 = local_178;
        *(ptr_u *)&local_e8[8] = (void *)sub_143b04e40;
        *(ptr_u *)&local_e8[16] = (void *)sub_14226c570;
        *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
        *(uint128_t *)&local_178[32] = v104;
        *(float_u *)&local_178[48] = v95;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_e8)));
    }
    v105 = (struct s_141d58b10_62 *)sub_143b04ea0(v102->f0x9c_32);
    if (((v105 != NULL) | v89) == 0) {
        if (a6 == 0) {
            v5->f0x19_8 = v5->f0x19_8 | 0x80;
        }
    } else if (!v22 && v105 != NULL) {
        v106 = (void *)sub_140b7d930(a1->f0x16c_32);
        if (v106 != NULL) {
            v107 = v21->f0x9c_32;
            if (sub_144dd7510(v107) != 0) {
                if ((uint8_t)sub_1450e1330(v106, 7) != 0) {
                    if ((v105->f0x70_8 & 8) == 0) goto L_b136;
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144e238f0)(v107, 7)   != 0) goto L_b151;
                    v108 = (struct s_141d58b10_63 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(v107, 7);
                    if (v108 == NULL) goto L_b136;
                    v109 = (struct s_141d58b10_64 *)sub_144f3ea40(((struct class_146628a10 *)(v108->f0x650_64)), 411);
                    if (v109 == NULL) goto L_b136;
                    v110 = v109->f0x158_32;
                    v111 = (uint64_t)v110 & 0x1ffff;
                    if (v111 == 0x1ffff) goto L_b136;
                    v112 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v110 >> 17) & 0x1f) << 3))));
                    if (v112 == NULL) goto L_b136;
                    v113 = *(uint32_u *)(v112->f0x28_64 + (v111 << 2));
                    if (((v113 >> 17) & 0x3ff) != v110 >> 22) goto L_b136;
                    v114 = v112->f0x30_32;
                    if ((v113 & v114) == v114) goto L_b158;
                    goto L_b136;
                }
            }
            if ((uint8_t)sub_1450e1330(v106, 107) == 0 || (v105->f0x70_8 & 8) == 0) goto L_b136;
        L_b151:
            v115 = (struct s_141d58b10_67 *)sub_144da6540(v107);
            if (v115 == NULL) goto L_b136;
            v116 = (struct s_141d58b10_68 *)v115->f0x10c8_64;
            if (v116 == NULL) goto L_b136;
            v117 = v116->f0xfc0_32;
            if ((uint8_t)sub_14501bbd0(v117, v116->f0x1010_8) == 0) goto L_b136;
            v118 = v117 & 0x1ffff;
            if (v118 == 0x1ffff) goto L_b136;
            v112 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v117 >> 17) & 0x1f) << 3))));
            if (v112 == NULL) goto L_b136;
            v119 = *(uint32_u *)(v112->f0x28_64 + ((uint64_t)v118 << 2));
            if (((v119 >> 17) & 0x3ff) != v117 >> 22) goto L_b136;
            v120 = v112->f0x30_32;
            if ((v119 & v120) != v120) goto L_b136;
            v111 = v118;
        L_b158:
            v121 = (void *)v112->f0x0_64;
            if (v121 != NULL) {
                sub_141b97ba0(a1, ((struct s_1400016d0_33 *)(((char *)(v121)) + (uint32_t)v111 * v112->f0x8_32)));
            }
        }
    }
L_b136:
    v122 = a7;
    v123 = local_1c2;
    v124 = (struct s_141d58b10_66 *)local_1c0;
    if (v65 != NULL) {
        if (*(uint8_t *)&g_1495871c8 != 1) {
            v125 = (struct s_1413b7360_0 *)sub_144dd11e0(v124->f0x9c_32);
            if (v125 != NULL) {
                sub_1413b7360(v125, v65, 1, 0);
            }
        } else {
            *(ptr_u *)local_178 = local_e8;
            *(ptr_u *)&local_178[8] = (void *)sub_143b04ef0;
            *(ptr_u *)local_e8 = v124;
            *(ptr_u *)&local_178[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_e8[8] = v65;
            *(ptr_u *)&local_178[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
        }
    }
    v126 = ((uint32_t)v122 << 14) | (a1->f0x20_64 & 0xffffffffffffbfff);
    a1->f0x20_64 = v126;
    if (v123 != 0) {
        a1->f0x20_64 = v126 | 0x200000;
        *(ptr_u *)local_178 = local_e8;
        *(ptr_u *)local_e8 = a1;
        *(ptr_u *)&local_178[8] = (void *)sub_143b02300;
        *(ptr_u *)&local_178[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_178[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
    }
    sub_142567830(&local_18c);
    if ((uint8_t)sub_14171f9b0(a1->f0x8_64, local_18c, 0) == 0) {
        sub_14171f900(&local_190);
        if ((uint8_t)sub_14171f9b0(a1->f0x8_64, local_190, 1) == 0) {
            return;
        }
    }
    v127 = (struct s_141063c80_0 *)sub_1405e5f00(v124->f0x9c_32);
    if (v127 == NULL) {
        return;
    }
    sub_141063c80(v127, 1, 0);
    return;
}
