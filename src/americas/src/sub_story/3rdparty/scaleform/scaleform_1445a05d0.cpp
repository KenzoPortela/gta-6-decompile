#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445a05d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1406aef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/control/control_140a17250.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/network/network_141906550.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"
#include "americas/src/sub_story/game/weapons/weapons_141d920f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff5c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/scene/scene_1451f78a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_1453bf950.h"
#include "americas/src/sub_story/game/task/ai_1453d60d0.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"
#include "americas/src/sub_story/game/text/text_14547bc00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d5d80.h"
#include "americas/src/sub_story/game/audio/audio_145980af0.h"
#include "americas/src/sub_story/game/stats/stats_145a11bd0.h"
#include "americas/src/sub_story/game/system/system_145e571c0.h"

struct class_146635c70 *class_146635c70::ctor()
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146635c70_vtbl *)((void *)&g_146638570));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_146635c70_vtbl *)((void *)&g_146635c70));
    v1 = ((char *)((void *)this)) + 56;
    *(uint128_u *)v1 = 0;
    this->f0x48_64 = 0;
    this->f0x58_32 = 1;
    this->f0x50_64 = (uint64_t)&g_1466386c0;
    sub_140092750(((char *)((void *)this)) + 96, ((uint64_t)(v1)));
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0;
    return this;
}

void class_146635af0::sub_1445a0660(struct s_1419065c0_1 *a2, uint32_t a3)
{
    struct class_14663bde0 *v1;
    struct s_1406aef90_0 *v2, *v3;
    int32_t v4, v8, v9, v10, v11, v16;
    void *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    uint64_t v12, v13, v14, v15;
    uint32_t v17;
    float v18;
    uint128_t v19;
    struct class_14663bde0 *v20;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_1406aef90_0 *)a2->f0x418_64;
    local_40 = 2;
    v3 = (struct s_1406aef90_0 *)(v2 != NULL ? (uint64_t)v2 : (uint64_t)a2 + 80);
    v4 = a3 - 2;
    v5 = (void *)v1->vt->vf10__purecall(v1, 4096, &local_40);
    if (this->f0x48_64 < (uint64_t)v4) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, this->f0x38_64);
        this->f0x48_64 = v4;
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_3c = 261;
        this->f0x38_64 = v7->vt->vf14__purecall(v7, ((char *)((void *)this)) + 56, (int64_t)v4, &local_3c);
    }
    this->f0x40_64 = 0;
    v8 = 0;
    do {
        v9 = v4 - v8;
        v10 = v9 > 4095 ? 4096 : v9;
        v11 = (uint32_t)sub_1406aef90(v3, v5, (uint32_t)v10);
        if (v11 >= 1) {
            v12 = 0;
            do {
                v13 = this->f0x40_64;
                v14 = this->f0x38_64;
                this->f0x40_64 = v13 + 1;
                v15 = v12 + 1;
                *(uint8_t *)(v14 + v13) = *(uint8_t *)(((char *)(v5)) + v12);
                v12 = v15;
            } while ((uint32_t)v11 != v12);
        }
        if (v11 != v10) break;
        v16 = v8 + v11;
        v8 = v16;
    } while (v8 < v4);
    sub_1445ac300(((struct s_1445ac300_0 *)(((char *)((void *)this)) + 80)));
    v17 = this->f0x94_32;
    if (v17 == 0) {
        this->f0x18_32 = 0;
        this->f0x10_64 = 0x4280000044700000;
    } else {
        v18 = 1024.0f / (float)(int64_t)(uint64_t)v17;
        this->f0x18_f32 = v18 * this->f0xa0_f32;
        v19 = this->f0x98_64;
        this->f0x10_64 = v_fmul32x4(v19, v_shuffle32x4((uint128_t)as_u32(v18), (uint128_t)as_u32(v18), 0, 0, 0, 0));
        this->vt->vf1(this, v19);
        this->f0x1c_32 = this->f0x90_32;
    }
    if (v5 != NULL) {
        v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v20->vt->vf12__purecall(v20, v5);
    }
    return;
}

struct class_146635bb0 *class_146635bb0::ctor()
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146635bb0_vtbl *)((void *)&g_146638570));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_146635bb0_vtbl *)((void *)&g_146635bb0));
    v1 = ((char *)((void *)this)) + 56;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x58_64 = 0;
    this->f0x68_32 = 1;
    this->f0x60_64 = (uint64_t)&g_1466386c0;
    sub_140092750(((char *)((void *)this)) + 112, ((uint64_t)(v1)));
    this->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_64 = 0;
    return this;
}

void sub_1445a0890(struct s_1445a0890_0 *a1, struct s_1445a0890_1 *a2, void *a3)
{
    uint64_t r15;
    struct s_1445a0890_32 *v1, *v2;
    uint32_t v3, v6, v9, v10, v16, v17, v18, v20, v23, v24, v25, v26, v27, v28, v33, v34, v35, v37, v41,
        v42, v46, v55, v58, v59, v60, v63, v64, v70, v80, v83, v86, v88, v90, v92, v94, v97, v102, v104,
        v106, v111, v113, v116, v117, v122, v123, v125, v127, v129, v130, v131, v133, v134, v135, v139,
        v140, v145, v147, v150, v151, v153, v155, v158, v159, v160, v161, v166, v169, v172, v173, v174,
        v176, v177, v182, v183, v184, v190;
    struct s_1445a0890_35 *v4;
    uint8_t v5, v45, v47, v67, v68, v69, v71, v87, v168, v170;
    uint64_t v7, v8, v11, v12, v13, v14, v19, v22, v29, v30, v32, v36, v39, v40, v43, v48, v49, v50, v51,
        v54, v56, v61, v62, v65, v72, v73, v74, v75, v78, v79, v81, v84, v85, v99, v100, v101, v107, v108,
        v112, v114, v118, v120, v126, v132, v137, v146, v148, v154, v156, v165, v171, v175, v178, v181,
        v186;
    int32_t v15, v31, v89, v119, v142, v163, v164, v179, v180, v185;
    void *v21, *v44, *v57, *v66, *v82, *v93, *v103, *v115, *v121, *v128, *v149, *v157, *v167, *v188, *v189;
    struct class_14663bde0 *v38;
    struct class_14663bde0 *v52;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v76;
    struct class_14663bde0 *v77;
    uint16_t v91, v143, v144, v152;
    struct class_14663bde0 *v95;
    struct s_1456d6230_0 *v96;
    float v98, v124, v136, v138, v141;
    struct s_1420ff5c0_1 *v105;
    struct s_145980dd0_0 *v109;
    struct class_14663bde0 *v110;
    bool v162;
    struct class_14663bde0 *v187;
    struct class_14663bde0 *v191;
    uint8_t local_265;
    uint32_t local_264;
    uint64_t local_260;
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[16];
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[16];
    uint8_t local_208[48];
    uint8_t local_1d8[64];
    uint8_t local_198[25];
    uint8_t local_174[12];
    uint8_t local_168[216];

    v1 = (struct s_1445a0890_32 *)a2->f0x418_64;
    *(ptr_u *)&local_208[40] = a3;
    v2 = (struct s_1445a0890_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    v3 = *(uint32_u *)a3;
    if (v3 != 75 && v3 != 48) {
        return;
    }
    v4 = ((struct s_140592830_32 *)(*(ptr_u *)(*(uint64_u *)(a2->f0x18_64 + 16) + 64)));
    local_264 = v4->f0x18_32;
    v5 = v4->f0x1c_8;
    local_265 = v5;
    ((struct class_146635aa0 *)((struct class_146635aa0 *)local_168))->ctor(((char *)((void *)a1)) + 56);
    v6 = (uint32_t)sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = ((uint32_t)(v6 != 0) << 13) | (a1->f0x1c_32 & 0xffffdfff);
    v7 = sub_1453d60d0(v2, 1);
    sub_1453d60d0(v2, 1);
    v8 = sub_1453d60d0(v2, 1);
    if (__builtin_expect(!!((uint32_t)v7 == 0), 0)) {
        v9 = a1->f0x1c_32 & 0xfffffcff;
        v10 = (uint32_t)v8 == 0 ? v9 : v9 + 256;
    } else {
        v10 = (a1->f0x1c_32 & 0xfffffcff) | 0x200;
    }
    a1->f0x1c_32 = v10;
    v11 = sub_1453d60d0(v2, 1);
    v12 = sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = ((uint32_t)((uint32_t)v12 != 0) << 14) | (a1->f0x1c_32 & 0xffffbfff);
    v13 = sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = ((uint32_t)v13 != 0) | (a1->f0x1c_32 & 0xfffffffe);
    v14 = sub_1453d60d0(v2, 1);
    a1->f0x1c_32 = (a1->f0x1c_32 & 0xfffffffd) + ((uint64_t)((uint32_t)v14 != 0) << 1);
    v2->f0x29_8 = 0;
    v15 = v2->f0x4c_32;
    if ((int32_t)v2->f0x50_32 > v15) {
        v16 = v15;
    } else {
        sub_1407d5f90(v2);
        v16 = v2->f0x4c_32;
    }
    v2->f0x4c_32 = v16 + 1;
    sub_140ebb920(local_218);
    sub_141906550(v2, ((struct s_140094bc0_1 *)(local_218)));
    v2->f0x29_8 = 0;
    v17 = v2->f0x50_32;
    v18 = v2->f0x4c_32;
    if ((int32_t)(v17 - v18) > 1) {
        v19 = v18;
        v20 = v17;
    } else {
        sub_1407d6ce0(v2, 2);
        v19 = v2->f0x4c_32;
        v20 = v2->f0x50_32;
    }
    v21 = (void *)v2->f0x60_64;
    v22 = (r15 & 0xffffffffffffff00) | 1;
    *(uint64_u *)local_250 = v19;
    v23 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v19);
    v24 = *(uint8_t *)(((char *)(v21)) + (uint32_t)(v19 + 1));
    v25 = v19 + 2;
    v2->f0x4c_32 = v25;
    v26 = (v24 << 8) | v23;
    a1->f0xb8_32 = v26;
    v27 = v2->f0x54_32;
    *(uint128_t *)local_248 = 0;
    local_238 = 0;
    *(uint64_u *)local_258 = v27 - v20;
    if (v26 == 0) {
        v28 = 0;
        v29 = 0;
        v30 = 0;
    } else {
        v31 = v20 - v25;
        v2->f0x29_8 = 0;
        if ((uint32_t)v11 == 0) {
            if (v31 > 1) {
                v32 = v25;
            } else {
                sub_1407d6ce0(v2, 2);
                v32 = v2->f0x4c_32;
                v21 = (void *)v2->f0x60_64;
            }
            v33 = (uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v32 + 1)) << 8;
            v34 = *(uint8_t *)(((char *)(v21)) + (uint32_t)v32);
            v35 = (uint32_t)v32 + 2;
        } else {
            if (v31 > 3) {
                v36 = v25;
            } else {
                sub_1407d6ce0(v2, 4);
                v36 = v2->f0x4c_32;
                v21 = (void *)v2->f0x60_64;
            }
            v33 = (uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v36 + 3)) << 24;
            v34 = ((uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v36 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v21)) + (uint32_t)(v36 + 1)) << 8) | *(uint8_t *)(((char *)(v21)) + (uint32_t)v36));
            v35 = (uint32_t)v36 + 4;
        }
        v37 = v33 | v34;
        v2->f0x4c_32 = v35;
        if (v37 == 0) {
            v22 = 0;
            v28 = 0;
            v29 = 0;
            v30 = 0;
        } else {
            v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_1d8 = 2;
            v30 = v38->vt->vf10__purecall(v38, 16, local_1d8);
            *(uint64_u *)local_248 = v30;
            local_238 = 4;
            *(uint64_u *)&local_248[8] = 1;
            *(uint32_u *)v30 = v37;
            v28 = v26;
            v29 = 1;
        }
    }
    local_228 = (uint64_t)v2;
    *(uint32_u *)&local_218[12] = v6;
    *(ptr_u *)&local_1d8[56] = a2;
    local_260 = v22;
    if ((uint32_t)v11 == 0) {
        if (__builtin_expect(!!(v28 >= 2), 1)) {
            v39 = v29 + 1;
            v40 = v29 + 4;
            v41 = v28 - 1;
            do {
                v2->f0x29_8 = 0;
                v42 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v42) > 1) {
                    v43 = v42;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v43 = v2->f0x4c_32;
                }
                v44 = (void *)v2->f0x60_64;
                v45 = *(uint8_t *)(((char *)(v44)) + (uint32_t)v43);
                v46 = (uint32_t)v43 + 2;
                v47 = *(uint8_t *)(((char *)(v44)) + (uint32_t)(v43 + 1));
                v2->f0x4c_32 = v46;
                v48 = local_238;
                if (v48 > v29) goto continue_b42;
                v49 = v39 >> 2;
                if (v39 + v49 == v48) goto continue_b42;
                v50 = (v49 + v40) & 0xfffffffffffffffc;
                v51 = v50 << 2;
                if (__builtin_expect(!!(v30 == 0), 0)) {
                    v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_1d8 = 2;
                    v30 = v52->vt->vf10__purecall(v52, v51, local_1d8, v46);
                } else {
                    v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v30 = v53->vt->vf11__purecall(v53, v30, v51);
                }
                *(uint64_u *)local_248 = v30;
                local_238 = v50;
            continue_b42:
                v54 = v29 + 1;
                v2 = (struct s_1445a0890_32 *)local_228;
                *(uint64_u *)&local_248[8] = v54;
                *(uint32_u *)(v30 + (v29 << 2)) = ((uint32_t)v47 << 8) | v45;
                v29 = v54;
                v39 = v39 + 1;
                v40 = v40 + 1;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
        v2->f0x29_8 = 0;
        local_230 = v30;
        v55 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v55) > 1) {
            v56 = v55;
        } else {
            sub_1407d6ce0(v2, 2);
            v56 = v2->f0x4c_32;
        }
        v57 = (void *)v2->f0x60_64;
        v58 = (uint32_t)*(uint8_t *)(((char *)(v57)) + (uint32_t)(v56 + 1)) << 8;
        v59 = *(uint8_t *)(((char *)(v57)) + (uint32_t)v56);
        v60 = (uint32_t)v56 + 2;
    } else {
        local_220 = (uint64_t)a1;
        if (v28 >= 2) {
            v61 = v29 + 1;
            v62 = v29 + 4;
            v63 = v28 - 1;
            do {
                v2->f0x29_8 = 0;
                v64 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v64) > 3) {
                    v65 = v64;
                } else {
                    sub_1407d6ce0(v2, 4);
                    v65 = v2->f0x4c_32;
                }
                v66 = (void *)v2->f0x60_64;
                v67 = *(uint8_t *)(((char *)(v66)) + (uint32_t)v65);
                v68 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v65 + 1));
                v69 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v65 + 2));
                v70 = (uint32_t)v65 + 4;
                v71 = *(uint8_t *)(((char *)(v66)) + (uint32_t)(v65 + 3));
                v2->f0x4c_32 = v70;
                v72 = local_238;
                if (v72 > v29) goto continue_b27;
                v73 = v61 >> 2;
                if (v61 + v73 == v72) goto continue_b27;
                v74 = (v73 + v62) & 0xfffffffffffffffc;
                local_230 = v74;
                v75 = v74 << 2;
                if (v30 == 0) {
                    v76 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_1d8 = 2;
                    v30 = v76->vt->vf10__purecall(v76, v75, local_1d8, v70);
                } else {
                    v77 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v30 = v77->vt->vf11__purecall(v77, v30, v75);
                }
                v78 = local_230;
                *(uint64_u *)local_248 = v30;
                local_238 = v78;
            continue_b27:
                v79 = v29 + 1;
                *(uint64_u *)&local_248[8] = v79;
                *(uint32_u *)(v30 + (v29 << 2)) = ((uint32_t)v71 << 24) | (((uint32_t)v69 << 16) | (((uint32_t)v68 << 8) | v67));
                v2 = (struct s_1445a0890_32 *)local_228;
                v29 = v79;
                v61 = v61 + 1;
                v62 = v62 + 1;
                v63 = v63 - 1;
            } while (v63 != 0);
        }
        v2->f0x29_8 = 0;
        local_230 = v30;
        v80 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v80) > 3) {
            v81 = v80;
        } else {
            sub_1407d6ce0(v2, 4);
            v81 = v2->f0x4c_32;
        }
        v82 = (void *)v2->f0x60_64;
        v58 = (uint32_t)*(uint8_t *)(((char *)(v82)) + (uint32_t)(v81 + 3)) << 24;
        v59 = ((uint32_t)*(uint8_t *)(((char *)(v82)) + (uint32_t)(v81 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v82)) + (uint32_t)(v81 + 1)) << 8) | *(uint8_t *)(((char *)(v82)) + (uint32_t)v81));
        v60 = (uint32_t)v81 + 4;
        a1 = (struct s_1445a0890_0 *)local_220;
    }
    v83 = v58 | v59;
    v84 = *(uint64_u *)local_250;
    v85 = *(uint64_u *)local_258;
    v2->f0x4c_32 = v60;
    v86 = local_264;
    v87 = local_260;
    v88 = v85 + v84 + 2;
    sub_1445a2750(((struct class_146635aa0 *)(local_168)), ((void *)((*(uint64_u *)local_218 & 0xfffffffffffffffc) + 12)), (uint16_t)a1->f0x1c_32, (uint16_t)v86);
    if (v87 == 0) {
        v89 = v83 + v88;
        if (v89 >= (int32_t)sub_144598c70(v2)) goto L_b120;
        sub_1451f78a0(((struct s_140341270_0 *)(v2)), (uint32_t)v89);
        v90 = a1->f0x1c_32 | 0x1000;
        a1->f0x1c_32 = v90;
        v91 = v90;
        v92 = v86;
    } else {
        v93 = *(ptr_u *)&local_208[40];
        *(uint32_u *)local_258 = v88;
        *(uint32_u *)local_250 = v83;
        v94 = *(uint32_u *)v93;
        *(uint32_u *)local_1d8 = 258;
        *(uint32_u *)&local_218[8] = v94 != 48 ? v94 : 22;
        v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v96 = (struct s_1456d6230_0 *)v95->vt->vf14__purecall(v95, a1, 24, local_1d8);
        if (__builtin_expect(!!(v96 != NULL), 0)) {
            sub_1456d6230(v96);
        }
        v97 = a1->f0xb8_32;
        local_260 = (uint64_t)v96;
        if (v97 == 0) {
            v92 = v86;
        } else {
            v98 = (float)(int64_t)(uint64_t)v86 * 0.0009765625f;
            *(uint64_u *)&local_208[32] = *(uint64_u *)local_248;
            v99 = 0;
            do {
                v100 = v99 << 2;
                sub_1451f78a0(((struct s_140341270_0 *)(local_228)), *(uint32_u *)(local_230 + v100) + *(uint32_u *)local_258);
                v101 = v99 + 1;
                if (v101 >= a1->f0xb8_32) {
                    v102 = *(uint32_u *)local_250;
                } else {
                    v102 = *(uint32_u *)(*(uint64_u *)&local_208[32] + (v101 << 2));
                }
                v103 = *(ptr_u *)&local_208[32];
                local_220 = v101;
                v104 = v102 - *(uint32_u *)(((char *)(v103)) + v100);
                sub_1445a30d0(((struct class_146635aa0 *)(local_168)));
                *(uint32_u *)&local_198[8] = 1;
                *(uint64_u *)&local_198[16] = 0;
                v105 = ((struct s_1407d5de0_0 *)(*(ptr_u *)&local_1d8[56]));
                v106 = *(uint32_u *)&local_218[8];
                *(uint8_t *)&local_198[24] = 0;
                *(ptr_u *)local_198 = (void *)&g_146638630;
                ((struct class_146638630 *)((struct class_146638630 *)local_198))->vf15(v105, v106, v104, 0);
                v92 = local_264;
                *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1d8[48] = 0x3f800000;
                *(uint8_t *)&local_1d8[52] = 0;
                for (;;) {
                    ((struct class_146636e50 *)((struct class_146636e50 *)local_198))->vf8(((struct s_1407738f0_1 *)(local_1d8)), ((uint64_t)(local_208)), ((uint64_t)(local_174)), (uint64_t)(&v107));
                    if ((uint32_t)v107 == 2) continue;
                    if ((uint32_t)v107 == 0) break;
                    sub_1445a30e0(((struct class_146635aa0 *)(local_168)), f32_to_i32_trunc(v98 * *(float_u *)local_208), f32_to_i32_trunc(v98 * *(float_u *)&local_208[4]));
                    for (;;) {
                        ((__regs_t (*)(FD_ANYARGS))class_146636e50__vf9)((struct class_146636e50 *)local_198, local_1d8, local_208,   &v108);
                        if (!((uint32_t)v108 == 1)) {
                            if ((uint32_t)v108 != 2) break;
                            sub_1445a33b0(((struct class_146635aa0 *)(local_168)), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)local_208), f32_to_i32_trunc(v98 * *(float_u *)&local_208[4]), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)&local_208[8]), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)&local_208[12]));
                        } else {
                            sub_1445a3270(((struct class_146635aa0 *)(local_168)), (uint16_t)f32_to_i32_trunc(v98 * *(float_u *)local_208), f32_to_i32_trunc(v98 * *(float_u *)&local_208[4]));
                        }
                    }
                }
                sub_1445a35f0(((struct class_146635aa0 *)(local_168)), local_265);
                sub_145980dd0(((struct s_1401ef610_36 *)(local_260)));
                v99 = local_220;
            } while (v99 < a1->f0xb8_32);
        }
        v109 = (struct s_145980dd0_0 *)local_260;
        if (__builtin_expect(!!(v109 != NULL), 0)) {
            sub_145980d80(v109);
            v110 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v110->vt->vf12__purecall(v110, v109);
        }
        v2 = (struct s_1445a0890_32 *)local_228;
        if (*(uint32_u *)local_250 + *(uint32_u *)local_258 != v2->f0x54_32 - v2->f0x50_32 + v2->f0x4c_32) goto L_b120;
        v91 = a1->f0x1c_32;
    }
    v111 = a1->f0xb8_32;
    if ((v91 >> 14) & 1) {
        if (v111 != 0) {
            v112 = 0;
            do {
                v2->f0x29_8 = 0;
                v113 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v113) > 1) {
                    v114 = v113;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v114 = v2->f0x4c_32;
                }
                v115 = (void *)v2->f0x60_64;
                v116 = *(uint8_t *)(((char *)(v115)) + (uint32_t)(v114 + 1));
                v117 = *(uint8_t *)(((char *)(v115)) + (uint32_t)v114);
                v2->f0x4c_32 = (uint32_t)v114 + 2;
                sub_1445a4070(((struct class_146635aa0 *)(local_168)), (uint32_t)v112, (uint16_t)((v116 << 8) | v117));
                v112 = v112 + 1;
            } while (v112 < a1->f0xb8_32);
        }
    } else if (v111 != 0) {
        v118 = 0;
        do {
            v2->f0x29_8 = 0;
            v119 = v2->f0x4c_32;
            if ((int32_t)v2->f0x50_32 > v119) {
                v120 = (uint32_t)v119;
            } else {
                sub_1407d5f90(v2);
                v120 = v2->f0x4c_32;
            }
            v121 = (void *)v2->f0x60_64;
            v2->f0x4c_32 = v120 + 1;
            sub_1445a4070(((struct class_146635aa0 *)(local_168)), (uint32_t)v118, *(uint8_t *)(((char *)(v121)) + (uint32_t)v120));
            v118 = v118 + 1;
        } while (v118 < a1->f0xb8_32);
    }
    if (*(uint32_u *)&local_218[12] != 0) {
        v2->f0x29_8 = 0;
        v122 = *(uint32_u *)*(uint64_u *)&local_208[40];
        v123 = v2->f0x50_32;
        v124 = *(float_u *)(g_14617e100 + ((uint64_t)(v122 == 75) << 2));
        v125 = v2->f0x4c_32;
        if ((int32_t)(v123 - v125) > 1) {
            v126 = v125;
            v127 = v123;
        } else {
            sub_1407d6ce0(v2, 2);
            v126 = v2->f0x4c_32;
            v127 = v2->f0x50_32;
        }
        v128 = (void *)v2->f0x60_64;
        v129 = (uint32_t)v126 + 2;
        v130 = *(uint8_t *)(((char *)(v128)) + (uint32_t)(v126 + 1));
        v131 = *(uint8_t *)(((char *)(v128)) + (uint32_t)v126);
        v2->f0x4c_32 = v129;
        a1->f0x10_f32 = v124 * (float)(int32_t)(int16_t)((v130 << 8) | v131);
        v2->f0x29_8 = 0;
        if ((int32_t)(v127 - v129) > 1) {
            v132 = v129;
        } else {
            sub_1407d6ce0(v2, 2);
            v132 = v2->f0x4c_32;
            v128 = (void *)v2->f0x60_64;
            v127 = v2->f0x50_32;
        }
        v133 = (uint32_t)v132 + 2;
        v134 = *(uint8_t *)(((char *)(v128)) + (uint32_t)(v132 + 1));
        v135 = *(uint8_t *)(((char *)(v128)) + (uint32_t)v132);
        v2->f0x4c_32 = v133;
        v136 = v124 * (float)(int32_t)(int16_t)((v134 << 8) | v135);
        a1->f0x14_f32 = v136;
        v2->f0x29_8 = 0;
        if ((int32_t)(v127 - v133) > 1) {
            v137 = v133;
            v138 = v136;
        } else {
            sub_1407d6ce0(v2, 2);
            v137 = v2->f0x4c_32;
            v128 = (void *)v2->f0x60_64;
            v138 = a1->f0x14_f32;
        }
        v139 = *(uint8_t *)(((char *)(v128)) + (uint32_t)v137);
        v140 = *(uint8_t *)(((char *)(v128)) + (uint32_t)(v137 + 1));
        v2->f0x4c_32 = (uint32_t)v137 + 2;
        v141 = v124 * (float)(int32_t)(int16_t)((v140 << 8) | v139);
        a1->f0x18_f32 = v141;
        v142 = (int32_t)(f32_to_i32_trunc(v141) * v92) / 1024;
        v143 = (int32_t)(f32_to_i32_trunc(v138) * v92) / 1024;
        v144 = (int32_t)(f32_to_i32_trunc(a1->f0x10_f32) * v92) / 1024;
        sub_1445a4240(((struct class_146635aa0 *)(local_168)), v144, v143, (uint32_t)v142);
        v145 = a1->f0xb8_32;
        if (v145 == 0) {
            *(uint128_t *)local_1d8 = 0;
        } else {
            v146 = 0;
            do {
                v2->f0x29_8 = 0;
                v147 = v2->f0x4c_32;
                if ((int32_t)(v2->f0x50_32 - v147) > 1) {
                    v148 = v147;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v148 = v2->f0x4c_32;
                }
                v149 = (void *)v2->f0x60_64;
                v150 = *(uint8_t *)(((char *)(v149)) + (uint32_t)v148);
                v151 = *(uint8_t *)(((char *)(v149)) + (uint32_t)(v148 + 1));
                v2->f0x4c_32 = (uint32_t)v148 + 2;
                v152 = (int32_t)(f32_to_i32_trunc(v124 * (float)(int32_t)((v151 << 8) | v150)) * v92) / 1024;
                sub_1445a4330(*(uint64_u *)&local_168[184], ((void *)(*(uint64_u *)&local_168[208])), (uint32_t)v146, v152);
                v146 = v146 + 1;
            } while (v145 != v146);
            v153 = a1->f0xb8_32;
            *(uint128_t *)local_1d8 = 0;
            if (v153 != 0) {
                v154 = v153;
                do {
                    sub_1407d5f20(v2, ((struct s_140303700_1 *)(local_1d8)));
                    v154 = v154 - 1;
                } while (v154 != 0);
            }
        }
        v2->f0x29_8 = 0;
        v155 = v2->f0x4c_32;
        if ((int32_t)(v2->f0x50_32 - v155) > 1) {
            v156 = v155;
        } else {
            sub_1407d6ce0(v2, 2);
            v156 = v2->f0x4c_32;
        }
        v157 = (void *)v2->f0x60_64;
        v158 = *(uint8_t *)(((char *)(v157)) + (uint32_t)(v156 + 1));
        v159 = *(uint8_t *)(((char *)(v157)) + (uint32_t)v156);
        v2->f0x4c_32 = (uint32_t)v156 + 2;
        v160 = (v158 << 8) | v159;
        v161 = v160;
        while (v161 != 0) {
            v162 = (a1->f0x1c_32 >> 14) & 1;
            v2->f0x29_8 = 0;
            v163 = v2->f0x4c_32;
            v164 = v2->f0x50_32;
            if (v162) {
                if (v164 - v163 > 1) {
                    v165 = (uint32_t)v163;
                    v166 = v164;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v165 = v2->f0x4c_32;
                    v166 = v2->f0x50_32;
                }
                v167 = (void *)v2->f0x60_64;
                v168 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v165);
                v169 = (uint32_t)v165 + 2;
                v170 = *(uint8_t *)(((char *)(v167)) + (uint32_t)(v165 + 1));
                v2->f0x4c_32 = v169;
                v2->f0x29_8 = 0;
                if ((int32_t)(v166 - v169) > 1) {
                    v171 = v169;
                } else {
                    sub_1407d6ce0(v2, 2);
                    v171 = v2->f0x4c_32;
                    v167 = (void *)v2->f0x60_64;
                }
                v172 = (uint32_t)v171 + 2;
                v173 = *(uint8_t *)(((char *)(v167)) + (uint32_t)(v171 + 1));
                v174 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v171);
                v2->f0x4c_32 = v172;
                v175 = v172;
                v176 = (v173 << 8) | v174;
                v177 = ((uint32_t)v170 << 8) | v168;
            } else {
                if (v164 > v163) {
                    v178 = (uint32_t)v163;
                    v179 = v164;
                } else {
                    sub_1407d5f90(v2);
                    v178 = v2->f0x4c_32;
                    v179 = v2->f0x50_32;
                }
                v167 = (void *)v2->f0x60_64;
                v180 = v178 + 1;
                v2->f0x4c_32 = v180;
                v177 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v178);
                v2->f0x29_8 = 0;
                if (v179 > v180) {
                    v181 = (uint32_t)v180;
                } else {
                    sub_1407d5f90(v2);
                    v181 = v2->f0x4c_32;
                    v167 = (void *)v2->f0x60_64;
                }
                v182 = v181 + 1;
                v2->f0x4c_32 = v182;
                v175 = v182;
                v176 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v181);
            }
            v2->f0x29_8 = 0;
            if ((int32_t)(v2->f0x50_32 - (uint32_t)v175) <= 1) {
                sub_1407d6ce0(v2, 2);
                v175 = v2->f0x4c_32;
                v167 = (void *)v2->f0x60_64;
            }
            v183 = *(uint8_t *)(((char *)(v167)) + (uint32_t)v175);
            v184 = *(uint8_t *)(((char *)(v167)) + (uint32_t)(v175 + 1));
            v2->f0x4c_32 = (uint32_t)v175 + 2;
            v185 = (int32_t)(f32_to_i32_trunc(v124 * (float)(int32_t)(int16_t)((v184 << 8) | v183)) * v92) / 1024;
            sub_1445a4350(((struct class_146635aa0 *)(local_168)), v177, v176, (uint32_t)v185);
            v161 = v161 - 1;
        }
    }
    sub_1445a4580(((struct class_146635aa0 *)(local_168)));
    sub_1445a4da0(((struct s_1445a4da0_0 *)(((char *)((void *)a1)) + 96)));
L_b120:
    v186 = *(uint64_u *)local_248;
    if (v186 != 0) {
        v187 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v187->vt->vf12__purecall(v187, v186);
    }
    v188 = (void *)(*(uint64_u *)local_218 & 0xfffffffffffffffc);
    v189 = ((char *)(v188)) + 8;
    v190 = atomic_add32((uint64_t)v189, 0xffffffff);
    if (v190 == 1) {
        v191 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v191->vt->vf12__purecall(v191, v188);
    }
    ((struct class_146635aa0 *)((struct class_146635aa0 *)local_168))->dtor();
    return;
}

void sub_1445a1710(void *a1, void *a2, void *a3)
{
    struct s_1445a1710_32 *v1, *v18, *v33;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v19, v27, v34, v35, v36, v38, v39,
        v40, v42, v43, v44, v45, v46, v47, v50, v52, v54, v55;
    void *v4, *v25, *v37, *v41, *v48, *v49, *v51, *v53, *v56;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v20, v22, v24, v26, v28, v31;
    v256_t v21, v23, v29, v30, v32;
    struct class_14663bde0 *v57;
    uint8_t local_90[16];
    uint32_t local_7c;

    *(ptr_u *)&local_90[8] = a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17 = *(uint64_u *)&local_90[8];
        local_7c = 261;
        v18 = (struct s_1445a1710_32 *)v16->vt->vf14__purecall(v16, v17, v7 * 24 + 16, &local_7c);
        v19 = v7 - 1;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        *(ptr_u *)local_90 = v18;
        v18->f0x0_64 = 0;
        v18->f0x8_64 = v19;
        v21 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = u128(0x1, 0x0);
        v25 = ((char *)((void *)v18)) + 16;
        v26 = u128(0x3, 0x2);
        v27 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v28 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)~(uint32_t)v28 & 1) != 0) {
                *(uint64_u *)v25 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 24) = 0xfffffffffffffffe;
            }
            v29 = concat256_128(v26, v24);
            v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 72) = 0xfffffffffffffffe;
            }
            v32 = v_add64x4(v29, v256(0x4, 0x4, 0x4, 0x4));
            v24 = trunc128_256(v32);
            v25 = ((char *)(v25)) + 96;
            v26 = extract128_256(v32, 128);
            v27 = v27 - 4;
        } while (v27 != 0);
        v33 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v33 == NULL) {
            *(ptr_u *)a1 = v18;
            return;
        }
        v34 = v33->f0x8_64;
        v35 = 0;
        do {
            v36 = *(uint64_u *)a1 + v35 * 24;
            v37 = (void *)(v36 + 16);
            if (*(uint64_u *)v37 == -2) goto continue_b52;
            v38 = *(uint8_t *)(v36 + 35);
            v39 = *(uint8_t *)(v36 + 34);
            v40 = *(uint8_t *)(v36 + 33);
            v41 = (void *)(v36 + 32);
            v42 = *(uint8_t *)v41;
            if (v18 == NULL) {
                v43 = 8;
                sub_1445a1710(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v43)));
                v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
            } else {
                v44 = v18->f0x8_64;
                if (v18->f0x0_64 * 5 > (v44 << 2) + 4) {
                    v45 = (v44 + 1) << 1;
                    sub_1445a1710(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v45)));
                    v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                }
            }
            v46 = v18->f0x8_64;
            v18->f0x0_64 = v18->f0x0_64 + 1;
            v47 = (v42 + 0xb8908ffcb768f005 + (v40 + (v39 + v38 * 0x1003f) * 0x1003f) * 0x1003f) & v46;
            v48 = ((char *)((void *)v18)) + v47 * 24;
            v49 = ((char *)(v48)) + 16;
            v50 = *(uint64_u *)v49;
            if (v50 != -2) {
                v51 = ((char *)((void *)v18)) + 16;
                v52 = v47;
                do {
                    v52 = (v52 + 1) & v46;
                    v53 = ((char *)(v51)) + v52 * 24;
                } while (*(uint64_u *)v53 != -2);
                v54 = *(uint64_u *)(((char *)(v48)) + 24);
                if (v54 != v47) {
                    v55 = v54;
                    do {
                        v56 = ((char *)(v51)) + v55 * 24;
                        v55 = *(uint64_u *)v56;
                    } while (v55 != v47);
                    *(uint64_u *)v53 = v50;
                    *(uint64_u *)(((char *)(v53)) + 8) = v54;
                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)(((char *)(v48)) + 32);
                    *(uint32_u *)(((char *)(v53)) + 20) = *(uint32_u *)(((char *)(v48)) + 36);
                    *(uint64_u *)v56 = v52;
                    v52 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v53 = v50;
                    *(uint64_u *)(((char *)(v53)) + 8) = v47;
                    *(uint32_u *)(((char *)(v53)) + 16) = *(uint32_u *)(((char *)(v48)) + 32);
                    *(uint32_u *)(((char *)(v53)) + 20) = *(uint32_u *)(((char *)(v48)) + 36);
                }
                *(uint64_u *)(((char *)(v48)) + 32) = *(uint64_u *)v41;
                *(uint64_u *)v49 = v52;
            } else {
                *(uint64_u *)v49 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v48)) + 24) = 0;
                *(uint32_u *)(((char *)(v48)) + 32) = *(uint32_u *)v41;
                *(uint32_u *)(((char *)(v48)) + 36) = *(uint32_u *)(v36 + 36);
            }
            *(uint64_u *)(((char *)(v48)) + 24) = v47;
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        continue_b52:
            v35 = v35 + 1;
        } while (v35 <= v34);
        v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57->vt->vf12__purecall(v57, *(uint64_u *)a1);
        v18 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
        *(ptr_u *)a1 = v18;
    }
    return;
}

struct class_146638630 *class_146638630::vf16()
{
    struct class_14663bde0 *v1;
    struct class_146638630 *v2;
    uint32_t local_c;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_c = 71;
    v2 = (struct class_146638630 *)v1->vt->vf14__purecall(v1, this, 32, &local_c);
    if (v2 != NULL) {
        v2->f0x8_32 = 1;
        v2->vt = ((struct class_146638630_vtbl *)((void *)&g_146636e50));
        v2->f0x10_64 = this->f0x10_64;
        v2->f0x18_8 = this->f0x18_8;
        v2->vt = ((struct class_146638630_vtbl *)((void *)&g_146638630));
    }
    return v2;
}

uint64_t class_146635af0::vf4(uint32_t a2, uint32_t a3)
{
    struct s_1445a1be0_32 *v1;
    int64_t v2, v5, v6;
    void *v3;
    struct s_1445a1be0_33 *v4;

    v1 = (struct s_1445a1be0_32 *)this->f0x80_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((uint64_t)(a2 & 0xff) + 0xb8908ffcb768f005 + (((a2 >> 8) & 0xff) + ((a3 & 0xff) + (uint64_t)(((a3 >> 8) & 0xff) * 0x1003f)) * 0x1003f) * 0x1003f) & v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + v2 * 24;
    v4 = ((struct s_1445a1be0_33 *)(((char *)(v3)) + 16));
    if (v4->f0x0_64 == -2 || *(uint64_u *)(((char *)(v3)) + 24) != (uint64_t)v2) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140007210_32 *)(((char *)((void *)v1)) + 16));
    v5 = v2;
    v6 = v2;
    for (; v5 != v2 || v4->f0x10_16 != (uint16_t)a2 || v4->f0x12_16 != (uint16_t)a3; v4 = ((struct s_1445a1be0_33 *)((uint64_t)v1 + v6 * 24)), v5 = *(uint64_u *)(((char *)((void *)v4)) + 8)) {
        v6 = v4->f0x0_64;
        if (v6 == -1) {
            return (uint64_t)v1;
        }
    }
    return (uint64_t)v1;
}

uint128_t class_146635af0::vf5(uint64_t a2)
{
    uint128_t xmm0;
    uint64_t v1;
    float v2;
    uint128_t v3;
    bool v4;

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf21(this);
    }
    v1 = (uint32_t)a2;
    if (this->f0x70_64 > v1) {
        v2 = (float)(int32_t)(uint32_t)*(uint16_u *)(this->f0x68_64 + v1 * 12 + 8) * 0.05f;
        v3 = insert128(xmm0, as_u32(v2), 0, 32);
        v4 = f32_unordered(v2, 0.0f);
        if (f32_lessgreater(v2, 0.0f) || v4) {
            return v3;
        }
    }
    return this->vt->vf3(this, a2);
}

void class_146635af0::vf12(struct class_146568df0 *a2)
{
    struct s_14503e5b0_0 *v1;

    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    v1 = (struct s_14503e5b0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    this->f0x40_64 = (uint64_t)a2;
    return;
}

int32_t class_146635af0::vf17(uint32_t a2)
{
    struct s_1445a1d40_32 *v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6, *v8, *v9;

    v1 = (struct s_1445a1d40_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + 16;
    v4 = v3;
    v5 = 0;
    do {
        if (*(uint64_u *)v4 != -2) break;
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 16;
    } while (v5 <= v2);
    if ((int64_t)v5 > (int64_t)v2) {
        return 0xffffffff;
    }
    v6 = ((char *)((void *)v1)) + 32;
    for (;;) {
        v7 = v5 << 4;
        v8 = ((char *)(v3)) + v7;
        if (*(uint16_u *)(((char *)(v8)) + 10) == a2) break;
        if ((int64_t)v5 > (int64_t)v2) goto continue_b11;
        v5 = v5 + 1;
        v9 = ((char *)(v6)) + v7;
        while (v5 <= v2) {
            if (*(uint64_u *)v9 != -2) break;
            v5 = v5 + 1;
            v9 = ((char *)(v9)) + 16;
        }
    continue_b11:
        if ((int64_t)v5 > (int64_t)v2) {
            return 0xffffffff;
        }
    }
    return (uint32_t)*(uint16_u *)(((char *)(v8)) + 8);
}

struct s_140343780_0 *class_146635af0::vf20(struct s_140343780_0 *a2)
{
    struct s_1445a1dc0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v12, v14, v15, v16, v17, v20, v22, v24, v25, v26;
    void *v3, *v9, *v29;
    uint32_t v10, v13, v23;
    uint16_t v11;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v31;
    uint8_t local_68[24];
    uint32_t local_44;

    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    v1 = (struct s_1445a1dc0_32 *)this->f0x60_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = ((char *)((void *)v1)) + 16;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 != -2) break;
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while (v4 <= v2);
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = NULL;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        for (;;) {
            if (__builtin_expect(!!((int64_t)v4 > (int64_t)v2), 0)) {
                *(uint64_u *)&local_68[8] = v7;
                *(ptr_u *)local_68 = v9;
                if (((uint8_t)v5 & 1) == 0) goto L_b47;
                v13 = (uint32_t)v12 << 16;
                v14 = v7 + 1;
                if (__builtin_expect(!!(v7 != -1), 0)) {
                    if (v8 >= v14) goto L_b46;
                    v15 = (v14 >> 2) + v14;
                    if (v8 == v15) goto L_b46;
                    if (v15 != 0) {
                        v16 = (v15 + 3) & 0xfffffffffffffffc;
                        v17 = v16 << 2;
                        if (v9 == NULL) {
                            v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 2;
                            v9 = (void *)v18->vt->vf10__purecall(v18, v17, &local_44);
                        } else {
                            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v9 = (void *)v19->vt->vf11__purecall(v19, v9, v17, v5, v9, v7, v8);
                        }
                        *(ptr_u *)local_68 = v9;
                        *(uint64_u *)&local_68[16] = v16;
                        goto L_b46;
                    }
                } else if (v8 >> 1 <= v14) goto L_b46;
                if (v9 == NULL) {
                    v20 = 0;
                    v9 = NULL;
                    *(uint64_u *)&local_68[16] = v20;
                } else {
                    v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v21->vt->vf12__purecall(v21, v9, v6, v5, v9, v7, v8);
                    v9 = NULL;
                    v22 = 0;
                    *(ptr_u *)local_68 = v9;
                    *(uint64_u *)&local_68[16] = v22;
                }
            L_b46:
                *(uint64_u *)&local_68[8] = v14;
                *(uint32_u *)(((char *)(v9)) + (v14 << 2) - 4) = v13 | v11;
                v9 = *(ptr_u *)local_68;
                goto L_b47;
            }
            if (((uint8_t)v5 & 1) != 0) {
                v12 = *(uint16_u *)(((char *)((void *)v1)) + (v4 << 4) + 24);
                v23 = v12 - 1;
                if (v23 == (uint32_t)v6) {
                    *(uint64_u *)&local_68[8] = v7;
                    *(uint64_u *)&local_68[16] = v8;
                    *(ptr_u *)local_68 = v9;
                    goto L_b24;
                }
                v24 = v7 + 1;
                if (v7 != -1) {
                    if (v8 < v24) {
                        v25 = (v24 >> 2) + v24;
                        if (v8 != v25) {
                            if (v25 == 0) break;
                            v8 = (v25 + 3) & 0xfffffffffffffffc;
                            v26 = v8 << 2;
                            if (__builtin_expect(!!(v9 == NULL), 1)) {
                                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 2;
                                v9 = (void *)v27->vt->vf10__purecall(v27, v26, &local_44, v23);
                            } else {
                                v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v9 = (void *)v28->vt->vf11__purecall(v28, v9, v26, v23);
                            }
                        }
                    }
                } else if (v8 >> 1 > v24) {
                    if (v8 != 0) break;
                    v8 = 0;
                }
                *(uint32_u *)(((char *)(v9)) + (v7 << 2)) = v10;
                v1 = (struct s_1445a1dc0_32 *)this->f0x60_64;
                if (v1 != NULL) {
                    v2 = v1->f0x8_64;
                    if ((int64_t)v4 <= (int64_t)v2) {
                        v7 = v24;
                        goto L_b23;
                    }
                }
                *(uint64_u *)&local_68[16] = v8;
                *(uint64_u *)&local_68[8] = v24;
                *(ptr_u *)local_68 = v9;
                goto L_b47;
            }
        L_b23:
            *(uint64_u *)&local_68[8] = v7;
            *(uint64_u *)&local_68[16] = v8;
            *(ptr_u *)local_68 = v9;
            v12 = *(uint16_u *)(((char *)((void *)v1)) + (v4 << 4) + 24);
            v11 = v12;
        L_b24:
            if ((int64_t)v4 > (int64_t)v2) goto continue_b28;
            v29 = ((char *)((void *)v1)) + (v4 << 4) + 32;
            v4 = v4 + 1;
            while (v4 <= v2) {
                if (*(uint64_u *)v29 != -2) break;
                v4 = v4 + 1;
                v29 = ((char *)(v29)) + 16;
            }
        continue_b28:
            v5 = ((uint64_t)((uint32_t)(uint16_t)v12 << 16) & 0xffffffffffffff00) | 1;
            v6 = (uint16_t)v12;
            v10 = ((uint32_t)(uint16_t)v12 << 16) | v11;
        }
        v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v30->vt->vf12__purecall(v30, v9, v6, v23);
        __trap("bp");
    }
    v9 = NULL;
L_b47:
    sub_1445a20b0(((struct s_140007210_32 *)(local_68)));
    sub_1445a20c0(a2, ((struct s_140045f20_0 *)(local_68)));
    if (v9 != NULL) {
        v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v31->vt->vf12__purecall(v31, v9);
    }
    return a2;
}

void sub_1445a20b0(struct s_1445a20b0_0 *a1)
{
    sub_1445a2400(a1, a1->f0x8_64); return;
}

void sub_1445a20c0(struct s_141725940_0 *a1, struct s_1445a20c0_1 *a2)
{
    uint64_t v1, v2, v6, v8, v11;
    void *v3, *v9, *v14;
    uint16_t v4, v5, v10, v12;
    int32_t v7;
    uint8_t v13;
    uint16_t local_652;
    uint8_t local_650[24];
    uint8_t local_638[512];
    uint8_t local_438[1016];

    sub_140ebb920(a1);
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = *(uint16_u *)v3;
        local_652 = v4;
        if (v1 != 1) {
            v2 = 1;
            v5 = v4;
            v6 = 2;
            v7 = 0;
            for (;;) {
                v8 = v2 << 2;
                v9 = ((char *)(v3)) + v8;
                v10 = *(uint16_u *)(((char *)(v9)) - 2);
                if ((uint32_t)((uint64_t)v10 + 1) >= *(uint16_u *)v9) goto continue_b14;
                if (v5 != v10) {
                    *(uint32_u *)local_650 = 2;
                    *(ptr_u *)&local_650[8] = local_638;
                    *(uint64_u *)&local_650[16] = 512;
                    v11 = (uint64_t)v3 + v6;
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->ctor(((struct s_140001830_35 *)(local_650)));
                    sub_14547bc00(((struct s_140b5db40_0 *)(local_438)), ((void *)("0x{0:x}-0x{1:x}")));
                    ((struct class_146639ab0 *)(local_438))->sub_1445a2330(&local_652);
                } else {
                    *(uint32_u *)local_650 = 2;
                    *(ptr_u *)&local_650[8] = local_638;
                    *(uint64_u *)&local_650[16] = 512;
                    ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->ctor(((struct s_140001830_35 *)(local_650)));
                    sub_14547bc00(((struct s_140b5db40_0 *)(local_438)), ((void *)("0x{0:x}")));
                    v11 = (uint64_t)&local_652;
                }
                ((struct class_146639ab0 *)(local_438))->sub_1445a2330(((void *)(v11)));
                sub_140b5ca40(((struct class_146639ab0 *)(local_438)));
                ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->dtor();
                if (v7 == 0) {
                    sub_141725940(a1, local_638, 0xffffffffffffffff);
                    v7 = 1;
                } else {
                    sub_141725940(a1, ((void *)(", ")), 0xffffffffffffffff);
                    sub_141725940(a1, local_638, 0xffffffffffffffff);
                    if (v7 > 3) goto L_b19;
                    v7 = v7 + 1;
                }
                v3 = (void *)a2->f0x0_64;
                v12 = *(uint16_u *)(((char *)(v3)) + v8);
                local_652 = v12;
                v1 = a2->f0x8_64;
                v5 = v12;
            continue_b14:
                v2 = v2 + 1;
                v6 = v6 + 4;
                if (v2 >= v1) {
                    v13 = v7 == 0;
                    break;
                }
            }
        } else {
            v13 = 1;
            v2 = 1;
        }
        v14 = ((char *)(v3)) + (v1 << 2) - 2;
        *(uint32_u *)local_650 = 2;
        *(ptr_u *)&local_650[8] = local_638;
        *(uint64_u *)&local_650[16] = 512;
        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->ctor(((struct s_140001830_35 *)(local_650)));
        sub_14547bc00(((struct s_140b5db40_0 *)(local_438)), ((void *)("0x{0:x}-0x{1:x}")));
        ((struct class_146639ab0 *)(local_438))->sub_1445a2330(&local_652);
        ((struct class_146639ab0 *)(local_438))->sub_1445a2330(v14);
        sub_140b5ca40(((struct class_146639ab0 *)(local_438)));
        ((struct class_146639ab0 *)((struct class_146639ab0 *)local_438))->dtor();
        if (v13 == 0) {
            sub_141725940(a1, ((void *)(", ")), 0xffffffffffffffff);
        }
        sub_141725940(a1, local_638, 0xffffffffffffffff);
    }
L_b19:
    if (v2 < a2->f0x8_64) {
        sub_141725940(a1, ((void *)(" (truncated)")), 0xffffffffffffffff);
    }
    return;
}

void class_146639ab0::sub_1445a2330(void *a2)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_146639910 *v3, *v4;
    uint64_t v5;

    v1 = ((char *)((void *)this)) + 488;
    for (;;) {
        if ((uint8_t)sub_14544b360(this) == 0) break;
        if (__builtin_expect(!!(this->f0x3f0_64 < 96), 0)) {
            v2 = (struct class_14663bde0 *)this->f0x1e0_64;
            if (v2 == NULL) {
                v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v3 = (struct class_146639910 *)v2->vt->vf9__purecall(v2, 96, 8, 0);
        } else {
            v3 = (struct class_146639910 *)this->f0x3e8_64;
            v4 = (struct class_146639910 *)((((uint64_t)v3 + 95) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v4;
            v5 = (uint64_t)v4 - (uint64_t)v1;
            this->f0x3f0_64 = v5 < 513 ? 512 - v5 : 0;
        }
        if (v3 != NULL) {
            ((struct class_146639910 *)(v3))->ctor(this, *(uint16_u *)a2);
        }
        sub_140a079f0(this, v3, 1);
    }
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}

void sub_1445a2400(void *a1, uint64_t a2)
{
    int64_t v1, v18, v24, v25, v30, v39;
    uint64_t v2, v3, v4, v5, v9, v11, v19, v27, v28, v31, v32, v33, v34, v35, v36, v40;
    uint32_t v6, v13, v26, v29;
    void *v7, *v8, *v14, *v20, *v21, *v22, *v37, *v38;
    uint16_t v10, v12, v15, v16, v23;
    uint128_t v17;
    uint8_t local_2b8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2b8;
    for (;;) {
        v3 = a2 - v1;
        if ((int64_t)v3 >= 10) {
            v4 = v1 << 2;
            v5 = *(uint64_u *)a1 + v4;
            v6 = *(uint32_u *)v5;
            v7 = (void *)(v5 + (v3 >> 1 << 2));
            *(uint32_u *)v7 = v6;
            *(uint32_u *)v5 = *(uint32_u *)v7;
            v8 = *(ptr_u *)a1;
            v9 = (uint64_t)v8 + v4 + 4;
            v10 = *(uint16_u *)v9;
            v11 = (uint64_t)v8 + (a2 << 2) - 4;
            if (*(uint16_u *)v11 >= v10) {
                v12 = v10;
            } else {
                v13 = *(uint32_u *)v11;
                *(uint32_u *)v11 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v13;
                v8 = *(ptr_u *)a1;
                v12 = *(uint16_u *)(((char *)(v8)) + v4 + 4);
            }
            v14 = ((char *)(v8)) + v4;
            v15 = *(uint16_u *)v14;
            if (v15 >= v12) {
                v16 = v15;
            } else {
                v17 = *(uint64_u *)v14;
                *(uint64_u *)v14 = v_shuffle32x4(v17, v17, 1, 0, 6, 7);
                v8 = *(ptr_u *)a1;
                v16 = *(uint16_u *)(((char *)(v8)) + v4);
            }
            v18 = v1 + 1;
            v19 = a2 - 1;
            v20 = ((char *)(v8)) + (v19 << 2);
            if (*(uint16_u *)v20 < v16) {
                v21 = ((char *)(v8)) + v4;
                goto L_b19;
            }
        L_b20:
            v22 = ((char *)(v8)) + v4;
            v23 = *(uint16_u *)v22;
            for (;;) {
                v24 = v18 + 1;
                if (*(uint16_u *)(((char *)(v8)) + (v18 << 2) + 4) < v23) {
                    v18 = v24;
                } else {
                    break;
                }
            }
            v20 = ((char *)(v8)) + (v24 << 2);
            for (;;) {
                v25 = v19 - 1;
                if (v23 < *(uint16_u *)(((char *)(v8)) + (v19 << 2) - 4)) {
                    v19 = v25;
                } else {
                    break;
                }
            }
            v21 = ((char *)(v8)) + (v25 << 2);
            if (v18 >= v25) {
                *(uint32_u *)v22 = *(uint32_u *)v21;
                v26 = *(uint32_u *)v22;
                *(uint32_u *)v21 = v26;
                if (v25 - v1 <= (int64_t)(a2 - v24)) {
                    v27 = a2;
                    a2 = v25;
                    v25 = v27;
                } else {
                    v28 = v1;
                    v1 = v24;
                    v24 = v28;
                }
                *(uint64_u *)v2 = v24;
                *(uint64_u *)(v2 + 8) = v25;
                v2 = v2 + 16;
                continue;
            }
            v18 = v24;
            v19 = v25;
        L_b19:
            v29 = *(uint32_u *)v20;
            *(uint32_u *)v20 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v29;
            v8 = *(ptr_u *)a1;
            goto L_b20;
        }
        v30 = v1 + 1;
        if (v30 < (int64_t)a2) {
            v31 = v1 << 2;
            v32 = 0;
            do {
                v33 = *(uint64_u *)a1 + (v1 << 2);
                if (*(uint16_u *)(v33 + 4) >= *(uint16_u *)v33) goto continue_1445a251e;
                v34 = v32;
                v35 = v32;
                for (;;) {
                    *(uint64_u *)v33 = rol64(*(uint64_u *)v33, 32);
                    v36 = v34 - 1;
                    if (v34 == 0) break;
                    v37 = *(ptr_u *)a1;
                    v38 = ((char *)(v37)) + v31;
                    if (*(uint16_u *)(((char *)(v38)) + (v35 << 2)) < *(uint16_u *)(((char *)(v38)) + (v36 << 2))) {
                        v33 = (uint64_t)v37 + (v1 << 2) - 4;
                        v34 = v36;
                        v1 = v1 - 1;
                        v35 = v36;
                    } else {
                        break;
                    }
                }
            continue_1445a251e:
                v39 = v30 + 1;
                v1 = v30;
                v30 = v39;
                v32 = v32 + 1;
            } while ((uint64_t)v30 != a2);
        }
        if (v2 <= (uint64_t)local_2b8) break;
        v40 = v2 - 16;
        a2 = *(uint64_u *)(v2 - 8);
        v1 = *(uint64_u *)v40;
        v2 = v40;
    }
    return;
}

void *sub_1445a25d0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = a3;
    if (v1 >= a2) {
        if (__builtin_expect(!!(*(int32_u *)&g_149e30620 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e30620);
            if (*(uint32_u *)&g_149e30620 == -1) {
                *(uint32_u *)&g_149e305e8 = 1;
                *(ptr_u *)&g_149e305e0 = (void *)&g_146638530;
                *(uint64_u *)&g_149e305f0 = 0;
                *(uint128_t *)&g_149e30600 = 0;
                *(uint32_u *)&g_149e30618 = 0xffffffff;
                atexit(sub_1445a2690);
                sub_1455db934(&g_149e30620);
            }
            v2 = (void *)&g_149e305e0;
        } else {
            v2 = (void *)&g_149e305e0;
        }
    } else {
        v2 = (void *)(a1 + (v1 << 6));
    }
    return v2;
}

uint64_t sub_1445a2690(void)
{
    void *v1;

    *(ptr_u *)&g_149e305e0 = (void *)&g_146638530;
    v1 = *(ptr_u *)&g_149e305f0;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    return ((struct class_146639ac0 *)((struct class_146639ac0 *)&g_149e305e0))->dtor();
}

struct class_146635aa0 *class_146635aa0::ctor(void *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146635aa0_vtbl *)((void *)&g_146635aa0));
    sub_140092750(((char *)((void *)this)) + 16, ((uint64_t)(a2)));
    sub_140092750(((char *)((void *)this)) + 24, ((uint64_t)(a2)));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    this->f0xa8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    return this;
}

void sub_1445a2750(struct class_146635aa0 *a1, void *a2, uint16_t a3, uint16_t a4)
{
    uint8_t v1, v2, v14;
    void *v3, *v128;
    struct s_1445a2750_32 *v4, *v15, *v25, *v35, *v45, *v55, *v65, *v75, *v85, *v95, *v105, *v115;
    uint64_t v5, v6, v7, v8, v10, v13, v16, v17, v18, v19, v21, v24, v26, v27, v28, v29, v31, v34, v36,
        v37, v38, v39, v41, v44, v46, v47, v48, v49, v51, v54, v56, v57, v58, v59, v61, v64, v66, v67,
        v68, v69, v71, v74, v76, v77, v78, v79, v81, v84, v86, v87, v88, v89, v91, v94, v96, v97, v98,
        v99, v101, v104, v106, v107, v108, v109, v111, v114, v116, v117, v118, v119, v121, v124, v126,
        v127, v129;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v43;
    struct class_14663bde0 *v50;
    struct class_14663bde0 *v52;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v62;
    struct class_14663bde0 *v63;
    struct class_14663bde0 *v70;
    struct class_14663bde0 *v72;
    struct class_14663bde0 *v73;
    struct class_14663bde0 *v80;
    struct class_14663bde0 *v82;
    struct class_14663bde0 *v83;
    struct class_14663bde0 *v90;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v93;
    struct class_14663bde0 *v100;
    struct class_14663bde0 *v102;
    struct class_14663bde0 *v103;
    struct class_14663bde0 *v110;
    struct class_14663bde0 *v112;
    struct class_14663bde0 *v113;
    struct class_14663bde0 *v120;
    struct class_14663bde0 *v122;
    struct class_14663bde0 *v123;
    struct s_1445a2750_33 *v125;
    struct class_14663bde0 *v130;
    uint32_t local_44;

    v1 = *(uint8_t *)a2;
    v2 = v1;
    if (v1 != 0) {
        v3 = ((char *)(a2)) + 1;
        do {
            v4 = (struct s_1445a2750_32 *)a1->f0x10_64;
            v5 = v4->f0x8_64;
            v6 = v5 >> 12;
            if (v6 < v4->f0x10_64) goto continue_b9;
            v7 = v4->f0x18_64;
            if (v7 <= v6) {
                v8 = v4->f0x20_64;
                if (v8 == 0) {
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v10 = v9->vt->vf14__purecall(v9, v4, 2048, &local_44);
                } else {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10 = v11->vt->vf11__purecall(v11, v8, (v7 << 3) + 2048);
                }
                v4->f0x20_64 = v10;
                v4->f0x18_64 = v4->f0x18_64 + 256;
            }
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v13 = v12->vt->vf14__purecall(v12, v4, 4096, &local_44);
            *(uint64_u *)(v4->f0x20_64 + (v6 << 3)) = v13;
            v4->f0x10_64 = v4->f0x10_64 + 1;
            v5 = v4->f0x8_64;
        continue_b9:
            *(uint8_t *)(*(uint64_u *)(v4->f0x20_64 + (v6 << 3)) + ((uint32_t)v5 & 0xfff)) = v2;
            v4->f0x8_64 = v4->f0x8_64 + 1;
            v14 = *(uint8_t *)v3;
            v2 = v14;
            v3 = ((char *)(v3)) + 1;
        } while (v2 != 0);
    }
    v15 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v16 = v15->f0x8_64;
    v17 = v16 >> 12;
    if (v17 >= v15->f0x10_64) {
        v18 = v15->f0x18_64;
        if (v18 <= v17) {
            v19 = v15->f0x20_64;
            if (v19 == 0) {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v21 = v20->vt->vf14__purecall(v20, v15, 2048, &local_44);
            } else {
                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v21 = v22->vt->vf11__purecall(v22, v19, (v18 << 3) + 2048);
            }
            v15->f0x20_64 = v21;
            v15->f0x18_64 = v15->f0x18_64 + 256;
        }
        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v24 = v23->vt->vf14__purecall(v23, v15, 4096, &local_44);
        *(uint64_u *)(v15->f0x20_64 + (v17 << 3)) = v24;
        v15->f0x10_64 = v15->f0x10_64 + 1;
        v16 = v15->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v15->f0x20_64 + (v17 << 3)) + ((uint32_t)v16 & 0xfff)) = 0;
    v15->f0x8_64 = v15->f0x8_64 + 1;
    v25 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v26 = v25->f0x8_64;
    a1->f0x100_32 = v26;
    v27 = v26 >> 12;
    if (v27 >= v25->f0x10_64) {
        v28 = v25->f0x18_64;
        if (v28 <= v27) {
            v29 = v25->f0x20_64;
            if (v29 == 0) {
                v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v31 = v30->vt->vf14__purecall(v30, v25, 2048, &local_44);
            } else {
                v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v31 = v32->vt->vf11__purecall(v32, v29, (v28 << 3) + 2048);
            }
            v25->f0x20_64 = v31;
            v25->f0x18_64 = v25->f0x18_64 + 256;
        }
        v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v34 = v33->vt->vf14__purecall(v33, v25, 4096, &local_44);
        *(uint64_u *)(v25->f0x20_64 + (v27 << 3)) = v34;
        v25->f0x10_64 = v25->f0x10_64 + 1;
        v26 = v25->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v25->f0x20_64 + (v27 << 3)) + ((uint32_t)v26 & 0xfff)) = a3;
    v25->f0x8_64 = v25->f0x8_64 + 1;
    v35 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v36 = v35->f0x8_64;
    v37 = v36 >> 12;
    if (v37 >= v35->f0x10_64) {
        v38 = v35->f0x18_64;
        if (v38 <= v37) {
            v39 = v35->f0x20_64;
            if (v39 == 0) {
                v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v41 = v40->vt->vf14__purecall(v40, v35, 2048, &local_44);
            } else {
                v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v41 = v42->vt->vf11__purecall(v42, v39, (v38 << 3) + 2048);
            }
            v35->f0x20_64 = v41;
            v35->f0x18_64 = v35->f0x18_64 + 256;
        }
        v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v44 = v43->vt->vf14__purecall(v43, v35, 4096, &local_44);
        *(uint64_u *)(v35->f0x20_64 + (v37 << 3)) = v44;
        v35->f0x10_64 = v35->f0x10_64 + 1;
        v36 = v35->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v35->f0x20_64 + (v37 << 3)) + ((uint32_t)v36 & 0xfff)) = (uint8_t)(a3 >> 8);
    v35->f0x8_64 = v35->f0x8_64 + 1;
    v45 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v46 = v45->f0x8_64;
    v47 = v46 >> 12;
    if (v47 >= v45->f0x10_64) {
        v48 = v45->f0x18_64;
        if (v48 <= v47) {
            v49 = v45->f0x20_64;
            if (v49 == 0) {
                v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v51 = v50->vt->vf14__purecall(v50, v45, 2048, &local_44);
            } else {
                v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v51 = v52->vt->vf11__purecall(v52, v49, (v48 << 3) + 2048);
            }
            v45->f0x20_64 = v51;
            v45->f0x18_64 = v45->f0x18_64 + 256;
        }
        v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v54 = v53->vt->vf14__purecall(v53, v45, 4096, &local_44);
        *(uint64_u *)(v45->f0x20_64 + (v47 << 3)) = v54;
        v45->f0x10_64 = v45->f0x10_64 + 1;
        v46 = v45->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v45->f0x20_64 + (v47 << 3)) + ((uint32_t)v46 & 0xfff)) = a4;
    v45->f0x8_64 = v45->f0x8_64 + 1;
    v55 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v56 = v55->f0x8_64;
    v57 = v56 >> 12;
    if (v57 >= v55->f0x10_64) {
        v58 = v55->f0x18_64;
        if (v58 <= v57) {
            v59 = v55->f0x20_64;
            if (v59 == 0) {
                v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v61 = v60->vt->vf14__purecall(v60, v55, 2048, &local_44);
            } else {
                v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v61 = v62->vt->vf11__purecall(v62, v59, (v58 << 3) + 2048);
            }
            v55->f0x20_64 = v61;
            v55->f0x18_64 = v55->f0x18_64 + 256;
        }
        v63 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v64 = v63->vt->vf14__purecall(v63, v55, 4096, &local_44);
        *(uint64_u *)(v55->f0x20_64 + (v57 << 3)) = v64;
        v55->f0x10_64 = v55->f0x10_64 + 1;
        v56 = v55->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v55->f0x20_64 + (v57 << 3)) + ((uint32_t)v56 & 0xfff)) = (uint8_t)(a4 >> 8);
    v55->f0x8_64 = v55->f0x8_64 + 1;
    v65 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v66 = v65->f0x8_64;
    v67 = v66 >> 12;
    if (v67 >= v65->f0x10_64) {
        v68 = v65->f0x18_64;
        if (v68 <= v67) {
            v69 = v65->f0x20_64;
            if (v69 == 0) {
                v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v71 = v70->vt->vf14__purecall(v70, v65, 2048, &local_44);
            } else {
                v72 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v71 = v72->vt->vf11__purecall(v72, v69, (v68 << 3) + 2048);
            }
            v65->f0x20_64 = v71;
            v65->f0x18_64 = v65->f0x18_64 + 256;
        }
        v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v74 = v73->vt->vf14__purecall(v73, v65, 4096, &local_44);
        *(uint64_u *)(v65->f0x20_64 + (v67 << 3)) = v74;
        v65->f0x10_64 = v65->f0x10_64 + 1;
        v66 = v65->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v65->f0x20_64 + (v67 << 3)) + ((uint32_t)v66 & 0xfff)) = 0;
    v65->f0x8_64 = v65->f0x8_64 + 1;
    v75 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v76 = v75->f0x8_64;
    v77 = v76 >> 12;
    if (v77 >= v75->f0x10_64) {
        v78 = v75->f0x18_64;
        if (v78 <= v77) {
            v79 = v75->f0x20_64;
            if (v79 == 0) {
                v80 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v81 = v80->vt->vf14__purecall(v80, v75, 2048, &local_44);
            } else {
                v82 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v81 = v82->vt->vf11__purecall(v82, v79, (v78 << 3) + 2048);
            }
            v75->f0x20_64 = v81;
            v75->f0x18_64 = v75->f0x18_64 + 256;
        }
        v83 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v84 = v83->vt->vf14__purecall(v83, v75, 4096, &local_44);
        *(uint64_u *)(v75->f0x20_64 + (v77 << 3)) = v84;
        v75->f0x10_64 = v75->f0x10_64 + 1;
        v76 = v75->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v75->f0x20_64 + (v77 << 3)) + ((uint32_t)v76 & 0xfff)) = 0;
    v75->f0x8_64 = v75->f0x8_64 + 1;
    v85 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v86 = v85->f0x8_64;
    v87 = v86 >> 12;
    if (v87 >= v85->f0x10_64) {
        v88 = v85->f0x18_64;
        if (v88 <= v87) {
            v89 = v85->f0x20_64;
            if (v89 == 0) {
                v90 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v91 = v90->vt->vf14__purecall(v90, v85, 2048, &local_44);
            } else {
                v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v91 = v92->vt->vf11__purecall(v92, v89, (v88 << 3) + 2048);
            }
            v85->f0x20_64 = v91;
            v85->f0x18_64 = v85->f0x18_64 + 256;
        }
        v93 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v94 = v93->vt->vf14__purecall(v93, v85, 4096, &local_44);
        *(uint64_u *)(v85->f0x20_64 + (v87 << 3)) = v94;
        v85->f0x10_64 = v85->f0x10_64 + 1;
        v86 = v85->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v85->f0x20_64 + (v87 << 3)) + ((uint32_t)v86 & 0xfff)) = 0;
    v85->f0x8_64 = v85->f0x8_64 + 1;
    v95 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v96 = v95->f0x8_64;
    v97 = v96 >> 12;
    if (v97 >= v95->f0x10_64) {
        v98 = v95->f0x18_64;
        if (v98 <= v97) {
            v99 = v95->f0x20_64;
            if (v99 == 0) {
                v100 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v101 = v100->vt->vf14__purecall(v100, v95, 2048, &local_44);
            } else {
                v102 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v101 = v102->vt->vf11__purecall(v102, v99, (v98 << 3) + 2048);
            }
            v95->f0x20_64 = v101;
            v95->f0x18_64 = v95->f0x18_64 + 256;
        }
        v103 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v104 = v103->vt->vf14__purecall(v103, v95, 4096, &local_44);
        *(uint64_u *)(v95->f0x20_64 + (v97 << 3)) = v104;
        v95->f0x10_64 = v95->f0x10_64 + 1;
        v96 = v95->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v95->f0x20_64 + (v97 << 3)) + ((uint32_t)v96 & 0xfff)) = 0;
    v95->f0x8_64 = v95->f0x8_64 + 1;
    v105 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v106 = v105->f0x8_64;
    v107 = v106 >> 12;
    if (v107 >= v105->f0x10_64) {
        v108 = v105->f0x18_64;
        if (v108 <= v107) {
            v109 = v105->f0x20_64;
            if (v109 == 0) {
                v110 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v111 = v110->vt->vf14__purecall(v110, v105, 2048, &local_44);
            } else {
                v112 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v111 = v112->vt->vf11__purecall(v112, v109, (v108 << 3) + 2048);
            }
            v105->f0x20_64 = v111;
            v105->f0x18_64 = v105->f0x18_64 + 256;
        }
        v113 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v114 = v113->vt->vf14__purecall(v113, v105, 4096, &local_44);
        *(uint64_u *)(v105->f0x20_64 + (v107 << 3)) = v114;
        v105->f0x10_64 = v105->f0x10_64 + 1;
        v106 = v105->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v105->f0x20_64 + (v107 << 3)) + ((uint32_t)v106 & 0xfff)) = 0;
    v105->f0x8_64 = v105->f0x8_64 + 1;
    v115 = (struct s_1445a2750_32 *)a1->f0x10_64;
    v116 = v115->f0x8_64;
    v117 = v116 >> 12;
    if (v117 >= v115->f0x10_64) {
        v118 = v115->f0x18_64;
        if (v118 <= v117) {
            v119 = v115->f0x20_64;
            if (v119 == 0) {
                v120 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v121 = v120->vt->vf14__purecall(v120, v115, 2048, &local_44);
            } else {
                v122 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v121 = v122->vt->vf11__purecall(v122, v119, (v118 << 3) + 2048);
            }
            v115->f0x20_64 = v121;
            v115->f0x18_64 = v115->f0x18_64 + 256;
        }
        v123 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v124 = v123->vt->vf14__purecall(v123, v115, 4096, &local_44);
        *(uint64_u *)(v115->f0x20_64 + (v117 << 3)) = v124;
        v115->f0x10_64 = v115->f0x10_64 + 1;
        v116 = v115->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v115->f0x20_64 + (v117 << 3)) + ((uint32_t)v116 & 0xfff)) = 0;
    v115->f0x8_64 = v115->f0x8_64 + 1;
    a1->f0x104_64 = 0;
    a1->f0x10c_32 = *(uint32_u *)(a1->f0x10_64 + 8);
    sub_1445a5540(((char *)((void *)a1)) + 16, 0);
    sub_1445a5540(((char *)((void *)a1)) + 16, 0);
    v125 = (struct s_1445a2750_33 *)a1->f0xa8_64;
    if (v125 != NULL) {
        v126 = v125->f0x8_64;
        v127 = v126 + 1;
        v128 = ((char *)((void *)v125)) + 16;
        v129 = v127 + (v126 == -1);
        do {
            if (*(uint64_u *)v128 != -2) {
                *(uint64_u *)v128 = 0xfffffffffffffffe;
            }
            v128 = ((char *)(v128)) + 24;
            v129 = v129 - 1;
        } while (v129 != 0);
        v130 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v130->vt->vf12__purecall(v130, v125, v127);
        a1->f0xa8_64 = 0;
    }
    a1->f0xb8_64 = 0;
    a1->f0xe0_64 = 0;
    return;
}

void sub_1445a30d0(struct class_146635aa0 *a1)
{
    a1->f0x38_64 = 0;
    a1->f0x60_64 = 0;
    return;
}

void sub_1445a30e0(struct class_146635aa0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v10, v11, v12, v13, v14, v16, v19;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v18;
    uint32_t local_2c;

    if (a1->f0x60_64 == 0) {
        v1 = 0;
    } else {
        sub_1445a6610(a1);
        v1 = a1->f0x60_64;
    }
    v2 = a1->f0x38_32;
    v3 = v1 >> 6;
    if (v3 >= a1->f0x68_64) {
        v4 = a1->f0x70_64;
        if (v4 <= v3) {
            v5 = a1->f0x78_64;
            if (v5 == 0) {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v7 = v6->vt->vf10__purecall(v6, 512, &local_2c);
            } else {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7 = v8->vt->vf11__purecall(v8, v5, (v4 << 3) + 512);
            }
            a1->f0x78_64 = v7;
            a1->f0x70_64 = a1->f0x70_64 + 64;
        }
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v10 = v9->vt->vf10__purecall(v9, 512, &local_2c);
        *(uint64_u *)(a1->f0x78_64 + (v3 << 3)) = v10;
        a1->f0x68_64 = a1->f0x68_64 + 1;
        v1 = a1->f0x60_64;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0x78_64 + (v3 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 3)) = v2 | 0x100000000;
    a1->f0x60_64 = a1->f0x60_64 + 1;
    v11 = a1->f0x38_64;
    v12 = v11 >> 6;
    if (v12 >= a1->f0x40_64) {
        v13 = a1->f0x48_64;
        if (v13 <= v12) {
            v14 = a1->f0x50_64;
            if (v14 == 0) {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v16 = v15->vt->vf10__purecall(v15, 512, &local_2c);
            } else {
                v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v17->vt->vf11__purecall(v17, v14, (v13 << 3) + 512);
            }
            a1->f0x50_64 = v16;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v19 = v18->vt->vf10__purecall(v18, 256, &local_2c);
        *(uint64_u *)(a1->f0x50_64 + (v12 << 3)) = v19;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v11 = a1->f0x38_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v12 << 3)) + ((uint64_t)((uint32_t)v11 & 0x3f) << 2)) = (a3 << 16) + ((uint64_t)(a2 & 0x7fff) << 1);
    a1->f0x38_64 = a1->f0x38_64 + 1;
    return;
}

void sub_1445a3270(struct class_146635aa0 *a1, uint64_t a2, uint32_t a3)
{
    int64_t v1, v2, v3, v6, v7, v8, v10, v13, v14, v15;
    uint32_t v4;
    uint16_t v5;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1->f0x38_64;
    v2 = a1->f0x60_64 - 1;
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + (v2 >> 6 << 3)) + ((uint64_t)((uint32_t)v2 & 0x3f) << 3) + 4) != 0 && (v3 = v1 - 1, v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v3 >> 6 << 3)) + ((uint64_t)((uint32_t)v3 & 0x3f) << 2)), ((uint16_t)(a3 ^ (v4 >> 16)) | (uint16_t)((uint32_t)a2 ^ ((int32_t)(int16_t)v4 >> 1))) == 0)) {
        return;
    }
    v5 = (uint32_t)a2 << 1;
    v6 = v1 >> 6;
    if (v6 >= a1->f0x40_64) {
        v7 = a1->f0x48_64;
        if (v7 <= v6) {
            v8 = a1->f0x50_64;
            if (v8 == 0) {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_28 = 261;
                v10 = v9->vt->vf10__purecall(v9, 512, &local_28);
            } else {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10 = v11->vt->vf11__purecall(v11, v8, (v7 << 3) + 512);
            }
            a1->f0x50_64 = v10;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_24 = 261;
        v13 = v12->vt->vf10__purecall(v12, 256, &local_24);
        *(uint64_u *)(a1->f0x50_64 + (v6 << 3)) = v13;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v1 = a1->f0x38_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v6 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 2)) = v5 | (a3 << 16);
    a1->f0x38_64 = a1->f0x38_64 + 1;
    v14 = a1->f0x60_64 - 1;
    v15 = *(uint64_u *)(a1->f0x78_64 + (v14 >> 6 << 3)) + ((uint64_t)((uint32_t)v14 & 0x3f) << 3) + 4;
    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
    return;
}

void sub_1445a33b0(struct class_146635aa0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint16_t a5)
{
    int64_t v1, v3, v4, v5, v12, v13, v14, v16, v19, v21, v22, v23, v24, v26, v29, v30, v31;
    int16_t v2;
    uint32_t v6, v7, v9;
    uint32_t v8, v10;
    int16_t v11, v20;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v25;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v28;
    uint32_t local_34;

    v1 = a1->f0x38_64;
    v2 = a5;
    v3 = a1->f0x60_64 - 1;
    v4 = v3 >> 6;
    if (*(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + (v4 << 3)) + ((uint64_t)((uint32_t)v3 & 0x3f) << 3) + 4) != 0) {
        v5 = v1 - 1;
        v6 = (int16_t)a4;
        v7 = (int16_t)a2 - v6;
        v8 = *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v5 >> 6 << 3)) + ((uint64_t)((uint32_t)v5 & 0x3f) << 2));
        v9 = (((int32_t)(int16_t)v8 >> 1) - v6) * ((int16_t)a3 - (int32_t)v2) + (v2 - (v8 >> 16)) * v7;
        v10 = -v9;
        if ((v10 < 0 ? v9 : (uint32_t)v10) < 6) {
            sub_1445a3270(a1, (uint16_t)a4, (uint16_t)v2); return;
        }
        v4 = v7;
    }
    v11 = (a2 << 1) + 1;
    v12 = v1 >> 6;
    if (v12 >= a1->f0x40_64) {
        v13 = a1->f0x48_64;
        if (v13 <= v12) {
            v14 = a1->f0x50_64;
            if (v14 == 0) {
                v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v16 = v15->vt->vf10__purecall(v15, 512, &local_34, v4);
            } else {
                v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16 = v17->vt->vf11__purecall(v17, v14, (v13 << 3) + 512, v4);
            }
            a1->f0x50_64 = v16;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_34 = 261;
        v19 = v18->vt->vf10__purecall(v18, 256, &local_34);
        *(uint64_u *)(a1->f0x50_64 + (v12 << 3)) = v19;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v1 = a1->f0x38_64;
    }
    v20 = ((uint64_t)(uint32_t)a4 << 1) + 1;
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v12 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 2)) = v11 | (a3 << 16);
    v21 = a1->f0x38_64 + 1;
    a1->f0x38_64 = v21;
    v22 = v21 >> 6;
    if (v22 >= a1->f0x40_64) {
        v23 = a1->f0x48_64;
        if (v23 <= v22) {
            v24 = a1->f0x50_64;
            if (v24 == 0) {
                v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v26 = v25->vt->vf10__purecall(v25, 512, &local_34);
            } else {
                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v26 = v27->vt->vf11__purecall(v27, v24, (v23 << 3) + 512);
            }
            a1->f0x50_64 = v26;
            a1->f0x48_64 = a1->f0x48_64 + 64;
        }
        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_34 = 261;
        v29 = v28->vt->vf10__purecall(v28, 256, &local_34);
        *(uint64_u *)(a1->f0x50_64 + (v22 << 3)) = v29;
        a1->f0x40_64 = a1->f0x40_64 + 1;
        v21 = a1->f0x38_64;
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v22 << 3)) + ((uint64_t)((uint32_t)v21 & 0x3f) << 2)) = ((uint32_t)(uint16_t)v2 << 16) | v20;
    a1->f0x38_64 = a1->f0x38_64 + 1;
    v30 = a1->f0x60_64 - 1;
    v31 = *(uint64_u *)(a1->f0x78_64 + (v30 >> 6 << 3)) + ((uint64_t)((uint32_t)v30 & 0x3f) << 3) + 4;
    *(uint32_u *)v31 = *(uint32_u *)v31 + 2;
    return;
}

void sub_1445a35f0(struct s_1445a35f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v5, v9, v11, v12, v13, v15, v18, v20, v21, v22, v23, v25, v28, v30, v31, v34, v39,
        v43, v46, v50, v51, v57, v66, v68, v71, v73, v74, v77, v81, v82, v83, v90, v91, v97, v99, v101,
        v103, v104, v107, v112, v114, v115, v116, v118, v119, v125, v126, v139, v140, v141, v142, v143,
        v145, v148;
    struct s_1445a35f0_32 *v2, *v6, *v128;
    void *v4, *v19, *v29, *v32, *v33, *v36, *v42, *v49, *v70, *v75, *v78, *v84, *v85, *v86, *v87, *v89,
        *v92, *v105, *v109, *v120, *v121, *v122, *v124, *v127;
    uint32_t v7, v35, v37, v38, v40, v41, v44, v45, v47, v48, v53, v54, v55, v56, v58, v59, v60, v61,
        v62, v63, v64, v65, v69, v93, v94, v96, v100, v108, v113, v117, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138;
    uint8_t v8, v10, v95;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v24;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v27;
    int16_t v52;
    struct s_1445a35f0_34 *v67;
    int64_t v72, v79, v80, v88, v102, v110, v111, v123;
    struct s_1445a35f0_35 *v76;
    struct s_1445a35f0_37 *v98;
    struct s_1445a35f0_38 *v106;
    struct class_14663bde0 *v144;
    struct class_14663bde0 *v146;
    struct class_14663bde0 *v147;
    uint8_t local_b4[100];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    *(uint8_t *)&local_b4[52] = a2;
    v1 = a1->f0x104_16;
    v2 = (struct s_1445a35f0_32 *)a1->f0x10_64;
    v3 = a1->f0x60_64;
    *(ptr_u *)&local_b4[4] = ((char *)((void *)a1)) + 16;
    *(uint64_u *)&local_b4[36] = v1;
    *(uint64_u *)&local_b4[20] = v2->f0x8_64;
    if (v3 != 0) {
        sub_1445a6610(a1);
    }
    sub_1445a6c50(a1, &local_44, &local_48, &local_4c, ((uint64_t)(&local_50)));
    v4 = *(ptr_u *)&local_b4[4];
    sub_1445a7030(v4, local_44);
    sub_1445a7030(v4, local_48);
    sub_1445a7030(v4, local_4c);
    sub_1445a7030(v4, local_50);
    v5 = a1->f0x60_64;
    v6 = (struct s_1445a35f0_32 *)a1->f0x10_64;
    v7 = v5 << 1;
    if (((uint32_t)v5 & 0xffffff80) == 0) {
        v8 = v7;
    } else {
        v10 = (uint8_t)v7 | 1;
        v9 = v6->f0x8_64;
        v11 = v9 >> 12;
        if (__builtin_expect(!!(v11 >= v6->f0x10_64), 1)) {
            v12 = v6->f0x18_64;
            if (v12 <= v11) {
                v13 = v6->f0x20_64;
                if (v13 == 0) {
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_b4 = 261;
                    v15 = v14->vt->vf14__purecall(v14, v6, 2048, local_b4);
                } else {
                    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15 = v16->vt->vf11__purecall(v16, v13, (v12 << 3) + 2048);
                }
                v6->f0x20_64 = v15;
                v6->f0x18_64 = v6->f0x18_64 + 256;
            }
            v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_b4 = 261;
            v18 = v17->vt->vf14__purecall(v17, v6, 4096, local_b4);
            *(uint64_u *)(v6->f0x20_64 + (v11 << 3)) = v18;
            v6->f0x10_64 = v6->f0x10_64 + 1;
            v9 = v6->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v6->f0x20_64 + (v11 << 3)) + ((uint32_t)v9 & 0xfff)) = v10;
        v19 = *(ptr_u *)&local_b4[4];
        v6->f0x8_64 = v6->f0x8_64 + 1;
        v6 = ((struct s_1445a2750_32 *)(*(ptr_u *)v19));
        v8 = (uint32_t)v5 >> 7;
    }
    v20 = v6->f0x8_64;
    v21 = v20 >> 12;
    if (v21 >= v6->f0x10_64) {
        v22 = v6->f0x18_64;
        if (v22 <= v21) {
            v23 = v6->f0x20_64;
            if (v23 == 0) {
                v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                *(uint32_u *)local_b4 = 261;
                v25 = v24->vt->vf14__purecall(v24, v6, 2048, local_b4);
            } else {
                v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v25 = v26->vt->vf11__purecall(v26, v23, (v22 << 3) + 2048);
            }
            v6->f0x20_64 = v25;
            v6->f0x18_64 = v6->f0x18_64 + 256;
        }
        v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_b4 = 261;
        v28 = v27->vt->vf14__purecall(v27, v6, 4096, local_b4);
        *(uint64_u *)(v6->f0x20_64 + (v21 << 3)) = v28;
        v6->f0x10_64 = v6->f0x10_64 + 1;
        v20 = v6->f0x8_64;
    }
    v29 = (void *)v6->f0x20_64;
    *(ptr_u *)&local_b4[68] = a1;
    *(uint8_t *)(*(uint64_u *)(((char *)(v29)) + (v21 << 3)) + ((uint32_t)v20 & 0xfff)) = v8;
    v6->f0x8_64 = v6->f0x8_64 + 1;
    if (a1->f0x60_64 == 0) {
        *(uint64_u *)&local_b4[60] = 0;
    } else {
        *(uint64_u *)&local_b4[60] = 0;
        *(ptr_u *)&local_b4[84] = ((char *)((void *)a1)) + 32;
        v30 = 0;
        v31 = 0;
        do {
            v32 = (void *)a1->f0x78_64;
            *(uint64_u *)&local_b4[28] = v31;
            v33 = (void *)a1->f0x50_64;
            v34 = *(uint64_u *)(((char *)(v32)) + (v30 >> 6 << 3)) + ((uint64_t)((uint32_t)v30 & 0x3f) << 3);
            v35 = *(uint32_u *)v34;
            v36 = (void *)(v34 + 4);
            v37 = *(uint32_u *)v36;
            if (v37 < 2) {
                v38 = 0;
            } else {
                v39 = 1;
                v38 = 0;
                do {
                    v40 = v35 + v39;
                    v38 = v38 + 1;
                    v41 = v39 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)(v40 >> 6) << 3)) + ((uint64_t)(v40 & 0x3f) << 2)) & 1) + 1;
                    v39 = v41;
                } while (v41 < v37);
            }
            v42 = *(ptr_u *)&local_b4[4];
            v43 = *(uint64_u *)(((char *)(v33)) + ((uint64_t)(v35 >> 6) << 3)) + ((uint64_t)(v35 & 0x3f) << 2);
            v44 = *(int16_u *)(v43 + 2);
            v45 = (int32_t)*(int16_u *)v43 >> 1;
            sub_1445a7030(v42, v45);
            sub_1445a7030(v42, v44);
            *(uint64_u *)&local_b4[12] = *(uint64_u *)(*(uint64_u *)v42 + 8);
            sub_1445a5850(v42, v38 << 1);
            if (*(uint32_u *)v36 >= 2) {
                v46 = 1;
                v47 = v45;
                v48 = v44;
                do {
                    v49 = (void *)a1->f0x50_64;
                    v50 = *(uint32_u *)v34 + v46;
                    v51 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)((uint32_t)v50 >> 6) << 3)) + ((uint64_t)((uint32_t)v50 & 0x3f) << 2);
                    v52 = *(uint16_u *)v51;
                    if (((uint8_t)v52 & 1) != 0) {
                        v53 = v50 + 1;
                        v54 = (int32_t)v52 >> 1;
                        v55 = (uint32_t)v46 + 1;
                        v56 = *(int16_u *)(v51 + 2);
                        v57 = *(uint64_u *)(((char *)(v49)) + ((uint64_t)(v53 >> 6) << 3)) + ((uint64_t)(v53 & 0x3f) << 2);
                        v58 = *(int16_u *)(v57 + 2);
                        v59 = (int32_t)*(int16_u *)v57 >> 1;
                        sub_1445a71d0(((void *)(*(uint64_u *)&local_b4[4])), v54 - v47, v56 - v48, v59 - v54, v58 - v56);
                        v46 = v55;
                        v60 = v58;
                        a1 = ((struct class_146635aa0 *)(*(ptr_u *)&local_b4[68]));
                        v47 = v59;
                    } else {
                        v61 = *(int16_u *)(v51 + 2);
                        v62 = (int32_t)v52 >> 1;
                        v63 = v62 - v47;
                        if (v62 != v47) {
                            v64 = v61 - v48;
                            if (v61 != v48) {
                                sub_1445a9540(((void *)(*(uint64_u *)&local_b4[4])), v63, v64);
                                v60 = v61;
                            } else {
                                sub_1445a9210(((void *)(*(uint64_u *)&local_b4[4])), v63);
                                v60 = v48;
                            }
                            v47 = v62;
                        } else {
                            sub_1445a8ef0(((void *)(*(uint64_u *)&local_b4[4])), v61 - v48);
                            v60 = v61;
                        }
                    }
                    v65 = (uint32_t)v46 + 1;
                    v46 = v65;
                    v48 = v60;
                } while (v65 < *(uint32_u *)v36);
            }
            if (*(uint8_t *)&local_b4[52] == 0) goto continue_b62;
            v66 = sub_1445a9e40(((struct s_1445a9e40_0 *)(a1)), *(uint64_u *)&local_b4[12]);
            v67 = (struct s_1445a35f0_34 *)a1->f0x20_64;
            if (v67 == NULL) {
                v68 = 8;
                v69 = v66;
                v70 = *(ptr_u *)&local_b4[84];
                sub_1445aa0a0(v70, ((void *)(v68)));
                v67 = ((struct s_140007b80_0 *)(*(ptr_u *)v70));
                v71 = v67->f0x8_64;
                v72 = (uint32_t)v66 & (uint32_t)v71;
                v73 = v67->f0x0_64;
                v74 = *(uint64_u *)(((char *)((void *)v67)) + (v72 << 5) + 16);
            } else {
                v71 = v67->f0x8_64;
                *(uint32_u *)&local_b4[44] = v66;
                v72 = (uint32_t)v71 & (uint32_t)v66;
                v75 = ((char *)((void *)v67)) + (v72 << 5);
                v76 = ((struct s_1445a35f0_35 *)(((char *)(v75)) + 16));
                v77 = v76->f0x0_64;
                *(uint64_u *)&local_b4[92] = v77;
                if (v77 != -2 && *(uint64_u *)(((char *)(v75)) + 24) == (uint64_t)v72) {
                    v78 = ((char *)((void *)v67)) + 16;
                    *(uint64_u *)&local_b4[76] = *(uint32_u *)&local_b4[12];
                    v79 = v72;
                    v80 = v72;
                    for (;;) {
                        if (v79 == v72) {
                            if ((uint8_t)sub_1445a9f20(((struct s_1445a9f20_0 *)(v76->f0x10_64)), v76->f0x1c_32, ((struct s_1445a9f20_2 *)(a1)), *(uint64_u *)&local_b4[12]) != 0) {
                                if (v80 < 0) break;
                                v81 = *(uint64_u *)&local_b4[76];
                                v82 = *(uint64_u *)*(uint64_u *)&local_b4[4] + 8;
                                if (*(uint64_u *)v82 > v81) {
                                    *(uint64_u *)v82 = v81;
                                }
                                sub_1445a5850(((void *)(*(uint64_u *)&local_b4[4])), (uint32_t)(((uint64_t)*(uint32_u *)(((char *)(v78)) + (v80 << 5) + 28) << 1) + 1));
                                goto continue_b62;
                            }
                        }
                        v80 = v76->f0x0_64;
                        if (v80 == -1) break;
                        v76 = ((struct s_1445a35f0_35 *)(((char *)(v78)) + (v80 << 5)));
                        v79 = *(uint64_u *)(((char *)((void *)v76)) + 8);
                    }
                }
                v73 = v67->f0x0_64;
                if (v73 * 5 <= (v71 << 2) + 4) {
                    v74 = *(uint64_u *)&local_b4[92];
                    v69 = *(uint32_u *)&local_b4[44];
                } else {
                    v83 = (v71 + 1) << 1;
                    v69 = *(uint32_u *)&local_b4[44];
                    v84 = *(ptr_u *)&local_b4[84];
                    sub_1445aa0a0(v84, ((void *)(v83)));
                    v67 = ((struct s_140007b80_0 *)(*(ptr_u *)v84));
                    v71 = v67->f0x8_64;
                    v72 = (uint32_t)v66 & (uint32_t)v71;
                    v73 = v67->f0x0_64;
                    v74 = *(uint64_u *)(((char *)((void *)v67)) + (v72 << 5) + 16);
                }
            }
            v67->f0x0_64 = v73 + 1;
            v85 = ((char *)((void *)v67)) + (v72 << 5);
            v86 = ((char *)(v85)) + 16;
            if (__builtin_expect(!!(v74 != -2), 1)) {
                v87 = ((char *)((void *)v67)) + 16;
                v88 = v72;
                do {
                    v88 = (v88 + 1) & v71;
                    v89 = ((char *)(v87)) + (v88 << 5);
                } while (*(uint64_u *)v89 != -2);
                v90 = *(uint64_u *)(((char *)(v85)) + 24);
                if (v90 != (uint64_t)v72) {
                    v91 = v90;
                    do {
                        v92 = ((char *)(v87)) + (v91 << 5);
                        v91 = *(uint64_u *)v92;
                    } while (v91 != (uint64_t)v72);
                    *(uint64_u *)v89 = v74;
                    *(uint64_u *)(((char *)(v89)) + 8) = v90;
                    *(uint128_u *)(((char *)(v89)) + 16) = *(uint128_u *)(((char *)(v85)) + 32);
                    *(uint64_u *)v92 = v88;
                    v88 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v89 = v74;
                    *(uint64_u *)(((char *)(v89)) + 8) = v72;
                    *(uint128_u *)(((char *)(v89)) + 16) = *(uint128_u *)(((char *)(v85)) + 32);
                }
                v93 = *(uint64_u *)&local_b4[12];
                *(ptr_u *)(((char *)(v85)) + 32) = a1;
                *(uint32_u *)(((char *)(v85)) + 40) = v69;
                *(uint32_u *)(((char *)(v85)) + 44) = v93;
                *(uint64_u *)v86 = v88;
            } else {
                v94 = *(uint64_u *)&local_b4[12];
                *(uint64_u *)v86 = 0xffffffffffffffff;
                *(ptr_u *)(((char *)(v85)) + 32) = a1;
                *(uint32_u *)(((char *)(v85)) + 40) = v69;
                *(uint32_u *)(((char *)(v85)) + 44) = v94;
            }
            *(uint64_u *)(((char *)(v85)) + 24) = v72;
            *(uint64_u *)&local_b4[60] = ((uint64_t)v86 & 0xffffffffffffff00) | 1;
        continue_b62:
            v30 = (uint32_t)*(uint64_u *)&local_b4[28] + 1;
            v31 = v30;
        } while (a1->f0x60_64 > v31);
    }
    v95 = ~*(uint8_t *)&local_b4[52] | *(uint8_t *)&local_b4[60];
    v96 = a1->f0x104_32 + 1;
    *(uint32_u *)&local_b4[12] = v96;
    a1->f0x104_32 = v96;
    if ((v95 & 1) == 0) {
        v97 = sub_1445aa4c0(((struct s_1445aa4c0_0 *)(a1)), *(uint64_u *)&local_b4[20]);
        v98 = (struct s_1445a35f0_37 *)a1->f0x28_64;
        if (v98 == NULL) {
            v99 = 8;
            v100 = v97;
            sub_1445aa0a0(((char *)((void *)a1)) + 40, ((void *)(v99)));
            v98 = (struct s_1445a35f0_37 *)a1->f0x28_64;
            v101 = v98->f0x8_64;
            v102 = (uint32_t)v97 & (uint32_t)v101;
            v103 = v98->f0x0_64;
            v104 = *(uint64_u *)(((char *)((void *)v98)) + (v102 << 5) + 16);
        } else {
            v101 = v98->f0x8_64;
            *(uint32_u *)&local_b4[28] = v97;
            v102 = (uint32_t)v101 & (uint32_t)v97;
            v105 = ((char *)((void *)v98)) + (v102 << 5);
            v106 = ((struct s_1445a35f0_38 *)(((char *)(v105)) + 16));
            v107 = v106->f0x0_64;
            v108 = *(uint64_u *)&local_b4[20];
            *(uint64_u *)&local_b4[52] = v107;
            if (v107 != -2 && *(uint64_u *)(((char *)(v105)) + 24) == (uint64_t)v102) {
                v109 = ((char *)((void *)v98)) + 16;
                *(uint64_u *)&local_b4[44] = v108;
                v110 = v102;
                v111 = v102;
                for (;;) {
                    if (v110 == v102) {
                        v112 = sub_1445aa520(((struct s_1445aa4c0_0 *)(v106->f0x10_64)), v106->f0x1c_32, ((struct s_1445aa4c0_0 *)(a1)), *(uint64_u *)&local_b4[20]);
                        v113 = *(uint64_u *)&local_b4[20];
                        if ((uint8_t)v112 != 0) {
                            if (v111 < 0) break;
                            v114 = *(uint64_u *)&local_b4[44];
                            v115 = *(uint64_u *)*(uint64_u *)&local_b4[4] + 8;
                            if (*(uint64_u *)v115 > v114) {
                                *(uint64_u *)v115 = v114;
                            }
                            v116 = *(uint32_u *)(((char *)(v109)) + (v111 << 5) + 28);
                            v117 = *(uint32_u *)&local_b4[12];
                            v118 = *(uint64_u *)&local_b4[36];
                            goto L_b96;
                        }
                    }
                    v111 = v106->f0x0_64;
                    if (v111 == -1) break;
                    v106 = ((struct s_1445a35f0_38 *)(((char *)(v109)) + (v111 << 5)));
                    v110 = *(uint64_u *)(((char *)((void *)v106)) + 8);
                }
            }
            v103 = v98->f0x0_64;
            if (v103 * 5 <= (v101 << 2) + 4) {
                v104 = *(uint64_u *)&local_b4[52];
                v100 = *(uint32_u *)&local_b4[28];
            } else {
                v119 = (v101 + 1) << 1;
                v100 = *(uint32_u *)&local_b4[28];
                sub_1445aa0a0(((char *)((void *)a1)) + 40, ((void *)(v119)));
                v98 = (struct s_1445a35f0_37 *)a1->f0x28_64;
                v101 = v98->f0x8_64;
                v102 = (uint32_t)v97 & (uint32_t)v101;
                v103 = v98->f0x0_64;
                v104 = *(uint64_u *)(((char *)((void *)v98)) + (v102 << 5) + 16);
            }
        }
        v98->f0x0_64 = v103 + 1;
        v120 = ((char *)((void *)v98)) + (v102 << 5);
        v121 = ((char *)(v120)) + 16;
        if (v104 != -2) {
            v122 = ((char *)((void *)v98)) + 16;
            v123 = v102;
            do {
                v123 = (v123 + 1) & v101;
                v124 = ((char *)(v122)) + (v123 << 5);
            } while (*(uint64_u *)v124 != -2);
            v125 = *(uint64_u *)(((char *)(v120)) + 24);
            if (v125 != (uint64_t)v102) {
                v118 = *(uint64_u *)&local_b4[36];
                v126 = v125;
                do {
                    v127 = ((char *)(v122)) + (v126 << 5);
                    v126 = *(uint64_u *)v127;
                } while (v126 != (uint64_t)v102);
                *(uint64_u *)v124 = v104;
                *(uint64_u *)(((char *)(v124)) + 8) = v125;
                *(uint128_u *)(((char *)(v124)) + 16) = *(uint128_u *)(((char *)(v120)) + 32);
                *(uint64_u *)v127 = v123;
                v123 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v124 = v104;
                *(uint64_u *)(((char *)(v124)) + 8) = v102;
                v118 = *(uint64_u *)&local_b4[36];
                *(uint128_u *)(((char *)(v124)) + 16) = *(uint128_u *)(((char *)(v120)) + 32);
            }
            v113 = *(uint64_u *)&local_b4[20];
            *(ptr_u *)(((char *)(v120)) + 32) = a1;
            *(uint32_u *)(((char *)(v120)) + 40) = v100;
            *(uint32_u *)(((char *)(v120)) + 44) = v113;
            *(uint64_u *)v121 = v123;
        } else {
            v113 = *(uint64_u *)&local_b4[20];
            v118 = *(uint64_u *)&local_b4[36];
            *(uint64_u *)v121 = 0xffffffffffffffff;
            *(ptr_u *)(((char *)(v120)) + 32) = a1;
            *(uint32_u *)(((char *)(v120)) + 40) = v100;
            *(uint32_u *)(((char *)(v120)) + 44) = v113;
        }
        *(uint64_u *)(((char *)(v120)) + 24) = v102;
        v117 = a1->f0x104_32;
        v116 = v113;
    } else {
        v113 = *(uint64_u *)&local_b4[20];
        v116 = v113;
        v117 = *(uint32_u *)&local_b4[12];
        v118 = *(uint64_u *)&local_b4[36];
    }
L_b96:
    v128 = (struct s_1445a35f0_32 *)a1->f0x10_64;
    a1->f0x108_32 = a1->f0x108_32 + (v128->f0x8_32 - v113);
    v129 = a1->f0x10c_32;
    *(uint8_t *)(*(uint64_u *)(v128->f0x20_64 + ((uint64_t)(v129 >> 12) << 3)) + (v129 & 0xfff)) = v117;
    v130 = v129 + 1;
    v131 = v129 + 2;
    v132 = v129 + 3;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v130 >> 12) << 3)) + (v130 & 0xfff)) = (uint8_t)(v117 >> 8);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v131 >> 12) << 3)) + (v131 & 0xfff)) = (uint8_t)(v117 >> 16);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v132 >> 12) << 3)) + (v132 & 0xfff)) = (uint8_t)(v117 >> 24);
    v134 = a1->f0x108_32;
    v133 = a1->f0x10c_32;
    v135 = v133 + 4;
    v136 = v133 + 5;
    v137 = v133 + 6;
    v138 = v133 + 7;
    v139 = v137 & 0xfff;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v135 >> 12) << 3)) + (v135 & 0xfff)) = v134;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v136 >> 12) << 3)) + (v136 & 0xfff)) = (uint8_t)(v134 >> 8);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v137 >> 12) << 3)) + v139) = (uint8_t)(v134 >> 16);
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v138 >> 12) << 3)) + (v138 & 0xfff)) = (uint8_t)(v134 >> 24);
    v140 = a1->f0xb8_64;
    v141 = v140 >> 6;
    if (v141 >= a1->f0xc0_64) {
        v142 = a1->f0xc8_64;
        if (v142 <= v141) {
            v143 = a1->f0xd0_64;
            if (v143 == 0) {
                v144 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                *(uint32_u *)local_b4 = 261;
                v145 = v144->vt->vf10__purecall(v144, 512, local_b4, v139);
            } else {
                v146 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v145 = v146->vt->vf11__purecall(v146, v143, (v142 << 3) + 512, v139);
            }
            a1 = ((struct class_146635aa0 *)(*(ptr_u *)&local_b4[68]));
            a1->f0xd0_64 = v145;
            a1->f0xc8_64 = a1->f0xc8_64 + 64;
        }
        v147 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_b4 = 261;
        v148 = v147->vt->vf10__purecall(v147, 512, local_b4);
        *(uint64_u *)(a1->f0xd0_64 + (v141 << 3)) = v148;
        a1->f0xc0_64 = a1->f0xc0_64 + 1;
        v140 = a1->f0xb8_64;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0xd0_64 + (v141 << 3)) + ((uint64_t)((uint32_t)v140 & 0x3f) << 3)) = (v116 << 32) | v118;
    a1->f0xb8_64 = a1->f0xb8_64 + 1;
    return;
}

void sub_1445a4070(struct class_146635aa0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1445a4070_32 *v1;
    uint64_t v2, v4, v5, v6, v8, v16, v18, v21, v23, v25, v26;
    uint32_t v3, v7, v17;
    uint64_t v9, v14, v15;
    void *v10, *v12, *v19, *v20, *v22, *v24, *v27;
    struct s_1445a4070_33 *v11;
    uint16_t v13;

    if (a1->f0xb8_64 <= a2) {
        return;
    }
    *(uint16_u *)(*(uint64_u *)(a1->f0xd0_64 + ((uint64_t)(a2 >> 6) << 3)) + ((uint64_t)(a2 & 0x3f) << 3)) = a3;
    v1 = (struct s_1445a4070_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        v2 = 8;
        v3 = a3;
        v4 = (uint8_t)a3 + (uint64_t)((uint32_t)(uint8_t)(a3 >> 8) + 0x150a2c3b) * 0x1003f;
        sub_1445a61d0(((char *)((void *)a1)) + 168, ((void *)(v2)));
        v1 = (struct s_1445a4070_32 *)a1->f0xa8_64;
        v5 = v1->f0x8_64;
        v6 = v1->f0x0_64;
        a3 = v3;
    } else {
        v7 = (uint8_t)(a3 >> 8);
        v8 = (uint8_t)a3;
        v5 = v1->f0x8_64;
        v9 = (v8 + 0x150f59bbe285 + v7 * 0x1003f) & v5;
        v10 = ((char *)((void *)v1)) + v9 * 24;
        v11 = ((struct s_140a17390_0 *)(((char *)(v10)) + 16));
        if (v11->f0x0_64 != -2 && *(uint64_u *)(((char *)(v10)) + 24) == (uint64_t)v9) {
            v12 = ((char *)((void *)v1)) + 16;
            v13 = (uint8_t)a3 | ((uint32_t)a3 & 0xffffff00);
            v14 = v9;
            v15 = v9;
            for (;;) {
                if (v14 == v9 && v11->f0x10_16 == v13) {
                    if (v15 <= -1) break;
                    return;
                }
                v15 = v11->f0x0_64;
                if (v15 == -1) break;
                v11 = ((struct s_140a17390_0 *)(((char *)(v12)) + v15 * 24));
                v14 = *(uint64_u *)(((char *)((void *)v11)) + 8);
            }
        }
        v6 = v1->f0x0_64;
        v4 = (uint64_t)(v7 + 0x150a2c3b) * 0x1003f + v8;
        if (v6 * 5 > (v5 << 2) + 4) {
            v16 = (v5 + 1) << 1;
            v17 = a3;
            sub_1445a61d0(((char *)((void *)a1)) + 168, ((void *)(v16)));
            v1 = (struct s_1445a4070_32 *)a1->f0xa8_64;
            v5 = v1->f0x8_64;
            v6 = v1->f0x0_64;
            a3 = v17;
        }
    }
    v18 = v4 & v5;
    v1->f0x0_64 = v6 + 1;
    v19 = ((char *)((void *)v1)) + v18 * 24;
    v20 = ((char *)(v19)) + 16;
    v21 = *(uint64_u *)v20;
    if (v21 != -2) {
        v22 = ((char *)((void *)v1)) + 16;
        v23 = v18;
        do {
            v23 = (v23 + 1) & v5;
            v24 = ((char *)(v22)) + v23 * 24;
        } while (*(uint64_u *)v24 != -2);
        v25 = *(uint64_u *)(((char *)(v19)) + 24);
        if (v25 != v18) {
            v26 = v25;
            do {
                v27 = ((char *)(v22)) + v26 * 24;
                v26 = *(uint64_u *)v27;
            } while (v26 != v18);
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v25;
            *(uint16_u *)(((char *)(v24)) + 16) = *(uint16_u *)(((char *)(v19)) + 32);
            *(uint64_u *)v27 = v23;
            v23 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v18;
            *(uint16_u *)(((char *)(v24)) + 16) = *(uint16_u *)(((char *)(v19)) + 32);
        }
        *(uint16_u *)(((char *)(v19)) + 32) = a3;
        *(uint64_u *)v20 = v23;
    } else {
        *(uint64_u *)v20 = 0xffffffffffffffff;
        *(uint16_u *)(((char *)(v19)) + 32) = a3;
    }
    *(uint64_u *)(((char *)(v19)) + 24) = v18;
    return;
}

void sub_1445a4240(struct class_146635aa0 *a1, uint16_t a2, uint16_t a3, uint16_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x100_32;
    v2 = v1 + 4;
    v3 = v1 + 5;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v2 >> 12) << 3)) + (v2 & 0xfff)) = a2;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) = (uint8_t)(a2 >> 8);
    v4 = a1->f0x100_32;
    v5 = v4 + 6;
    v6 = v4 + 7;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)) = a3;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff)) = (uint8_t)(a3 >> 8);
    v7 = a1->f0x100_32;
    v8 = v7 + 8;
    v9 = v7 + 9;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) = a4;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) = (uint8_t)(a4 >> 8);
    return;
}

void sub_1445a4330(uint64_t a1, void *a2, uint32_t a3, uint16_t a4)
{
    if (a3 < a1) {
        *(uint16_u *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)(a3 >> 6) << 3)) + ((uint64_t)(a3 & 0x3f) << 3) + 2) = a4;
    }
    return;
}

void sub_1445a4350(struct class_146635aa0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1445a4350_32 *v1;
    uint64_t v2, v15, v16, v17, v18, v20, v23;
    int64_t v3, v8, v9, v10, v13, v14;
    void *v4, *v6;
    struct s_1445a4350_33 *v5;
    uint16_t v7, v12;
    struct s_1445a4350_34 *v11;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v22;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_1445a4350_32 *)a1->f0xa8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = ((uint64_t)((uint32_t)a2 & 0xff) + 0x150f59bbe285 + (((uint32_t)a2 >> 8) & 0xff) * 0x1003f) & v2;
    v4 = ((char *)((void *)v1)) + v3 * 24;
    v5 = ((struct s_140a17390_0 *)(((char *)(v4)) + 16));
    if (v5->f0x0_64 == -2 || *(uint64_u *)(((char *)(v4)) + 24) != (uint64_t)v3) {
        return;
    }
    v6 = ((char *)((void *)v1)) + 16;
    v7 = (uint8_t)a2 | ((uint32_t)a2 & 0xffffff00);
    v8 = v3;
    v9 = v3;
    for (; v8 != v3 || v5->f0x10_16 != v7; v5 = ((struct s_140a17390_0 *)((uint64_t)v6 + v9 * 24)), v8 = *(uint64_u *)(((char *)((void *)v5)) + 8)) {
        v9 = v5->f0x0_64;
        if (v9 == -1) {
            return;
        }
    }
    if (v9 < 0) {
        return;
    }
    v10 = v2 & ((uint64_t)(a3 & 0xff) + 0x150f59bbe285 + ((a3 >> 8) & 0xff) * 0x1003f);
    v11 = ((struct s_140a17390_0 *)(((char *)(v6)) + v10 * 24));
    if (v11->f0x0_64 == -2 || *(uint64_u *)(((char *)((void *)v11)) + 8) != (uint64_t)v10) {
        return;
    }
    v12 = (uint8_t)a3 | (a3 & 0xffffff00);
    v13 = v10;
    v14 = v10;
    for (; v13 != v10 || v11->f0x10_16 != v12; v11 = ((struct s_140a17390_0 *)((uint64_t)v6 + v14 * 24)), v13 = *(uint64_u *)(((char *)((void *)v11)) + 8)) {
        v14 = v11->f0x0_64;
        if (v14 == -1) {
            return;
        }
    }
    if (v14 < 0) {
        return;
    }
    v15 = a1->f0xe0_64;
    v16 = v15 >> 6;
    if (v16 >= a1->f0xe8_64) {
        v17 = a1->f0xf0_64;
        if (v17 <= v16) {
            v18 = a1->f0xf8_64;
            if (v18 == 0) {
                v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_30 = 261;
                v20 = v19->vt->vf10__purecall(v19, 512, &local_30, v11);
            } else {
                v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v20 = v21->vt->vf11__purecall(v21, v18, (v17 << 3) + 512, v11);
            }
            a1->f0xf8_64 = v20;
            a1->f0xf0_64 = a1->f0xf0_64 + 64;
        }
        v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v23 = v22->vt->vf10__purecall(v22, 512, &local_2c);
        *(uint64_u *)(a1->f0xf8_64 + (v16 << 3)) = v23;
        a1->f0xe8_64 = a1->f0xe8_64 + 1;
        a2 = (uint32_t)a2;
        v15 = a1->f0xe0_64;
    }
    *(uint64_u *)(*(uint64_u *)(a1->f0xf8_64 + (v16 << 3)) + ((uint64_t)((uint32_t)v15 & 0x3f) << 3)) = (uint16_t)a2 | (((uint64_t)a4 << 32) | (a3 << 16));
    a1->f0xe0_64 = a1->f0xe0_64 + 1;
    return;
}

void sub_1445a4580(struct class_146635aa0 *a1)
{
    uint64_t v1, v4, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19, v21, v24, v27, v28, v29, v30, v32,
        v35, v37, v38, v39, v40, v42, v45, v46, v49, v51, v52, v53, v54, v56, v59, v61, v62, v63, v64,
        v66, v69, v72, v73, v74, v75, v77, v80, v82, v83, v84, v85, v87, v90, v93, v94, v95, v96, v98,
        v101, v103, v104, v105, v106, v108, v111;
    uint32_t v2, v47;
    struct s_1445a4580_32 *v3, *v15, *v25, *v36, *v48, *v60, *v70, *v81, *v91, *v102;
    uint16_t v5, v26, v50, v71, v92;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v31;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v43;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v55;
    struct class_14663bde0 *v57;
    struct class_14663bde0 *v58;
    struct class_14663bde0 *v65;
    struct class_14663bde0 *v67;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v76;
    struct class_14663bde0 *v78;
    struct class_14663bde0 *v79;
    struct class_14663bde0 *v86;
    struct class_14663bde0 *v88;
    struct class_14663bde0 *v89;
    struct class_14663bde0 *v97;
    struct class_14663bde0 *v99;
    struct class_14663bde0 *v100;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v109;
    struct class_14663bde0 *v110;
    uint32_t local_44;

    if (a1->f0xb8_64 != 0) {
        v1 = 0;
        v2 = 1;
        do {
            v3 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v4 = *(uint64_u *)(a1->f0xd0_64 + (v1 >> 6 << 3)) + ((uint64_t)((uint32_t)v1 & 0x3f) << 3);
            v5 = *(uint16_u *)v4;
            v6 = v3->f0x8_64;
            v7 = v6 >> 12;
            if (v7 >= v3->f0x10_64) {
                v8 = v3->f0x18_64;
                if (v8 <= v7) {
                    v9 = v3->f0x20_64;
                    if (v9 == 0) {
                        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v11 = v10->vt->vf14__purecall(v10, v3, 2048, &local_44);
                    } else {
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v11 = v12->vt->vf11__purecall(v12, v9, (v8 << 3) + 2048);
                    }
                    v3->f0x20_64 = v11;
                    v3->f0x18_64 = v3->f0x18_64 + 256;
                }
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v14 = v13->vt->vf14__purecall(v13, v3, 4096, &local_44);
                *(uint64_u *)(v3->f0x20_64 + (v7 << 3)) = v14;
                v3->f0x10_64 = v3->f0x10_64 + 1;
                v6 = v3->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v3->f0x20_64 + (v7 << 3)) + ((uint32_t)v6 & 0xfff)) = v5;
            v3->f0x8_64 = v3->f0x8_64 + 1;
            v15 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v16 = v15->f0x8_64;
            v17 = v16 >> 12;
            if (v17 >= v15->f0x10_64) {
                v18 = v15->f0x18_64;
                if (v18 <= v17) {
                    v19 = v15->f0x20_64;
                    if (v19 == 0) {
                        v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v21 = v20->vt->vf14__purecall(v20, v15, 2048, &local_44);
                    } else {
                        v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v21 = v22->vt->vf11__purecall(v22, v19, (v18 << 3) + 2048);
                    }
                    v15->f0x20_64 = v21;
                    v15->f0x18_64 = v15->f0x18_64 + 256;
                }
                v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v24 = v23->vt->vf14__purecall(v23, v15, 4096, &local_44);
                *(uint64_u *)(v15->f0x20_64 + (v17 << 3)) = v24;
                v15->f0x10_64 = v15->f0x10_64 + 1;
                v16 = v15->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v15->f0x20_64 + (v17 << 3)) + ((uint32_t)v16 & 0xfff)) = (uint8_t)(v5 >> 8);
            v15->f0x8_64 = v15->f0x8_64 + 1;
            v25 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v26 = *(uint16_u *)(v4 + 2);
            v27 = v25->f0x8_64;
            v28 = v27 >> 12;
            if (v28 >= v25->f0x10_64) {
                v29 = v25->f0x18_64;
                if (v29 <= v28) {
                    v30 = v25->f0x20_64;
                    if (v30 == 0) {
                        v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v32 = v31->vt->vf14__purecall(v31, v25, 2048, &local_44);
                    } else {
                        v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v32 = v33->vt->vf11__purecall(v33, v30, (v29 << 3) + 2048);
                    }
                    v25->f0x20_64 = v32;
                    v25->f0x18_64 = v25->f0x18_64 + 256;
                }
                v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v35 = v34->vt->vf14__purecall(v34, v25, 4096, &local_44);
                *(uint64_u *)(v25->f0x20_64 + (v28 << 3)) = v35;
                v25->f0x10_64 = v25->f0x10_64 + 1;
                v27 = v25->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v25->f0x20_64 + (v28 << 3)) + ((uint32_t)v27 & 0xfff)) = v26;
            v25->f0x8_64 = v25->f0x8_64 + 1;
            v36 = (struct s_1445a4580_32 *)a1->f0x10_64;
            v37 = v36->f0x8_64;
            v38 = v37 >> 12;
            if (v38 < v36->f0x10_64) goto continue_b30;
            v39 = v36->f0x18_64;
            if (v39 <= v38) {
                v40 = v36->f0x20_64;
                if (v40 == 0) {
                    v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v42 = v41->vt->vf14__purecall(v41, v36, 2048, &local_44);
                } else {
                    v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v42 = v43->vt->vf11__purecall(v43, v40, (v39 << 3) + 2048);
                }
                v36->f0x20_64 = v42;
                v36->f0x18_64 = v36->f0x18_64 + 256;
            }
            v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v45 = v44->vt->vf14__purecall(v44, v36, 4096, &local_44);
            *(uint64_u *)(v36->f0x20_64 + (v38 << 3)) = v45;
            v36->f0x10_64 = v36->f0x10_64 + 1;
            v37 = v36->f0x8_64;
        continue_b30:
            *(uint8_t *)(*(uint64_u *)(v36->f0x20_64 + (v38 << 3)) + ((uint32_t)v37 & 0xfff)) = (uint8_t)(v26 >> 8);
            v36->f0x8_64 = v36->f0x8_64 + 1;
            sub_1445a5540(((char *)((void *)a1)) + 16, *(uint32_u *)(v4 + 4));
            v1 = v2;
            v2 = v2 + 1;
        } while (a1->f0xb8_64 > v1);
    }
    sub_1445a5840(((struct s_140007210_32 *)(((char *)((void *)a1)) + 216)));
    sub_1445a5850(((char *)((void *)a1)) + 16, a1->f0xe0_32);
    if (a1->f0xe0_64 == 0) {
        return;
    }
    v46 = 0;
    v47 = 1;
    do {
        v48 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v49 = *(uint64_u *)(a1->f0xf8_64 + (v46 >> 6 << 3)) + ((uint64_t)((uint32_t)v46 & 0x3f) << 3);
        v50 = *(uint16_u *)v49;
        v51 = v48->f0x8_64;
        v52 = v51 >> 12;
        if (v52 >= v48->f0x10_64) {
            v53 = v48->f0x18_64;
            if (v53 <= v52) {
                v54 = v48->f0x20_64;
                if (v54 == 0) {
                    v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v56 = v55->vt->vf14__purecall(v55, v48, 2048, &local_44);
                } else {
                    v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v56 = v57->vt->vf11__purecall(v57, v54, (v53 << 3) + 2048);
                }
                v48->f0x20_64 = v56;
                v48->f0x18_64 = v48->f0x18_64 + 256;
            }
            v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v59 = v58->vt->vf14__purecall(v58, v48, 4096, &local_44);
            *(uint64_u *)(v48->f0x20_64 + (v52 << 3)) = v59;
            v48->f0x10_64 = v48->f0x10_64 + 1;
            v51 = v48->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v48->f0x20_64 + (v52 << 3)) + ((uint32_t)v51 & 0xfff)) = v50;
        v48->f0x8_64 = v48->f0x8_64 + 1;
        v60 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v61 = v60->f0x8_64;
        v62 = v61 >> 12;
        if (v62 >= v60->f0x10_64) {
            v63 = v60->f0x18_64;
            if (v63 <= v62) {
                v64 = v60->f0x20_64;
                if (v64 == 0) {
                    v65 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v66 = v65->vt->vf14__purecall(v65, v60, 2048, &local_44);
                } else {
                    v67 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v66 = v67->vt->vf11__purecall(v67, v64, (v63 << 3) + 2048);
                }
                v60->f0x20_64 = v66;
                v60->f0x18_64 = v60->f0x18_64 + 256;
            }
            v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v69 = v68->vt->vf14__purecall(v68, v60, 4096, &local_44);
            *(uint64_u *)(v60->f0x20_64 + (v62 << 3)) = v69;
            v60->f0x10_64 = v60->f0x10_64 + 1;
            v61 = v60->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v60->f0x20_64 + (v62 << 3)) + ((uint32_t)v61 & 0xfff)) = (uint8_t)(v50 >> 8);
        v60->f0x8_64 = v60->f0x8_64 + 1;
        v70 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v71 = *(uint16_u *)(v49 + 2);
        v72 = v70->f0x8_64;
        v73 = v72 >> 12;
        if (v73 >= v70->f0x10_64) {
            v74 = v70->f0x18_64;
            if (v74 <= v73) {
                v75 = v70->f0x20_64;
                if (v75 == 0) {
                    v76 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v77 = v76->vt->vf14__purecall(v76, v70, 2048, &local_44);
                } else {
                    v78 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v77 = v78->vt->vf11__purecall(v78, v75, (v74 << 3) + 2048);
                }
                v70->f0x20_64 = v77;
                v70->f0x18_64 = v70->f0x18_64 + 256;
            }
            v79 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v80 = v79->vt->vf14__purecall(v79, v70, 4096, &local_44);
            *(uint64_u *)(v70->f0x20_64 + (v73 << 3)) = v80;
            v70->f0x10_64 = v70->f0x10_64 + 1;
            v72 = v70->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v70->f0x20_64 + (v73 << 3)) + ((uint32_t)v72 & 0xfff)) = v71;
        v70->f0x8_64 = v70->f0x8_64 + 1;
        v81 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v82 = v81->f0x8_64;
        v83 = v82 >> 12;
        if (v83 >= v81->f0x10_64) {
            v84 = v81->f0x18_64;
            if (v84 <= v83) {
                v85 = v81->f0x20_64;
                if (v85 == 0) {
                    v86 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v87 = v86->vt->vf14__purecall(v86, v81, 2048, &local_44);
                } else {
                    v88 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v87 = v88->vt->vf11__purecall(v88, v85, (v84 << 3) + 2048);
                }
                v81->f0x20_64 = v87;
                v81->f0x18_64 = v81->f0x18_64 + 256;
            }
            v89 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v90 = v89->vt->vf14__purecall(v89, v81, 4096, &local_44);
            *(uint64_u *)(v81->f0x20_64 + (v83 << 3)) = v90;
            v81->f0x10_64 = v81->f0x10_64 + 1;
            v82 = v81->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v81->f0x20_64 + (v83 << 3)) + ((uint32_t)v82 & 0xfff)) = (uint8_t)(v71 >> 8);
        v81->f0x8_64 = v81->f0x8_64 + 1;
        v91 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v92 = *(uint32_u *)(v49 + 4);
        v93 = v91->f0x8_64;
        v94 = v93 >> 12;
        if (v94 >= v91->f0x10_64) {
            v95 = v91->f0x18_64;
            if (v95 <= v94) {
                v96 = v91->f0x20_64;
                if (v96 == 0) {
                    v97 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v98 = v97->vt->vf14__purecall(v97, v91, 2048, &local_44);
                } else {
                    v99 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v98 = v99->vt->vf11__purecall(v99, v96, (v95 << 3) + 2048);
                }
                v91->f0x20_64 = v98;
                v91->f0x18_64 = v91->f0x18_64 + 256;
            }
            v100 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v101 = v100->vt->vf14__purecall(v100, v91, 4096, &local_44);
            *(uint64_u *)(v91->f0x20_64 + (v94 << 3)) = v101;
            v91->f0x10_64 = v91->f0x10_64 + 1;
            v93 = v91->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v91->f0x20_64 + (v94 << 3)) + ((uint32_t)v93 & 0xfff)) = v92;
        v91->f0x8_64 = v91->f0x8_64 + 1;
        v102 = (struct s_1445a4580_32 *)a1->f0x10_64;
        v103 = v102->f0x8_64;
        v104 = v103 >> 12;
        if (v104 < v102->f0x10_64) goto continue_b75;
        v105 = v102->f0x18_64;
        if (v105 <= v104) {
            v106 = v102->f0x20_64;
            if (v106 == 0) {
                v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v108 = v107->vt->vf14__purecall(v107, v102, 2048, &local_44);
            } else {
                v109 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v108 = v109->vt->vf11__purecall(v109, v106, (v105 << 3) + 2048);
            }
            v102->f0x20_64 = v108;
            v102->f0x18_64 = v102->f0x18_64 + 256;
        }
        v110 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v111 = v110->vt->vf14__purecall(v110, v102, 4096, &local_44);
        *(uint64_u *)(v102->f0x20_64 + (v104 << 3)) = v111;
        v102->f0x10_64 = v102->f0x10_64 + 1;
        v103 = v102->f0x8_64;
    continue_b75:
        v46 = v47;
        *(uint8_t *)(*(uint64_u *)(v102->f0x20_64 + (v104 << 3)) + ((uint32_t)v103 & 0xfff)) = (uint8_t)(v92 >> 8);
        v102->f0x8_64 = v102->f0x8_64 + 1;
        v47 = v47 + 1;
    } while (a1->f0xe0_64 > v46);
    return;
}

void sub_1445a4da0(struct s_1445a4da0_0 *a1)
{
    struct s_1445a4da0_32 *v1;
    void *v2, *v10;
    uint32_t v3, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v31;
    uint64_t v4, v5, v8, v9, v29, v30;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    uint32_t local_1c;

    v1 = (struct s_1445a4da0_32 *)a1->f0x10_64;
    if (v1->f0x8_32 < 15) {
        return;
    }
    v2 = (void *)v1->f0x20_64;
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    if (a1->f0x38_64 < v4) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v5);
        }
        a1->f0x38_64 = v4;
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_1c = 2;
        a1->f0x28_64 = v7->vt->vf10__purecall(v7, v4, &local_1c);
    }
    a1->f0x30_64 = v4;
    if (v3 == -1) {
        v8 = 0;
    } else {
        v9 = 0;
        do {
            *(uint8_t *)(a1->f0x28_64 + v9) = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 32) + ((uint64_t)((uint32_t)v9 >> 12) << 3)) + ((uint32_t)v9 & 0xfff));
            v9 = (uint32_t)v9 + 1;
            v8 = a1->f0x30_64;
        } while (v8 > v9);
    }
    v10 = *(ptr_u *)(a1->f0x10_64 + 32);
    v11 = v8 + 1;
    v12 = v8 + 2;
    a1->f0x40_32 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v11 >> 12) << 3)) + (v11 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)((uint32_t)v8 >> 12) << 3)) + ((uint32_t)v8 & 0xfff));
    v13 = v8 + 3;
    v14 = v8 + 4;
    a1->f0x44_32 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff));
    v15 = v8 + 5;
    v16 = v8 + 6;
    a1->f0x48_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v14 >> 12) << 3)) + (v14 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v15 >> 12) << 3)) + (v15 & 0xfff)) << 24)) >> 16);
    v17 = v8 + 7;
    v18 = v8 + 8;
    a1->f0x4c_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v17 >> 12) << 3)) + (v17 & 0xfff)) << 24)) >> 16);
    v19 = v8 + 9;
    v20 = v8 + 10;
    a1->f0x50_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v18 >> 12) << 3)) + (v18 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v19 >> 12) << 3)) + (v19 & 0xfff)) << 24)) >> 16);
    v21 = v8 + 11;
    v22 = v8 + 12;
    v23 = v8 + 13;
    v24 = v8 + 14;
    v25 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v23 >> 12) << 3)) + (v23 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v22 >> 12) << 3)) + (v22 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v21 >> 12) << 3)) + (v21 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v20 >> 12) << 3)) + (v20 & 0xfff))));
    a1->f0x18_32 = v25;
    v26 = v8 + 15;
    v27 = v8 + 16;
    v28 = v8 + 17;
    v29 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v28 >> 12) << 3)) + (v28 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v27 >> 12) << 3)) + (v27 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v26 >> 12) << 3)) + (v26 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v24 >> 12) << 3)) + (v24 & 0xfff))));
    v30 = v8 + v29;
    v31 = (uint32_t)v30 + ((uint64_t)v25 << 3) + 18;
    a1->f0x1c_32 = v30 + 18;
    a1->f0x24_32 = (uint32_t)sub_1445a5470(((void *)(*(uint64_u *)(a1->f0x10_64 + 32))), v31, ((char *)((void *)a1)) + 32) + v31;
    return;
}

void class_146635aa0::dtor()
{
    uint64_t v1, v3, v5, v6, v8, v10, v12, v14, v15, v17, v20, v21, v23, v25, v27, v29, v30, v32, v34,
        v36, v38, v39, v41, v43, v45, v47, v48, v50, v53, v54, v56, v59, v60, v62;
    void *v2, *v4, *v11, *v13, *v22, *v26, *v28, *v35, *v37, *v44, *v46, *v55, *v61;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v18;
    struct s_1445a50f0_32 *v19;
    struct class_14663bde0 *v24;
    struct class_14663bde0 *v31;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v49;
    struct class_14663bde0 *v51;
    struct s_1445a50f0_33 *v52;
    struct class_14663bde0 *v57;
    struct s_1445a50f0_34 *v58;
    struct class_14663bde0 *v63;

    this->vt = ((struct class_146635aa0_vtbl *)((void *)&g_146635aa0));
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        v2 = (void *)this->f0xf8_64;
        v3 = v1 - 1;
        this->f0xe8_64 = v3;
        v4 = ((char *)(v2)) + (v1 << 3) - 8;
        do {
            v5 = *(uint64_u *)v4;
            if (v5 == 0) {
                v6 = v3;
            } else {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v5);
                v6 = this->f0xe8_64;
            }
            v3 = v6 - 1;
            this->f0xe8_64 = v3;
            v4 = ((char *)(v4)) - 8;
        } while (v6 != 0);
        v8 = this->f0xf8_64;
        if (v8 != 0) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v8);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 224) = v256(0, 0, 0, 0);
    v10 = this->f0xc0_64;
    if (v10 != 0) {
        v11 = (void *)this->f0xd0_64;
        v12 = v10 - 1;
        this->f0xc0_64 = v12;
        v13 = ((char *)(v11)) + (v10 << 3) - 8;
        do {
            v14 = *(uint64_u *)v13;
            if (v14 == 0) {
                v15 = v12;
            } else {
                v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16->vt->vf12__purecall(v16, v14);
                v15 = this->f0xc0_64;
            }
            v12 = v15 - 1;
            this->f0xc0_64 = v12;
            v13 = ((char *)(v13)) - 8;
        } while (v15 != 0);
        v17 = this->f0xd0_64;
        if (v17 != 0) {
            v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v18->vt->vf12__purecall(v18, v17);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    v19 = (struct s_1445a50f0_32 *)this->f0xa8_64;
    if (v19 != NULL) {
        v20 = v19->f0x8_64;
        v21 = v20 + 1;
        v22 = ((char *)((void *)v19)) + 16;
        v23 = v21 + (v20 == -1);
        do {
            if (*(uint64_u *)v22 != -2) {
                *(uint64_u *)v22 = 0xfffffffffffffffe;
            }
            v22 = ((char *)(v22)) + 24;
            v23 = v23 - 1;
        } while (v23 != 0);
        v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v24->vt->vf12__purecall(v24, v19, v21);
        this->f0xa8_64 = 0;
    }
    v25 = this->f0x90_64;
    if (v25 != 0) {
        v26 = (void *)this->f0xa0_64;
        v27 = v25 - 1;
        this->f0x90_64 = v27;
        v28 = ((char *)(v26)) + (v25 << 3) - 8;
        do {
            v29 = *(uint64_u *)v28;
            if (v29 == 0) {
                v30 = v27;
            } else {
                v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v31->vt->vf12__purecall(v31, v29);
                v30 = this->f0x90_64;
            }
            v27 = v30 - 1;
            this->f0x90_64 = v27;
            v28 = ((char *)(v28)) - 8;
        } while (v30 != 0);
        v32 = this->f0xa0_64;
        if (v32 != 0) {
            v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v33->vt->vf12__purecall(v33, v32);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    v34 = this->f0x68_64;
    if (v34 != 0) {
        v35 = (void *)this->f0x78_64;
        v36 = v34 - 1;
        this->f0x68_64 = v36;
        v37 = ((char *)(v35)) + (v34 << 3) - 8;
        do {
            v38 = *(uint64_u *)v37;
            if (v38 == 0) {
                v39 = v36;
            } else {
                v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v40->vt->vf12__purecall(v40, v38);
                v39 = this->f0x68_64;
            }
            v36 = v39 - 1;
            this->f0x68_64 = v36;
            v37 = ((char *)(v37)) - 8;
        } while (v39 != 0);
        v41 = this->f0x78_64;
        if (v41 != 0) {
            v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v42->vt->vf12__purecall(v42, v41);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    v43 = this->f0x40_64;
    if (v43 != 0) {
        v44 = (void *)this->f0x50_64;
        v45 = v43 - 1;
        this->f0x40_64 = v45;
        v46 = ((char *)(v44)) + (v43 << 3) - 8;
        do {
            v47 = *(uint64_u *)v46;
            if (v47 == 0) {
                v48 = v45;
            } else {
                v49 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v49->vt->vf12__purecall(v49, v47);
                v48 = this->f0x40_64;
            }
            v45 = v48 - 1;
            this->f0x40_64 = v45;
            v46 = ((char *)(v46)) - 8;
        } while (v48 != 0);
        v50 = this->f0x50_64;
        if (v50 != 0) {
            v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v51->vt->vf12__purecall(v51, v50);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    v52 = (struct s_1445a50f0_33 *)this->f0x28_64;
    if (v52 != NULL) {
        v53 = v52->f0x8_64;
        v54 = v53 + 1;
        v55 = ((char *)((void *)v52)) + 16;
        v56 = v54 + (v53 == -1);
        do {
            if (*(uint64_u *)v55 != -2) {
                *(uint64_u *)v55 = 0xfffffffffffffffe;
            }
            v55 = ((char *)(v55)) + 32;
            v56 = v56 - 1;
        } while (v56 != 0);
        v57 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v57->vt->vf12__purecall(v57, v52, v54);
        this->f0x28_64 = 0;
    }
    v58 = (struct s_1445a50f0_34 *)this->f0x20_64;
    if (v58 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v59 = v58->f0x8_64;
    v60 = v59 + 1;
    v61 = ((char *)((void *)v58)) + 16;
    v62 = v60 + (v59 == -1);
    do {
        if (*(uint64_u *)v61 != -2) {
            *(uint64_u *)v61 = 0xfffffffffffffffe;
        }
        v61 = ((char *)(v61)) + 32;
        v62 = v62 - 1;
    } while (v62 != 0);
    v63 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v63->vt->vf12__purecall(v63, v58, v60);
    this->f0x20_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

struct class_146635aa0 *class_146635aa0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int32_t sub_1445a5470(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15;
    uint8_t v6, v11;

    v1 = *(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)((uint32_t)a2 >> 12) << 3)) + ((uint32_t)a2 & 0xfff));
    v3 = v1 & 3;
    v2 = v1 >> 2;
    switch ((uint64_t)v3) {
    case 0:
        v4 = v2;
        v5 = 1;
        *(uint32_u *)a3 = v4;
        return v5;
    case 1:
        v6 = 6;
        v7 = v2;
        v8 = 2;
        v9 = v3 + (uint32_t)a2;
        v4 = v7 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << (v6 & 0x1f));
        v5 = v8;
        *(uint32_u *)a3 = v4;
        return v5;
    case 2:
        v10 = 1;
        v11 = 6;
        v12 = 14;
        v13 = v2;
        v8 = 3;
        break;
    case 3:
        v14 = a2 + 1;
        v10 = 2;
        v11 = 14;
        v12 = 22;
        v13 = v2 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v14 >> 12) << 3)) + (v14 & 0xfff)) << 6);
        v8 = 4;
        break;
    default:
        __unreachable();
    }
    v15 = v10 + (uint32_t)a2;
    v6 = v12;
    v7 = v13 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v15 >> 12) << 3)) + (v15 & 0xfff)) << (v11 & 0x1f));
    v9 = v3 + (uint32_t)a2;
    v4 = v7 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << (v6 & 0x1f));
    v5 = v8;
    *(uint32_u *)a3 = v4;
    return v5;
}

void sub_1445a5540(void *a1, uint32_t a2)
{
    struct s_1445a5540_32 *v1, *v11, *v21, *v31;
    uint64_t v2, v3, v4, v5, v7, v10, v12, v13, v14, v15, v17, v20, v22, v23, v24, v25, v27, v30, v32,
        v33, v34, v35, v37, v40;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v38;
    struct class_14663bde0 *v39;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64;
    v3 = v2 >> 12;
    if (v3 >= v1->f0x10_64) {
        v4 = v1->f0x18_64;
        if (v4 <= v3) {
            v5 = v1->f0x20_64;
            if (v5 == 0) {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v7 = v6->vt->vf14__purecall(v6, v1, 2048, &local_2c);
            } else {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7 = v8->vt->vf11__purecall(v8, v5, (v4 << 3) + 2048);
            }
            v1->f0x20_64 = v7;
            v1->f0x18_64 = v1->f0x18_64 + 256;
        }
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v10 = v9->vt->vf14__purecall(v9, v1, 4096, &local_2c);
        *(uint64_u *)(v1->f0x20_64 + (v3 << 3)) = v10;
        v1->f0x10_64 = v1->f0x10_64 + 1;
        v2 = v1->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v3 << 3)) + ((uint32_t)v2 & 0xfff)) = a2;
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v11 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v12 = v11->f0x8_64;
    v13 = v12 >> 12;
    if (v13 >= v11->f0x10_64) {
        v14 = v11->f0x18_64;
        if (v14 <= v13) {
            v15 = v11->f0x20_64;
            if (v15 == 0) {
                v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v17 = v16->vt->vf14__purecall(v16, v11, 2048, &local_2c);
            } else {
                v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v17 = v18->vt->vf11__purecall(v18, v15, (v14 << 3) + 2048);
            }
            v11->f0x20_64 = v17;
            v11->f0x18_64 = v11->f0x18_64 + 256;
        }
        v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v20 = v19->vt->vf14__purecall(v19, v11, 4096, &local_2c);
        *(uint64_u *)(v11->f0x20_64 + (v13 << 3)) = v20;
        v11->f0x10_64 = v11->f0x10_64 + 1;
        v12 = v11->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v11->f0x20_64 + (v13 << 3)) + ((uint32_t)v12 & 0xfff)) = (uint8_t)(a2 >> 8);
    v11->f0x8_64 = v11->f0x8_64 + 1;
    v21 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v22 = v21->f0x8_64;
    v23 = v22 >> 12;
    if (v23 >= v21->f0x10_64) {
        v24 = v21->f0x18_64;
        if (v24 <= v23) {
            v25 = v21->f0x20_64;
            if (v25 == 0) {
                v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v27 = v26->vt->vf14__purecall(v26, v21, 2048, &local_2c);
            } else {
                v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v27 = v28->vt->vf11__purecall(v28, v25, (v24 << 3) + 2048);
            }
            v21->f0x20_64 = v27;
            v21->f0x18_64 = v21->f0x18_64 + 256;
        }
        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v30 = v29->vt->vf14__purecall(v29, v21, 4096, &local_2c);
        *(uint64_u *)(v21->f0x20_64 + (v23 << 3)) = v30;
        v21->f0x10_64 = v21->f0x10_64 + 1;
        v22 = v21->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v21->f0x20_64 + (v23 << 3)) + ((uint32_t)v22 & 0xfff)) = (uint8_t)(a2 >> 16);
    v21->f0x8_64 = v21->f0x8_64 + 1;
    v31 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v32 = v31->f0x8_64;
    v33 = v32 >> 12;
    if (v33 >= v31->f0x10_64) {
        v34 = v31->f0x18_64;
        if (v34 <= v33) {
            v35 = v31->f0x20_64;
            if (v35 == 0) {
                v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v37 = v36->vt->vf14__purecall(v36, v31, 2048, &local_2c);
            } else {
                v38 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v37 = v38->vt->vf11__purecall(v38, v35, (v34 << 3) + 2048);
            }
            v31->f0x20_64 = v37;
            v31->f0x18_64 = v31->f0x18_64 + 256;
        }
        v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v40 = v39->vt->vf14__purecall(v39, v31, 4096, &local_2c);
        *(uint64_u *)(v31->f0x20_64 + (v33 << 3)) = v40;
        v31->f0x10_64 = v31->f0x10_64 + 1;
        v32 = v31->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v31->f0x20_64 + (v33 << 3)) + ((uint32_t)v32 & 0xfff)) = (uint8_t)(a2 >> 24);
    v31->f0x8_64 = v31->f0x8_64 + 1;
    return;
}

void sub_1445a5840(struct s_1445a5840_0 *a1)
{
    sub_1445a5de0(((struct s_140026960_0 *)(a1)), a1->f0x8_64); return;
}

void sub_1445a5850(void *a1, uint32_t a2)
{
    struct s_1445a5850_32 *v1, *v14, *v24, *v63;
    uint8_t v2, v6, v25, v37, v38;
    uint64_t v3, v4, v5, v7, v8, v10, v13, v15, v16, v17, v18, v20, v23, v26, v27, v28, v29, v31, v34,
        v36, v39, v40, v42, v45, v46, v47, v48, v50, v53, v55, v56, v57, v59, v62, v64, v65, v66, v67,
        v69, v72;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v33;
    void *v35;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v43;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v49;
    struct class_14663bde0 *v51;
    struct class_14663bde0 *v52;
    uint32_t v54;
    struct class_14663bde0 *v58;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v70;
    struct class_14663bde0 *v71;
    uint32_t local_2c;

    if (!(a2 > 63)) {
        v63 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v37 = (uint8_t)a2 << 2;
    } else {
        if (a2 > 0x3fff) {
            v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v2 = a2 << 2;
            v3 = v1->f0x8_64;
            v4 = v1->f0x10_64;
            v5 = v3 >> 12;
            if (a2 > 0x3fffff) {
                v6 = v2 | 3;
                if (__builtin_expect(!!(v5 >= v4), 1)) {
                    v7 = v1->f0x18_64;
                    if (v7 <= v5) {
                        v8 = v1->f0x20_64;
                        if (v8 == 0) {
                            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_2c = 261;
                            v10 = v9->vt->vf14__purecall(v9, v1, 2048, &local_2c);
                        } else {
                            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v10 = v11->vt->vf11__purecall(v11, v8, (v7 << 3) + 2048);
                        }
                        v1->f0x20_64 = v10;
                        v1->f0x18_64 = v1->f0x18_64 + 256;
                    }
                    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v13 = v12->vt->vf14__purecall(v12, v1, 4096, &local_2c);
                    *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v13;
                    v1->f0x10_64 = v1->f0x10_64 + 1;
                    v3 = v1->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v6;
                v1->f0x8_64 = v1->f0x8_64 + 1;
                v14 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v15 = v14->f0x8_64;
                v16 = v15 >> 12;
                if (v16 >= v14->f0x10_64) {
                    v17 = v14->f0x18_64;
                    if (v17 <= v16) {
                        v18 = v14->f0x20_64;
                        if (v18 == 0) {
                            v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_2c = 261;
                            v20 = v19->vt->vf14__purecall(v19, v14, 2048, &local_2c);
                        } else {
                            v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v20 = v21->vt->vf11__purecall(v21, v18, (v17 << 3) + 2048);
                        }
                        v14->f0x20_64 = v20;
                        v14->f0x18_64 = v14->f0x18_64 + 256;
                    }
                    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v23 = v22->vt->vf14__purecall(v22, v14, 4096, &local_2c);
                    *(uint64_u *)(v14->f0x20_64 + (v16 << 3)) = v23;
                    v14->f0x10_64 = v14->f0x10_64 + 1;
                    v15 = v14->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v14->f0x20_64 + (v16 << 3)) + ((uint32_t)v15 & 0xfff)) = (uint8_t)(a2 >> 6);
                v14->f0x8_64 = v14->f0x8_64 + 1;
                v24 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v25 = a2 >> 14;
                v26 = v24->f0x8_64;
                v27 = v26 >> 12;
                if (v27 >= v24->f0x10_64) {
                    v28 = v24->f0x18_64;
                    if (v28 <= v27) {
                        v29 = v24->f0x20_64;
                        if (v29 == 0) {
                            v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_2c = 261;
                            v31 = v30->vt->vf14__purecall(v30, v24, 2048, &local_2c);
                        } else {
                            v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v31 = v32->vt->vf11__purecall(v32, v29, (v28 << 3) + 2048);
                        }
                        v24->f0x20_64 = v31;
                        v24->f0x18_64 = v24->f0x18_64 + 256;
                    }
                    v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v34 = v33->vt->vf14__purecall(v33, v24, 4096, &local_2c);
                    *(uint64_u *)(v24->f0x20_64 + (v27 << 3)) = v34;
                    v24->f0x10_64 = v24->f0x10_64 + 1;
                    v26 = v24->f0x8_64;
                }
                v35 = (void *)v24->f0x20_64;
                v36 = (uint32_t)v26 & 0xfff;
                v37 = a2 >> 22;
            } else {
                v38 = v2 | 2;
                if (v5 >= v4) {
                    v39 = v1->f0x18_64;
                    if (v39 <= v5) {
                        v40 = v1->f0x20_64;
                        if (v40 == 0) {
                            v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_2c = 261;
                            v42 = v41->vt->vf14__purecall(v41, v1, 2048, &local_2c);
                        } else {
                            v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v42 = v43->vt->vf11__purecall(v43, v40, (v39 << 3) + 2048);
                        }
                        v1->f0x20_64 = v42;
                        v1->f0x18_64 = v1->f0x18_64 + 256;
                    }
                    v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v45 = v44->vt->vf14__purecall(v44, v1, 4096, &local_2c);
                    *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v45;
                    v1->f0x10_64 = v1->f0x10_64 + 1;
                    v3 = v1->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v38;
                v1->f0x8_64 = v1->f0x8_64 + 1;
                v24 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v25 = a2 >> 6;
                v46 = v24->f0x8_64;
                v27 = v46 >> 12;
                if (__builtin_expect(!!(v27 >= v24->f0x10_64), 1)) {
                    v47 = v24->f0x18_64;
                    if (v47 <= v27) {
                        v48 = v24->f0x20_64;
                        if (v48 == 0) {
                            v49 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_2c = 261;
                            v50 = v49->vt->vf14__purecall(v49, v24, 2048, &local_2c);
                        } else {
                            v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v50 = v51->vt->vf11__purecall(v51, v48, (v47 << 3) + 2048);
                        }
                        v24->f0x20_64 = v50;
                        v24->f0x18_64 = v24->f0x18_64 + 256;
                    }
                    v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v53 = v52->vt->vf14__purecall(v52, v24, 4096, &local_2c);
                    *(uint64_u *)(v24->f0x20_64 + (v27 << 3)) = v53;
                    v24->f0x10_64 = v24->f0x10_64 + 1;
                    v46 = v24->f0x8_64;
                }
                v35 = (void *)v24->f0x20_64;
                v36 = (uint32_t)v46 & 0xfff;
                v37 = a2 >> 14;
            }
        } else {
            v24 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v54 = a2 << 2;
            v25 = (uint8_t)v54 + 1;
            v55 = v24->f0x8_64;
            v27 = v55 >> 12;
            if (v27 >= v24->f0x10_64) {
                v56 = v24->f0x18_64;
                if (v56 <= v27) {
                    v57 = v24->f0x20_64;
                    if (v57 == 0) {
                        v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_2c = 261;
                        v59 = v58->vt->vf14__purecall(v58, v24, 2048, &local_2c);
                    } else {
                        v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v59 = v60->vt->vf11__purecall(v60, v57, (v56 << 3) + 2048);
                    }
                    v24->f0x20_64 = v59;
                    v24->f0x18_64 = v24->f0x18_64 + 256;
                }
                v61 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v62 = v61->vt->vf14__purecall(v61, v24, 4096, &local_2c);
                *(uint64_u *)(v24->f0x20_64 + (v27 << 3)) = v62;
                v24->f0x10_64 = v24->f0x10_64 + 1;
                v55 = v24->f0x8_64;
            }
            v35 = (void *)v24->f0x20_64;
            v36 = (uint32_t)v55 & 0xfff;
            v37 = a2 >> 6;
        }
        *(uint8_t *)(*(uint64_u *)(((char *)(v35)) + (v27 << 3)) + v36) = v25;
        v24->f0x8_64 = v24->f0x8_64 + 1;
        v63 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    }
    v64 = v63->f0x8_64;
    v65 = v64 >> 12;
    if (v65 >= v63->f0x10_64) {
        v66 = v63->f0x18_64;
        if (v66 <= v65) {
            v67 = v63->f0x20_64;
            if (v67 == 0) {
                v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v69 = v68->vt->vf14__purecall(v68, v63, 2048, &local_2c);
            } else {
                v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v69 = v70->vt->vf11__purecall(v70, v67, (v66 << 3) + 2048);
            }
            v63->f0x20_64 = v69;
            v63->f0x18_64 = v63->f0x18_64 + 256;
        }
        v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v72 = v71->vt->vf14__purecall(v71, v63, 4096, &local_2c);
        *(uint64_u *)(v63->f0x20_64 + (v65 << 3)) = v72;
        v63->f0x10_64 = v63->f0x10_64 + 1;
        v64 = v63->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v63->f0x20_64 + (v65 << 3)) + ((uint32_t)v64 & 0xfff)) = v37;
    v63->f0x8_64 = v63->f0x8_64 + 1;
    return;
}

void sub_1445a5de0(struct s_1445a5de0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v9, v10, v12, v14, v17, v18, v19, v21, v24, v25, v29, v30, v32, v33,
        v35, v42, v44, v45, v50, v56, v57, v58, v60, v61, v63, v68, v70, v71, v73, v79, v81, v84, v89,
        v90;
    void *v4, *v7, *v8, *v11, *v13, *v15, *v20, *v22, *v31, *v34, *v36, *v39, *v43, *v47, *v48, *v52,
        *v54, *v62, *v64, *v65, *v66, *v69, *v72, *v74, *v75, *v77, *v80, *v82, *v83, *v85, *v87;
    uint32_t v16;
    uint16_t v23, v26, v27, v28, v37, v38, v40, v41, v46, v49, v51, v53, v55, v76, v78, v86, v88;
    struct s_1445a5de0_32 *v59;
    int64_t v67;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = 0;
    v2 = (uint64_t)local_2c8;
    for (;;) {
        v3 = a2 - v1;
        if (__builtin_expect(!!((int64_t)v3 >= 10), 0)) {
            v4 = (void *)a1->f0x20_64;
            local_2d8 = v1;
            local_2d0 = a2;
            local_2e8 = v2;
            v5 = (v3 >> 1) + v1;
            v6 = v1 >> 6;
            local_2e0 = v6;
            v7 = *(ptr_u *)(((char *)(v4)) + (v5 >> 6 << 3));
            v8 = *(ptr_u *)(((char *)(v4)) + (v6 << 3));
            v9 = v1 + 1;
            v10 = (uint32_t)v1 & 0x3f;
            local_2f0 = v10;
            v11 = ((char *)(v8)) + (v10 << 3);
            v12 = *(uint64_u *)v11;
            v13 = ((char *)(v7)) + ((uint64_t)((uint32_t)v5 & 0x3f) << 3);
            *(uint64_u *)v13 = v12;
            *(uint64_u *)v11 = *(uint64_u *)v13;
            v14 = a2 - 1;
            v15 = (void *)a1->f0x20_64;
            v16 = (uint32_t)v9 & 0x3f;
            v17 = v14 >> 6;
            v18 = (uint32_t)v14 & 0x3f;
            local_2f8 = v17;
            v19 = v9 >> 6 << 3;
            v20 = *(ptr_u *)(((char *)(v15)) + v19);
            v21 = (uint64_t)v16 << 3;
            v22 = ((char *)(v20)) + v21;
            v23 = *(uint16_u *)(((char *)(v22)) + 2);
            v24 = v18 << 3;
            v25 = *(uint64_u *)(((char *)(v15)) + (v17 << 3)) + v24;
            v26 = *(uint16_u *)v25;
            v27 = *(uint16_u *)v22;
            if ((uint8_t)(v26 == v27 ? (uint32_t)(*(uint16_u *)(v25 + 2) < v23) : (uint32_t)(v26 < v27)) != 1) {
                v28 = v23;
            } else {
                v29 = v16 << 3;
                v30 = *(uint64_u *)v25;
                v31 = ((char *)(v20)) + v29;
                *(uint64_u *)v31 = v30;
                *(uint64_u *)v25 = *(uint64_u *)v31;
                v15 = (void *)a1->f0x20_64;
                v20 = *(ptr_u *)(((char *)(v15)) + v19);
                v28 = *(uint16_u *)(((char *)(v20)) + v29 + 2);
            }
            v32 = local_2f0;
            v33 = local_2e0 << 3;
            v34 = *(ptr_u *)(((char *)(v15)) + v33);
            v35 = v32 << 3;
            v36 = ((char *)(v34)) + v35;
            v37 = *(uint16_u *)(((char *)(v36)) + 2);
            v38 = *(uint16_u *)v36;
            v39 = ((char *)(v20)) + v21;
            v40 = *(uint16_u *)v39;
            if ((uint8_t)(v38 == v40 ? (uint32_t)(v37 < v28) : (uint32_t)(v38 < v40)) != 1) {
                v41 = v37;
            } else {
                v42 = (uint32_t)v35;
                v43 = ((char *)(v34)) + v42;
                v44 = *(uint64_u *)v43;
                *(uint64_u *)v43 = *(uint64_u *)v39;
                *(uint64_u *)v39 = v44;
                v15 = (void *)a1->f0x20_64;
                v34 = *(ptr_u *)(((char *)(v15)) + v33);
                v41 = *(uint16_u *)(((char *)(v34)) + v42 + 2);
            }
            v45 = local_2f8;
            v46 = *(uint16_u *)(((char *)(v34)) + v35);
            local_2f8 = (uint64_t)v34;
            v47 = *(ptr_u *)(((char *)(v15)) + (v45 << 3));
            v48 = ((char *)(v47)) + v24;
            v49 = *(uint16_u *)v48;
            if ((uint8_t)(v49 != v46 ? (uint32_t)(v49 < v46) : (uint32_t)(*(uint16_u *)(((char *)(v48)) + 2) < v41)) == 1) {
                v50 = v32;
                goto L_b18;
            }
            v51 = v46;
            for (;;) {
            L_b19:
                v1 = v9 + 1;
                v18 = (uint32_t)v1 & 0x3f;
                v47 = *(ptr_u *)(((char *)(v15)) + (v1 >> 6 << 3));
                v52 = ((char *)(v47)) + (v18 << 3);
                v53 = *(uint16_u *)v52;
                if (__builtin_expect(!!((uint8_t)(v53 == v51 ? (uint32_t)(*(uint16_u *)(((char *)(v52)) + 2) < v41) : (uint32_t)(v53 < v51)) != 0), 1)) {
                    v9 = v1;
                } else {
                    break;
                }
            }
            do {
                v14 = v14 - 1;
                v34 = *(ptr_u *)(((char *)(v15)) + (v14 >> 6 << 3));
                v32 = (uint32_t)v14 & 0x3f;
                v54 = ((char *)(v34)) + (v32 << 3);
                v55 = *(uint16_u *)v54;
            } while ((uint8_t)(v51 == v55 ? (uint32_t)(v41 < *(uint16_u *)(((char *)(v54)) + 2)) : (uint32_t)(v51 < v55)) != 0);
            if ((int64_t)v9 >= (int64_t)v14) {
                v56 = local_2f8 + (local_2f0 << 3);
                v57 = *(uint64_u *)v56;
                *(uint64_u *)v56 = *(uint64_u *)v54;
                a2 = local_2d0;
                *(uint64_u *)v54 = v57;
                v58 = local_2d8;
                if ((int64_t)(v14 - v58) <= (int64_t)(a2 - v1)) {
                    v59 = (struct s_1445a5de0_32 *)local_2e8;
                    v60 = v1;
                    v1 = v58;
                    v58 = v60;
                    v61 = a2;
                    a2 = v14;
                    v14 = v61;
                } else {
                    v59 = (struct s_1445a5de0_32 *)local_2e8;
                }
                v59->f0x0_64 = v58;
                v59->f0x8_64 = v14;
                v2 = (uint64_t)v59 + 16;
                continue;
            }
            v50 = local_2f0;
            v9 = v1;
        L_b18:
            v62 = ((char *)(v47)) + (v18 << 3);
            v63 = *(uint64_u *)v62;
            v64 = ((char *)(v34)) + (v32 << 3);
            *(uint64_u *)v64 = v63;
            *(uint64_u *)v62 = *(uint64_u *)v64;
            v15 = (void *)a1->f0x20_64;
            v65 = *(ptr_u *)(((char *)(v15)) + v33);
            v66 = ((char *)(v65)) + (v50 << 3);
            v51 = *(uint16_u *)v66;
            v41 = *(uint16_u *)(((char *)(v66)) + 2);
            local_2f8 = (uint64_t)v65;
            goto L_b19;
        }
        v67 = v1 + 1;
        if (v67 < (int64_t)a2) {
            v68 = 0;
            do {
                v69 = (void *)a1->f0x20_64;
                v70 = v1 + 1;
                v71 = (uint32_t)v1 & 0x3f;
                v72 = *(ptr_u *)(((char *)(v69)) + (v1 >> 6 << 3));
                v73 = (uint32_t)v70 & 0x3f;
                v74 = *(ptr_u *)(((char *)(v69)) + (v70 >> 6 << 3));
                v75 = ((char *)(v74)) + (v73 << 3);
                v76 = *(uint16_u *)v75;
                v77 = ((char *)(v72)) + (v71 << 3);
                v78 = *(uint16_u *)v77;
                if ((uint8_t)(v76 == v78 ? (uint32_t)(*(uint16_u *)(((char *)(v75)) + 2) < *(uint16_u *)(((char *)(v77)) + 2)) : (uint32_t)(v76 < v78)) != 1) goto continue_1445a608b;
                v79 = v68;
                do {
                    v80 = ((char *)(v74)) + (v73 << 3);
                    v81 = *(uint64_u *)v80;
                    v82 = ((char *)(v72)) + (v71 << 3);
                    *(uint64_u *)v80 = *(uint64_u *)v82;
                    *(uint64_u *)v82 = v81;
                    if (v79 == 0) break;
                    v83 = (void *)a1->f0x20_64;
                    v84 = v1 - 1;
                    v73 = (uint32_t)v1 & 0x3f;
                    v71 = (uint32_t)v84 & 0x3f;
                    v72 = *(ptr_u *)(((char *)(v83)) + (v84 >> 6 << 3));
                    v74 = *(ptr_u *)(((char *)(v83)) + (v1 >> 6 << 3));
                    v85 = ((char *)(v74)) + (v73 << 3);
                    v86 = *(uint16_u *)v85;
                    v87 = ((char *)(v72)) + (v71 << 3);
                    v88 = *(uint16_u *)v87;
                    v79 = v79 + 1;
                    v1 = v84;
                } while ((uint8_t)(v86 == v88 ? (uint32_t)(*(uint16_u *)(((char *)(v85)) + 2) < *(uint16_u *)(((char *)(v87)) + 2)) : (uint32_t)(v86 < v88)) == 1);
            continue_1445a608b:
                v89 = v67 + 1;
                v1 = v67;
                v67 = v89;
                v68 = v68 - 1;
            } while ((uint64_t)v67 != a2);
        }
        if (v2 <= (uint64_t)local_2c8) break;
        v90 = v2 - 16;
        a2 = *(uint64_u *)(v2 - 8);
        v1 = *(uint64_u *)v90;
        v2 = v90;
    }
    return;
}

void sub_1445a61d0(void *a1, void *a2)
{
    struct s_1445a61d0_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35, v36, v38, v40,
        v41, v42, v43, v44, v45, v48, v50, v52, v53, v55;
    void *v4, *v24, *v37, *v39, *v46, *v47, *v49, *v51, *v54;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct class_14663bde0 *v56;
    uint8_t local_90[16];
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 2;
        v17 = (struct s_1445a61d0_32 *)v16->vt->vf10__purecall(v16, v7 * 24 + 16, &local_7c);
        v18 = v7 - 1;
        *(ptr_u *)local_90 = v17;
        v17->f0x0_64 = 0;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = ((char *)((void *)v17)) + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 24) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 72) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = ((char *)(v24)) + 96;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        *(uint64_u *)&local_90[8] = v33;
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(uint64_u *)a1 + v34 * 24;
            v37 = (void *)(v36 + 16);
            if (*(uint64_u *)v37 == -2) goto continue_b52;
            v38 = *(uint8_t *)(v36 + 33);
            v39 = (void *)(v36 + 32);
            v40 = *(uint8_t *)v39;
            if (v17 == NULL) {
                v41 = 8;
                sub_1445a61d0(local_90, ((void *)(v41)));
                v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v35 = v17->f0x0_64;
            } else {
                v42 = v17->f0x8_64;
                if (v35 * 5 > (v42 << 2) + 4) {
                    v43 = (v42 + 1) << 1;
                    sub_1445a61d0(local_90, ((void *)(v43)));
                    v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v35 = v17->f0x0_64;
                }
            }
            v44 = v17->f0x8_64;
            v35 = v35 + 1;
            v17->f0x0_64 = v35;
            v45 = (v40 + 0x150f59bbe285 + v38 * 0x1003f) & v44;
            v46 = ((char *)((void *)v17)) + v45 * 24;
            v47 = ((char *)(v46)) + 16;
            v48 = *(uint64_u *)v47;
            if (v48 != -2) {
                v49 = ((char *)((void *)v17)) + 16;
                v50 = v45;
                do {
                    v50 = (v50 + 1) & v44;
                    v51 = ((char *)(v49)) + v50 * 24;
                } while (*(uint64_u *)v51 != -2);
                v52 = *(uint64_u *)(((char *)(v46)) + 24);
                if (v52 != v45) {
                    v53 = v52;
                    do {
                        v54 = ((char *)(v49)) + v53 * 24;
                        v53 = *(uint64_u *)v54;
                    } while (v53 != v45);
                    *(uint64_u *)v51 = v48;
                    *(uint64_u *)(((char *)(v51)) + 8) = v52;
                    *(uint16_u *)(((char *)(v51)) + 16) = *(uint16_u *)(((char *)(v46)) + 32);
                    *(uint64_u *)v54 = v50;
                    v50 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v51 = v48;
                    *(uint64_u *)(((char *)(v51)) + 8) = v45;
                    *(uint16_u *)(((char *)(v51)) + 16) = *(uint16_u *)(((char *)(v46)) + 32);
                }
                v33 = *(uint64_u *)&local_90[8];
                *(uint16_u *)(((char *)(v46)) + 32) = *(uint16_u *)v39;
                *(uint64_u *)v47 = v50;
            } else {
                *(uint64_u *)v47 = 0xffffffffffffffff;
                *(uint16_u *)(((char *)(v46)) + 32) = *(uint16_u *)v39;
            }
            *(uint64_u *)(((char *)(v46)) + 24) = v45;
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        continue_b52:
            v34 = v34 + 1;
        } while (v34 <= v33);
        v55 = *(uint64_u *)a1;
        if (v55 != 0) {
            v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v56->vt->vf12__purecall(v56, v55);
        }
        *(ptr_u *)a1 = v17;
    }
    return;
}

void sub_1445a6610(struct s_1445a6610_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v15, v16, v19, v29, v31, v34, v35, v37, v47, v50, v51, v53, v56, v57,
        v58, v59, v61, v64, v68, v72, v73, v76, v78, v79, v80, v81, v83, v85, v86, v88, v91, v92;
    void *v5, *v6, *v8, *v12, *v13, *v36, *v43, *v65, *v67, *v69, *v70, *v84;
    uint32_t v9, v10, v11, v14, v20, v26, v27, v28, v38, v39, v40, v41, v42, v44, v45, v46, v48, v49,
        v66, v71, v77, v82;
    int32_t v17, v18, v21, v22, v23;
    bool v24, v25;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v52;
    struct class_14663bde0 *v54;
    struct class_14663bde0 *v55;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v62;
    struct class_14663bde0 *v63;
    struct class_14663bde0 *v74;
    struct class_14663bde0 *v75;
    struct class_14663bde0 *v87;
    struct class_14663bde0 *v89;
    struct class_14663bde0 *v90;
    uint8_t local_4c[12];

    v1 = a1->f0x60_64;
    v2 = a1->f0x38_64;
    v3 = v1 - 1;
    v4 = v2 - 1;
    v5 = *(ptr_u *)(a1->f0x78_64 + (v3 >> 6 << 3));
    v6 = (void *)a1->f0x50_64;
    v7 = (uint64_t)((uint32_t)v3 & 0x3f) << 3;
    v8 = ((char *)(v5)) + v7;
    v9 = *(uint32_u *)v8;
    v10 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + (v4 >> 6 << 3)) + ((uint64_t)((uint32_t)v4 & 0x3f) << 2));
    if (((uint8_t)v10 & 1) != 0) {
        v4 = v2;
    } else {
        v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v9 >> 6) << 3)) + ((uint64_t)(v9 & 0x3f) << 2));
        if ((uint16_t)v11 != (uint16_t)v10) {
            v4 = v2;
        } else if ((v11 ^ v10) > 0xffff) {
            v4 = v2;
        } else {
            v12 = ((char *)(v8)) + 4;
            *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
            if (v2 == 0) {
                v4 = 0;
            } else {
                a1->f0x38_64 = v4;
            }
        }
    }
    v13 = ((char *)(v8)) + 4;
    v14 = *(uint32_u *)v13;
    if (__builtin_expect(!!(v14 > 2), 1)) {
        v15 = *(uint64_u *)(((char *)(v6)) + ((uint64_t)(v9 >> 6) << 3)) + ((uint64_t)(v9 & 0x3f) << 2);
        v16 = 1;
        v17 = *(int16_u *)(v15 + 2);
        v18 = (int32_t)*(int16_u *)v15 >> 1;
        v19 = 0;
        do {
            v20 = v16 + v9;
            v21 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v20 >> 6) << 3)) + ((uint64_t)(v20 & 0x3f) << 2));
            if (((uint8_t)v21 & 1) != 0) {
                v16 = (uint32_t)v16 + 1;
            } else {
                v22 = v21 << 16;
                v23 = v21 >> 16;
                v24 = v17 == v23;
                if (v17 <= v23) {
                    v25 = (v24 & (v22 >> 17 < v18)) != 0;
                    v18 = v25 ? (int32_t)(int16_t)v21 : v18;
                    v19 = v25 ? (uint32_t)v16 : (uint32_t)v19;
                } else {
                    v17 = v23;
                    v19 = (uint32_t)v16;
                }
            }
            v26 = (uint32_t)v16 + 1;
            v16 = v26;
        } while (v26 < v14);
        if ((uint32_t)v19 == 0) {
            return;
        }
        v27 = v9 + (uint32_t)v19;
        a1->f0x88_64 = 0;
        v28 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v27 >> 6) << 3)) + ((uint64_t)(v27 & 0x3f) << 2));
        if (a1->f0x90_64 == 0) {
            if (a1->f0x98_64 == 0) {
                v29 = a1->f0xa0_64;
                if (v29 == 0) {
                    v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    *(uint32_u *)local_4c = 261;
                    v31 = v30->vt->vf10__purecall(v30, 512, local_4c, v26);
                } else {
                    v32 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v31 = v32->vt->vf11__purecall(v32, v29, 512, v26);
                }
                a1->f0xa0_64 = v31;
                a1->f0x98_64 = a1->f0x98_64 + 64;
            }
            v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            *(uint32_u *)local_4c = 261;
            v34 = v33->vt->vf10__purecall(v33, 256, local_4c);
            *(uint64_u *)a1->f0xa0_64 = v34;
            a1->f0x90_64 = a1->f0x90_64 + 1;
            v35 = (uint32_t)a1->f0x88_64 & 0x3f;
        } else {
            v35 = 0;
        }
        v36 = (void *)a1->f0xa0_64;
        *(ptr_u *)&local_4c[4] = v5;
        *(uint32_u *)(*(uint64_u *)v36 + (v35 << 2)) = v28 & 0xfffffffe;
        v37 = a1->f0x88_64 + 1;
        a1->f0x88_64 = v37;
        v38 = *(uint32_u *)v13;
        if (v38 >= 2) {
            v39 = v38;
            v40 = 1;
            do {
                v41 = *(uint32_u *)(((char *)(v5)) + v7);
                v42 = v19 + 1;
                v44 = v42 % v39 + v41;
                v43 = (void *)a1->f0x50_64;
                v45 = *(uint32_u *)(*(uint64_u *)(((char *)(v43)) + ((uint64_t)(v44 >> 6) << 3)) + ((uint64_t)(v44 & 0x3f) << 2));
                if (__builtin_expect(!!(((uint8_t)v45 & 1) != 0), 0)) {
                    v46 = (uint32_t)v19 + 2;
                    v47 = v37 >> 6;
                    v48 = v46 % v39 + v41;
                    v49 = *(uint32_u *)(*(uint64_u *)(((char *)(v43)) + ((uint64_t)(v48 >> 6) << 3)) + ((uint64_t)(v48 & 0x3f) << 2));
                    if (v47 >= a1->f0x90_64) {
                        v50 = a1->f0x98_64;
                        if (v50 <= v47) {
                            v51 = a1->f0xa0_64;
                            if (v51 == 0) {
                                v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_4c = 261;
                                v53 = v52->vt->vf10__purecall(v52, 512, local_4c, v41);
                            } else {
                                v54 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v53 = v54->vt->vf11__purecall(v54, v51, (v50 << 3) + 512, v41);
                            }
                            a1->f0xa0_64 = v53;
                            a1->f0x98_64 = a1->f0x98_64 + 64;
                        }
                        v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_4c = 261;
                        v56 = v55->vt->vf10__purecall(v55, 256, local_4c);
                        *(uint64_u *)(a1->f0xa0_64 + (v47 << 3)) = v56;
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        v37 = a1->f0x88_64;
                    }
                    *(uint32_u *)(*(uint64_u *)(a1->f0xa0_64 + (v47 << 3)) + ((uint64_t)((uint32_t)v37 & 0x3f) << 2)) = v45;
                    v37 = a1->f0x88_64 + 1;
                    a1->f0x88_64 = v37;
                    v57 = v37 >> 6;
                    if (v57 >= a1->f0x90_64) {
                        v58 = a1->f0x98_64;
                        if (v58 <= v57) {
                            v59 = a1->f0xa0_64;
                            if (v59 == 0) {
                                v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_4c = 261;
                                v61 = v60->vt->vf10__purecall(v60, 512, local_4c);
                            } else {
                                v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v61 = v62->vt->vf11__purecall(v62, v59, (v58 << 3) + 512);
                            }
                            a1->f0xa0_64 = v61;
                            a1->f0x98_64 = a1->f0x98_64 + 64;
                        }
                        v63 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_4c = 261;
                        v64 = v63->vt->vf10__purecall(v63, 256, local_4c);
                        *(uint64_u *)(a1->f0xa0_64 + (v57 << 3)) = v64;
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        v37 = a1->f0x88_64;
                    }
                    v65 = (void *)((v57 << 3) + a1->f0xa0_64);
                    v66 = v46;
                    v40 = v40 + 1;
                } else {
                    v67 = (void *)a1->f0xa0_64;
                    v68 = v37 - 1;
                    v69 = *(ptr_u *)(((char *)(v67)) + (v68 >> 6 << 3));
                    v70 = ((char *)(v69)) + ((uint64_t)((uint32_t)v68 & 0x3f) << 2);
                    if ((int32_t)(int16_t)v45 >> 1 == (int32_t)*(int16_u *)v70 >> 1 && *(uint16_u *)(((char *)(v70)) + 2) == (uint16_t)(v45 >> 16)) {
                        v71 = v42;
                        goto continue_b54;
                    }
                    v72 = v37 >> 6;
                    if (v72 >= a1->f0x90_64) {
                        v73 = a1->f0x98_64;
                        if (v73 <= v72) {
                            v74 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            a1->f0xa0_64 = v74->vt->vf11__purecall(v74, v67, (v73 << 3) + 512, v69);
                            a1->f0x98_64 = a1->f0x98_64 + 64;
                        }
                        v75 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_4c = 261;
                        v76 = v75->vt->vf10__purecall(v75, 256, local_4c);
                        *(uint64_u *)(a1->f0xa0_64 + (v72 << 3)) = v76;
                        a1->f0x90_64 = a1->f0x90_64 + 1;
                        v67 = (void *)a1->f0xa0_64;
                        v37 = a1->f0x88_64;
                    }
                    v65 = ((char *)(v67)) + (v72 << 3);
                    v66 = v42;
                    v49 = v45;
                }
                v5 = *(ptr_u *)&local_4c[4];
                *(uint32_u *)(*(uint64_u *)v65 + ((uint64_t)((uint32_t)v37 & 0x3f) << 2)) = v49;
                v37 = a1->f0x88_64 + 1;
                a1->f0x88_64 = v37;
                v71 = v66;
                v39 = *(uint32_u *)(((char *)(v5)) + v7 + 4);
            continue_b54:
                v77 = v40 + 1;
                v19 = v71;
                v40 = v77;
            } while (v40 < v39);
        }
        v78 = *(uint32_u *)(((char *)(v5)) + v7);
        v79 = a1->f0x38_64;
        if (v79 > v78) {
            a1->f0x38_64 = v78;
            v79 = v78;
        }
        if (v37 == 0) {
            v80 = 0;
        } else {
            v81 = 0;
            v82 = 1;
            do {
                v83 = v79 >> 6;
                v84 = *(ptr_u *)(a1->f0xa0_64 + (v81 >> 6 << 3));
                if (v83 < a1->f0x40_64) goto continue_b66;
                v85 = a1->f0x48_64;
                if (v85 <= v83) {
                    v86 = a1->f0x50_64;
                    if (v86 == 0) {
                        v87 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_4c = 261;
                        v88 = v87->vt->vf10__purecall(v87, 512, local_4c);
                    } else {
                        v89 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v88 = v89->vt->vf11__purecall(v89, v86, (v85 << 3) + 512);
                    }
                    a1->f0x50_64 = v88;
                    a1->f0x48_64 = a1->f0x48_64 + 64;
                }
                v90 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                *(uint32_u *)local_4c = 261;
                v91 = v90->vt->vf10__purecall(v90, 256, local_4c);
                *(uint64_u *)(a1->f0x50_64 + (v83 << 3)) = v91;
                a1->f0x40_64 = a1->f0x40_64 + 1;
                v79 = a1->f0x38_64;
            continue_b66:
                v92 = v82;
                *(uint32_u *)(*(uint64_u *)(a1->f0x50_64 + (v83 << 3)) + ((uint64_t)((uint32_t)v79 & 0x3f) << 2)) = *(uint32_u *)(((char *)(v84)) + ((uint64_t)((uint32_t)v81 & 0x3f) << 2));
                v80 = a1->f0x88_64;
                v79 = a1->f0x38_64 + 1;
                a1->f0x38_64 = v79;
                v81 = v92;
                v82 = v82 + 1;
            } while (v80 > v81);
            v5 = *(ptr_u *)&local_4c[4];
        }
        *(uint32_u *)(((char *)(v5)) + v7 + 4) = v80;
    } else {
        if (v4 > v9) {
            a1->f0x38_64 = v9;
        }
        if (v1 != 0) {
            a1->f0x60_64 = v3;
        }
    }
    return;
}

void sub_1445a6c50(struct s_1445a6c50_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm15;
    void *v1, *v3, *v4, *v12;
    uint64_t v2, v5, v6, v8, v13, v16;
    uint32_t v7, v10, v19, v22, v24, v49;
    uint16_t v9, v14, v15, v18, v29, v34, v47;
    int32_t v11, v20, v36, v40, v44, v46, v48;
    struct s_1445a6c50_32 *v17, *v23;
    float v21, v25, v26, v27, v28, v30, v31, v35, v37, v38, v39, v41, v42, v43, v45;
    uint128_t v32, v33;

    v1 = (void *)a5;
    *(uint32_u *)a2 = 0x3fff;
    *(uint32_u *)a3 = 0x3fff;
    *(uint32_u *)a4 = 0xffffc001;
    *(uint32_u *)v1 = 0xffffc001;
    v2 = a1->f0x60_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = (void *)a1->f0x78_64;
    v5 = 0;
    do {
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 >> 6 << 3)) + ((uint64_t)((uint32_t)v5 & 0x3f) << 3);
        v7 = *(uint32_u *)v6;
        v8 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v7 >> 6) << 3)) + ((uint64_t)(v7 & 0x3f) << 2);
        v9 = *(uint16_u *)(v8 + 2);
        v10 = *(int16_u *)v8;
        v11 = (int32_t)v10 >> 1;
        if (*(int32_u *)a2 > v11) {
            *(uint32_u *)a2 = v11;
        }
        if (*(int32_u *)a3 > v9) {
            *(uint32_u *)a3 = v9;
        }
        if (*(int32_u *)a4 < v11) {
            *(uint32_u *)a4 = v11;
        }
        if (*(int32_u *)v1 < v9) {
            *(uint32_u *)v1 = v9;
        }
        v12 = (void *)(v6 + 4);
        if (*(uint32_u *)v12 < 2) goto continue_1445a6fc8;
        v13 = 1;
        v14 = v10 >> 1;
        v15 = v9;
        do {
            v16 = *(uint32_u *)v6 + v13;
            v17 = (struct s_1445a6c50_32 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v16 >> 6) << 3)) + ((uint64_t)((uint32_t)v16 & 0x3f) << 2));
            v18 = *(uint16_u *)v17;
            if (((uint8_t)v18 & 1) != 0) {
                v19 = v16 + 1;
                v20 = v14;
                v21 = (float)((int32_t)v18 >> 1);
                v22 = (uint32_t)v18 >> 1;
                v23 = (struct s_1445a6c50_32 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v19 >> 6) << 3)) + ((uint64_t)(v19 & 0x3f) << 2));
                v24 = (uint32_t)*(int16_u *)v23 >> 1;
                v25 = (float)(int32_t)(int16_t)(v22 - v20);
                v26 = f32_fma(v21, 2.0f, -(float)(int32_t)(int16_t)(v24 + v20));
                v27 = (float)(int32_t)v15;
                v29 = v23->f0x2_16;
                v28 = (float)v20;
                v30 = as_f32((uint32_t)v_select32x4(insert128(xmm15, (uint32_t)-(int32_t)(v26 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(xmm15, as_u32(v25 / v26), 0, 32)));
                if (__builtin_expect(!!(!(v30 > 0.0f) || !(1.0f > v30)), 0)) {
                    v31 = (float)(int32_t)(int16_t)v17->f0x2_16;
                    v32 = insert128(xmm15, as_u32((float)(int32_t)v29), 0, 32);
                    v33 = insert128(xmm15, as_u32(v31 - v27), 0, 32);
                } else {
                    v34 = v17->f0x2_16;
                    v35 = f32_fma(v30, v25, v28);
                    v36 = f32_to_i32_trunc(f32_round_floor(f32_fma(v30, f32_fma(v30, (float)(int32_t)(int16_t)(v24 - v22), v21) - v35, v35)) + 0.5f);
                    if (*(int32_u *)a2 > v36) {
                        *(uint32_u *)a2 = v36;
                    }
                    v31 = (float)(int32_t)v34;
                    v37 = (float)(int32_t)v29;
                    v32 = insert128(xmm15, as_u32(v37), 0, 32);
                    v38 = v31 - v27;
                    v33 = insert128(xmm15, as_u32(v38), 0, 32);
                    v39 = f32_fma(v38, v30, v27);
                    v40 = f32_to_i32_trunc(f32_round_floor(f32_fma(v30, f32_fma(v30, v37 - v31, v31) - v39, v39)) + 0.5f);
                    if (*(int32_u *)a3 > v40) {
                        *(uint32_u *)a3 = v40;
                    }
                    if (*(int32_u *)a4 < v36) {
                        *(uint32_u *)a4 = v36;
                    }
                    if (*(int32_u *)v1 < v40) {
                        *(uint32_u *)v1 = v40;
                    }
                }
                v13 = (uint32_t)v13 + 1;
                v41 = f32_fma(v31, 2.0f, -(as_f32((uint32_t)v32) + v27));
                v42 = as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v41 == 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v33, as_u32(as_f32((uint32_t)v33) / v41), 0, 32)));
                if (v42 > 0.0f && 1.0f > v42) {
                    v43 = f32_fma(v42, v25, v28);
                    v44 = f32_to_i32_trunc(f32_round_floor(f32_fma(v42, f32_fma(v42, (float)(int32_t)(int16_t)(v24 - v22), v21) - v43, v43)) + 0.5f);
                    if (*(int32_u *)a2 > v44) {
                        *(uint32_u *)a2 = v44;
                    }
                    v45 = f32_fma(v42, as_f32((uint32_t)v33), v27);
                    v46 = f32_to_i32_trunc(f32_round_floor(f32_fma(v42, f32_fma(v42, as_f32((uint32_t)v32) - v31, v31) - v45, v45)) + 0.5f);
                    if (*(int32_u *)a3 > v46) {
                        *(uint32_u *)a3 = v46;
                    }
                    if (*(int32_u *)a4 < v44) {
                        *(uint32_u *)a4 = v44;
                    }
                    if (*(int32_u *)v1 < v46) {
                        *(uint32_u *)v1 = v46;
                    }
                }
                v17 = v23;
                v14 = v24;
            } else {
                v14 = (uint32_t)v18 >> 1;
            }
            v47 = v17->f0x2_16;
            v48 = v14;
            if (*(int32_u *)a2 > v48) {
                *(uint32_u *)a2 = v48;
            }
            if (*(int32_u *)a3 > v47) {
                *(uint32_u *)a3 = v47;
            }
            if (*(int32_u *)a4 < v48) {
                *(uint32_u *)a4 = v48;
            }
            if (*(int32_u *)v1 < v47) {
                *(uint32_u *)v1 = v47;
            }
            v49 = (uint32_t)v13 + 1;
            v13 = v49;
            v15 = v47;
        } while (v49 < *(uint32_u *)v12);
    continue_1445a6fc8:
        v5 = v5 + 1;
    } while (v2 > (uint32_t)v5);
    return;
}

void sub_1445a7030(void *a1, uint32_t a2)
{
    struct s_1445a7030_32 *v1;
    uint32_t v2;
    uint8_t v3, v5;
    uint64_t v4, v6, v7, v8, v10, v13, v14, v15, v16, v17, v19, v22;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v21;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = a2 << 1;
    if (a2 + 64 < 128) {
        v3 = v2;
    } else {
        v4 = v1->f0x8_64;
        v5 = (uint8_t)v2 | 1;
        v6 = v4 >> 12;
        if (v6 >= v1->f0x10_64) {
            v7 = v1->f0x18_64;
            if (v7 <= v6) {
                v8 = v1->f0x20_64;
                if (v8 == 0) {
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v10 = v9->vt->vf14__purecall(v9, v1, 2048, &local_2c);
                } else {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10 = v11->vt->vf11__purecall(v11, v8, (v7 << 3) + 2048);
                }
                v1->f0x20_64 = v10;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 261;
            v13 = v12->vt->vf14__purecall(v12, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v6 << 3)) = v13;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v4 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v6 << 3)) + ((uint32_t)v4 & 0xfff)) = v5;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v3 = a2 >> 7;
    }
    v14 = v1->f0x8_64;
    v15 = v14 >> 12;
    if (v15 >= v1->f0x10_64) {
        v16 = v1->f0x18_64;
        if (v16 <= v15) {
            v17 = v1->f0x20_64;
            if (v17 == 0) {
                v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v19 = v18->vt->vf14__purecall(v18, v1, 2048, &local_2c);
            } else {
                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v19 = v20->vt->vf11__purecall(v20, v17, (v16 << 3) + 2048);
            }
            v1->f0x20_64 = v19;
            v1->f0x18_64 = v1->f0x18_64 + 256;
        }
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v22 = v21->vt->vf14__purecall(v21, v1, 4096, &local_2c);
        *(uint64_u *)(v1->f0x20_64 + (v15 << 3)) = v22;
        v1->f0x10_64 = v1->f0x10_64 + 1;
        v14 = v1->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v15 << 3)) + ((uint32_t)v14 & 0xfff)) = v3;
    v1->f0x8_64 = v1->f0x8_64 + 1;
    return;
}

void sub_1445a71d0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v11, v13, v14, v15, v17, v20, v22, v23, v24, v25, v27, v30, v33, v34, v35, v36, v38,
        v41, v43, v44, v45, v46, v48, v51, v54, v55, v56, v57, v59, v62, v64, v65, v66, v67, v69, v72,
        v75, v76, v77, v78, v80, v83, v85, v86, v87, v88, v90, v93, v95, v97, v98, v99, v101, v104, v106,
        v107, v108, v109, v111, v114, v117, v118, v119, v120, v122, v125, v127, v128, v129, v130, v132,
        v135, v138, v139, v140, v141, v143, v146, v148, v149, v150, v151, v153, v156, v159, v160, v161,
        v162, v164, v167, v169, v172, v173, v174, v175, v177, v180, v182, v183, v184, v185, v187, v190,
        v193, v194, v195, v196, v198, v201, v204, v205, v206, v207, v209, v212, v214, v215, v216, v217,
        v219, v222, v223, v224, v225, v227, v230, v233, v234, v235, v236, v238, v241, v244, v245, v246,
        v247, v249, v252, v254, v255, v256, v257, v259, v262, v265, v266, v267, v268, v270, v273, v274,
        v275, v276, v278, v281, v284, v285, v286, v287, v289, v292, v295, v296, v297, v298, v300, v303,
        v306, v307, v308, v309, v311, v314, v315, v316, v317, v319, v322, v326, v327, v328, v329, v331,
        v334, v337, v338, v339, v340, v342, v345, v348, v349, v350, v351, v353, v356, v359, v360, v361,
        v362, v364, v367, v370, v371, v372, v373, v375, v378, v379, v380, v381, v382, v384, v387;
    int32_t v4, v5, v6, v7, v8, v9;
    struct s_1445a71d0_32 *v10, *v21, *v31, *v42, *v52, *v63, *v73, *v84, *v105, *v115, *v126, *v136,
        *v147, *v157, *v170, *v181, *v191, *v202, *v213, *v231, *v242, *v253, *v263, *v282, *v293, *v304,
        *v323, *v324, *v335, *v346, *v357, *v368;
    uint8_t v12, v32, v53, v74, v94, v96, v116, v137, v158, v171, v192, v203, v232, v243, v264, v283,
        v294, v305, v325, v336, v347, v358, v369;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v39;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v49;
    struct class_14663bde0 *v50;
    struct class_14663bde0 *v58;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v61;
    struct class_14663bde0 *v68;
    struct class_14663bde0 *v70;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v79;
    struct class_14663bde0 *v81;
    struct class_14663bde0 *v82;
    struct class_14663bde0 *v89;
    struct class_14663bde0 *v91;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v100;
    struct class_14663bde0 *v102;
    struct class_14663bde0 *v103;
    struct class_14663bde0 *v110;
    struct class_14663bde0 *v112;
    struct class_14663bde0 *v113;
    struct class_14663bde0 *v121;
    struct class_14663bde0 *v123;
    struct class_14663bde0 *v124;
    struct class_14663bde0 *v131;
    struct class_14663bde0 *v133;
    struct class_14663bde0 *v134;
    struct class_14663bde0 *v142;
    struct class_14663bde0 *v144;
    struct class_14663bde0 *v145;
    struct class_14663bde0 *v152;
    struct class_14663bde0 *v154;
    struct class_14663bde0 *v155;
    struct class_14663bde0 *v163;
    struct class_14663bde0 *v165;
    struct class_14663bde0 *v166;
    void *v168;
    struct class_14663bde0 *v176;
    struct class_14663bde0 *v178;
    struct class_14663bde0 *v179;
    struct class_14663bde0 *v186;
    struct class_14663bde0 *v188;
    struct class_14663bde0 *v189;
    struct class_14663bde0 *v197;
    struct class_14663bde0 *v199;
    struct class_14663bde0 *v200;
    struct class_14663bde0 *v208;
    struct class_14663bde0 *v210;
    struct class_14663bde0 *v211;
    struct class_14663bde0 *v218;
    struct class_14663bde0 *v220;
    struct class_14663bde0 *v221;
    struct class_14663bde0 *v226;
    struct class_14663bde0 *v228;
    struct class_14663bde0 *v229;
    struct class_14663bde0 *v237;
    struct class_14663bde0 *v239;
    struct class_14663bde0 *v240;
    struct class_14663bde0 *v248;
    struct class_14663bde0 *v250;
    struct class_14663bde0 *v251;
    struct class_14663bde0 *v258;
    struct class_14663bde0 *v260;
    struct class_14663bde0 *v261;
    struct class_14663bde0 *v269;
    struct class_14663bde0 *v271;
    struct class_14663bde0 *v272;
    struct class_14663bde0 *v277;
    struct class_14663bde0 *v279;
    struct class_14663bde0 *v280;
    struct class_14663bde0 *v288;
    struct class_14663bde0 *v290;
    struct class_14663bde0 *v291;
    struct class_14663bde0 *v299;
    struct class_14663bde0 *v301;
    struct class_14663bde0 *v302;
    struct class_14663bde0 *v310;
    struct class_14663bde0 *v312;
    struct class_14663bde0 *v313;
    struct class_14663bde0 *v318;
    struct class_14663bde0 *v320;
    struct class_14663bde0 *v321;
    struct class_14663bde0 *v330;
    struct class_14663bde0 *v332;
    struct class_14663bde0 *v333;
    struct class_14663bde0 *v341;
    struct class_14663bde0 *v343;
    struct class_14663bde0 *v344;
    struct class_14663bde0 *v352;
    struct class_14663bde0 *v354;
    struct class_14663bde0 *v355;
    struct class_14663bde0 *v363;
    struct class_14663bde0 *v365;
    struct class_14663bde0 *v366;
    struct class_14663bde0 *v374;
    struct class_14663bde0 *v376;
    struct class_14663bde0 *v377;
    struct class_14663bde0 *v383;
    struct class_14663bde0 *v385;
    struct class_14663bde0 *v386;
    uint32_t local_44;

    v1 = a5;
    v2 = a3;
    v3 = a4;
    v4 = (int32_t)a3 < (int32_t)a2 ? a3 : a2;
    v5 = (int32_t)a3 > (int32_t)a2 ? a3 : a2;
    v7 = v5 <= (int32_t)a4 ? a4 : (uint32_t)v5;
    v6 = v4 >= (int32_t)a4 ? a4 : (uint32_t)v4;
    v8 = v6 >= (int32_t)v1 ? v1 : (uint32_t)v6;
    v9 = v7 <= (int32_t)v1 ? v1 : (uint32_t)v7;
    if (__builtin_expect(!!(((v9 > 15) | (v8 < -16)) != 0), 0)) {
        if (__builtin_expect(!!(((v9 > 63) | (v8 < -64)) != 0), 0)) {
            if (((v9 > 255) | (v8 < -256)) != 0) {
                if (((v9 > 1023) | (v8 < -1024)) != 0) {
                    if (((v9 > 4095) | (v8 < -4096)) != 0) {
                        v10 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        if (((v9 > 16383) | (v8 < -16384)) != 0) {
                            v11 = v10->f0x8_64;
                            v12 = ((uint8_t)a2 << 4) | 0xe;
                            v13 = v11 >> 12;
                            if (v13 >= v10->f0x10_64) {
                                v14 = v10->f0x18_64;
                                if (v14 <= v13) {
                                    v15 = v10->f0x20_64;
                                    if (v15 == 0) {
                                        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v17 = v16->vt->vf14__purecall(v16, v10, 2048, &local_44);
                                    } else {
                                        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v17 = v18->vt->vf11__purecall(v18, v15, (v14 << 3) + 2048);
                                    }
                                    v10->f0x20_64 = v17;
                                    v10->f0x18_64 = v10->f0x18_64 + 256;
                                }
                                v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v20 = v19->vt->vf14__purecall(v19, v10, 4096, &local_44);
                                *(uint64_u *)(v10->f0x20_64 + (v13 << 3)) = v20;
                                v10->f0x10_64 = v10->f0x10_64 + 1;
                                v11 = v10->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v10->f0x20_64 + (v13 << 3)) + ((uint32_t)v11 & 0xfff)) = v12;
                            v10->f0x8_64 = v10->f0x8_64 + 1;
                            v21 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v22 = v21->f0x8_64;
                            v23 = v22 >> 12;
                            if (v23 >= v21->f0x10_64) {
                                v24 = v21->f0x18_64;
                                if (v24 <= v23) {
                                    v25 = v21->f0x20_64;
                                    if (v25 == 0) {
                                        v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v27 = v26->vt->vf14__purecall(v26, v21, 2048, &local_44);
                                    } else {
                                        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v27 = v28->vt->vf11__purecall(v28, v25, (v24 << 3) + 2048);
                                    }
                                    v21->f0x20_64 = v27;
                                    v21->f0x18_64 = v21->f0x18_64 + 256;
                                }
                                v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v30 = v29->vt->vf14__purecall(v29, v21, 4096, &local_44);
                                *(uint64_u *)(v21->f0x20_64 + (v23 << 3)) = v30;
                                v21->f0x10_64 = v21->f0x10_64 + 1;
                                v22 = v21->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v21->f0x20_64 + (v23 << 3)) + ((uint32_t)v22 & 0xfff)) = (uint8_t)(a2 >> 4);
                            v21->f0x8_64 = v21->f0x8_64 + 1;
                            v31 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v32 = (a3 << 5) | ((a2 >> 12) & 0x1f);
                            v33 = v31->f0x8_64;
                            v34 = v33 >> 12;
                            if (v34 >= v31->f0x10_64) {
                                v35 = v31->f0x18_64;
                                if (v35 <= v34) {
                                    v36 = v31->f0x20_64;
                                    if (v36 == 0) {
                                        v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v38 = v37->vt->vf14__purecall(v37, v31, 2048, &local_44);
                                    } else {
                                        v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v38 = v39->vt->vf11__purecall(v39, v36, (v35 << 3) + 2048);
                                    }
                                    v31->f0x20_64 = v38;
                                    v31->f0x18_64 = v31->f0x18_64 + 256;
                                }
                                v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v41 = v40->vt->vf14__purecall(v40, v31, 4096, &local_44);
                                *(uint64_u *)(v31->f0x20_64 + (v34 << 3)) = v41;
                                v31->f0x10_64 = v31->f0x10_64 + 1;
                                v33 = v31->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v31->f0x20_64 + (v34 << 3)) + ((uint32_t)v33 & 0xfff)) = v32;
                            v31->f0x8_64 = v31->f0x8_64 + 1;
                            v42 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v43 = v42->f0x8_64;
                            v44 = v43 >> 12;
                            if (v44 >= v42->f0x10_64) {
                                v45 = v42->f0x18_64;
                                if (v45 <= v44) {
                                    v46 = v42->f0x20_64;
                                    if (v46 == 0) {
                                        v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v48 = v47->vt->vf14__purecall(v47, v42, 2048, &local_44);
                                    } else {
                                        v49 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v48 = v49->vt->vf11__purecall(v49, v46, (v45 << 3) + 2048);
                                    }
                                    v42->f0x20_64 = v48;
                                    v42->f0x18_64 = v42->f0x18_64 + 256;
                                }
                                v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v51 = v50->vt->vf14__purecall(v50, v42, 4096, &local_44);
                                *(uint64_u *)(v42->f0x20_64 + (v44 << 3)) = v51;
                                v42->f0x10_64 = v42->f0x10_64 + 1;
                                v43 = v42->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v42->f0x20_64 + (v44 << 3)) + ((uint32_t)v43 & 0xfff)) = (uint8_t)(a3 >> 3);
                            v42->f0x8_64 = v42->f0x8_64 + 1;
                            v52 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v53 = (a4 << 6) | ((a3 >> 11) & 0x3f);
                            v54 = v52->f0x8_64;
                            v55 = v54 >> 12;
                            if (v55 >= v52->f0x10_64) {
                                v56 = v52->f0x18_64;
                                if (v56 <= v55) {
                                    v57 = v52->f0x20_64;
                                    if (v57 == 0) {
                                        v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v59 = v58->vt->vf14__purecall(v58, v52, 2048, &local_44);
                                    } else {
                                        v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v59 = v60->vt->vf11__purecall(v60, v57, (v56 << 3) + 2048);
                                    }
                                    v52->f0x20_64 = v59;
                                    v52->f0x18_64 = v52->f0x18_64 + 256;
                                }
                                v61 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v62 = v61->vt->vf14__purecall(v61, v52, 4096, &local_44);
                                *(uint64_u *)(v52->f0x20_64 + (v55 << 3)) = v62;
                                v52->f0x10_64 = v52->f0x10_64 + 1;
                                v54 = v52->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v52->f0x20_64 + (v55 << 3)) + ((uint32_t)v54 & 0xfff)) = v53;
                            v52->f0x8_64 = v52->f0x8_64 + 1;
                            v63 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v64 = v63->f0x8_64;
                            v65 = v64 >> 12;
                            if (v65 >= v63->f0x10_64) {
                                v66 = v63->f0x18_64;
                                if (v66 <= v65) {
                                    v67 = v63->f0x20_64;
                                    if (v67 == 0) {
                                        v68 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v69 = v68->vt->vf14__purecall(v68, v63, 2048, &local_44);
                                    } else {
                                        v70 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v69 = v70->vt->vf11__purecall(v70, v67, (v66 << 3) + 2048);
                                    }
                                    v63->f0x20_64 = v69;
                                    v63->f0x18_64 = v63->f0x18_64 + 256;
                                }
                                v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v72 = v71->vt->vf14__purecall(v71, v63, 4096, &local_44);
                                *(uint64_u *)(v63->f0x20_64 + (v65 << 3)) = v72;
                                v63->f0x10_64 = v63->f0x10_64 + 1;
                                v64 = v63->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v63->f0x20_64 + (v65 << 3)) + ((uint32_t)v64 & 0xfff)) = (uint8_t)(a4 >> 2);
                            v63->f0x8_64 = v63->f0x8_64 + 1;
                            v73 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v74 = (v1 << 7) | ((a4 >> 10) & 0x7f);
                            v75 = v73->f0x8_64;
                            v76 = v75 >> 12;
                            if (v76 >= v73->f0x10_64) {
                                v77 = v73->f0x18_64;
                                if (v77 <= v76) {
                                    v78 = v73->f0x20_64;
                                    if (v78 == 0) {
                                        v79 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v80 = v79->vt->vf14__purecall(v79, v73, 2048, &local_44);
                                    } else {
                                        v81 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v80 = v81->vt->vf11__purecall(v81, v78, (v77 << 3) + 2048);
                                    }
                                    v73->f0x20_64 = v80;
                                    v73->f0x18_64 = v73->f0x18_64 + 256;
                                }
                                v82 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v83 = v82->vt->vf14__purecall(v82, v73, 4096, &local_44);
                                *(uint64_u *)(v73->f0x20_64 + (v76 << 3)) = v83;
                                v73->f0x10_64 = v73->f0x10_64 + 1;
                                v75 = v73->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v73->f0x20_64 + (v76 << 3)) + ((uint32_t)v75 & 0xfff)) = v74;
                            v73->f0x8_64 = v73->f0x8_64 + 1;
                            v84 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                            v85 = v84->f0x8_64;
                            v86 = v85 >> 12;
                            if (v86 >= v84->f0x10_64) {
                                v87 = v84->f0x18_64;
                                if (v87 <= v86) {
                                    v88 = v84->f0x20_64;
                                    if (v88 == 0) {
                                        v89 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        local_44 = 261;
                                        v90 = v89->vt->vf14__purecall(v89, v84, 2048, &local_44);
                                    } else {
                                        v91 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v90 = v91->vt->vf11__purecall(v91, v88, (v87 << 3) + 2048);
                                    }
                                    v84->f0x20_64 = v90;
                                    v84->f0x18_64 = v84->f0x18_64 + 256;
                                }
                                v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v93 = v92->vt->vf14__purecall(v92, v84, 4096, &local_44);
                                *(uint64_u *)(v84->f0x20_64 + (v86 << 3)) = v93;
                                v84->f0x10_64 = v84->f0x10_64 + 1;
                                v85 = v84->f0x8_64;
                            }
                            *(uint8_t *)(*(uint64_u *)(v84->f0x20_64 + (v86 << 3)) + ((uint32_t)v85 & 0xfff)) = (uint8_t)(v1 >> 1);
                            v84->f0x8_64 = v84->f0x8_64 + 1;
                            v94 = v1 >> 9;
                            goto L_b248;
                        }
                        v95 = v10->f0x8_64;
                        v96 = ((uint8_t)a2 << 4) | 0xd;
                        v97 = v95 >> 12;
                        if (__builtin_expect(!!(v97 >= v10->f0x10_64), 1)) {
                            v98 = v10->f0x18_64;
                            if (v98 <= v97) {
                                v99 = v10->f0x20_64;
                                if (v99 == 0) {
                                    v100 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v101 = v100->vt->vf14__purecall(v100, v10, 2048, &local_44);
                                } else {
                                    v102 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v101 = v102->vt->vf11__purecall(v102, v99, (v98 << 3) + 2048);
                                }
                                v10->f0x20_64 = v101;
                                v10->f0x18_64 = v10->f0x18_64 + 256;
                            }
                            v103 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v104 = v103->vt->vf14__purecall(v103, v10, 4096, &local_44);
                            *(uint64_u *)(v10->f0x20_64 + (v97 << 3)) = v104;
                            v10->f0x10_64 = v10->f0x10_64 + 1;
                            v95 = v10->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v10->f0x20_64 + (v97 << 3)) + ((uint32_t)v95 & 0xfff)) = v96;
                        v10->f0x8_64 = v10->f0x8_64 + 1;
                        v105 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v106 = v105->f0x8_64;
                        v107 = v106 >> 12;
                        if (v107 >= v105->f0x10_64) {
                            v108 = v105->f0x18_64;
                            if (v108 <= v107) {
                                v109 = v105->f0x20_64;
                                if (v109 == 0) {
                                    v110 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v111 = v110->vt->vf14__purecall(v110, v105, 2048, &local_44);
                                } else {
                                    v112 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v111 = v112->vt->vf11__purecall(v112, v109, (v108 << 3) + 2048);
                                }
                                v105->f0x20_64 = v111;
                                v105->f0x18_64 = v105->f0x18_64 + 256;
                            }
                            v113 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v114 = v113->vt->vf14__purecall(v113, v105, 4096, &local_44);
                            *(uint64_u *)(v105->f0x20_64 + (v107 << 3)) = v114;
                            v105->f0x10_64 = v105->f0x10_64 + 1;
                            v106 = v105->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v105->f0x20_64 + (v107 << 3)) + ((uint32_t)v106 & 0xfff)) = (uint8_t)(a2 >> 4);
                        v105->f0x8_64 = v105->f0x8_64 + 1;
                        v115 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v116 = ((a2 >> 12) & 7) + (v2 << 3);
                        v117 = v115->f0x8_64;
                        v118 = v117 >> 12;
                        if (v118 >= v115->f0x10_64) {
                            v119 = v115->f0x18_64;
                            if (v119 <= v118) {
                                v120 = v115->f0x20_64;
                                if (v120 == 0) {
                                    v121 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v122 = v121->vt->vf14__purecall(v121, v115, 2048, &local_44);
                                } else {
                                    v123 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v122 = v123->vt->vf11__purecall(v123, v120, (v119 << 3) + 2048);
                                }
                                v115->f0x20_64 = v122;
                                v115->f0x18_64 = v115->f0x18_64 + 256;
                            }
                            v124 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v125 = v124->vt->vf14__purecall(v124, v115, 4096, &local_44);
                            *(uint64_u *)(v115->f0x20_64 + (v118 << 3)) = v125;
                            v115->f0x10_64 = v115->f0x10_64 + 1;
                            v117 = v115->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v115->f0x20_64 + (v118 << 3)) + ((uint32_t)v117 & 0xfff)) = v116;
                        v115->f0x8_64 = v115->f0x8_64 + 1;
                        v126 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v127 = v126->f0x8_64;
                        v128 = v127 >> 12;
                        if (v128 >= v126->f0x10_64) {
                            v129 = v126->f0x18_64;
                            if (v129 <= v128) {
                                v130 = v126->f0x20_64;
                                if (v130 == 0) {
                                    v131 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v132 = v131->vt->vf14__purecall(v131, v126, 2048, &local_44);
                                } else {
                                    v133 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v132 = v133->vt->vf11__purecall(v133, v130, (v129 << 3) + 2048);
                                }
                                v126->f0x20_64 = v132;
                                v126->f0x18_64 = v126->f0x18_64 + 256;
                            }
                            v134 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v135 = v134->vt->vf14__purecall(v134, v126, 4096, &local_44);
                            *(uint64_u *)(v126->f0x20_64 + (v128 << 3)) = v135;
                            v126->f0x10_64 = v126->f0x10_64 + 1;
                            v127 = v126->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v126->f0x20_64 + (v128 << 3)) + ((uint32_t)v127 & 0xfff)) = (uint8_t)(a3 >> 5);
                        v126->f0x8_64 = v126->f0x8_64 + 1;
                        v136 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v137 = ((a3 >> 13) & 3) + (v3 << 2);
                        v138 = v136->f0x8_64;
                        v139 = v138 >> 12;
                        if (v139 >= v136->f0x10_64) {
                            v140 = v136->f0x18_64;
                            if (v140 <= v139) {
                                v141 = v136->f0x20_64;
                                if (v141 == 0) {
                                    v142 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v143 = v142->vt->vf14__purecall(v142, v136, 2048, &local_44);
                                } else {
                                    v144 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v143 = v144->vt->vf11__purecall(v144, v141, (v140 << 3) + 2048);
                                }
                                v136->f0x20_64 = v143;
                                v136->f0x18_64 = v136->f0x18_64 + 256;
                            }
                            v145 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v146 = v145->vt->vf14__purecall(v145, v136, 4096, &local_44);
                            *(uint64_u *)(v136->f0x20_64 + (v139 << 3)) = v146;
                            v136->f0x10_64 = v136->f0x10_64 + 1;
                            v138 = v136->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v136->f0x20_64 + (v139 << 3)) + ((uint32_t)v138 & 0xfff)) = v137;
                        v136->f0x8_64 = v136->f0x8_64 + 1;
                        v147 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v148 = v147->f0x8_64;
                        v149 = v148 >> 12;
                        if (v149 >= v147->f0x10_64) {
                            v150 = v147->f0x18_64;
                            if (v150 <= v149) {
                                v151 = v147->f0x20_64;
                                if (v151 == 0) {
                                    v152 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v153 = v152->vt->vf14__purecall(v152, v147, 2048, &local_44);
                                } else {
                                    v154 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v153 = v154->vt->vf11__purecall(v154, v151, (v150 << 3) + 2048);
                                }
                                v147->f0x20_64 = v153;
                                v147->f0x18_64 = v147->f0x18_64 + 256;
                            }
                            v155 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v156 = v155->vt->vf14__purecall(v155, v147, 4096, &local_44);
                            *(uint64_u *)(v147->f0x20_64 + (v149 << 3)) = v156;
                            v147->f0x10_64 = v147->f0x10_64 + 1;
                            v148 = v147->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v147->f0x20_64 + (v149 << 3)) + ((uint32_t)v148 & 0xfff)) = (uint8_t)(a4 >> 6);
                        v147->f0x8_64 = v147->f0x8_64 + 1;
                        v157 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v158 = ((a4 >> 14) & 1) + ((uint64_t)v1 << 1);
                        v159 = v157->f0x8_64;
                        v160 = v159 >> 12;
                        if (v160 >= v157->f0x10_64) {
                            v161 = v157->f0x18_64;
                            if (v161 <= v160) {
                                v162 = v157->f0x20_64;
                                if (v162 == 0) {
                                    v163 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v164 = v163->vt->vf14__purecall(v163, v157, 2048, &local_44);
                                } else {
                                    v165 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v164 = v165->vt->vf11__purecall(v165, v162, (v161 << 3) + 2048);
                                }
                                v157->f0x20_64 = v164;
                                v157->f0x18_64 = v157->f0x18_64 + 256;
                            }
                            v166 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v167 = v166->vt->vf14__purecall(v166, v157, 4096, &local_44);
                            *(uint64_u *)(v157->f0x20_64 + (v160 << 3)) = v167;
                            v157->f0x10_64 = v157->f0x10_64 + 1;
                            v159 = v157->f0x8_64;
                        }
                        v168 = (void *)v157->f0x20_64;
                        v169 = (uint32_t)v159 & 0xfff;
                        v94 = v1 >> 7;
                    } else {
                        v170 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v171 = ((uint8_t)a2 << 4) | 0xc;
                        v172 = v170->f0x8_64;
                        v173 = v172 >> 12;
                        if (v173 >= v170->f0x10_64) {
                            v174 = v170->f0x18_64;
                            if (v174 <= v173) {
                                v175 = v170->f0x20_64;
                                if (v175 == 0) {
                                    v176 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v177 = v176->vt->vf14__purecall(v176, v170, 2048, &local_44);
                                } else {
                                    v178 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v177 = v178->vt->vf11__purecall(v178, v175, (v174 << 3) + 2048);
                                }
                                v170->f0x20_64 = v177;
                                v170->f0x18_64 = v170->f0x18_64 + 256;
                            }
                            v179 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v180 = v179->vt->vf14__purecall(v179, v170, 4096, &local_44);
                            *(uint64_u *)(v170->f0x20_64 + (v173 << 3)) = v180;
                            v170->f0x10_64 = v170->f0x10_64 + 1;
                            v172 = v170->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v170->f0x20_64 + (v173 << 3)) + ((uint32_t)v172 & 0xfff)) = v171;
                        v170->f0x8_64 = v170->f0x8_64 + 1;
                        v181 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v182 = v181->f0x8_64;
                        v183 = v182 >> 12;
                        if (v183 >= v181->f0x10_64) {
                            v184 = v181->f0x18_64;
                            if (v184 <= v183) {
                                v185 = v181->f0x20_64;
                                if (v185 == 0) {
                                    v186 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v187 = v186->vt->vf14__purecall(v186, v181, 2048, &local_44);
                                } else {
                                    v188 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v187 = v188->vt->vf11__purecall(v188, v185, (v184 << 3) + 2048);
                                }
                                v181->f0x20_64 = v187;
                                v181->f0x18_64 = v181->f0x18_64 + 256;
                            }
                            v189 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v190 = v189->vt->vf14__purecall(v189, v181, 4096, &local_44);
                            *(uint64_u *)(v181->f0x20_64 + (v183 << 3)) = v190;
                            v181->f0x10_64 = v181->f0x10_64 + 1;
                            v182 = v181->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v181->f0x20_64 + (v183 << 3)) + ((uint32_t)v182 & 0xfff)) = (uint8_t)(a2 >> 4);
                        v181->f0x8_64 = v181->f0x8_64 + 1;
                        v191 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v192 = ((a2 >> 12) & 1) + (v2 << 1);
                        v193 = v191->f0x8_64;
                        v194 = v193 >> 12;
                        if (v194 >= v191->f0x10_64) {
                            v195 = v191->f0x18_64;
                            if (v195 <= v194) {
                                v196 = v191->f0x20_64;
                                if (v196 == 0) {
                                    v197 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v198 = v197->vt->vf14__purecall(v197, v191, 2048, &local_44);
                                } else {
                                    v199 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v198 = v199->vt->vf11__purecall(v199, v196, (v195 << 3) + 2048);
                                }
                                v191->f0x20_64 = v198;
                                v191->f0x18_64 = v191->f0x18_64 + 256;
                            }
                            v200 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v201 = v200->vt->vf14__purecall(v200, v191, 4096, &local_44);
                            *(uint64_u *)(v191->f0x20_64 + (v194 << 3)) = v201;
                            v191->f0x10_64 = v191->f0x10_64 + 1;
                            v193 = v191->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v191->f0x20_64 + (v194 << 3)) + ((uint32_t)v193 & 0xfff)) = v192;
                        v191->f0x8_64 = v191->f0x8_64 + 1;
                        v202 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v203 = (a4 << 6) | ((a3 >> 7) & 0x3f);
                        v204 = v202->f0x8_64;
                        v205 = v204 >> 12;
                        if (v205 >= v202->f0x10_64) {
                            v206 = v202->f0x18_64;
                            if (v206 <= v205) {
                                v207 = v202->f0x20_64;
                                if (v207 == 0) {
                                    v208 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v209 = v208->vt->vf14__purecall(v208, v202, 2048, &local_44);
                                } else {
                                    v210 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v209 = v210->vt->vf11__purecall(v210, v207, (v206 << 3) + 2048);
                                }
                                v202->f0x20_64 = v209;
                                v202->f0x18_64 = v202->f0x18_64 + 256;
                            }
                            v211 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v212 = v211->vt->vf14__purecall(v211, v202, 4096, &local_44);
                            *(uint64_u *)(v202->f0x20_64 + (v205 << 3)) = v212;
                            v202->f0x10_64 = v202->f0x10_64 + 1;
                            v204 = v202->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v202->f0x20_64 + (v205 << 3)) + ((uint32_t)v204 & 0xfff)) = v203;
                        v202->f0x8_64 = v202->f0x8_64 + 1;
                        v213 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v214 = v213->f0x8_64;
                        v215 = v214 >> 12;
                        if (v215 >= v213->f0x10_64) {
                            v216 = v213->f0x18_64;
                            if (v216 <= v215) {
                                v217 = v213->f0x20_64;
                                if (v217 == 0) {
                                    v218 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v219 = v218->vt->vf14__purecall(v218, v213, 2048, &local_44);
                                } else {
                                    v220 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v219 = v220->vt->vf11__purecall(v220, v217, (v216 << 3) + 2048);
                                }
                                v213->f0x20_64 = v219;
                                v213->f0x18_64 = v213->f0x18_64 + 256;
                            }
                            v221 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v222 = v221->vt->vf14__purecall(v221, v213, 4096, &local_44);
                            *(uint64_u *)(v213->f0x20_64 + (v215 << 3)) = v222;
                            v213->f0x10_64 = v213->f0x10_64 + 1;
                            v214 = v213->f0x8_64;
                        }
                        *(uint8_t *)(*(uint64_u *)(v213->f0x20_64 + (v215 << 3)) + ((uint32_t)v214 & 0xfff)) = (uint8_t)(a4 >> 2);
                        v213->f0x8_64 = v213->f0x8_64 + 1;
                        v157 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                        v158 = ((a4 >> 10) & 7) + ((uint64_t)v1 << 3);
                        v223 = v157->f0x8_64;
                        v160 = v223 >> 12;
                        if (v160 >= v157->f0x10_64) {
                            v224 = v157->f0x18_64;
                            if (v224 <= v160) {
                                v225 = v157->f0x20_64;
                                if (v225 == 0) {
                                    v226 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    local_44 = 261;
                                    v227 = v226->vt->vf14__purecall(v226, v157, 2048, &local_44);
                                } else {
                                    v228 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                    v227 = v228->vt->vf11__purecall(v228, v225, (v224 << 3) + 2048);
                                }
                                v157->f0x20_64 = v227;
                                v157->f0x18_64 = v157->f0x18_64 + 256;
                            }
                            v229 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v230 = v229->vt->vf14__purecall(v229, v157, 4096, &local_44);
                            *(uint64_u *)(v157->f0x20_64 + (v160 << 3)) = v230;
                            v157->f0x10_64 = v157->f0x10_64 + 1;
                            v223 = v157->f0x8_64;
                        }
                        v168 = (void *)v157->f0x20_64;
                        v169 = (uint32_t)v223 & 0xfff;
                        v94 = v1 >> 5;
                    }
                } else {
                    v231 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v232 = ((uint8_t)a2 << 4) | 0xb;
                    v233 = v231->f0x8_64;
                    v234 = v233 >> 12;
                    if (v234 >= v231->f0x10_64) {
                        v235 = v231->f0x18_64;
                        if (v235 <= v234) {
                            v236 = v231->f0x20_64;
                            if (v236 == 0) {
                                v237 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v238 = v237->vt->vf14__purecall(v237, v231, 2048, &local_44);
                            } else {
                                v239 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v238 = v239->vt->vf11__purecall(v239, v236, (v235 << 3) + 2048);
                            }
                            v231->f0x20_64 = v238;
                            v231->f0x18_64 = v231->f0x18_64 + 256;
                        }
                        v240 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v241 = v240->vt->vf14__purecall(v240, v231, 4096, &local_44);
                        *(uint64_u *)(v231->f0x20_64 + (v234 << 3)) = v241;
                        v231->f0x10_64 = v231->f0x10_64 + 1;
                        v233 = v231->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v231->f0x20_64 + (v234 << 3)) + ((uint32_t)v233 & 0xfff)) = v232;
                    v231->f0x8_64 = v231->f0x8_64 + 1;
                    v242 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v243 = (a3 << 7) | ((a2 >> 4) & 0x7f);
                    v244 = v242->f0x8_64;
                    v245 = v244 >> 12;
                    if (v245 >= v242->f0x10_64) {
                        v246 = v242->f0x18_64;
                        if (v246 <= v245) {
                            v247 = v242->f0x20_64;
                            if (v247 == 0) {
                                v248 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v249 = v248->vt->vf14__purecall(v248, v242, 2048, &local_44);
                            } else {
                                v250 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v249 = v250->vt->vf11__purecall(v250, v247, (v246 << 3) + 2048);
                            }
                            v242->f0x20_64 = v249;
                            v242->f0x18_64 = v242->f0x18_64 + 256;
                        }
                        v251 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v252 = v251->vt->vf14__purecall(v251, v242, 4096, &local_44);
                        *(uint64_u *)(v242->f0x20_64 + (v245 << 3)) = v252;
                        v242->f0x10_64 = v242->f0x10_64 + 1;
                        v244 = v242->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v242->f0x20_64 + (v245 << 3)) + ((uint32_t)v244 & 0xfff)) = v243;
                    v242->f0x8_64 = v242->f0x8_64 + 1;
                    v253 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v254 = v253->f0x8_64;
                    v255 = v254 >> 12;
                    if (v255 >= v253->f0x10_64) {
                        v256 = v253->f0x18_64;
                        if (v256 <= v255) {
                            v257 = v253->f0x20_64;
                            if (v257 == 0) {
                                v258 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v259 = v258->vt->vf14__purecall(v258, v253, 2048, &local_44);
                            } else {
                                v260 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v259 = v260->vt->vf11__purecall(v260, v257, (v256 << 3) + 2048);
                            }
                            v253->f0x20_64 = v259;
                            v253->f0x18_64 = v253->f0x18_64 + 256;
                        }
                        v261 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v262 = v261->vt->vf14__purecall(v261, v253, 4096, &local_44);
                        *(uint64_u *)(v253->f0x20_64 + (v255 << 3)) = v262;
                        v253->f0x10_64 = v253->f0x10_64 + 1;
                        v254 = v253->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v253->f0x20_64 + (v255 << 3)) + ((uint32_t)v254 & 0xfff)) = (uint8_t)(a3 >> 1);
                    v253->f0x8_64 = v253->f0x8_64 + 1;
                    v263 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v264 = ((a3 >> 9) & 3) + (v3 << 2);
                    v265 = v263->f0x8_64;
                    v266 = v265 >> 12;
                    if (v266 >= v263->f0x10_64) {
                        v267 = v263->f0x18_64;
                        if (v267 <= v266) {
                            v268 = v263->f0x20_64;
                            if (v268 == 0) {
                                v269 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v270 = v269->vt->vf14__purecall(v269, v263, 2048, &local_44);
                            } else {
                                v271 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v270 = v271->vt->vf11__purecall(v271, v268, (v267 << 3) + 2048);
                            }
                            v263->f0x20_64 = v270;
                            v263->f0x18_64 = v263->f0x18_64 + 256;
                        }
                        v272 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v273 = v272->vt->vf14__purecall(v272, v263, 4096, &local_44);
                        *(uint64_u *)(v263->f0x20_64 + (v266 << 3)) = v273;
                        v263->f0x10_64 = v263->f0x10_64 + 1;
                        v265 = v263->f0x8_64;
                    }
                    *(uint8_t *)(*(uint64_u *)(v263->f0x20_64 + (v266 << 3)) + ((uint32_t)v265 & 0xfff)) = v264;
                    v263->f0x8_64 = v263->f0x8_64 + 1;
                    v157 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                    v158 = (v1 << 5) | ((a4 >> 6) & 0x1f);
                    v274 = v157->f0x8_64;
                    v160 = v274 >> 12;
                    if (v160 >= v157->f0x10_64) {
                        v275 = v157->f0x18_64;
                        if (v275 <= v160) {
                            v276 = v157->f0x20_64;
                            if (v276 == 0) {
                                v277 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 261;
                                v278 = v277->vt->vf14__purecall(v277, v157, 2048, &local_44);
                            } else {
                                v279 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v278 = v279->vt->vf11__purecall(v279, v276, (v275 << 3) + 2048);
                            }
                            v157->f0x20_64 = v278;
                            v157->f0x18_64 = v157->f0x18_64 + 256;
                        }
                        v280 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v281 = v280->vt->vf14__purecall(v280, v157, 4096, &local_44);
                        *(uint64_u *)(v157->f0x20_64 + (v160 << 3)) = v281;
                        v157->f0x10_64 = v157->f0x10_64 + 1;
                        v274 = v157->f0x8_64;
                    }
                    v168 = (void *)v157->f0x20_64;
                    v169 = (uint32_t)v274 & 0xfff;
                    v94 = v1 >> 3;
                }
            } else {
                v282 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v283 = ((uint8_t)a2 << 4) | 0xa;
                v284 = v282->f0x8_64;
                v285 = v284 >> 12;
                if (__builtin_expect(!!(v285 >= v282->f0x10_64), 1)) {
                    v286 = v282->f0x18_64;
                    if (v286 <= v285) {
                        v287 = v282->f0x20_64;
                        if (v287 == 0) {
                            v288 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v289 = v288->vt->vf14__purecall(v288, v282, 2048, &local_44);
                        } else {
                            v290 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v289 = v290->vt->vf11__purecall(v290, v287, (v286 << 3) + 2048);
                        }
                        v282->f0x20_64 = v289;
                        v282->f0x18_64 = v282->f0x18_64 + 256;
                    }
                    v291 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v292 = v291->vt->vf14__purecall(v291, v282, 4096, &local_44);
                    *(uint64_u *)(v282->f0x20_64 + (v285 << 3)) = v292;
                    v282->f0x10_64 = v282->f0x10_64 + 1;
                    v284 = v282->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v282->f0x20_64 + (v285 << 3)) + ((uint32_t)v284 & 0xfff)) = v283;
                v282->f0x8_64 = v282->f0x8_64 + 1;
                v293 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v294 = (a3 << 5) | ((a2 >> 4) & 0x1f);
                v295 = v293->f0x8_64;
                v296 = v295 >> 12;
                if (v296 >= v293->f0x10_64) {
                    v297 = v293->f0x18_64;
                    if (v297 <= v296) {
                        v298 = v293->f0x20_64;
                        if (v298 == 0) {
                            v299 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v300 = v299->vt->vf14__purecall(v299, v293, 2048, &local_44);
                        } else {
                            v301 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v300 = v301->vt->vf11__purecall(v301, v298, (v297 << 3) + 2048);
                        }
                        v293->f0x20_64 = v300;
                        v293->f0x18_64 = v293->f0x18_64 + 256;
                    }
                    v302 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v303 = v302->vt->vf14__purecall(v302, v293, 4096, &local_44);
                    *(uint64_u *)(v293->f0x20_64 + (v296 << 3)) = v303;
                    v293->f0x10_64 = v293->f0x10_64 + 1;
                    v295 = v293->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v293->f0x20_64 + (v296 << 3)) + ((uint32_t)v295 & 0xfff)) = v294;
                v293->f0x8_64 = v293->f0x8_64 + 1;
                v304 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v305 = (a4 << 6) | ((a3 >> 3) & 0x3f);
                v306 = v304->f0x8_64;
                v307 = v306 >> 12;
                if (v307 >= v304->f0x10_64) {
                    v308 = v304->f0x18_64;
                    if (v308 <= v307) {
                        v309 = v304->f0x20_64;
                        if (v309 == 0) {
                            v310 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v311 = v310->vt->vf14__purecall(v310, v304, 2048, &local_44);
                        } else {
                            v312 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v311 = v312->vt->vf11__purecall(v312, v309, (v308 << 3) + 2048);
                        }
                        v304->f0x20_64 = v311;
                        v304->f0x18_64 = v304->f0x18_64 + 256;
                    }
                    v313 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v314 = v313->vt->vf14__purecall(v313, v304, 4096, &local_44);
                    *(uint64_u *)(v304->f0x20_64 + (v307 << 3)) = v314;
                    v304->f0x10_64 = v304->f0x10_64 + 1;
                    v306 = v304->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v304->f0x20_64 + (v307 << 3)) + ((uint32_t)v306 & 0xfff)) = v305;
                v304->f0x8_64 = v304->f0x8_64 + 1;
                v157 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v158 = (v1 << 7) | ((a4 >> 2) & 0x7f);
                v315 = v157->f0x8_64;
                v160 = v315 >> 12;
                if (v160 >= v157->f0x10_64) {
                    v316 = v157->f0x18_64;
                    if (v316 <= v160) {
                        v317 = v157->f0x20_64;
                        if (v317 == 0) {
                            v318 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_44 = 261;
                            v319 = v318->vt->vf14__purecall(v318, v157, 2048, &local_44);
                        } else {
                            v320 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v319 = v320->vt->vf11__purecall(v320, v317, (v316 << 3) + 2048);
                        }
                        v157->f0x20_64 = v319;
                        v157->f0x18_64 = v157->f0x18_64 + 256;
                    }
                    v321 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v322 = v321->vt->vf14__purecall(v321, v157, 4096, &local_44);
                    *(uint64_u *)(v157->f0x20_64 + (v160 << 3)) = v322;
                    v157->f0x10_64 = v157->f0x10_64 + 1;
                    v315 = v157->f0x8_64;
                }
                v168 = (void *)v157->f0x20_64;
                v169 = (uint32_t)v315 & 0xfff;
                v94 = v1 >> 1;
            }
            *(uint8_t *)(*(uint64_u *)(((char *)(v168)) + (v160 << 3)) + v169) = v158;
            v157->f0x8_64 = v157->f0x8_64 + 1;
        L_b248:
            v323 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        } else {
            v324 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v325 = ((uint8_t)a2 << 4) | 9;
            v326 = v324->f0x8_64;
            v327 = v326 >> 12;
            if (__builtin_expect(!!(v327 >= v324->f0x10_64), 1)) {
                v328 = v324->f0x18_64;
                if (v328 <= v327) {
                    v329 = v324->f0x20_64;
                    if (v329 == 0) {
                        v330 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v331 = v330->vt->vf14__purecall(v330, v324, 2048, &local_44);
                    } else {
                        v332 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v331 = v332->vt->vf11__purecall(v332, v329, (v328 << 3) + 2048);
                    }
                    v324->f0x20_64 = v331;
                    v324->f0x18_64 = v324->f0x18_64 + 256;
                }
                v333 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v334 = v333->vt->vf14__purecall(v333, v324, 4096, &local_44);
                *(uint64_u *)(v324->f0x20_64 + (v327 << 3)) = v334;
                v324->f0x10_64 = v324->f0x10_64 + 1;
                v326 = v324->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v324->f0x20_64 + (v327 << 3)) + ((uint32_t)v326 & 0xfff)) = v325;
            v324->f0x8_64 = v324->f0x8_64 + 1;
            v335 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v336 = ((a2 >> 4) & 7) + (v2 << 3);
            v337 = v335->f0x8_64;
            v338 = v337 >> 12;
            if (v338 >= v335->f0x10_64) {
                v339 = v335->f0x18_64;
                if (v339 <= v338) {
                    v340 = v335->f0x20_64;
                    if (v340 == 0) {
                        v341 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v342 = v341->vt->vf14__purecall(v341, v335, 2048, &local_44);
                    } else {
                        v343 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v342 = v343->vt->vf11__purecall(v343, v340, (v339 << 3) + 2048);
                    }
                    v335->f0x20_64 = v342;
                    v335->f0x18_64 = v335->f0x18_64 + 256;
                }
                v344 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v345 = v344->vt->vf14__purecall(v344, v335, 4096, &local_44);
                *(uint64_u *)(v335->f0x20_64 + (v338 << 3)) = v345;
                v335->f0x10_64 = v335->f0x10_64 + 1;
                v337 = v335->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v335->f0x20_64 + (v338 << 3)) + ((uint32_t)v337 & 0xfff)) = v336;
            v335->f0x8_64 = v335->f0x8_64 + 1;
            v346 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v347 = ((a3 >> 5) & 3) + (v3 << 2);
            v348 = v346->f0x8_64;
            v349 = v348 >> 12;
            if (v349 >= v346->f0x10_64) {
                v350 = v346->f0x18_64;
                if (v350 <= v349) {
                    v351 = v346->f0x20_64;
                    if (v351 == 0) {
                        v352 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_44 = 261;
                        v353 = v352->vt->vf14__purecall(v352, v346, 2048, &local_44);
                    } else {
                        v354 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v353 = v354->vt->vf11__purecall(v354, v351, (v350 << 3) + 2048);
                    }
                    v346->f0x20_64 = v353;
                    v346->f0x18_64 = v346->f0x18_64 + 256;
                }
                v355 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v356 = v355->vt->vf14__purecall(v355, v346, 4096, &local_44);
                *(uint64_u *)(v346->f0x20_64 + (v349 << 3)) = v356;
                v346->f0x10_64 = v346->f0x10_64 + 1;
                v348 = v346->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v346->f0x20_64 + (v349 << 3)) + ((uint32_t)v348 & 0xfff)) = v347;
            v346->f0x8_64 = v346->f0x8_64 + 1;
            v323 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v94 = ((a4 >> 6) & 1) + ((uint64_t)v1 << 1);
        }
    } else {
        v357 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v358 = ((uint8_t)a2 << 4) | 8;
        v359 = v357->f0x8_64;
        v360 = v359 >> 12;
        if (v360 >= v357->f0x10_64) {
            v361 = v357->f0x18_64;
            if (v361 <= v360) {
                v362 = v357->f0x20_64;
                if (v362 == 0) {
                    v363 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v364 = v363->vt->vf14__purecall(v363, v357, 2048, &local_44);
                } else {
                    v365 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v364 = v365->vt->vf11__purecall(v365, v362, (v361 << 3) + 2048);
                }
                v357->f0x20_64 = v364;
                v357->f0x18_64 = v357->f0x18_64 + 256;
            }
            v366 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v367 = v366->vt->vf14__purecall(v366, v357, 4096, &local_44);
            *(uint64_u *)(v357->f0x20_64 + (v360 << 3)) = v367;
            v357->f0x10_64 = v357->f0x10_64 + 1;
            v359 = v357->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v357->f0x20_64 + (v360 << 3)) + ((uint32_t)v359 & 0xfff)) = v358;
        v357->f0x8_64 = v357->f0x8_64 + 1;
        v368 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v369 = (a4 << 6) | (uint32_t)(((a2 >> 4) & 1) + ((uint64_t)(a3 & 0x1f) << 1));
        v370 = v368->f0x8_64;
        v371 = v370 >> 12;
        if (v371 >= v368->f0x10_64) {
            v372 = v368->f0x18_64;
            if (v372 <= v371) {
                v373 = v368->f0x20_64;
                if (v373 == 0) {
                    v374 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_44 = 261;
                    v375 = v374->vt->vf14__purecall(v374, v368, 2048, &local_44);
                } else {
                    v376 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v375 = v376->vt->vf11__purecall(v376, v373, (v372 << 3) + 2048);
                }
                v368->f0x20_64 = v375;
                v368->f0x18_64 = v368->f0x18_64 + 256;
            }
            v377 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 261;
            v378 = v377->vt->vf14__purecall(v377, v368, 4096, &local_44);
            *(uint64_u *)(v368->f0x20_64 + (v371 << 3)) = v378;
            v368->f0x10_64 = v368->f0x10_64 + 1;
            v370 = v368->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v368->f0x20_64 + (v371 << 3)) + ((uint32_t)v370 & 0xfff)) = v369;
        v368->f0x8_64 = v368->f0x8_64 + 1;
        v323 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v94 = ((a4 >> 2) & 7) + ((uint64_t)v1 << 3);
    }
    v379 = v323->f0x8_64;
    v380 = v379 >> 12;
    if (__builtin_expect(!!(v380 >= v323->f0x10_64), 0)) {
        v381 = v323->f0x18_64;
        if (v381 <= v380) {
            v382 = v323->f0x20_64;
            if (v382 == 0) {
                v383 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_44 = 261;
                v384 = v383->vt->vf14__purecall(v383, v323, 2048, &local_44);
            } else {
                v385 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v384 = v385->vt->vf11__purecall(v385, v382, (v381 << 3) + 2048);
            }
            v323->f0x20_64 = v384;
            v323->f0x18_64 = v323->f0x18_64 + 256;
        }
        v386 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 261;
        v387 = v386->vt->vf14__purecall(v386, v323, 4096, &local_44);
        *(uint64_u *)(v323->f0x20_64 + (v380 << 3)) = v387;
        v323->f0x10_64 = v323->f0x10_64 + 1;
        v379 = v323->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v323->f0x20_64 + (v380 << 3)) + ((uint32_t)v379 & 0xfff)) = v94;
    v323->f0x8_64 = v323->f0x8_64 + 1;
    return;
}

void sub_1445a8ef0(void *a1, uint32_t a2)
{
    struct s_1445a8ef0_32 *v1, *v32;
    uint8_t v2, v6, v23, v24;
    uint64_t v3, v4, v5, v7, v8, v10, v13, v14, v15, v16, v17, v19, v22, v25, v26, v28, v31, v33, v34,
        v35, v36, v38, v41;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v18;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v39;
    struct class_14663bde0 *v40;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = (uint8_t)a2 << 4;
    v3 = v1->f0x8_64;
    v4 = v1->f0x10_64;
    v5 = v3 >> 12;
    if (a2 + 2048 > 4095) {
        v6 = v2 | 3;
        if (__builtin_expect(!!(v5 >= v4), 1)) {
            v7 = v1->f0x18_64;
            if (v7 <= v5) {
                v8 = v1->f0x20_64;
                if (v8 == 0) {
                    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v10 = v9->vt->vf14__purecall(v9, v1, 2048, &local_2c);
                } else {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10 = v11->vt->vf11__purecall(v11, v8, (v7 << 3) + 2048);
                }
                v1->f0x20_64 = v10;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 261;
            v13 = v12->vt->vf14__purecall(v12, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v13;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v3 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v6;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v14 = v1->f0x8_64;
        v15 = v14 >> 12;
        if (__builtin_expect(!!(v15 >= v1->f0x10_64), 1)) {
            v16 = v1->f0x18_64;
            if (v16 <= v15) {
                v17 = v1->f0x20_64;
                if (v17 == 0) {
                    v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v19 = v18->vt->vf14__purecall(v18, v1, 2048, &local_2c);
                } else {
                    v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v19 = v20->vt->vf11__purecall(v20, v17, (v16 << 3) + 2048);
                }
                v1->f0x20_64 = v19;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 261;
            v22 = v21->vt->vf14__purecall(v21, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v15 << 3)) = v22;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v14 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v15 << 3)) + ((uint32_t)v14 & 0xfff)) = (uint8_t)(a2 >> 4);
        v23 = a2 >> 12;
    } else {
        v24 = v2 | 2;
        if (v5 >= v4) {
            v25 = v1->f0x18_64;
            if (v25 <= v5) {
                v26 = v1->f0x20_64;
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v28 = v27->vt->vf14__purecall(v27, v1, 2048, &local_2c);
                } else {
                    v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v28 = v29->vt->vf11__purecall(v29, v26, (v25 << 3) + 2048);
                }
                v1->f0x20_64 = v28;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 261;
            v31 = v30->vt->vf14__purecall(v30, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v31;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v3 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v24;
        v23 = a2 >> 4;
    }
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v32 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v33 = v32->f0x8_64;
    v34 = v33 >> 12;
    if (v34 >= v32->f0x10_64) {
        v35 = v32->f0x18_64;
        if (v35 <= v34) {
            v36 = v32->f0x20_64;
            if (v36 == 0) {
                v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v38 = v37->vt->vf14__purecall(v37, v32, 2048, &local_2c);
            } else {
                v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v38 = v39->vt->vf11__purecall(v39, v36, (v35 << 3) + 2048);
            }
            v32->f0x20_64 = v38;
            v32->f0x18_64 = v32->f0x18_64 + 256;
        }
        v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v41 = v40->vt->vf14__purecall(v40, v32, 4096, &local_2c);
        *(uint64_u *)(v32->f0x20_64 + (v34 << 3)) = v41;
        v32->f0x10_64 = v32->f0x10_64 + 1;
        v33 = v32->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v32->f0x20_64 + (v34 << 3)) + ((uint32_t)v33 & 0xfff)) = v23;
    v32->f0x8_64 = v32->f0x8_64 + 1;
    return;
}

void sub_1445a9210(void *a1, uint32_t a2)
{
    struct s_1445a9210_32 *v1, *v32;
    uint8_t v2, v4, v22;
    uint64_t v3, v5, v6, v7, v9, v12, v13, v14, v15, v16, v18, v21, v23, v24, v25, v26, v28, v31, v33,
        v34, v35, v36, v38, v41;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v39;
    struct class_14663bde0 *v40;
    uint32_t local_2c;

    v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v2 = (uint8_t)a2 << 4;
    if (a2 + 2048 > 4095) {
        v4 = v2 | 1;
        v3 = v1->f0x8_64;
        v5 = v3 >> 12;
        if (__builtin_expect(!!(v5 >= v1->f0x10_64), 1)) {
            v6 = v1->f0x18_64;
            if (v6 <= v5) {
                v7 = v1->f0x20_64;
                if (v7 == 0) {
                    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v9 = v8->vt->vf14__purecall(v8, v1, 2048, &local_2c);
                } else {
                    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v9 = v10->vt->vf11__purecall(v10, v7, (v6 << 3) + 2048);
                }
                v1->f0x20_64 = v9;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 261;
            v12 = v11->vt->vf14__purecall(v11, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v5 << 3)) = v12;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v3 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v5 << 3)) + ((uint32_t)v3 & 0xfff)) = v4;
        v1->f0x8_64 = v1->f0x8_64 + 1;
        v1 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v13 = v1->f0x8_64;
        v14 = v13 >> 12;
        if (__builtin_expect(!!(v14 >= v1->f0x10_64), 1)) {
            v15 = v1->f0x18_64;
            if (v15 <= v14) {
                v16 = v1->f0x20_64;
                if (v16 == 0) {
                    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v18 = v17->vt->vf14__purecall(v17, v1, 2048, &local_2c);
                } else {
                    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v18 = v19->vt->vf11__purecall(v19, v16, (v15 << 3) + 2048);
                }
                v1->f0x20_64 = v18;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 261;
            v21 = v20->vt->vf14__purecall(v20, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v14 << 3)) = v21;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v13 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v14 << 3)) + ((uint32_t)v13 & 0xfff)) = (uint8_t)(a2 >> 4);
        v22 = a2 >> 12;
    } else {
        v23 = v1->f0x8_64;
        v24 = v23 >> 12;
        if (v24 >= v1->f0x10_64) {
            v25 = v1->f0x18_64;
            if (v25 <= v24) {
                v26 = v1->f0x20_64;
                if (__builtin_expect(!!(v26 == 0), 0)) {
                    v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_2c = 261;
                    v28 = v27->vt->vf14__purecall(v27, v1, 2048, &local_2c);
                } else {
                    v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v28 = v29->vt->vf11__purecall(v29, v26, (v25 << 3) + 2048);
                }
                v1->f0x20_64 = v28;
                v1->f0x18_64 = v1->f0x18_64 + 256;
            }
            v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_2c = 261;
            v31 = v30->vt->vf14__purecall(v30, v1, 4096, &local_2c);
            *(uint64_u *)(v1->f0x20_64 + (v24 << 3)) = v31;
            v1->f0x10_64 = v1->f0x10_64 + 1;
            v23 = v1->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v1->f0x20_64 + (v24 << 3)) + ((uint32_t)v23 & 0xfff)) = v2;
        v22 = a2 >> 4;
    }
    v1->f0x8_64 = v1->f0x8_64 + 1;
    v32 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    v33 = v32->f0x8_64;
    v34 = v33 >> 12;
    if (v34 >= v32->f0x10_64) {
        v35 = v32->f0x18_64;
        if (v35 <= v34) {
            v36 = v32->f0x20_64;
            if (v36 == 0) {
                v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_2c = 261;
                v38 = v37->vt->vf14__purecall(v37, v32, 2048, &local_2c);
            } else {
                v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v38 = v39->vt->vf11__purecall(v39, v36, (v35 << 3) + 2048);
            }
            v32->f0x20_64 = v38;
            v32->f0x18_64 = v32->f0x18_64 + 256;
        }
        v40 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_2c = 261;
        v41 = v40->vt->vf14__purecall(v40, v32, 4096, &local_2c);
        *(uint64_u *)(v32->f0x20_64 + (v34 << 3)) = v41;
        v32->f0x10_64 = v32->f0x10_64 + 1;
        v33 = v32->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v32->f0x20_64 + (v34 << 3)) + ((uint32_t)v33 & 0xfff)) = v22;
    v32->f0x8_64 = v32->f0x8_64 + 1;
    return;
}

void sub_1445a9540(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6, v8, v9, v11, v14, v16, v17, v18, v19, v21, v24, v27, v28, v29, v30, v32,
        v35, v37, v38, v39, v40, v42, v45, v48, v49, v51, v54, v56, v57, v58, v59, v61, v64, v67, v68,
        v69, v70, v72, v75, v77, v80, v81, v82, v83, v85, v88, v89, v90, v91, v93, v96, v100, v101, v102,
        v103, v105, v108, v109, v110, v111, v112, v114, v117;
    struct s_1445a9540_32 *v2, *v15, *v25, *v36, *v55, *v65, *v78, *v97, *v98;
    uint8_t v3, v7, v26, v46, v47, v66, v79, v99;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v31;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v41;
    struct class_14663bde0 *v43;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v50;
    struct class_14663bde0 *v52;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v62;
    struct class_14663bde0 *v63;
    struct class_14663bde0 *v71;
    struct class_14663bde0 *v73;
    struct class_14663bde0 *v74;
    void *v76;
    struct class_14663bde0 *v84;
    struct class_14663bde0 *v86;
    struct class_14663bde0 *v87;
    struct class_14663bde0 *v92;
    struct class_14663bde0 *v94;
    struct class_14663bde0 *v95;
    struct class_14663bde0 *v104;
    struct class_14663bde0 *v106;
    struct class_14663bde0 *v107;
    struct class_14663bde0 *v113;
    struct class_14663bde0 *v115;
    struct class_14663bde0 *v116;
    uint32_t local_34;

    v1 = a3;
    if (!(((a3 + 32) | (a2 + 32)) > 63)) {
        v98 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v99 = ((uint8_t)a2 << 4) | 4;
        v100 = v98->f0x8_64;
        v101 = v100 >> 12;
        if (v101 >= v98->f0x10_64) {
            v102 = v98->f0x18_64;
            if (((a3 + 8192) | (a2 + 8192)) > 0x3fff) {
                v103 = v98->f0x20_64;
                if (__builtin_expect(!!(v6 >= v5), 0)) {
                    v104 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_34 = 261;
                    v105 = v104->vt->vf14__purecall(v104, v98, 2048, &local_34);
                } else {
                    v106 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v105 = v106->vt->vf11__purecall(v106, v103, (v102 << 3) + 2048);
                }
                v98->f0x20_64 = v105;
                v98->f0x18_64 = v98->f0x18_64 + 256;
            }
            v107 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_34 = 261;
            v108 = v107->vt->vf14__purecall(v107, v98, 4096, &local_34);
            *(uint64_u *)(v98->f0x20_64 + (v101 << 3)) = v108;
            v98->f0x10_64 = v98->f0x10_64 + 1;
            v100 = v98->f0x8_64;
        }
        *(uint8_t *)(*(uint64_u *)(v98->f0x20_64 + (v101 << 3)) + ((uint32_t)v100 & 0xfff)) = v99;
        v98->f0x8_64 = v98->f0x8_64 + 1;
        v97 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
        v46 = ((a2 >> 4) & 3) + (v1 << 2);
    } else {
        if (((a3 + 512) | (a2 + 512)) > 1023) {
            v2 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v3 = (uint8_t)a2 << 4;
            v4 = v2->f0x8_64;
            v5 = v2->f0x10_64;
            v6 = v4 >> 12;
            if (((a3 + 8192) | (a2 + 8192)) > 0x3fff) {
                v7 = v3 | 7;
                if (__builtin_expect(!!(v6 >= v5), 1)) {
                    v8 = v2->f0x18_64;
                    if (v8 <= v6) {
                        v9 = v2->f0x20_64;
                        if (v9 == 0) {
                            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_34 = 261;
                            v11 = v10->vt->vf14__purecall(v10, v2, 2048, &local_34);
                        } else {
                            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v11 = v12->vt->vf11__purecall(v12, v9, (v8 << 3) + 2048);
                        }
                        v2->f0x20_64 = v11;
                        v2->f0x18_64 = v2->f0x18_64 + 256;
                    }
                    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_34 = 261;
                    v14 = v13->vt->vf14__purecall(v13, v2, 4096, &local_34);
                    *(uint64_u *)(v2->f0x20_64 + (v6 << 3)) = v14;
                    v2->f0x10_64 = v2->f0x10_64 + 1;
                    v4 = v2->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v2->f0x20_64 + (v6 << 3)) + ((uint32_t)v4 & 0xfff)) = v7;
                v2->f0x8_64 = v2->f0x8_64 + 1;
                v15 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v16 = v15->f0x8_64;
                v17 = v16 >> 12;
                if (v17 >= v15->f0x10_64) {
                    v18 = v15->f0x18_64;
                    if (v18 <= v17) {
                        v19 = v15->f0x20_64;
                        if (v19 == 0) {
                            v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_34 = 261;
                            v21 = v20->vt->vf14__purecall(v20, v15, 2048, &local_34);
                        } else {
                            v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v21 = v22->vt->vf11__purecall(v22, v19, (v18 << 3) + 2048);
                        }
                        v15->f0x20_64 = v21;
                        v15->f0x18_64 = v15->f0x18_64 + 256;
                    }
                    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_34 = 261;
                    v24 = v23->vt->vf14__purecall(v23, v15, 4096, &local_34);
                    *(uint64_u *)(v15->f0x20_64 + (v17 << 3)) = v24;
                    v15->f0x10_64 = v15->f0x10_64 + 1;
                    v16 = v15->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v15->f0x20_64 + (v17 << 3)) + ((uint32_t)v16 & 0xfff)) = (uint8_t)(a2 >> 4);
                v15->f0x8_64 = v15->f0x8_64 + 1;
                v25 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v26 = (a3 << 6) | ((a2 >> 12) & 0x3f);
                v27 = v25->f0x8_64;
                v28 = v27 >> 12;
                if (v28 >= v25->f0x10_64) {
                    v29 = v25->f0x18_64;
                    if (v29 <= v28) {
                        v30 = v25->f0x20_64;
                        if (v30 == 0) {
                            v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_34 = 261;
                            v32 = v31->vt->vf14__purecall(v31, v25, 2048, &local_34);
                        } else {
                            v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v32 = v33->vt->vf11__purecall(v33, v30, (v29 << 3) + 2048);
                        }
                        v25->f0x20_64 = v32;
                        v25->f0x18_64 = v25->f0x18_64 + 256;
                    }
                    v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_34 = 261;
                    v35 = v34->vt->vf14__purecall(v34, v25, 4096, &local_34);
                    *(uint64_u *)(v25->f0x20_64 + (v28 << 3)) = v35;
                    v25->f0x10_64 = v25->f0x10_64 + 1;
                    v27 = v25->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v25->f0x20_64 + (v28 << 3)) + ((uint32_t)v27 & 0xfff)) = v26;
                v25->f0x8_64 = v25->f0x8_64 + 1;
                v36 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
                v37 = v36->f0x8_64;
                v38 = v37 >> 12;
                if (__builtin_expect(!!(v38 >= v36->f0x10_64), 1)) {
                    v39 = v36->f0x18_64;
                    if (v39 <= v38) {
                        v40 = v36->f0x20_64;
                        if (v40 == 0) {
                            v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            local_34 = 261;
                            v42 = v41->vt->vf14__purecall(v41, v36, 2048, &local_34);
                        } else {
                            v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v42 = v43->vt->vf11__purecall(v43, v40, (v39 << 3) + 2048);
                        }
                        v36->f0x20_64 = v42;
                        v36->f0x18_64 = v36->f0x18_64 + 256;
                    }
                    v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    local_34 = 261;
                    v45 = v44->vt->vf14__purecall(v44, v36, 4096, &local_34);
                    *(uint64_u *)(v36->f0x20_64 + (v38 << 3)) = v45;
                    v36->f0x10_64 = v36->f0x10_64 + 1;
                    v37 = v36->f0x8_64;
                }
                *(uint8_t *)(*(uint64_u *)(v36->f0x20_64 + (v38 << 3)) + ((uint32_t)v37 & 0xfff)) = (uint8_t)(a3 >> 2);
                v36->f0x8_64 = v36->f0x8_64 + 1;
                v46 = a3 >> 10;
                goto L_b78;
            }
            v47 = v3 | 6;
            if (v6 >= v5) {
                v48 = v2->f0x18_64;
                if (v48 <= v6) {
                    v49 = v2->f0x20_64;
                    if (v49 == 0) {
                        v50 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 261;
                        v51 = v50->vt->vf14__purecall(v50, v2, 2048, &local_34);
                    } else {
                        v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v51 = v52->vt->vf11__purecall(v52, v49, (v48 << 3) + 2048);
                    }
                    v2->f0x20_64 = v51;
                    v2->f0x18_64 = v2->f0x18_64 + 256;
                }
                v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v54 = v53->vt->vf14__purecall(v53, v2, 4096, &local_34);
                *(uint64_u *)(v2->f0x20_64 + (v6 << 3)) = v54;
                v2->f0x10_64 = v2->f0x10_64 + 1;
                v4 = v2->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v2->f0x20_64 + (v6 << 3)) + ((uint32_t)v4 & 0xfff)) = v47;
            v2->f0x8_64 = v2->f0x8_64 + 1;
            v55 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v56 = v55->f0x8_64;
            v57 = v56 >> 12;
            if (__builtin_expect(!!(v57 >= v55->f0x10_64), 1)) {
                v58 = v55->f0x18_64;
                if (v58 <= v57) {
                    v59 = v55->f0x20_64;
                    if (v59 == 0) {
                        v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 261;
                        v61 = v60->vt->vf14__purecall(v60, v55, 2048, &local_34);
                    } else {
                        v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v61 = v62->vt->vf11__purecall(v62, v59, (v58 << 3) + 2048);
                    }
                    v55->f0x20_64 = v61;
                    v55->f0x18_64 = v55->f0x18_64 + 256;
                }
                v63 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v64 = v63->vt->vf14__purecall(v63, v55, 4096, &local_34);
                *(uint64_u *)(v55->f0x20_64 + (v57 << 3)) = v64;
                v55->f0x10_64 = v55->f0x10_64 + 1;
                v56 = v55->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v55->f0x20_64 + (v57 << 3)) + ((uint32_t)v56 & 0xfff)) = (uint8_t)(a2 >> 4);
            v55->f0x8_64 = v55->f0x8_64 + 1;
            v65 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v66 = ((a2 >> 12) & 3) + (v1 << 2);
            v67 = v65->f0x8_64;
            v68 = v67 >> 12;
            if (v68 >= v65->f0x10_64) {
                v69 = v65->f0x18_64;
                if (v69 <= v68) {
                    v70 = v65->f0x20_64;
                    if (v70 == 0) {
                        v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 261;
                        v72 = v71->vt->vf14__purecall(v71, v65, 2048, &local_34);
                    } else {
                        v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v72 = v73->vt->vf11__purecall(v73, v70, (v69 << 3) + 2048);
                    }
                    v65->f0x20_64 = v72;
                    v65->f0x18_64 = v65->f0x18_64 + 256;
                }
                v74 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v75 = v74->vt->vf14__purecall(v74, v65, 4096, &local_34);
                *(uint64_u *)(v65->f0x20_64 + (v68 << 3)) = v75;
                v67 = v65->f0x8_64;
                v65->f0x10_64 = v65->f0x10_64 + 1;
            }
            v76 = (void *)v65->f0x20_64;
            v77 = (uint32_t)v67 & 0xfff;
            v46 = a3 >> 6;
        } else {
            v78 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v79 = ((uint8_t)a2 << 4) | 5;
            v80 = v78->f0x8_64;
            v81 = v80 >> 12;
            if (__builtin_expect(!!(v81 >= v78->f0x10_64), 1)) {
                v82 = v78->f0x18_64;
                if (v82 <= v81) {
                    v83 = v78->f0x20_64;
                    if (v83 == 0) {
                        v84 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 261;
                        v85 = v84->vt->vf14__purecall(v84, v78, 2048, &local_34);
                    } else {
                        v86 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v85 = v86->vt->vf11__purecall(v86, v83, (v82 << 3) + 2048);
                    }
                    v78->f0x20_64 = v85;
                    v78->f0x18_64 = v78->f0x18_64 + 256;
                }
                v87 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v88 = v87->vt->vf14__purecall(v87, v78, 4096, &local_34);
                *(uint64_u *)(v78->f0x20_64 + (v81 << 3)) = v88;
                v78->f0x10_64 = v78->f0x10_64 + 1;
                v80 = v78->f0x8_64;
            }
            *(uint8_t *)(*(uint64_u *)(v78->f0x20_64 + (v81 << 3)) + ((uint32_t)v80 & 0xfff)) = v79;
            v78->f0x8_64 = v78->f0x8_64 + 1;
            v65 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
            v66 = (a3 << 6) | ((a2 >> 4) & 0x3f);
            v89 = v65->f0x8_64;
            v68 = v89 >> 12;
            if (v68 >= v65->f0x10_64) {
                v90 = v65->f0x18_64;
                if (v90 <= v68) {
                    v91 = v65->f0x20_64;
                    if (v91 == 0) {
                        v92 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_34 = 261;
                        v93 = v92->vt->vf14__purecall(v92, v65, 2048, &local_34);
                    } else {
                        v94 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v93 = v94->vt->vf11__purecall(v94, v91, (v90 << 3) + 2048);
                    }
                    v65->f0x20_64 = v93;
                    v65->f0x18_64 = v65->f0x18_64 + 256;
                }
                v95 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v96 = v95->vt->vf14__purecall(v95, v65, 4096, &local_34);
                *(uint64_u *)(v65->f0x20_64 + (v68 << 3)) = v96;
                v65->f0x10_64 = v65->f0x10_64 + 1;
                v89 = v65->f0x8_64;
            }
            v76 = (void *)v65->f0x20_64;
            v77 = (uint32_t)v89 & 0xfff;
            v46 = a3 >> 2;
        }
        *(uint8_t *)(*(uint64_u *)(((char *)(v76)) + (v68 << 3)) + v77) = v66;
        v65->f0x8_64 = v65->f0x8_64 + 1;
    L_b78:
        v97 = ((struct s_1445a4580_32 *)(*(ptr_u *)a1));
    }
    v109 = v97->f0x8_64;
    v110 = v109 >> 12;
    if (v110 >= v97->f0x10_64) {
        v111 = v97->f0x18_64;
        if (v111 <= v110) {
            v112 = v97->f0x20_64;
            if (v112 == 0) {
                v113 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_34 = 261;
                v114 = v113->vt->vf14__purecall(v113, v97, 2048, &local_34);
            } else {
                v115 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v114 = v115->vt->vf11__purecall(v115, v112, (v111 << 3) + 2048);
            }
            v97->f0x20_64 = v114;
            v97->f0x18_64 = v97->f0x18_64 + 256;
        }
        v116 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_34 = 261;
        v117 = v116->vt->vf14__purecall(v116, v97, 4096, &local_34);
        *(uint64_u *)(v97->f0x20_64 + (v110 << 3)) = v117;
        v97->f0x10_64 = v97->f0x10_64 + 1;
        v109 = v97->f0x8_64;
    }
    *(uint8_t *)(*(uint64_u *)(v97->f0x20_64 + (v110 << 3)) + ((uint32_t)v109 & 0xfff)) = v46;
    v97->f0x8_64 = v97->f0x8_64 + 1;
    return;
}

int32_t sub_1445a9e40(struct s_1445a9e40_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v4, v8, v11, v12, v14, v15, v16;
    uint32_t v3, v5, v6, v7, v13;
    int8_t v9, v10;
    uint8_t local_58[43];
    uint32_t local_24;

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    v2 = sub_1445a5470(v1, a2, &local_24);
    v3 = local_24;
    if (__builtin_expect(!!(v3 < 2), 0)) {
        return 0;
    }
    v4 = (uint32_t)v2 + a2;
    v5 = v3 >> 1;
    v6 = 0;
    for (;;) {
        v7 = v5 - 1;
        v8 = (uint32_t)(v4 + 1);
        v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v4 >> 12) << 3)) + ((uint32_t)v4 & 0xfff));
        *(uint8_t *)&local_58[42] = v9;
        v10 = *(uint8_t *)(g_146639030 + ((uint32_t)v9 & 0xf));
        v11 = v10 + (uint32_t)(v10 == 0);
        v12 = 0;
        do {
            v13 = v8 + v12;
            *(uint8_t *)(local_58 + v12 + 43) = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff));
            v12 = v12 + 1;
        } while (v11 != v12);
        v14 = (uint64_t)v10 + 1;
        v15 = 0;
        do {
            v16 = v15 + 1;
            v6 = *(uint8_t *)(local_58 + v15 + 42) ^ (v6 * 33);
            v15 = v16;
        } while (v14 != v15);
        if (v5 != 1) {
            v4 = (uint32_t)(v4 + v10 + 1);
            v5 = v7;
        } else {
            break;
        }
    }
    return v6;
}

int8_t sub_1445a9f20(struct s_1445a9f20_0 *a1, uint32_t a2, struct s_1445a9f20_2 *a3, uint32_t a4)
{
    void *v1, *v3;
    uint64_t v2, v4, v6, v8, v10, v13, v14, v17, v19, v20, v22, v23;
    uint32_t v5, v7, v9, v15, v21;
    uint8_t v11, v12, v16, v18;
    uint8_t local_88[44];
    uint8_t local_5c;
    uint8_t local_52;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    v2 = sub_1445a5470(v1, a2, &local_44);
    v3 = *(ptr_u *)(a3->f0x18_64 + 32);
    v4 = sub_1445a5470(v3, a4, &local_48);
    v5 = local_44;
    if (v5 != local_48) {
        return 0;
    }
    if (v5 < 2) {
        return 1;
    }
    v6 = (uint32_t)v2 + a2;
    v7 = v5 >> 1;
    v8 = (uint32_t)v4 + a4;
    for (;;) {
        v9 = v7 - 1;
        v10 = (uint32_t)(v6 + 1);
        v11 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v6 >> 12) << 3)) + ((uint32_t)v6 & 0xfff));
        local_52 = v11;
        v12 = *(uint8_t *)(g_146639030 + ((uint32_t)v11 & 0xf));
        v13 = v12 + (uint32_t)(v12 == 0);
        v14 = 0;
        do {
            v15 = v10 + v14;
            *(uint8_t *)(local_88 + v14 + 55) = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v15 >> 12) << 3)) + (v15 & 0xfff));
            v14 = v14 + 1;
        } while (v13 != v14);
        v16 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v8 >> 12) << 3)) + ((uint32_t)v8 & 0xfff));
        v17 = (uint32_t)(v8 + 1);
        local_5c = v16;
        v18 = *(uint8_t *)(g_146639030 + ((uint32_t)v16 & 0xf));
        v19 = v18 + (uint32_t)(v18 == 0);
        v20 = 0;
        do {
            v21 = v17 + v20;
            *(uint8_t *)(local_88 + v20 + 45) = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v21 >> 12) << 3)) + (v21 & 0xfff));
            v20 = v20 + 1;
        } while (v19 != v20);
        if (v12 != v18) {
            return 0;
        }
        v22 = (uint64_t)v12 + 1;
        v23 = memcmp(&local_52, &local_5c, v22);
        if ((uint32_t)v23 != 0) {
            return 0;
        }
        if (v7 != 1) {
            v6 = (uint32_t)v22 + (uint32_t)v6;
            v7 = v9;
            v8 = (uint32_t)(v8 + v18 + 1);
        } else {
            break;
        }
    }
    return 1;
}

void sub_1445aa0a0(void *a1, void *a2)
{
    struct s_1445aa0a0_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35, v38, v39, v40,
        v41, v43, v46, v48, v50, v51, v54;
    void *v4, *v24, *v36, *v42, *v44, *v45, *v47, *v49, *v52, *v53;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    uint32_t v37;
    struct class_14663bde0 *v55;
    uint64_t local_88;
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 261;
        v17 = (struct s_1445aa0a0_32 *)v16->vt->vf10__purecall(v16, (v7 << 5) | 0x10, &local_7c);
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = ((char *)((void *)v17)) + 112;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 64) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = ((char *)(v24)) + 128;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        v34 = 0;
        do {
            v35 = *(uint64_u *)a1 + (v34 << 5);
            v36 = (void *)(v35 + 16);
            if (*(uint64_u *)v36 == -2) goto continue_b52;
            v37 = *(uint32_u *)(v35 + 40);
            if (v17 == NULL) {
                v38 = 8;
                sub_1445aa0a0(&local_88, ((void *)(v38)));
                v17 = (struct s_1445aa0a0_32 *)local_88;
            } else {
                v39 = v17->f0x8_64;
                if (v17->f0x0_64 * 5 > (v39 << 2) + 4) {
                    v40 = (v39 + 1) << 1;
                    sub_1445aa0a0(&local_88, ((void *)(v40)));
                    v17 = (struct s_1445aa0a0_32 *)local_88;
                }
            }
            v41 = v17->f0x8_64;
            v17->f0x0_64 = v17->f0x0_64 + 1;
            v42 = (void *)(v35 + 32);
            v43 = v37 & (uint32_t)v41;
            v44 = ((char *)((void *)v17)) + (v43 << 5);
            v45 = ((char *)(v44)) + 16;
            v46 = *(uint64_u *)v45;
            if (v46 != -2) {
                v47 = ((char *)((void *)v17)) + 16;
                v48 = v43;
                do {
                    v48 = (v48 + 1) & v41;
                    v49 = ((char *)(v47)) + (v48 << 5);
                } while (*(uint64_u *)v49 != -2);
                v50 = *(uint64_u *)(((char *)(v44)) + 24);
                if (v50 != v43) {
                    v51 = v50;
                    do {
                        v52 = ((char *)(v47)) + (v51 << 5);
                        v51 = *(uint64_u *)v52;
                    } while (v51 != v43);
                    *(uint64_u *)v49 = v46;
                    *(uint64_u *)(((char *)(v49)) + 8) = v50;
                    v53 = ((char *)(v44)) + 32;
                    *(uint128_u *)(((char *)(v49)) + 16) = *(uint128_u *)v53;
                    *(uint64_u *)v52 = v48;
                    v48 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v49 = v46;
                    *(uint64_u *)(((char *)(v49)) + 8) = v43;
                    v53 = ((char *)(v44)) + 32;
                    *(uint128_u *)(((char *)(v49)) + 16) = *(uint128_u *)v53;
                }
                *(uint64_u *)v45 = v48;
                *(uint128_u *)v53 = *(uint128_u *)v42;
            } else {
                *(uint64_u *)v45 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v44)) + 24) = 0;
                *(uint128_u *)(((char *)(v44)) + 32) = *(uint128_u *)v42;
            }
            *(uint64_u *)(((char *)(v44)) + 24) = v43;
            *(uint64_u *)v36 = 0xfffffffffffffffe;
        continue_b52:
            v34 = v34 + 1;
        } while (v34 <= v33);
        v54 = *(uint64_u *)a1;
        if (v54 != 0) {
            v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v55->vt->vf12__purecall(v55, v54);
        }
        *(ptr_u *)a1 = v17;
    }
    return;
}

int32_t sub_1445aa4c0(struct s_1445aa4c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (uint32_t)sub_1445aa5c0(a1, a2);
    if (v1 <= a2) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)(a1->f0x18_64 + 32);
        v2 = 0;
        v4 = a2;
        do {
            v5 = v4 + 1;
            v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + (v4 >> 12 << 3)) + ((uint32_t)v4 & 0xfff)) ^ (v2 * 33);
            v4 = v5;
        } while (v1 != v4);
    }
    return v2;
}

int8_t sub_1445aa520(struct s_1445aa520_0 *a1, uint32_t a2, struct s_1445aa520_2 *a3, uint32_t a4)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v8, v9;
    uint8_t v4, v11, v12;
    void *v5, *v6, *v10;

    v1 = sub_1445aa5c0(a1, a2);
    v2 = (uint32_t)sub_1445aa5c0(a3, a4) - a4;
    v3 = (uint32_t)v1 - a2;
    if (v3 != v2) {
        v4 = 0;
    } else {
        if ((uint32_t)v1 <= a2) {
            return 1;
        }
        v5 = *(ptr_u *)(a1->f0x18_64 + 32);
        v6 = *(ptr_u *)(a3->f0x18_64 + 32);
        v7 = a2;
        v8 = a4;
        v9 = v3;
        do {
            v10 = *(ptr_u *)(((char *)(v5)) + (v7 >> 12 << 3));
            v11 = *(uint8_t *)(((char *)(v10)) + ((uint32_t)v7 & 0xfff));
            v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff));
            v4 = v11 == v12;
            if (v11 != v12) {
                return v4;
            }
            v7 = v7 + 1;
            v8 = v8 + 1;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    return v4;
}

int32_t sub_1445aa5c0(struct s_1445aa5c0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v15, v16, v20, v21, v22, v28;
    uint64_t v4, v6, v14, v17, v18, v19, v23, v26, v27;
    uint8_t v9, v24, v25;
    uint8_t local_68[40];
    uint8_t local_40[7];

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    v2 = (uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)a2 >> 12) << 3)) + ((uint32_t)a2 & 0xfff)) & 1;
    v3 = v2 + a2 + 1;
    v4 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) & 1) + (uint64_t)(v2 + (uint32_t)a2);
    v5 = v4 + 2;
    v6 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)) & 1) + (uint64_t)(uint32_t)(v4 + 1);
    v7 = v6 + 2;
    v8 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)) & 1) + (uint64_t)(uint32_t)(v6 + 1) + 2;
    v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff));
    v10 = (uint32_t)v9 >> 1;
    if (!((v9 & 1) == 0)) {
        v13 = v8 + 1;
        v11 = 2;
        v12 = v10 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 7);
    } else {
        v11 = 1;
        v12 = v10;
    }
    v14 = v11 + v8;
    if (v12 == 0) {
        return v14;
    }
    do {
        v15 = (uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v14 >> 12) << 3)) + ((uint32_t)v14 & 0xfff)) & 1;
        v16 = v15 + v14 + 1;
        v17 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff)) & 1) + (uint64_t)(v15 + (uint32_t)v14);
        v18 = (uint32_t)(v17 + 1);
        v19 = sub_1445a5470(v1, (uint32_t)(v17 + 2), local_40);
        v20 = *(uint32_u *)local_40;
        v14 = (uint32_t)(v19 + v18 + 1);
        if ((((v20 == 0) | (uint8_t)v20) & 1) != 0) goto continue_b9;
        v21 = v20 >> 1;
        for (;;) {
            v22 = v21 - 1;
            v23 = (uint32_t)(v14 + 1);
            v24 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v14 >> 12) << 3)) + ((uint32_t)v14 & 0xfff));
            *(uint8_t *)&local_40[6] = v24;
            v25 = *(uint8_t *)(g_146639030 + ((uint32_t)v24 & 0xf));
            v26 = v25 + (uint32_t)(v25 == 0);
            v27 = 0;
            do {
                v28 = v23 + v27;
                *(uint8_t *)(local_68 + v27 + 47) = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v28 >> 12) << 3)) + (v28 & 0xfff));
                v27 = v27 + 1;
            } while (v26 != v27);
            v14 = (uint32_t)(v14 + v25 + 1);
            if (v21 != 1) {
                v21 = v22;
            } else {
                break;
            }
        }
    continue_b9:
        v12 = v12 - 1;
    } while (v12 != 0);
    return v14;
}

struct class_1466386c0 *class_1466386c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_1466386c0_vtbl *)((void *)&g_1466386c0));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

struct class_146635bb0 *class_146635bb0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146638570 *)((struct class_146638570 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int32_t class_146635bb0::vf2(uint16_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3;
    int32_t v6, v8, v9, v10;

    v1 = this->f0x78_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = this->f0x7c_32;
    v3 = *(ptr_u *)(this->f0x70_64 + 32);
    v4 = (uint32_t)(v1 - 1);
    v5 = 0;
    for (;;) {
        v6 = (uint32_t)(v4 + v5) >> 1;
        v7 = v2 + ((uint64_t)v6 << 3);
        v8 = v7 + 1;
        v9 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)((uint32_t)v7 >> 12) << 3)) + ((uint32_t)v7 & 0xfff));
        v10 = a2;
        if (v9 == v10) break;
        if (v9 > v10) {
            v4 = v6 - 1;
        } else {
            v5 = v6 + 1;
        }
        if ((int32_t)v5 > (int32_t)v4) {
            return 0xffffffff;
        }
    }
    return v6;
}

uint128_t class_146635bb0::vf3(uint64_t a2)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!((uint16_t)a2 == 0xffff || this->f0x78_32 <= (uint32_t)a2), 0)) {
        return this->vt->vf21(this);
    }
    v1 = *(ptr_u *)(this->f0x70_64 + 32);
    v2 = this->f0x7c_32 + (a2 << 3);
    v3 = v2 + 2;
    v4 = v2 + 3;
    return insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 24)) >> 16) * 1024.0f / (float)(int64_t)(uint64_t)this->f0xa4_32), 0, 32);
}

float class_146635bb0::vf4(uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v7, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v3, v5, v6, v8;
    void *v4;
    bool v14;
    float v17;

    v1 = this->f0x80_32;
    v2 = this->f0xa4_32;
    if (v1 < 1) {
        return 0.0f / (float)(int64_t)(uint64_t)v2;
    }
    v3 = this->f0x84_32;
    v4 = *(ptr_u *)(this->f0x70_64 + 32);
    v5 = (uint32_t)(v1 - 1);
    v6 = 0;
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = v3 + ((uint64_t)(v7 * 3) << 1);
        v9 = v8 + 1;
        v10 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v8 >> 12) << 3)) + ((uint32_t)v8 & 0xfff));
        v11 = v8 + 2;
        v12 = v8 + 3;
        v13 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v11 >> 12) << 3)) + (v11 & 0xfff));
        v14 = v10 != a2;
        if (!v14 && v13 == a3) {
            v15 = (uint32_t)v8 + 4;
            v16 = (uint32_t)v8 + 5;
            v17 = (float)((int32_t)(((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v15 >> 12) << 3)) + (v15 & 0xfff)) << 16) | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff)) << 24)) >> 16) * 1024.0f;
            return v17 / (float)(int64_t)(uint64_t)v2;
        }
        if ((uint8_t)(v14 ? (uint32_t)(v10 > a2) : (uint32_t)(v13 > a3)) != 0) {
            v5 = v7 - 1;
        } else {
            v6 = v7 + 1;
        }
    } while ((int32_t)v6 <= (int32_t)v5);
    return 0.0f / (float)(int64_t)(uint64_t)v2;
}

uint128_t class_146635bb0::vf5(uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v5, v6, v7, v8, v12, v13;
    uint64_t v2, v4;
    void *v3, *v11;
    int16_t v9, v10, v14, v15;
    uint8_t local_60[20];

    if (__builtin_expect(!!((uint16_t)a2 == 0xffff || this->f0x78_32 <= a2), 0)) {
        return this->vt->vf21(this);
    }
    v1 = this->f0xa4_32;
    sub_140092750(local_60, this->f0x70_64);
    v2 = this->f0x70_64 + 32;
    v3 = *(ptr_u *)v2;
    v4 = this->f0x7c_32 + ((uint64_t)a2 << 3);
    v5 = v4 + 4;
    v6 = v4 + 5;
    v8 = v4 + 7;
    v7 = v4 + 6;
    sub_1445ac090(((struct s_1445ab830_3 *)(local_60)), ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)))));
    v9 = *(uint16_u *)&local_60[12];
    v10 = *(uint16_u *)&local_60[16];
    if (v9 >= v10 || *(int16_u *)&local_60[14] >= *(int16_u *)&local_60[18]) {
        v12 = (uint32_t)v4 + 2;
        v11 = *(ptr_u *)v2;
        v13 = (uint32_t)v4 + 3;
        v14 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff));
        v15 = 0;
    } else {
        v14 = v10;
        v15 = v9;
    }
    return insert128(xmm0, as_u32((float)(v14 - (int32_t)v15) * 1024.0f / (float)(int64_t)(uint64_t)v1), 0, 32);
}

uint128_t class_146635bb0::vf6(uint32_t a2)
{
    uint128_t xmm0;
    int64_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7, v8;
    uint8_t v5;
    int16_t v9, v10, v11;
    uint128_t v12;
    uint8_t local_50[20];

    if ((uint16_t)a2 == 0xffff || this->f0x78_32 <= a2) {
        return this->vt->vf22(this);
    }
    v1 = this->f0xa4_32;
    sub_140092750(local_50, this->f0x70_64);
    v2 = *(ptr_u *)(this->f0x70_64 + 32);
    v3 = this->f0x7c_32 + ((uint64_t)a2 << 3);
    v4 = v3 + 4;
    v5 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff));
    v6 = v3 + 5;
    v8 = v3 + 7;
    v7 = v3 + 6;
    ((void (*)(FD_ANYARGS))sub_1445ac090)(local_50, ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff)) << 8) | v5)), v5, v5);
    v9 = *(uint16_u *)&local_50[12];
    v10 = *(uint16_u *)&local_50[14];
    v11 = *(uint16_u *)&local_50[18];
    if (v10 < v11) {
        v12 = insert128(xmm0, as_u32((float)(v11 - (int32_t)v10) * 1024.0f), 0, 32);
    } else {
        v12 = 0;
    }
    if (v9 >= *(int16_u *)&local_50[16]) {
        v12 = 0;
    }
    return insert128(v12, as_u32(as_f32((uint32_t)v12) / (float)v1), 0, 32);
}

void *class_146635bb0::vf7(uint32_t a2, void *a3)
{
    uint128_t xmm0;
    uint128_t v1, v2, v3, v20;
    uint64_t v4, v6, v14;
    void *v5, *v17;
    uint32_t v7, v8, v9, v10, v11, v18, v19;
    uint16_t v12, v13, v15, v16;
    uint8_t local_78[20];

    if ((uint16_t)a2 == 0xffff || this->f0x78_32 <= a2) {
        *(uint64_u *)a3 = 0;
        v1 = this->vt->vf22(this);
        v2 = this->vt->vf21(this);
        v3 = 0;
    } else {
        sub_140092750(local_78, this->f0x70_64);
        v4 = this->f0x70_64 + 32;
        v5 = *(ptr_u *)v4;
        v6 = this->f0x7c_32 + ((uint64_t)a2 << 3);
        v7 = v6 + 4;
        v8 = v6 + 5;
        v10 = v6 + 7;
        v9 = v6 + 6;
        sub_1445ac090(((struct s_1445ab830_3 *)(local_78)), ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v10 >> 12) << 3)) + (v10 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff)))));
        v11 = *(uint32_u *)&local_78[12];
        v12 = *(uint16_u *)&local_78[16];
        v13 = *(uint16_u *)&local_78[18];
        if (__builtin_expect(!!((((int16_t)v11 < v12) & ((int16_t)(uint16_t)(v11 >> 16) < v13)) != 0), 0)) {
            v14 = v11;
            v15 = v13;
            v16 = v12;
        } else {
            v18 = (uint32_t)v6 + 2;
            v17 = *(ptr_u *)v4;
            v19 = (uint32_t)v6 + 3;
            v14 = 0;
            v15 = 0;
            v16 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)(v19 >> 12) << 3)) + (v19 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)(v18 >> 12) << 3)) + (v18 & 0xfff));
        }
        v2 = insert128(xmm0, as_u32((float)(int32_t)v16), 0, 32);
        v3 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(v14)), u128(0x4480000044800000, 0x4480000044800000));
        v1 = insert128(xmm0, as_u32((float)(int32_t)v15), 0, 32);
    }
    v20 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)this->f0xa4_32);
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v3, insert128(v2, as_u32(as_f32((uint32_t)v2) * 1024.0f), 0, 32), 0, 1, 4, 3), insert128(v1, as_u32(as_f32((uint32_t)v1) * 1024.0f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v20, v20, 0, 0, 0, 0));
    return a3;
}

int32_t class_146635bb0::vf15(uint32_t a2, uint64_t a3, struct s_1445ab320_2 *a4)
{
    return this->sub_1445ab320(a2, a4);
}

int32_t class_146635bb0::vf17(uint64_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;

    if (this->f0x78_32 <= (uint32_t)a2) {
        v1 = 0xffffffff;
    } else {
        v2 = *(ptr_u *)(this->f0x70_64 + 32);
        v3 = this->f0x7c_32 + (a2 << 3);
        v4 = v3 + 1;
        v1 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)((uint32_t)v3 >> 12) << 3)) + ((uint32_t)v3 & 0xfff));
    }
    return v1;
}

int32_t class_146635bb0::vf18()
{
    return this->f0xb8_32;
}

int8_t class_146635bb0::vf19()
{
    return this->f0xb8_32 != 0;
}

struct s_140343780_0 *class_146635bb0::vf20(struct s_140343780_0 *a2)
{
    sub_1445aafa0(a2, this);
    return a2;
}

void sub_1445aafa0(struct s_141725940_0 *a1, struct class_146635bb0 *a2)
{
    uint8_t v1, v13;
    uint64_t v2, v3, v4, v5, v8, v11, v14, v17, v18, v19, v20, v21, v28, v29, v31, v32;
    void *v6, *v10, *v25;
    int32_t v7, v12, v15, v16, v24, v26, v27;
    struct s_1445aafa0_32 *v9;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v23;
    uint16_t v30;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v34;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v36;
    struct class_14663bde0 *v37;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[24];
    uint32_t local_44;

    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf18)(a2)   != 0) {
        local_78 = (uint64_t)a1;
        *(uint64_u *)local_70 = 0;
        v1 = 0;
        v2 = 1;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        for (;;) {
            v8 = a2->f0x7c_32;
            v9 = (struct s_1445aafa0_32 *)a2->f0x70_64;
            if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
                v10 = (void *)v9->f0x20_64;
                v11 = v2 + v8;
                v12 = v11 - 1;
                v13 = *(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff));
                v14 = (uint32_t)v11 >> 12;
                v15 = (uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + (v14 << 3)) + ((uint32_t)v11 & 0xfff)) << 8;
                v16 = v15 + (uint64_t)v13 - 1;
                if (v16 == (uint16_t)v3) {
                    *(uint64_u *)&local_68[8] = v4;
                    *(uint64_u *)&local_68[16] = v5;
                    *(ptr_u *)local_68 = v6;
                    v17 = v16;
                    v18 = 4095;
                    v3 = v13 | v15;
                    goto continue_b20;
                }
                v19 = v4 + 1;
                if (v4 != -1) {
                    if (v5 < v19) {
                        v20 = (v19 >> 2) + v19;
                        if (v5 != v20) {
                            if (v20 == 0) break;
                            v5 = (v20 + 3) & 0xfffffffffffffffc;
                            v21 = v5 << 2;
                            if (v6 == NULL) {
                                v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 2;
                                v6 = (void *)v22->vt->vf10__purecall(v22, v21, &local_44, 4095);
                            } else {
                                v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v6 = (void *)v23->vt->vf11__purecall(v23, v6, v21, 4095);
                            }
                        }
                    }
                } else if (v5 >> 1 > v19) {
                    if (v5 != 0) break;
                    v5 = 0;
                }
                *(uint32_u *)(((char *)(v6)) + (v19 << 2) - 4) = ((uint32_t)(uint16_t)v3 << 16) | *(uint16_u *)local_70;
                if (v7 >= ((uint32_t (*)(FD_ANYARGS))a2->vt->vf18)(a2)) {
                    a1 = (struct s_141725940_0 *)local_78;
                    goto L_b29;
                }
                v4 = v19;
                v8 = a2->f0x7c_32;
                v9 = (struct s_1445aafa0_32 *)a2->f0x70_64;
            }
            *(uint64_u *)&local_68[8] = v4;
            *(uint64_u *)&local_68[16] = v5;
            *(ptr_u *)local_68 = v6;
            v24 = v8 + v2 - 1;
            v25 = (void *)v9->f0x20_64;
            v26 = (uint32_t)v8 + (uint32_t)v2;
            v14 = v26 >> 12;
            v17 = v26 & 0xfff;
            v3 = ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v25)) + (v14 << 3)) + v17) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(v25)) + ((uint64_t)(v24 >> 12) << 3)) + (v24 & 0xfff));
            *(uint64_u *)local_70 = v3;
            v18 = 4095;
            v1 = 1;
        continue_b20:
            v27 = v7 + 1;
            if (v27 >= ((uint32_t (*)(FD_ANYARGS))a2->vt->vf18)(a2, v17, v14, v18)) {
                *(uint64_u *)&local_68[8] = v4;
                *(uint64_u *)&local_68[16] = v5;
                *(ptr_u *)local_68 = v6;
                if ((v1 & 1) == 0) {
                    a1 = (struct s_141725940_0 *)local_78;
                    goto L_b43;
                }
                v28 = v4 + 1;
                if (v4 != -1) {
                    if (v5 < v28) {
                        v29 = (v28 >> 2) + v28;
                        if (v5 != v29) {
                            v30 = *(uint64_u *)local_70;
                            if (v29 == 0) goto L_b24;
                            v31 = (v29 + 3) & 0xfffffffffffffffc;
                            v32 = v31 << 2;
                            if (v6 == NULL) {
                                v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                local_44 = 2;
                                v6 = (void *)v33->vt->vf10__purecall(v33, v32, &local_44);
                            } else {
                                v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v6 = (void *)v34->vt->vf11__purecall(v34, v6, v32);
                            }
                            goto L_b39;
                        }
                    }
                    v30 = *(uint64_u *)local_70;
                    a1 = (struct s_141725940_0 *)local_78;
                    goto L_b42;
                }
                v30 = *(uint64_u *)local_70;
                if (v5 >> 1 > v28) {
                L_b24:
                    if (v6 == NULL) {
                        v31 = 0;
                        v6 = NULL;
                        goto L_b40;
                    }
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v35->vt->vf12__purecall(v35, v6);
                    v6 = NULL;
                    v31 = 0;
                L_b39:
                    *(ptr_u *)local_68 = v6;
                L_b40:
                    *(uint64_u *)&local_68[16] = v31;
                }
                a1 = (struct s_141725940_0 *)local_78;
            L_b42:
                *(uint64_u *)&local_68[8] = v28;
                *(uint32_u *)(((char *)(v6)) + (v28 << 2) - 4) = v30 | ((uint32_t)v3 << 16);
                v6 = *(ptr_u *)local_68;
                goto L_b43;
            }
            v2 = (uint32_t)v2 + 8;
            v7 = v27;
        }
        v36 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v36->vt->vf12__purecall(v36, v6, v14, 4095);
        __trap("bp");
    }
    v19 = 0;
    v5 = 0;
    v6 = NULL;
L_b29:
    *(uint64_u *)&local_68[8] = v19;
    *(uint64_u *)&local_68[16] = v5;
    *(ptr_u *)local_68 = v6;
L_b43:
    sub_1445a20b0(((struct s_140007210_32 *)(local_68)));
    sub_1445a20c0(a1, ((struct s_140045f20_0 *)(local_68)));
    if (v6 != NULL) {
        v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v37->vt->vf12__purecall(v37, v6);
    }
    return;
}

int32_t class_146635bb0::sub_1445ab320(uint32_t a2, struct s_1445ab320_2 *a3)
{
    uint32_t v1, v2, v8, v25, v26, v27, v28, v30, v31, v32, v34;
    uint64_t v3, v4, v29, v33, v36, v37, v38, v39, v40, v41, v43, v44;
    struct class_14663bde0 *v5;
    float v6, v7, v9, v10, v12, v13, v19, v20;
    uint128_t v11, v16, v17, v18, v21, v22, v23, v24;
    int32_t v14, v15;
    struct s_1445ab320_33 *v35;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v45;
    struct class_14663bde0 *v46;
    uint32_t local_15c;
    uint8_t local_158[12];
    uint8_t local_148[20];
    uint8_t local_128[36];
    uint8_t local_f8[48];

    if (__builtin_expect(!!(this->f0x78_32 <= a2), 1)) {
        v1 = 0;
    } else {
        sub_140092750(local_128, ((uint64_t)(((char *)((void *)this)) + 56)));
        sub_1445ab830(((void *)(*(uint64_u *)(this->f0x70_64 + 32))), this->f0x7c_32, a2, ((struct s_1445ab830_3 *)(local_128)));
        v2 = this->f0xa4_32;
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v3 = a3->f0x68_64;
        local_15c = v2;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (a3->f0x70_64 >= 2) {
                v4 = a3->f0x60_64;
                if (v4 != 0) {
                    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v5->vt->vf12__purecall(v5, v4);
                    a3->f0x60_64 = 0;
                }
                a3->f0x70_64 = 0;
            }
        }
        a3->f0x68_64 = 0;
        if (*(uint32_u *)&local_128[28] != 0) {
            v6 = 1.0f / (float)(int64_t)(uint64_t)local_15c;
            v7 = v6 * 1024.0f;
            do {
                v8 = a3->f0x2c_32;
                v9 = (float)((int32_t)(*(uint32_u *)&local_128[24] << 10) / (int32_t)local_15c);
                v10 = (float)*(int32_u *)&local_128[20] * v7;
                sub_140092750(local_148, a3->f0x10_64);
                *(uint32_u *)&local_148[8] = v8;
                sub_140727850(((struct s_140727850_0 *)(local_148)), ((struct s_140612660_35 *)(local_f8)), 1, 1, 0, 0, v10, v9);
                if (*(uint32_u *)&local_128[32] == 0) goto continue_b17;
                v11 = *(uint64_u *)&local_f8[12];
                do {
                    sub_1445ab930(((struct s_1445ab930_0 *)(local_128)), ((struct s_14010ff10_33 *)(local_148)));
                    if (*(uint32_u *)local_148 != 2) {
                        v12 = a3->f0x2c_f32;
                        v13 = v12 * 1024.0f * v6;
                        v14 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[8]);
                        v15 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[4]);
                        v16 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[12]);
                        sub_140092750(local_158, a3->f0x10_64);
                        *(float_u *)&local_158[8] = v12;
                        v17 = v_ftosi_rtz32x4(v_fmul32x4(v16, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
                        v18 = v_sub32x4(v17, v11);
                        sub_140727e30(local_158, v15 - (uint32_t)v11, v14 - (uint32_t)(v11 >> 32), (uint32_t)v18, (uint32_t)(v18 >> 32));
                        v11 = v17;
                    } else {
                        v19 = a3->f0x2c_f32;
                        v20 = v19 * v7;
                        v21 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[4]);
                        sub_140092750(local_158, a3->f0x10_64);
                        *(float_u *)&local_158[8] = v19;
                        v22 = v_ftosi_rtz32x4(v_fmul32x4(v21, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
                        v23 = v_eq32x4(v22, v11);
                        v24 = v_sub32x4(v22, v11);
                        if (__builtin_expect(!!(((uint8_t)(v23 >> 32) & 1) != 0), 0)) {
                            sub_140727270(local_158, (uint32_t)v24);
                            v11 = v22;
                        } else if (((uint8_t)v23 & 1) != 0) {
                            sub_1407274f0(local_158, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        } else {
                            sub_140726870(local_158, (uint32_t)v24, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        }
                    }
                } while (*(uint32_u *)&local_128[32] != 0);
                *(uint64_u *)&local_f8[12] = v11;
                v25 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                v26 = *(uint32_u *)&local_f8[4];
                v27 = *(uint32_u *)&local_f8[8];
                *(uint32_u *)&local_158[8] = v25;
                v28 = v26 - (uint32_t)v11;
                if (__builtin_expect(!!(v26 != (uint32_t)v11), 0)) {
                    v29 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 != (uint32_t)(v11 >> 32)) {
                        sub_140726870(local_158, v28, v29);
                        v30 = v28;
                    } else {
                        sub_140727270(local_158, v28);
                        v30 = v28;
                    }
                } else {
                    v31 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 == (uint32_t)(v11 >> 32)) goto L_b16;
                    sub_1407274f0(local_158, v31);
                    v30 = 0;
                    v29 = v31;
                }
                *(uint32_u *)&local_f8[12] = (uint32_t)v11 + v30;
                *(uint32_u *)&local_f8[16] = (uint32_t)(v11 >> 32) + (uint32_t)v29;
            L_b16:
                v32 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                *(uint32_u *)&local_158[8] = v32;
                sub_140727770(((struct s_140725730_33 *)(*(uint64_u *)local_158)));
            continue_b17:
                *(uint32_u *)&local_128[28] = *(uint32_u *)&local_128[28] - 1;
                sub_1445ab9f0(((struct s_1445ab830_3 *)(local_128)));
            } while (*(uint32_u *)&local_128[28] != 0);
        }
        v33 = VCALL(a3, 1)(a3);
        if ((uint8_t)v33 != 0) {
            return ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
        }
        v34 = a3->f0x2c_32;
        sub_140092750(local_148, a3->f0x10_64);
        *(uint32_u *)&local_148[8] = v34;
        v35 = ((struct s_140725730_33 *)(*(ptr_u *)local_148));
        v36 = v35->f0x8_64;
        v37 = v35->f0x10_64;
        v38 = v36 + 1;
        if (__builtin_expect(!!(v36 == -1), 0)) {
            if (v37 >> 1 > v38) {
                sub_145e571c0(v35, v35, v38);
            }
        } else if (v37 < v38) {
            v39 = (v38 >> 2) + v38;
            if (v37 != v39) {
                if (__builtin_expect(!!(v39 == 0), 0)) {
                    v40 = v35->f0x0_64;
                    if (v40 == 0) {
                        v41 = 0;
                        goto L_b36;
                    }
                    v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v42->vt->vf12__purecall(v42, v40);
                    v43 = 0;
                    v41 = 0;
                } else {
                    v41 = (v39 + 3) & 0xfffffffffffffffc;
                    v44 = v35->f0x0_64;
                    if (__builtin_expect(!!(v44 == 0), 1)) {
                        v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_158 = 2;
                        v43 = v45->vt->vf14__purecall(v45, v35, v41, local_158);
                    } else {
                        v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v43 = v46->vt->vf11__purecall(v46, v44, v41);
                    }
                }
                v35->f0x0_64 = v43;
            L_b36:
                v35->f0x10_64 = v41;
            }
        }
        v35->f0x8_64 = v38;
        *(uint8_t *)(v35->f0x0_64 + v38 - 1) = 0;
        v1 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
    }
    return v1;
}

void sub_1445ab830(void *a1, uint64_t a2, uint64_t a3, struct s_1445ab830_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v11, v12;
    void *v7;
    uint8_t v8;

    v1 = a2 + (a3 << 3);
    v2 = v1 + 4;
    v3 = v1 + 5;
    v4 = v1 + 6;
    v5 = v1 + 7;
    sub_1445ac090(a4, ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v5 >> 12) << 3)) + (v5 & 0xfff)) << 24) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 16) | (((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) << 8) | *(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(v2 >> 12) << 3)) + (v2 & 0xfff)))));
    v6 = a4->f0x8_32;
    v7 = *(ptr_u *)(a4->f0x0_64 + 32);
    v8 = *(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff));
    v9 = (uint32_t)v8 >> 1;
    if ((v8 & 1) == 0) {
        v10 = 1;
        v11 = v9;
    } else {
        v12 = v6 + 1;
        v10 = 2;
        v11 = v9 | ((uint32_t)*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)(v12 >> 12) << 3)) + (v12 & 0xfff)) << 7);
    }
    a4->f0x1c_32 = v11;
    a4->f0x8_32 = v10 + v6;
    sub_1445ab9f0(a4); return;
}

void sub_1445ab930(struct s_1445ab930_0 *a1, struct s_1445ab930_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;

    ((__regs_t (*)(FD_ANYARGS))sub_1445abb20)(*(uint64_u *)(a1->f0x0_64 + 32), a1->f0x24_32, a2,   &v1);
    a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v1;
    v2 = a2->f0x0_32;
    if (v2 <= 3) {
        switch ((uint64_t)v2) {
        case 0:
            a2->f0x0_32 = 2;
            a1->f0x14_32 = a1->f0x14_32 + a2->f0x4_32;
            v3 = a1->f0x14_32;
            break;
        case 1:
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x4_32;
            a2->f0x0_32 = 2;
            v3 = a1->f0x14_32;
            break;
        case 2:
            v4 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v4;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            v3 = v4;
            break;
        case 3:
            v5 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v5;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            a2->f0x4_32 = v5;
            v6 = a1->f0x18_32;
            a2->f0x8_32 = v6;
            v7 = a1->f0x14_32 + a2->f0xc_32;
            a1->f0x14_32 = v7;
            a1->f0x18_32 = v6 + a2->f0x10_32;
            a2->f0xc_32 = v7;
            a2->f0x10_32 = a1->f0x18_32;
            goto L_1445ab9cc;
        default:
            __unreachable();
        }
        a2->f0x4_32 = v3;
        a2->f0x8_32 = a1->f0x18_32;
    }
L_1445ab9cc:
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        a1->f0x20_32 = v8 - 1;
        if (v8 != 1) {
            return;
        }
    }
    if (a1->f0x28_8 != 1) {
        return;
    }
    a1->f0x8_32 = a1->f0x24_32;
    return;
}

void sub_1445ab9f0(struct s_1445ab9f0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17;
    void *v2;
    int8_t v3, v8;
    uint64_t v13, v18;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)(a1->f0x0_64 + 32);
    v3 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v1 >> 12) << 3)) + (v1 & 0xfff));
    if ((v3 & 1) != 0) {
        v4 = v1 + 1;
        v5 = 2;
        v6 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v4 >> 12) << 3)) + (v4 & 0xfff)) << 7) | (((uint32_t)v3 >> 1) & 0x7f);
    } else {
        v5 = 1;
        v6 = (int32_t)v3 >> 1;
    }
    v7 = v5 + v1;
    a1->f0x14_32 = v6;
    a1->f0x8_32 = v7;
    v8 = *(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v7 >> 12) << 3)) + (v7 & 0xfff));
    if ((v8 & 1) != 0) {
        v9 = v7 + 1;
        v10 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)(v9 >> 12) << 3)) + (v9 & 0xfff)) << 7) | (((uint32_t)v8 >> 1) & 0x7f);
        v11 = 2;
    } else {
        v10 = (int32_t)v8 >> 1;
        v11 = 1;
    }
    a1->f0x18_32 = v10;
    v12 = v11 + v7;
    a1->f0x8_32 = v12;
    v13 = sub_1445a5470(v2, v12, ((char *)((void *)a1)) + 32);
    v14 = (uint32_t)v13 + a1->f0x8_32;
    a1->f0x8_32 = v14;
    a1->f0x24_32 = v14;
    a1->f0x28_8 = 1;
    v15 = a1->f0x20_32;
    if (((uint8_t)v15 & 1) == 0) {
        v16 = v15;
    } else {
        v17 = v15 >> 1;
        a1->f0x24_32 = v17;
        v18 = sub_1445a5470(((void *)(*(uint64_u *)(a1->f0x0_64 + 32))), v17, ((char *)((void *)a1)) + 32);
        a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v18;
        a1->f0x28_8 = 0;
        v16 = a1->f0x20_32;
    }
    a1->f0x20_32 = v16 >> 1;
    return;
}

__regs_t sub_1445abb20(void *a1, uint32_t a2, struct s_1445abb20_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint8_t v1, v3, v10, v18, v19, v22, v23, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40,
        v41, v42, v43, v44, v45, v46, v47, v48;
    uint64_t v2, v4, v5, v6, v8, v9, v11, v13, v16;
    uint32_t v7, v12, v14, v15, v20, v21, v25, v38, v39;
    int8_t v17, v24, v28;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = *(uint8_t *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)(a2 >> 12) << 3)) + (a2 & 0xfff));
    *(uint8_t *)&local_28[6] = v1;
    v2 = (uint32_t)v1 & 0xf;
    v3 = *(uint8_t *)(g_146639030 + v2);
    v4 = v3 + (uint32_t)(v3 == 0);
    v5 = a2 + 1;
    v6 = 0;
    do {
        v7 = v5 + v6;
        v8 = v7 & 0xfff;
        v9 = *(uint64_u *)(((char *)(a1)) + ((uint64_t)(v7 >> 12) << 3));
        v10 = *(uint8_t *)(v9 + v8);
        v11 = (v9 & 0xffffffffffffff00) | v10;
        *(uint8_t *)(local_28 + v6 + 7) = v10;
        v6 = v6 + 1;
    } while (v4 != v6);
    v12 = (uint32_t)v1 >> 4;
    v13 = *(int32_u *)(g_146769568 + (v2 << 2)) + (uint64_t)g_146769568;
    switch (v2) {
    case 0:
        a3->f0x0_32 = 0;
        v14 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v15 = v14 | v12;
        v16 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 1:
        a3->f0x0_32 = 0;
        v14 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v15 = v14 | v12;
        v16 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 2:
        a3->f0x0_32 = 1;
        v14 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v15 = v14 | v12;
        v16 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 3:
        a3->f0x0_32 = 1;
        v14 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v15 = v14 | v12;
        v16 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 4:
        a3->f0x0_32 = 2;
        v17 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v17 << 6) >> 2) | v12;
        v15 = v17 >> 2;
        v16 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 5:
        a3->f0x0_32 = 2;
        v18 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v12 + ((uint64_t)(uint32_t)(int8_t)(v18 << 2) << 2);
        v15 = ((uint32_t)v18 >> 6) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[8] << 2);
        v16 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 6:
        a3->f0x0_32 = 2;
        v19 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v19 << 6) << 6) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v12;
        v20 = (int32_t)*(int8_t *)&local_28[9] << 6;
        v21 = (uint32_t)v19 >> 2;
        v15 = v20 | v21;
        v16 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 7:
        a3->f0x0_32 = 2;
        v22 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v22 << 2) << 10) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v12;
        v20 = (int32_t)*(int8_t *)&local_28[10] << 10;
        v21 = ((uint32_t)v22 >> 6) + ((uint64_t)*(uint8_t *)&local_28[9] << 2);
        v15 = v20 | v21;
        v16 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 8:
        a3->f0x0_32 = 3;
        v23 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v23 << 7) >> 3) | v12;
        a3->f0x8_32 = (int8_t)(v23 << 2) >> 3;
        v24 = *(uint8_t *)&local_28[8];
        v25 = ((int8_t)(v24 << 5) >> 3) | ((uint32_t)v23 >> 6);
        v15 = v24 >> 3;
        break;
    case 9:
        a3->f0x0_32 = 3;
        v26 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v26 << 5) >> 1) | v12;
        v27 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((int8_t)(v27 << 6) >> 1) | ((uint32_t)v26 >> 3);
        v28 = *(uint8_t *)&local_28[9];
        v25 = ((int8_t)(v28 << 7) >> 1) | ((uint32_t)v27 >> 2);
        v15 = v28 >> 1;
        break;
    case 10:
        a3->f0x0_32 = 3;
        v29 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v12 + ((uint64_t)(uint32_t)(int8_t)(v29 << 3) << 1);
        v30 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((uint32_t)v29 >> 5) + ((uint64_t)(uint32_t)(int8_t)(v30 << 2) << 1);
        v31 = *(uint8_t *)&local_28[9];
        a3->f0xc_32 = ((uint32_t)v30 >> 6) + ((uint64_t)(uint32_t)(int8_t)(v31 << 1) << 1);
        v15 = ((uint32_t)v31 >> 7) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[10] << 1);
        v16 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 11:
        a3->f0x0_32 = 3;
        v32 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v12 + ((uint64_t)(uint32_t)(int8_t)(v32 << 1) << 3);
        v33 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((uint32_t)v32 >> 7) + ((uint64_t)*(uint8_t *)&local_28[8] << 1) + ((uint64_t)(uint32_t)(int8_t)(v33 << 6) << 3);
        v34 = *(uint8_t *)&local_28[10];
        a3->f0xc_32 = ((uint32_t)v33 >> 2) + ((uint64_t)(uint32_t)(int8_t)(v34 << 3) << 3);
        v15 = ((uint32_t)v34 >> 5) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[11] << 3);
        v16 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 12:
        a3->f0x0_32 = 3;
        v35 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v35 << 7) << 5) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v12;
        v36 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((int32_t)(int8_t)(v36 << 2) << 5) | ((uint32_t)v35 >> 1);
        v37 = *(uint8_t *)&local_28[11];
        a3->f0xc_32 = ((int32_t)(int8_t)(v37 << 5) << 5) | (uint32_t)(((uint32_t)v36 >> 6) + ((uint64_t)*(uint8_t *)&local_28[10] << 2));
        v38 = (int32_t)*(int8_t *)&local_28[12] << 5;
        v39 = (uint32_t)v37 >> 3;
        v15 = v38 | v39;
        v16 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 13:
        a3->f0x0_32 = 3;
        v40 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v40 << 5) << 7) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v12;
        v41 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v41 << 6) << 7) | (((uint32_t)*(uint8_t *)&local_28[9] << 5) | ((uint32_t)v40 >> 3));
        v42 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v42 << 7) << 7) | (((uint32_t)*(uint8_t *)&local_28[11] << 6) | ((uint32_t)v41 >> 2));
        v38 = (int32_t)*(int8_t *)&local_28[13] << 7;
        v39 = (uint32_t)v42 >> 1;
        v15 = v38 | v39;
        v16 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 14:
        v43 = *(uint8_t *)&local_28[8];
        a3->f0x0_32 = 3;
        a3->f0x4_32 = ((int32_t)(int8_t)(v43 << 3) << 9) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v12;
        v44 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v44 << 2) << 9) | (uint32_t)(((uint32_t)v43 >> 5) + ((uint64_t)*(uint8_t *)&local_28[9] << 3));
        v45 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v45 << 1) << 9) | (uint32_t)(((uint32_t)v44 >> 6) + ((uint64_t)*(uint8_t *)&local_28[11] << 2));
        v38 = (int32_t)*(int8_t *)&local_28[14] << 9;
        v39 = ((uint32_t)v45 >> 7) + ((uint64_t)*(uint8_t *)&local_28[13] << 1);
        v15 = v38 | v39;
        v16 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 15:
        a3->f0x0_32 = 3;
        v46 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v46 << 1) << 11) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v12;
        v47 = *(uint8_t *)&local_28[11];
        a3->f0x8_32 = ((int32_t)(int8_t)(v47 << 6) << 11) | (((uint32_t)*(uint8_t *)&local_28[10] << 9) | (uint32_t)(((uint32_t)v46 >> 7) + ((uint64_t)*(uint8_t *)&local_28[9] << 1)));
        v48 = *(uint8_t *)&local_28[13];
        a3->f0xc_32 = ((int32_t)(int8_t)(v48 << 3) << 11) | (((uint32_t)*(uint8_t *)&local_28[12] << 6) | ((uint32_t)v47 >> 2));
        v39 = ((uint32_t)v48 >> 5) + ((uint64_t)*(uint8_t *)&local_28[14] << 3);
        v38 = (int32_t)*(int8_t *)&local_28[15] << 11;
        v15 = v38 | v39;
        v16 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    default:
        __indirect_jump(__undef64(),   v3,   v13,   g_146769568,   v11,   v6,   v8,   a3,   v12,   v2,   v4);
    }
    a3->f0xc_32 = v25;
    v16 = 16;
    *(uint32_u *)(((char *)((void *)a3)) + v16) = v15;
    return __regs(  (uint32_t)v3 + 1,   xmm0);
}

void sub_1445ac090(struct s_1445ac090_0 *a1, uint64_t a2)
{
    void *v1;
    uint8_t v2, v7, v12, v17;
    uint32_t v3, v4, v6, v8, v9, v11, v13, v14, v16, v18, v19;
    uint16_t v5, v10, v15, v20;

    a1->f0x8_32 = a2;
    v1 = *(ptr_u *)(a1->f0x0_64 + 32);
    v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)a2 >> 12) << 3)) + ((uint32_t)a2 & 0xfff));
    if ((v2 & 1) != 0) {
        v3 = a2 + 1;
        v4 = 2;
        v5 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 12) << 3)) + (v3 & 0xfff)) << 7) | (((uint32_t)v2 >> 1) & 0x7f);
    } else {
        v4 = 1;
        v5 = (int32_t)v2 >> 1;
    }
    v6 = v4 + (uint32_t)a2;
    a1->f0x8_32 = v6;
    a1->f0xc_16 = v5;
    v7 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v6 >> 12) << 3)) + (v6 & 0xfff));
    if ((v7 & 1) != 0) {
        v8 = v6 + 1;
        v9 = 2;
        v10 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v8 >> 12) << 3)) + (v8 & 0xfff)) << 7) | (((uint32_t)v7 >> 1) & 0x7f);
    } else {
        v9 = 1;
        v10 = (int32_t)v7 >> 1;
    }
    v11 = v9 + v6;
    a1->f0x8_32 = v11;
    a1->f0xe_16 = v10;
    v12 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v11 >> 12) << 3)) + (v11 & 0xfff));
    if ((v12 & 1) != 0) {
        v13 = v11 + 1;
        v14 = 2;
        v15 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v13 >> 12) << 3)) + (v13 & 0xfff)) << 7) | (((uint32_t)v12 >> 1) & 0x7f);
    } else {
        v14 = 1;
        v15 = (int32_t)v12 >> 1;
    }
    v16 = v14 + v11;
    a1->f0x8_32 = v16;
    a1->f0x10_16 = v15;
    v17 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v16 >> 12) << 3)) + (v16 & 0xfff));
    if ((v17 & 1) != 0) {
        v18 = v16 + 1;
        v19 = 2;
        v20 = ((int32_t)*(int8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)(v18 >> 12) << 3)) + (v18 & 0xfff)) << 7) | (((uint32_t)v17 >> 1) & 0x7f);
    } else {
        v19 = 1;
        v20 = (int32_t)v17 >> 1;
    }
    a1->f0x8_32 = v19 + v16;
    a1->f0x12_16 = v20;
    return;
}

void class_146638570::ctor()
{
    struct class_146638570 *self = this;
    uint64_t v1, v3, v7;
    struct class_14663bde0 *v2;
    void *v4, *v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v8;

    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146635bb0));
    self->f0x60_64 = (uint64_t)&g_1466386c0;
    v1 = self->f0x88_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x60_64))->dtor();
    v3 = self->f0x48_64;
    if (v3 != 0) {
        v4 = (void *)self->f0x58_64;
        self->f0x48_64 = v3 - 1;
        v5 = ((char *)(v4)) + (v3 << 3) - 8;
        do {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, *(uint64_u *)v5);
            v7 = self->f0x48_64;
            self->f0x48_64 = v7 - 1;
            v5 = ((char *)(v5)) - 8;
        } while (v7 != 0);
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, self->f0x58_64);
    }
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146638570));
    sub_145a11bd0(((struct s_145a11bd0_0 *)(((char *)((void *)self)) + 40)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}

void sub_1445ac300(struct s_1445ac300_0 *a1)
{
    struct s_1445ac300_32 *v1;
    void *v2, *v10;
    uint32_t v3, v11, v13;
    uint64_t v4, v5, v8, v9, v12;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    uint32_t local_1c;

    v1 = (struct s_1445ac300_32 *)a1->f0x10_64;
    if (v1->f0x8_32 < 15) {
        return;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = v3 + 1;
        if (*(uint8_t *)(((char *)(v2)) + v3) != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    if (a1->f0x38_64 < v4) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v5);
        }
        a1->f0x38_64 = v4;
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_1c = 2;
        a1->f0x28_64 = v7->vt->vf10__purecall(v7, v4, &local_1c);
    }
    a1->f0x30_64 = v4;
    if (v3 == -1) {
        v8 = 0;
    } else {
        v9 = 0;
        do {
            *(uint8_t *)(a1->f0x28_64 + v9) = *(uint8_t *)(*(uint64_u *)a1->f0x10_64 + (uint32_t)v9);
            v9 = (uint32_t)v9 + 1;
            v8 = a1->f0x30_64;
        } while (v8 > v9);
    }
    v10 = *(ptr_u *)a1->f0x10_64;
    a1->f0x40_32 = ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 1)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)v8);
    a1->f0x44_32 = ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 3)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 2));
    a1->f0x48_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 4)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 5)) << 24)) >> 16);
    a1->f0x4c_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 6)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 7)) << 24)) >> 16);
    a1->f0x50_f32 = (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 8)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 9)) << 24)) >> 16);
    v11 = ((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 13)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 12)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 11)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 10))));
    a1->f0x18_32 = v11;
    v12 = v8 + (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 17)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 16)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 15)) << 8) | *(uint8_t *)(((char *)(v10)) + (uint32_t)(v8 + 14)))));
    v13 = (uint32_t)v12 + ((uint64_t)v11 << 3) + 18;
    a1->f0x1c_32 = v12 + 18;
    a1->f0x24_32 = (uint32_t)sub_1445ac4f0(((void *)(*(uint64_u *)a1->f0x10_64)), v13, ((char *)((void *)a1)) + 32) + v13;
    return;
}

int32_t sub_1445ac4f0(void *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint32_t)a2);
    v2 = v1 >> 2;
    switch ((uint64_t)(v1 & 3)) {
    case 0:
        v3 = v2;
        v4 = 1;
        break;
    case 1:
        v3 = v2 | ((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 1)) << 6);
        v4 = 2;
        break;
    case 2:
        v3 = v2 | (((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 2)) << 14) | ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6));
        v4 = 3;
        break;
    case 3:
        v3 = v2 | (((uint32_t)*(uint8_t *)(((char *)(a1)) + ((uint32_t)a2 + 3)) << 22) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 2)) << 14) | ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(a2 + 1)) << 6)));
        v4 = 4;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a3 = v3;
    return v4;
}

struct class_146635c70 *class_146635c70::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146638570 *)((struct class_146638570 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int32_t class_146635c70::vf2(uint16_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v5, v7;
    void *v3;
    int32_t v6, v8, v9;

    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = this->f0x6c_32;
    v3 = *(ptr_u *)this->f0x60_64;
    v4 = (uint32_t)(v1 - 1);
    v5 = 0;
    for (;;) {
        v6 = (uint32_t)(v4 + v5) >> 1;
        v7 = v2 + ((uint64_t)v6 << 3);
        v8 = ((uint32_t)*(uint8_t *)(((char *)(v3)) + (uint32_t)(v7 + 1)) << 8) | *(uint8_t *)(((char *)(v3)) + (uint32_t)v7);
        v9 = a2;
        if (v8 == v9) break;
        if (v8 > v9) {
            v4 = v6 - 1;
        } else {
            v5 = v6 + 1;
        }
        if ((int32_t)v5 > (int32_t)v4) {
            return 0xffffffff;
        }
    }
    return v6;
}

uint128_t class_146635c70::vf3(uint64_t a2)
{
    uint128_t xmm0;
    void *v1;
    uint64_t v2;

    if ((uint16_t)a2 != 0xffff) {
        v1 = *(ptr_u *)this->f0x60_64;
        v2 = this->f0x6c_32 + (a2 << 3);
        return insert128(xmm0, as_u32((float)(int64_t)(uint64_t)(uint32_t)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v1)) + (uint32_t)(v2 + 2)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v1)) + (uint32_t)(v2 + 3)) << 24)) >> 16) * 1024.0f / (float)(int64_t)(uint64_t)this->f0x94_32), 0, 32);
    }
    return this->vt->vf21(this);
}

float class_146635c70::vf4(uint32_t a2, uint32_t a3)
{
    int32_t v1;
    uint32_t v2, v7, v9, v10;
    uint64_t v3, v5, v6, v8;
    void *v4;
    bool v11;

    v1 = this->f0x70_32;
    v2 = this->f0x94_32;
    if (v1 < 1) {
        return 0.0f / (float)(int64_t)(uint64_t)v2;
    }
    v3 = this->f0x74_32;
    v4 = *(ptr_u *)this->f0x60_64;
    v5 = (uint32_t)(v1 - 1);
    v6 = 0;
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = v3 + ((uint64_t)(v7 * 3) << 1);
        v9 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v8 + 1)) << 8) | *(uint8_t *)(((char *)(v4)) + (uint32_t)v8);
        v10 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v8 + 3)) << 8) | *(uint8_t *)(((char *)(v4)) + (uint32_t)(v8 + 2));
        v11 = v9 != a2;
        if (!v11 && v10 == a3) {
            return (float)((int32_t)(((uint32_t)*(uint8_t *)(((char *)(v4)) + ((uint32_t)v8 + 4)) << 16) | ((uint32_t)*(uint8_t *)(((char *)(v4)) + ((uint32_t)v8 + 5)) << 24)) >> 16) * 1024.0f / (float)(int64_t)(uint64_t)v2;
        }
        if ((uint8_t)(v11 ? (uint32_t)(v9 > a2) : (uint32_t)(v10 > a3)) != 0) {
            v5 = v7 - 1;
        } else {
            v6 = v7 + 1;
        }
    } while ((int32_t)v6 <= (int32_t)v5);
    return 0.0f / (float)(int64_t)(uint64_t)v2;
}

uint128_t class_146635c70::vf5(uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v7, v9, v11, v13, v15, v17, v19;
    void *v2, *v5;
    uint64_t v3;
    int8_t v6, v10, v14, v18;
    int32_t v8, v12, v16, v20;
    uint8_t local_58[20];

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf21(this);
    }
    v1 = this->f0x94_32;
    sub_140092750(local_58, this->f0x60_64);
    v2 = *(ptr_u *)this->f0x60_64;
    v3 = this->f0x6c_32 + ((uint64_t)a2 << 3);
    v4 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 5)) << 8) | *(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 4))));
    *(uint32_u *)&local_58[8] = v4;
    v5 = *(ptr_u *)*(uint64_u *)local_58;
    v6 = *(uint8_t *)(((char *)(v5)) + v4);
    if ((v6 & 1) != 0) {
        v7 = 2;
        v8 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v4 + 1)) << 7) | (((uint32_t)v6 >> 1) & 0x7f);
    } else {
        v7 = 1;
        v8 = (int32_t)v6 >> 1;
    }
    v9 = v7 + v4;
    *(uint32_u *)&local_58[8] = v9;
    *(uint16_u *)&local_58[12] = v8;
    v10 = *(uint8_t *)(((char *)(v5)) + v9);
    if ((v10 & 1) != 0) {
        v11 = 2;
        v12 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v9 + 1)) << 7) | (((uint32_t)v10 >> 1) & 0x7f);
    } else {
        v11 = 1;
        v12 = (int32_t)v10 >> 1;
    }
    v13 = v11 + v9;
    *(uint32_u *)&local_58[8] = v13;
    *(uint16_u *)&local_58[14] = v12;
    v14 = *(uint8_t *)(((char *)(v5)) + v13);
    if ((v14 & 1) != 0) {
        v15 = 2;
        v16 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v13 + 1)) << 7) | (((uint32_t)v14 >> 1) & 0x7f);
    } else {
        v15 = 1;
        v16 = (int32_t)v14 >> 1;
    }
    v17 = v15 + v13;
    *(uint32_u *)&local_58[8] = v17;
    *(uint16_u *)&local_58[16] = v16;
    v18 = *(uint8_t *)(((char *)(v5)) + v17);
    if ((v18 & 1) != 0) {
        v19 = 2;
        v20 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v17 + 1)) << 7) | (((uint32_t)v18 >> 1) & 0x7f);
    } else {
        v19 = 1;
        v20 = (int32_t)v18 >> 1;
    }
    *(uint32_u *)&local_58[8] = v19 + v17;
    *(uint16_u *)&local_58[18] = v20;
    if (v8 >= v16 || v12 >= v20) {
        v16 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + ((uint32_t)v3 + 3)) << 8) | *(uint8_t *)(((char *)(v2)) + ((uint32_t)v3 + 2));
        v8 = 0;
    }
    return insert128(xmm0, as_u32((float)((int16_t)v16 - v8) * 1024.0f / (float)(int64_t)(uint64_t)v1), 0, 32);
}

uint128_t class_146635c70::vf6(uint32_t a2)
{
    uint128_t xmm0;
    uint32_t v1, v4, v7, v9, v11, v13, v15, v17;
    void *v2, *v5;
    uint64_t v3;
    int8_t v6, v10, v14, v18;
    int32_t v8, v12, v16, v19, v20;
    uint128_t v21;
    uint8_t local_50[18];

    if ((uint16_t)a2 == 0xffff) {
        return this->vt->vf22(this);
    }
    v1 = this->f0x94_32;
    sub_140092750(local_50, this->f0x60_64);
    v2 = *(ptr_u *)this->f0x60_64;
    v3 = this->f0x6c_32 + ((uint64_t)a2 << 3);
    v4 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 5)) << 8) | *(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 4))));
    *(uint32_u *)&local_50[8] = v4;
    v5 = *(ptr_u *)*(uint64_u *)local_50;
    v6 = *(uint8_t *)(((char *)(v5)) + v4);
    if ((v6 & 1) != 0) {
        v7 = 2;
        v8 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v4 + 1)) << 7) | (((uint32_t)v6 >> 1) & 0x7f);
    } else {
        v7 = 1;
        v8 = (int32_t)v6 >> 1;
    }
    v9 = v7 + v4;
    *(uint32_u *)&local_50[8] = v9;
    *(uint16_u *)&local_50[12] = v8;
    v10 = *(uint8_t *)(((char *)(v5)) + v9);
    if ((v10 & 1) != 0) {
        v11 = 2;
        v12 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v9 + 1)) << 7) | (((uint32_t)v10 >> 1) & 0x7f);
    } else {
        v11 = 1;
        v12 = (int32_t)v10 >> 1;
    }
    v13 = v11 + v9;
    *(uint32_u *)&local_50[8] = v13;
    *(uint16_u *)&local_50[14] = v12;
    v14 = *(uint8_t *)(((char *)(v5)) + v13);
    if ((v14 & 1) != 0) {
        v15 = 2;
        v16 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v13 + 1)) << 7) | (((uint32_t)v14 >> 1) & 0x7f);
    } else {
        v15 = 1;
        v16 = (int32_t)v14 >> 1;
    }
    v17 = v15 + v13;
    *(uint32_u *)&local_50[8] = v17;
    *(uint16_u *)&local_50[16] = v16;
    v18 = *(uint8_t *)(((char *)(v5)) + v17);
    if ((v18 & 1) != 0) {
        v19 = ((int32_t)*(int8_t *)(((char *)(v5)) + (v17 + 1)) << 7) | (((uint32_t)v18 >> 1) & 0x7f);
    } else {
        v19 = (int32_t)v18 >> 1;
    }
    v20 = v19 - v12;
    if (v19 > v12) {
        v21 = insert128(xmm0, as_u32((float)v20 * 1024.0f), 0, 32);
    } else {
        v21 = 0;
    }
    if (v8 >= v16) {
        v21 = 0;
    }
    return insert128(v21, as_u32(as_f32((uint32_t)v21) / (float)(int64_t)(uint64_t)v1), 0, 32);
}

void *class_146635c70::vf7(uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v24;
    void *v4, *v7;
    uint64_t v5, v23;
    uint32_t v6, v9, v10, v11, v13, v15, v17, v19, v21;
    int8_t v8, v12, v16, v20;
    int32_t v14, v18, v22;
    uint8_t local_68[20];

    if ((uint16_t)a2 == 0xffff || this->f0x68_32 <= a2) {
        *(uint64_u *)a3 = 0;
        v1 = this->vt->vf22(this);
        v2 = this->vt->vf21(this);
        v3 = 0;
    } else {
        sub_140092750(local_68, this->f0x60_64);
        v4 = *(ptr_u *)this->f0x60_64;
        v5 = this->f0x6c_32 + ((uint64_t)a2 << 3);
        v6 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 5)) << 8) | *(uint8_t *)(((char *)(v4)) + (uint32_t)(v5 + 4))));
        *(uint32_u *)&local_68[8] = v6;
        v7 = *(ptr_u *)*(uint64_u *)local_68;
        v8 = *(uint8_t *)(((char *)(v7)) + v6);
        if ((v8 & 1) != 0) {
            v9 = 2;
            v10 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v6 + 1)) << 7) | (((uint32_t)v8 >> 1) & 0x7f);
        } else {
            v9 = 1;
            v10 = (int32_t)v8 >> 1;
        }
        v11 = v9 + v6;
        *(uint32_u *)&local_68[8] = v11;
        *(uint16_u *)&local_68[12] = v10;
        v12 = *(uint8_t *)(((char *)(v7)) + v11);
        if ((v12 & 1) != 0) {
            v13 = 2;
            v14 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v11 + 1)) << 7) | (((uint32_t)v12 >> 1) & 0x7f);
        } else {
            v13 = 1;
            v14 = (int32_t)v12 >> 1;
        }
        v15 = v13 + v11;
        *(uint32_u *)&local_68[8] = v15;
        *(uint16_u *)&local_68[14] = v14;
        v16 = *(uint8_t *)(((char *)(v7)) + v15);
        if ((v16 & 1) != 0) {
            v17 = 2;
            v18 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v15 + 1)) << 7) | (((uint32_t)v16 >> 1) & 0x7f);
        } else {
            v17 = 1;
            v18 = (int32_t)v16 >> 1;
        }
        v19 = v17 + v15;
        *(uint32_u *)&local_68[8] = v19;
        *(uint16_u *)&local_68[16] = v18;
        v20 = *(uint8_t *)(((char *)(v7)) + v19);
        if ((v20 & 1) != 0) {
            v21 = 2;
            v22 = ((int32_t)*(int8_t *)(((char *)(v7)) + (v19 + 1)) << 7) | (((uint32_t)v20 >> 1) & 0x7f);
        } else {
            v21 = 1;
            v22 = (int32_t)v20 >> 1;
        }
        *(uint32_u *)&local_68[8] = v21 + v19;
        *(uint16_u *)&local_68[18] = v22;
        if ((int32_t)v10 >= v18 || v14 >= v22) {
            v23 = 0;
            v22 = 0;
            v18 = ((uint32_t)*(uint8_t *)(((char *)(v4)) + ((uint32_t)v5 + 3)) << 8) | *(uint8_t *)(((char *)(v4)) + ((uint32_t)v5 + 2));
        } else {
            v23 = insert128((uint128_t)v10, (uint16_t)v14, 16, 16);
        }
        v2 = insert128(a4, as_u32((float)(int32_t)(int16_t)v18), 0, 32);
        v3 = v_fmul32x4(v_sitof32x4(v_sext16to32x4(v23)), u128(0x4480000044800000, 0x4480000044800000));
        v1 = insert128(a4, as_u32((float)(int32_t)(int16_t)v22), 0, 32);
    }
    v24 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)this->f0x94_32);
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v3, insert128(v2, as_u32(as_f32((uint32_t)v2) * 1024.0f), 0, 32), 0, 1, 4, 3), insert128(v1, as_u32(as_f32((uint32_t)v1) * 1024.0f), 0, 32), 0, 1, 2, 4), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    return a3;
}

int32_t class_146635c70::vf15(uint32_t a2, uint64_t a3, struct s_1445ab320_2 *a4)
{
    return this->sub_1445ad0e0(a2, a4);
}

int32_t class_146635c70::vf17(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (this->f0x68_32 <= (uint32_t)a2) {
        v1 = 0xffffffff;
    } else {
        v3 = this->f0x6c_32 + (a2 << 3);
        v2 = *(ptr_u *)this->f0x60_64;
        v1 = ((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(v3 + 1)) << 8) | *(uint8_t *)(((char *)(v2)) + (uint32_t)v3);
    }
    return v1;
}

int8_t class_146635c70::vf19()
{
    return this->f0x68_32 != 0;
}

struct s_140343780_0 *class_146635c70::vf20(struct s_140343780_0 *a2)
{
    sub_1445acde0(a2, this);
    return a2;
}

void sub_1445acde0(struct s_141725940_0 *a1, struct class_146635c70 *a2)
{
    uint8_t v1, v12;
    uint64_t v2, v3, v4, v5, v8, v11, v15, v16, v17, v18, v23, v24, v25, v26, v29, v31;
    void *v6, *v9, *v10, *v21;
    uint32_t v7, v13, v14, v22;
    struct class_14663bde0 *v19;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v27;
    struct class_14663bde0 *v28;
    struct class_14663bde0 *v30;
    uint16_t v32;
    struct class_14663bde0 *v33;
    struct class_14663bde0 *v34;
    uint8_t local_70[8];
    uint8_t local_68[24];
    uint8_t local_4c[12];

    *(uint64_u *)&local_68[16] = 0;
    *(uint128_t *)local_68 = 0;
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf18)(a2)   != 0) {
        *(ptr_u *)&local_4c[4] = a1;
        *(uint64_u *)local_70 = 0;
        v1 = 0;
        v2 = 1;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = 0;
        for (;;) {
            v8 = a2->f0x6c_32;
            v9 = (void *)a2->f0x60_64;
            if (__builtin_expect(!!((v1 & 1) != 0), 1)) {
                v10 = *(ptr_u *)v9;
                v11 = v2 + v8;
                v12 = *(uint8_t *)(((char *)(v10)) + (uint32_t)(v11 - 1));
                v13 = (uint32_t)*(uint8_t *)(((char *)(v10)) + (uint32_t)v11) << 8;
                v14 = v13 + (uint64_t)v12 - 1;
                if (v14 == (uint16_t)v3) {
                    *(uint64_u *)&local_68[8] = v4;
                    *(uint64_u *)&local_68[16] = v5;
                    *(ptr_u *)local_68 = v6;
                    v15 = v14;
                    v3 = v12 | v13;
                    goto continue_b19;
                }
                v16 = v4 + 1;
                if (v4 != -1) {
                    if (v5 < v16) {
                        v17 = (v16 >> 2) + v16;
                        if (v5 != v17) {
                            if (v17 == 0) break;
                            v5 = (v17 + 3) & 0xfffffffffffffffc;
                            v18 = v5 << 2;
                            if (v6 == NULL) {
                                v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_4c = 2;
                                v6 = (void *)v19->vt->vf10__purecall(v19, v18, local_4c);
                            } else {
                                v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v6 = (void *)v20->vt->vf11__purecall(v20, v6, v18);
                            }
                        }
                    }
                } else if (v5 >> 1 > v16) {
                    if (v5 != 0) break;
                    v5 = 0;
                }
                *(uint32_u *)(((char *)(v6)) + (v16 << 2) - 4) = ((uint32_t)(uint16_t)v3 << 16) | *(uint16_u *)local_70;
                if (v7 >= ((uint32_t (*)(FD_ANYARGS))a2->vt->vf18)(a2)) {
                    a1 = ((struct s_140343780_0 *)(*(ptr_u *)&local_4c[4]));
                    goto L_b27;
                }
                v4 = v16;
                v8 = a2->f0x6c_32;
                v9 = (void *)a2->f0x60_64;
            }
            *(uint64_u *)&local_68[8] = v4;
            *(uint64_u *)&local_68[16] = v5;
            *(ptr_u *)local_68 = v6;
            v21 = *(ptr_u *)v9;
            v15 = (uint32_t)v8 + (uint32_t)v2;
            v3 = ((uint32_t)*(uint8_t *)(((char *)(v21)) + v15) << 8) | *(uint8_t *)(((char *)(v21)) + (uint32_t)(v8 + v2 - 1));
            *(uint64_u *)local_70 = v3;
            v1 = 1;
        continue_b19:
            v22 = v7 + 1;
            if (v22 >= ((uint32_t (*)(FD_ANYARGS))a2->vt->vf18)(a2, v15)) {
                *(uint64_u *)&local_68[8] = v4;
                *(uint64_u *)&local_68[16] = v5;
                *(ptr_u *)local_68 = v6;
                if ((v1 & 1) != 0) {
                    v23 = v4 + 1;
                    if (v4 != -1) {
                        if (v5 >= v23) goto L_b38;
                        v24 = (v23 >> 2) + v23;
                        if (v5 == v24) goto L_b38;
                        if (v24 != 0) {
                            v25 = (v24 + 3) & 0xfffffffffffffffc;
                            v26 = v25 << 2;
                            if (v6 == NULL) {
                                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                *(uint32_u *)local_4c = 2;
                                v6 = (void *)v27->vt->vf10__purecall(v27, v26, local_4c);
                            } else {
                                v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v6 = (void *)v28->vt->vf11__purecall(v28, v6, v26);
                            }
                            *(ptr_u *)local_68 = v6;
                            *(uint64_u *)&local_68[16] = v25;
                            goto L_b38;
                        }
                    } else if (v5 >> 1 <= v23) goto L_b38;
                    if (v6 == NULL) {
                        v29 = 0;
                        v6 = NULL;
                        *(uint64_u *)&local_68[16] = v29;
                    } else {
                        v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v30->vt->vf12__purecall(v30, v6);
                        v6 = NULL;
                        v31 = 0;
                        *(ptr_u *)local_68 = v6;
                        *(uint64_u *)&local_68[16] = v31;
                    }
                L_b38:
                    v32 = *(uint64_u *)local_70;
                    *(uint64_u *)&local_68[8] = v23;
                    *(uint32_u *)(((char *)(v6)) + (v23 << 2) - 4) = v32 | ((uint32_t)v3 << 16);
                    v6 = *(ptr_u *)local_68;
                }
                a1 = ((struct s_140343780_0 *)(*(ptr_u *)&local_4c[4]));
                goto L_b40;
            }
            v2 = (uint32_t)v2 + 8;
            v7 = v22;
        }
        v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v33->vt->vf12__purecall(v33, v6, v10);
        __trap("bp");
    }
    v16 = 0;
    v5 = 0;
    v6 = NULL;
L_b27:
    *(uint64_u *)&local_68[8] = v16;
    *(uint64_u *)&local_68[16] = v5;
    *(ptr_u *)local_68 = v6;
L_b40:
    sub_1445a20b0(((struct s_140007210_32 *)(local_68)));
    sub_1445a20c0(a1, ((struct s_140045f20_0 *)(local_68)));
    if (v6 != NULL) {
        v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v34->vt->vf12__purecall(v34, v6);
    }
    return;
}

int32_t class_146635c70::sub_1445ad0e0(uint32_t a2, struct s_1445ab320_2 *a3)
{
    uint32_t v1, v2, v8, v25, v26, v27, v28, v30, v31, v32, v34;
    uint64_t v3, v4, v29, v33, v36, v37, v38, v39, v40, v41, v43, v44;
    struct class_14663bde0 *v5;
    float v6, v7, v9, v10, v12, v13, v19, v20;
    uint128_t v11, v16, v17, v18, v21, v22, v23, v24;
    int32_t v14, v15;
    struct s_1445ad0e0_32 *v35;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v45;
    struct class_14663bde0 *v46;
    uint32_t local_15c;
    uint8_t local_158[12];
    uint8_t local_148[20];
    uint8_t local_128[36];
    uint8_t local_f8[48];

    if (__builtin_expect(!!(this->f0x68_32 <= a2), 1)) {
        v1 = 0;
    } else {
        sub_140092750(local_128, ((uint64_t)(((char *)((void *)this)) + 56)));
        sub_1445ad5f0(((void *)(*(uint64_u *)this->f0x60_64)), this->f0x6c_32, a2, ((struct s_1445ad5f0_3 *)(local_128)));
        v2 = this->f0x94_32;
        *(v256_u *)&local_f8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v3 = a3->f0x68_64;
        local_15c = v2;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            if (a3->f0x70_64 >= 2) {
                v4 = a3->f0x60_64;
                if (v4 != 0) {
                    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v5->vt->vf12__purecall(v5, v4);
                    a3->f0x60_64 = 0;
                }
                a3->f0x70_64 = 0;
            }
        }
        a3->f0x68_64 = 0;
        if (*(uint32_u *)&local_128[28] != 0) {
            v6 = 1.0f / (float)(int64_t)(uint64_t)local_15c;
            v7 = v6 * 1024.0f;
            do {
                v8 = a3->f0x2c_32;
                v9 = (float)((int32_t)(*(uint32_u *)&local_128[24] << 10) / (int32_t)local_15c);
                v10 = (float)*(int32_u *)&local_128[20] * v7;
                sub_140092750(local_148, a3->f0x10_64);
                *(uint32_u *)&local_148[8] = v8;
                sub_140727850(((struct s_140727850_0 *)(local_148)), ((struct s_140612660_35 *)(local_f8)), 1, 1, 0, 0, v10, v9);
                if (*(uint32_u *)&local_128[32] == 0) goto continue_b17;
                v11 = *(uint64_u *)&local_f8[12];
                do {
                    sub_1445ad770(((struct s_1445ad770_0 *)(local_128)), ((struct s_14010ff10_33 *)(local_148)));
                    if (*(uint32_u *)local_148 != 2) {
                        v12 = a3->f0x2c_f32;
                        v13 = v12 * 1024.0f * v6;
                        v14 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[8]);
                        v15 = f32_to_i32_trunc(v13 * (float)*(int32_u *)&local_148[4]);
                        v16 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[12]);
                        sub_140092750(local_158, a3->f0x10_64);
                        *(float_u *)&local_158[8] = v12;
                        v17 = v_ftosi_rtz32x4(v_fmul32x4(v16, v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
                        v18 = v_sub32x4(v17, v11);
                        sub_140727e30(local_158, v15 - (uint32_t)v11, v14 - (uint32_t)(v11 >> 32), (uint32_t)v18, (uint32_t)(v18 >> 32));
                        v11 = v17;
                    } else {
                        v19 = a3->f0x2c_f32;
                        v20 = v19 * v7;
                        v21 = v_sitof32x4((uint128_t)*(uint64_u *)&local_148[4]);
                        sub_140092750(local_158, a3->f0x10_64);
                        *(float_u *)&local_158[8] = v19;
                        v22 = v_ftosi_rtz32x4(v_fmul32x4(v21, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)));
                        v23 = v_eq32x4(v22, v11);
                        v24 = v_sub32x4(v22, v11);
                        if (__builtin_expect(!!(((uint8_t)(v23 >> 32) & 1) != 0), 0)) {
                            sub_140727270(local_158, (uint32_t)v24);
                            v11 = v22;
                        } else if (((uint8_t)v23 & 1) != 0) {
                            sub_1407274f0(local_158, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        } else {
                            sub_140726870(local_158, (uint32_t)v24, (uint32_t)(v24 >> 32));
                            v11 = v22;
                        }
                    }
                } while (*(uint32_u *)&local_128[32] != 0);
                *(uint64_u *)&local_f8[12] = v11;
                v25 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                v26 = *(uint32_u *)&local_f8[4];
                v27 = *(uint32_u *)&local_f8[8];
                *(uint32_u *)&local_158[8] = v25;
                v28 = v26 - (uint32_t)v11;
                if (__builtin_expect(!!(v26 != (uint32_t)v11), 0)) {
                    v29 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 != (uint32_t)(v11 >> 32)) {
                        sub_140726870(local_158, v28, v29);
                        v30 = v28;
                    } else {
                        sub_140727270(local_158, v28);
                        v30 = v28;
                    }
                } else {
                    v31 = v27 - (uint32_t)(v11 >> 32);
                    if (v27 == (uint32_t)(v11 >> 32)) goto L_b16;
                    sub_1407274f0(local_158, v31);
                    v30 = 0;
                    v29 = v31;
                }
                *(uint32_u *)&local_f8[12] = (uint32_t)v11 + v30;
                *(uint32_u *)&local_f8[16] = (uint32_t)(v11 >> 32) + (uint32_t)v29;
            L_b16:
                v32 = a3->f0x2c_32;
                sub_140092750(local_158, a3->f0x10_64);
                *(uint32_u *)&local_158[8] = v32;
                sub_140727770(((struct s_140725730_33 *)(*(uint64_u *)local_158)));
            continue_b17:
                *(uint32_u *)&local_128[28] = *(uint32_u *)&local_128[28] - 1;
                sub_1445ad830(((struct s_1445ad5f0_3 *)(local_128)));
            } while (*(uint32_u *)&local_128[28] != 0);
        }
        v33 = VCALL(a3, 1)(a3);
        if ((uint8_t)v33 != 0) {
            return ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
        }
        v34 = a3->f0x2c_32;
        sub_140092750(local_148, a3->f0x10_64);
        *(uint32_u *)&local_148[8] = v34;
        v35 = ((struct s_140725730_33 *)(*(ptr_u *)local_148));
        v36 = v35->f0x8_64;
        v37 = v35->f0x10_64;
        v38 = v36 + 1;
        if (__builtin_expect(!!(v36 == -1), 0)) {
            if (v37 >> 1 > v38) {
                sub_145e571c0(v35, v35, v38);
            }
        } else if (v37 < v38) {
            v39 = (v38 >> 2) + v38;
            if (v37 != v39) {
                if (__builtin_expect(!!(v39 == 0), 0)) {
                    v40 = v35->f0x0_64;
                    if (v40 == 0) {
                        v41 = 0;
                        goto L_b36;
                    }
                    v42 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v42->vt->vf12__purecall(v42, v40);
                    v43 = 0;
                    v41 = 0;
                } else {
                    v41 = (v39 + 3) & 0xfffffffffffffffc;
                    v44 = v35->f0x0_64;
                    if (__builtin_expect(!!(v44 == 0), 1)) {
                        v45 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_158 = 2;
                        v43 = v45->vt->vf14__purecall(v45, v35, v41, local_158);
                    } else {
                        v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v43 = v46->vt->vf11__purecall(v46, v44, v41);
                    }
                }
                v35->f0x0_64 = v43;
            L_b36:
                v35->f0x10_64 = v41;
            }
        }
        v35->f0x8_64 = v38;
        *(uint8_t *)(v35->f0x0_64 + v38 - 1) = 0;
        v1 = ((uint64_t)(uint32_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
    }
    return v1;
}

void sub_1445ad5f0(void *a1, uint64_t a2, uint64_t a3, struct s_1445ad5f0_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v5, v7, v9, v11, v13, v15, v17, v19, v21, v22, v23;
    void *v3;
    uint8_t v4, v8, v12, v16;
    uint16_t v6, v10, v14, v18;
    uint8_t v20;

    v1 = a2 + (a3 << 3);
    v2 = ((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 7)) << 24) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 6)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 5)) << 8) | *(uint8_t *)(((char *)(a1)) + (uint32_t)(v1 + 4))));
    a4->f0x8_32 = v2;
    v3 = *(ptr_u *)a4->f0x0_64;
    v4 = *(uint8_t *)(((char *)(v3)) + v2);
    if ((v4 & 1) != 0) {
        v5 = 2;
        v6 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v2 + 1)) << 7) | (((uint32_t)v4 >> 1) & 0x7f);
    } else {
        v5 = 1;
        v6 = (int32_t)v4 >> 1;
    }
    v7 = v5 + v2;
    a4->f0x8_32 = v7;
    a4->f0xc_16 = v6;
    v8 = *(uint8_t *)(((char *)(v3)) + v7);
    if ((v8 & 1) != 0) {
        v9 = 2;
        v10 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v7 + 1)) << 7) | (((uint32_t)v8 >> 1) & 0x7f);
    } else {
        v9 = 1;
        v10 = (int32_t)v8 >> 1;
    }
    v11 = v9 + v7;
    a4->f0x8_32 = v11;
    a4->f0xe_16 = v10;
    v12 = *(uint8_t *)(((char *)(v3)) + v11);
    if ((v12 & 1) != 0) {
        v13 = 2;
        v14 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v11 + 1)) << 7) | (((uint32_t)v12 >> 1) & 0x7f);
    } else {
        v13 = 1;
        v14 = (int32_t)v12 >> 1;
    }
    v15 = v13 + v11;
    a4->f0x8_32 = v15;
    a4->f0x10_16 = v14;
    v16 = *(uint8_t *)(((char *)(v3)) + v15);
    if ((v16 & 1) != 0) {
        v17 = 2;
        v18 = ((int32_t)*(int8_t *)(((char *)(v3)) + (v15 + 1)) << 7) | (((uint32_t)v16 >> 1) & 0x7f);
    } else {
        v17 = 1;
        v18 = (int32_t)v16 >> 1;
    }
    v19 = v17 + v15;
    a4->f0x8_32 = v19;
    a4->f0x12_16 = v18;
    v20 = *(uint8_t *)(((char *)(v3)) + v19);
    v21 = (uint32_t)v20 >> 1;
    if ((v20 & 1) == 0) {
        v22 = v21;
        v23 = 1;
    } else {
        v22 = v21 | ((uint32_t)*(uint8_t *)(((char *)(v3)) + (v19 + 1)) << 7);
        v23 = 2;
    }
    a4->f0x1c_32 = v22;
    a4->f0x8_32 = v23 + v19;
    sub_1445ad830(a4); return;
}

void sub_1445ad770(struct s_1445ad770_0 *a1, struct s_1445ad770_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;

    ((__regs_t (*)(FD_ANYARGS))sub_1445ad910)(*(uint64_u *)a1->f0x0_64, a1->f0x24_32, a2,   &v1);
    a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v1;
    v2 = a2->f0x0_32;
    if (v2 <= 3) {
        switch ((uint64_t)v2) {
        case 0:
            a2->f0x0_32 = 2;
            a1->f0x14_32 = a1->f0x14_32 + a2->f0x4_32;
            v3 = a1->f0x14_32;
            break;
        case 1:
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x4_32;
            a2->f0x0_32 = 2;
            v3 = a1->f0x14_32;
            break;
        case 2:
            v4 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v4;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            v3 = v4;
            break;
        case 3:
            v5 = a1->f0x14_32 + a2->f0x4_32;
            a1->f0x14_32 = v5;
            a1->f0x18_32 = a1->f0x18_32 + a2->f0x8_32;
            a2->f0x4_32 = v5;
            v6 = a1->f0x18_32;
            a2->f0x8_32 = v6;
            v7 = a1->f0x14_32 + a2->f0xc_32;
            a1->f0x14_32 = v7;
            a1->f0x18_32 = v6 + a2->f0x10_32;
            a2->f0xc_32 = v7;
            a2->f0x10_32 = a1->f0x18_32;
            goto L_1445ad80b;
        default:
            __unreachable();
        }
        a2->f0x4_32 = v3;
        a2->f0x8_32 = a1->f0x18_32;
    }
L_1445ad80b:
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        a1->f0x20_32 = v8 - 1;
        if (v8 != 1) {
            return;
        }
    }
    if (a1->f0x28_8 != 1) {
        return;
    }
    a1->f0x8_32 = a1->f0x24_32;
    return;
}

void sub_1445ad830(struct s_1445ad830_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10, v12, v13, v14, v15;
    void *v2;
    int8_t v3, v7;
    uint64_t v11, v16;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    v2 = *(ptr_u *)a1->f0x0_64;
    v3 = *(uint8_t *)(((char *)(v2)) + v1);
    if ((v3 & 1) != 0) {
        v4 = 2;
        v5 = ((int32_t)*(int8_t *)(((char *)(v2)) + (v1 + 1)) << 7) | (((uint32_t)v3 >> 1) & 0x7f);
    } else {
        v4 = 1;
        v5 = (int32_t)v3 >> 1;
    }
    v6 = v4 + v1;
    a1->f0x14_32 = v5;
    a1->f0x8_32 = v6;
    v7 = *(uint8_t *)(((char *)(v2)) + v6);
    if ((v7 & 1) != 0) {
        v8 = ((int32_t)*(int8_t *)(((char *)(v2)) + (v6 + 1)) << 7) | (((uint32_t)v7 >> 1) & 0x7f);
        v9 = 2;
    } else {
        v8 = (int32_t)v7 >> 1;
        v9 = 1;
    }
    a1->f0x18_32 = v8;
    v10 = v9 + v6;
    a1->f0x8_32 = v10;
    v11 = sub_1445ac4f0(v2, v10, ((char *)((void *)a1)) + 32);
    v12 = (uint32_t)v11 + a1->f0x8_32;
    a1->f0x8_32 = v12;
    a1->f0x24_32 = v12;
    a1->f0x28_8 = 1;
    v13 = a1->f0x20_32;
    if (((uint8_t)v13 & 1) == 0) {
        v14 = v13;
    } else {
        v15 = v13 >> 1;
        a1->f0x24_32 = v15;
        v16 = sub_1445ac4f0(((void *)(*(uint64_u *)a1->f0x0_64)), v15, ((char *)((void *)a1)) + 32);
        a1->f0x24_32 = a1->f0x24_32 + (uint32_t)v16;
        a1->f0x28_8 = 0;
        v14 = a1->f0x20_32;
    }
    a1->f0x20_32 = v14 >> 1;
    return;
}

__regs_t sub_1445ad910(void *a1, uint32_t a2, struct s_1445ad910_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint32_t v1, v9, v11, v12, v17, v18, v22, v35, v36;
    uint64_t v2, v4, v5, v6, v7, v10, v13;
    uint8_t v3, v8, v15, v16, v19, v20, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38,
        v39, v40, v41, v42, v43, v44, v45;
    int8_t v14, v21, v25;
    uint8_t local_28[16];
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    v1 = *(uint8_t *)(((char *)(a1)) + a2);
    v2 = v1 & 0xf;
    v3 = *(uint8_t *)(g_146639030 + v2);
    v4 = v3 + (uint32_t)(v3 == 0);
    v5 = a2 + 1;
    v6 = 0;
    do {
        v7 = (uint32_t)(v5 + v6);
        v8 = *(uint8_t *)(((char *)(a1)) + v7);
        rbx = (rbx & 0xffffffffffffff00) | v8;
        *(uint8_t *)(local_28 + v6 + 7) = v8;
        v6 = v6 + 1;
    } while (v4 != v6);
    v9 = v1 >> 4;
    v10 = *(int32_u *)(g_1467695c8 + (v2 << 2)) + (uint64_t)g_1467695c8;
    switch (v2) {
    case 0:
        a3->f0x0_32 = 0;
        v11 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v12 = v11 | v9;
        v13 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 1:
        a3->f0x0_32 = 0;
        v11 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v12 = v11 | v9;
        v13 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 2:
        a3->f0x0_32 = 1;
        v11 = (int32_t)*(int8_t *)&local_28[7] << 4;
        v12 = v11 | v9;
        v13 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 3:
        a3->f0x0_32 = 1;
        v11 = ((int32_t)*(int8_t *)&local_28[8] << 12) | ((uint32_t)*(uint8_t *)&local_28[7] << 4);
        v12 = v11 | v9;
        v13 = 4;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 4:
        a3->f0x0_32 = 2;
        v14 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v14 << 6) >> 2) | v9;
        v12 = v14 >> 2;
        v13 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 5:
        a3->f0x0_32 = 2;
        v15 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v9 + ((uint64_t)(uint32_t)(int8_t)(v15 << 2) << 2);
        v12 = ((uint32_t)v15 >> 6) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[8] << 2);
        v13 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 6:
        a3->f0x0_32 = 2;
        v16 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v16 << 6) << 6) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v9;
        v17 = (int32_t)*(int8_t *)&local_28[9] << 6;
        v18 = (uint32_t)v16 >> 2;
        v12 = v17 | v18;
        v13 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 7:
        a3->f0x0_32 = 2;
        v19 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v19 << 2) << 10) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v9;
        v17 = (int32_t)*(int8_t *)&local_28[10] << 10;
        v18 = ((uint32_t)v19 >> 6) + ((uint64_t)*(uint8_t *)&local_28[9] << 2);
        v12 = v17 | v18;
        v13 = 8;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 8:
        a3->f0x0_32 = 3;
        v20 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v20 << 7) >> 3) | v9;
        a3->f0x8_32 = (int8_t)(v20 << 2) >> 3;
        v21 = *(uint8_t *)&local_28[8];
        v22 = ((int8_t)(v21 << 5) >> 3) | ((uint32_t)v20 >> 6);
        v12 = v21 >> 3;
        break;
    case 9:
        a3->f0x0_32 = 3;
        v23 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = ((int8_t)(v23 << 5) >> 1) | v9;
        v24 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((int8_t)(v24 << 6) >> 1) | ((uint32_t)v23 >> 3);
        v25 = *(uint8_t *)&local_28[9];
        v22 = ((int8_t)(v25 << 7) >> 1) | ((uint32_t)v24 >> 2);
        v12 = v25 >> 1;
        break;
    case 10:
        a3->f0x0_32 = 3;
        v26 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v9 + ((uint64_t)(uint32_t)(int8_t)(v26 << 3) << 1);
        v27 = *(uint8_t *)&local_28[8];
        a3->f0x8_32 = ((uint32_t)v26 >> 5) + ((uint64_t)(uint32_t)(int8_t)(v27 << 2) << 1);
        v28 = *(uint8_t *)&local_28[9];
        a3->f0xc_32 = ((uint32_t)v27 >> 6) + ((uint64_t)(uint32_t)(int8_t)(v28 << 1) << 1);
        v12 = ((uint32_t)v28 >> 7) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[10] << 1);
        v13 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 11:
        a3->f0x0_32 = 3;
        v29 = *(uint8_t *)&local_28[7];
        a3->f0x4_32 = v9 + ((uint64_t)(uint32_t)(int8_t)(v29 << 1) << 3);
        v30 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((uint32_t)v29 >> 7) + ((uint64_t)*(uint8_t *)&local_28[8] << 1) + ((uint64_t)(uint32_t)(int8_t)(v30 << 6) << 3);
        v31 = *(uint8_t *)&local_28[10];
        a3->f0xc_32 = ((uint32_t)v30 >> 2) + ((uint64_t)(uint32_t)(int8_t)(v31 << 3) << 3);
        v12 = ((uint32_t)v31 >> 5) + ((uint64_t)(uint32_t)*(int8_t *)&local_28[11] << 3);
        v13 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 12:
        a3->f0x0_32 = 3;
        v32 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v32 << 7) << 5) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v9;
        v33 = *(uint8_t *)&local_28[9];
        a3->f0x8_32 = ((int32_t)(int8_t)(v33 << 2) << 5) | ((uint32_t)v32 >> 1);
        v34 = *(uint8_t *)&local_28[11];
        a3->f0xc_32 = ((int32_t)(int8_t)(v34 << 5) << 5) | (uint32_t)(((uint32_t)v33 >> 6) + ((uint64_t)*(uint8_t *)&local_28[10] << 2));
        v35 = (int32_t)*(int8_t *)&local_28[12] << 5;
        v36 = (uint32_t)v34 >> 3;
        v12 = v35 | v36;
        v13 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 13:
        a3->f0x0_32 = 3;
        v37 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v37 << 5) << 7) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v9;
        v38 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v38 << 6) << 7) | (((uint32_t)*(uint8_t *)&local_28[9] << 5) | ((uint32_t)v37 >> 3));
        v39 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v39 << 7) << 7) | (((uint32_t)*(uint8_t *)&local_28[11] << 6) | ((uint32_t)v38 >> 2));
        v35 = (int32_t)*(int8_t *)&local_28[13] << 7;
        v36 = (uint32_t)v39 >> 1;
        v12 = v35 | v36;
        v13 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 14:
        v40 = *(uint8_t *)&local_28[8];
        a3->f0x0_32 = 3;
        a3->f0x4_32 = ((int32_t)(int8_t)(v40 << 3) << 9) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v9;
        v41 = *(uint8_t *)&local_28[10];
        a3->f0x8_32 = ((int32_t)(int8_t)(v41 << 2) << 9) | (uint32_t)(((uint32_t)v40 >> 5) + ((uint64_t)*(uint8_t *)&local_28[9] << 3));
        v42 = *(uint8_t *)&local_28[12];
        a3->f0xc_32 = ((int32_t)(int8_t)(v42 << 1) << 9) | (uint32_t)(((uint32_t)v41 >> 6) + ((uint64_t)*(uint8_t *)&local_28[11] << 2));
        v35 = (int32_t)*(int8_t *)&local_28[14] << 9;
        v36 = ((uint32_t)v42 >> 7) + ((uint64_t)*(uint8_t *)&local_28[13] << 1);
        v12 = v35 | v36;
        v13 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    case 15:
        a3->f0x0_32 = 3;
        v43 = *(uint8_t *)&local_28[8];
        a3->f0x4_32 = ((int32_t)(int8_t)(v43 << 1) << 11) | ((uint32_t)*(uint8_t *)&local_28[7] << 4) | v9;
        v44 = *(uint8_t *)&local_28[11];
        a3->f0x8_32 = ((int32_t)(int8_t)(v44 << 6) << 11) | (((uint32_t)*(uint8_t *)&local_28[10] << 9) | (uint32_t)(((uint32_t)v43 >> 7) + ((uint64_t)*(uint8_t *)&local_28[9] << 1)));
        v45 = *(uint8_t *)&local_28[13];
        a3->f0xc_32 = ((int32_t)(int8_t)(v45 << 3) << 11) | (((uint32_t)*(uint8_t *)&local_28[12] << 6) | ((uint32_t)v44 >> 2));
        v36 = ((uint32_t)v45 >> 5) + ((uint64_t)*(uint8_t *)&local_28[14] << 3);
        v35 = (int32_t)*(int8_t *)&local_28[15] << 11;
        v12 = v35 | v36;
        v13 = 16;
        *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
        return __regs(  (uint32_t)v3 + 1,   xmm0);
    default:
        __indirect_jump(__undef64(),   v3,   v10,   g_1467695c8,   rbx,   v6,   v7,   a3,   v9,   v2,   v4);
    }
    a3->f0xc_32 = v22;
    v13 = 16;
    *(uint32_u *)(((char *)((void *)a3)) + v13) = v12;
    return __regs(  (uint32_t)v3 + 1,   xmm0);
}

void class_146638570::ctor_2()
{
    struct class_146638570 *self = this;
    uint64_t v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146635c70));
    self->f0x50_64 = (uint64_t)&g_1466386c0;
    v1 = self->f0x78_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x50_64))->dtor();
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, self->f0x38_64);
    self->vt = ((struct class_146638570_vtbl *)((void *)&g_146638570));
    sub_145a11bd0(((struct s_145a11bd0_0 *)(((char *)((void *)self)) + 40)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor(); return;
}
