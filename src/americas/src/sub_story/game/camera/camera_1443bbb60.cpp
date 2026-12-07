#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443bbb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140225460.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_1404b2160.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/peds/peds_1424ae640.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/camera/camera_143401b50.h"
#include "americas/src/sub_story/game/camera/camera_143401d50.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/system/system_145126350.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf40.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_145edc500.h"

void sub_1443bbb60(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(((char *)(sub_1443bbb80())) + 16));
    v2 = atomic_add32(v1, 1);
    return;
}

void *sub_1443bbb80(void)
{
    struct class_1465f6488 *v1;

    v1 = ((struct class_1465f6488 *)(*(ptr_u *)&g_149c3a990));
    if (v1 == NULL) {
        v1 = (struct class_1465f6488 *)sub_144f97130(432);
        if (v1 != NULL) {
            ((struct class_1465f6488 *)(v1))->ctor_3();
        }
        *(ptr_u *)&g_149c3a990 = v1;
    }
    return (void *)v1;
}

struct class_1465f6488 *class_1465f6488::ctor_3()
{
    void *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 0;
    this->vt = ((struct class_1465f6488_vtbl *)((void *)&g_1465f6488));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 24)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 52)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 80)));
    v1 = ((char *)((void *)this)) + 108;
    sub_1412fe200(((struct s_14076ff70_0 *)(v1)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 136)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 164)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 192)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 220)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 248)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 276)));
    this->f0x140_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x144_64 = 0xffffffffffffffff;
    this->f0x1a0_32 = 0;
    sub_14076ff70(((struct s_14076ff70_0 *)(v1)), 3.4028235e38f);
    return this;
}

void sub_1443bbc90(void)
{
    struct s_1443bbc90_32 *v1;
    int32_t v2;
    int32_t v3;

    v1 = (struct s_1443bbc90_32 *)sub_1443bbb80();
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v3 = v2 - 1;
    if (v2 == 1) {
        VCALL(v1, 0)(v1, 1);
    } else if (v3 > 0) {
        return;
    }
    *(uint64_u *)&g_149c3a990 = 0;
    return;
}

void sub_1443bbcd0(struct s_1443bbcd0_0 *a1, struct s_1443bbcd0_1 *a2, struct s_1443bbcd0_2 *a3, struct s_1443bbcd0_3 *a4)
{
    uint64_t v1, v3, v4, v5, v6, v24, v26, v81, v167;
    uint32_t v2, v16, v17, v19, v168;
    uint8_t v7, v9, v25, v27, v34, v35, v36, v39;
    struct s_1443bbcd0_32 *v8;
    void *v10, *v18, *v29, *v42, *v82, *v210;
    struct s_1443bbcd0_33 *v11;
    struct s_1443bbcd0_34 *v12;
    struct s_1443bbcd0_38 *v13;
    struct s_1443bbcd0_39 *v14;
    struct s_1443bbcd0_40 *v15;
    struct s_1443bbcd0_35 *v20;
    struct s_1443bbcd0_36 *v21;
    struct s_1443bbcd0_37 *v22;
    struct s_14089e730_0 *v23;
    uint128_t v28, v32, v33, v40, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v76, v77, v78, v83, v86, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v161, v162, v163, v164, v165, v166, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v179, v180, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209;
    float v30, v31, v43, v44, v45, v46, v47, v48, v72, v73, v74, v75, v79, v84, v85, v87, v88, v89, v90,
        v91, v92, v93, v94, v108, v146, v178;
    bool v37, v38, v95, v96;
    struct s_1443bbcd0_41 *v41;
    struct s_1443bbcd0_42 *v80;
    struct s_1450507e0_0 *v160;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint128_t local_f8;

    v1 = ((uint64_t)(sub_1406becf0()));
    v2 = a2->f0x9c_32;
    *(uint64_u *)local_158 = v1;
    v3 = ((uint64_t)(sub_144f3a1d0(v2)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
        v5 = *(uint64_u *)local_158;
        v6 = 0;
        v7 = 0;
        v8 = NULL;
        v9 = 0;
    } else {
        v10 = (void *)(v3 + 5136);
        v4 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v10)), 0)));
        v8 = (struct s_1443bbcd0_32 *)sub_1450975b0(((struct s_1400b2bd0_32 *)(v10)), 0);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v5 = *(uint64_u *)local_158;
            v6 = 0;
            v7 = 0;
            v8 = NULL;
            v9 = 0;
        } else {
            v11 = (struct s_1443bbcd0_33 *)v8->f0x340_64;
            if (v11 == NULL) {
                v6 = 0;
                v7 = 0;
            } else {
                v12 = (struct s_1443bbcd0_34 *)v11->f0x20_64;
                if (v12 == NULL) {
                    v7 = 0;
                } else {
                    v7 = (v12->f0x99_8 & 7) == 4;
                }
                v6 = VCALL(v11, 21)(v11);
            }
            v13 = (struct s_1443bbcd0_38 *)v8->f0x28_64;
            v5 = *(uint64_u *)local_158;
            if (v13 == NULL) {
                v9 = 0;
            } else {
                v14 = (struct s_1443bbcd0_39 *)v13->f0x28_64;
                if (v14 == NULL) {
                    v9 = 0;
                } else {
                    v15 = (struct s_1443bbcd0_40 *)v14->f0x10_64;
                    v9 = v15->f0x355_8 & 1;
                }
            }
        }
    }
    if (v5 == 0 || v6 == 0) {
        sub_1443bcf10(((struct s_1434460e0_32 *)(a1))); return;
    }
    if (v7 == 0 || v4 == 0 || v9 == 0) {
        sub_1443bcf10(((struct s_1434460e0_32 *)(a1))); return;
    }
    v16 = *(uint32_u *)&g_14abbef44;
    v17 = a1->f0x1a0_32;
    *(ptr_u *)local_128 = v8;
    if (!(v16 - v17 < 2)) {
        sub_1443bcf10(((struct s_1434460e0_32 *)(a1)));
        a1->f0x1a0_32 = v16;
    } else {
        a1->f0x1a0_32 = v16;
        if (v16 == v17) goto L_b78;
    }
    *(uint64_u *)local_168 = v6;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 360) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 368) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 376) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0x3f800000;
    v18 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)v18 = 0;
    *(uint64_u *)&a1->f0x150_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0x3f80000000000000;
    v19 = a2->f0x9c_32;
    v20 = (struct s_1443bbcd0_35 *)sub_144d9f7c0(v19);
    v21 = (struct s_1443bbcd0_36 *)sub_144eda820(v19);
    v22 = (struct s_1443bbcd0_37 *)sub_144da6540(v19);
    local_148 = v4;
    if (v22 == NULL) {
        v23 = NULL;
    } else {
        v23 = (struct s_14089e730_0 *)v22->f0x10a8_64;
    }
    local_110 = sub_144e63d10(v19);
    v24 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v25 = (v21->f0x10_32 >> 28) & 1;
    v26 = sub_144eea720(v20, 1, 0);
    if (v23 == NULL) {
        v27 = 0;
        v28 = 0x3f800000;
    } else {
        v27 = (uint8_t)sub_14089e730(v23, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1);
        if ((uint8_t)sub_14089f280(v23, v24) != 0) {
            v28 = 0x3f400000;
        } else {
            v28 = 0x3f800000;
        }
    }
    v29 = (void *)v20->f0x1e68_64;
    local_140 = (uint64_t)a4;
    if (v29 == NULL) {
        if (v27 != 0) {
            v30 = 0.5f;
        } else {
            v30 = 1.0f;
        }
        v31 = *(float_u *)&g_14abbef4c;
        *(uint32_u *)local_138 = 0;
        v32 = 0x3f800000;
        v33 = 0x3e99999a;
        v34 = 0;
    } else {
        v31 = *(float_u *)&g_14abbef4c;
        v35 = *(uint8_t *)(((char *)(v29)) + 16);
        v36 = *(uint8_t *)(((char *)(v29)) + 18);
        v34 = v36;
        *(uint32_u *)local_138 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v29)) + 28);
        if (v35 != 1) {
            v37 = v36 == 0;
            v38 = v36 != 0;
            if (v38) {
                if (v38) {
                    v32 = 0x3e800000;
                    v33 = 0x3d4ccccd;
                } else {
                    v32 = 0x3e800000;
                    v33 = 0x3e99999a;
                }
            } else if (v37) {
                v32 = 0x3f800000;
                v33 = 0x3e99999a;
            } else {
                v32 = 0x3f800000;
                v33 = 0x3d4ccccd;
            }
            if (v27 != 0) {
                v32 = 0x3f800000;
                v30 = 0.5f;
            } else {
                v30 = as_f32((uint32_t)v32);
            }
        } else {
            if (v27 != 0) {
                v30 = 0.5f;
            } else {
                v30 = 1.0f;
            }
            v32 = 0x3f800000;
            v33 = 0x3e800000;
        }
    }
    v39 = (uint8_t)v26 | v25;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v33 = 0x3e19999a;
    }
    v40 = a1->f0x138_64;
    v41 = (struct s_1443bbcd0_41 *)local_148;
    v42 = ((char *)((void *)v20)) + 5264;
    v43 = f32_min_x86(v31 * 8.0f, 1.0f);
    a1->f0x138_64 = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v32, v33, 0, 4, 2, 3), v40), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0), v40);
    v44 = a1->f0x140_f32;
    a1->f0x140_f32 = f32_fma(v43, v30 - v44, v44);
    sub_141083180(v20->f0x8_64, ((struct s_140008a30_3 *)(local_108)), ((struct s_140341340_1 *)(v42)), v20->f0x1318_32);
    v45 = *(float_u *)local_108;
    sub_141083180(v20->f0x8_64, ((struct s_140008a30_3 *)(local_108)), ((struct s_140341340_1 *)(v42)), v20->f0x1318_32);
    v46 = *(float_u *)&local_108[4];
    v47 = a1->f0x130_f32;
    v48 = f32_fma(f32_min_x86(v31 * 7.0f, 1.0f), v46 - v47, v47);
    a1->f0x130_f32 = v48;
    if (__builtin_expect(!!(v39 != 0), 1)) {
        v49 = 0;
        v50 = 0;
    } else {
        v49 = (uint128_t)(uint32_t)-(int32_t)(v45 != 0.0f) & insert128(v28, as_u32(as_f32((uint32_t)v28) * 0.02617994f * v45 * a1->f0x138_f32), 0, 32);
        if ((v34 | !(as_f32(as_u32(v46) & 0x7fffffff) > 0.01f)) != 0 || !(as_f32(as_u32(v46 - v48) & 0x7fffffff) > 0.1f)) {
            v50 = 0;
        } else {
            v50 = insert128(v28, as_u32(as_f32((uint32_t)v28) * -0.02617994f * v48), 0, 32);
        }
    }
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 24)), v49, 100.0f, 0.772f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 52)), v50, 20.0f, 0.95f, 0);
    local_16c = a1->f0x18_32;
    local_170 = a1->f0x34_32;
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 136)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 164)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 192)), 0.0, 200.0f, 0.9f, 0);
    v51 = v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0x88_32, (uint128_t)a1->f0xa4_32, 0, 4, -1, -1), (uint128_t)a1->f0xc0_32, 0, 1, 4, -1);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 220)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 248)), 0.0, 200.0f, 0.9f, 0);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 276)), 0.0, 200.0f, 0.9f, 0);
    v52 = a3->f0x20_32;
    v53 = *(uint128_t *)a3;
    v54 = a3->f0x28_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    v56 = v_shuffle32x4(v_shuffle32x4((uint128_t)a1->f0xdc_32, (uint128_t)a1->f0xf8_32, 0, 4, -1, -1), (uint128_t)a1->f0x114_32, 0, 1, 4, -1);
    v57 = a3->f0x8_32;
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = rcpps(v58);
    v60 = v_fmuladd32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000)), v59, v_fneg32x4(v59));
    v61 = a3->f0x10_32;
    v62 = v_fmuladd32x4(v_fneg32x4(v53), v53, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v63 = rsqrtps(v62);
    v64 = v58 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v65 = v_fcmp_ugt32x4(v_fadd32x4(v64, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v64));
    v66 = v_select32x4(v65, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v53, *(uint128_u *)&a3->f0x10_32, 1, 3), v53, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v60, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
    v67 = v_select32x4(v65, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v62) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62), v55, 1, 2), insert128(v55, (uint64_t)v53, 64, 64), 2, 0, 6, 4), v_fmul32x4(v60, v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
    v68 = rcpps(v67);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68), v66);
    v70 = rcpps(v69);
    v71 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v72 = as_f32((uint32_t)v_select32x4(v71, v_fmuladd32x4(v_fmuladd32x4(v69, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v70, v_fneg32x4(v70)), v69));
    v73 = v72 * v72;
    v74 = v73 * v73;
    v75 = f32_fma(v74 * v74 * v72, f32_fma(v73, f32_fma(v73, f32_fma(v73, f32_fma(v73, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v73 * v72, f32_fma(v73, f32_fma(v73, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v71 & (((uint32_t)v69 & 0x80000000) | 0x3fc90fdb)) + v72));
    v76 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(as_f32((uint32_t)v67) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v75 + as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(as_f32((uint32_t)v66) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v75), 0, 32));
    v77 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v67)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v66)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v76)) * 57.29578f);
    v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
    v79 = f32_max_x86(as_f32((uint32_t)v78), -60.0f);
    if (__builtin_expect(!!(v39 == 0), 0)) {
        v80 = ((struct s_1443bbcd0_42 *)(*(ptr_u *)local_158));
        v81 = VCALL(v80, 1)(v80, 0xa2e92989, v76, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        a4 = (struct s_1443bbcd0_3 *)local_140;
        v82 = *(ptr_u *)local_168;
        if ((uint8_t)v81 == 0) {
            v83 = 0;
        } else {
            v84 = as_f32((uint32_t)sub_14422e300(v80->f0x1af0_32, v80->f0x1eb0_32));
            if (v84 != 0.0f) {
                v83 = insert128(v28, as_u32(as_f32((uint32_t)v28) * -0.05235988f * v84 * a1->f0x138_f32), 0, 32);
            } else {
                v83 = 0;
            }
        }
    } else {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), 3.4028235e38f);
        v83 = 0;
        v82 = *(ptr_u *)local_168;
        a4 = (struct s_1443bbcd0_3 *)local_140;
    }
    v85 = f32_min_x86(v79, 60.0f);
    v86 = insert128(v78, as_u32(v85), 0, 32);
    sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 80)), v83, 80.0f, 0.9f, 0);
    v87 = a1->f0x6c_f32;
    if (v87 != 3.4028235e38f) {
        sub_140b6a2b0(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), v86, 100.0f, 0.4f, 0);
    } else {
        sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), v85);
    }
    v88 = as_f32(local_170);
    v89 = a1->f0x6c_f32 - v85;
    v90 = as_f32((uint32_t)v28) * 0.017453292f * a1->f0x13c_f32;
    v91 = as_f32(local_16c) + a1->f0x50_f32;
    if (*(uint8_t *)local_138 != 0) {
        v92 = 0.0f;
    } else if ((uint8_t)sub_14529bf40(*(uint64_u *)(local_110 + 1672)) != 0) {
        v92 = 0.0f;
    } else {
        v92 = 1.0f;
    }
    v93 = a1->f0x134_f32;
    v94 = f32_fma(v90, v89, v88);
    v95 = f32_unordered(v91, 0.0f);
    a1->f0x134_f32 = f32_fma(v92 - v93, v43, v93);
    if (__builtin_expect(!!(!f32_lessgreater(v91, 0.0f) && !v95), 1)) {
        v96 = f32_unordered(v94, 0.0f);
        if (!f32_lessgreater(v94, 0.0f) && !v96 && (v97 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7), v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)), v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v100 = rsqrtps(v99), ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v99)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v99)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) && (v101 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)), v104 = rsqrtps(v103), ((v_fcmp_uge32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v103)) | v_fcmp_ugt32x4(u128(0x80000000800000, 0x80000000800000), v103)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto L_b78;
    }
    v105 = a1->f0x140_32;
    v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
    v107 = v_fmul32x4(v56, v106);
    *(uint128_t *)local_168 = v106;
    *(uint128_t *)local_158 = (uint128_t)as_u32(v91);
    *(uint128_t *)local_138 = v51;
    v108 = as_f32((uint32_t)v_shuffle32x4(v107, v107, 1, 1, 3, 3)) + v91;
    v109 = (uint128_t)as_u32(v108 * 0.31830987f);
    v110 = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
    v111 = (uint128_t)as_u32(v108 * 0.5f);
    v112 = v_ftosi_rtz32x4(v_fadd32x4(v110, (v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v113 = v_sitof32x4(v112);
    v114 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v113, v_fmuladd32x4(v113, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v111, v111, 0, 0, 0, 0)));
    v115 = v_fmul32x4(v114, v114);
    v116 = v_fmuladd32x4(v_fmul32x4(v115, v114), v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v114);
    v117 = v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = v112 & u128(0x100000001, 0x100000001);
    v119 = v_select32x4(v_eq32x4(v118, 0), v116, v117);
    v120 = v_select32x4(v_sub32x4(0, v118), v116, v117);
    v121 = a1->f0x150_32;
    v122 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v112 & u128(0x200000002, 0x200000002), 0), v119, v119 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&a3->f0x10_32), v_select32x4(v_eq32x4(v_sub32x4(v112, v_eq32x4(v119, v119)) & u128(0x200000002, 0x200000002), 0), v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v123 = a1->f0x15c_32;
    v124 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
    v125 = v_shuffle32x4(v124, v122, 0, 5, 2, 7);
    v126 = a1->f0x154_32;
    v127 = v_shuffle32x4(v124, v122, 4, 1, 2, 7);
    v128 = a1->f0x158_32;
    v129 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
    v130 = v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v127, v127, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_shuffle64x2(v122, v124, 1, 2), v_fmuladd32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_shuffle32x4(v125, v125, 3, 2, 5, 4), v_fmul32x4(v122, v_shuffle32x4(v123, v123, 0, 0, 0, 0)))));
    v131 = v_fmul32x4(v129, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v132 = v_ftosi_rtz32x4(v_fadd32x4(v131, (v131 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v133 = v_sitof32x4(v132);
    v134 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v133, v_fmuladd32x4(v133, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v129, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v135 = v_fmul32x4(v134, v134);
    v136 = v_fmuladd32x4(v_fmul32x4(v135, v134), v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v134);
    v137 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v138 = v132 & u128(0x100000001, 0x100000001);
    v139 = v_select32x4(v_eq32x4(v138, 0), v136, v137);
    v140 = v_select32x4(v_sub32x4(0, v138), v136, v137);
    *(uint128_t *)&a1->f0x150_32 = v130;
    v141 = (uint32_t)v130;
    v142 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v132 & u128(0x200000002, 0x200000002), 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)&a3->f0x20_32), v_select32x4(v_eq32x4(v_sub32x4(v132, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v143 = v142 ^ u128(0x8000000080000000, 0x8000000080000000);
    v144 = v_shuffle32x4(v143, v142, 0, 5, 2, 7);
    v145 = v_shuffle32x4(v143, v142, 4, 1, 2, 7);
    v146 = as_f32((uint32_t)v107) + v94;
    v147 = v_fmuladd32x4(v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_shuffle32x4(v145, v145, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_shuffle64x2(v142, v143, 1, 2), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v144, v144, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v130, v130, 3, 3, 7, 7), v142))));
    v148 = (uint128_t)as_u32(v146 * 0.31830987f);
    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
    v150 = (uint128_t)as_u32(v146 * 0.5f);
    v151 = v_ftosi_rtz32x4(v_fadd32x4(v149, (v149 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v152 = v_sitof32x4(v151);
    v153 = v_fmuladd32x4(v152, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v152, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v150, v150, 0, 0, 0, 0)));
    v154 = v_fmul32x4(v153, v153);
    v155 = v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v156 = v_fmuladd32x4(v_fmul32x4(v154, v153), v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v153);
    v157 = v151 & u128(0x100000001, 0x100000001);
    v158 = v_select32x4(v_eq32x4(v157, 0), v156, v155);
    v159 = v_select32x4(v_sub32x4(0, v157), v156, v155);
    *(uint128_t *)&a1->f0x150_32 = v147;
    v160 = ((struct s_1400b3550_1 *)(*(ptr_u *)local_128));
    v161 = (uint32_t)v147;
    v162 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v151 & u128(0x200000002, 0x200000002), 0), v158, v158 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a3), v_select32x4(v_eq32x4(v_sub32x4(v151, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v159, v159 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v163 = v162 ^ u128(0x8000000080000000, 0x8000000080000000);
    v164 = v_shuffle32x4(v163, v162, 0, 5, 2, 7);
    v165 = v_shuffle32x4(v163, v162, 4, 1, 2, 7);
    v166 = v_fmul32x4(*(uint128_t *)local_138, *(uint128_u *)local_168);
    *(uint128_t *)&a1->f0x150_32 = v_fmuladd32x4(v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_shuffle32x4(v165, v165, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle64x2(v162, v163, 1, 2), v_fmuladd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_shuffle32x4(v164, v164, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v147, v147, 3, 3, 7, 7), v162))));
    v167 = sub_14125b720(v160, 0xffffffff);
    v168 = v41->f0xbc_32;
    *(uint128_t *)local_168 = v166;
    if (((v168 != -1) & ((uint32_t)v167 != -1)) != 1) {
        *(uint64_u *)local_128 = 0x3d4ccccd3d4ccccd;
        *(uint64_u *)&local_128[8] = 0x3d4ccccd3d4ccccd;
        v169 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    } else {
        sub_145126350(v82, local_108, (uint32_t)v167);
        sub_145126350(v82, &local_f8, v168);
        v170 = v_fsub32x4(*(uint128_t *)local_108, local_f8);
        v171 = v_fmul32x4(v170, v170);
        v172 = v_shuffle32x4(v171, v171, 1, 2, 5, 6);
        v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
        v174 = (uint32_t)v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
        v175 = v_shuffle32x4(v174, v174, 0, 0, 0, 0);
        v176 = rsqrtps(v175);
        v177 = rsqrtps(v173);
        *(uint128_t *)local_128 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v173) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v177, v177), v173), u128(0x3f0000003f000000, 0x3f0000003f000000)), v177, v177), v173);
        v169 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v175) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v176, v176), v175), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v175);
    }
    v178 = as_f32((uint32_t)*(uint128_t *)local_158);
    v179 = v_shuffle32x4((uint128_t)as_u32(v178), (uint128_t)as_u32(v178), 0, 0, 0, 0);
    v180 = (uint128_t)as_u32(0.63661975f * v178);
    v181 = v_fround_rne32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0));
    v182 = v_fmuladd32x4(v181, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v179);
    v183 = v_eq32x4(v_ftosi_rtz32x4(v181) & u128(0x100000001, 0x100000001), 0);
    v184 = v_fmul32x4(v182, v182);
    v185 = v_fmuladd32x4(v184, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v186 = v_fmuladd32x4(v184, v_fmuladd32x4(v184, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v187 = v_select32x4(v183, v186, v_fmul32x4(v185, v182));
    v188 = v_shuffle32x4((uint128_t)as_u32(v94), (uint128_t)as_u32(v94), 0, 0, 0, 0);
    v189 = (uint128_t)as_u32(0.63661975f * v94);
    v190 = v_fround_rne32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0));
    v191 = v_fmuladd32x4(v190, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v188);
    v192 = v_eq32x4(v_ftosi_rtz32x4(v190) & u128(0x100000001, 0x100000001), 0);
    v193 = v_fmul32x4(v191, v191);
    v194 = v_fmuladd32x4(v193, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v195 = v_fmuladd32x4(v193, v_fmuladd32x4(v193, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v196 = v_select32x4(v192, v195, v_fmul32x4(v194, v191));
    v197 = rcpps(v187);
    v198 = rcpps(v196);
    v199 = a1->f0x134_32;
    v200 = v_shuffle32x4(v199, v199, 0, 0, 0, 0);
    v201 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v200, *(uint128_u *)local_128), v_select32x4(v_fcmp_oeq32x4(0, v179), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_select32x4(v183, v_fmuladd32x4(v_fneg32x4(v182), v185, u128(0x8000000080000000, 0x8000000080000000)), v186), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v197, v187, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197)))), *(uint128_t *)a3, *(uint128_u *)v18);
    *(uint128_t *)v18 = v201;
    *(uint128_t *)v18 = v_fadd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v200, v169), v_select32x4(v_fcmp_oeq32x4(0, v188), u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v_select32x4(v192, v_fmuladd32x4(v_fneg32x4(v191), v194, u128(0x8000000080000000, 0x8000000080000000)), v195), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v198, v196, u128(0xbf800000bf800000, 0xbf800000bf800000))), v198, v198)))), *(uint128_u *)&a3->f0x20_32, v201), *(uint128_u *)local_168);
L_b78:
    v202 = *(uint128_t *)&a1->f0x150_32;
    v203 = a4->f0xc_32;
    v204 = a4->f0x0_32;
    v205 = a4->f0x4_32;
    v206 = a4->f0x8_32;
    v207 = v202 ^ u128(0x8000000080000000, 0x8000000080000000);
    v208 = v_shuffle32x4(v207, v202, 0, 5, 2, 7);
    v209 = v_shuffle32x4(v207, v202, 4, 1, 2, 7);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v209, v209, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle64x2(v202, v207, 1, 2), v_fmuladd32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v_shuffle32x4(v208, v208, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v202))));
    v210 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v210 = v_fadd32x4(*(uint128_t *)v210, *(uint128_u *)(((char *)((void *)a1)) + 400));
    return;
}

void sub_1443bcf10(struct s_1443bcf10_0 *a1)
{
    void *v1;

    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 24)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 52)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 80)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 108)), 3.4028235e38f);
    v1 = ((char *)((void *)a1)) + 220;
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 136)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(v1)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 164)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 248)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 192)), 0.0f);
    sub_14076ff70(((struct s_14076ff70_0 *)(((char *)((void *)a1)) + 276)), 0.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 304) = 0;
    a1->f0x140_64 = 0xffffffff00000000;
    a1->f0x148_32 = 0xffffffff;
    return;
}

struct s_1443bcff0_0 *sub_1443bcff0(struct s_1443bcff0_0 *a1, uint32_t a2)
{
    a1->f0x10_64 = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x34_32 = a2;
    a1->f0x40_64 = 0x400000003;
    a1->f0x38_64 = 0x40490fdbc0490fdb;
    a1->f0x48_64 = 0x3f800000;
    a1->f0x50_32 = 0;
    a1->f0x54_8 = 14;
    sub_1443bd060(a1, 0, 0);
    sub_1443bbb60();
    return a1;
}

uint64_t sub_1443bd060(struct s_1443bd060_0 *a1, struct s_1443bd060_1 *a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v3;
    struct s_140315fb0_0 *v2;
    uint8_t local_20[8];

    a1->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = 0;
    v1 = (a2 == NULL) | (a3 ^ 1);
    v2 = (struct s_140315fb0_0 *)((rax & 0xffffffffffffff00) | v1);
    a1->f0x24_64 = 0x3f8000003e99999a;
    a1->f0x2c_32 = 0x3f000000;
    a1->f0x30_8 = 0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = a1->f0x54_8;
        if ((v3 & 1) != 0) {
            v2 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
            if (v2 != NULL) {
                sub_145edc500(((struct s_1400554e0_0 *)(local_20)), (uint8_t)(((uint32_t)v3 >> 1) & 1));
                v2 = (struct s_140315fb0_0 *)sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_20)));
            }
        }
    }
    a1->f0x54_8 = a1->f0x54_8 & 0xfe;
    return (uint64_t)v2;
}

void sub_1443bd100(struct s_1443bd060_0 *a1)
{
    sub_1443bd060(a1, 0, 0);
    sub_1443bbc90(); return;
}

void sub_1443bd120(struct s_1443bd120_0 *a1, struct s_1443bd120_1 *a2)
{
    uint8_t v1, v183, v184;
    void *v2, *v4;
    v256_t v3, v16, v67, v110, v153;
    uint32_t v5, v9, v48;
    uint128_t v6, v7, v8, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v35,
        v43, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v103, v105, v106, v107, v108,
        v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v146, v148, v149, v150, v151, v152, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211;
    struct s_1443bd120_32 *v10;
    struct s_1443bd120_33 *v11;
    uint64_t v12, v14, v66, v102, v104, v145, v147, v212;
    float v29, v30, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47;
    struct s_1443bd120_34 *v99;
    struct s_1443bbcd0_0 *v185;
    struct s_140315fb0_0 *v186;
    uint8_t local_258[64];
    uint8_t local_218[64];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[209];

    v1 = a1->f0x54_8;
    v2 = ((char *)((void *)a2)) + 64;
    v3 = *(v256_u *)v2;
    v4 = ((char *)((void *)a2)) + 80;
    v5 = ((uint32_t)((v1 & 8) >> 3) << 6) | a1->f0x50_32;
    *(v256_u *)&local_218[16] = *(v256_u *)v4;
    *(v256_u *)local_218 = v3;
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    local_1d8 = u128(0x3f80000000000000, 0x0);
    *(uint128_t *)&local_218[48] = v8;
    if ((v1 & 0x20) != 0) {
        sub_1443bdfa0(a2, local_218);
    }
    v9 = a1->f0x34_32;
    if (v9 <= 3) {
        switch ((uint64_t)v9) {
        case 0:
            v10 = (struct s_1443bd120_32 *)sub_140d9b440(((struct class_1465b6020 *)(((void * (*)(FD_ANYARGS))sub_145073c10)(164))));
            break;
        case 1:
            v10 = (struct s_1443bd120_32 *)((void * (*)(FD_ANYARGS))sub_1406becf0)(164);
            break;
        case 2:
            if ((a1->f0x54_8 & 0x40) == 0) {
                return;
            }
            v11 = (struct s_1443bd120_33 *)((void * (*)(FD_ANYARGS))sub_1406becf0)(164);
            if (v11 == NULL) {
                return;
            }
            v12 = (v11->f0x29c_8 & 2) != 0 ? (uint64_t)v11 + 208 : (uint64_t)v11 + 32;
            v13 = *(uint128_t *)(v12 + 48);
            v14 = *(uint64_u *)(v12 + 32);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = *(v256_u *)v12;
            *(uint64_u *)&local_258[40] = *(uint64_u *)(v12 + 40);
            *(uint64_u *)&local_258[32] = v14;
            *(v256_u *)local_258 = v16;
            v17 = *(uint128_t *)&local_258[16];
            v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v2), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)v4), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(0, v19, 0, 2, 4, 6), v_shuffle32x4(0, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
            v28 = atan2f(v27, v_shuffle32x4(v27, v27, 1, 1, 7, 7));
            v29 = a1->f0x38_f32;
            v30 = a1->f0x3c_f32;
            v31 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v28) + 3.1415927f), v28, insert128(v28, as_u32(as_f32((uint32_t)v28) + 6.2831855f), 0, 32)), insert128(v28, as_u32(as_f32((uint32_t)v28) + -6.2831855f), 0, 32));
            if (v29 > -3.1415927f) {
                v32 = v29 + 0.1f;
                v33 = f32_min_x86(v32, 0.0f);
                if (v33 > as_f32((uint32_t)v31)) {
                    v34 = v29 + -0.5f;
                    v35 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v36 = as_f32(-(int32_t)(v32 < 0.0f) & (as_u32(v32) & 0x7fffffff));
                    v37 = (as_f32((uint32_t)v35) - v36) / (as_f32((uint32_t)v_select32x4(insert128(0xc0490fdb, (uint32_t)-(int32_t)(-3.1415927f < v34), 0, 32), (uint128_t)as_u32(v34) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))) - v36);
                    v38 = as_f32((uint32_t)(~insert128(v35, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32)));
                    if (!(v38 > 0.0f)) {
                        v39 = 0.0f;
                    } else if (!(1.0f > v38)) {
                        v39 = 1.0f;
                    } else {
                        v39 = as_f32((uint32_t)as_u128(sinf(v38 * 1.5707964f)));
                    }
                    v40 = f32_fma(v39, v29 - v33, v33);
                    goto L_b29;
                }
            }
            if (!(3.1415927f > v30)) {
                v40 = as_f32((uint32_t)v31);
            } else {
                v41 = f32_max_x86(v30 + -0.1f, 0.0f);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v31) > v41)), 0)) {
                    v40 = as_f32((uint32_t)v31);
                } else {
                    v42 = v30 + 0.5f;
                    v43 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v44 = (as_f32((uint32_t)v43) - v41) / (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v42 < 3.1415927f), (uint128_t)as_u32(v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))) - v41);
                    v45 = as_f32((uint32_t)(~insert128(v43, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32)));
                    if (!(v45 > 0.0f)) {
                        v46 = 0.0f;
                    } else if (!(1.0f > v45)) {
                        v46 = 1.0f;
                    } else {
                        v46 = as_f32((uint32_t)as_u128(sinf(v45 * 1.5707964f)));
                    }
                    v40 = f32_fma(v46, v30 - v41, v41);
                }
            }
        L_b29:
            v47 = as_f32((uint32_t)v31) - v40;
            v48 = a2->f0x9c_32;
            v49 = (uint128_t)as_u32(v47 * 0.63661975f);
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v52 = v_ftosi_rtz32x4(v_fadd32x4(v50, v51));
            v53 = v_sitof32x4(v52);
            v54 = v_fmuladd32x4(v53, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0)));
            v55 = v_fmul32x4(v54, v54);
            v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v57 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
            v58 = v52 & u128(0x100000001, 0x100000001);
            v59 = v_select32x4(v_eq32x4(v58, 0), v57, v56);
            v60 = v_select32x4(v_sub32x4(0, v58), v57, v56);
            v61 = v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
            v62 = v_select32x4(v_eq32x4(v_sub32x4(v52, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
            v63 = *(uint128_t *)local_258;
            v64 = v_fmuladd32x4(v17, v61, v_fmul32x4(v62, v63));
            v65 = v_fmuladd32x4(v_fneg32x4(v63), v61, v_fmul32x4(v17, v62));
            if ((uint8_t)sub_144dd11b0(v48) != 0) {
                v66 = ((uint64_t)(sub_144de6230(v48)));
                if (v66 != 0) {
                    v67 = *(v256_u *)(v66 + 64);
                    *(v256_u *)&local_218[16] = *(v256_u *)(v66 + 80);
                    *(v256_u *)local_218 = v67;
                    v68 = *(uint128_t *)(v66 + 112);
                    v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v8 = v_fmuladd32x4(v_shuffle64x2(v69, v69, 1, 3), 0x4200000042000000, v68);
                }
            }
            v70 = *(uint128_t *)local_218;
            v71 = *(uint128_t *)&local_218[16];
            v72 = *(uint128_t *)&local_218[32];
            v73 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v13), v8);
            v74 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
            v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
            v76 = v_shuffle32x4(v70, v70, 2, 0, 5, 7);
            v77 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
            v78 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
            v79 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
            v80 = v_fmuladd32x4(v_fneg32x4(v77), v76, v_fmul32x4(v74, v75));
            v81 = v_fmuladd32x4(v_fneg32x4(v74), v78, v_fmul32x4(v79, v76));
            v82 = v_fmuladd32x4(v_fneg32x4(v79), v75, v_fmul32x4(v77, v78));
            v83 = v_shuffle32x4(v_fmul32x4(v80, v72), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
            v86 = rcpps(v85);
            v87 = v_shuffle32x4(v81, 0, 0, 4, 1, 5);
            v88 = v_shuffle32x4(v82, v80, 0, 4, 1, 5);
            v89 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86) & v_fcmp_une32x4(v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
            v90 = v_fmul32x4(v89, v_shuffle32x4(v88, v87, 0, 4, 1, 5));
            v91 = v_fmul32x4(v89, v_shuffle32x4(v88, v87, 2, 6, 3, 7));
            v92 = v_fmul32x4(v89, v_shuffle32x4(v_shuffle32x4(v82, v80, 2, 6, 3, 7), v_shuffle32x4(v81, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v93 = (uint32_t)v64;
            v94 = (uint32_t)v65;
            v95 = *(uint32_u *)&local_258[40];
            v96 = *(uint32_u *)&local_258[32];
            v97 = *(uint32_u *)&local_258[36];
            *(uint128_t *)local_258 = v_fmuladd32x4(v92, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[16] = v_fmuladd32x4(v92, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
            v98 = (uint32_t)v73;
            *(uint128_t *)&local_258[32] = v_fmuladd32x4(v92, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v91, v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v90, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[48] = v_fmuladd32x4(v92, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
            goto L_b33;
        case 3:
            v99 = (struct s_1443bd120_34 *)((void * (*)(FD_ANYARGS))sub_1406becf0)(164);
            if (__builtin_expect(!!(v99 == NULL), 0)) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v99, 19))(v99, a2, local_258)   == 0) {
                v100 = *(uint128_t *)&local_218[16];
                v101 = *(uint128_t *)&local_218[32];
                v102 = (v99->f0x29c_8 & 2) != 0 ? (uint64_t)v99 + 208 : (uint64_t)v99 + 32;
                v103 = *(uint128_t *)(v102 + 48);
                v104 = *(uint64_u *)(v102 + 40);
                v105 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                v106 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v107 = v_shuffle32x4(v101, v101, 1, 2, 4, 7);
                v108 = v_shuffle32x4(v101, v101, 2, 0, 5, 7);
                v109 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v110 = *(v256_u *)v102;
                *(uint64_u *)&local_258[32] = *(uint64_u *)(v102 + 32);
                *(uint64_u *)&local_258[40] = v104;
                *(v256_u *)local_258 = v110;
                v111 = *(uint128_t *)local_218;
                v112 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v109, v109, 1, 3), 0x4200000042000000, v103), v8);
                v113 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
                v114 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
                v115 = v_fmuladd32x4(v_fneg32x4(v106), v114, v_fmul32x4(v113, v105));
                v116 = v_fmuladd32x4(v_fneg32x4(v113), v108, v_fmul32x4(v107, v114));
                v117 = v_fmuladd32x4(v_fneg32x4(v107), v105, v_fmul32x4(v106, v108));
                v118 = v_shuffle32x4(v_fmul32x4(v115, v101), 0, 0, 1, 2, 7);
                v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                v121 = rcpps(v120);
                v122 = v_shuffle32x4(v116, 0, 0, 4, 1, 5);
                v123 = v_shuffle32x4(v117, v115, 0, 4, 1, 5);
                v124 = *(uint32_u *)&local_258[8];
                v125 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121) & v_fcmp_une32x4(v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000));
                v126 = *(uint32_u *)&local_258[40];
                v127 = v_fmul32x4(v125, v_shuffle32x4(v_shuffle32x4(v117, v115, 2, 6, 3, 7), v_shuffle32x4(v116, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                v128 = *(uint32_u *)local_258;
                v129 = v_fmul32x4(v125, v_shuffle32x4(v123, v122, 0, 4, 1, 5));
                v130 = v_fmul32x4(v125, v_shuffle32x4(v123, v122, 2, 6, 3, 7));
                v131 = *(uint32_u *)&local_258[4];
                v132 = *(uint32_u *)&local_258[16];
                v133 = *(uint32_u *)&local_258[20];
                v134 = *(uint32_u *)&local_258[24];
                v135 = *(uint32_u *)&local_258[32];
                v136 = *(uint32_u *)&local_258[36];
                *(uint128_t *)local_258 = v_fmuladd32x4(v127, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v129, v_shuffle32x4(v128, v128, 0, 0, 0, 0))));
                v137 = (uint32_t)v112;
                v138 = v_fmuladd32x4(v127, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v129, v_shuffle32x4(v137, v137, 0, 0, 0, 0))));
                *(uint128_t *)&local_258[48] = v138;
                v139 = v_fmuladd32x4(v127, v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v129, v_shuffle32x4(v132, v132, 0, 0, 0, 0))));
                v140 = v_fmuladd32x4(v127, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v130, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmul32x4(v129, v_shuffle32x4(v135, v135, 0, 0, 0, 0))));
            } else {
                v138 = __clobbered_xmm3;
                v139 = *(uint128_t *)&local_258[16];
                v140 = *(uint128_t *)&local_258[32];
            }
            v141 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(v138, v138)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)&local_258[16] = v_fmuladd32x4(v140, 0, v_fmul32x4(v141, v139));
            *(uint128_t *)&local_258[32] = v_fmuladd32x4(v_fneg32x4(v139), 0, v_fmul32x4(v141, v140));
            goto L_b33;
        default:
            __unreachable();
        }
        if (v10 == NULL) {
            return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 19))(v10, a2, local_258)   == 0) {
            v142 = *(uint128_t *)&local_218[16];
            v143 = *(uint128_t *)local_218;
            v144 = *(uint128_t *)&local_218[32];
            v145 = (v10->f0x29c_8 & 2) != 0 ? (uint64_t)v10 + 208 : (uint64_t)v10 + 32;
            v146 = *(uint128_t *)(v145 + 48);
            v147 = *(uint64_u *)(v145 + 40);
            v148 = v_shuffle32x4(v142, v142, 2, 0, 5, 7);
            v149 = v_shuffle32x4(v142, v142, 1, 2, 4, 7);
            v150 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
            v151 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
            v152 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v146, v146, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v153 = *(v256_u *)v145;
            *(uint64_u *)&local_258[32] = *(uint64_u *)(v145 + 32);
            *(uint64_u *)&local_258[40] = v147;
            *(v256_u *)local_258 = v153;
            v154 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v152, v152, 1, 3), 0x4200000042000000, v146), v8);
            v155 = v_shuffle32x4(v143, v143, 1, 2, 4, 7);
            v156 = v_shuffle32x4(v143, v143, 2, 0, 5, 7);
            v157 = v_fmuladd32x4(v_fneg32x4(v149), v156, v_fmul32x4(v155, v148));
            v158 = v_fmuladd32x4(v_fneg32x4(v155), v151, v_fmul32x4(v150, v156));
            v159 = v_fmuladd32x4(v_fneg32x4(v150), v148, v_fmul32x4(v149, v151));
            v160 = v_shuffle32x4(v_fmul32x4(v157, v144), 0, 0, 1, 2, 7);
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
            v163 = rcpps(v162);
            v164 = v_shuffle32x4(v158, 0, 0, 4, 1, 5);
            v165 = v_shuffle32x4(v159, v157, 0, 4, 1, 5);
            v166 = *(uint32_u *)&local_258[8];
            v167 = *(uint32_u *)&local_258[4];
            v168 = *(uint32_u *)&local_258[24];
            v169 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v162, v163, u128(0xbf800000bf800000, 0xbf800000bf800000))), v163, v163) & v_fcmp_une32x4(v162, v162 ^ u128(0x8000000080000000, 0x8000000080000000));
            v170 = *(uint32_u *)&local_258[40];
            v171 = v_fmul32x4(v169, v_shuffle32x4(v165, v164, 0, 4, 1, 5));
            v172 = v_fmul32x4(v169, v_shuffle32x4(v165, v164, 2, 6, 3, 7));
            v173 = v_fmul32x4(v169, v_shuffle32x4(v_shuffle32x4(v159, v157, 2, 6, 3, 7), v_shuffle32x4(v158, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v174 = *(uint32_u *)local_258;
            v175 = *(uint32_u *)&local_258[16];
            v176 = *(uint32_u *)&local_258[20];
            v177 = *(uint32_u *)&local_258[32];
            v178 = *(uint32_u *)&local_258[36];
            *(uint128_t *)local_258 = v_fmuladd32x4(v173, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v172, v_shuffle32x4(v167, v167, 0, 0, 0, 0), v_fmul32x4(v171, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[16] = v_fmuladd32x4(v173, v_shuffle32x4(v168, v168, 0, 0, 0, 0), v_fmuladd32x4(v172, v_shuffle32x4(v176, v176, 0, 0, 0, 0), v_fmul32x4(v171, v_shuffle32x4(v175, v175, 0, 0, 0, 0))));
            v179 = (uint32_t)v154;
            *(uint128_t *)&local_258[32] = v_fmuladd32x4(v173, v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmuladd32x4(v172, v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fmul32x4(v171, v_shuffle32x4(v177, v177, 0, 0, 0, 0))));
            *(uint128_t *)&local_258[48] = v_fmuladd32x4(v173, v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_fmuladd32x4(v172, v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_fmul32x4(v171, v_shuffle32x4(v179, v179, 0, 0, 0, 0))));
        }
    }
L_b33:
    v180 = a1->f0x0_32;
    v181 = a1->f0x4_32;
    v182 = a1->f0x8_32;
    *(uint128_t *)&local_258[48] = v_fmuladd32x4(v_shuffle32x4(v182, v182, 0, 0, 0, 0), *(uint128_u *)&local_258[32], v_fmuladd32x4(v_shuffle32x4(v181, v181, 0, 0, 0, 0), *(uint128_u *)&local_258[16], v_fmuladd32x4(v_shuffle32x4(v180, v180, 0, 0, 0, 0), *(uint128_t *)local_258, *(uint128_u *)&local_258[48])));
    v183 = a1->f0x54_8;
    if ((v183 & 4) == 0) {
        v184 = v183;
    } else {
        a1->f0x30_8 = (uint8_t)sub_1443be280(a1, local_258);
        v184 = a1->f0x54_8;
    }
    if ((v184 & 0x10) != 0) {
        v185 = (struct s_1443bbcd0_0 *)sub_1443bbb80();
        if (v185 != NULL) {
            sub_1443bbcd0(v185, a2, ((struct s_14021df50_1 *)(local_258)), ((struct s_14007c4d0_32 *)(&local_1d8)));
        }
        v184 = a1->f0x54_8;
    }
    if ((int8_t)v184 <= -1) {
        sub_1443be3a0(a2->f0x9c_32, local_258);
        v184 = a1->f0x54_8;
    }
    v186 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
    if (v186 != NULL) {
        v187 = *(uint128_t *)local_258;
        v188 = *(uint128_t *)&local_258[16];
        v189 = *(uint128_t *)&local_258[32];
        v190 = v_shuffle32x4(v189, v_shuffle32x4(v187, v188, 0, 5, 2, 3), 4, 5, 2, 3);
        v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 2, 0, 5, 6), v_shuffle32x4(v190, v190, 1, 2, 4, 5));
        v192 = v_fadd32x4(v191, v_shuffle32x4(v190, v190, 0, 1, 6, 4));
        v193 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v190, v191), v192, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v194 = rsqrtps(v193);
        v195 = v_shuffle32x4(v_shuffle32x4(v188, v189, 4, 5, 2, 3), v187, 2, 0, 5, 4);
        v196 = v_shuffle32x4(v_shuffle32x4(v187, v188, 4, 5, 2, 3), v189, 0, 5, 2, 3);
        v197 = v_shuffle32x4(v196, v196, 1, 2, 4, 4);
        v198 = v_fadd32x4(v195, v197);
        v199 = v_fsub32x4(v195, v197);
        v200 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v194, v194), v193), u128(0x3f0000003f000000, 0x3f0000003f000000)), v194, v194), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v201 = *(uint32_u *)&local_258[40];
        v202 = v_shuffle32x4(v201, v201, 0, 0, 0, 0);
        v203 = v_shuffle32x4(v198, v199, 1, 0, 4, 6);
        v204 = v_shuffle32x4(v198, v199, 0, 5, 2, 3);
        v205 = (uint32_t)v200;
        v206 = *(uint32_u *)local_258;
        v207 = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
        v208 = *(uint32_u *)&local_258[20];
        v209 = v_shuffle32x4(v208, v208, 0, 0, 0, 0);
        v210 = (uint32_t)v_fcmp_olt32x4(0, v192);
        v211 = *(uint128_t *)&local_258[48];
        local_1a8 = v_select32x4(v_shuffle32x4(v210, v210, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v200, v200, 3, 3, 7, 7), v_shuffle32x4(v199, v193, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v207, v202) & v_fcmp_olt32x4(v209, v202), v_fmul32x4(v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_shuffle32x4(v203, v193, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v207, v209), v_fmul32x4(v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v204, v204, 1, 2), v193, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v198, v203, 0, 2, 4, 6), v193, 4, 1, 2, 3)))));
        local_1b8 = v211;
        sub_143401b50(((struct s_143401aa0_0 *)(local_198)), (v184 >> 1) & 1, a2, 0, ((uint64_t)(&local_1b8)), ((uint64_t)(&local_1a8)), v5 | 0x1d10);
        local_1c8 = local_1d8;
        sub_143401d50(local_198, &local_1c8);
        *(uint8_t *)&local_198[207] = a1->f0x40_8;
        *(uint8_t *)&local_198[208] = a1->f0x44_8;
        *(uint8_t *)&local_198[204] = 1;
        v212 = a1->f0x48_64;
        *(uint64_u *)&local_198[172] = v212;
        *(uint32_u *)&local_198[192] = as_f32((uint32_t)v212) > -1.0f ? (uint32_t)((uint64_t)(as_f32((uint32_t)v212) == 1.0f) * 3) : 3;
        sub_1451d3090(v186, ((struct s_140315ed0_1 *)(local_198)));
        v184 = a1->f0x54_8;
    }
    a1->f0x54_8 = v184 | 1;
    return;
}

void sub_1443bdfa0(struct s_1443bdfa0_0 *a1, void *a2)
{
    struct s_1443bdfa0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    v256_t v5;
    struct s_140315fb0_0 *v39;
    uint8_t local_108[64];
    uint128_t local_c8;
    uint8_t local_b8[106];

    v1 = (struct s_1443bdfa0_32 *)sub_1406becf0();
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 19))(v1, a1, local_108)   == 0) {
        v2 = (v1->f0x29c_8 & 2) != 0 ? (uint64_t)v1 + 208 : (uint64_t)v1 + 32;
        v3 = *(uint128_t *)(v2 + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)v2;
        *(uint64_u *)&local_108[40] = *(uint64_u *)(v2 + 40);
        *(uint64_u *)&local_108[32] = *(uint64_u *)(v2 + 32);
        *(v256_u *)local_108 = v5;
        v6 = *(uint128_t *)(((char *)(a2)) + 16);
        v7 = *(uint128_t *)a2;
        v8 = *(uint128_t *)(((char *)(a2)) + 32);
        v9 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3), *(uint128_u *)(((char *)(a2)) + 48));
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v12, v_fmul32x4(v10, v11));
        v17 = v_fmuladd32x4(v_fneg32x4(v10), v15, v_fmul32x4(v14, v12));
        v18 = v_fmuladd32x4(v_fneg32x4(v14), v11, v_fmul32x4(v13, v15));
        v19 = v_shuffle32x4(v_fmul32x4(v16, v8), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rcpps(v21);
        v23 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
        v24 = v_shuffle32x4(v18, v16, 0, 4, 1, 5);
        v25 = *(uint32_u *)&local_108[8];
        v26 = *(uint32_u *)&local_108[4];
        v27 = *(uint32_u *)&local_108[24];
        v28 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22) & v_fcmp_une32x4(v21, v21 ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = *(uint32_u *)&local_108[40];
        v30 = v_fmul32x4(v28, v_shuffle32x4(v24, v23, 0, 4, 1, 5));
        v31 = v_fmul32x4(v28, v_shuffle32x4(v24, v23, 2, 6, 3, 7));
        v32 = v_fmul32x4(v28, v_shuffle32x4(v_shuffle32x4(v18, v16, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v33 = *(uint32_u *)local_108;
        v34 = *(uint32_u *)&local_108[16];
        v35 = *(uint32_u *)&local_108[20];
        v36 = *(uint32_u *)&local_108[32];
        v37 = *(uint32_u *)&local_108[36];
        *(uint128_t *)local_108 = v_fmuladd32x4(v32, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)&local_108[16] = v_fmuladd32x4(v32, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        v38 = (uint32_t)v9;
        *(uint128_t *)&local_108[32] = v_fmuladd32x4(v32, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v30, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v32, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v30, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
    }
    v39 = (struct s_140315fb0_0 *)sub_14531ddb0(a1->f0x9c_32);
    if (v39 != NULL) {
        local_c8 = v_fmuladd32x4(*(uint128_t *)&local_108[16], u128(0x4040000040400000, 0x4040000040400000), *(uint128_u *)&local_108[48]);
        sub_140316b40(((struct s_140316b40_0 *)(local_b8)), a1, 0, &local_c8, 128, 0, 0, 0);
        *(uint16_u *)&local_b8[104] = 771;
        *(uint8_t *)&local_b8[99] = 1;
        *(uint8_t *)&local_b8[96] = 4;
        sub_1451d3090(v39, ((struct s_140315ed0_1 *)(local_b8)));
        sub_1451d3090(v39, ((struct s_140315ed0_1 *)(local_b8)));
    }
    return;
}

int32_t sub_1443be280(struct s_1443be280_0 *a1, void *a2)
{
    uint32_t v1;
    float v2, v3, v6, v7, v8;
    uint128_t v4, v5, v9, v10, v12, v13;
    void *v11;

    if (a1->f0x30_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x1c_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x1c_f32 = v2;
        v3 = v2 / a1->f0x24_f32;
        v4 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
        v5 = sub_1443be3f0(v4);
        v6 = a1->f0x20_f32;
        v7 = a1->f0x18_f32;
        if (!(v6 > 0.0f)) {
            v8 = 0.0f;
        } else {
            v8 = (1.0f - f32_min_x86(1.0f, as_f32(as_u32(v7) & 0x7fffffff) / v6)) * a1->f0x28_f32;
        }
        v9 = (uint128_t)as_u32(v7 * as_f32((uint32_t)v5));
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = ((char *)(a2)) + 48;
        v12 = a1->f0x2c_32;
        v13 = (uint128_t)as_u32(v6 * v8 * as_f32((uint32_t)v5 ^ 0x80000000));
        *(uint128_t *)v11 = v_fmuladd32x4(v_fmul32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), *(uint128_u *)(((char *)(a2)) + 32), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 16), v_fmuladd32x4(v10, *(uint128_t *)a2, *(uint128_u *)v11)));
        v1 = as_f32((uint32_t)v4) != 1.0f;
    }
    return v1;
}

void sub_1443be3a0(uint32_t a1, void *a2)
{
    struct s_1443be3a0_32 *v1;
    struct s_1443be3a0_33 *v2;
    v256_t v3;
    uint8_t local_48[64];

    v1 = (struct s_1443be3a0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1443be3a0_33 *)v1->f0x1f30_64;
        if (v2 != NULL && v2->f0x94_32 == 2) {
            v3 = *(v256_u *)a2;
            *(v256_u *)&local_48[32] = *(v256_u *)(((char *)(a2)) + 32);
            *(v256_u *)local_48 = v3;
            sub_1424ae640(v2, local_48, a2);
        }
    }
    return;
}

float sub_1443be3f0(float a1)
{
    float v1;

    if (!(0.2f > a1)) {
        v1 = as_f32((uint32_t)as_u128(cosf(f32_fma(a1, 1.9634955f, -0.3926991f))));
        return v1 * v1 * v1;
    }
    return cosf(f32_fma(a1, -7.853982f, 1.5707964f));
}
