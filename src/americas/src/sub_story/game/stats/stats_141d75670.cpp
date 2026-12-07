#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d75670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_140137970.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/system/system_14077c630.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141980ca0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db20.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/camera/camera_141b8db40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45860.h"
#include "americas/src/sub_story/game/stats/stats_141fb6f80.h"
#include "americas/src/sub_story/game/stats/stats_141fb7030.h"
#include "americas/src/sub_story/game/scene/scene_141fe3f30.h"
#include "americas/src/sub_story/game/scene/scene_142961770.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/stats/stats_1453c38d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457eec60.h"
#include "americas/src/sub_story/game/physics/physics_145ba6380.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"

void sub_141d75670(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_141d75670_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_1418e6d10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
            if (v6 != 0) {
                sub_141d756f0(((struct s_141980ca0_0 *)(v6 + 16))); return;
            }
        }
    }
    return;
}

void sub_141d756f0(struct s_141d756f0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v13, v14, v19, v21, v22, v27, v34, v38, v45, v46, v62, v75,
        v109, v125, v133, v136, v138, v140, v142, v144, v151, v154, v156;
    struct s_141d756f0_33 *v2;
    void *v4, *v7, *v20;
    uint64_t v11, v15, v16, v17, v26, v28, v29, v47, v49, v50, v52, v55, v56, v61, v65, v73, v76, v86,
        v87, v88, v93, v94, v95, v110, v111, v126, v127, v128, v131, v132, v134, v137, v152, v155;
    struct s_141d756f0_34 *v12;
    uint8_t v18, v35, v37, v51, v53, v69, v130;
    struct s_141d756f0_36 *v23;
    struct s_141d756f0_37 *v24;
    struct s_141d756f0_38 *v25;
    struct s_1402b1e60_0 *v30;
    bool v31, v54, v139, v141, v146, v150;
    struct s_1400affa0_1 *v32;
    uint128_t v33, v36, v39, v40, v41, v42, v64, v66, v67, v68, v71, v74, v77, v78, v82, v83, v85, v90,
        v92, v97, v98, v99, v100, v101, v102, v103, v104, v106, v113, v114, v115, v116, v117, v118, v121;
    float v43, v44, v79, v80, v81, v105, v112, v119, v120, v122, v124, v157;
    struct s_141d756f0_40 *v48;
    struct s_1455ba040_0 *v57;
    struct s_140696050_0 *v58;
    struct s_140696050_0 *v59;
    struct s_140696050_0 *v60;
    struct s_141d756f0_41 *v63;
    struct s_141d756f0_42 *v70;
    struct s_141d756f0_43 *v72;
    struct s_141d756f0_44 *v84;
    struct s_14026e850_1 *v89;
    struct s_141d756f0_47 *v91;
    struct s_14026e850_1 *v96;
    struct class_14665a2a0 *v107;
    struct class_146714550 *v108;
    struct s_14017c310_0 *v123;
    struct s_141d756f0_52 *v129;
    struct s_141d756f0_54 *v135;
    int64_t v143, v145, v147, v148, v149;
    struct s_1402191e0_0 *v153;
    uint8_t local_35d;
    uint8_t local_35c;
    uint8_t local_35b;
    uint8_t local_35a;
    uint8_t local_359;
    uint64_t local_358;
    uint64_t local_350;
    uint64_t local_348;
    uint32_t local_340;
    uint8_t local_33b;
    uint8_t local_33a;
    uint8_t local_339[9];
    uint8_t local_330[8];
    uint8_t local_328[128];
    uint8_t local_2a8[40];
    uint32_t local_27c;
    uint128_t local_278;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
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
    uint8_t local_f8[16];

    v1 = a1->f0x154_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = *(uint32_u *)(((char *)(v7)) + v3 * v8 + 156);
    if ((uint8_t)sub_144f680e0(v9) == 0) {
        return;
    }
    v10 = a1->f0x150_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    v14 = v12->f0x30_32;
    v15 = v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64;
    v16 = a1->f0x160_64;
    v17 = (((v10 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v14) ^ v14)) == 0 ? v15 : 0;
    local_350 = v16;
    if (v16 == 0 || v17 == 0) {
        return;
    }
    v18 = *(uint8_t *)(v17 + 48);
    local_359 = v18;
    local_358 = v18 == 3 ? v17 : 0;
    v19 = a1->f0x158_32;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v21 << 2));
        if ((~v22 & v5) != 0 || (v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
            v20 = NULL;
        } else {
            v20 = ((char *)(v7)) + v8 * v21;
        }
    }
    *(ptr_u *)&local_339[1] = v20;
    *(uint64_u *)&local_2a8[24] = v15;
    v23 = ((struct s_14074e080_32 *)(*(ptr_u *)(((char *)(sub_1453c0100(v9))) + 24)));
    v24 = (struct s_141d756f0_37 *)local_350;
    local_35a = (uint8_t)sub_144f12450(v24->f0x9c_32);
    v25 = (struct s_141d756f0_38 *)local_358;
    local_35b = (uint8_t)sub_144f12450(v25->f0x9c_32);
    sub_141b8db20(&local_240);
    v26 = local_240;
    v27 = v23->f0x44_32;
    v28 = v23->f0x48_64;
    local_348 = (uint64_t)v23;
    v29 = ((uint64_t)(sub_14158bcf0(v27, ((void *)(v28)), v26)));
    sub_141b8db30(&local_248);
    v30 = (struct s_1402b1e60_0 *)sub_14158bcf0(v27, ((void *)(v28)), local_248);
    *(uint64_u *)&local_2a8[32] = v29;
    v31 = v29 == 0;
    *(ptr_u *)&local_2a8[16] = v30;
    if (((v30 == NULL) | v31) != 0) {
        v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_339[1]));
        if (v31) {
            *(uint128_t *)local_2a8 = 0;
            sub_141c0c860(&local_340, ((struct class_1462e6510 *)(v24)), local_2a8);
            *(uint64_u *)local_328 = 0xbf800000bf800000;
            *(uint32_u *)&local_328[8] = 0xbf800000;
            *(v256_u *)&local_328[12] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_328[42] = 0;
            *(uint64_u *)&local_328[56] = 0xbf8000003f800000;
            *(uint64_u *)&local_328[64] = 0xbf800000bf800000;
            *(uint128_t *)&local_328[80] = 0;
            *(uint8_t *)&local_328[96] = 0;
            *(uint64_u *)&local_328[100] = 0x3f800000;
            *(uint64_u *)&local_328[112] = 0;
            *(uint32_u *)&local_328[120] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint128_t *)local_2a8;
            v34 = local_340;
            *(uint32_u *)&local_328[124] = 0;
            local_108 = 0;
            local_118 = v33;
            sub_1400affa0(((struct s_1400aff80_0 *)(local_f8)), v24, v34, &local_118, ((uint64_t)(&local_108)), 0);
            sub_141b8db20(&local_250);
            sub_141596de0(((struct s_1402b2330_0 *)(local_348)), ((struct s_140088f00_0 *)(local_330)), local_250, 0x2000000000000, ((uint64_t)(local_f8)), ((uint64_t)(local_328)), 0);
            sub_145ba6380(a1);
            v28 = (uint64_t)local_328;
            v30 = ((struct s_1400aff80_0 *)(*(ptr_u *)&local_2a8[16]));
            v29 = (uint64_t)&local_250;
            v25 = (struct s_141d756f0_38 *)local_358;
        }
        v35 = v32 != NULL;
        if (v32 == NULL || v30 != NULL) {
            v36 = 0;
        } else {
            *(uint64_u *)local_328 = 0xbf800000bf800000;
            *(uint32_u *)&local_328[8] = 0xbf800000;
            *(v256_u *)&local_328[12] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_328[42] = 0;
            *(uint64_u *)&local_328[56] = 0xbf8000003f800000;
            *(uint64_u *)&local_328[64] = 0xbf800000bf800000;
            *(uint128_t *)&local_328[80] = 0;
            *(uint8_t *)&local_328[96] = 0;
            *(uint64_u *)&local_328[100] = 0x3f800000;
            *(uint64_u *)&local_328[112] = 0;
            *(uint32_u *)&local_328[120] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_328[124] = 0;
            local_128 = 0;
            local_138 = 0;
            sub_141d45860(&local_27c, v24);
            sub_1400affa0(((struct s_1400aff80_0 *)(local_f8)), v32, local_27c, &local_138, ((uint64_t)(&local_128)), 0);
            sub_141b8db30(&local_258);
            v24 = (struct s_141d756f0_37 *)local_350;
            sub_141596de0(((struct s_1402b2330_0 *)(local_348)), ((struct s_140088f00_0 *)(local_2a8)), local_258, 0x2000100000000, ((uint64_t)(local_f8)), ((uint64_t)(local_328)), 0);
            v29 = (uint64_t)local_f8;
            v35 = 1;
            v25 = (struct s_141d756f0_38 *)local_358;
            v36 = 0;
        }
    } else {
        if ((uint8_t)sub_1402b1e60(((struct s_1400aff80_0 *)(v29))) == 0) {
            v36 = 0;
        } else if ((uint8_t)sub_1402b1e60(v30) == 0) {
            v36 = 0;
        } else {
            v36 = sub_141fb6f80(((struct s_14005bce0_43 *)(v29)), v30);
        }
        v35 = *(uint64_u *)&local_339[1] != 0;
    }
    local_178 = *(uint128_t *)(((char *)((void *)v24)) + 112);
    sub_144dc3790(&local_178, local_328);
    local_188 = *(uint128_t *)(v17 + 112);
    sub_144dc3790(&local_188, &local_148);
    v37 = local_35a & local_35b;
    v38 = (v29 & 0xffffffffffffff00) | v37;
    v39 = v_fsub32x4(*(uint128_t *)local_328, local_148);
    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = as_f32(rsqrtss((uint32_t)v42));
    v44 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v42)), 0, 32) & insert128(v42, as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * as_f32((uint32_t)v42), 0.5f), v43, v43) * as_f32((uint32_t)v42)), 0, 32)));
    if (v37 != 1) {
        v45 = 0;
        a1->f0x114_32 = v45;
    } else if (a1->f0x114_32 == 0) {
        v46 = *(uint32_u *)&g_14abbef40;
        a1->f0x114_32 = v46;
    }
    if (v35 != 0) {
        v47 = v38;
        if (a1->f0x139_8 == 1) {
            if ((((uint32_t)sub_144dc06c0(a1->f0x104_32) < 101) | v37) == 0) {
                if (a1->f0x136_8 == 0) {
                    v47 = (v47 & 0xffffffffffffff00) | (uint8_t)(a1->f0x118_32 == 0);
                } else {
                    v47 = 0;
                }
            }
        }
        v48 = (struct s_141d756f0_40 *)local_348;
        local_35d = v35;
        sub_141b8db40(v48, v47);
        sub_141fe3f30(v48->f0x54_32, ((void *)(v48->f0x58_64)));
        v49 = ((uint64_t)(sub_144f3ec20(((struct s_1400016d0_33 *)(v25)), 0)));
        v50 = *(uint64_u *)&local_339[1];
        local_35c = v37;
        if (v49 == v50) {
            v51 = 1;
        } else {
            v51 = ((uint64_t)(sub_144f3ec20(((struct s_1400016d0_33 *)(v25)), 1))) == v50;
        }
        v52 = ((uint64_t)(sub_140137970(((struct s_1400016d0_33 *)(v25)), 2)));
        v53 = a1->f0x139_8;
        v54 = v52 != 0;
        v55 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)v54;
        if ((v51 | v53 | v54) == 0) {
            v56 = sub_144e6ea40(*(uint32_u *)(v17 + 156));
            if (v56 != 0) {
                v57 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v56)));
                *(uint8_t *)local_339 = 255;
                sub_14128a220(v57, 0xbc337ba, ((uint64_t)(sub_142961770)), a1, ((uint64_t)(local_339)));
                a1->f0x118_32 = 0;
                a1->f0x11c_32 = *(uint32_u *)&g_14abbef40;
                v55 = __clobbered_rdx;
            }
            v58 = (struct s_140696050_0 *)local_348;
            *(float_u *)local_328 = as_f32((uint32_t)v36) * 1.7f;
            *(uint16_u *)&local_328[4] = 0;
            *(uint8_t *)&local_328[6] = 2;
            *(uint64_u *)&local_328[7] = 0;
            *(uint16_u *)&local_328[15] = 256;
            sub_140a83ca0(v58, (v55 & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_328)), 0.0);
            a1->f0x139_8 = 1;
            v55 = a1->f0x138_8 != 0 ? (uint64_t)&a1->f0x104_32 : (uint64_t)&g_14abbef40;
            a1->f0x104_32 = *(uint32_u *)v55;
            a1->f0x138_8 = 0;
        } else if (v53 == 0) goto L_b55;
        if ((uint8_t)sub_144e23920(v24->f0x9c_32) != 0) {
            sub_141b8db20(&local_260);
            sub_145e6dd30(((struct s_1402b2330_0 *)(local_348)), local_260);
            v55 = __clobbered_rdx;
        }
        v59 = (struct s_140696050_0 *)local_348;
        *(uint64_u *)local_328 = 0x200003f59999a;
        *(uint64_u *)&local_328[8] = 0x3f0000003f000000;
        *(uint8_t *)&local_328[16] = 2;
        sub_140a83ca0(v59, (v55 & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_328)), 0.0);
        a1->f0x138_8 = 0;
        if (v51 != 0) {
            a1->f0x139_8 = 0;
            a1->f0x108_32 = *(uint32_u *)&g_14abbef40;
            v60 = (struct s_140696050_0 *)local_348;
            *(float_u *)local_328 = a1->f0x12c_f32 + a1->f0x128_f32;
            *(uint16_u *)&local_328[4] = 0;
            *(uint8_t *)&local_328[6] = 2;
            *(uint64_u *)&local_328[7] = 0;
            *(uint16_u *)&local_328[15] = 256;
            sub_140a83ca0(v60, (__clobbered_rdx & 0xffffffffffff0000) | 1, ((struct s_140a83ca0_2 *)(local_328)), 0.0);
            sub_141980ca0(a1);
        }
        if (!v54) {
            if (a1->f0x136_8 != 1) {
                if (v44 > 2.8f) {
                    sub_141980ca0(a1);
                }
            } else {
                v61 = sub_144dc06c0(a1->f0x10c_32);
                if (v44 > 2.8f) {
                    sub_141980ca0(a1);
                } else if ((uint32_t)v61 >= 501) {
                    sub_141980ca0(a1);
                }
            }
        }
    L_b55:
        v38 = (v52 & 0xffffffffffffff00) | local_35c;
        v35 = local_35d;
        if (a1->f0x139_8 == 0) {
            sub_140dcf0a0(local_328, ((void *)(*(uint64_u *)&local_339[1])), ((struct s_1400016d0_33 *)(v25)));
            v62 = *(uint32_u *)local_328;
            if (v62 == 0xe4b1cf68 || v62 == 0xc9843c43) {
                a1->f0x134_8 = v62 == 0xc9843c43;
            }
        }
    }
    if (a1->f0x139_8 != 0 || a1->f0x138_8 != 0) {
        if (local_359 == 3) {
            return;
        }
        v63 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_2a8[32]));
        if (v63 == NULL) {
            v64 = 0;
        } else {
            v65 = v63->f0x30_64;
            local_228 = *(uint128_t *)v63;
            sub_1402b1ef0(&local_228, v65, local_328);
            v64 = *(uint128_t *)local_328;
        }
        local_238 = *(uint128_t *)(local_350 + 112);
        sub_144dc3790(&local_238, local_f8);
        v66 = v_fsub32x4(*(uint128_t *)local_f8, v64);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))) > 6.25f) {
            sub_141b8db30(&local_268);
            sub_145e6dd30(((struct s_1402b2330_0 *)(local_348)), local_268);
            a1->f0x139_8 = 1;
        }
    } else {
        v69 = local_35a | (local_35b ^ 1);
        local_35a = v69;
        if (v69 == 0) {
            v70 = (struct s_141d756f0_42 *)sub_144e63d10(v25->f0x9c_32);
            if (v70 == NULL) {
                v71 = 0;
            } else {
                v72 = (struct s_141d756f0_43 *)v70->f0x860_64;
                if (v72 == NULL) {
                    sub_144e40a00(v70, local_328);
                    v71 = v_fsub32x4(*(uint128_t *)local_328, *(uint128_u *)(((char *)((void *)v70)) + 2096));
                } else if ((v72->f0x1d_8 & 2) == 0) {
                    sub_144e40a00(v70, local_328);
                    v71 = v_fsub32x4(*(uint128_t *)local_328, *(uint128_u *)(((char *)((void *)v70)) + 2096));
                } else {
                    v73 = v70->f0x688_64;
                    *(uint64_u *)local_330 = 0xffffffff00000000;
                    *(uint64_u *)local_328 = v73;
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v74);
                    v75 = (uint32_t)(uint16_t)v74 | 0x10000;
                    if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v70))->vf47(local_328, local_330, v75) != 0) {
                        sub_144e40a00(v70, local_328);
                        v25 = (struct s_141d756f0_38 *)local_358;
                        local_198 = *(uint128_t *)(((char *)((void *)v25)) + 112);
                        sub_144dc3790(&local_198, local_2a8);
                        v76 = *(uint64_u *)local_330;
                        local_1a8 = *(uint128_t *)local_2a8;
                        sub_14551dd20(v76, local_f8, &local_1a8, v75);
                        v71 = v_fsub32x4(*(uint128_t *)local_328, *(uint128_u *)local_f8);
                        v38 = v38;
                    } else {
                        v25 = (struct s_141d756f0_38 *)local_358;
                        sub_144e40a00(v70, local_328);
                        v71 = v_fsub32x4(*(uint128_t *)local_328, *(uint128_u *)(((char *)((void *)v70)) + 2096));
                    }
                }
            }
            v24 = (struct s_141d756f0_37 *)local_350;
            v77 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
            v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
            v79 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
            v80 = as_f32(rsqrtss(as_u32(v79)));
            v81 = f32_fma(f32_fma(v80 * v80 * v79, -0.5f, 0.5f), v80, v80);
            v82 = insert128(0xbf000000, as_u32(v81), 0, 32);
            v83 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v79), 0, 32) & insert128(0xbf000000, as_u32(v81 * v79), 0, 32);
            if (as_f32((uint32_t)v83) > 1.0f) {
                v84 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_2a8[32]));
                if (v84 == NULL) {
                    v85 = 0x800000;
                } else {
                    v86 = v84->f0x30_64;
                    local_1b8 = *(uint128_t *)v84;
                    ((void (*)(FD_ANYARGS))sub_1402b1ef0)(&local_1b8, v86, local_328,   &v83);
                    v82 = *(uint128_t *)local_328;
                    v87 = v84->f0x30_64;
                    v88 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v87 << 4);
                    if (*(uint16_u *)(v88 + 8) != (uint16_t)(v87 >> 16)) {
                        v85 = 0;
                    } else {
                        v89 = ((struct s_14002cd70_0 *)(*(ptr_u *)v88));
                        if (v89 == NULL) {
                            v85 = 0;
                        } else {
                            local_278 = v82;
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v90);
                            ((uint64_t (*)(FD_ANYARGS))sub_14026e850)(local_328, v89, v87, &local_278, (uint32_t)(uint16_t)v90 | 0x10000,   &v83);
                            v85 = *(uint128_t *)local_328;
                        }
                    }
                }
                v91 = ((struct s_14005bce0_43 *)(*(ptr_u *)&local_2a8[16]));
                if (v91 == NULL) {
                    v92 = 0;
                } else {
                    v93 = v91->f0x30_64;
                    local_1c8 = *(uint128_t *)v91;
                    sub_1402b1ef0(&local_1c8, v93, local_328);
                    v92 = *(uint128_t *)local_328;
                    v94 = v91->f0x30_64;
                    v95 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v94 << 4);
                    if (*(uint16_u *)(v95 + 8) != (uint16_t)(v94 >> 16)) {
                        v83 = 0;
                    } else {
                        v96 = ((struct s_14002cd70_0 *)(*(ptr_u *)v95));
                        if (v96 == NULL) {
                            v83 = 0;
                        } else {
                            local_278 = v92;
                            __unknown("unlifted vcvtps2ph",   -1.0f,   &v97);
                            sub_14026e850(local_328, v96, v94, ((uint64_t)(&local_278)), (uint32_t)(uint16_t)v97 | 0x10000);
                            v83 = *(uint128_t *)local_328;
                        }
                    }
                }
                v98 = v_fsub32x4(v92, v82);
                v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = rsqrtps(v101);
                v103 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v101) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v98), v_fsub32x4(v83, v85)), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                if (v105 > 0.5f) {
                    if (f32_fma(v105, *(float_u *)&g_14abbef4c, as_f32((uint32_t)v36)) >= *(float_u *)(local_348 + 160)) {
                        if ((uint8_t)sub_144ed9fc0(v25->f0x9c_32) != 0) {
                            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                                sub_1455db8cc(&g_14ab767b8);
                                if (*(uint32_u *)&g_14ab767b8 == -1) {
                                    *(uint64_u *)&g_14ab767a0 = 0;
                                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                    sub_1455db934(&g_14ab767b8);
                                }
                            }
                            v106 = *(uint128_u *)&g_14ab767a0;
                            *(uint64_u *)&local_328[48] = *(uint64_u *)&g_14ab767b0;
                            *(uint128_u *)&local_328[32] = v106;
                            *(ptr_u *)local_328 = local_328;
                            *(uint32_u *)&local_328[8] = 5;
                            *(uint32_u *)&local_328[24] = 0;
                            *(uint8_t *)&local_328[28] = 0;
                            *(uint64_u *)&local_328[16] = 0xffffffff00000000;
                            *(uint32_u *)&local_328[56] = 0;
                            sub_1451eda70(((struct s_1403315c0_1 *)(local_328)));
                            if ((uint8_t)sub_140332520(v25, ((struct s_1403315c0_1 *)(local_328))) != 0) {
                                if ((uint8_t)sub_14506d5a0(v25->f0x9c_32) != 0) {
                                    v107 = (struct class_14665a2a0 *)sub_1417dfec0(100, 0xffffffff, -1.0f);
                                    v108 = (struct class_146714550 *)sub_140871a00();
                                    if (v108 == NULL) {
                                        v25 = (struct s_141d756f0_38 *)local_358;
                                        v108 = NULL;
                                    } else {
                                        ((struct class_146209880 *)((struct class_146209880 *)v108))->ctor();
                                        v25 = (struct s_141d756f0_38 *)local_358;
                                        v108->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                                        v108->f0x10_32 = 344;
                                        v108->f0xa0_16 = 0;
                                        v108->f0xa8_64 = (uint64_t)v107;
                                    }
                                    sub_140871790(v25->f0x9c_32, v108);
                                    v24 = (struct s_141d756f0_37 *)local_350;
                                    v38 = v38;
                                }
                            }
                        }
                    }
                }
            }
        }
        local_35d = v35;
        local_35c = v38;
        sub_1453c38d0(v24, local_330, &local_340);
        v109 = v25->f0x9c_32;
        v110 = sub_144e6ea40(v109);
        if (v110 != 0) {
            v111 = ((uint64_t)(sub_144d9f7c0(v109)));
            if (v111 == 0) {
                v112 = 0.0f;
            } else {
                sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v111))))), local_f8);
                v112 = *(float_u *)&local_f8[8];
            }
            v24 = (struct s_141d756f0_37 *)local_350;
            local_1d8 = *(uint128_t *)(((char *)((void *)v24)) + 112);
            sub_144dc3790(&local_1d8, local_328);
            v25 = (struct s_141d756f0_38 *)local_358;
            local_1e8 = *(uint128_t *)(((char *)((void *)v25)) + 112);
            sub_144dc3790(&local_1e8, &local_158);
            v113 = v_fsub32x4(*(uint128_t *)local_328, local_158);
            *(uint128_t *)local_328 = 0;
            *(uint64_u *)&local_328[16] = 0x3f00000000000000;
            *(uint8_t *)&local_328[24] = 2;
            v114 = v_shuffle32x4(v113, 0, 0, 1, 6, 3);
            v115 = v_shuffle32x4(v_fmul32x4(v114, v114), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
            v118 = rsqrtps(v117);
            local_1f8 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v114);
            sub_1452444e0(local_328, &local_1f8);
            sub_1452448d0(((struct s_140030e40_0 *)(local_328)), local_2a8);
            v119 = *(float_u *)&local_2a8[8] - v112;
            v120 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v119), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v121 = fmodf(v120 + v119, 6.2831855f);
            v122 = as_f32((uint32_t)v121) - v120;
            *(uint32_u *)local_328 = v_select32x4(insert128(v121, (uint32_t)-(int32_t)(v122 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v121, as_u32(v122), 0, 32));
            v123 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v110)));
            sub_14017c310(v123, 0x5eaed85f, local_328, 5);
            v124 = *(float_u *)(local_348 + 160);
            *(float_u *)local_2a8 = f32_min_x86(1.0f, f32_max_x86(v44 - v124, 0.0f) / f32_max_x86(2.1f - v124, 1e-6f));
            sub_14017c310(v123, 0x80981ee8, local_2a8, 5);
        }
        local_208 = *(uint128_t *)(((char *)((void *)v24)) + 112);
        sub_144dc3790(&local_208, &local_168);
        v125 = a1->f0x118_32;
        v126 = ((uint64_t)&local_168 & 0xffffffffffffff00) | a1->f0x134_8;
        local_218 = local_168;
        v127 = sub_141c0c920(v125, v126, &local_218, v25);
        if (a1->f0x134_8 != (uint8_t)v127) {
            v128 = sub_144dc06c0(a1->f0x11c_32);
            v129 = (struct s_141d756f0_52 *)local_350;
            v130 = local_35d;
            if ((uint32_t)v128 < 3001) {
                v131 = a1->f0x118_32;
            } else {
                v132 = sub_141c0c200(((struct s_1400016d0_33 *)(local_358)), (uint8_t)v127);
                v133 = a1->f0x118_32;
                if ((uint8_t)v132 == 0) {
                    if (v133 != 0) {
                        v131 = v133;
                        v25 = (struct s_141d756f0_38 *)local_358;
                        goto L_b131;
                    }
                    v134 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)&local_2a8[24] + 156));
                    if (v134 == 0) {
                        v131 = a1->f0x118_32;
                    } else {
                        v135 = (struct s_141d756f0_54 *)sub_144e6e9f0(((void *)(v134)));
                        v136 = v135->f0x4088_32;
                        for (;;) {
                        continue_b111:
                            v137 = v136;
                            if ((v136 & 0x1ff0000) == 0) {
                                v138 = atomic_cas32((uint64_t)&v135->f0x4088_32, v136, v136 + 1);
                                v139 = v136 == v138;
                                if (v136 == v138) break;
                                v136 = v139 ? v137 : (uint64_t)v138;
                            } else {
                                v140 = atomic_cas32((uint64_t)&v135->f0x4088_32, v136, v136 + 256);
                                v141 = v136 == v140;
                                if (v136 != v140) {
                                    v136 = v141 ? v137 : (uint64_t)v140;
                                    continue;
                                }
                                v142 = ((uint32_t)v135->f0x4090_64 >> 7) & 0xffffff;
                                v143 = v135->f0x4090_64;
                                v144 = v142;
                                while (v144 != 0) {
                                    if (v143 < 4294967296) {
                                        pause();
                                        v143 = v135->f0x4090_64;
                                    } else {
                                        v145 = atomic_cas64((uint64_t)&v135->f0x4090_64, (uint64_t)v143, (uint64_t)(v143 + -4294967296));
                                        v146 = v143 == v145;
                                        v147 = v146 ? v143 : v145;
                                        if (v143 == v147) {
                                            v136 = v137;
                                            goto continue_b111;
                                        }
                                        v143 = v147;
                                    }
                                    v144 = v144 - 1;
                                }
                                v148 = v135->f0x4090_64;
                                do {
                                    *(uint64_u *)local_328 = v148;
                                    for (; v148 <= 4294967295; v148 = *(uint64_u *)local_328) {
                                        if ((uint8_t)sub_140006180(((char *)((void *)v135)) + 0x4090, 1, local_328) != 0) {
                                            v136 = v137;
                                            goto continue_b111;
                                        }
                                    }
                                    v149 = atomic_cas64((uint64_t)&v135->f0x4090_64, (uint64_t)v148, (uint64_t)(v148 + -4294967296));
                                    v150 = v148 == v149;
                                    v148 = v150 ? v148 : v149;
                                } while (*(uint64_u *)local_328 != (uint64_t)v148);
                                v136 = v137;
                            }
                        }
                        if ((uint8_t)sub_1454e8800(v135->f0x13d0_32, ((void *)(v135->f0x13e0_64)), 0x10bc337ba, 0) == 0) {
                            if ((uint8_t)sub_1454e8800(v135->f0x1610_32, ((void *)(v135->f0x1620_64)), 0x10bc337ba, 0) == 0) {
                                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v135)) + 0x4088)));
                                *(uint8_t *)local_328 = 1;
                                sub_140264ac0(((struct s_14004d4a0_0 *)(v135)), 0x1fa646c4, local_328, 0x8000);
                                local_33a = 255;
                                sub_14077c630(((struct s_14004d4a0_0 *)(v135)), 0xbc337ba, ((uint64_t)(sub_142961770)), a1, ((uint64_t)(&local_33a)));
                                v151 = *(uint32_u *)&g_14abbef40;
                                v129 = (struct s_141d756f0_52 *)local_350;
                                v130 = local_35d;
                                a1->f0x118_32 = v151;
                                v131 = v151;
                                goto L_b130;
                            }
                        }
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v135)) + 0x4088)));
                        v130 = local_35d;
                        v129 = (struct s_141d756f0_52 *)local_350;
                        v131 = a1->f0x118_32;
                    }
                } else {
                    v25 = (struct s_141d756f0_38 *)local_358;
                    if (v133 != 0) {
                        v131 = v133;
                        goto L_b131;
                    }
                    sub_1457eec60(((struct s_1400016d0_33 *)(v25)));
                    v131 = a1->f0x118_32;
                }
            }
        L_b130:
            v25 = (struct s_141d756f0_38 *)local_358;
            if ((uint32_t)v131 == 0) goto L_b134;
        L_b131:
            if ((uint32_t)sub_144dc06c0(v131) < 4001) goto L_b137;
        } else {
            v129 = (struct s_141d756f0_52 *)local_350;
            v130 = local_35d;
            if (a1->f0x118_32 == 0) goto L_b134;
        }
        v152 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)&local_2a8[24] + 156));
        if (v152 != 0) {
            v153 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v152)));
            local_33b = 255;
            sub_14128a220(v153, 0xbc337ba, ((uint64_t)(sub_142961770)), a1, ((uint64_t)(&local_33b)));
            sub_1402191e0(v153, 0x1fa646c4);
            a1->f0x118_32 = 0;
            v129 = (struct s_141d756f0_52 *)local_350;
            a1->f0x11c_32 = *(uint32_u *)&g_14abbef40;
        L_b134:
            if (v130 != 0 && (a1->f0x139_8 & 1) == 0) {
                a1->f0x135_8 = a1->f0x134_8;
            }
        }
    L_b137:
        if ((uint8_t)sub_141fb7030(((struct s_1400016d0_33 *)(v129)), v25) == 0) {
            a1->f0x100_32 = 0;
        } else {
            v154 = a1->f0x100_32;
            if (v154 != 0) {
                v155 = v154;
            } else {
                v156 = *(uint32_u *)&g_14abbef40;
                a1->f0x100_32 = v156;
                if (v156 == 0) goto L_141d76a84;
                v155 = v156;
            }
            if ((uint32_t)sub_144dc06c0(v155) != 0) {
                sub_145ba6380(a1);
                return;
            }
        }
    L_141d76a84:
        v157 = f32_fma(*(float_u *)local_330, 0.5f, as_f32(local_340) + 2.5f);
        if ((uint32_t)sub_144dc06c0(a1->f0x108_32) >= 3001) {
            if (*(float_u *)(local_348 + 160) > v157) {
                sub_145ba6380(a1);
                return;
            }
        }
        if (as_f32((uint32_t)v36) > v157) {
            if ((v129->f0xee_8 & 0x20) == 0 && (v25->f0xee_8 & 0x20) == 0) {
                sub_145ba6380(a1);
                return;
            }
        }
        if (local_35c != 0) {
            if ((uint32_t)sub_144dc06c0(a1->f0x114_32) > 100) {
                sub_145ba6380(a1);
                return;
            }
        }
        if ((uint8_t)sub_145268800(((struct s_1400016d0_33 *)(v25))) != 0) {
            sub_145ba6380(a1);
        }
    }
    return;
}
