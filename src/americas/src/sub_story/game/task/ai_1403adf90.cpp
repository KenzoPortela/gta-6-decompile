#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400967e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_140293c10.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/task/ai_1403b1680.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/peds/peds_14086a480.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8fca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df810.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/task/ai_144e4f5a0.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e96680.h"
#include "americas/src/sub_story/game/peds/peds_144ee02a0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/audio/audio_144eebb60.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b730.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b750.h"
#include "americas/src/sub_story/game/audio/audio_144f87be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145014420.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_145160eb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_14523af50.h"
#include "americas/src/sub_story/game/task/ai_14523b2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/task/ai_14523b680.h"
#include "americas/src/sub_story/game/peds/peds_14523bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"
#include "americas/src/sub_story/game/peds/peds_145299340.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/scene/scene_145386e10.h"
#include "americas/src/sub_story/game/frontend/frontend_145567fb0.h"
#include "americas/src/sub_story/game/peds/peds_1455b5fc0.h"
#include "americas/src/sub_story/game/physics/physics_1455bc9a0.h"
#include "americas/src/sub_story/game/physics/physics_1455bcb50.h"
#include "americas/src/sub_story/game/physics/physics_1455bcbe0.h"
#include "americas/src/sub_story/game/physics/physics_1455bcbf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/scene/scene_145cb66a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edeaa0.h"

void class_14646eb40::vf2(struct class_1462e68f0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2, v41, v42, v43, v45, v46, v47, v50, v59;
    bool v3, v6, v40, v44;
    v256_t v4, v38, v62, v63;
    struct s_1403adf90_32 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v36, v37, v54, v61;
    void *v29, *v35;
    struct s_1403adf90_33 *v39, *v52;
    uint32_t v48, v49, v56, v57;
    struct s_1403aea70_2 *v51, *v53;
    int32_t v55;
    struct s_1403adf90_34 *v58;
    struct s_1403adf90_35 *v60;
    uint8_t local_d8[32];

    v1 = a3;
    this->f0x8c0_64 = (uint64_t)a2;
    v2 = ((this->f0x127_8 & 4) >> 2) | (this->f0x10_32 != a3 - 1);
    v3 = v2 != 0;
    if (!v3) {
        v4 = *(v256_u *)(((char *)((void *)this)) + 352);
        *(v256_u *)(((char *)((void *)this)) + 512) = *(v256_u *)(((char *)((void *)this)) + 384);
        *(v256_u *)(((char *)((void *)this)) + 480) = v4;
    }
    v5 = (struct s_1403adf90_32 *)sub_14523b630(a2->f0x9c_32);
    v6 = v5 == NULL;
    if (v6) {
        v7 = 0;
        v8 = 0x3f800000;
        v9 = 0x3f80000000000000;
        v10 = u128(0x3f800000, 0x0);
    } else {
        v7 = *(uint128_t *)(((char *)((void *)v5)) + 848);
        v8 = *(uint128_t *)(((char *)((void *)v5)) + 800);
        v9 = *(uint128_t *)(((char *)((void *)v5)) + 816);
        v10 = *(uint128_t *)(((char *)((void *)v5)) + 832);
    }
    v11 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v12 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v14 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v15 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7);
    v16 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18);
    v21 = rcpps(v20);
    v22 = v_select32x4(v_fcmp_oeq32x4(v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21));
    v23 = (uint32_t)v15;
    v24 = v_fmul32x4(v22, v8);
    v25 = v_fmul32x4(v22, v9);
    v26 = v_fmul32x4(v22, v10);
    v27 = (uint32_t)v24;
    v28 = (uint32_t)v25;
    v29 = ((char *)((void *)this)) + 352;
    *(uint128_t *)v29 = v_fmuladd32x4(v12, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v13)));
    v30 = (uint32_t)v26;
    v31 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v14)));
    v32 = v_shuffle32x4(v31, v14, 0, 1, 2, 7);
    v33 = v_fadd32x4(v20, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)((void *)this)) + 368) = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v13))), v33, 0, 1, 2, 4);
    v35 = ((char *)((void *)this)) + 384;
    *(uint128_t *)v35 = v_shuffle32x4(v_fmuladd32x4(v12, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v13))), v33, 0, 1, 2, 6);
    v36 = v_fround_rtz32x4(v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34)));
    v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    *(uint128_t *)(((char *)((void *)this)) + 400) = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v32), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    if (v3) {
        v38 = *(v256_u *)v29;
        *(v256_u *)(((char *)((void *)this)) + 512) = *(v256_u *)v35;
        *(v256_u *)(((char *)((void *)this)) + 480) = v38;
    }
    if (this->f0x910_32 == -1) {
        this->f0x910_32 = *(uint32_u *)&g_14abbef40;
    }
    v39 = (struct s_1403adf90_33 *)this->vt->vf36(this);
    v40 = v39 == NULL;
    if (__builtin_expect(!!(v40), 0)) {
        v41 = 1;
        v42 = 1;
    } else {
        v43 = v39->f0x3d_8;
        v41 = (v43 & 4) == 0;
        v42 = (v43 & 2) == 0;
    }
    v44 = (uint64_t)v39 != this->f0x158_64;
    if (v6) {
        v45 = 3;
    } else {
        v45 = v5->f0x37c_8;
    }
    v46 = v44 | v2;
    v47 = v46;
    v48 = v45;
    v49 = v41 == 0 ? v48 : (v45 != 0 ? v48 : 1);
    v50 = v42 == 0 ? v49 : ((uint8_t)v49 > 3 ? v49 : 3);
    if (__builtin_expect(!!(v40), 0)) {
        this->f0x158_64 = 0;
        v51 = (struct s_1403aea70_2 *)sub_144e586e0(this);
        v52 = NULL;
        v53 = v51;
    } else {
        sub_14523af50(v39, 0, 0, 0, v50, ((uint64_t)(local_d8)));
        v47 = v46 | *(uint8_t *)local_d8;
        this->f0x158_64 = (uint64_t)v39;
        v51 = (struct s_1403aea70_2 *)sub_144e586e0(this);
        v52 = v39;
        v53 = v51;
    }
    sub_1403aea70(v50, v52, v51, 0);
    ((void (*)(FD_ANYARGS))class_14646d8b0__vf2)((struct class_14646d8b0 *)this, a2, a3, a4,   &v54);
    if (this->f0x908_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1403b1680)(((char *)((void *)this)) + 544, a2, v50, v1, v47, 0, 0,   &v54);
        this->f0x8e0_8 = this->f0x8e0_8 | 2;
    }
    if (__builtin_expect(!!((*(uint64_u *)&g_1498e6428 & a4) != 0), 0)) {
        class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_d8);
        v54 = v_fsub32x4(*(uint128_t *)&local_d8[16], *(uint128_u *)local_d8);
        *(uint128_t *)(((char *)((void *)this)) + 2256) = v54;
    }
    if (!v40) {
        v55 = v39->f0x1c_32;
        if (v55 >= 1) {
            v56 = 0;
            do {
                sub_1403ae6e0(((struct s_1403adf90_33 *)(this->f0x158_64)), v56);
                v57 = v56 + 1;
                v56 = v57;
            } while ((uint32_t)v55 != v56);
        }
        ((void (*)(FD_ANYARGS))sub_1403ae7e0)(this,   &v54);
        if (__builtin_expect(!!((*(uint64_u *)&g_1498e6428 & a4) != 0), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_144eebb60)(((char *)((void *)this)) + 2280, 1,   &v54);
        }
    }
    this->f0x878_64 = 0;
    v58 = (struct s_1403adf90_34 *)sub_144eeb640(a2->f0x9c_32);
    if (v58 != NULL) {
        v59 = v58->f0x10_8;
        if (v59 != 255) {
            if ((uint8_t)sub_1403ae680(v59) != 0) {
                v60 = (struct s_1403adf90_35 *)((void * (*)(FD_ANYARGS))sub_144e333d0)(1008, 0, 8, 0,   &v61);
                if (v60 != NULL) {
                    v62 = concat256_128(v61, v54);
                    v63 = v_eq32x8(v62, v62);
                    v60->f0x3d8_32 = 0;
                    v60->f0x3d0_64 = 0;
                    *(v256_u *)v60 = v63;
                    *(v256_u *)(((char *)((void *)v60)) + 32) = v63;
                    memset(((char *)((void *)v60)) + 64, 0, 512);
                    *(uint64_u *)(((char *)((void *)v60)) + 576) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 584) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 704) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v60)) + 592) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 600) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 736) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v60)) + 608) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 616) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 768) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v60)) + 624) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 632) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 800) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v60)) + 640) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 648) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 832) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v60)) + 656) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 664) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 864) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v60)) + 672) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 680) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 896) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v60)) + 688) = 0xff00ff00ff00ff;
                    *(uint64_u *)(((char *)((void *)v60)) + 696) = 0xff00ff00ff00ff;
                    *(v256_u *)(((char *)((void *)v60)) + 928) = v256(0, 0, 0, 0);
                    v60->f0x3e0_32 = 0;
                    *(uint128_u *)(((char *)((void *)v60)) + 960) = 0;
                    v60->f0x3e8_8 = (v60->f0x3e8_8 & 0xf0) + 1;
                }
                this->f0x878_64 = (uint64_t)v60;
                sub_1403aef50(v59, v60, a4);
            }
        }
    }
    sub_14523b680(((struct class_14646ece8 *)(((char *)((void *)this)) + 1456)), ((struct s_14523b680_1 *)(((char *)((void *)this)) + 752)));
    sub_14523b2b0(((struct s_14523b2b0_0 *)(this->f0x870_64 + 8)));
    sub_1403b0180(a2, ((struct class_14646e990 *)(this)), v53, v1, a4);
    sub_14523bd00(((struct class_14646e990 *)(this)), 0, v53);
    return;
}

int8_t sub_1403ae680(int8_t a1)
{
    uint8_t v1;
    struct s_1403ae680_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 < 0), 0)) {
        v1 = 0;
    } else {
        v2 = ((struct s_1403ae680_32 *)(*(ptr_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3))));
        v3 = ((int8_t (*)(FD_ANYARGS))sub_1403ae6d0)(v2->f0x1698_64, 160);
        if ((uint8_t)v3 == 0) {
            v1 = v2->f0x16f4_8;
        } else {
            v1 = 1;
        }
    }
    return v1 & 1;
}

int8_t sub_1403ae6d0(uint64_t a1)
{
    return (a1 != 0) & *(uint8_t *)&g_14ab3cbac;
}

void sub_1403ae6e0(struct s_1403ae6e0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    int32_t v2;
    struct s_1403ae6e0_32 *v3;
    void *v4;
    struct s_144f4b750_1 *v5;
    uint64_t v6;

    v1 = *(uint8_t *)(a1->f0x10_64 + ((uint64_t)a2 << 4) + 11);
    if (__builtin_expect(!!((v1 & 1) != 0 || (v1 & 0x70) == 80 || a1->f0x1c_32 <= a2), 0)) {
        return;
    }
    v2 = ((uint32_t)v1 >> 4) & 7;
    if (__builtin_expect(!!((int32_t)a1->f0x148_32 <= v2), 1)) {
        return;
    }
    v3 = ((struct s_1403ae6e0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v2 << 3) + 288)));
    if (v3 == NULL) {
        return;
    }
    *(uint128_u *)&v3->f0x1e0_64 = 0;
    if (v3->f0x1dc_32 == 0) {
        return;
    }
    v4 = (void *)sub_144e333d0(16, 1, 1, 1);
    if (v4 != NULL) {
        sub_144f4b730(v3, v4);
    }
    v3->f0x1e0_64 = (uint64_t)v4;
    v5 = (struct s_144f4b750_1 *)sub_144e333d0(v3->f0x1dc_32 << 7, 4, 1, 1);
    if (v5 != NULL) {
        v6 = sub_144f4b750(v3, v5, ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 696)));
        *(uint32_u *)v3->f0x1e0_64 = v6;
    }
    v3->f0x1e8_64 = (uint64_t)v5;
    return;
}

void sub_1403ae7e0(struct class_14646e990 *a1)
{
    uint64_t rbx;
    int32_t v1, v18, v20;
    void *v2, *v7, *v8, *v11, *v14;
    uint64_t v3, v4, v6, v19;
    uint8_t v5;
    struct s_1403ae7e0_33 *v9;
    struct s_140293e20_0 *v10;
    struct s_1403ae7e0_34 *v12;
    struct s_140293e20_0 *v13;
    struct s_1403ae7e0_35 *v15;
    struct s_140293e20_0 *v16;
    struct s_1403ae7e0_32 *v17;
    struct s_1403ae7e0_36 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->vt->vf36(a1)   == 0) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x8e0_8 & 1) != 0), 0)) {
        return;
    }
    if (a1->f0x8f4_32 != 0) {
        memset(((void *)(a1->f0x8e8_64)), 0, (uint64_t)a1->f0x8f0_32 << 2);
    }
    local_58 = (uint64_t)&a1->f0x8e8_64;
    if (*(uint8_t *)(a1->f0x150_64 + 929) != 1) {
        v1 = *(uint32_u *)(a1->f0x150_64 + 28);
        local_48 = v1;
        if (v1 >= 1) {
            v2 = ((char *)((void *)a1)) + 752;
            local_50 = (uint64_t)v2;
            v3 = 10;
            rbx = 0;
            v4 = 0;
            do {
                v5 = *(uint8_t *)(*(uint64_u *)(a1->f0x150_64 + 16) + v3);
                v6 = a1->f0x150_64 + 48;
                v7 = *(ptr_u *)v6;
                v8 = ((char *)(v7)) + rbx;
                v9 = ((struct s_1400faaa0_2 *)(*(ptr_u *)v8));
                if (__builtin_expect(!!(v9 != NULL), 1)) {
                    v10 = ((struct class_1465f6d88 *)(*(ptr_u *)(((char *)(v8)) + 8)));
                    if (v10 == NULL) {
                        v10 = (struct s_140293e20_0 *)v9->f0x10_64;
                    } else {
                        sub_140293c10(((struct class_14646ece8 *)(v2)), v10, (uint32_t)v4, (v5 & 2) >> 1);
                    }
                    sub_1452ed040(((char *)((void *)v9)) + 32, 3, v10, ((char *)((void *)a1)) + 2280, 1, 0, 0);
                    v7 = *(ptr_u *)v6;
                }
                v11 = ((char *)(v7)) + rbx;
                v12 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(((char *)(v11)) + 24)));
                if (v12 != NULL) {
                    v13 = ((struct class_1465f6d88 *)(*(ptr_u *)(((char *)(v11)) + 32)));
                    if (v13 == NULL) {
                        v13 = (struct s_140293e20_0 *)v12->f0x10_64;
                    } else {
                        sub_140293c10(((struct class_14646ece8 *)(v2)), v13, (uint32_t)v4, (v5 & 2) >> 1);
                    }
                    sub_1452ed040(((char *)((void *)v12)) + 32, 3, v13, ((char *)((void *)a1)) + 2280, 1, 0, 0);
                    v7 = *(ptr_u *)v6;
                }
                v14 = ((char *)(v7)) + rbx;
                v15 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(((char *)(v14)) + 48)));
                if (v15 == NULL) goto continue_b22;
                v16 = ((struct class_1465f6d88 *)(*(ptr_u *)(((char *)(v14)) + 56)));
                if (v16 == NULL) {
                    v16 = (struct s_140293e20_0 *)v15->f0x10_64;
                } else {
                    sub_140293c10(((struct class_14646ece8 *)(v2)), v16, (uint32_t)v4, (v5 & 2) >> 1);
                }
                sub_1452ed040(((char *)((void *)v15)) + 32, 3, v16, ((char *)((void *)a1)) + 2280, 1, 0, 0);
            continue_b22:
                v4 = v4 + 1;
                rbx = rbx + 80;
                v3 = v3 + 16;
            } while ((uint64_t)v1 != v4);
        }
    }
    v17 = (struct s_1403ae7e0_32 *)a1->f0x150_64;
    v18 = v17->f0x170_32;
    if (v18 >= 1) {
        v19 = (rbx & 0xffffffffffffff00) | 1;
        v20 = v18;
        for (;;) {
            v21 = ((struct s_1400faaa0_2 *)(*(ptr_u *)(((char *)((void *)v17)) + ((uint64_t)(uint8_t)(v19 - 1) << 3) + 336)));
            if (v21 != NULL) {
                sub_1452ed040(((char *)((void *)v21)) + 32, 1, ((struct class_1465f6d88 *)(v21->f0x10_64)), ((char *)((void *)a1)) + 2280, 1, 0, 0);
                v20 = v17->f0x170_32;
            }
            if (v20 > (uint8_t)v19) {
                v19 = (v19 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v19 + 1);
            } else {
                break;
            }
        }
    }
    sub_1402755a0(((struct class_14646e7e0 *)(a1)));
    a1->f0x8e0_8 = a1->f0x8e0_8 | 1;
    return;
}

void sub_1403aea70(uint8_t a1, struct s_1403aea70_1 *a2, struct s_1403aea70_2 *a3, uint8_t a4)
{
    void *v1, *v5, *v13, *v14, *v16, *v23, *v27, *v32, *v35, *v36;
    struct s_1403aea70_33 *v2;
    uint32_t v3, v11, v12, v20, v22, v28;
    uint64_t v4, v6, v15, v17, v18, v21, v30, v31;
    int32_t v7, v9, v10, v24, v26, v37, v39;
    bool v8, v25, v38;
    struct s_1403aea70_34 *v19;
    struct s_1403aea70_36 *v29;
    uint8_t v33, v34;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    if (a4 == 0) {
        if (a2->f0x68_16 != 0) {
            v1 = ((char *)((void *)a3)) + 1200;
            v2 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 88));
            v3 = 0;
            do {
                v4 = v2->f0x8_64 + (uint64_t)v3 * 36;
                v5 = (void *)(v4 + 4);
                v6 = *(uint32_u *)v4;
                if (__builtin_expect(!!((int32_t)a3->f0xc0_32 >= 0), 0)) {
                    if (eq1_256(*(v256_u *)(((char *)(v1)) + (v6 << 5)), *(v256_u *)v5)) goto continue_b12;
                }
                *(v256_u *)(((char *)(v1)) + (v6 << 5)) = *(v256_u *)v5;
                a3->f0x22c_8 = a3->f0x22c_8 | 2;
                sub_1450b6bd0(((struct class_1465006b0 *)(a3)));
            continue_b12:
                v7 = v3 + 1;
                v8 = v7 >= v2->f0x10_16;
                v9 = v8 ? 0 : v7;
                v2 = v8 ? NULL : v2;
                v3 = v9;
            } while (((v2 != NULL) | (v3 != 0)) != 0);
        }
    } else {
        v10 = a2->f0x1c_32;
        if (v10 < 1) {
            if (a2->f0x68_16 == 0) goto L_b31;
            local_7c = 0;
            v11 = 0xffffffff;
            v12 = 0;
        } else {
            v13 = (void *)a2->f0x10_64;
            v14 = ((char *)(v13)) + 10;
            v15 = 0;
            for (;;) {
                if (*(int8_t *)v14 < 0) {
                    v11 = *(uint32_u *)(((char *)(v13)) + (v15 << 4) + 4);
                    break;
                }
                v15 = v15 + 1;
                if (__builtin_expect(!!((uint64_t)v10 == v15), 1)) {
                    v11 = 0xffffffff;
                    break;
                }
                v14 = ((char *)(v14)) + 16;
            }
            if (a2->f0x68_16 == 0) goto L_b31;
            v12 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 > -1);
            local_7c = v12;
        }
        v16 = ((char *)((void *)a3)) + 1200;
        local_80 = v11;
        local_70 = (uint64_t)v16;
        v17 = v11;
        v18 = (uint64_t)a3 + (v17 << 5) + 1200;
        local_78 = v18;
        v19 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 88));
        v20 = 0;
        do {
            v21 = v19->f0x8_64 + (uint64_t)v20 * 36;
            v22 = *(uint32_u *)v21;
            if (((uint8_t)v12 & (v11 == v22)) == 0) {
                v23 = (void *)(v21 + 4);
                if ((int32_t)a3->f0xc0_32 >= 0) {
                    if (eq1_256(*(v256_u *)(((char *)(v16)) + ((uint64_t)v22 << 5)), *(v256_u *)v23)) goto continue_b30;
                }
                *(v256_u *)(((char *)(v16)) + ((uint64_t)v22 << 5)) = *(v256_u *)v23;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = v17;
                }
                *(v256_u *)local_68 = *(v256_u *)(v21 + 4);
                *(uint8_t *)&local_68[7] = *(uint8_t *)&local_68[7] | 4;
                if ((int32_t)a3->f0xc0_32 >= 0) {
                    if (eq1_256(*(v256_u *)v18, *(v256_u *)local_68)) goto continue_b30;
                }
                *(v256_u *)v18 = *(v256_u *)local_68;
            }
            a3->f0x22c_8 = a3->f0x22c_8 | 2;
            sub_1450b6bd0(((struct class_1465006b0 *)(a3)));
            v11 = v17;
        continue_b30:
            v24 = v20 + 1;
            v25 = v24 >= v19->f0x10_16;
            v26 = v25 ? 0 : v24;
            v19 = v25 ? NULL : v19;
            v20 = v26;
        } while (((v19 != NULL) | (v20 != 0)) != 0);
    }
L_b31:
    if (a2->f0x80_16 == 0) {
        return;
    }
    v27 = ((char *)((void *)a3)) + 560;
    v28 = 0;
    v29 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 112));
    do {
        v30 = v29->f0x8_64 + (uint64_t)v28 * 168;
        v31 = *(uint32_u *)v30;
        v32 = *(ptr_u *)(v30 + 16);
        v33 = *(uint8_t *)(v30 + 12) - 1;
        v34 = a1 < v33 ? (uint32_t)a1 : (uint32_t)v33;
        do {
            v35 = ((char *)(v32)) + (uint64_t)v34 * 36;
            v34 = v34 - 1;
        } while (*(uint8_t *)v35 > a1);
        v36 = ((char *)(v35)) + 4;
        if ((int32_t)a3->f0xc0_32 >= 0) {
            if (eq1_256(*(v256_u *)(((char *)(v27)) + (v31 << 5)), *(v256_u *)v36)) goto continue_b38;
        }
        *(v256_u *)(((char *)(v27)) + (v31 << 5)) = *(v256_u *)v36;
        a3->f0x22c_8 = a3->f0x22c_8 | 2;
        sub_1450b6bd0(((struct class_1465006b0 *)(a3)));
    continue_b38:
        v37 = v28 + 1;
        v38 = v37 >= v29->f0x10_16;
        v39 = v38 ? 0 : v37;
        v29 = v38 ? NULL : v29;
        v28 = v39;
    } while (((v29 != NULL) | (v28 != 0)) != 0);
    return;
}

void sub_1403aedc0(struct s_1403aedc0_0 *a1, uint32_t a2)
{
    struct s_1403aedc0_32 *v1, *v3;
    uint32_t v2, v10, v14, v16, v18, v19;
    uint64_t v4, v11, v12, v20;
    void *v5, *v8, *v9, *v15;
    struct s_1403b1570_0 *v6;
    struct s_1403b1570_1 *v7;
    struct s_1403aedc0_34 *v13;
    struct s_1403aedc0_33 *v17;
    uint64_t local_60;

    v1 = (struct s_1403aedc0_32 *)sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1403aedc0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = ((char *)((void *)v3)) + v4;
        v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 16));
        v7 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 16));
        do {
            if ((uint64_t)v6 != 16) {
                v8 = ((char *)((void *)v7)) - 16;
                *(uint128_u *)(((char *)((void *)v6)) - 16) = *(uint128_u *)v8;
                *(uint128_u *)v8 = 0;
                *(uint128_u *)v6 = 0;
                sub_1403b1570(v6, v7);
            }
            v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 32));
            v7 = ((struct s_140003fc0_0 *)(((char *)((void *)v7)) + 32));
            v4 = v4 - 32;
        } while (v4 != 0);
        do {
            v9 = (void *)v3->f0x18_64;
            v10 = v3->f0x14_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = (uint64_t)v10 << 4;
                v12 = 0;
                do {
                    v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v9)) + v12 + 8)));
                    if (v13 == NULL) goto continue_b15;
                    v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                    if (v14 != 1) goto continue_b15;
                    v15 = (void *)v13->f0x0_64;
                    local_60 = (uint64_t)v9;
                    VTCALL(v15, 1)(v13);
                    v16 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                continue_b15:
                    v12 = v12 + 16;
                } while (v11 != v12);
                v9 = (void *)v3->f0x18_64;
            }
            v3->f0x14_32 = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v17 = (struct s_1403aedc0_33 *)v3->f0x8_64;
            if (v17 == NULL) goto continue_b10;
            v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
            if (v18 != 1) goto continue_b10;
            VCALL(v17, 1)(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                VCALL(v17, 2)(v17);
            }
        continue_b10:
            v3 = ((struct s_1403aedc0_32 *)(((char *)((void *)v3)) + 32));
        } while (v3 != v5);
    }
    v20 = a1->f0x8_64;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1403aef50(int8_t a1, struct s_1403aef50_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v9, v11, v17, v21;
    struct s_1403aef50_32 *v2;
    uint32_t v3, v5, v10, v12, v14, v15, v16;
    bool v6;
    void *v8, *v18, *v19, *v20, *v22;
    struct s_1403aef50_33 *v13;
    uint8_t v23;

    if (a1 < 0) {
        return;
    }
    v1 = (uint8_t)a1;
    v2 = ((struct s_1403aef50_32 *)(*(ptr_u *)(g_14aaf4228 + (v1 << 3))));
    sub_1403afa00(v2, a2, ((void *)(v1 * 1472 + *(uint64_u *)&g_14ab1a6c8)));
    v3 = *(uint32_u *)&g_14ab1a5f8;
    v4 = *(uint32_u *)&g_14ab1a5fc;
    for (;;) {
        if ((uint32_t)v4 == v3) {
            return;
        }
        v5 = atomic_cas32((uint64_t)&g_14ab1a5fc, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = *(ptr_u *)&g_14ab1a600;
    v9 = (uint32_t)v7;
    if (v8 == NULL) {
        v10 = v3;
    } else {
        v11 = (uint64_t)v8 + v9 * 24 + 16;
        *(uint16_u *)v11 = ((uint32_t)*(uint16_u *)v11 & 0xffff8000) + 1;
        v10 = *(uint32_u *)&g_14ab1a5f8;
    }
    if ((uint32_t)v7 != v10) {
        v12 = v2->f0x140c_32;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        v14 = v12 & 0x1ffff;
        v15 = v13->f0x30_32;
        v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        v17 = *(uint64_u *)&g_14ab1a600 + v9 * 24;
        v18 = (void *)(v17 + 16);
        v19 = (void *)((((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14 * v13->f0x8_32 + v13->f0x0_64 : 0);
        v20 = *(ptr_u *)(((char *)(v19)) + 40);
        *(ptr_u *)v17 = v20;
        *(uint64_u *)(v17 + 8) = a3;
        v21 = ((uint64_t)(((struct class_1463de920 * (*)(FD_ANYARGS))sub_14523b600)(__noarg)));
        VCALL(v20, 12)(v20, v19, v21, v18);
        v22 = (void *)(v17 + 18);
        v23 = (*(uint8_t *)v22 & 0xfe) | ((a2->f0x3e8_8 >> 1) & 1);
        *(uint8_t *)v22 = v23;
        *(uint8_t *)v22 = (v23 & 0xfd) | ((a2->f0x3e8_8 >> 1) & 2);
    }
    return;
}

int8_t sub_1403af0b0(struct s_1403af0b0_0 *a1, struct s_1403af0b0_1 *a2, struct s_1403af0b0_2 *a3, void *a4, uint8_t a5)
{
    uint32_t v1, v5, v8, v93, v115, v118;
    int32_t v2;
    uint8_t v3, v4, v13, v95, v116, v119;
    struct s_1403af0b0_37 *v6;
    uint64_t v7, v92, v94, v104;
    uint128_t v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v52, v53, v54, v56, v57, v58, v60, v61, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v96, v97, v98, v99, v100, v101, v102, v103, v105, v106, v107, v109, v110, v111,
        v112, v113, v114;
    float v51, v55, v59, v62;
    bool v108;
    uint16_t v117, v120;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = a3->f0x8_32;
    v3 = *(uint8_t *)(((char *)(sub_144e726b0(v1))) + 955);
    v4 = (uint8_t)sub_144e72600(a1, v1);
    if (((v2 != 21) & (v2 != 84)) != 0 || (v3 & 1) != 0 || a5 == 0) {
        if (__builtin_expect(!!(v2 > 43), 1)) {
            if (__builtin_expect(!!(v2 > 84), 0)) {
                if (v2 == 85) goto L_b11;
                if (v2 != 88) {
                    v5 = v4;
                    goto L_b26;
                }
            } else if (v2 != 44) {
                if (v2 == 48) goto L_b11;
                v5 = v4;
                goto L_b26;
            }
            v6 = (struct s_1403af0b0_37 *)VCALL(a1, 35)(a1);
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v6->f0x170_32 != 0);
            }
            v8 = (uint32_t)sub_1432bbd90(v7);
            v5 = v8 > v4 ? v8 : (uint32_t)v4;
            goto L_b26;
        }
        if (__builtin_expect(!!((uint32_t)(v2 - 22) > 6), 1)) {
            v5 = v4;
            goto L_b26;
        }
    L_b11:
        if ((v_fcmp_une32x4(0, *(uint128_u *)&g_1484dd140) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v5 = v4;
        } else if ((uint8_t)sub_1455bc9a0() == 0) {
            v5 = v4;
        } else {
            *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_148[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_148[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_148[24] = 0xff7fffffff7fffff;
            sub_144f412b0(a2, local_148);
            v9 = *(uint128_t *)local_148;
            v10 = *(uint128_t *)&local_148[16];
            v11 = *(uint128_t *)&g_1484dcec0;
            v12 = *(uint128_t *)&g_1484dcea0;
            v13 = *(uint8_t *)&g_1484dd41b;
            v14 = v_shuffle32x4(v12, v11, 0, 4, 1, 5);
            v15 = v_fmul32x4(v_fsub32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v16 = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v17 = *(uint128_t *)&g_1484dceb0;
            v18 = v_shuffle32x4(v_fmul32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v15), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v15), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_shuffle32x4(v17, 0, 0, 4, 1, 5);
            v23 = (uint32_t)v16;
            v24 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v15), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v12, v11, 2, 6, 3, 7), v_shuffle32x4(v17, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v14, v22, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v14, v22, 0, 4, 1, 5), v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            v28 = *(uint128_t *)&g_1484dd0d0;
            v29 = (uint32_t)v27;
            v30 = v_fsub32x4(*(uint128_t *)&g_1484dd0a0, v_shuffle32x4(v29, v29, 0, 0, 0, 0));
            v31 = v_fsub32x4(*(uint128_t *)&g_1484dd0b0, v_shuffle32x4(v27, v27, 1, 1, 5, 5));
            v32 = v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v33 = v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v34 = v_fsub32x4(*(uint128_t *)&g_1484dd190, v_shuffle32x4(v27, v27, 2, 2, 6, 6));
            v35 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v36 = v_fmul32x4(v28, *(uint128_u *)&g_1484dd400);
            *(uint128_t *)&local_148[32] = v_fcmp_ole32x4(v_fsub32x4(v33, v28), v35) & v_fcmp_ole32x4(v_fsub32x4(v32, v28), v24);
            v37 = v_fcmp_ole32x4(v_fsub32x4(v33, v36), v35 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_ole32x4(v_fsub32x4(v32, v36), v24 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fcmp_ole32x4(v_fsub32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)&g_1484dd180), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v37 = v_shuffle32x4(v37, 0, 4, 1, 2, 3);
            }
            v38 = *(uint32_u *)&g_1484dd0e0;
            v39 = *(uint32_u *)&g_1484dd0e4;
            v40 = *(uint32_u *)&g_1484dd0f0;
            v41 = *(uint32_u *)&g_1484dd0e8;
            v42 = *(uint32_u *)&g_1484dd100;
            v43 = *(uint32_u *)&g_1484dceb4;
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = v_shuffle32x4(v9, v10, 1, 1, 5, 5);
            v46 = *(uint32_u *)&g_1484dd0f4;
            v47 = v_fneg32x4(v28);
            v48 = *(uint32_u *)&g_1484dd0f8;
            v49 = *(uint32_u *)&g_1484dd104;
            v50 = *(uint32_u *)&g_1484dd108;
            v51 = *(float_u *)&g_1484dcec0;
            v52 = *(uint32_u *)&g_1484dcea0;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = v_shuffle32x4(v9, v10, 0, 0, 4, 4);
            v55 = *(float_u *)&local_148[24];
            v56 = *(uint32_u *)&g_1484dceb0;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = v_shuffle32x4(v54, v54, 0, 2, 5, 7);
            v59 = *(float_u *)&local_148[8];
            v60 = (uint128_t)as_u32(v51 * v59);
            v61 = (uint128_t)as_u32(v51 * v55);
            v62 = *(float_u *)&g_1484dcec4;
            v63 = v_fmuladd32x4(v58, v53, v_fmuladd32x4(v45, v57, v_shuffle32x4(v60, v60, 0, 0, 0, 0)));
            v64 = v_fmuladd32x4(v58, v53, v_fmuladd32x4(v45, v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
            v65 = v_shuffle32x4(v63, v64, 0, 3, 5, 4);
            v66 = (uint128_t)as_u32(v62 * v59);
            v67 = *(uint32_u *)&g_1484dcea4;
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = (uint128_t)as_u32(v62 * v55);
            v70 = v_fmuladd32x4(v58, v68, v_fmuladd32x4(v45, v44, v_shuffle32x4(v66, v66, 0, 0, 0, 0)));
            v71 = v_fmuladd32x4(v58, v68, v_fmuladd32x4(v45, v44, v_shuffle32x4(v69, v69, 0, 0, 0, 0)));
            v72 = v_shuffle32x4(v64, v63, 2, 0, 6, 4);
            v73 = v_shuffle32x4(v63, v72, 2, 1, 6, 4);
            v74 = v_shuffle32x4(v70, v71, 0, 3, 5, 4);
            v75 = v_shuffle32x4(v71, v70, 2, 0, 6, 4);
            v76 = v_shuffle32x4(v70, v75, 2, 1, 6, 4);
            v77 = v_shuffle32x4(v64, v63, 0, 3, 4, 4);
            v78 = v_shuffle32x4(v64, v63, 1, 3, 5, 4);
            v79 = v_shuffle32x4(v71, v70, 0, 3, 4, 4);
            v80 = v_shuffle32x4(v77, v77, 0, 2, 7, 5);
            v81 = v_shuffle32x4(v79, v79, 0, 2, 7, 5);
            v82 = v_shuffle32x4(v71, v70, 1, 3, 5, 4);
            v83 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)&g_1484dd120), 0, 0, 1, 2, 7);
            v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            v85 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)&g_1484dd110), 0, 0, 1, 2, 7);
            v86 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)&g_1484dd130), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v63, v72, 3, 3, 4, 6), v73), v_fsub32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 7), v76), v_fmul32x4(v_fsub32x4(v73, v_shuffle32x4(v65, v65, 0, 2, 5, 7)), v_fsub32x4(v_shuffle32x4(v70, v75, 3, 3, 4, 6), v76))), 0), (uint128_t)(uint64_t)v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v78, v78, 0, 2, 7, 5), v80), v_fsub32x4(v_shuffle32x4(v71, v_shuffle32x4(v70, v71, 0, 0, 7, 4), 2, 0, 4, 6), v81), v_fmul32x4(v_fsub32x4(v80, v_shuffle32x4(v64, v_shuffle32x4(v63, v64, 0, 0, 7, 4), 2, 0, 4, 6)), v_fsub32x4(v_shuffle32x4(v82, v82, 0, 2, 7, 5), v81))), 0));
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_ashr32x4(v_shl32x4(v_fcmp_ole32x4(v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v30)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) & v_fcmp_ole32x4(v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v30)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))) & v_fcmp_ole32x4(v_fmuladd32x4(v47, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v30)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) & *(uint128_u *)&local_148[32] & v_fcmp_une32x4(v28, 0) & (v_fcmp_olt32x4(*(uint128_t *)&g_1484dd140, v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) | 0xffffffffffffffff), 31), 31);
            v5 = (~((pshufb(v37, u128(0x302010003020100, 0x302010080808080)) | (v_shuffle32x4(0, v37, 0, 0, 5, 5) | v_shuffle32x4(0, v37, -1, -1, -1, 6))) & *(uint128_u *)&g_1484dd1a0) & v91) == 0 ? 4 : (uint32_t)v4;
        }
    } else {
        *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_148[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_148[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_148[24] = 0xff7fffffff7fffff;
        sub_144f412b0(a2, local_148);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v92 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v93 = *(uint32_u *)v92;
        if (((uint8_t)v93 & 6) != 0) {
            v94 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v95 = *(uint32_u *)v92;
            } else {
                v95 = v93;
            }
            if ((v95 & 0x20) == 0) {
                v94 = 88;
            } else {
                v94 = 92;
            }
        }
        v96 = *(uint32_u *)local_148;
        v97 = *(uint32_u *)&local_148[16];
        v98 = *(uint32_u *)&local_148[4];
        v99 = *(uint32_u *)&local_148[20];
        v100 = *(uint32_u *)&local_148[8];
        v101 = *(uint32_u *)&local_148[24];
        v102 = *(uint128_t *)local_148;
        v103 = *(uint128_t *)&local_148[16];
        v104 = (int64_t)*(int32_u *)(g_14a210cb8 + v94) * 1840;
        v105 = *(uint128_t *)(g_14a94c170 + v104);
        v106 = *(uint128_t *)(g_14a94c180 + v104);
        v107 = *(uint128_t *)(g_14a94c190 + v104);
        v108 = (v_fcmp_ugt32x4(0, v_fmuladd32x4(v105, v_select32x4(v_fcmp_olt32x4(v105, 0), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v97, v97, 0, 0, 0, 0)), v_fmuladd32x4(v106, v_select32x4(v_fcmp_olt32x4(v106, 0), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 0, 0, 0, 0)), v_fmuladd32x4(v107, v_select32x4(v_fcmp_olt32x4(v107, 0), v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_shuffle32x4(v101, v101, 0, 0, 0, 0)), *(uint128_u *)(g_14a94c1a0 + v104))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        sub_145386e10(a3->f0x162c_32, &local_f8);
        v109 = v_fmul32x4(v_fsub32x4(v103, v102), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
        v113 = rsqrtps(v112);
        v114 = local_f8;
        local_108 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v103, v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v112), 0, 1, 2, 7);
        local_118 = v114;
        v115 = (uint32_t)sub_145160eb0(&local_108, ((struct s_140006c10_32 *)(&local_118)), v108);
        v5 = v4 <= v115 ? v115 : (uint32_t)v4;
    }
L_b26:
    v116 = v5 < 4 ? v5 : ((int8_t)a1->f0xac8_16 > -1 ? v5 : 3);
    if (v2 == 35 || v2 == 83 || (uint32_t)(v2 - 65) <= 17) {
        v117 = atomic_or16((uint64_t)&a1->f0xab8_16, 64);
    } else {
        if ((uint32_t)(v2 - 21) >= 8) {
            v118 = v2 - 48;
            if (v118 > 37 || !(((uint64_t)0x3000000001 >> ((uint64_t)v118 & 0x3f)) & 1)) {
                v119 = (uint32_t)1 << (v116 & 0x1f);
                *(uint16_u *)a4 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) | v119 | 0x3fe0;
                return v119;
            }
        }
        v120 = atomic_or16((uint64_t)&a1->f0xab8_16, (uint16_t)((uint32_t)1 << (v116 & 0x1f)));
    }
    v119 = (uint32_t)1 << (v116 & 0x1f);
    *(uint16_u *)a4 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) | v119 | 0x3fe0;
    return v119;
}

uint64_t class_14646eb40::vf12(struct s_140001440_32 *a2, uint64_t a3, void *a4)
{
    struct s_1403af980_32 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_1403af980_32 *)sub_14523b630(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x37c_8;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (this->f0x150_64 == 0) {
            v3 = 0;
        } else {
            v3 = (*(uint8_t *)(this->f0x150_64 + 61) & 4) == 0;
        }
    } else {
        v3 = v2;
    }
    v4 = (uint32_t)1 << (v3 & 0x1f);
    *(uint16_u *)a4 = ((uint32_t)*(uint16_u *)a4 & 0xffff8000) | v4 | 0x3fe0;
    return v4;
}

__regs_t sub_1403afa00(struct s_1403afa00_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint128_t xmm0;
    uint64_t rax;
    uint8_t v1, v15, v23, v24;
    struct s_1403afa00_32 *v2;
    uint64_t v3, v8, v10, v14, v16, v22, v29, v30, v31, v35, v37, v41, v46, v48, v53, v54, v59, v61, v66,
        v68;
    void *v4, *v11, *v36, *v40, *v50, *v58, *v60, *v62, *v64, *v70;
    uint32_t v5, v12, v13, v17, v19, v20, v21, v25, v28, v38, v39, v42, v43, v44, v45, v49, v51, v52,
        v56, v65, v67, v69;
    uint16_t v6, v32, v57;
    struct s_1403afa00_33 *v7, *v9;
    struct s_1403afa00_35 *v18;
    struct s_1403afa00_36 *v26;
    struct s_1403afa00_37 *v27;
    struct s_1403afa00_38 *v33;
    struct s_1403afa00_39 *v34;
    struct s_1403afa00_41 *v47;
    struct s_1403afa00_43 *v55;
    int64_t v63;
    uint8_t local_88[48];
    uint128_t local_58;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(ptr_u *)&local_88[24] = a2;
    v1 = *(uint8_t *)&g_14ab3cbac;
    if (v1 != 1) {
        return __regs(  rax,   xmm0);
    }
    rax = sub_145299340(a1);
    if ((uint8_t)rax == 0) {
        return __regs(  rax,   xmm0);
    }
    v2 = ((struct s_1403afa00_32 *)(*(ptr_u *)&local_88[24]));
    v3 = 0;
    do {
        *(uint8_t *)(((char *)((void *)v2)) + v3) = *(uint8_t *)(((char *)((void *)a1)) + v3 + 5720);
        v4 = ((char *)((void *)a1)) + v3 * 40;
        *(uint16_u *)(((char *)((void *)v2)) + (v3 << 1) + 576) = *(uint8_t *)(((char *)(v4)) + 36);
        v5 = *(uint32_u *)(((char *)(v4)) + 20);
        if (v5 != 0) {
            v6 = *(uint16_u *)&g_14aaf4148;
            if (v6 != 0) {
                v7 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14aaf4140));
                v8 = v6;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = ((char *)((void *)v9)) + (v10 << 3);
                    v12 = *(uint32_u *)v11;
                    v8 = v12 >= v5 ? v10 : ~v10 + v8;
                    v9 = (struct s_1403afa00_33 *)(v12 < v5 ? (uint64_t)v11 + 8 : (uint64_t)v9);
                } while ((int64_t)v8 > 0);
                if ((uint64_t)v9 != (uint64_t)v7 + ((uint64_t)v6 << 3) && v9->f0x0_32 == v5) {
                    v13 = v9->f0x4_32;
                    *(uint32_u *)(((char *)(a3)) + (v3 << 2) + 192) = v13;
                    xmm0 = v13;
                }
            }
        }
        if (v3 < a1->f0x1400_32) {
            *(uint64_u *)(((char *)((void *)v2)) + (v3 << 3) + 64) = *(uint64_u *)v4;
            v2->f0x3e8_8 = v2->f0x3e8_8 | ((*(uint8_t *)(((char *)(v4)) + 38) << 2) & 4);
            v14 = v3 << 2;
            v15 = *(uint32_u *)(((char *)((void *)a1)) + v14 + 5464);
            v16 = (uint64_t)v2 + v14 + 704;
            *(uint8_t *)v16 = v15;
            *(uint32_u *)v16 = (*(uint32_u *)(((char *)(v4)) + 32) << 8) | v15;
        }
        v3 = v3 + 1;
    } while (v3 != 64);
    v2->f0x3dc_32 = *(uint8_t *)(sub_14527b310(a1->f0x140c_32) + 16);
    v17 = a1->f0x140c_32;
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
    v19 = v17 & 0x1ffff;
    v20 = v18->f0x30_32;
    v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    v22 = v19 * v18->f0x8_32 + v18->f0x0_64;
    v23 = (v2->f0x3e8_8 & 0xfe) | (*(uint8_t *)(((((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v22 : 0) + 48) == 3);
    v24 = (a1->f0x16f4_8 << 1) & 2;
    v2->f0x3e8_8 = v23;
    rax = (v22 & 0xffffffffffffff00) | v24;
    v2->f0x3e8_8 = (v23 & 0xf9) | v24;
    sub_1439e1ba0(a1->f0x1404_32, ((struct s_1439e1ba0_1 *)(v2)));
    v25 = a1->f0x1414_32;
    v2->f0x3d8_32 = v25;
    if (v25 == 0) {
        return __regs(  rax,   xmm0);
    }
    v26 = (struct s_1403afa00_36 *)((uint64_t (*)(FD_ANYARGS))sub_14086a480)(v25,   &xmm0);
    v27 = ((struct s_1403afa00_37 *)(*(ptr_u *)&local_88[24]));
    v27->f0x3d0_64 = (uint64_t)v26;
    v27->f0x3e4_32 = (uint32_t)(((uint64_t)v26 - *(uint64_u *)&g_14ab1a620) >> 2) * 0xd8fd8fd9;
    v28 = a1->f0x1414_32;
    v29 = (((uint64_t)v28 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    rax = (uint64_t)local_88 - v29;
    if (v28 == 0) {
        return __regs(  rax,   xmm0);
    }
    v30 = *(uint64_u *)&g_14ab1a688;
    *(uint64_u *)&local_88[16] = rax;
    *(uint32_u *)&local_88[36] = 0;
    *(ptr_u *)local_88 = ((char *)(a3)) + 448;
    *(uint64_u *)&local_88[8] = v30;
    v31 = 0;
    do {
        v32 = *(uint16_u *)(((char *)((void *)a1)) + (v31 << 1) + 5144);
        v33 = (struct s_1403afa00_38 *)sub_144ef6cc0(v32);
        v34 = (struct s_1403afa00_39 *)sub_144ef6cb0(v33->f0x270_32);
        if (*(uint64_u *)&local_88[8] != 0) {
            *(uint32_u *)(*(uint64_u *)&local_88[8] + ((uint64_t)v32 << 2)) = *(uint32_u *)(*(uint64_u *)&local_88[24] + 996) + (uint32_t)v31;
        }
        if (v34 != NULL) {
            v35 = v33->f0x250_64;
            v36 = *(ptr_u *)local_88;
            v37 = ctz64(v35);
            if (v37 <= 63) {
                v38 = (uint32_t)1 << ((uint8_t)v31 & 0x1f);
                v39 = (uint32_t)v31 >> 5;
                do {
                    v40 = ((char *)(v36)) + ((uint64_t)(uint32_t)v37 << 4);
                    if (v39 > 3) {
                        __trap("bp");
                    }
                    v41 = *(int32_u *)(g_146759904 + ((uint64_t)v39 << 2)) + (uint64_t)g_146759904;
                    switch ((uint64_t)v39) {
                    case 0:
                        break;
                    case 1:
                        v40 = ((char *)(v40)) + 4;
                        break;
                    case 2:
                        v40 = ((char *)(v40)) + 8;
                        break;
                    case 3:
                        v40 = ((char *)(v40)) + 12;
                        break;
                    default:
                        __indirect_jump(__undef64(),   v37,   v35,   v38,   a1,   local_48,   v33,   g_146759904,   v39,   v39,   v40,   v41,   v26,   v36,   v31,   v34,   rax);
                    }
                    *(uint32_u *)v40 = *(uint32_u *)v40 | v38;
                    v42 = v37 + ctz64(v35 >> ((uint8_t)(v37 + 1) & 0x3f)) + 1;
                    v37 = v42;
                } while (v42 < 64);
            }
            if (v26 != NULL) {
                *(v256_u *)(((char *)((void *)v26)) + 108) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v26)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v26)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v26)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v26 = v256(0, 0, 0, 0);
                v26->f0x8c_32 = 0xffffffff;
                v26->f0x90_64 = 0;
                *(v256_u *)(((char *)((void *)v26)) + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v26)) + 184) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)((void *)v26)) + 220) = 0;
                v26->f0xec_64 = 0;
                *(v256_u *)(((char *)((void *)v26)) + 252) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v26)) + 276) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)((void *)v26)) + 312) = 0;
                v26->f0x148_64 = 0;
                *(v256_u *)(((char *)((void *)v26)) + 368) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v26)) + 344) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)((void *)v26)) + 404) = 0;
            }
            v43 = a1->f0x1408_32;
            *(ptr_u *)&local_88[40] = ((char *)((void *)v26)) + 420;
            ((void (*)(FD_ANYARGS))sub_145014420)(v43, v26, v33, v34,   &xmm0);
            v44 = v34->f0x14_32;
            if (v44 != 0) {
                v45 = v33->f0x294_32;
                if (v45 != -1) {
                    if ((~a1->f0x16a0_64 & v33->f0x250_64) != 0) {
                        v46 = sub_1439df7e0(v44);
                        v47 = (struct s_1403afa00_41 *)sub_1439df810((uint32_t)v46);
                        if (v47 != NULL) {
                            v48 = *(uint64_u *)&local_88[16] + ((uint64_t)*(uint32_u *)&local_88[36] << 3);
                            *(uint32_u *)v48 = ((v45 << 20) & 0x3ff00000) | ((((uint32_t)v31 << 10) & 0xffc00) | (*(uint32_u *)(*(uint64_u *)&local_88[24] + 988) & 0x3ff) | (*(uint32_u *)v48 & 0xc0000000));
                            if (*(uint32_u *)&g_14ab1a504 <= v45) {
                                v49 = 0;
                            } else {
                                v49 = *(uint8_t *)(*(uint64_u *)&g_14ab1a508 + v45);
                            }
                            v50 = (void *)(v48 + 4);
                            v52 = (v49 << 10) | ((*(uint32_u *)v50 & 0x80000000) | ((uint32_t)v46 & 0x3ff));
                            v51 = *(uint32_u *)&local_88[36] + 1;
                            v53 = *(uint64_u *)&g_1490a2c60;
                            v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                            *(uint32_u *)v50 = ((v47->f0x8_32 & 1) << 30) | ((((uint32_t)v54 << 18) & 0x3ffc0000) | v52);
                            *(uint64_u *)&g_1490a2c60 = v54;
                            v55 = (struct s_1403afa00_43 *)((uint64_t (*)(FD_ANYARGS))sub_1439df7c0)(v47->f0x4_32, __noarg, __noarg, __noarg);
                            *(uint32_u *)&local_88[36] = v51;
                            if (v55 != NULL) {
                                v56 = v55->f0x4_32;
                                v57 = *(uint16_u *)&g_14aaf4218;
                                if (__builtin_expect(!!(*(uint8_t *)&g_14aaf4208 == 0), 0)) {
                                    if (v57 == 0) goto L_b50;
                                    v58 = *(ptr_u *)&g_14aaf4210;
                                    v59 = 0;
                                    while (*(uint32_u *)v58 != v56) {
                                        v59 = v59 + 1;
                                        if (v57 == v59) goto L_b50;
                                        v58 = ((char *)(v58)) + 56;
                                    }
                                } else {
                                    if (v57 == 0) goto L_b50;
                                    v60 = *(ptr_u *)&g_14aaf4210;
                                    v61 = v57;
                                    v62 = v60;
                                    v63 = v57;
                                    do {
                                        v61 = v61 >> 1;
                                        v64 = ((char *)(v62)) + v61 * 56;
                                        if (*(uint32_u *)v64 < v56) {
                                            v61 = ~v61 + v63;
                                            v62 = ((char *)(v64)) + 56;
                                        }
                                        v63 = v61;
                                    } while (v63 > 0);
                                    if ((uint64_t)v62 == (uint64_t)v57 * 56 + (uint64_t)v60 || *(uint32_u *)v62 != v56) goto L_b50;
                                    v59 = mulhi_u64(((uint64_t)v62 - (uint64_t)v60) >> 3, 0x2492492492492493);
                                }
                                if ((int32_t)v59 >= 0) {
                                    v65 = *(uint16_u *)&g_14aaf4100 + (uint32_t)v59;
                                    v66 = *(uint64_u *)&g_14aaf6b30 + ((uint64_t)(v65 >> 5) << 2);
                                    if (!((*(uint32_u *)v66 >> (v65 & 0x1f)) & 1)) {
                                        v67 = atomic_or32(v66, (uint32_t)1 << ((uint8_t)v65 & 0x1f));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b50:
            v26 = ((struct s_1403afa00_36 *)(*(ptr_u *)&local_88[40]));
        }
        v68 = a1->f0x1414_32;
        v31 = v31 + 1;
    } while (v31 < v68);
    v69 = *(uint32_u *)&local_88[36];
    v70 = *(ptr_u *)&local_88[16];
    if (v69 == 0) {
        rax = v68;
    } else {
        ((void (*)(FD_ANYARGS))sub_1439e1bc0)(v70, v69,   &xmm0,   &rax);
    }
    return __regs(  rax,   xmm0);
}

void sub_1403b00a0(struct s_1403b00a0_0 *a1)
{
    void *v1;
    int64_t v2, v4, v5, v7, v8, v10, v11, v13;
    uint32_t v3, v6, v9, v12;

    v1 = *(ptr_u *)&g_148fc3158;
    if ((int32_t)a1->f0xc_32 >= 1) {
        v2 = 0;
        do {
            v3 = atomic_add32((uint64_t)&g_148fc3164, 1);
            v4 = v2 + 1;
            *(uint32_u *)(((char *)(v1)) + ((uint64_t)v3 << 2)) = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2));
            v2 = v4;
        } while (v2 < (int32_t)a1->f0xc_32);
    }
    a1->f0xc_32 = 0;
    if ((int32_t)a1->f0x1c_32 >= 1) {
        v5 = 0;
        do {
            v6 = atomic_add32((uint64_t)&g_148fc3164, 1);
            v7 = v5 + 1;
            *(uint32_u *)(((char *)(v1)) + ((uint64_t)v6 << 2)) = *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 16);
            v5 = v7;
        } while (v5 < (int32_t)a1->f0x1c_32);
    }
    a1->f0x1c_32 = 0;
    if ((int32_t)a1->f0x2c_32 >= 1) {
        v8 = 0;
        do {
            v9 = atomic_add32((uint64_t)&g_148fc3164, 1);
            v10 = v8 + 1;
            *(uint32_u *)(((char *)(v1)) + ((uint64_t)v9 << 2)) = *(uint32_u *)(((char *)((void *)a1)) + (v8 << 2) + 32);
            v8 = v10;
        } while (v8 < (int32_t)a1->f0x2c_32);
    }
    a1->f0x2c_32 = 0;
    if ((int32_t)a1->f0x3c_32 >= 1) {
        v11 = 0;
        do {
            v12 = atomic_add32((uint64_t)&g_148fc3164, 1);
            v13 = v11 + 1;
            *(uint32_u *)(((char *)(v1)) + ((uint64_t)v12 << 2)) = *(uint32_u *)(((char *)((void *)a1)) + (v11 << 2) + 48);
            v11 = v13;
        } while (v11 < (int32_t)a1->f0x3c_32);
    }
    a1->f0x3c_32 = 0;
    return;
}

void sub_1403b0180(struct s_1403b0180_0 *a1, struct class_14646e990 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v19, *v23, *v32, *v45, *v117, *v126, *v137, *v138, *v143, *v180, *v187, *v192, *v193;
    struct s_1403b0180_33 *v2;
    uint32_t v3, v24, v46, v48, v50, v85, v86, v88, v122, v123, v134, v136, v144, v151, v152, v155, v165,
        v170, v171, v174, v175, v178, v182, v189, v190, v191, v196, v198;
    uint64_t v4, v5, v10, v11, v12, v14, v15, v16, v17, v18, v20, v22, v25, v30, v61, v67, v94, v101,
        v102, v103, v108, v119, v124, v125, v139, v140, v153, v154, v156, v157, v158, v159, v162, v163,
        v164, v166, v169, v172, v173, v176, v179, v181, v183, v184, v185, v186, v194, v195, v199, v201;
    struct s_1403b0180_34 *v6;
    uint8_t v7, v13, v21, v31, v47, v127, v128, v129, v130, v131, v132, v133, v149, v168, v177, v188;
    float v8, v9, v28, v74, v75, v78, v79, v80, v81, v82;
    struct class_14646e990 *v26;
    struct s_1403b0180_38 *v27;
    struct class_14646e990 *v29;
    struct s_144e4f5a0_1 *v33, *v34;
    uint128_t v35, v36, v37, v38, v40, v41, v42, v43, v44, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v62, v63, v64, v65, v66, v70, v71, v76, v77, v83, v84, v87, v89, v90, v92, v93, v95, v96,
        v97, v105, v111, v112, v113, v114, v202, v203, v204;
    uint16_t v39;
    struct s_145cb66a0_0 *v49;
    v256_t v68, v69, v72, v73, v98, v99, v109, v110, v120, v121, v141, v142;
    bool v91, v150;
    struct s_1403b0180_39 *v100;
    struct s_1403b0180_40 *v104;
    int32_t v106, v116;
    struct s_1403b0180_42 *v107;
    struct s_1403b0180_41 *v115;
    int16_t v118;
    struct s_1403b0180_43 *v135;
    struct s_1403b0180_45 *v145;
    struct s_1403b0180_46 *v146, *v167;
    struct s_1403b0180_47 *v147;
    struct s_1403b0180_48 *v148;
    struct s_1403b0180_49 *v160;
    struct s_1403b0180_50 *v161;
    struct s_1403b0180_52 *v197;
    struct s_1403b0180_54 *v200;
    uint128_t local_488;
    uint8_t local_478[16];
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[112];
    uint8_t local_3d8[476];
    uint64_t local_1f8;
    uint8_t local_1f0;
    uint8_t local_1e8[112];
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)(uint64_t)a2->vt;
    *(uint32_u *)&local_178[132] = a4;
    *(ptr_u *)&local_178[80] = a3;
    v2 = (struct s_1403b0180_33 *)((struct class_14646e990_vtbl *)v1)->vf35(a2);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    if (v2->f0x384_32 == 0 && v2->f0x388_32 == 0) {
        return;
    }
    if ((v2->f0x54_8 & 1) != 0) {
        return;
    }
    v3 = a1->f0x34_32 & 0x2000001;
    v4 = a5;
    *(ptr_u *)&local_178[136] = v2;
    *(uint8_t *)&local_178[116] = (uint8_t)sub_1455bcb50(a1);
    v5 = a2->vt->vf10__purecall(a2);
    v6 = ((struct s_14013b300_32 *)(*(ptr_u *)&local_178[136]));
    v7 = v5;
    *(ptr_u *)&local_178[88] = a2;
    *(ptr_u *)&local_178[120] = a1;
    v8 = v6->f0x50_f32;
    if (v8 > 0.0f) {
        if (1.0f > v8) {
            v9 = 1.0f - v8;
            v7 = f32_to_i32_trunc(f32_fma((float)(int32_t)(uint32_t)(uint8_t)v5, as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v9)), 0, 32))), 0.5f));
        }
    }
    v10 = *(uint64_u *)&g_1498e6410;
    v11 = *(uint64_u *)&g_148d7aa28;
    v12 = *(uint64_u *)&g_148fdc4e0;
    v13 = (v7 < 48) | (v3 != 1);
    *(uint64_u *)&local_1e8[96] = v11;
    *(uint64_u *)&local_178[64] = v10;
    *(uint64_u *)&local_178[96] = v12;
    v14 = v11 | v10 | v12;
    v15 = (v13 == 0 ? 0xffffffffffffffff : ~v14) & v4;
    v16 = *(uint64_u *)&g_1498e6420 | *(uint64_u *)&g_1498e6418;
    if (v7 <= 47) {
        v7 = (int8_t)(*(uint8_t *)(*(uint64_u *)&local_178[120] + 149) << 5) >> 7;
    }
    v17 = *(uint64_u *)&g_1498e6428;
    v18 = v15 & ((uint8_t)sub_144e96680(((struct class_14646e990 *)(*(uint64_u *)&local_178[88]))) != 0 ? 0xffffffffffffffff : ~v17);
    v19 = *(ptr_u *)&local_178[120];
    v20 = v14 | v16 | v17;
    v21 = ~*(uint8_t *)&local_178[116];
    *(uint64_u *)&local_178[104] = v18;
    if ((v21 & ((v18 & v20) == 0)) != 0) {
        return;
    }
    v22 = VCALL(v19, 21)(v19, v21);
    if (v22 == 0) {
        return;
    }
    *(v256_u *)&local_448[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_448[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_448 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_1e8[104] = v20;
    v23 = (void *)*(uint64_t __seg_gs *)0x58;
    if (*(uint64_u *)(*(uint64_u *)v23 + 5192) == 0) {
        *(v256_u *)&local_448[80] = v256(0, 0, 0, 0);
    }
    local_1f8 = 0;
    memset(local_3d8, 0, 476);
    v24 = *(uint32_u *)&local_178[132];
    v25 = *(uint64_u *)&local_178[104];
    *(uint64_u *)&local_178[72] = v22;
    *(uint32_u *)&local_448[24] = v24;
    *(uint64_u *)&local_3d8[432] = v22;
    *(uint32_u *)&local_448[48] = ((uint32_t)(*(uint8_t *)&local_178[116] & v13) << 23) | ((uint32_t)((v25 & v16) != 0) << 19) | ((uint32_t)((*(uint64_u *)&local_178[96] & v25) != 0) << 20) | ((uint32_t)((v25 & v17) != 0) << 21);
    v26 = ((struct class_14646e990 *)(*(ptr_u *)&local_178[88]));
    *(uint32_u *)&local_448[44] = ((uint32_t)v26->f0x120_8 & 0xfffffff8) + (uint64_t)((uint32_t)v7 << 8) + 5;
    *(uint32_u *)&local_448[52] = v26->f0xc0_32;
    v27 = ((struct s_1403b0180_38 *)(*(ptr_u *)&local_178[80]));
    if (v27 != NULL) {
        v28 = f32_max_x86(f32_max_x86(f32_fma(v27->f0x24_f32, 1.12f, -0.112f) * v27->f0x2c_f32, v27->f0x1b4_f32), v27->f0x1b0_f32);
        *(uint32_u *)&local_448[64] = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28));
        *(uint32_u *)&local_448[68] = v27->f0x8c_32;
    }
    v29 = ((struct class_14646e990 *)(*(ptr_u *)&local_178[88]));
    v30 = *(uint64_u *)&local_178[120];
    v31 = v29->f0x138_8;
    if (__builtin_expect(!!(v31 == 0), 0)) {
        v32 = ((char *)((void *)v29)) + 2512;
        v33 = ((struct s_143266d10_73 *)(((char *)((void *)v29)) + 544));
        v34 = (struct s_144e4f5a0_1 *)sub_144ee02a0(((struct class_14646e7e0 *)(v29)));
        v29->vt->vf22(v29, local_178, v26);
        v35 = *(uint128_t *)local_178;
        v36 = *(uint128_t *)&local_178[16];
        v37 = *(uint128_t *)&local_178[32];
        v38 = *(uint128_t *)&local_178[48];
        v29->vt->vf23(v29, local_178);
        v39 = v29->f0xac8_16;
        v40 = *(uint128_t *)local_178;
        v41 = *(uint128_t *)&local_178[16];
        v42 = *(uint128_t *)&local_178[32];
        v43 = *(uint128_t *)&local_178[48];
        v44 = *(uint128_t *)(((char *)((void *)v29)) + (((uint32_t)v39 & 0x10) >> 4 << 6) + 400);
        if (((uint8_t)v39 & 2) != 0) {
            v45 = ((char *)((void *)v34)) + 204;
            v46 = ((uint64_t)local_178 & 0xffffffffffffff00) | 1;
        } else {
            v45 = ((char *)((void *)v29)) + 748;
            v46 = 0;
        }
    } else {
        if (v31 != 21) {
            return;
        }
        v32 = (void *)v29->f0x900_64;
        v29->vt->vf22(v29, local_178, v26);
        v35 = *(uint128_t *)local_178;
        v36 = *(uint128_t *)&local_178[16];
        v37 = *(uint128_t *)&local_178[32];
        v38 = *(uint128_t *)&local_178[48];
        v29->vt->vf23(v29, local_178);
        if (v32 == NULL) {
            return;
        }
        v33 = ((struct s_143266d10_73 *)(((char *)((void *)v29)) + 544));
        v43 = *(uint128_t *)&local_178[48];
        v42 = *(uint128_t *)&local_178[32];
        v41 = *(uint128_t *)&local_178[16];
        v40 = *(uint128_t *)local_178;
        v44 = *(uint128_t *)(((char *)((void *)v29)) + 400);
        v34 = v33;
        v45 = ((char *)((void *)v29)) + 748;
        v46 = 0;
    }
    v47 = *(uint8_t *)v45;
    *(uint32_u *)&local_178[80] = v47;
    if (v47 > 3) {
        return;
    }
    v48 = (*(uint32_u *)&local_448[48] & 0xfbffffff) | ((uint32_t)(uint8_t)v46 << 26);
    *(uint32_u *)&local_448[48] = v48;
    if ((uint8_t)sub_1455bcbe0(v29) != 0) {
        if (*(uint64_u *)&g_14ab56e38 == v30) {
            return;
        }
        v49 = ((struct s_1407feb00_0 *)(*(ptr_u *)&g_14875b5a0));
        v50 = v48 | 0x400000;
        *(uint32_u *)&local_448[48] = v50;
        *(uint32_u *)&local_448[48] = (v50 & 0xffc7ffff) | ((uint32_t)(uint8_t)sub_145cb66a0(v49) << 19);
    }
    v51 = *(uint128_t *)&g_14a02cf70;
    v52 = v_fadd32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v36, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_1e8[32] = v_sub16x8(v38, v51);
    v53 = v_shuffle32x4(v_fsub32x4(v38, v51), *(uint128_u *)&local_1e8[32], 0, 1, 2, 7);
    v54 = v_fmul32x4(v35, v52);
    v55 = v_fmul32x4(v36, v52);
    v56 = v_fmul32x4(v37, v52);
    *(uint128_t *)local_3d8 = v54;
    *(uint128_t *)&local_3d8[16] = v55;
    *(uint128_t *)&local_3d8[32] = v56;
    v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v53);
    v59 = v_fadd32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v41, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_3d8[48] = v58;
    *(uint128_t *)&local_1e8[48] = v_sub16x8(v43, v51);
    v60 = v_shuffle32x4(v_fsub32x4(v43, v51), *(uint128_u *)&local_1e8[48], 0, 1, 2, 7);
    v61 = *(int32_u *)&g_14a210d10;
    *(uint128_t *)&local_3d8[64] = v_fmul32x4(v40, v59);
    *(uint128_t *)&local_3d8[80] = v_fmul32x4(v41, v59);
    *(uint128_t *)&local_3d8[96] = v_fmul32x4(v42, v59);
    v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v63 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v67 = v61 * 1840;
    v68 = *(v256_u *)(g_14a94c040 + v67);
    v69 = *(v256_u *)(g_14a94c060 + v67);
    v70 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    *(uint128_t *)&local_3d8[112] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v60);
    *(v256_u *)&local_3d8[160] = v68;
    v72 = *(v256_u *)(g_14a94c080 + v67);
    *(v256_u *)&local_3d8[192] = v69;
    v73 = *(v256_u *)(g_14a94c0a0 + v67);
    *(v256_u *)&local_3d8[224] = v72;
    v74 = as_f32(rsqrtss((uint32_t)v70));
    *(v256_u *)&local_3d8[256] = v73;
    v75 = as_f32(rsqrtss((uint32_t)v71));
    v76 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
    v79 = as_f32(rsqrtss(as_u32(v78)));
    v80 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v78) & as_u32(f32_fma(f32_fma(-0.5f, v79 * v79 * v78, 0.5f), v79, v79) * v78));
    v81 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v71)), 0, 32) & insert128(v71, as_u32(f32_fma(f32_fma(-0.5f, v75 * v75 * as_f32((uint32_t)v71), 0.5f), v75, v75) * as_f32((uint32_t)v71)), 0, 32)));
    v82 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v70)), 0, 32) & insert128(v70, as_u32(f32_fma(f32_fma(-0.5f, v74 * v74 * as_f32((uint32_t)v70), 0.5f), v74, v74) * as_f32((uint32_t)v70)), 0, 32)));
    *(float_u *)&local_448[72] = f32_max_x86(v82, f32_max_x86(v81, v80));
    *(float_u *)&local_448[76] = (v81 + v82 + v80) * 0.33333334f;
    if ((((*(uint64_u *)&local_178[104] & *(uint64_u *)&local_1e8[96]) == 0) & ((uint8_t)v46 ^ 1)) != 0) {
        sub_1451fccf0(&local_488);
        v83 = v_shuffle32x4(v_fmul32x4(v58, local_488), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = (uint32_t)(uint8_t)sub_1455bcbf0(*(uint32_u *)(g_14a94c2a4 + v67), v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7))) << 29;
        v86 = *(uint32_u *)&local_448[48];
    } else {
        v86 = *(uint32_u *)&local_448[48];
        v85 = 0;
    }
    *(uint32_u *)&local_448[48] = (v86 & 0xdfffffff) | v85;
    if ((v86 >> 20) & 1) {
        v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_141f8fca0(local_478);
        v88 = *(uint32_u *)&local_448[48];
        v89 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v87, v87, 1, 3), 0x4200000042000000, v38), *(uint128_u *)local_478), 0, 0, 1, 2, 7);
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))) + *(float_u *)&local_478[12] > 0.0f;
        *(uint32_u *)&local_448[48] = (v88 & 0xffefffff) | ((uint32_t)v91 << 20);
        if (v91) {
            sub_1425e7fc0(local_178);
            *(uint128_t *)&local_3d8[416] = *(uint128_t *)local_178;
            *(uint128_t *)&local_1e8[64] = v_sub16x8(v44, v38);
            v92 = v_shuffle32x4(v_fsub32x4(v44, v38), *(uint128_u *)&local_1e8[64], 0, 1, 2, 7);
            v93 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3d8[128] = v_fmuladd32x4(v_shuffle64x2(v93, v93, 1, 3), 0x4200000042000000, v92);
            v94 = ((uint64_t)(sub_140b6aec0()));
            if (v94 != 0) {
                v95 = *(uint128_t *)(v94 + 1024);
                *(uint128_t *)&local_1e8[80] = v_sub16x8(v51, v95);
                v96 = v_shuffle32x4(v_fsub32x4(v51, v95), *(uint128_u *)&local_1e8[80], 0, 1, 2, 7);
                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_3d8[128] = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v96), *(uint128_u *)&local_3d8[128]);
                v98 = *(v256_u *)(v94 + 1472);
                *(v256_u *)&local_3d8[320] = *(v256_u *)(v94 + 1504);
                *(v256_u *)&local_3d8[288] = v98;
                v99 = *(v256_u *)(v94 + 1568);
                *(v256_u *)&local_3d8[352] = *(v256_u *)(v94 + 1536);
                *(v256_u *)&local_3d8[384] = v99;
            }
            v100 = ((struct s_1403b0180_39 *)(*(ptr_u *)&local_178[120]));
        } else {
            v100 = ((struct s_1403b0180_39 *)(*(ptr_u *)&local_178[120]));
            v101 = ~*(uint64_u *)&local_178[96] & *(uint64_u *)&local_178[104];
            v102 = *(uint64_u *)&local_1e8[104] & v101;
            *(uint64_u *)&local_178[104] = v101;
            if (((uint8_t)((v88 >> 22) & 1) | (v102 != 0)) != 1) {
                return;
            }
        }
    } else {
        v100 = ((struct s_1403b0180_39 *)(*(ptr_u *)&local_178[120]));
    }
    v103 = sub_1400746e0(((struct class_146699e40 *)(*(uint64_u *)&local_178[72])), 0x34c53e77, local_1e8);
    v104 = ((struct s_1403b0180_40 *)(*(ptr_u *)&local_178[136]));
    if ((uint8_t)v103 == 0) {
        v105 = 0;
    } else {
        v106 = *(uint32_u *)local_1e8;
        if (v106 == -1) {
            v107 = ((struct s_1403b0180_42 *)(*(ptr_u *)&local_178[72]));
            v108 = v107->f0x0_64 + (uint64_t)v107->f0x1d8_32 * 48;
            v109 = *(v256_u *)v108;
            v110 = *(v256_u *)(v108 + 16);
            v111 = trunc128_256(v110);
            v112 = extract128_256(v110, 128);
            v113 = trunc128_256(v109);
            v114 = extract128_256(v109, 128);
        } else {
            v115 = ((struct class_146699e40 *)(*(ptr_u *)&local_178[72]));
            v116 = v115->f0x1d8_32;
            v117 = (void *)v115->f0x0_64;
            v118 = *(uint16_u *)(((char *)(v117)) + (int64_t)v116 * 96 + ((int64_t)v106 << 1) + 48);
            if (v118 == -1) {
                sub_144da5ae0(v115, local_178, (uint32_t)v106);
                v104 = ((struct s_1403b0180_40 *)(*(ptr_u *)&local_178[136]));
                v105 = *(uint128_t *)&local_178[16];
                goto L_b47;
            }
            v119 = (int64_t)v118 * 48 + ((uint64_t)v117 + (uint64_t)(uint32_t)v116 * 48);
            v120 = *(v256_u *)(v119 + 48);
            v121 = *(v256_u *)(v119 + 64);
            v111 = trunc128_256(v121);
            v112 = extract128_256(v121, 128);
            v113 = trunc128_256(v120);
            v114 = extract128_256(v120, 128);
        }
        *(v256_u *)&local_178[16] = concat256_128(v112, v111);
        *(v256_u *)local_178 = concat256_128(v114, v113);
        v105 = *(uint128_t *)&local_178[16];
    }
L_b47:
    *(uint128_t *)&local_3d8[144] = v105;
    sub_144e4f5a0(v32, v33, v34, ((struct s_144e4f5a0_3 *)(v104)), *(uint32_u *)&local_178[132], (uint8_t)v46);
    v122 = v104->f0x1c_32;
    *(uint32_u *)&local_448[36] = 0xffffffff;
    *(uint32_u *)&local_448[40] = (uint32_t)*(uint16_u *)&local_448[42] << 16;
    local_1f8 = 0;
    local_1f0 = 0;
    v123 = v100->f0x9c_32;
    v124 = sub_144d9fa40(v123);
    v125 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v126 = (void *)(v124 + v125);
    v127 = *(uint8_t *)(((char *)(v126)) + 24);
    if (v127 != 30) {
        v128 = v127;
    } else {
        v129 = *(uint8_t *)(((char *)(v126)) + 25);
        if (v129 != 30) {
            v128 = v129;
        } else {
            v130 = *(uint8_t *)(((char *)(v126)) + 26);
            if (v130 != 30) {
                v128 = v130;
            } else {
                v131 = *(uint8_t *)(((char *)(v126)) + 27);
                if (v131 != 30) {
                    v128 = v131;
                } else {
                    v132 = *(uint8_t *)(((char *)(v126)) + 28);
                    if (v132 != 30) {
                        v128 = v132;
                    } else {
                        v133 = *(uint8_t *)(((char *)(v126)) + 29);
                        if (v133 == 30) {
                            v134 = v123;
                            goto L_b59;
                        }
                        v128 = v133;
                    }
                }
            }
        }
    }
    v135 = ((struct class_146699e40 *)(*(ptr_u *)(v124 + ((uint64_t)v128 << 3) + 160)));
    if (v135 == NULL) {
        v134 = v123;
    } else {
        v136 = v135->f0xc4_32;
        if (v136 == 0) {
            sub_1455b5fc0(v135, &local_1f8, &local_1f0);
            v134 = *(uint32_u *)(*(uint64_u *)&local_178[120] + 156);
        } else {
            v137 = (void *)v135->f0xc8_64;
            v138 = (void *)sub_144e333d0(v136 * 80, 6, 1, 1);
            v139 = ((uint64_t)v136 << 4) + ((uint64_t)v136 << 6);
            v140 = 0;
            do {
                *(uint32_u *)&local_448[48] = *(uint32_u *)&local_448[48] | ((*(uint32_u *)(((char *)(v137)) + 76) & 4) << 23);
                v141 = *(v256_u *)v137;
                v142 = *(v256_u *)(((char *)(v137)) + 32);
                v143 = ((char *)(v138)) + v140;
                *(v256_u *)(((char *)(v143)) + 48) = *(v256_u *)(((char *)(v137)) + 48);
                *(v256_u *)(((char *)(v143)) + 32) = v142;
                *(v256_u *)v143 = v141;
                v140 = v140 + 80;
                v137 = ((char *)(v137)) + 84;
            } while (v139 != v140);
            *(uint32_u *)&local_448[36] = (uint32_t)sub_144da2350(sub_144da8e10(v138));
            *(uint16_u *)&local_448[40] = v136;
            sub_1455b5fc0(v135, &local_1f8, &local_1f0);
            v134 = *(uint32_u *)(*(uint64_u *)&local_178[120] + 156);
        }
    }
L_b59:
    v144 = *(uint32_u *)&local_178[80];
    *(uint32_u *)&local_448[48] = ((uint32_t)(v144 == 0) << 24) | ((*(uint32_u *)&local_448[48] & 0xfeff3fff) | (v144 << 14));
    *(uint64_u *)&local_448[56] = 0;
    v145 = (struct s_1403b0180_45 *)((void * (*)(FD_ANYARGS))sub_144eeb640)(v134, (uint8_t)v144);
    *(uint32_u *)&local_178[132] = v46;
    if (v145 == NULL) {
        v146 = (struct s_1403b0180_46 *)__clobbered_rdx;
        v147 = NULL;
        v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
        *(uint32_u *)&local_448[56] = 0;
    } else {
        v149 = v145->f0x10_8;
        v150 = v149 == 255;
        v151 = v150 ? 0 : (uint32_t)((uint64_t)v149 + 1);
        *(uint32_u *)&local_448[56] = v151;
        if (v150) {
            v146 = (struct s_1403b0180_46 *)(uint64_t)v151;
            v147 = NULL;
            v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
        } else {
            *(uint8_t *)&g_148560411 = 1;
            v147 = (struct s_1403b0180_47 *)sub_140dcb050(v145);
            if (v147 == NULL) {
                v146 = (struct s_1403b0180_46 *)(uint64_t)v151;
                v147 = NULL;
                v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
            } else {
                v152 = v147->f0x1414_32;
                if (v152 == 0) {
                    v146 = (struct s_1403b0180_46 *)(uint64_t)v151;
                    v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
                    *(uint32_u *)&local_448[56] = 0;
                } else {
                    v153 = (uint64_t)v152 << 4;
                    __chkstk();
                    v154 = (uint64_t)&local_488 - v153;
                    if (*(uint64_u *)&local_3d8[448] == 0) {
                        *(uint64_u *)&local_3d8[448] = v154;
                    }
                    *(uint32_u *)&local_3d8[440] = v152;
                    *(uint32_u *)&local_3d8[444] = v152;
                    v155 = (v152 + 31) >> 5;
                    v156 = (uint32_t)(((uint64_t)v155 << 2) + 15) & 0xfffffff0;
                    __chkstk();
                    v157 = v154 - v156;
                    *(uint64_u *)&local_3d8[456] = v157;
                    *(uint32_u *)&local_3d8[468] = v152;
                    *(uint32_u *)&local_3d8[464] = v155;
                    memset(((void *)(v157)), 0, v155 << 2);
                    v158 = 0;
                    v159 = 0;
                    v146 = (struct s_1403b0180_46 *)__clobbered_rdx;
                    do {
                        *(uint128_t *)(*(uint64_u *)&local_3d8[448] + v158) = u128(0x4cbebc20, 0x4cbebc204cbebc20);
                        v160 = (struct s_1403b0180_49 *)sub_144ef6cc0(*(uint16_u *)(((char *)((void *)v147)) + (v159 << 1) + 5144));
                        if (v160 == NULL) goto continue_b70;
                        *(uint128_t *)(*(uint64_u *)&local_3d8[448] + v158) = *(uint128_t *)v160;
                        v161 = (struct s_1403b0180_50 *)sub_144ef6cb0(v160->f0x270_32);
                        if (v161 != NULL && (v161->f0xd_8 & 0x20) != 0) {
                            v146 = (struct s_1403b0180_46 *)(uint64_t)((uint32_t)v159 >> 5);
                            v162 = *(uint64_u *)&local_3d8[456] + ((uint64_t)v146 << 2);
                            *(uint32_u *)v162 = *(uint32_u *)v162 | ((uint32_t)1 << ((uint8_t)v159 & 0x1f));
                        }
                    continue_b70:
                        v159 = v159 + 1;
                        v158 = v158 + 16;
                    } while (v152 != v159);
                    v46 = *(uint32_u *)&local_178[132];
                    v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
                }
            }
        }
    }
    if ((uint8_t)v46 == 0 || *(uint8_t *)&g_14ab43372 != 1) {
        v163 = 0;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v146 = (struct s_1403b0180_46 *)__clobbered_rdx;
            v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
        }
        v164 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v165 = *(uint32_u *)v164;
        if (__builtin_expect(!!(((uint8_t)v165 & 6) != 0), 0)) {
            v166 = 92;
            v163 = ((uint64_t)v146 & 0xffffffffffffff00) | *(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v166));
        } else {
            v167 = ((struct s_1403b0180_46 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            if (v167->f0x8_8 == 0) {
                sub_1455db994();
                v168 = *(uint32_u *)v164;
                v167 = (struct s_1403b0180_46 *)__clobbered_rdx;
                v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
            } else {
                v168 = v165;
            }
            if ((v168 & 0x20) == 0) {
                v169 = 88;
            } else {
                v169 = 92;
            }
            v163 = ((uint64_t)v167 & 0xffffffffffffff00) | *(uint8_t *)(g_14a94e171 + *(int32_u *)(g_14a210cb8 + v169));
        }
    }
    if (*(uint8_t *)&g_148d7aae0 == 0) {
        v170 = *(uint32_u *)&local_448[48];
        v171 = 0;
    } else {
        v170 = *(uint32_u *)&local_448[48];
        v171 = ((uint32_t)(*(uint8_t *)&g_148d59c29 | *(uint8_t *)&g_148d59c28) & 1) << 28;
    }
    *(uint8_t *)&local_178[16] = 0;
    *(uint128_t *)local_178 = 0;
    *(uint32_u *)&local_448[48] = (v170 & 0xefffffff) | v171;
    if (v122 == 0) {
        return;
    }
    v172 = ~*(uint64_u *)&local_178[64] & *(uint64_u *)&local_178[104];
    *(ptr_u *)&local_178[120] = ((char *)((void *)v147)) + 36;
    *(uint32_u *)&local_178[116] = (v163 & 0xffffffffffffff00) | ((uint8_t)v163 ^ 1);
    *(uint64_u *)&local_178[96] = v172;
    v173 = 0;
    do {
        if (!((*(uint32_u *)(((char *)((void *)v148)) + ((uint64_t)((uint32_t)v173 >> 5) << 2) + 900) >> ((uint32_t)v173 & 0x1f)) & 1)) goto continue_b121;
        if ((*(uint8_t *)(v148->f0x30_64 + v173 * 80 + 75) & 1) == 0) goto continue_b121;
        if ((uint8_t)v46 == 0) {
            v174 = 0;
            v175 = 0;
            v176 = *(uint64_u *)&local_178[104];
        } else {
            v177 = *(uint8_t *)(v148->f0x10_64 + (v173 << 4) + 10);
            if ((v177 & 1) == 0) {
                if (__builtin_expect(!!((((v177 & 4) == 0) | *(uint8_t *)&local_178[116]) != 0), 0)) {
                    v174 = 0x10000;
                    v175 = 0;
                    v176 = *(uint64_u *)&local_178[104];
                } else {
                    *(uint8_t *)&g_148560410 = 1;
                    v174 = 0x10000;
                    v175 = 0x20000;
                    v176 = *(uint64_u *)&local_178[104];
                }
            } else {
                v176 = *(uint64_u *)&local_178[96];
                if (v176 == 0) goto continue_b121;
                v174 = 0;
                v175 = 0;
            }
        }
        v178 = v174 | v175 | (((uint32_t)v173 & 0x3f) << 8) | (*(uint32_u *)&local_448[48] & 0xfff8c0ff) | ((uint32_t)((*(uint64_u *)&local_178[64] & v176) != 0) << 18);
        *(uint32_u *)&local_448[48] = v178;
        *(uint32_u *)&local_448[60] = 0;
        if (v147 == NULL) {
            v179 = v178;
        } else {
            v180 = *(ptr_u *)&local_178[120];
            v181 = 0;
            while (*(uint8_t *)v180 != (uint8_t)v173) {
                if (v181 == 63) {
                    v179 = v178;
                    goto L_b104;
                }
                v180 = ((char *)(v180)) + 40;
                v181 = v181 + 1;
            }
            if (*(uint8_t *)(((char *)((void *)v147)) + (uint32_t)v181 + 5400) == 0) {
                v179 = v178;
            } else {
                v182 = v178 | 0x8000000;
                *(uint32_u *)&local_448[60] = v181;
                *(uint32_u *)&local_448[48] = v182;
                v179 = v182;
            }
        }
    L_b104:
        *(uint128_u *)&local_448[8] = 0;
        v183 = v173 << 4;
        v184 = (uint64_t)*(uint8_t *)(v148->f0x10_64 + v183 + 13) & 0x3f;
        if (v184 != 0) {
            v185 = *(uint64_u *)(*(uint64_u *)&local_178[88] + 768) + ((uint64_t)((uint32_t)v184 - 1) << 7);
            *(uint64_u *)&local_448[8] = ((uint64_u)(sub_144da14a0(*(uint64_u *)v185)));
            v186 = ((uint64_t)(sub_144da14a0(*(uint64_u *)(v185 + 8))));
            *(uint64_u *)&local_448[16] = v186;
            v187 = (void *)(v185 + 84);
            v188 = *(uint32_u *)v187;
            v189 = (*(uint32_u *)&local_448[44] & 0xff00ffff) | ((uint32_t)v188 << 16);
            *(uint32_u *)&local_448[44] = v189;
            if (v188 == 255 || v186 == *(uint64_u *)&g_149f361d0) {
                *(uint64_u *)&local_448[16] = 0;
            } else {
                *(uint32_u *)&local_448[44] = (v189 & 0xffffff) | ((*(uint32_u *)v187 << 16) & 0xff000000);
                *(uint32_u *)&local_448[48] = (v179 & 0xffffffffffffff00) | *(uint8_t *)(v185 + 86);
            }
            v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
        }
        *(uint32_u *)&local_3d8[472] = 0xffffffff;
        if (v173 < v148->f0x1c_32) {
            v190 = (uint32_t)*(uint8_t *)(v148->f0x10_64 + v183 + 12) & 7;
            if ((uint8_t)v190 <= 2) {
                v191 = v148->f0x25c_32;
                if (v191 != 0) {
                    v192 = (void *)sub_144e333d0((uint32_t)(((uint64_t)v191 << 2) + 8), 6, 1, 1);
                    v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
                    *(uint32_u *)v192 = v190;
                    v194 = *(uint64_u *)&g_14a943aa8;
                    v193 = (void *)v148->f0x260_64;
                    v195 = 0;
                    v196 = 1;
                    do {
                        v197 = ((struct s_1403b0180_52 *)(*(ptr_u *)(((char *)(v193)) + (v195 << 3))));
                        if (v197 == NULL) goto continue_b117;
                        v198 = (uint32_t)((*(uint64_u *)(v197->f0x28_64 + 24) - v194) >> 5);
                        if (v198 != 0) {
                            *(uint32_u *)(((char *)(v192)) + ((uint64_t)v196 << 2)) = v198;
                            v196 = v196 + 1;
                        }
                    continue_b117:
                        v195 = v195 + 1;
                    } while (v191 != v195);
                    if (v196 >= 2) {
                        *(uint32_u *)(((char *)(v192)) + ((uint64_t)v196 << 2)) = 0;
                        v199 = ((uint64_t)(sub_144da2350(sub_144da8e10(v192))));
                        v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
                        *(uint32_u *)&local_3d8[472] = v199;
                    }
                }
            }
        }
        *(uint32_u *)&local_448[32] = *(uint32_u *)(v148->f0x110_64 + (v173 << 2));
        *(uint16_u *)&local_448[42] = v148->f0xd8_16;
        sub_145567fb0(v148, local_1e8, (uint8_t)*(uint32_u *)&local_178[80], (uint32_t)v173);
        v200 = ((struct s_1403b0180_54 *)(*(ptr_u *)&local_178[136]));
        *(v256_u *)&local_448[80] = *(v256_u *)local_1e8;
        v201 = v200->f0xe0_64 + v183;
        *(uint64_u *)local_448 = *(uint64_u *)v201;
        *(uint32_u *)&local_448[28] = *(uint16_u *)(v201 + 8);
        sub_142bd4010(((struct s_142bd4010_0 *)(local_448)), ((uint64_t)(local_178)));
        v148 = ((struct s_1403b0180_48 *)(*(ptr_u *)&local_178[136]));
        v46 = *(uint32_u *)&local_178[132];
    continue_b121:
        v173 = v173 + 1;
    } while (v173 != v122);
    if ((*(uint8_t *)&local_178[16] & 1) != 0) {
        v202 = *(uint128_t *)local_178;
        v203 = *(uint32_u *)&local_178[12];
        v204 = v_shuffle32x4(v203, v203, 0, 0, 0, 0);
        local_458 = v_fadd32x4(v204, v202);
        local_468 = v_fsub32x4(v202, v204);
        sub_144f87fb0(&local_468, &local_458, 2);
    }
    return;
}

void sub_1403b1570(struct s_1403b1570_0 *a1, struct s_1403b1570_1 *a2)
{
    uint32_t v1, v2, v3, v12, v13;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7, v10, v14;
    struct s_1403b1570_32 *v11;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 1)) {
        v2 = v1;
    } else {
        sub_145edeaa0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v3 << 4;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                if (v8 != NULL) {
                    v9 = ((char *)(v4)) + v7;
                    *(uint128_u *)v9 = 0;
                    *(uint128_u *)v8 = *(uint128_u *)v9;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
            v10 = 0;
            do {
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + v10 + 8)));
                if (v11 == NULL) goto continue_b15;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b15;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b15:
                v10 = v10 + 16;
            } while (v6 != v10);
            v2 = a2->f0x4_32;
        }
    }
    a2->f0x0_32 = 0;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
