#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/peds/peds_140217310.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/camera/camera_140737ed0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/audio/audio_14076ff70.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140981a50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_140abe170.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/camera/camera_140d80cd0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/network/network_1412bbaa0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/camera/camera_14157ba40.h"
#include "americas/src/sub_story/game/audio/audio_14157baa0.h"
#include "americas/src/sub_story/game/network/network_14157bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ab1c10.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/stats/stats_141cb41a0.h"
#include "americas/src/sub_story/game/stats/stats_141cb41c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/camera/camera_142140150.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/animation/animation_1431a4b60.h"
#include "americas/src/sub_story/game/animation/animation_1431a4c10.h"
#include "americas/src/sub_story/game/animation/animation_1431a4df0.h"
#include "americas/src/sub_story/game/animation/animation_1431a4fd0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1432365d0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/stats/stats_143ddc350.h"
#include "americas/src/sub_story/game/network/network_143ddc4f0.h"
#include "americas/src/sub_story/game/network/network_143ed15b0.h"
#include "americas/src/sub_story/game/scene/scene_144a1e5f0.h"
#include "americas/src/sub_story/game/scene/scene_144a21e40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"
#include "americas/src/sub_story/game/camera/camera_1457f36c0.h"
#include "americas/src/sub_story/game/audio/audio_1458a7930.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb00.h"

struct class_1465adc20 *class_1465adc20::ctor(struct s_144161180_1 *a2)
{
    struct class_1465adc20 *self = this;
    struct class_146719db0 *v1, *v2;
    v256_t v3;
    uint64_t v4;
    void *v5;

    ((struct class_1465addd0 *)((struct class_1465addd0 *)self))->ctor(((struct s_141c80690_1 *)(a2)));
    self->vt = ((struct class_1465adc20_vtbl *)((void *)&g_1465adc20));
    self->f0x2c0_8 = 0;
    self->f0x2c8_64 = (uint64_t)a2;
    self->f0x2d0_64 = 0;
    *(uint64_u *)(((char *)((void *)self)) + 736) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 744) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 752) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 760) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 776) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 784) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 800) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)self)) + 808) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 816) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)self)) + 824) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 832) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 840) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)self)) + 848) = 0;
    sub_1406e4bb0(((struct s_1402f1f00_0 *)(((char *)((void *)self)) + 880)));
    sub_1406e4bb0(((struct s_1402f1f00_0 *)(((char *)((void *)self)) + 896)));
    self->f0x3c0_64 = 0;
    *(v256_u *)&self->f0x3a0_64 = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 972) = 0;
    self->f0x3dc_32 = 0xfffffff;
    sub_1458a7930(((struct s_1404bfe40_0 *)(((char *)((void *)self)) + 992)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 1024)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 1052)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)self)) + 1080)));
    *(uint128_t *)(((char *)((void *)self)) + 1120) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1160) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 1168) = 0xbf800000bf800000;
    self->f0x498_32 = 0xbf800000;
    self->f0x49c_8 = self->f0x49c_8 & 0xe0;
    self->f0x49d_8 = 0;
    self->f0x4a6_16 = 0;
    v1 = (struct class_146719db0 *)sub_144f97130(80);
    if (v1 == NULL) {
        self->f0x3b8_64 = 0;
    } else {
        ((struct class_146719db0 *)(v1))->ctor();
        self->f0x3b8_64 = (uint64_t)v1;
        v2 = (struct class_146719db0 *)self->f0x270_64;
        if (v2 != NULL) {
            v1->f0x10_32 = v2->f0x10_32;
            v1->f0x8_64 = v2->f0x8_64;
            v3 = *(v256_u *)(((char *)((void *)v2)) + 44);
            *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)(((char *)((void *)v2)) + 32);
            *(v256_u *)(((char *)((void *)v1)) + 44) = v3;
        }
        self->f0x270_64 = (uint64_t)v1;
    }
    v4 = *(uint64_u *)(self->f0x2c8_64 + 48);
    if (v4 != 0) {
        v5 = (void *)sub_144f97130(304);
        if (v5 != NULL) {
            sub_144a1f5e0(v5, v4);
        }
        self->f0x3a0_64 = (uint64_t)v5;
    }
    sub_144161390(self);
    self->f0x2c0_8 = *(uint8_t *)(self->f0x2c8_64 + 57);
    return self;
}

void sub_144161390(struct s_144161390_0 *a1)
{
    a1->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 736) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 744) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 752) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 760) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 776) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 784) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = 0;
    a1->f0x3c8_32 = 0;
    a1->f0x390_64 = 0;
    a1->f0x398_32 = 0;
    a1->f0x2d0_64 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1136) = 0;
    a1->f0x480_64 = 0;
    a1->f0x49e_64 = 0;
    return;
}

struct class_1465adc20 *class_1465adc20::deleting_dtor(uint32_t a2)
{
    struct s_144161410_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1465adc20__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x913fbc61) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *sub_144161500(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x913fbc61;
    return a2;
}

void class_1465addd0::vf9(struct s_14031ef90_34 *a2, uint8_t a3)
{
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 != NULL) {
        VCALL(a2, 2)(a2, &local_2c);
        this->vt->vf2(this, &local_30);
        if (local_2c == local_30) {
            sub_144164a60(((struct s_1400016d0_33 *)(this)), a2, 1, a3);
        }
    }
    return;
}

void class_1465addd0::vf13(struct s_1400016d0_33 *a2, uint32_t a3, uint8_t a4)
{
    struct s_144161580_33 *v1;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    void *v10;
    struct class_1466c83d0 *v11;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    sub_1457f34b0(((struct s_14031ef90_34 *)(this)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d018));
    v2 = *(uint32_u *)(*(uint8_t *)(this->f0x248_64 + 44) != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14a958380);
    if ((uint8_t)sub_143234aa0(v1) != 0) {
        v3 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v9 = v1->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
                v10 = (void *)v1->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((struct class_1466c83d0 *)(((char *)(v10)) + v1->f0x8_32 * (uint32_t)v3));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v11);
                }
                ((struct class_1466c83d0 *)(v11))->ctor(a2, this, a3, a4, v2);
                this->f0x190_64 = (uint64_t)v11;
                return;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v11 = NULL;
    this->f0x190_64 = (uint64_t)v11;
    return;
}

void class_1465addd0::vf15(uint64_t a2, uint128_t a3)
{
    struct class_1465addd0 *self = this;
    uint32_t v1, v3, v8, v10, v12;
    uint64_t v2, v6;
    bool v4, v9, v14, v18;
    int32_t v5;
    struct s_140737ed0_0 *v7;
    uint64_t v11, v13, v15, v16, v17;
    uint64_t local_60;

    v1 = self->f0x2a8_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x2a8_32, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = self->f0x184_32;
            if (v5 < 1) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 680))); return;
            }
            v6 = 0;
            do {
                v7 = ((struct s_140737ed0_0 *)(*(ptr_u *)(self->f0x188_64 + (v6 << 3))));
                if (v7 != NULL) {
                    sub_140737ed0(v7, ((void *)(a2)), a3);
                }
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 680))); return;
        }
        v8 = atomic_cas32((uint64_t)&self->f0x2a8_32, v1, v1 + 256);
        v9 = v1 == v8;
        if (v1 != v8) {
            v1 = v9 ? v2 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)self->f0x2b0_64 >> 7) & 0xffffff;
        if (v10 != 0) {
            v11 = self->f0x2b0_64;
            v12 = v10;
            for (;;) {
                if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                    pause();
                    v11 = self->f0x2b0_64;
                } else {
                    v13 = atomic_cas64((uint64_t)&self->f0x2b0_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                    v14 = v11 == v13;
                    v15 = v14 ? v11 : v13;
                    if (v11 == v15) goto L_b17;
                    v11 = v15;
                }
                if (v12 == 1) break;
                v12 = v12 - 1;
            }
        }
        v16 = self->f0x2b0_64;
        do {
            local_60 = v16;
            for (; v16 <= 4294967295; v16 = local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 688, 1, &local_60) != 0) goto L_b17;
            }
            v17 = atomic_cas64((uint64_t)&self->f0x2b0_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (local_60 != (uint64_t)v16);
    L_b17:
        v1 = v2;
    }
}

int32_t class_1465addd0::vf17(void *a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v131, v132;
    uint64_t v130;

    v1 = ((char *)((void *)this)) + ((this->f0x29c_8 & 2) == 0 ? (uint64_t)32 : 208);
    v2 = *(uint128_t *)(((char *)(v1)) + 32);
    v3 = *(uint128_t *)(((char *)(v1)) + 16);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2), u128(0x3f800000, 0x0));
    v9 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v12), v10, v_fmul32x4(v11, v9));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v17 = rsqrtps(v16);
        v18 = v_fmul32x4(v_fmul32x4(v17, v17), v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v18, u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    } else {
        v20 = v_fmuladd32x4(u128(0x3f800000, 0x0), v12 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v11, 0x3f800000));
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = rsqrtps(v23);
            v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
            v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v25, u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20);
        } else {
            v26 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v10, v_fmul32x4(v9, 0x3f800000));
            v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v19 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26), 0x3f800000);
        }
    }
    v31 = *(uint128_t *)(((char *)(v1)) + 48);
    v32 = *(uint128_t *)(((char *)(a2)) + 32);
    v33 = *(uint128_t *)(((char *)(a2)) + 16);
    v34 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v37), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v32), u128(0x3f800000, 0x0));
    v40 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v43 = v_fmuladd32x4(v_fneg32x4(v42), v34, v_fmul32x4(v41, v40));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
    } else {
        v49 = v_fmuladd32x4(u128(0x3f800000, 0x0), v42 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(v41, 0x3f800000));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v52) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v53 = rsqrtps(v52);
            v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
        } else {
            v54 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v34, v_fmul32x4(v40, 0x3f800000));
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v48 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v57), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54), 0x3f800000);
        }
    }
    v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7)), v11, v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12));
    v60 = v_shuffle32x4(v8, v_shuffle32x4(v19, v59, 0, 5, 2, 3), 4, 5, 2, 3);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 6), v_shuffle32x4(v60, v60, 1, 2, 4, 5));
    v62 = v_fadd32x4(v61, v_shuffle32x4(v60, v60, 0, 1, 6, 4));
    v63 = v_shuffle32x4(v_shuffle32x4(v19, v59, 4, 5, 2, 3), v8, 0, 5, 2, 3);
    v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
    v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v60, v61), v62, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = rsqrtps(v65);
    v67 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
    v68 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v69 = v_shuffle32x4(v_shuffle32x4(v59, v8, 4, 5, 2, 3), v19, 2, 0, 5, 4);
    v70 = v_fsub32x4(v69, v64);
    v71 = v_fadd32x4(v69, v64);
    v72 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v65, v_fmul32x4(v66, v66)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66));
    v73 = v_shuffle32x4(v71, v70, 0, 5, 2, 3);
    v74 = (uint32_t)v72;
    v75 = v_shuffle32x4(v71, v70, 4, 1, 2, 3);
    v76 = (uint32_t)v19;
    v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
    v78 = (uint32_t)v_fcmp_olt32x4(0, v62);
    v79 = v_select32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v70, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v67, v68) & v_fcmp_olt32x4(v77, v68), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v70, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v67), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v73, v73, 1, 2), v65, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
    v80 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v48, v48, 1, 2, 4, 7)), v41, v_fmul32x4(v42, v_shuffle32x4(v48, v48, 2, 0, 5, 7)));
    v81 = v_shuffle32x4(v39, v_shuffle32x4(v48, v80, 0, 5, 2, 3), 4, 5, 2, 3);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
    v83 = v_fadd32x4(v82, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
    v84 = v_shuffle32x4(v_shuffle32x4(v48, v80, 4, 5, 2, 3), v39, 0, 5, 2, 3);
    v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 4);
    v86 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v81, v82), v83, 0, 1, 2, 7));
    v87 = rsqrtps(v86);
    v88 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
    v89 = v_shuffle32x4(v_shuffle32x4(v80, v39, 4, 5, 2, 3), v48, 2, 0, 5, 4);
    v90 = (uint32_t)v48;
    v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
    v92 = v_fadd32x4(v89, v85);
    v93 = v_fsub32x4(v89, v85);
    v94 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v86, v_fmul32x4(v87, v87)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87));
    v95 = v_shuffle32x4(v92, v93, 4, 1, 2, 3);
    v96 = (uint32_t)v94;
    v97 = v_shuffle32x4(v92, v93, 0, 5, 2, 3);
    v98 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
    v99 = (uint32_t)v_fcmp_olt32x4(0, v83);
    v100 = v_select32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v94, v94, 3, 3, 7, 7), v_shuffle32x4(v93, v86, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v88, v98) & v_fcmp_olt32x4(v91, v98), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v92, v93, 1, 0, 6, 6), v86, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v91, v88), v_fmul32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v97, v97, 1, 2), v86, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 2, 5, 4), v86, 4, 1, 2, 3)))));
    v101 = *(uint128_t *)(((char *)(a2)) + 48);
    v102 = v_shuffle32x4(v_fsub32x4(v31, v101), v_sub16x8(v31, v101), 0, 1, 2, 7);
    v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v104 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v103, v103, 1, 3), v102);
    v105 = v_shuffle32x4(v100 ^ u128(0x8000000080000000, 0x8000000080000000), v100, 0, 1, 2, 7);
    v106 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
    v107 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
    v108 = v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v106, v_shuffle32x4(v104, v104, 2, 0, 5, 7)));
    v109 = v_fadd32x4(v108, v108);
    v110 = v_shuffle32x4(v100, v100, 3, 3, 7, 7);
    v111 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v33, v_shuffle32x4(v32, v33, 3, 0, 7, 4), 3, 3, 4, 6));
    v112 = rcpps(v111);
    v113 = (uint32_t)v100;
    v114 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v107, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v106))), v_fmuladd32x4(v_fneg32x4(v110), v109, v_fneg32x4(v104))), v_fmuladd32x4(v_fmuladd32x4(v112, v111, u128(0xbf800000bf800000, 0xbf800000bf800000)), v112, v_fneg32x4(v112)));
    v115 = v79 ^ u128(0x8000000080000000, 0x8000000080000000);
    v116 = v_shuffle32x4(v115, v79, 0, 5, 2, 7);
    v117 = v_shuffle32x4(v115, v79, 4, 1, 2, 7);
    v118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v100, v100, 2, 2, 6, 6)), v_shuffle32x4(v117, v117, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_shuffle64x2(v79, v115, 1, 2), v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v116, v116, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v110, v79))))));
    v119 = v_fadd32x4(v118, v118);
    v120 = v_shuffle32x4(v118, v118, 3, 3, 7, 7);
    v121 = v_shuffle32x4(v118, v118, 1, 2, 4, 7);
    v122 = v_shuffle32x4(v118, v118, 2, 0, 5, 7);
    v123 = v_shuffle32x4(v119, v119, 1, 2, 4, 7);
    v124 = v_fmuladd32x4(v122, v119, v_fmul32x4(v123, v120));
    v125 = v_shuffle32x4(v119, v119, 2, 0, 5, 7);
    v126 = v_fmuladd32x4(v_fneg32x4(v120), v125, v_fmul32x4(v121, v119));
    v127 = v_fmuladd32x4(v_fneg32x4(v125), v122, v_fneg32x4(v_fmuladd32x4(v121, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v128 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v129 = v_fround_rtz32x4(v_fmul32x4(v114, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v128), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v128, v128)));
    v130 = v_truncsats32to16x4(v_ftosi_rtz32x4(v129));
    v131 = v_shuffle32x4(v_shuffle32x4(v114, v_fmuladd32x4(v_fneg32x4(v129), u128(0x4200000042000000, 0x4200000042000000), v114), 4, 5, 2, 3), ((uint128_t)v130 << 64) | v130, 0, 1, 2, 4);
    v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a3 = v_shuffle32x4(v126, v_shuffle32x4(v127, v124, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v124, v_shuffle32x4(v126, v127, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a3)) + 32) = v_shuffle32x4(v127, v_shuffle32x4(v124, v126, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a3)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v132, v132, 1, 3), v131);
    return 1;
}

int8_t class_1465addd0::vf18(void *a2, struct s_140066da0_32 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34;
    v256_t v5;
    void *v6, *v12;

    v1 = (this->f0x29c_8 & 2) == 0 ? (uint64_t)this + 32 : (uint64_t)this + 208;
    v2 = *(uint128_t *)(v1 + 48);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = *(v256_u *)v1;
    a3->f0x28_64 = *(uint64_u *)(v1 + 40);
    a3->f0x20_64 = *(uint64_u *)(v1 + 32);
    *(v256_u *)a3 = v5;
    v6 = ((char *)((void *)a3)) + 48;
    *(uint128_t *)v6 = v4;
    v7 = v_fsub32x4(v4, *(uint128_u *)(((char *)(a2)) + 48));
    v8 = *(uint128_t *)a2;
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)(((char *)(a2)) + 16);
    v11 = *(uint128_t *)(((char *)(a2)) + 32);
    v12 = ((char *)((void *)a3)) + 16;
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)&a3->f0x20_64;
    v15 = v_shuffle32x4(v_fmul32x4(v8, v9), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v10, v9), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v11, v9), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v13, v8), 0, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fmul32x4(v13, v10), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v13, v11), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v14, v8), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v14, v11), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v7, v8), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v10, v7), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v11, v7), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v26, v27, 0, 2, 4, 6), v_shuffle32x4(v26, v27, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    *(uint128_t *)a3 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    *(uint128_t *)v12 = v_fadd32x4(v_shuffle32x4(v31, v32, 0, 2, 4, 6), v_shuffle32x4(v31, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7));
    *(uint128_t *)&a3->f0x20_64 = v_fadd32x4(v_shuffle32x4(v33, v34, 0, 2, 4, 6), v_shuffle32x4(v33, v34, 1, 3, 5, 7));
    *(uint128_t *)v6 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
    return 1;
}

uint64_t class_1465addd0::vf19(uint64_t a2)
{
    uint64_t r8;

    if (a2 == 0) {
        return 0;
    }
    return this->vt->vf17(this, a2 + 64, r8);
}

int8_t class_1465adc20::vf23(uint128_t a2)
{
    uint64_t v1, v4;
    uint128_t v2, v3;
    uint128_t local_18;

    if (this->f0x378_64 == 0) {
        if (this->f0x390_64 == 0) {
            return 0;
        }
        if (!(this->f0x398_f32 > 0.0f)) {
            return 0;
        }
        a2 = 0;
    }
    sub_144162330(this, a2);
    sub_1441623e0(this);
    sub_144162400(this, this->f0x478_32);
    sub_144162800(this);
    sub_144162dd0(this);
    sub_144163010(this);
    sub_144163150(this);
    sub_144163180(this);
    this->sub_1441632b0();
    v1 = sub_14073fd80();
    v2 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_18 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v4 = sub_144163710(this, &local_18, v1);
    return (uint8_t)v4 ^ 1;
}

void *class_1465adc20::vf27(void *a2, void *a3)
{
    float v1, v4;
    void *v2, *v3, *v6;
    bool v5;
    uint128_t v7, v8, v9, v10, v11;

    v1 = this->f0x48c_f32;
    v2 = ((char *)((void *)this)) + 1136;
    v3 = ((char *)((void *)this)) + 1160;
    if ((this->f0x49f_8 & 1) != 0) {
        v4 = 1.0f;
    } else {
        v4 = 0.0f;
    }
    v5 = v1 >= 1e-6f;
    v6 = v5 ? v3 : v2;
    if (!v5) {
        v1 = v4;
    }
    v7 = *(uint32_u *)v6;
    *(float_u *)a3 = v1;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0x3f80000000000000);
    v9 = *(uint128_t *)(((char *)((void *)this)) + 256);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = (uint32_t)v8;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)this)) + 240), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)this)) + 224), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)this)) + 208), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9))));
    return v6;
}

uint64_t class_1465adc20::vf30()
{
    uint64_t v1;
    float v2, v4;
    uint32_t v3;

    v1 = ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->vf30();
    v2 = this->f0x490_f32;
    if (v2 >= 0.5f) {
        v3 = as_u32(v2);
    } else {
        v4 = this->f0x494_f32;
        if (!(v4 >= 0.5f) || (this->f0x49c_8 & 4) != 0) {
            return v1;
        }
        v3 = as_u32(v4);
    }
    this->f0x140_32 = v3;
    return v1;
}

void sub_144162330(struct class_1465adc20 *a1, uint128_t a2)
{
    uint128_t v1, v3;
    float v2;
    bool v4;
    uint8_t v5;

    a1->f0x47c_32 = a1->f0x478_32;
    if (a1->f0x4a1_8 == 0) {
        v1 = a1->f0x474_32;
    } else {
        v2 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a958358 * 0.001f;
        a1->f0x474_f32 = v2;
        v1 = insert128(a2, as_u32(v2), 0, 32);
    }
    v3 = sub_144163bd0(a1, v1);
    a1->f0x478_32 = v3;
    if (a1->f0x4a1_8 != 1 || (a1->f0x3d8_8 & 0x20) == 0) {
        return;
    }
    if (a1->f0x4a3_8 != 1) {
        v4 = f32_unordered(as_f32((uint32_t)v3), 1.0f);
        v5 = 1;
        if (f32_lessgreater(as_f32((uint32_t)v3), 1.0f) || v4) {
            return;
        }
    } else {
        a1->f0x370_32 = a1->f0x474_32;
        a1->f0x478_32 = 0;
        v5 = 0;
    }
    a1->f0x4a3_8 = v5;
    return;
}

void sub_1441623e0(struct class_1465adc20 *a1)
{
    uint32_t v1;

    v1 = a1->f0x3d4_32;
    if (v1 == 0) {
        return;
    }
    sub_144163ac0(((struct class_1463d8fe0 *)(a1)), a1->f0x3d0_32, v1); return;
}

void sub_144162400(struct class_1465adc20 *a1, uint128_t a2)
{
    struct s_144a1f6b0_0 *v1;
    uint64_t v2, v33;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v34, v36, v37;
    v256_t v29;
    struct class_14655f2f0 *v32;
    float v35;
    uint8_t v38, v40;
    int32_t v39;
    uint8_t local_d8[64];

    sub_144163ee0(a1, local_d8, a2);
    v1 = (struct s_144a1f6b0_0 *)a1->f0x3a0_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144f96b80()));
        if (a1->f0x18_32 <= 1) {
            sub_144a1f6b0(v1, local_d8);
            v1 = (struct s_144a1f6b0_0 *)a1->f0x3a0_64;
        }
        sub_144a1f760(((struct s_144a1f760_0 *)(v1)), ((struct s_14102fa60_1 *)(local_d8)), ((void *)(v2 == 0 ? (uint64_t)a1 + 736 : v2 + 64)));
    }
    v3 = *(uint128_t *)&local_d8[16];
    v4 = *(uint128_t *)&local_d8[32];
    v5 = *(uint128_t *)local_d8;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = rsqrtps(v11);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v5);
    v18 = rsqrtps(v10);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v3);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v4);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v19), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v20, v17), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v19, v17), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            v27 = *(uint128_t *)&local_d8[48];
            v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v29 = *(v256_u *)local_d8;
                *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)&local_d8[32];
                *(v256_u *)(((char *)((void *)a1)) + 32) = v29;
            }
        }
    }
    a1->f0x49f_8 = (uint8_t)sub_144164540(((struct class_14655f2f0 *)(a1->f0x378_64)), a2, ((char *)((void *)a1)) + 1136);
    sub_144164590(((struct class_14655f2f0 *)(a1->f0x378_64)), a2, ((char *)((void *)a1)) + 1172);
    ((void (*)(FD_ANYARGS))sub_1441645d0)(a1, a2,   &v30);
    v31 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v30))), 0, 32));
    if (!(as_f32((uint32_t)v31) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v31))) {
        v31 = insert128(0x3f800000, as_u32(f32_max_x86(1.0f, as_f32((uint32_t)v31))), 0, 32);
    }
    a1->f0x70_32 = v31;
    v32 = (struct class_14655f2f0 *)a1->f0x378_64;
    if (v32 == NULL) {
        v33 = 0;
    } else {
        v34 = v32->vt->vf4__purecall(v32);
        v35 = a1->f0x47c_f32;
        v36 = insert128(v34, as_u32(as_f32((uint32_t)v34) * as_f32((uint32_t)a2)), 0, 32);
        v37 = v32->vt->vf4__purecall(v32);
        v33 = sub_141395f20(((struct class_14655f280 *)(v32)), insert128(v37, as_u32(as_f32((uint32_t)v37) * v35), 0, 32), v36);
    }
    if (a1->f0x49e_8 == 0) {
        v38 = a1->f0x4a7_8;
        a1->f0x49e_8 = 1;
        v33 = (uint32_t)((__clobbered_rcx & 0xffffffffffffff00) | ((v38 ^ 1) | (uint8_t)v33));
    }
    v39 = a1->f0xc4_32;
    v40 = (uint8_t)v33 | a1->f0x4a0_8;
    a1->f0x4a0_8 = 0;
    a1->f0xc4_16 = (v40 == 0 ? v39 : v39 | 0xc) | 0x10;
    return;
}

void sub_144162800(struct class_1465adc20 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64;
    uint64_t v65;
    v256_t v66;
    uint128_t local_fd8;
    uint128_t local_fc8;
    uint8_t local_fb8[64];
    uint8_t local_f78[78];
    uint8_t local_f28[32];
    uint8_t local_f08[1752];
    uint8_t local_7d8[1840];

    if (*(uint8_t *)&g_1499fd3a8 == 0) {
        if (a1->f0x3c0_64 != 0) {
            sub_145c8eb00(((char *)((void *)a1)) + 960); return;
        }
    } else {
        sub_144163c10(a1, ((struct s_140118050_0 *)(local_f28)), sub_144163bd0(a1, a1->f0x474_f32 + 0.4f));
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 752);
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 736);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 784);
        v5 = *(uint128_t *)local_f28;
        v6 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)&local_f08[16]);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9);
        v12 = rcpps(v11);
        v13 = v_select32x4(v_fcmp_oeq32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
        v14 = v_fmul32x4(v13, *(uint128_u *)&local_f28[16]);
        v15 = v_fmul32x4(v13, *(uint128_u *)local_f08);
        v16 = (uint32_t)v14;
        v17 = (uint32_t)v15;
        v18 = v_fmuladd32x4(v2, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v3)));
        v19 = v_fmuladd32x4(v2, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v3)));
        v20 = (uint32_t)v6;
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fmuladd32x4(v2, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v4)));
        v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
        v24 = v_fadd32x4(v11, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v25 = v_shuffle32x4(v22, v4, 0, 1, 2, 7);
        v26 = v_fround_rtz32x4(v_fmul32x4(v23, v25));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v4), 0, 1, 2, 7);
        memcpy(local_7d8, ((void *)(*(uint64_u *)&g_1499fecd8 + 1136)), 1840);
        local_fc8 = v28;
        v29 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fmul32x4(v_shuffle32x4(v18, v24, 0, 1, 2, 4), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
        v34 = v_shuffle32x4(v_fadd32x4(v33, v28), local_fc8, 0, 1, 2, 7);
        v35 = v_fround_rtz32x4(v_fmul32x4(v23, v34));
        v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
        v37 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v34), 0, 1, 2, 7);
        local_fd8 = v_sub16x8(v28, v37);
        v38 = v_shuffle32x4(v_fsub32x4(v28, v37), local_fd8, 0, 1, 2, 7);
        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = rsqrtps(v43);
        v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
        v46 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v47 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = rsqrtps(v49);
        v51 = v_shuffle32x4(v45, v45, 2, 0, 5, 7);
        v52 = v_fmul32x4(v_shuffle32x4(v19, v24, 0, 1, 2, 6), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50));
        v53 = v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 2, 4, 7), v51));
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v58 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
        *(uint128_t *)local_fb8 = v58;
        v59 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v47));
        v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        *(uint128_t *)&local_fb8[16] = v_shuffle32x4(v_fmul32x4(v59, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63)), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_fb8[32] = v_shuffle32x4(v45, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_fb8[48] = v28;
        sub_140875d90(((struct s_140875d90_0 *)(local_7d8)), local_fb8, 0);
        sub_1451d17a0(((struct s_140031a00_35 *)(local_f08)));
        v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_f28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v28);
        memcpy(local_f08, local_7d8, 1840);
        *(uint128_t *)&local_f28[16] = v33;
        sub_140981a50(((struct s_140031a00_35 *)(local_f08)), f32_min_x86(*(float_u *)&local_f08[1748], 8.0f));
        v65 = a1->f0x3c0_64;
        if (v65 == 0) {
            v66 = *(v256_t *)&g_146159ba0;
            *(uint64_u *)local_f78 = 0xffffffffffffffff;
            *(uint64_u *)&local_f78[8] = 0x7fff0000007f;
            *(uint32_u *)&local_f78[16] = 0;
            *(v256_u *)&local_f78[20] = v66;
            *(uint32_u *)&local_f78[52] = 0x3f800000;
            *(uint16_u *)&local_f78[56] = 500;
            *(uint32_u *)&local_f78[58] = 0x1000101;
            *(uint16_u *)&local_f78[62] = 257;
            *(uint64_u *)&local_f78[64] = 0x101010000000000;
            *(uint32_u *)&local_f78[72] = 0x10000;
            *(uint16_u *)&local_f78[76] = 515;
            a1->f0x3c0_64 = sub_141ab1c10(local_f28, local_f78);
        } else {
            sub_141ab0f70(v65, local_f28);
        }
    }
    return;
}

void sub_144162dd0(struct class_1465adc20 *a1)
{
    struct s_144162dd0_33 *v1;
    float v2, v12, v19, v20;
    uint128_t v3, v6, v14;
    struct s_144162dd0_35 *v4, *v13;
    uint32_t v5, v22, v24;
    uint64_t v7, v8, v9, v10, v11, v15, v16, v17, v27, v28;
    void *v18, *v25, *v26, *v29;
    bool v21;
    struct s_144162dd0_36 *v23;

    a1->f0x4a5_8 = 0;
    v1 = (struct s_144162dd0_33 *)a1->f0x378_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x478_f32;
    v3 = VCALL(v1, 4)(v1);
    if (__builtin_expect(!!(*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v4 = (struct s_144162dd0_35 *)v1->f0x40_64;
    v5 = *(uint32_u *)&g_14a02cf30;
    v6 = insert128(v3, as_u32(as_f32((uint32_t)v3) * v2), 0, 32);
    if (v5 != 0xe433d77d) {
        v7 = (uint64_t)v4->f0x1c_32 & 0x7fffffff;
        if (v7 != 0) {
            v8 = v4->f0x20_64;
            v10 = (v7 << 4) + (v7 << 6);
            v9 = v8 == 1 ? 0 : v8 + (uint64_t)v4 + 32;
            v11 = 0;
            do {
                if (*(uint32_u *)(v9 + v11 + 64) == v5) {
                    ((void (*)(FD_ANYARGS))sub_143ed1b90)(v1, v6,   &v6);
                    break;
                }
                v11 = v11 + 80;
            } while (v10 != v11);
        }
    } else if (v4->f0x28_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(v1, v6,   &v6);
    }
    v12 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
    v13 = (struct s_144162dd0_35 *)v1->f0x40_64;
    v14 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v12) & insert128(v6, as_u32(as_f32((uint32_t)v6) / v12), 0, 32);
    if ((v13->f0x1c_32 & 0x7fffffff) != 0) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = v13->f0x20_64;
            v18 = (void *)((v17 != 1 ? v17 + (uint64_t)v13 + 32 : 0) + v15);
            v19 = *(float_u *)(((char *)(v18)) + 72);
            v20 = *(float_u *)(((char *)(v18)) + 76);
            if (!(v20 > v19)) {
                if (!(v19 > v20)) {
                    v21 = f32_unordered(v19, as_f32((uint32_t)v14));
                    if (f32_lessgreater(v19, as_f32((uint32_t)v14)) || v21) goto continue_b26;
                    goto L_144162f18;
                }
                if (v20 >= as_f32((uint32_t)v14)) goto L_144162f18;
            } else if (!(v20 >= as_f32((uint32_t)v14))) goto continue_b26;
            if (!(as_f32((uint32_t)v14) >= v19)) goto continue_b26;
        L_144162f18:
            v22 = *(uint32_u *)(((char *)(v18)) + 64);
            if (!(v22 == 0xd6fc82a4)) {
                if (v22 != 0xb43c36e5) goto continue_b26;
                v23 = (struct s_144162dd0_36 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(v18)), 0xb43c36e5);
                if (v23 != NULL && v23->f0x4_8 == 2) {
                    sub_144163ac0(((struct class_1463d8fe0 *)(a1)), 0x280842c6, v23->f0x8_32);
                    v13 = (struct s_144162dd0_35 *)v1->f0x40_64;
                }
            } else {
                a1->f0x4a5_8 = 1;
            }
        continue_b26:
            v16 = v16 + 1;
            v15 = v15 + 80;
        } while (v16 < (v13->f0x1c_32 & 0x7fffffff));
    }
    v24 = a1->f0x3ac_32;
    if (v24 != 0) {
        v25 = (void *)a1->f0x3b0_64;
        v26 = ((char *)((void *)a1)) + 32;
        v27 = (uint64_t)v24 << 3;
        v28 = 0;
        do {
            v29 = *(ptr_u *)(((char *)(v25)) + v28);
            VCALL(v29, 1)(v29, v1, v14, v26);
            v28 = v28 + 8;
        } while (v27 != v28);
    }
    return;
}

void sub_144163010(struct class_1465adc20 *a1)
{
    struct s_144163010_32 *v1;
    uint32_t v2, v3;
    float v4, v8;
    uint16_t v5;
    bool v6, v9;
    uint128_t v7, v10;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
    if ((uint8_t)sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), v3) == 0) {
        v4 = a1->f0x484_f32;
        v5 = a1->f0xc4_16;
        v6 = f32_unordered(v4, -1.0f);
        if (f32_lessgreater(v4, -1.0f) || v6) {
            a1->f0xc4_16 = (uint32_t)v5 | 2;
            if (__builtin_expect(!!(!(v4 >= 0.0f)), 0)) {
                a1->f0x484_32 = 0x44480000;
                v7 = 0x44480000;
            } else {
                v7 = (uint128_t)as_u32(v4);
            }
            a1->f0x78_32 = v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) != 0.0f), 0, 32), v7, u128(0x4448000044480000, 0x4448000044480000));
        } else {
            a1->f0xc4_16 = (uint32_t)v5 & 0xfffd;
        }
        v8 = a1->f0x480_f32;
        v9 = f32_unordered(v8, -1.0f);
        if (f32_lessgreater(v8, -1.0f) || v9) {
            if (__builtin_expect(!!(!(v8 >= 0.0f)), 0)) {
                a1->f0x480_32 = 0x3e19999a;
                v10 = 0x3e19999a;
            } else {
                v10 = (uint128_t)as_u32(v8);
            }
            a1->f0x74_f32 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) != 0.0f), 0, 32), v10, u128(0x3e19999a3e19999a, 0x3e19999a3e19999a))), 0.01f);
        } else {
            a1->f0x74_32 = 0x3e19999a;
        }
    } else if (a1->f0x4a2_8 == 1) {
        a1->f0xc4_8 = a1->f0xc4_8 | 2;
    }
    return;
}

void sub_144163150(struct class_1465adc20 *a1)
{
    float v1;

    v1 = a1->f0x498_f32;
    if (v1 >= 0.0f) {
        a1->f0xc0_f32 = f32_min_x86(100.0f, v1);
    }
    return;
}

void sub_144163180(struct class_1465adc20 *a1)
{
    uint128_t v1, v6, v7, v8;
    struct s_144163180_32 *v2, *v3, *v4;
    float v5, v9;

    v1 = a1->f0x70_32;
    v3 = (struct s_144163180_32 *)a1->f0x278_64;
    v2 = (struct s_144163180_32 *)a1->f0x280_64;
    if (((uint64_t)v2 | (uint64_t)v3) != 0) {
        v4 = v2 != NULL ? v2 : v3;
        if (v4->f0x64_8 == 1 && v4->f0x65_8 == 0) {
            v5 = v4->f0x60_f32;
            if (!(as_f32(as_u32(v5) & 0x7fffffff) > 1e-6f)) {
                v6 = 0x42340000;
            } else {
                v7 = atanf(12.0f / v5);
                v6 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 114.59155f), 0, 32);
            }
            v1 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v6))), 0, 32));
        }
    }
    v8 = sub_14073c0d0();
    if ((uint8_t)sub_143ddc4f0(v8) == 0) {
        v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) * 1.7777778f / as_f32((uint32_t)sub_143ddc350(v8))), 0, 32);
    }
    if (as_f32((uint32_t)v1) >= 1.0f) {
        if (130.0f >= as_f32((uint32_t)v1)) {
            v9 = as_f32((uint32_t)v1);
            a1->f0x70_f32 = v9;
            return;
        }
    }
    v9 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v1))), 0, 32)));
    a1->f0x70_f32 = v9;
    return;
}

void class_1465adc20::sub_1441632b0()
{
    void *v1, *v3, *v4, *v5, *v8, *v10, *v14, *v48;
    v256_t v2;
    uint64_t v6, v13, v15, v47;
    uint8_t v7, v18, v19;
    uint128_t v9, v11, v12, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v50, v51;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[64];

    if (this->f0x2c0_8 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 32;
    v2 = *(v256_u *)v1;
    v3 = ((char *)((void *)this)) + 48;
    v4 = ((char *)((void *)this)) + 1080;
    v5 = ((char *)((void *)this)) + 1052;
    v6 = this->f0x2c8_64 + 64;
    v7 = this->f0x49c_8 & 1;
    *(v256_u *)&local_108[16] = *(v256_u *)v3;
    *(v256_u *)local_108 = v2;
    v8 = ((char *)((void *)this)) + 80;
    v9 = *(uint128_t *)v8;
    v10 = (void *)(v7 != 0 ? (uint64_t)this + 992 : v6);
    local_10c = 0;
    local_110 = 0;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v9);
    *(uint128_t *)&local_108[48] = v12;
    v13 = this->vt->vf34(this, v12);
    v14 = ((char *)((void *)this)) + 1024;
    local_118 = (uint64_t)v4;
    v15 = sub_144a20980(local_108, ((struct s_14076ff70_0 *)(v14)), (uint8_t)v13, ((struct s_14076ff70_0 *)(v5)), ((uint64_t)(v4)), ((uint64_t)(v10)), ((uint64_t)(&local_10c)), ((uint64_t)(&local_110)));
    v16 = local_10c;
    v17 = v_shuffle32x4(v_shuffle32x4(v16, (uint128_t)local_110, 0, 4, 2, 3), v16, 0, 1, 4, 4);
    if (this->f0x18_32 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1120) = v17;
        v18 = this->f0x49c_8;
    } else {
        v19 = this->f0x49c_8;
        v18 = v19;
        if ((v19 & 2) != 0) {
            v20 = *(uint128_t *)&local_108[16];
            v21 = *(uint128_t *)&local_108[32];
            v22 = *(uint128_t *)local_108;
            v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v24 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = rsqrtps(v31);
            v33 = rsqrtps(v28);
            v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v22);
            v35 = rsqrtps(v27);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v20);
            v37 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v21);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
            v39 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
            v40 = v_shuffle32x4(v_fmul32x4(v36, v34), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            if (~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v27, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0), 0)) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            v44 = *(uint128_t *)&local_108[48];
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                *(uint128_t *)v1 = v22;
                                v45 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v46 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45, v45), v44));
                                v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
                                *(uint128_t *)v8 = v_shuffle32x4(v_shuffle32x4(v44, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
                                *(uint128_t *)v3 = v_shuffle32x4(v20, *(uint128_u *)v3, 0, 1, 2, 7);
                                v48 = ((char *)((void *)this)) + 64;
                                *(uint128_t *)v48 = v_shuffle32x4(v21, *(uint128_u *)v48, 0, 1, 2, 7);
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v18 & 2) == 0) {
        if ((uint8_t)v15 != 0) {
            v49 = *(uint32_u *)(((char *)(v10)) + 28);
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = *(uint128_t *)(((char *)((void *)this)) + 1120);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v51, v50), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v50, v51))) & 3) == 0) {
                return;
            }
        }
        this->f0x49c_8 = v18 | 2;
        sub_14076ff70(((struct s_14076ff70_0 *)(v14)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(v5)), 0.0f);
        sub_14076ff70(((struct s_14076ff70_0 *)(local_118)), 0.0f);
    }
    return;
}

int32_t sub_144163710(struct class_1465adc20 *a1, void *a2, uint64_t a3)
{
    struct s_144163710_32 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5, v8, v15, v17;
    uint32_t v6, v7, v16;
    v256_t v9, v10, v11, v12, v13, v14;
    uint8_t local_e38[117];
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[17];
    uint8_t local_8a8[40];
    uint8_t local_880[1133];
    uint8_t local_408[400];
    uint8_t local_278[572];

    a1->f0x49d_8 = 0;
    v1 = (struct s_144163710_32 *)a1->f0x2c8_64;
    if (!(v1->f0x3c_f32 > 1e-6f)) {
        return 0;
    }
    if (v1->f0x38_8 != 1) {
        return 0;
    }
    *(uint128_u *)&local_e38[20] = 0;
    *(uint128_u *)&local_e38[8] = 0;
    *(uint32_u *)&local_e38[44] = 0;
    *(uint8_t *)&local_e38[48] = 0;
    *(uint64_u *)&local_e38[36] = 0x41200000;
    *(uint128_u *)&local_e38[56] = 0;
    *(uint64_u *)&local_e38[80] = 0;
    *(ptr_u *)local_e38 = (void *)&g_1466e1998;
    sub_1453e9f50();
    *(uint8_t *)&local_e38[116] = 0;
    *(uint64_u *)&local_e38[72] = a3;
    *(uint64_u *)&local_e38[24] = ((uint64_u)(sub_14520d610()));
    v2 = *(uint128_t *)a2;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v2));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    *(uint128_t *)&local_e38[96] = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v5 << 64) | v5, 0, 1, 2, 4);
    v6 = *(uint32_u *)(a1->f0x2c8_64 + 60);
    *(uint8_t *)&local_8c8[16] = 20;
    *(uint32_u *)&local_408[368] = 0;
    *(uint128_u *)&local_408[376] = 0;
    *(ptr_u *)&local_408[392] = local_278;
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_278[568] = 0;
    *(uint32_u *)&local_e38[112] = v6;
    *(uint8_t *)&local_e38[88] = 8;
    sub_140f0a580(((struct s_140f0a580_0 *)(local_db8)));
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8a8, local_db8, 1264);
    } else {
        v7 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8a8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8a8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8a8[32] = v7;
            }
            memcpy(local_880, local_d90, v8);
            *(uint32_u *)&local_8a8[36] = v7;
        }
        v9 = *(v256_u *)&local_d90[1024];
        v10 = *(v256_u *)&local_d90[1101];
        v11 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_880[1056] = *(v256_u *)&local_d90[1056];
        v12 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_880[1101] = v10;
        *(v256_u *)&local_880[1088] = v11;
        *(v256_u *)&local_880[1024] = v9;
        v13 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_408 = v12;
        v14 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_408[32] = v13;
        *(v256_u *)&local_408[48] = v14;
    }
    *(ptr_u *)local_8a8 = local_408;
    *(ptr_u *)local_8c8 = (void *)&g_1466e1980;
    v15 = sub_140fef080(((struct s_140fef080_0 *)(local_8c8)), ((struct s_140fef080_1 *)(local_e38)));
    a1->f0x49d_8 = v15;
    v16 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 & *(uint8_t *)(a1->f0x2c8_64 + 56));
    *(ptr_u *)local_8c8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_278[48] = 128;
    *(uint32_u *)&local_408[388] = 0;
    v17 = *(uint64_u *)&local_408[392];
    if (__builtin_expect(!!((uint64_t)local_278 != v17 && v17 != 0), 0)) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_408[384] = 6;
    *(uint64_u *)&local_408[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8a8)));
    return v16;
}

struct class_1465b2370 *sub_144163a30(struct class_1465b2370 *a1, uint32_t a2)
{
    void *v1, *v2;

    a1->vt = ((struct class_1465b2370_vtbl *)((void *)&g_1465b2370));
    a1->f0x680_64 = 128;
    a1->f0x644_32 = 0;
    v1 = ((char *)((void *)a1)) + 32;
    v2 = (void *)a1->f0x648_64;
    if (__builtin_expect(!!((uint64_t)a1 + 1616 != (uint64_t)v2 && v2 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x640_32 = 6;
    a1->f0x648_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v1)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

void sub_144163ac0(struct s_144163ac0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_144163ac0_32 *v1;
    struct s_144163ac0_33 *v2, *v7;
    uint32_t v3, v5;
    struct s_144163ac0_34 *v4;
    uint64_t v6;

    v1 = (struct s_144163ac0_32 *)a1->f0x278_64;
    if (v1 != NULL && v1->f0xc_32 == (uint32_t)a2 && v1->f0x8_32 == a3) {
        return;
    }
    v2 = (struct s_144163ac0_33 *)a1->f0x288_64;
    if (v2 != NULL) {
        v3 = v2->f0x40_32;
        if (v3 != (uint32_t)a2) {
            v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
            sub_140739230(v4->f0x4_32, ((void *)(v4->f0x8_64)), v3);
            a1->f0x288_64 = 0;
            a2 = (uint32_t)a2;
            v2 = NULL;
        }
    }
    if ((uint32_t)a2 == 0) {
        a2 = *(uint32_u *)(a1->f0x248_64 + 32);
    }
    if (a3 != 0) {
        v5 = a3;
    } else {
        v5 = *(uint32_u *)(a1->f0x248_64 + 36);
    }
    a1->f0x290_32 = 0;
    if (((v2 != NULL) | ((uint32_t)a2 == 0)) != 0) {
        if (v2 == NULL) {
            v6 = ((uint64_t)(sub_1411c5ea0(v5, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)))));
        } else {
            v6 = ((uint64_t)(sub_1415ae800(v2->f0x40_32, v5, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)))));
        }
    } else {
        v7 = (struct s_144163ac0_33 *)sub_140f31970(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14ab5d090)), a2);
        a1->f0x288_64 = (uint64_t)v7;
        if (v7 == NULL || v7->f0x10_16 != 3) {
            v6 = 0;
        } else {
            v6 = ((uint64_t)(sub_1415ae800(v7->f0x40_32, v5, ((struct class_14659e650 *)(*(uint64_u *)&g_146ddb038)))));
        }
        a1->f0x290_32 = v5;
    }
    if (v6 != 0) {
        a1->f0x278_64 = v6;
    }
    return;
}

uint128_t sub_144163bd0(struct class_1465adc20 *a1, uint128_t a2)
{
    int32_t v1;
    float v2;

    v1 = a1->f0x370_32;
    if (a1->f0x390_64 != 0) {
        v2 = a1->f0x398_f32;
        if (v2 > 0.0f) {
            return sub_144163eb0(v1, v2, a2);
        }
    }
    return ((uint128_t (*)(FD_ANYARGS))sub_1431a4b60)(__noarg, a1->f0x378_64);
}

void sub_144163c10(struct class_1465adc20 *a1, struct s_144163c10_1 *a2, uint128_t a3)
{
    void *v1;
    struct s_140ac3850_0 *v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_a8[48];
    uint8_t local_78[16];

    *(v256_u *)a2 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)a2)) + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a2->f0x0_32 = 0x3f800000;
    a2->f0x14_32 = 0x3f800000;
    a2->f0x28_32 = 0x3f800000;
    v2 = (struct s_140ac3850_0 *)a1->f0x390_64;
    if (v2 != NULL) {
        v3 = a1->f0x398_f32;
        if (v3 > 0.0f) {
            v4 = sub_144163e90(a1->f0x370_32, v3, a3);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a8[12] = 0x3f800000;
            *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_a8[40] = 0x3f8000003f800000;
            if ((uint8_t)sub_140ac3850(v2, v4, local_a8) == 0) {
                return;
            }
            v5 = *(uint128_t *)local_a8;
            v6 = *(uint32_u *)&local_a8[12];
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = *(uint128_t *)&local_a8[32];
            v9 = *(uint128_t *)&local_a8[16];
            v10 = v_fadd32x4(v5, v5);
            v11 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
            v12 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
            v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v15 = v_fmuladd32x4(v12, v10, v_fmul32x4(v13, v7));
            v16 = v_fmuladd32x4(v_fneg32x4(v7), v14, v_fmul32x4(v11, v10));
            v17 = v_fmuladd32x4(v_fneg32x4(v14), v12, v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v16, v_shuffle32x4(v17, v15, 0, 5, 2, 3), 4, 5, 2, 3), v8);
            *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3), v8);
            *(uint128_t *)v1 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3), v8);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v9);
            return;
        }
    }
    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0x3f80000000000000;
    sub_1431a4df0(((struct class_14655f2f0 *)(a1->f0x378_64)), 0x6ddef121, a3, ((uint64_t)(local_a8)), 0);
    sub_1431a4c10(((struct class_14655f2f0 *)(a1->f0x378_64)), 0xd9ad1a74, a3, ((uint64_t)(local_78)), 0);
    v19 = *(uint128_t *)local_78;
    v20 = *(uint32_u *)&local_78[12];
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_fadd32x4(v19, v19);
    v23 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v27 = v_fmuladd32x4(v24, v22, v_fmul32x4(v25, v21));
    v28 = v_fmuladd32x4(v_fneg32x4(v21), v26, v_fmul32x4(v23, v22));
    v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v30 = *(uint128_t *)local_a8;
    *(uint128_t *)a2 = v_shuffle32x4(v28, v_shuffle32x4(v29, v27, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)v1 = v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v30;
    return;
}

float sub_144163e90(float a1, float a2, float a3)
{
    return f32_fma(a2, as_f32((uint32_t)~(int32_t)-(int32_t)(a3 < 0.0f) & as_u32(f32_min_x86(1.0f, a3))), a1);
}

uint128_t sub_144163eb0(float a1, float a2, uint128_t a3)
{
    float v1;

    v1 = (as_f32((uint32_t)a3) - a1) / a2;
    return ~insert128(a3, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
}

void sub_144163ee0(struct class_1465adc20 *a1, void *a2, uint128_t a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87;
    uint8_t local_158[64];
    uint8_t local_118[80];
    uint8_t local_c8[64];

    sub_144163c10(a1, ((struct s_140118050_0 *)(local_158)), a3);
    *(uint64_u *)local_118 = 0x3f800000;
    *(uint64_u *)&local_118[8] = 0;
    *(uint64_u *)&local_118[24] = 0;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0x3f800000;
    *(uint128_t *)&local_118[48] = 0;
    if ((a1->f0x49c_8 & 8) != 0) {
        if ((uint8_t)sub_144164690(a1, local_118) == 0) {
            if (__builtin_expect(!!(!((a1->f0x49c_8 & 0x10) != 0)), 0)) {
                v4 = *(uint128_t *)&local_158[48];
            } else {
                v1 = *(v256_u *)(((char *)((void *)a1)) + 800);
                *(v256_u *)&local_158[16] = *(v256_u *)(((char *)((void *)a1)) + 816);
                *(v256_u *)local_158 = v1;
                v2 = *(uint128_t *)(((char *)((void *)a1)) + 848);
                v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
            }
        } else {
            v5 = *(uint128_t *)&local_118[48];
            v6 = v_fsub32x4(v5, *(uint128_u *)&local_158[48]);
            *(uint128_t *)&local_118[64] = v5;
            v7 = v_shuffle32x4(v6, *(uint128_u *)&local_118[64], 0, 1, 2, 7);
            v8 = *(uint128_t *)&local_118[16];
            v9 = *(uint128_t *)&local_118[32];
            v11 = *(uint32_u *)&local_158[24];
            v10 = *(uint32_u *)&local_158[36];
            v12 = *(uint32_u *)&local_158[40];
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
            v15 = *(uint128_t *)local_118;
            v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v7));
            v17 = v_shuffle32x4(v15, v9, 0, 4, 1, 5);
            v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v19 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v7), 0, 1, 2, 7);
            v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19));
            v22 = v_shuffle32x4(v17, v14, 2, 6, 3, 7);
            v23 = v_shuffle32x4(v_shuffle32x4(v15, v9, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v24 = v_shuffle32x4(v17, v14, 0, 4, 1, 5);
            v25 = *(uint32_u *)&local_158[4];
            v26 = *(uint32_u *)&local_158[8];
            v27 = v_shuffle32x4(v_fmul32x4(v15, v21), 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v8, v21), 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v_fmul32x4(v9, v21), 0, 0, 1, 2, 7);
            v30 = *(uint32_u *)local_158;
            v31 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            v33 = *(uint32_u *)&local_158[16];
            v34 = *(uint32_u *)&local_158[20];
            v35 = *(uint32_u *)&local_158[32];
            *(uint128_t *)local_158 = v_fmuladd32x4(v23, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v24)));
            *(uint128_t *)&local_158[16] = v_fmuladd32x4(v23, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v24)));
            *(uint128_t *)&local_158[32] = v_fmuladd32x4(v23, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v24)));
            v4 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
        }
    } else {
        v36 = *(uint128_t *)local_158;
        v37 = *(uint128_t *)(((char *)((void *)a1)) + 752);
        v38 = *(uint128_t *)(((char *)((void *)a1)) + 768);
        v39 = *(uint128_t *)(((char *)((void *)a1)) + 736);
        v40 = *(uint128_t *)(((char *)((void *)a1)) + 784);
        v41 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v4 = *(uint128_t *)&local_158[48];
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fmul32x4(v4, v_fadd32x4(v_shuffle32x4(v37, v_shuffle32x4(v38, v37, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v45 = rsqrtps(v43);
        v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v43) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43);
        v47 = rcpps(v46);
        v48 = v_select32x4(v_fcmp_oeq32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000), v46), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
        v49 = v_fmul32x4(v48, *(uint128_u *)&local_158[16]);
        v50 = v_fmul32x4(v48, v36);
        v51 = v_fmul32x4(v48, *(uint128_u *)&local_158[32]);
        v52 = (uint32_t)v50;
        v53 = (uint32_t)v49;
        *(uint128_t *)local_c8 = v_fmuladd32x4(v38, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v39)));
        v54 = (uint32_t)v51;
        v55 = (uint32_t)v44;
        v56 = v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40)));
        v57 = v_fadd32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v39))), v57, 0, 1, 2, 4);
        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v_fmuladd32x4(v38, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v39))), v57, 0, 1, 2, 6);
        v58 = v_shuffle32x4(v56, v40, 0, 1, 2, 7);
        v59 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v60 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v58));
        v61 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v60));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v60), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v40), 0, 1, 2, 7);
        sub_144164810(a1, ((struct s_140103c40_33 *)(local_c8)));
    }
    v62 = *(uint128_t *)(((char *)((void *)a1)) + 752);
    v63 = *(uint128_t *)(((char *)((void *)a1)) + 768);
    v64 = *(uint128_t *)local_158;
    v65 = *(uint128_t *)(((char *)((void *)a1)) + 736);
    v66 = *(uint128_t *)(((char *)((void *)a1)) + 784);
    v67 = v_fmul32x4(v4, v_fadd32x4(v_shuffle32x4(v62, v_shuffle32x4(v63, v62, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v68 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = rsqrtps(v70);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v70) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70);
    v73 = rcpps(v72);
    v74 = v_select32x4(v_fcmp_oeq32x4(v72 ^ u128(0x8000000080000000, 0x8000000080000000), v72), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73));
    v75 = v_fmul32x4(v74, *(uint128_u *)&local_158[16]);
    v76 = v_fmul32x4(v74, v64);
    v77 = v_fmul32x4(v74, *(uint128_u *)&local_158[32]);
    v78 = (uint32_t)v76;
    v79 = (uint32_t)v75;
    *(uint128_t *)a2 = v_fmuladd32x4(v63, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v65)));
    v80 = (uint32_t)v77;
    v81 = (uint32_t)v67;
    v82 = v_fmuladd32x4(v63, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v66)));
    v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v84 = v_fadd32x4(v72, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v65))), v84, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v63, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v62, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v65))), v84, 0, 1, 2, 6);
    v85 = v_shuffle32x4(v82, v66, 0, 1, 2, 7);
    v86 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83), v85));
    v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v82, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v66), 0, 1, 2, 7);
    return;
}

int8_t sub_144164540(struct class_14655f2f0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = 0;
    if (__builtin_expect(!!((uint8_t)sub_1431a4fd0(a1, 0x40243fdf, a2, ((uint64_t)(&local_c))) != 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_144164650)(&local_c,   &v1);
        if ((uint8_t)v1 != 0) {
            *(uint32_u *)a3 = local_c;
            return 1;
        }
    }
    return 0;
}

void sub_144164590(struct class_14655f2f0 *a1, uint128_t a2, void *a3)
{
    uint32_t local_c;

    local_c = 0x3f000000;
    if ((uint8_t)sub_1431a4fd0(a1, 0x3b231411, a2, ((uint64_t)(&local_c))) != 0) {
        *(uint32_u *)a3 = local_c;
    }
    return;
}

void sub_1441645d0(struct class_1465adc20 *a1, uint128_t a2)
{
    struct s_1441645d0_32 *v1;
    float v2;
    uint128_t v3;
    uint32_t local_c;

    local_c = 0;
    v1 = (struct s_1441645d0_32 *)a1->f0x390_64;
    if (v1 != NULL) {
        v2 = a1->f0x398_f32;
        if (v2 > 0.0f) {
            v3 = sub_144163e90(a1->f0x370_32, v2, a2);
            sub_145467f40(v1->f0x104_32, ((struct s_145467f50_1 *)(v1->f0x108_64)), v3, &local_c);
            return;
        }
    }
    sub_1431a4fd0(((struct class_14655f2f0 *)(a1->f0x378_64)), 0x4a5a04f4, a2, ((uint64_t)(&local_c)));
    return;
}

void sub_144164650(void *a1)
{
    float v1, v2;

    v1 = *(float_u *)a1;
    v2 = v1 + -150.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2))) {
        *(float_u *)a1 = v1 * 0.01f;
    }
    return;
}

int32_t sub_144164690(struct class_1465adc20 *a1, void *a2)
{
    struct class_14655f2f0 *v1;
    uint128_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v3, v4, v20;
    uint32_t v5;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (struct class_14655f2f0 *)a1->f0x388_64;
    if (v1 == NULL) {
        return 0;
    }
    sub_1431a4b60(__noarg, v1,   ((uint128_t)(&v2)));
    v3 = sub_1431a4df0(v1, 0x7e58c0a0, v2, ((uint64_t)(&local_68)), 0);
    v4 = sub_1431a4c10(v1, 0x103ca38a, v2, ((uint64_t)(local_78)), 0);
    if ((uint8_t)v3 == 0 || (uint8_t)v4 == 0) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)local_78;
        v7 = *(uint32_u *)&local_78[12];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v_fadd32x4(v6, v6);
        v10 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v12 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v10, v9));
        v15 = v_fmuladd32x4(v11, v9, v_fmul32x4(v12, v8));
        v16 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v17 = local_68;
        *(uint128_t *)a2 = v_shuffle32x4(v14, v_shuffle32x4(v16, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v14, v16, 0, 5, 2, 3), v15, 0, 1, 6, -1);
        v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v19 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18), v17));
        v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v19));
        *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v_shuffle32x4(v15, v14, 0, 5, 2, 3), v16, 0, 1, 6, -1);
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
        v5 = 1;
    }
    return v5;
}

void sub_144164810(struct class_1465adc20 *a1, struct s_144164810_1 *a2)
{
    uint64_t v1, v32;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = ((uint64_t)(sub_144164a10()));
    if (v1 != 0) {
        if ((uint8_t)sub_140d80cd0(a1, 1) != 0) {
            v2 = *(uint128_t *)(v1 + 64);
            v3 = *(uint128_t *)(v1 + 96);
            v4 = *(uint128_t *)(v1 + 80);
            v5 = *(uint128_t *)(v1 + 112);
            a1->f0x49c_8 = a1->f0x49c_8 | 0x10;
            v6 = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v7 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
            v8 = v_shuffle32x4(v_fsub32x4(v6, v5), v_sub16x8(v6, v5), 0, 1, 2, 7);
            v9 = a2->f0x8_32;
            v10 = a2->f0x18_32;
            v11 = a2->f0x28_32;
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v8);
            v14 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
            v15 = v_shuffle32x4(v7, v14, 0, 4, 1, 5);
            v16 = v_shuffle32x4(v7, v14, 2, 6, 3, 7);
            v17 = a2->f0x4_32;
            v18 = v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v19 = a2->f0x0_32;
            v20 = v_shuffle32x4(v_fmul32x4(v13, v2), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v13, v4), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v13, v3), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v20, v21, 0, 2, 4, 6), v_shuffle32x4(v20, v21, 1, 3, 5, 7));
            v24 = a2->f0x10_32;
            v25 = a2->f0x14_32;
            v26 = a2->f0x20_32;
            v27 = a2->f0x24_32;
            *(uint128_t *)(((char *)((void *)a1)) + 800) = v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v15)));
            v28 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v23, v28, 0, 2, 4, 6), v_shuffle32x4(v23, v28, 1, 3, 5, 7));
            v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v29));
            *(uint128_t *)(((char *)((void *)a1)) + 816) = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            *(uint128_t *)(((char *)((void *)a1)) + 832) = v_shuffle32x4(v_fmuladd32x4(v18, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v15))), 0, 0, 1, 2, 7);
            *(uint128_t *)(((char *)((void *)a1)) + 848) = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
        }
    }
    return;
}

void *sub_144164a10(void)
{
    void *v1;
    struct s_144164a10_33 *v2;
    uint8_t v3;
    struct s_144164a10_34 *v4;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_144164a10_33 *)VCALL(v1, 4)(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x30_8;
    if (v3 == 2) {
        return (void *)v2;
    }
    if (v3 == 3) {
        v4 = (struct s_144164a10_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v4 != NULL) {
            return (void *)v4->f0x898_64;
        }
    }
    return NULL;
}

void sub_144164a60(struct s_144164a60_0 *a1, struct s_144164a60_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_1453af8b0_1 *v1, *v3, *v5;
    struct s_1453af8b0_0 *v2;
    struct s_140f609d0_0 *v4;
    int32_t v6;
    uint64_t v7, v10, v11, v15, v16;
    struct s_1450caf90_0 *v8;
    uint32_t v9, v12, v13;
    void *v14, *v17, *v20;
    struct s_1450caf90_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint64_t local_50;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    if (a4 == 0) {
        v1 = ((struct class_1465ad8c0 *)(((char *)((void *)a2)) + 32));
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), v1);
        v2 = ((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 208));
        v3 = (struct s_1453af8b0_1 *)((a2->f0x29c_8 & 2) == 0 ? (uint64_t)v1 : (uint64_t)a2 + 208);
    } else {
        v4 = (struct s_140f609d0_0 *)a2->f0x190_64;
        if ((uint8_t)sub_140f609d0(v4, 0) == 0) {
            v5 = ((struct class_1465ad8c0 *)(((char *)((void *)a2)) + 32));
            sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), v5);
            v2 = ((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 208));
            v3 = (struct s_1453af8b0_1 *)((a2->f0x29c_8 & 2) == 0 ? (uint64_t)v5 : (uint64_t)a2 + 208);
        } else {
            v3 = ((struct class_1465ad8c0 *)(((char *)((void *)v4)) + 192));
            sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), v3);
            v2 = ((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 208));
        }
    }
    sub_1453af8b0(v2, v3);
    sub_1457f36c0(a1, ((uint64_t)v3 & 0xffffffffffffff00) | 1);
    if (a3 != 0) {
        v6 = a2->f0x184_32;
        if (v6 >= 1) {
            local_50 = (uint64_t)a2;
            local_48 = v6;
            v7 = 0;
            do {
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a2->f0x188_64 + (v7 << 3))));
                if (v8 == NULL) goto continue_b27;
                v9 = a1->f0x184_32;
                if (v9 != a1->f0x180_32) {
                    v10 = v9;
                    v11 = a1->f0x188_64;
                } else {
                    v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                    v11 = sub_144d9c140(8, (uint64_t)v12 << 3);
                    v13 = a1->f0x184_32;
                    v14 = (void *)a1->f0x188_64;
                    if (v13 != 0) {
                        v15 = (uint64_t)v13 << 3;
                        v16 = 0;
                        do {
                            v17 = (void *)(v11 + v16);
                            if (v17 == NULL) goto continue_b15;
                            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                            *(ptr_u *)v17 = v18;
                            if (v18 != NULL) {
                                sub_1450caf90(v18, v17);
                            }
                        continue_b15:
                            v16 = v16 + 8;
                        } while (v15 != v16);
                        do {
                            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
                            if (v19 != NULL) {
                                sub_1450cb0e0(v19, v14);
                            }
                            *(uint64_u *)v14 = 0;
                            v14 = ((char *)(v14)) + 8;
                            v15 = v15 - 8;
                        } while (v15 != 0);
                        v14 = (void *)a1->f0x188_64;
                    }
                    if (v14 != NULL) {
                        sub_144d9c130(((uint64_t)(v14)));
                    }
                    a1->f0x188_64 = v11;
                    a1->f0x180_32 = v12;
                    v10 = a1->f0x184_32;
                }
                a1->f0x184_32 = v10 + 1;
                if (v11 != 0) {
                    v20 = (void *)(v11 + ((uint64_t)(uint32_t)v10 << 3));
                    *(ptr_u *)v20 = v8;
                    sub_1450caf90(v8, v20);
                }
            continue_b27:
                v7 = v7 + 1;
            } while (v7 != (uint64_t)v6);
        }
    }
    sub_144164c50(((struct class_1463d8fe0 *)(a1)), ((struct s_144164c50_1 *)(a2)));
    a1->f0x270_64 = a2->f0x270_64;
    return;
}

void sub_144164c50(struct s_144164c50_0 *a1, struct s_144164c50_1 *a2)
{
    struct s_144164ce0_1 *v1;
    uint32_t local_28;
    uint32_t local_24;

    if (a1->f0x288_64 == 0) {
        if ((a1->f0x278_64 | a1->f0x280_64) == 0) {
            sub_141cb41c0(((struct s_140014c20_0 *)(a2->f0x278_64)), &local_24);
            sub_141cb41a0(((struct s_140b17100_32 *)(a2->f0x288_64)), &local_28);
            sub_144163ac0(a1, local_28, local_24);
        }
    }
    v1 = (struct s_144164ce0_1 *)a2->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    sub_144164ce0(a1, v1); return;
}

void sub_144164ce0(struct s_144164ce0_0 *a1, struct s_144164ce0_1 *a2)
{
    struct class_146719da0 *v1;
    void *v2;
    struct class_146694670 *v3;

    v1 = (struct class_146719da0 *)a1->f0x280_64;
    if (v1 == NULL) {
        v1 = (struct class_146719da0 *)sub_144f97130(112);
        if (v1 != NULL) {
            ((struct class_146719da0 *)(v1))->ctor();
        }
        a1->f0x280_64 = (uint64_t)v1;
    }
    v1->f0x10_32 = a2->f0x10_32;
    v1->f0x8_64 = a2->f0x8_64;
    v1->f0x30_32 = a2->f0x30_32;
    *(uint128_t *)(((char *)((void *)v1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v2 = (void *)a2->f0x40_64;
    v3 = (struct class_146694670 *)v1->f0x40_64;
    if (v2 == NULL) {
        if (v3 != NULL) {
            v3->vt->vf0_deleting_dtor(v3, 1);
        }
        v1->f0x40_64 = 0;
    } else {
        if (v3 == NULL) {
            v3 = (struct class_146694670 *)sub_144f97130(48);
            if (v3 != NULL) {
                ((struct class_146694670 *)(v3))->ctor();
            }
            v1->f0x40_64 = (uint64_t)v3;
        }
        sub_14157bba0(v2, v3);
    }
    v1->f0x68_32 = a2->f0x68_32;
    *(v256_u *)(((char *)((void *)v1)) + 72) = *(v256_u *)(((char *)((void *)a2)) + 72);
    return;
}

void class_1465adc20::dtor()
{
    struct class_146719db0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v7;
    void *v5;

    this->vt = ((struct class_1465adc20_vtbl *)((void *)&g_1465adc20));
    v1 = (struct class_146719db0 *)this->f0x3b8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = this->f0x3ac_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(this->f0x3b0_64 + (v3 << 3));
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v4 = this->f0x3ac_32;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (this->f0x3c0_64 != 0) {
        sub_145c8eb00(((char *)((void *)this)) + 960);
    }
    v6 = this->f0x3a0_64;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
        this->f0x3a0_64 = 0;
    }
    sub_144fefc30(((char *)((void *)this)) + 988);
    this->f0x3ac_32 = 0;
    v7 = this->f0x3b0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x3a8_32 = 0;
    this->f0x3b0_64 = 0;
    sub_140217310(((struct class_14667eb80 *)(this->f0x388_64)));
    sub_140217310(((struct class_14667eb80 *)(this->f0x378_64)));
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->dtor(__noarg); return;
}
