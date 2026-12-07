#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412527d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_14094e5d0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/control/control_140a10c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/scene/scene_14102d970.h"
#include "americas/src/sub_story/game/peds/peds_14109bd30.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/animation/animation_141373e60.h"
#include "americas/src/sub_story/game/animation/animation_1418d3290.h"
#include "americas/src/sub_story/game/peds/peds_141facef0.h"
#include "americas/src/sub_story/game/peds/peds_141fad000.h"
#include "americas/src/sub_story/game/peds/peds_141fad0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fadba0.h"
#include "americas/src/sub_story/game/peds/peds_141fae230.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/peds/peds_142789490.h"
#include "americas/src/sub_story/game/peds/peds_142789530.h"
#include "americas/src/sub_story/game/peds/peds_142789570.h"
#include "americas/src/sub_story/game/peds/peds_14281f990.h"
#include "americas/src/sub_story/game/peds/peds_14281fae0.h"
#include "americas/src/sub_story/game/peds/peds_14281fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142820540.h"
#include "americas/src/sub_story/game/peds/peds_143c95f00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145535300.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cf30.h"

void class_1462f70a0::vf2()
{
    struct s_1412527d0_32 *v1;
    struct s_1412527d0_33 *v2;
    float v3;
    uint8_t v4, v5;

    v1 = (struct s_1412527d0_32 *)this->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1412527d0_33 *)sub_144e371c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x80_f32 - v2->f0x54_f32;
    this->f0x80_f32 = v3;
    if (v3 > 0.0f) {
        return;
    }
    this->f0x70_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 124) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 132) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xffffffff;
    this->f0xa8_8 = 0;
    this->f0xa9_8 = this->f0xa9_8 & 0xc0;
    sub_1412528d0(this);
    sub_141252e20(this);
    v4 = this->f0xa8_8;
    if (v4 > 1 || (v4 & 1) != 0) {
        return;
    }
    v5 = this->f0xa9_8;
    if ((v5 & 0x3e) == 0 && (v5 & 1) == 0) {
        if ((uint8_t)sub_141252910(*(uint32_u *)(this->f0xb0_64 + 156)) != 0) {
            sub_1412529d0(this); return;
        }
    }
    return;
}

void sub_1412528d0(struct class_1462f70a0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144da6540(*(uint32_u *)(a1->f0xb0_64 + 156))));
    if (v1 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(v1 + 4768);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(v1 + 4784);
    }
    return;
}

int8_t sub_141252910(uint32_t a1)
{
    struct s_141252910_32 *v1;
    struct s_141252910_33 *v2;
    struct s_141252910_34 *v3;
    struct s_141252910_35 *v4;
    uint64_t v5, v8;
    uint8_t v6;
    int32_t v7;
    uint32_t v9, v10;

    v1 = (struct s_141252910_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_141252910_33 *)sub_144fa1860(a1);
    v3 = (struct s_141252910_34 *)sub_1450bd950(a1);
    v4 = (struct s_141252910_35 *)sub_144da10f0(a1);
    if (v1->f0x1bd0_32 != -1) {
        return 0;
    }
    v5 = sub_1450a1410(v1);
    if ((uint8_t)v5 != 0 || (v2->f0xe40_8 & 4) != 0) {
        return 0;
    }
    if (v3 != NULL && (v3->f0x2154_8 & 8) != 0) {
        return 0;
    }
    v6 = 1;
    if ((v4->f0x3c1_8 & 2) == 0) {
        return v6;
    }
    v7 = v4->f0x3b8_32;
    if (v7 < 1) {
        return v6;
    }
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(((char *)((void *)v4)) + (v8 << 2) + 848);
        if ((v9 & 0xffff0000) == 0x890000) {
            v10 = v9;
            break;
        }
        v8 = v8 + 1;
        if ((uint64_t)v7 == v8) {
            v10 = 0xffffffff;
            break;
        }
    }
    return v10 == -1;
}

void sub_1412529d0(struct class_1462f70a0 *a1)
{
    struct s_1412529d0_32 *v1, *v7;
    struct s_1412529d0_33 *v2;
    struct s_1412529d0_34 *v3;
    float v4, v5, v12, v15, v18, v22, v30, v31, v37, v41, v45;
    struct s_1412529d0_35 *v6;
    uint128_t v8, v9, v10, v13, v14, v20, v21, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35,
        v36, v38, v39, v40, v42, v43, v44;
    int32_t v11;
    uint64_t v16, v17, v19;
    uint8_t local_348[48];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[516];

    v1 = (struct s_1412529d0_32 *)a1->f0xb0_64;
    v2 = (struct s_1412529d0_33 *)sub_144e63d10(v1->f0x9c_32);
    v3 = (struct s_1412529d0_34 *)sub_1450021f0(v2->f0x234_32, v2->f0xb30_32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 2 || (uint8_t)(v3->f0xfa_8 - 12) > 2) {
        return;
    }
    if ((a1->f0xa8_8 & 8) != 0) {
        v4 = a1->f0x8c_f32;
        if (v4 == 0.0f) {
            return;
        }
    }
    v5 = as_f32((uint32_t)sub_142789570(v1, 0));
    if (0.1f > v5) {
        return;
    }
    v6 = (struct s_1412529d0_35 *)sub_144e2a320(v3->f0x9c_32);
    memset(local_2d8, 0, 516);
    sub_14281f990(((struct s_14281f990_0 *)(v3)), ((struct s_140198c50_33 *)(local_2d8)));
    sub_14281f990(((struct s_14281f990_0 *)(v6->f0x28_64)), ((struct s_140198c50_33 *)(local_2d8)));
    sub_14281f990(((struct s_14281f990_0 *)(v6->f0x20_64)), ((struct s_140198c50_33 *)(local_2d8)));
    v7 = (struct s_1412529d0_32 *)a1->f0xb0_64;
    v8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((uint8_t)sub_14527f5c0(v7, 1, 0, 1) == 0) {
        sub_142789530(v7, &local_318, 0);
    } else {
        ((void (*)(FD_ANYARGS))sub_141204260)(v7, &local_318, 0);
    }
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    v11 = *(uint32_u *)&local_2d8[512];
    v12 = f32_fma(0.5f, v5, 3.0f);
    *(uint128_t *)&local_348[32] = 0;
    if (v11 < 1) {
        v13 = 0;
    } else {
        v14 = local_318;
        v15 = v12 * v12;
        v16 = (int64_t)v11 << 5;
        *(uint128_t *)&local_348[32] = 0;
        v17 = 0;
        v18 = -1.0f;
        v13 = 0;
        do {
            v19 = (uint64_t)local_348 + v17;
            v20 = *(uint128_t *)(v19 + 112);
            v21 = v_fsub32x4(v20, v10);
            v22 = as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2));
            if (f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) > 0.5f) goto continue_b14;
            v23 = v_shuffle32x4(v21, 0, 0, 1, 6, 3);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v26) > 0.0f) || !(v15 >= as_f32((uint32_t)v26))) goto continue_b14;
            v27 = rsqrtps(v26);
            v28 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), v14), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            if (!(v30 > 0.0f)) goto continue_b14;
            v31 = v30 + (v15 - as_f32((uint32_t)v26));
            if (v31 > v18) {
                *(uint128_t *)&local_348[32] = *(uint128_t *)(v19 + 128);
                v18 = v31;
                v13 = v20;
            }
        continue_b14:
            v17 = v17 + 32;
        } while (v16 != v17);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        return;
    }
    v32 = v_shuffle32x4(v_fsub32x4(v13, v10), 0, 0, 1, 6, 3);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35)));
    if (v37 > 0.5f) {
        sub_142789490(((struct s_1400016d0_33 *)(a1->f0xb0_64)), &local_2e8, 0);
        v38 = local_2e8;
        v39 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)&local_348[32]), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
        if (f32_max_x86(as_f32(as_u32(v41) ^ 0x80000000), v41) > 0.1f) {
            v42 = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
            v43 = rcpps(v42);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v32);
            v45 = v37 * -0.8f / v12 + 1.5f;
            local_308 = v44;
            local_2f8 = v38;
            if ((uint8_t)sub_14281fae0(&local_2f8, &local_308, v45, v45) != 0) {
                a1->f0xa8_8 = a1->f0xa8_8 | 1;
                *(uint128_t *)(((char *)((void *)a1)) + 16) = v44;
            }
        }
    }
    return;
}

void sub_141252e20(struct class_1462f70a0 *a1)
{
    void *v1, *v8, *v123, *v155, *v183, *v184, *v209;
    uint64_t v2, v3, v4, v9, v10, v11, v16, v34, v38, v41, v54, v96, v124, v125, v126, v131, v132, v139,
        v151, v161, v165, v174, v176, v193, v210, v211, v212;
    struct s_141252e20_32 *v5, *v13, *v27, *v40, *v52, *v128;
    uint32_t v6, v28, v29, v42, v43, v44, v50, v91, v121, v130, v134, v149, v159, v179, v181, v182, v198,
        v200, v204, v207;
    struct s_141252e20_33 *v7;
    struct s_144e2d5a0_0 *v12;
    uint128_t v14, v15, v17, v20, v21, v22, v32, v33, v35, v36, v51, v57, v58, v59, v60, v62, v63, v64,
        v65, v66, v67, v68, v69, v72, v83, v86, v87, v88, v90, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v111, v112, v136, v144, v156, v157, v158, v166, v167, v168, v169, v187, v189, v194,
        v195;
    uint8_t v18, v26, v30, v31, v45, v48, v53, v61, v77, v79, v80, v81, v82, v89, v95, v109, v110, v113,
        v135, v140, v141, v143, v154, v170, v173, v175, v177, v178, v208;
    bool v19, v25, v78, v92, v117, v119, v192;
    struct s_1410daae0_0 *v23;
    struct s_141252e20_34 *v24;
    struct s_14102dad0_1 *v37, *v76;
    float v39, v46, v47, v49, v56, v70, v71, v73, v74, v75, v84, v85, v97, v98, v108, v114, v116, v118,
        v127, v137, v138, v142, v145, v146, v147, v148, v171, v186, v188, v190, v191;
    struct s_141252e20_35 *v55;
    struct s_141252e20_36 *v93;
    struct s_141252e20_37 *v94;
    struct s_1401ff510_0 *v115;
    struct s_141252e20_39 *v120;
    struct s_141252e20_38 *v122;
    struct s_141252e20_40 *v129;
    struct s_140066b50_0 *v133;
    struct s_141252e20_55 *v150;
    struct s_141252e20_58 *v152;
    struct s_141252e20_41 *v153;
    struct s_141252e20_42 *v160;
    struct s_141252e20_61 *v162;
    struct s_141252e20_62 *v163;
    struct s_141252e20_43 *v164;
    struct s_141252e20_44 *v172;
    struct s_141252e20_45 *v180;
    struct s_141252e20_46 *v185;
    struct s_141252e20_47 *v196;
    struct s_141252e20_48 *v197;
    struct s_141252e20_49 *v199;
    struct s_141252e20_50 *v201;
    struct s_141252e20_51 *v202;
    struct s_141252e20_52 *v203;
    struct s_141252e20_53 *v205;
    struct s_141252e20_54 *v206;
    uint8_t local_8e1;
    uint8_t local_8e0[2];
    uint8_t local_8de;
    uint8_t local_8dd[4];
    uint8_t local_8d9[17];
    uint32_t local_8c8;
    uint8_t local_8c4[40];
    uint32_t local_89c;
    uint32_t local_898;
    uint32_t local_894;
    uint32_t local_890;
    uint32_t local_88c;
    uint8_t local_888[44];
    uint32_t local_85c;
    uint128_t local_858;
    uint64_t local_840;
    uint8_t local_838[32];
    uint128_t local_818;
    uint8_t local_808[32];
    uint64_t local_7e8;
    uint8_t local_7dc[20];
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[25];

    sub_140df3640(a1);
    if ((uint8_t)sub_140acfe80(a1, ((struct class_1462e6510 *)(a1->f0xb0_64))) == 0) {
        sub_144e71130(a1->f0x100_32);
        a1->f0x106_16 = 0;
        a1->f0x108_32 = 0;
        v1 = (void *)a1->f0xe8_64;
        if (v1 == NULL) {
            return;
        }
        memset(v1, 0, (uint32_t)a1->f0x104_16 << 6);
        if (a1->f0x104_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xe8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x104_16);
        }
    } else {
        v5 = (struct s_141252e20_32 *)a1->f0xb0_64;
        v6 = v5->f0x9c_32;
        v7 = (struct s_141252e20_33 *)sub_144d9f7c0(v6);
        if (v7 == NULL) {
            sub_144e71130(a1->f0x100_32);
            a1->f0x106_16 = 0;
            a1->f0x108_32 = 0;
            v8 = (void *)a1->f0xe8_64;
            if (v8 == NULL) {
                return;
            }
            memset(v8, 0, (uint32_t)a1->f0x104_16 << 6);
            if (a1->f0x104_16 != 0) {
                v9 = 0;
                v10 = 42;
                do {
                    v9 = v9 + 1;
                    v11 = a1->f0xe8_64 + v10;
                    *(uint64_u *)(v11 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v11 = 0;
                    *(uint16_u *)(v11 - 2) = 0xffff;
                    v10 = v10 + 64;
                } while (v9 < a1->f0x104_16);
            }
        } else {
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)v7)) + 8144))) != 0) {
                *(uint64_u *)&local_8c4[20] = sub_144e63d10(v6);
                sub_141204260(v5, local_838);
                *(ptr_u *)&local_888[24] = v7;
                v12 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v7);
                v13 = (struct s_141252e20_32 *)a1->f0xb0_64;
                *(ptr_u *)&local_808[24] = v12;
                v14 = sub_144e2d5a0(v12, v13, local_608, 0, 0);
                v15 = *(uint128_t *)local_838;
                local_8e1 = 0;
                *(uint8_t *)local_8e0 = 0;
                *(uint8_t *)local_8dd = 0;
                local_85c = 0;
                local_840 = 0;
                *(uint8_t *)local_8d9 = 0;
                *(uint32_u *)local_7dc = 0;
                local_88c = 0x7f7fffff;
                *(uint32_u *)local_8c4 = 0x7f7fffff;
                local_8c8 = 0x7f7fffff;
                local_890 = 0x7f7fffff;
                local_894 = v14;
                local_858 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_738 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                *(uint64_u *)local_808 = 0x7f8000007f800000;
                *(uint64_u *)&local_808[8] = 0x7f8000007f800000;
                local_748 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_788 = v15;
                local_798 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_818 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                v16 = sub_14281fec0(a1, &local_858, local_808, ((uint64_t)(&local_88c)), ((uint64_t)(&local_788)), ((uint64_t)(&local_894)));
                v17 = local_788;
                *(uint8_t *)&local_8e0[1] = v16;
                *(uint128_t *)local_888 = v17;
                v18 = (uint8_t)sub_141203010(a1, ((struct s_14001b020_1 *)(&local_738)), &local_748, local_8c4, ((uint64_t)(local_7dc)), ((uint64_t)(&local_840)), ((uint64_t)(local_8d9)));
                v19 = v18 == 0;
                if (!v19 && as_f32(local_88c) > *(float_u *)local_8c4) {
                    v20 = local_748;
                    local_858 = local_738;
                    *(uint128_t *)local_808 = v20;
                }
                v21 = local_858;
                v22 = local_788;
                local_7e8 = 0;
                local_618 = v21;
                local_628 = v22;
                v23 = (struct s_1410daae0_0 *)sub_145535300(a1, ((uint64_t)(&local_798)), ((uint64_t)(&local_8c8)), ((uint64_t)(&local_85c)), ((uint64_t)(&local_890)), ((uint64_t)(local_8dd)), ((uint64_t)(&local_8e1)), ((uint64_t)(local_8e0)), ((uint64_t)(&local_818)), ((uint64_t)(&local_628)), ((uint64_t)(&local_7e8)), ((uint64_t)(&local_618)));
                sub_141373e60(a1);
                v24 = ((struct s_141252e20_34 *)(*(ptr_u *)&local_888[24]));
                sub_141facef0(a1, v24->f0x1490_32, v24->f0x149c_32, &local_89c, ((uint64_t)(&local_898)));
                v25 = v23 == NULL;
                if ((~v18 & v25) == 0) {
                    a1->f0x11c_32 = *(uint32_u *)&g_14abbef40 + 500;
                    a1->f0x13c_32 = *(uint32_u *)(as_f32(local_8c8) > *(float_u *)local_8c4 ? (uint64_t)local_7dc : (uint64_t)&local_85c);
                }
                v26 = (uint8_t)sub_1418d3290(a1, local_888);
                *(uint8_t *)&local_8dd[1] = v26;
                if (v26 == 0) {
                    v27 = (struct s_141252e20_32 *)a1->f0xb0_64;
                    if ((uint8_t)sub_140962870(v27->f0x9c_32) == 0) {
                        if (!v25) {
                            if ((uint8_t)sub_1410daae0(v23, v27) != 0) goto L_14125329e;
                        }
                        v28 = local_890;
                        v29 = local_8c8;
                        v30 = *(uint8_t *)local_8e0;
                        v31 = local_8e1;
                        v32 = *(uint128_t *)(v23 != NULL ? (uint64_t)&local_798 : (uint64_t)a1 + 496);
                        local_638 = local_818;
                        v33 = *(uint32_u *)local_8c4;
                        local_648 = v32;
                        v34 = sub_142820540(a1, v33, &local_648, v23, v29, v28, v31, v30, ((uint64_t)(&local_638)), ((uint64_t)(local_888)));
                        if ((uint8_t)v34 == 0) {
                        L_14125329e:
                            v34 = sub_142820880(a1, local_888);
                            if ((uint8_t)v34 == 0) {
                                *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
                                goto L_b35;
                            }
                        }
                        v35 = *(uint128_t *)local_888;
                        *(uint32_u *)&local_8c4[32] = 0;
                        *(uint32_u *)&local_8d9[13] = (v34 & 0xffffffffffffff00) | 1;
                        *(uint128_t *)(((char *)((void *)a1)) + 512) = v35;
                        goto L_1412534e4;
                    }
                }
            L_b35:
                *(uint32_u *)&local_8c4[32] = (uint32_t)sub_14117d4f0(a1, local_888);
                *(uint32_u *)&local_8d9[13] = 0;
            L_1412534e4:
                v36 = local_858;
                v37 = (struct s_14102dad0_1 *)local_840;
                *(ptr_u *)&local_8c4[4] = v23;
                local_658 = v36;
                v38 = sub_14102d970(a1, v37, &local_658);
                v39 = *(float_u *)local_8c4;
                v40 = (struct s_141252e20_32 *)a1->f0xb0_64;
                *(uint8_t *)&local_8dd[3] = v38;
                *(float_u *)&local_8c4[16] = f32_min_x86(v39, as_f32(local_88c));
                v41 = sub_141fad000(v40, v37);
                if ((*(uint8_t *)&local_8e0[1] | v18) != 1) {
                    v42 = 0;
                    v43 = 0;
                    v44 = 0;
                    v45 = 0;
                } else {
                    v46 = *(float_u *)&local_8c4[16];
                    v47 = as_f32(local_898);
                    v48 = 3.4028235e38f > v46;
                    v49 = as_f32(local_89c);
                    v50 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)local_838, local_788));
                    v51 = local_894;
                    v42 = ((uint64_t)v50 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v50 & 7) != 0);
                    v43 = (uint32_t)v_fcmp_olt32x4(0, v51) & (uint32_t)v_fcmp_olt32x4(v51, v14);
                    v44 = (v49 >= v46) & ((v49 > 0.0f) & v48);
                    v45 = (v47 >= v46) & ((v47 >= 0.0f) & ~(uint8_t)v41 & v48);
                }
                v52 = (struct s_141252e20_32 *)a1->f0xb0_64;
                *(uint32_u *)&local_8c4[36] = v42;
                v53 = *(uint8_t *)local_8dd;
                *(uint8_t *)&local_8dd[2] = v41;
                *(uint32_u *)&local_888[36] = v43;
                v54 = sub_144e6ea40(v52->f0x9c_32);
                *(uint64_u *)&local_808[16] = v54;
                if (v54 == 0) {
                    *(uint64_u *)&local_8d9[1] = 0;
                } else {
                    *(uint64_u *)&local_8d9[1] = ((uint64_u)(sub_144e6e9f0(((void *)(v54)))));
                }
                v55 = ((struct s_140d0ce50_16 *)(*(ptr_u *)&local_8c4[20]));
                *(uint32_u *)&local_888[40] = v44;
                if (v55 == NULL) {
                    v56 = 0.25f;
                } else {
                    v56 = as_f32(v55->f0xa48_32);
                }
                v57 = *(uint128_t *)(((char *)((void *)v52)) + 112);
                *(uint64_u *)&local_888[16] = v24->f0x1610_64;
                local_6d8 = v57;
                sub_144dc3790(&local_6d8, &local_758);
                v58 = local_758;
                v59 = local_858;
                v60 = *(uint128_t *)local_838;
                v61 = a1->f0x23f_8 | a1->f0x23e_8;
                *(uint128_t *)&local_838[16] = v58;
                *(uint128_t *)&local_7dc[4] = v59;
                v62 = v_shuffle32x4(v_fsub32x4(v59, v58), 0, 0, 1, 6, 3);
                v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = rsqrtps(v65);
                if ((v61 & 1) == 0) {
                    v67 = (uint128_t)as_u32(v39);
                } else {
                    local_6e8 = v57;
                    sub_144dc3790(&local_6e8, &local_668);
                    v68 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 432), local_668);
                    v69 = v_fmul32x4(v68, v68);
                    v70 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)));
                    v71 = as_f32(rsqrtss(as_u32(v70)));
                    v72 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v70), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v71 * v71 * v70, -0.5f, 0.5f), v71, v71) * v70), 0, 32);
                    v67 = insert128(v72, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v72) - v56, 0.0f), v39)), 0, 32);
                }
                v73 = *(float_u *)&local_8c4[16];
                v74 = as_f32(local_898);
                v75 = as_f32(local_8c8);
                v76 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_8c4[4]));
                local_8de = 0;
                v77 = (v73 > v74) & ((v74 >= 0.0f) & v18 & (3.4028235e38f > v73));
                v78 = v76 != NULL;
                if (v78) {
                    v79 = 1;
                } else {
                    v79 = (v75 - as_f32((uint32_t)v67) > 0.5f) & v18;
                }
                v80 = v45 | v53;
                v81 = v80;
                if ((v77 | (*(uint64_u *)&local_888[16] == (uint64_t)a1)) == 0 && v79 != 0) {
                    v82 = v78 | *(uint8_t *)&local_8dd[2];
                    if (v82 == 0) {
                        if (((*(uint64_u *)&local_8d9[1] != 0) & v61) == 0) goto L_b60;
                    } else if (*(uint64_u *)&local_8d9[1] == 0) goto L_b60;
                    if ((uint8_t)sub_14109c160(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_8d9[1]))) != 0) {
                        if (v78) {
                            v67 = (uint128_t)as_u32(v75);
                        }
                        v83 = *(uint128_t *)(v78 ? (uint64_t)&local_798 : (uint64_t)local_808);
                        if (v82 != 0) {
                            v84 = 0.0f;
                        } else {
                            v85 = a1->f0x164_f32;
                            v84 = v85 * v85;
                        }
                        v86 = local_858;
                        v87 = local_818;
                        v88 = *(uint128_t *)local_838;
                        local_6a8 = v83;
                        v89 = v78 & (v39 > v75);
                        local_678 = v86;
                        local_688 = v87;
                        local_698 = v88;
                        sub_141fad0c0(a1, &local_8de, ((void *)(v89 != 0 ? (uint64_t)v76 : (uint64_t)v37)), v67, ((uint64_t)(&local_6a8)), ((uint64_t)(&local_698)), ((uint64_t)(&local_688)), v84, v89, v56, ((uint64_t)(&local_678)));
                    }
                }
            L_b60:
                v90 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65), v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v65, v_fmul32x4(v66, v66)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66)), v60);
                sub_141fadba0(a1);
                v91 = *(uint32_u *)&local_888[40];
                v92 = v80 != 0;
                if (v92 || (uint8_t)v91 != 0) {
                    v93 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_888[24]));
                    if (v19) {
                        v94 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                        v95 = v91;
                    } else if (v53 == 0) {
                        v96 = sub_1424b9380(*(uint32_u *)(a1->f0xb0_64 + 156));
                        v94 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                        if ((uint8_t)v96 == 0) {
                            v97 = -0.9f;
                            v98 = -0.7f;
                        } else if ((uint8_t)sub_14527f5c0(((void *)(a1->f0xb0_64)), 1, 0, 1) != 0) {
                            v97 = -0.9f;
                            v98 = -0.7f;
                        } else {
                            v97 = -0.5f;
                            v98 = -0.25f;
                        }
                        v99 = *(uint128_t *)local_808;
                        v100 = (uint64_t)v99;
                        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        v104 = rsqrtps(v103);
                        v105 = v_fcmp_olt32x4(0, v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v99);
                        if (*(uint8_t *)&local_8d9[13] != 0) {
                            v106 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        } else {
                            v106 = v60;
                        }
                        v107 = v_fmul32x4(v105, v106);
                        if (local_8de != 0) {
                            v97 = -1.0f;
                            v98 = -1.0f;
                        }
                        v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)));
                        v109 = v92 & (v97 >= v108);
                        v110 = ((uint8_t)v91 != 0) & (v98 >= v108);
                        if (*(uint8_t *)&local_8d9[13] == 0) {
                            v81 = v109;
                            v95 = v110;
                        } else {
                            v111 = v_shuffle32x4(v_fmul32x4(v90, v106), 0, 0, 1, 2, 7);
                            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                            v113 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7))) > 0.5f;
                            v81 = v109 & v113;
                            v95 = v110 & v113;
                        }
                        if (*(uint64_u *)&local_888[16] != (uint64_t)a1) {
                            v114 = v94->f0x638_f32;
                            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v114) ^ u128(0x8000000080000000, 0x8000000080000000))), v114) > 1.0f) {
                                v81 = 0;
                                v95 = 0;
                                goto L_b89;
                            }
                        }
                        if (((v81 | v95) & 1) == 0) {
                            v81 = 0;
                            v95 = 0;
                        } else if (a1->f0x230_32 != 0x1ffff) {
                            v81 = 0;
                            v95 = 0;
                        } else {
                            v115 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_8d9[1]));
                            if (v115 != NULL) {
                                v116 = as_f32((uint32_t)sub_1401ff510(v115, 0x216dc3c));
                                v117 = f32_unordered(v116, 0.0f);
                                if (f32_lessgreater(v116, 0.0f)) {
                                    v81 = 0;
                                    v95 = 0;
                                } else if (v117) {
                                    v81 = 0;
                                    v95 = 0;
                                } else {
                                    v118 = as_f32((uint32_t)sub_1401ff510(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_8d9[1])), 0xc2499d5a));
                                    v119 = f32_unordered(v118, 0.0f);
                                    if (f32_lessgreater(v118, 0.0f)) {
                                        v81 = 0;
                                        v95 = 0;
                                    } else if (v119) {
                                        v81 = 0;
                                        v95 = 0;
                                    } else if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_8d9[1])), 0xafd92b09) != 0) {
                                        v81 = 0;
                                        v95 = 0;
                                    }
                                }
                            }
                        }
                    } else {
                        v94 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                        v95 = v91;
                    }
                L_b89:
                    v120 = (struct s_141252e20_39 *)sub_144eda820(*(uint32_u *)(a1->f0xb0_64 + 156));
                    if (v120 != NULL) {
                        v120->f0x12_8 = v120->f0x12_8 | 0x20;
                    }
                    if (v81 != 0) {
                        v121 = a1->f0x128_32 + 1;
                        a1->f0x128_32 = v121;
                        v81 = v121 < (uint32_t)sub_142820a10(a1) ? 0 : (uint32_t)v81;
                        sub_142820b10(a1);
                        goto L_b97;
                    }
                } else {
                    v122 = (struct s_141252e20_38 *)sub_144eda820(*(uint32_u *)(a1->f0xb0_64 + 156));
                    v93 = ((struct s_14002fc40_0 *)(*(ptr_u *)&local_888[24]));
                    if (v122 != NULL) {
                        v122->f0x12_8 = v122->f0x12_8 & 0xdf;
                    }
                    v81 = 0;
                    v95 = v91;
                    v94 = ((struct class_14653e240 *)(*(ptr_u *)&local_8c4[20]));
                }
                a1->f0x128_32 = 0;
                sub_144e71130(a1->f0x100_32);
                a1->f0x106_16 = 0;
                a1->f0x108_32 = 0;
                v123 = (void *)a1->f0xe8_64;
                if (v123 != NULL) {
                    memset(v123, 0, (uint32_t)a1->f0x104_16 << 6);
                    if (a1->f0x104_16 != 0) {
                        v124 = 0;
                        v125 = 42;
                        do {
                            v124 = v124 + 1;
                            v126 = a1->f0xe8_64 + v125;
                            *(uint64_u *)(v126 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v126 = 0;
                            *(uint16_u *)(v126 - 2) = 0xffff;
                            v125 = v125 + 64;
                        } while (v124 < a1->f0x104_16);
                    }
                }
            L_b97:
                if (*(uint8_t *)local_8d9 != 0) {
                    v127 = 0.001f;
                } else {
                    v127 = 0.01f;
                }
                v128 = (struct s_141252e20_32 *)a1->f0xb0_64;
                v129 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                v130 = v128->f0x9c_32;
                local_6f8 = *(uint128_t *)(((char *)((void *)v128)) + 112);
                v131 = sub_140b8d9f0(&local_6f8, v130);
                if (v81 == 0) {
                    v132 = sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v93)) + 5296)));
                    v133 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_8d9[1]));
                    if ((uint8_t)v132 != 0 && (v93->f0x170_32 & 0x800) == 0 && v93->f0x1610_64 == (uint64_t)a1) {
                        sub_14004f4b0(v93);
                    }
                    v134 = *(uint32_u *)&local_8c4[36];
                    v135 = *(uint32_u *)&local_888[36];
                    if ((((uint8_t)v134 | v135) & 1) == 0) {
                        if (v95 != 0) {
                            v136 = sub_142789570(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0);
                            v137 = as_f32(local_89c);
                            if (v137 != 0.0f) {
                                v138 = f32_min_x86(as_f32((uint32_t)v136), f32_max_x86(0.25f, *(float_u *)&local_8c4[16] / v137) * as_f32((uint32_t)v136));
                            } else {
                                v138 = 0.0f;
                            }
                            a1->f0xa8_8 = a1->f0xa8_8 | 8;
                            a1->f0x8c_f32 = v138;
                        }
                        if ((*(uint8_t *)&local_8dd[1] | ((uint8_t)*(uint32_u *)&local_8d9[13] | *(uint8_t *)&local_8c4[32])) == 1) {
                            v139 = sub_1454198d0(v93);
                            if ((uint8_t)v139 == 0) {
                                *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)local_888;
                                v140 = a1->f0xa8_8 | 1;
                            } else {
                                v140 = a1->f0xa8_8;
                            }
                            *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_888;
                            a1->f0xa8_8 = v140 | 2;
                        }
                    } else {
                        if ((v135 & 1) == 0) {
                            v141 = v134;
                        } else {
                            v142 = as_f32(local_894);
                            if (v142 >= 0.101f) {
                                a1->f0x8c_f32 = v142;
                                v143 = 8;
                                v141 = v134;
                            } else {
                                if (v93->f0x148c_8 != 0 || v93->f0x1476_8 == 1) {
                                    sub_14002fc40(v93);
                                    v141 = *(uint32_u *)&local_8c4[36];
                                } else {
                                    v141 = v134;
                                }
                                if (v93->f0x1474_8 != 0) {
                                    v144 = v93->f0x1424_32;
                                } else {
                                    v144 = 0;
                                }
                                if (v142 != 0.0f) {
                                    v145 = v142 * 10.0f;
                                    if (0.0f > v145) {
                                        v146 = 0.0f;
                                    } else {
                                        v147 = f32_min_x86(1.0f, v145);
                                        if (!(v147 > 0.0f)) {
                                            v146 = 0.0f;
                                        } else {
                                            v148 = v147 * as_f32((uint32_t)v144);
                                            if (!(as_f32((uint32_t)v144) > 0.0f)) {
                                                v146 = as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v148 < as_f32((uint32_t)v144)), 0, 32), v144, (uint128_t)as_u32(f32_min_x86(0.0f, v148))));
                                            } else {
                                                v146 = f32_min_x86(as_f32((uint32_t)v144), v148);
                                            }
                                        }
                                    }
                                } else {
                                    v146 = 0.0f;
                                }
                                a1->f0x70_32 = as_u32(v146);
                                a1->f0x74_64 = 0x23f000000;
                                a1->f0x7c_32 = 5;
                                v143 = 4;
                            }
                            a1->f0xa8_8 = a1->f0xa8_8 | v143;
                        }
                        if (v141 != 0) {
                            v149 = *(uint32_u *)(a1->f0xb0_64 + 156);
                            v150 = (struct s_141252e20_55 *)sub_145069eb0(v149);
                            if ((((uint8_t)v131 ^ 1) | (v150 == NULL)) == 0) {
                                if ((uint8_t)sub_140962c50(((struct s_140003340_1 *)(v150->f0xb0_64)), v150->f0xde_8) != 0) {
                                    v151 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_144da6540(v149))) + 4288) + 16);
                                    local_778 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                    v152 = (struct s_141252e20_58 *)sub_1403744e0(((void *)(v151)));
                                    if ((uint8_t)sub_14501bbd0(v152->f0x60_32, v152->f0xb0_8) == 0) {
                                        local_7c8 = 0;
                                    } else {
                                        sub_141159b80(v152, ((struct s_140005a50_0 *)(&local_7c8)));
                                    }
                                    sub_14575cda0(v150, ((struct s_140014c20_0 *)(local_608)), &local_7c8, &local_778);
                                    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | v150->f0xdb_8) != 0 ? (uint64_t)local_608 : (uint64_t)local_888);
                                    a1->f0xa8_8 = a1->f0xa8_8 | 1;
                                }
                            }
                            if ((uint8_t)sub_1454198d0(v93) == 0) {
                                *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)local_888;
                                a1->f0xa8_8 = a1->f0xa8_8 | 1;
                            } else {
                                *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)local_888;
                                a1->f0xa8_8 = a1->f0xa8_8 | 2;
                            }
                        }
                    }
                } else {
                    sub_142820bf0(*(uint32_u *)(a1->f0xb0_64 + 156));
                    v153 = (struct s_141252e20_41 *)sub_14026a8d0(((struct s_1400016d0_33 *)(a1->f0xb0_64)), 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    v133 = ((struct s_14004d4a0_0 *)(*(ptr_u *)&local_8d9[1]));
                    if (v153 == NULL) {
                        v154 = 0;
                    } else {
                        v154 = (uint8_t)(v153->f0xfa_8 - 9) < 3;
                    }
                    if (*(float_u *)*(uint64_u *)&local_808[24] > 0.0f) {
                        if ((uint8_t)sub_14094e5d0(v93->f0x8_64) == 0) {
                            if (*(uint64_u *)&local_888[16] == (uint64_t)a1) {
                                v155 = ((char *)((void *)v93)) + 5520;
                                sub_140066dc0(((struct s_140066dc0_0 *)(v155)));
                                v156 = v_fsub32x4(*(uint128_t *)v155, *(uint128_u *)&local_7dc[4]);
                                v157 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                                v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                                if ((((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) > v127) | v154) & 1) == 0) goto L_b140;
                            }
                            v159 = *(uint32_u *)(a1->f0xb0_64 + 156);
                            v160 = (struct s_141252e20_42 *)sub_145069eb0(v159);
                            if ((((uint8_t)v131 ^ 1) | (v160 == NULL)) == 0) {
                                if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)v160)) + 16))) != 0) {
                                    v161 = *(uint64_u *)(*(uint64_u *)(((char *)(sub_144da6540(v159))) + 4288) + 16);
                                    local_768 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                                    v162 = (struct s_141252e20_61 *)sub_1403744e0(((void *)(v161)));
                                    if ((uint8_t)sub_14501bbd0(v162->f0x60_32, v162->f0xb0_8) == 0) {
                                        local_7a8 = 0;
                                    } else {
                                        sub_141159b80(v162, ((struct s_140005a50_0 *)(&local_7a8)));
                                    }
                                    sub_14575cda0(v160, ((struct s_140014c20_0 *)(local_608)), &local_7a8, &local_768);
                                    if ((uint8_t)sub_140c34df0((__clobbered_rcx & 0xffffffffffffff00) | v160->f0xdb_8) == 0) {
                                        v163 = (struct s_141252e20_62 *)v160->f0xb0_64;
                                        if (v163 == NULL || v163->f0x86_8 != 1) goto L_b109;
                                    }
                                    local_708 = *(uint128_t *)&local_838[16];
                                    if ((uint8_t)sub_14575cf30(v160, &local_708, local_608, a1, *(uint8_t *)&local_8e0[1]) != 0) goto L_b140;
                                }
                            }
                        L_b109:
                            v164 = (struct s_141252e20_43 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
                            if (v164 == NULL) {
                                v165 = 0;
                            } else {
                                v165 = ((uint64_t)(sub_1450021b0(v164->f0x688_64)));
                            }
                            if ((uint8_t)sub_1450a1410(v93) == 0) {
                                local_7b8 = *(uint128_t *)local_838;
                            } else {
                                sub_144fb81a0(((struct s_140030e40_0 *)(sub_145033e90(v93))), &local_7b8, 1);
                            }
                            v166 = v_shuffle32x4(v_fmul32x4(v60, v90), 0, 0, 1, 2, 7);
                            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)))) {
                                v168 = *(uint128_t *)&local_838[16];
                            } else {
                                v168 = *(uint128_t *)&local_7dc[4];
                            }
                            v169 = local_7b8;
                            *(uint128_t *)local_608 = 0;
                            *(uint64_u *)&local_608[16] = 0x3f00000000000000;
                            *(uint8_t *)&local_608[24] = 2;
                            local_718 = v169;
                            sub_1452444e0(local_608, &local_718);
                            local_6b8 = v168;
                            sub_143c95f00(v93, ((struct s_1400044d0_16 *)(&local_6b8)), ((struct s_140003340_34 *)(local_608)), 1, ((uint64_t)(a1)), v165, 1);
                        }
                    }
                L_b140:
                    a1->f0x8c_32 = 0;
                    a1->f0xa8_8 = a1->f0xa8_8 | 8;
                }
                if (v133 == NULL) {
                    v170 = 0;
                } else {
                    if ((uint8_t)sub_140066b50(v133, 0x2078913e) != 0) {
                        a1->f0x8c_32 = 0;
                        a1->f0xa8_8 = a1->f0xa8_8 | 8;
                    }
                    *(uint32_u *)local_608 = 0;
                    if ((uint8_t)sub_14027f120(v133, 0x216dc3c, local_608) == 0) {
                        v170 = 0;
                    } else {
                        v171 = *(float_u *)local_608;
                        v170 = 0.0f != v171;
                        if (*(uint8_t *)local_8e0 == 1) {
                            sub_140917780(((void *)(*(uint64_u *)&local_808[16])), 0x216dc3c, v171, 800);
                        }
                    }
                }
                v172 = (struct s_141252e20_44 *)sub_144eda820(*(uint32_u *)(a1->f0xb0_64 + 156));
                if (v172 == NULL || (v172->f0x36a_8 & 0x20) == 0) {
                    v173 = 0;
                } else {
                    local_6c8 = local_758;
                    v174 = sub_145288f30(&local_6c8);
                    v173 = (uint8_t)v174 ^ 1;
                }
                if (v129 == NULL) {
                    v175 = 0;
                } else if (!(2.0f > v75)) {
                    v175 = 0;
                } else if (v173 == 0) {
                    v175 = local_8e1;
                } else {
                    v176 = sub_141fae230(v129->f0x9c_32);
                    v175 = 1;
                    if ((uint8_t)v176 == 0) {
                        v175 = local_8e1;
                    }
                }
                v177 = v170 & v175;
                v178 = v177;
                v179 = a1->f0x230_32;
                if (v179 != 0x1ffff) {
                    v180 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v181 = v179 & 0x1ffff;
                    v182 = *(uint32_u *)(v180->f0x28_64 + ((uint64_t)v181 << 2));
                    if ((~v182 & v180->f0x30_32) != 0) {
                        v129 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                        a1->f0x230_32 = 0x1ffff;
                    } else if ((v182 & 0x7fe0000) != (v179 & 0xfffe0000)) {
                        v129 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                        a1->f0x230_32 = 0x1ffff;
                    } else {
                        v183 = (void *)v180->f0x0_64;
                        if (v183 == NULL) {
                            v129 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                            a1->f0x230_32 = 0x1ffff;
                        } else {
                            v184 = ((char *)(v183)) + v181 * v180->f0x8_32;
                            v185 = (struct s_141252e20_46 *)sub_144e63d10(*(uint32_u *)(((char *)(v184)) + 156));
                            if (v185 == NULL) {
                                v129 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                                a1->f0x230_32 = 0x1ffff;
                            } else {
                                v186 = v185->f0xa48_f32;
                                local_728 = *(uint128_t *)(((char *)(v184)) + 112);
                                sub_144dc3790(&local_728, local_608);
                                v129 = ((struct s_140001440_32 *)(*(ptr_u *)&local_8c4[4]));
                                v187 = v_fsub32x4(*(uint128_t *)local_608, *(uint128_u *)&local_838[16]);
                                v188 = v186 + 0.1f + a1->f0x138_f32;
                                v189 = v_fmul32x4(v187, v187);
                                v190 = v188 * v188;
                                v191 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7)));
                                v178 = v177 | (v190 > v191);
                                if (!(v190 > v191)) {
                                    a1->f0x230_32 = 0x1ffff;
                                }
                            }
                        }
                    }
                }
                v192 = v94 == NULL;
                if (v192) {
                    if (v178 == 0) {
                        v93->f0x174_32 = (v93->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                        return;
                    }
                } else {
                    if ((v94->f0x227_8 & 0x40) != 0) {
                        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_608)), ((struct s_1400016d0_33 *)(a1->f0xb0_64)));
                        v193 = *(uint64_u *)local_608;
                        if (v193 != 0) {
                            if ((uint8_t)sub_14033e5b0(((void *)(v193)), 8) != 0) {
                                v178 = v178 | (uint8_t)(v94->f0x234_32 >> 14);
                            }
                        }
                    }
                    if ((v178 & 1) == 0) goto L_b197;
                    sub_144e40a00(v94, local_608);
                    v194 = *(uint128_t *)local_608;
                    v195 = v_fmul32x4(v194, v194);
                    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7))))) {
                        v178 = 0;
                        goto L_b197;
                    }
                    v196 = (struct s_141252e20_47 *)sub_144e63d10(*(uint32_u *)(a1->f0xb0_64 + 156));
                    if (v196 != NULL) {
                        v197 = (struct s_141252e20_48 *)v196->f0x928_64;
                        if (v197 == NULL || v197->f0x14_8 != 1) {
                            v196->f0x904_32 = 0x3e19999a;
                            v198 = v196->f0x224_32;
                        } else {
                            v196->f0x90c_32 = 0x3f000000;
                            v198 = v196->f0x224_32 | 0x20000200;
                            v196->f0xad0_32 = 0x3e99999a;
                        }
                        v196->f0xb79_8 = v196->f0xb79_8 | 0x10;
                        v196->f0x224_32 = v198 | 0x80000000;
                    }
                    if (v129 == NULL) {
                        v93->f0x174_32 = (v93->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                        return;
                    }
                    v199 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v200 = (uint32_t)(((uint64_t)v129 - v199->f0x0_64) / v199->f0x8_32) & 0x1ffff;
                    a1->f0x230_32 = (*(uint32_u *)(v199->f0x28_64 + ((uint64_t)v200 << 2)) & 0xfffe0000) | v200;
                    v178 = 1;
                }
                v201 = (struct s_141252e20_50 *)local_7e8;
                if (((v201 != NULL) & ((v129 != NULL) & local_8e1)) == 1) {
                    v202 = (struct s_141252e20_51 *)sub_144e63d10(v129->f0x9c_32);
                    if (v202 != NULL) {
                        v203 = (struct s_141252e20_52 *)v202->f0x928_64;
                        if (v203 == NULL || v203->f0x14_8 != 1) {
                            v202->f0x904_32 = 0x3e19999a;
                            v204 = v202->f0x224_32;
                        } else {
                            v202->f0x90c_32 = 0x3f000000;
                            v204 = v202->f0x224_32 | 0x20000200;
                            v202->f0xad0_32 = 0x3e99999a;
                        }
                        v202->f0xb79_8 = v202->f0xb79_8 | 0x10;
                        v202->f0x224_32 = v204 | 0x80000000;
                    }
                    v205 = (struct s_141252e20_53 *)sub_144e63d10(v201->f0x9c_32);
                    if (v205 != NULL) {
                        v206 = (struct s_141252e20_54 *)v205->f0x928_64;
                        if (v206 == NULL || v206->f0x14_8 != 1) {
                            v205->f0x904_32 = 0x3e19999a;
                            v207 = v205->f0x224_32;
                        } else {
                            v205->f0x90c_32 = 0x3f000000;
                            v207 = v205->f0x224_32 | 0x20000200;
                            v205->f0xad0_32 = 0x3e99999a;
                        }
                        v205->f0xb79_8 = v205->f0xb79_8 | 0x10;
                        v205->f0x224_32 = v207 | 0x80000000;
                    }
                }
            L_b197:
                if (v192) {
                    v93->f0x174_32 = (v93->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                    return;
                }
                v208 = *(uint8_t *)&local_8dd[3];
                *(uint8_t *)&local_8dd[3] = v208 ^ 1;
                if (v208 != 1 || (v178 & 1) != 0) {
                    v93->f0x174_32 = (v93->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                    return;
                }
                v94->f0x904_32 = 0x3e4ccccd;
                v94->f0xb79_8 = v94->f0xb79_8 | 0x10;
                v94->f0x227_8 = v94->f0x227_8 | 0x80;
                v93->f0x174_32 = (v93->f0x174_32 & 0xffffbfff) | (local_8e1 != 0 ? 0x4000 : -(uint32_t)*(uint8_t *)local_8e0 & 0x4000);
                return;
            }
            if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v7)) + 5296))) != 0 && (v7->f0x170_32 & 0x800) == 0 && v7->f0x1610_64 == (uint64_t)a1) {
                sub_14004f4b0(v7);
            }
            sub_144e71130(a1->f0x100_32);
            a1->f0x106_16 = 0;
            a1->f0x108_32 = 0;
            v209 = (void *)a1->f0xe8_64;
            if (v209 == NULL) {
                return;
            }
            memset(v209, 0, (uint32_t)a1->f0x104_16 << 6);
            if (a1->f0x104_16 != 0) {
                v210 = 0;
                v211 = 42;
                do {
                    v210 = v210 + 1;
                    v212 = a1->f0xe8_64 + v211;
                    *(uint64_u *)(v212 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v212 = 0;
                    *(uint16_u *)(v212 - 2) = 0xffff;
                    v211 = v211 + 64;
                } while (v210 < a1->f0x104_16);
            }
        }
    }
    return;
}
