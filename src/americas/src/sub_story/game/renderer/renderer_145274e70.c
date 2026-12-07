#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a8a0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_140299310.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/system/system_140445090.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/task/ai_1451e8a50.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/renderer/renderer_14527ab10.h"
#include "americas/src/sub_story/game/physics/physics_14527aca0.h"
#include "americas/src/sub_story/game/physics/physics_1452f1760.h"
#include "americas/src/sub_story/game/vfx/vfx_14540e280.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145274e70(struct s_145274e70_0 *a1, void *a2, uint32_t a3, struct s_145274e70_3 *a4)
{
    void *v1, *v19, *v20, *v24, *v27, *v55, *v56, *v62, *v63;
    uint64_t v2, v4, v10, v11, v12, v16, v23, v52, v69, v70, v72, v73, v77;
    int32_t v3, v13, v75, v76;
    struct s_145274e70_34 *v5;
    struct s_145274e70_35 *v6;
    uint16_t v7, v9, v15, v53, v54;
    struct s_145274e70_37 *v8;
    struct s_145274e70_40 *v14;
    bool v17, v21;
    struct s_140004b40_0 *v18;
    uint8_t v22;
    struct s_145274e70_41 *v25;
    v256_t v26;
    struct s_145274e70_42 *v28;
    uint128_t v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v57, v58, v59, v60, v64, v65, v66, v67, v68;
    struct s_145274e70_46 *v30;
    struct s_145274e70_43 *v61;
    struct s_145274e70_44 *v71;
    struct s_145274e70_45 *v74;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[201];

    v1 = (void *)a1->f0x38_64;
    v2 = a3;
    local_180 = (uint64_t)a2;
    v3 = 1 - a3;
    local_198 = v2;
    v4 = v2 << 4;
    v5 = *(ptr_u *)(*(uint64_u *)(v1 + (v2 << 3)) + 136);
    v6 = *(ptr_u *)(*(uint64_u *)(v1 + ((uint64_t)v3 << 3)) + 136);
    v7 = *(uint16_u *)(*(uint64_u *)(a2 + v4) + 12);
    v8 = (struct s_145274e70_37 *)v5->f0x8_64;
    local_1a0 = (uint64_t)v5;
    v9 = *(uint16_u *)(v8->f0x20_64 + 152);
    if (v6 == NULL) {
        v10 = 0;
        v11 = 0xffffffff00000000;
    } else {
        v12 = sub_1401c0010(v6, *(uint16_u *)(*(uint64_u *)(a2 + (v3 << 4)) + 12));
        v13 = v6->f0x10_32;
        v10 = v13 + (v13 == 0);
        v11 = ((uint64_t)(uint16_t)v12 | 0xffffffffffff0000) << 32;
    }
    v14 = (struct s_145274e70_40 *)local_1a0;
    v15 = v7 - (uint32_t)v9;
    v16 = *(uint64_u *)(v14->f0x0_64 + 1064);
    v17 = v16 != (uint64_t)sub_1450bb750;
    if (__builtin_expect(!!(v17), 0)) {
        if (v17) {
            v18 = (struct s_140004b40_0 *)((fn_t)v16)(v14, sub_1450bb750);
        } else {
            v18 = (struct s_140004b40_0 *)((void * (*)(FD_ANYARGS))sub_1450bb750)(v14, 80);
        }
    } else {
        v18 = (struct s_140004b40_0 *)((void * (*)(FD_ANYARGS))sub_1450bb750)(v14, 80);
    }
    v19 = (void *)local_180;
    v20 = v19 + v4;
    v21 = v18 == NULL;
    if (!v21) {
        local_188 = (uint64_t)a4;
        local_190 = v10;
        sub_140004b40(v18);
        a4 = (struct s_145274e70_3 *)local_188;
        v10 = local_190;
    }
    v22 = a4->f0x88_8;
    *(uint16_u *)local_178 = v15;
    *(uint64_u *)&local_178[8] = v11 | v10;
    *(uint8_t *)&local_178[200] = (v22 >> 3) & 1;
    v23 = v3 << 4;
    v24 = v19 + v23;
    *(uint32_u *)&local_178[192] = (uint32_t)*(uint128_u *)((void *)a4 + 48) ^ 0x80000000;
    *(uint32_u *)&local_178[196] = a4->f0x40_32;
    v25 = *(ptr_u *)v20;
    v26 = *(v256_u *)v25;
    v27 = (void *)v25 + 32;
    *(v256_u *)&local_178[48] = *(v256_u *)v27;
    *(v256_u *)&local_178[16] = v26;
    v28 = (struct s_145274e70_42 *)v25->f0x40_64;
    if (__builtin_expect(!!(v28 == NULL), 1)) {
        v29 = v_fsub32x4(*(uint128_t *)&local_178[64], *(uint128_u *)(*(uint64_u *)(v20 + 8) + 80));
    } else if (((uint32_t)2144 >> (v28->f0x10_32 & 0x1f)) & 1) {
        v30 = *(ptr_u *)(v20 + 8);
        if (v30->f0xc_32 == 0) {
            v29 = *(uint128_t *)((void *)v25 + 48);
        } else {
            v31 = *(uint128_t *)((void *)v30 + 96);
            v32 = v30->f0x6c_32;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = *(uint128_t *)v27;
            v35 = v_fadd32x4(v31, v31);
            v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v37 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v38 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
            v39 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
            v40 = *(uint128_t *)v25;
            v41 = v_fmuladd32x4(v_fneg32x4(v33), v39, v_fmul32x4(v36, v35));
            v42 = v_fmuladd32x4(v37, v35, v_fmul32x4(v38, v33));
            v43 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v44 = *(uint128_t *)((void *)v25 + 16);
            v45 = (uint32_t)v43;
            v46 = (uint32_t)v41;
            v47 = v_fneg32x4(v34);
            v48 = (uint32_t)v42;
            v49 = v30->f0x70_32;
            v50 = v30->f0x78_32;
            v51 = v30->f0x74_32;
            v29 = v_fmuladd32x4(v_fadd32x4(v34, v_fmuladd32x4(v47, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v41, v41, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v40))))), v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v44, v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v40))))), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v40, v_fmuladd32x4(v47, v_shuffle32x4(v41, v41, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v44, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v40))))), v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)((void *)v25 + 48), *(uint128_u *)((void *)v30 + 80)))));
        }
    } else {
        v29 = v_fsub32x4(*(uint128_t *)&local_178[64], *(uint128_u *)(*(uint64_u *)(v20 + 8) + 80));
    }
    v52 = local_198;
    *(uint128_t *)&local_178[80] = v29;
    v53 = *(uint16_u *)((void *)a4 + (v52 << 1) + 80);
    *(uint16_u *)&local_178[2] = v53;
    v54 = *(uint16_u *)((void *)a4 + ((uint64_t)v3 << 1) + 80);
    *(uint16_u *)&local_178[14] = v54;
    v55 = (void *)a4 + v4;
    v56 = v55 + 16;
    v57 = *(uint32_u *)v56;
    v58 = *(uint32_u *)(v55 + 20);
    v59 = *(uint32_u *)(v55 + 24);
    v60 = *(uint128_t *)v56;
    *(uint128_t *)&local_178[112] = v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)&local_178[48], v_fmuladd32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)&local_178[32], v_fmuladd32x4(*(uint128_t *)&local_178[16], v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)&local_178[64])));
    v61 = *(ptr_u *)v24;
    v62 = (void *)a4 + v23;
    v63 = v62 + 16;
    v64 = *(uint32_u *)v63;
    v65 = *(uint32_u *)(v62 + 20);
    v66 = *(uint32_u *)(v62 + 24);
    v67 = *(uint128_t *)v63;
    *(uint128_t *)&local_178[128] = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)((void *)v61 + 32), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), *(uint128_u *)((void *)v61 + 16), v_fmuladd32x4(*(uint128_t *)v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)((void *)v61 + 48))));
    v68 = *(uint128_t *)a4;
    if (a3 != 0) {
        v68 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)&local_178[96] = v68;
    if (a3 == 0) {
        v60 = *(uint128_t *)((void *)a4 + 16);
    }
    *(uint128_t *)&local_178[144] = v60;
    *(uint128_t *)&local_178[160] = v67;
    v69 = *(uint64_u *)(v28->f0x0_64 + 72);
    if (__builtin_expect(!!(v69 != (uint64_t)sub_1452f2030), 0)) {
        v70 = ((fn_t)v69)(v28, v53, v61, v69);
        v61 = *(ptr_u *)v24;
    } else {
        v70 = ((uint64_t)v28->f0x5c_32 << 32) | v28->f0x4c_32;
    }
    *(uint64_u *)&local_178[176] = v70;
    v71 = (struct s_145274e70_44 *)v61->f0x40_64;
    v72 = *(uint64_u *)(v71->f0x0_64 + 72);
    if (__builtin_expect(!!(v72 != (uint64_t)class_14667b510__vf9), 0)) {
        v73 = ((fn_t)v72)(v71, v54, class_14667b510__vf9);
        v74 = (struct s_145274e70_45 *)local_1a0;
    } else {
        v75 = v71->f0xd4_32;
        if ((int32_t)v75 < 1) {
            v76 = 0;
            v74 = (struct s_145274e70_45 *)local_1a0;
        } else {
            v74 = (struct s_145274e70_45 *)local_1a0;
            if (v75 <= v54) {
                v76 = 0;
            } else {
                v76 = *(uint8_t *)(v71->f0x118_64 + v54);
            }
        }
        if (v76 >= v71->f0x120_8) {
            v73 = 0;
        } else {
            v73 = *(uint64_u *)(v71->f0xf0_64 + ((uint64_t)v76 << 3));
        }
    }
    *(uint64_u *)&local_178[184] = v73;
    v77 = *(uint64_u *)(v74->f0x0_64 + 632);
    if (v77 != (uint64_t)class_146535930__vf79) {
        if (v77 != (uint64_t)class_14651c380__vf79) {
            ((fn_t)v77)(v74, local_178);
        } else {
            class_14651c380__vf79((struct class_14651c380 *)v74, local_178);
        }
    } else {
        class_146535930__vf79((struct class_146535930 *)v74, local_178);
    }
    if (!v21) {
        sub_144d9dab0(v18);
    }
    return;
}

void class_146535930__vf79(struct class_146535930 *self, struct s_1452754f0_2 *a2)
{
    struct s_1452753f0_32 *v1;
    struct s_1452753f0_33 *v2;
    uint64_t v3;

    if ((uint32_t)self->f0x155_8 - 3 < 2 || (self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1452753f0_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1452753f0_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint64_u *)(v2->f0x0_64 + 112);
        if (v3 != (uint64_t)class_146545240__vf14) {
            ((fn_t)v3)(v2, self, a2); return;
        }
        class_146545240__vf14((struct class_146545240 *)v2, __noarg, a2); return;
    }
    return;
}

uint64_t class_14651c380__vf79(struct class_14651c380 *self, struct s_1452756e0_2 *a2)
{
    uint32_t v1;
    struct s_145275470_32 *v2;
    uint64_t v3;

    v1 = (uint32_t)self->f0x155_8 - 3;
    if (__builtin_expect(!!(v1 < 2 || (self->f0x154_8 & 1) == 0), 0)) {
        return v1;
    }
    v2 = (struct s_145275470_32 *)self->f0x48_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_145275470_32 *)sub_1450bb780(v2->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 112);
        if (v3 != (uint64_t)class_14653e240__vf14) {
            return ((fn_t)v3)(v2, self, a2);
        }
        return class_14653e240__vf14((struct class_14653e240 *)v2, __noarg, a2);
    }
    return (uint64_t)v2;
}

void class_146545240__vf14(struct class_146545240 *self, uint64_t a2, struct s_1452754f0_2 *a3)
{
    void *v1, *v9;
    struct s_1452754f0_32 *v2;
    struct s_1452754f0_34 *v3;
    uint16_t v4;
    struct s_1452754f0_37 *v5;
    struct s_140445090_0 *v6;
    int32_t v7;
    uint32_t v8, v10;
    uint64_t v11, v13, v15, v16;
    struct s_1452754f0_35 *v12;
    struct s_1452754f0_36 *v14;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)(self->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) < 3) {
        return;
    }
    v2 = (struct s_1452754f0_32 *)sub_14515d910(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a3->f0x8_16 << 4));
    if ((int8_t)v3->f0x1c_8 < 0) {
        return;
    }
    v4 = a3->f0x0_16;
    local_20 = (uint32_t)v4 >> 12;
    if (__builtin_expect(!!(v4 > 4095), 0)) {
        if ((uint16_t)((uint32_t)v4 >> 12) == 1 && (v3->f0x154_8 & 1) != 0) {
            v5 = (struct s_1452754f0_37 *)v3->f0x48_64;
            if (v5 != NULL) {
                v6 = (struct s_140445090_0 *)sub_144e63d10(v5->f0x9c_32);
                if (v6 != NULL) {
                    sub_140445090(v6, v1, a3);
                }
            }
        }
    } else {
        sub_1452756b0(v4, &local_1c, &local_20);
        v7 = v2->f0x94_32;
        if (v7 < 1) {
            return;
        }
        v8 = local_20;
        v9 = (void *)v2->f0x98_64;
        v10 = local_1c;
        if (__builtin_expect(!!((v8 & 0xfffffffe) != 2), 1)) {
            if (__builtin_expect(!!(v8 == 4), 1)) {
                v11 = 0;
                for (;;) {
                    v12 = *(ptr_u *)(v9 + (v11 << 3));
                    if ((uint32_t)(int16_t)v12->f0x11a0_16 == v10) break;
                    v11 = v11 + 1;
                    if ((uint32_t)v7 == v11) {
                        return;
                    }
                }
                sub_1452758b0(v12, a3);
                return;
            }
            if (v8 == 0) {
                v13 = 0;
                do {
                    v14 = *(ptr_u *)(v9 + (v13 << 3));
                    if (__builtin_expect(!!((uint32_t)(int16_t)v14->f0x11a0_16 == v10), 0)) {
                        sub_145275d10(v14, a3);
                        return;
                    }
                    v13 = v13 + 1;
                } while ((uint32_t)v7 != v13);
                return;
            }
            if (v8 != 1) {
                return;
            }
            v15 = 0;
            do {
                v14 = *(ptr_u *)(v9 + (v15 << 3));
                if ((uint32_t)(int16_t)v14->f0x11a0_16 == v10) {
                    sub_140444cd0(v14, a3);
                    return;
                }
                v15 = v15 + 1;
            } while ((uint32_t)v7 != v15);
            return;
        }
        v16 = 0;
        for (;;) {
            v14 = *(ptr_u *)(v9 + (v16 << 3));
            if ((uint32_t)(int16_t)v14->f0x11a0_16 == v10) break;
            v16 = v16 + 1;
            if ((uint32_t)v7 == v16) {
                return;
            }
        }
        if (__builtin_expect(!!(v8 == 0), 0)) {
            sub_145275d10(v14, a3);
            return;
        }
        if (__builtin_expect(!!(v8 != 1), 1)) {
            sub_140441520(v14, a3, v8);
            return;
        }
        sub_140444cd0(v14, a3);
    }
    return;
}

int8_t sub_1452756b0(uint16_t a1, void *a2, void *a3)
{
    uint32_t v1;

    v1 = a1;
    *(uint32_u *)a3 = v1 >> 12;
    if (a1 <= 4095) {
        *(uint32_u *)a2 = (uint32_t)(uint8_t)a1 + 30;
        *(uint32_u *)a3 = v1 >> 8;
    }
    return a1 < 4096;
}

uint64_t class_14653e240__vf14(struct class_14653e240 *self, uint64_t a2, struct s_1452756e0_2 *a3)
{
    uint16_t v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8;
    struct s_1452756e0_34 *v5;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[96];

    v1 = a3->f0x0_16;
    v2 = a3->f0x8_32;
    v3 = *(uint8_t *)(self->f0x928_64 + 12) == 4 ? (uint32_t)(v1 > 1) : (uint32_t)(v1 != 0);
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v2 >> 16)) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v4;
    }
    if ((int8_t)v5->f0x1c_8 >= 0) {
        v6 = self->f0x228_32;
        self->f0x228_32 = (v6 & 0xfffffdff) + ((uint64_t)(v6 & 0x100) << 1);
        v7 = a3->f0x8_64;
        local_98 = *(uint128_t *)((void *)a3 + 128);
        sub_145275800(local_b8, &local_98, v5, v7);
        v8 = a3->f0xb8_64;
        local_a8 = *(uint128_t *)((void *)a3 + 96);
        sub_1452790b0(local_88, self, v7, local_b8, &local_a8, v8, 1, 0);
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1404425a0)(self, v3, local_88);
    }
    return v3;
}

void sub_145275800(struct s_145275800_0 *a1, void *a2, struct s_145275830_0 *a3, uint64_t a4)
{
    uint128_t v1;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    ((void (*)(FD_ANYARGS))sub_145275830)(a3, a4,   &v1);
    a1->f0x8_f32 = a1->f0x8_f32 - as_f32((uint32_t)v1);
    return;
}

void sub_145275830(struct s_145275830_0 *a1, uint64_t a2)
{
    struct s_145275830_32 *v1;
    struct s_145275830_33 *v2;
    uint8_t v3, v5;
    uint64_t v4;
    uint16_t v6;

    v1 = (struct s_145275830_32 *)a1->f0x8_64;
    v2 = (struct s_145275830_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x10_8;
    v4 = a2 >> 32;
    if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v3 != 6)) != 0) {
        v5 = v3;
        if (v5 != 5 || v2->f0x142_8 != 0) {
            return;
        }
        return;
    }
    v6 = (uint16_t)sub_1403dc2f0(a1, v4);
    if (v6 == 0xffff || v6 >= v2->f0x9a_16) {
        return;
    }
    v2 = *(ptr_u *)(v2->f0x70_64 + ((uint64_t)v6 << 3));
    if (v2 == NULL) {
        return;
    }
    v5 = v2->f0x10_8;
    return;
}

void sub_1452758b0(struct s_1452758b0_0 *a1, struct s_1452758b0_1 *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4;
    uint32_t v5, v7, v8;
    int8_t v6;
    void *v9, *v10, *v12, *v14;
    uint64_t v11, v13;
    uint8_t local_148[30];
    uint8_t local_128[210];

    *(uint64_u *)local_128 = a2->f0x8_64;
    v1 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)&local_128[16] = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)&local_128[48] = v1;
    *(uint128_t *)&local_128[80] = *(uint128_t *)((void *)a2 + 80);
    *(uint128_t *)&local_128[96] = *(uint128_t *)((void *)a2 + 96);
    *(uint128_t *)&local_128[112] = *(uint128_t *)((void *)a2 + 112);
    *(uint128_t *)&local_128[144] = *(uint128_t *)((void *)a2 + 128);
    *(uint128_t *)&local_128[160] = *(uint128_t *)((void *)a2 + 144);
    *(uint128_t *)&local_128[176] = *(uint128_t *)((void *)a2 + 160);
    *(uint64_u *)&local_128[192] = a2->f0xb8_64;
    *(uint8_t *)&local_128[208] = a2->f0xc8_8;
    *(uint8_t *)&local_128[209] = 1;
    *(uint64_u *)&local_128[200] = a2->f0xc0_64;
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0xbf80000000000000;
    *(uint64_u *)&local_148[16] = 0;
    *(uint64_u *)&local_148[21] = 0;
    *(uint8_t *)&local_148[29] = 32;
    sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, local_128);
    sub_145275f30(a1, local_128, local_148, a1->f0x1290_32);
    sub_145276fc0(a1, local_128, local_148);
    if (*(uint8_t *)&local_128[208] != 0 || (*(uint8_t *)&local_148[28] & 1) != 0) {
        return;
    }
    v2 = a1->f0x1290_32;
    v3 = *(uint32_u *)&local_128[200];
    v4 = *(uint32_u *)&local_128[204];
    if ((uint8_t)sub_1452767d0(a1, local_128, local_148) == 0) {
        return;
    }
    v5 = v_fcmp_oeq32x4(v4, 0) & v_fcmp_ole32x4(v2, v3);
    v6 = v5;
    if (__builtin_expect(!!((*(uint8_t *)&local_148[29] & 1) != 0), 0)) {
        v7 = *(uint32_u *)local_128;
        if ((uint8_t)sub_145276570(a1->f0x1160_64, a1->f0x1190_64, v7) == 0) {
            v8 = a1->f0x298_32;
            if (v8 == 0) {
                return;
            }
            v9 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v10 = v9 + ((uint32_t)(uint16_t)v7 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v10 + 8) != (uint16_t)(v7 >> 16)), 0)) {
                v11 = 0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            v12 = v9 + ((uint32_t)(uint16_t)v8 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v12 + 8) != (uint16_t)(v8 >> 16)), 0)) {
                v13 = 0;
            } else {
                v13 = *(uint64_u *)v12;
            }
            v6 = (uint8_t)v5 | (v11 != v13);
        }
    }
    if ((v6 & 1) == 0) {
        v14 = (void *)a1 + 704;
        if ((uint8_t)sub_1452765b0(a1, local_128, 5, local_148, v14) != 0) {
            sub_140441ce0(a1, local_128, local_148, 5, v14);
        }
    }
    return;
}

void sub_145275b30(struct s_145275b30_0 *a1, void *a2, uint128_t a3, struct s_145275b30_3 *a4)
{
    struct s_145275b30_32 *v1;
    void *v2, *v4, *v6;
    uint128_t v3, v5, v7, v9, v10, v13, v14, v15, v16;
    float v8, v11, v12;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_145275b30_32 *)a1->f0x1180_64;
    v2 = a2 + 112;
    v3 = *(uint128_t *)(a2 + 144);
    v4 = a2 + 96;
    v5 = *(uint128_t *)v4;
    v6 = (void *)v1 + 32;
    local_78 = *(uint128_t *)v2;
    v7 = *(uint128_t *)v6;
    local_68 = v3;
    local_88 = v5;
    local_98 = v7;
    local_cc = as_u32(f32_max_x86(0.0f, as_f32((uint32_t)sub_145275cc0(&local_68, &local_78, &local_88, a3, &local_98))));
    sub_145276170(a1, &local_cc);
    v8 = as_f32(local_cc);
    a4->f0x0_f32 = v8;
    v9 = *(uint128_t *)v4;
    v10 = *(uint128_t *)((void *)a1 + 4624);
    local_b8 = *(uint128_t *)v6;
    local_a8 = v9;
    local_c8 = v10;
    v11 = as_f32((uint32_t)sub_145139e50(a1, v8, &local_a8, &local_b8, &local_c8));
    a4->f0x8_f32 = v11;
    v12 = v8 - v11;
    a4->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(v1->f0x30_f32, v12));
    v13 = v_fmul32x4(v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(a2 + 64)), *(uint128_u *)((void *)a1 + 4656));
    v14 = sub_14518e0c0(a1);
    v15 = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    a4->f0x10_f32 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) + (as_f32((uint32_t)v14) + (as_f32((uint32_t)a3) - v1->f0x64_f32)));
    return;
}

float sub_145275cc0(void *a1, void *a2, void *a3, float a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7;

    v1 = *(uint128_t *)a3;
    v2 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)a5), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    return as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(v6, as_u32(as_f32((uint32_t)v6) / v7), 0, 32))) + a4;
}

void sub_145275d10(struct s_145275d10_0 *a1, struct s_145275d10_1 *a2)
{
    v256_t v1;
    uint8_t local_118[30];
    uint8_t local_f8[210];

    *(uint64_u *)local_f8 = a2->f0x8_64;
    v1 = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a2 + 16);
    *(v256_u *)&local_f8[48] = v1;
    *(uint128_t *)&local_f8[80] = *(uint128_t *)((void *)a2 + 80);
    *(uint128_t *)&local_f8[96] = *(uint128_t *)((void *)a2 + 96);
    *(uint128_t *)&local_f8[112] = *(uint128_t *)((void *)a2 + 112);
    *(uint128_t *)&local_f8[144] = *(uint128_t *)((void *)a2 + 128);
    *(uint128_t *)&local_f8[160] = *(uint128_t *)((void *)a2 + 144);
    *(uint128_t *)&local_f8[176] = *(uint128_t *)((void *)a2 + 160);
    *(uint64_u *)&local_f8[192] = a2->f0xb8_64;
    *(uint8_t *)&local_f8[208] = a2->f0xc8_8;
    *(uint64_u *)&local_f8[200] = a2->f0xc0_64;
    *(uint8_t *)&local_f8[209] = 1;
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0xbf80000000000000;
    *(uint64_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[21] = 0;
    *(uint8_t *)&local_118[29] = 32;
    sub_145275e40(a1->f0x2b4_32, a1->f0x90c_32, local_f8);
    sub_145275f30(a1, local_f8, local_118, 0.0f);
    sub_145276fc0(a1, local_f8, local_118);
    sub_145276260(a1, local_f8, local_118, 1);
    return;
}

void sub_145275e40(float a1, uint128_t a2, struct s_145275e40_2 *a3)
{
    uint32_t v1;
    struct s_145275e40_33 *v2, *v6;
    uint64_t v3, v4, v8;
    uint8_t v5;
    struct s_145275e40_34 *v7;
    void *v9;
    uint128_t v10;

    v1 = a3->f0x0_32;
    v2 = (struct s_145275e40_33 *)(uint64_t)((uint32_t)(uint16_t)v1 << 4);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = a3->f0xc0_64;
        v5 = 1;
    } else {
        v6 = *(ptr_u *)v3;
        v4 = a3->f0xc0_64;
        if (v6 == NULL) {
            v5 = 1;
        } else {
            v5 = (uint32_t)sub_145275f20(v6->f0x8_64) >> 31;
        }
    }
    v7 = *(ptr_u *)&g_14a9b33c0;
    v8 = v4 & v7->f0x10_64;
    if (__builtin_expect(!!(v8 >= v7->f0x18_32), 0)) {
        v8 = 0;
    }
    if ((!(a1 > 0.0f) | v5) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(v7->f0x20_64 + v8 * v7->f0x1c_32 + 140) != 0 && as_f32((uint32_t)a2) > 0.0f), 0)) {
            v9 = (void *)a3 + 144;
            v10 = *(uint128_t *)v9;
            *(uint128_t *)v9 = v_fsub32x4(v10, v_shuffle32x4(v10, a2, -1, -1, 4, -1));
        }
    }
    return;
}

uint64_t sub_145275f20(struct s_145275f20_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x28_64;
}

void sub_145275f30(struct s_145275f30_0 *a1, void *a2, struct s_145275f30_2 *a3, uint128_t a4)
{
    struct s_145275f30_32 *v1;
    void *v2, *v4;
    uint128_t v3, v5, v7, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21;
    float v6, v9, v10, v12, v13;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_145275f30_32 *)a1->f0x1180_64;
    v2 = a2 + 112;
    v3 = *(uint128_t *)(a2 + 144);
    v4 = (void *)v1 + 32;
    local_b8 = *(uint128_t *)v2;
    v5 = *(uint128_t *)v4;
    local_a8 = v3;
    local_c8 = v5;
    local_fc = as_u32(f32_max_x86(0.0f, as_f32((uint32_t)sub_145276140(&local_a8, &local_b8, &local_c8, a4))));
    sub_145276170(a1, &local_fc);
    v6 = as_f32(local_fc);
    a3->f0x0_f32 = v6;
    v7 = *(uint128_t *)(a2 + 96);
    v8 = *(uint128_t *)((void *)a1 + 4624);
    local_e8 = *(uint128_t *)v4;
    local_d8 = v7;
    local_f8 = v8;
    v9 = as_f32((uint32_t)sub_145139e50(a1, v6, &local_d8, &local_e8, &local_f8));
    a3->f0x8_f32 = v9;
    v10 = v6 - v9;
    a3->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(v1->f0x30_f32, v10));
    v11 = *(uint128_t *)((void *)a1 + 4656);
    if (a1->f0x220_32 == 0) {
        v12 = 0.0f;
    } else {
        v12 = a1->f0x208_f32;
    }
    v13 = v6 - v12 - v1->f0x6c_f32;
    v14 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)(a2 + 64));
    v17 = v_shuffle32x4(v_fmul32x4(v11, v_fsub32x4(*(uint128_t *)((void *)a1 + 4688), *(uint128_u *)((void *)a1 + 4672))), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = sub_14518e0c0(a1);
    v20 = v_shuffle32x4(v_fmul32x4(v16, v11), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    a3->f0x10_f32 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))) + as_f32((uint32_t)v19)) + f32_fma(v13, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), -f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))));
    return;
}

float sub_145276140(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2;

    v1 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2), *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) - a4;
}

void sub_145276170(struct s_145276170_0 *a1, void *a2)
{
    float v1, v2, v3, v7;
    uint128_t v4, v5, v6;

    v1 = *(float_u *)a2;
    v2 = f32_max_x86(0.0f, *(float_u *)(a1->f0x1180_64 + 48) - v1);
    v3 = f32_min_x86(0.0f, 0.05f - v1);
    v4 = sub_145276210(a1);
    v5 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (as_f32((uint32_t)v5) > v2 || v3 > as_f32((uint32_t)v5)) {
        v6 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)!(as_f32((uint32_t)v5) < v3), 0, 32), (uint128_t)as_u32(f32_min_x86(v2, as_f32((uint32_t)v5))), (uint128_t)as_u32(v3));
        v7 = as_f32((uint32_t)v6) + v1;
    } else {
        v7 = v1 - as_f32((uint32_t)v4);
    }
    *(float_u *)a2 = v7;
    return;
}

float sub_145276210(struct s_145276210_0 *a1)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0xab4_f32;
    v2 = sinf(a1->f0xab0_f32 * 1.5707964f);
    return f32_fma(a1->f0xab8_f32 - v1, as_f32((uint32_t)v2), v1);
}

void sub_145276260(struct s_145276260_0 *a1, struct s_145276260_1 *a2, struct s_145276260_2 *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5, v10, v11, v12, v14, v17;
    struct s_145276260_33 *v3;
    struct s_145276260_35 *v6;
    uint16_t v7;
    void *v8, *v9;
    int8_t v13, v15;
    uint32_t v16;
    struct s_145276260_37 *v18;
    struct s_1424eac10_2 *v19;
    uint64_t local_48;

    if (__builtin_expect(!!((a3->f0x1c_8 & 1) != 0 || a2->f0xd0_8 != 1), 1)) {
        if (__builtin_expect(!!((a1->f0x1194_8 & 2) != 0 && a4 != 8 && a1->f0xa0_32 != 0), 0)) {
            sub_14518e140((void *)a1 + 128, a2->f0xc0_64);
        } else {
            v1 = a2->f0x0_64;
            v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
            if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
                v3 = *(ptr_u *)v2;
                if (v3 != NULL) {
                    v4 = v3->f0xf8_64;
                    v5 = v1 >> 32;
                    if ((uint16_t)(v1 >> 32) != 0xfffe) {
                        v6 = *(ptr_u *)(v3->f0x8_64 + 32);
                        if (__builtin_expect(!!(v6->f0x10_8 == 6), 0)) {
                            if (v6->f0x88_64 != 0) {
                                v7 = (uint16_t)sub_1403dc2f0(v3, v5);
                                if (v7 == 0xffff) goto L_b8;
                                v4 = v4 & *(uint64_u *)(v6->f0x88_64 + ((uint32_t)v7 << 4));
                            }
                        }
                    }
                    if (__builtin_expect(!!((v4 >> 30) & 1), 0)) {
                        if (!(a3->f0x4_f32 > a1->f0x900_f32)) goto L_b18;
                        *(uint128_t *)((void *)a1 + 2288) = *(uint128_t *)((void *)a2 + 96);
                        a1->f0x900_32 = a3->f0x4_32;
                        goto L_b18;
                    }
                }
            }
        L_b8:
            if ((a3->f0x1c_8 & 1) == 0) {
                v8 = (void *)a1 + 320;
                v9 = (void *)a1 + 128;
                v10 = sub_1452765b0(a1, a2, a4, a3, v8);
                v11 = sub_145276520(a1, a2, a3);
                local_48 = (uint64_t)v9;
                v12 = sub_1452765b0(a1, a2, a4, a3, v9);
                if ((int8_t)a3->f0x1c_8 < 0) {
                    v13 = (a3->f0x1d_8 & 2) >> 1;
                } else {
                    v14 = sub_1452767d0(a1, a2, a3);
                    v13 = 1;
                    if ((uint8_t)v14 == 0) {
                        v13 = (a3->f0x1d_8 & 2) >> 1;
                    }
                }
                if (a1->f0x919_8 != 0) {
                    v15 = 1;
                } else {
                    v15 = (uint8_t)v12 & v13 & (uint8_t)v10;
                }
                if (((uint8_t)v10 & (uint8_t)v11) == 1) {
                    sub_140441ce0(a1, a2, a3, a4, v8);
                    a1->f0x91a_8 = 1;
                }
                if (v15 != 0) {
                    sub_140441ce0(a1, a2, a3, a4, v9);
                    if (a4 == 9) {
                        a1->f0x918_8 = 1;
                        a1->f0x919_16 = 256;
                    } else {
                        a1->f0x919_16 = 256;
                    }
                }
            }
        }
    } else {
        sub_1404439a0(a1, a2);
    }
L_b18:
    if (__builtin_expect(!!((a3->f0x1d_8 & 4) == 0), 1)) {
        return;
    }
    v16 = a2->f0x0_32;
    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
    if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16)) {
        v18 = *(ptr_u *)v17;
        if (v18 != NULL) {
            v19 = (struct s_1424eac10_2 *)v18->f0x48_64;
            if (((v19 == NULL) | ((v18->f0x154_8 & 1) == 0)) == 0) {
                sub_1424eac10(a1, a2, v19); return;
            }
        }
    }
    return;
}

int8_t sub_145276520(struct s_145276520_0 *a1, void *a2, struct s_145276520_2 *a3)
{
    uint64_t v1, v2;

    v1 = sub_1452767d0(a1, a2, a3);
    v2 = sub_145276570(a1->f0x1160_64, a1->f0x1190_64, *(uint32_u *)a2);
    return (uint8_t)v2 & ((a3->f0x1c_8 & 0x20) == 0) & (uint8_t)v1;
}

int32_t sub_145276570(struct s_1452780a0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        return sub_1452780a0(a1, a2, 0);
    }
    return sub_1452780a0(a1, a2, *(uint64_u *)v1);
}

int32_t sub_1452765b0(struct s_1452765b0_0 *a1, struct s_1452765b0_1 *a2, uint32_t a3, struct s_1452765b0_3 *a4, uint64_t a5)
{
    struct s_1452765b0_32 *v1;
    uint32_t v2, v3, v25;
    int8_t v4, v5, v19, v20, v26;
    bool v6, v23, v24;
    struct s_1452765b0_33 *v7;
    void *v8, *v15;
    uint32_t v9, v13, v27;
    uint64_t v10, v12, v16, v18;
    struct s_145278620_1 *v11;
    struct s_1452765b0_34 *v14;
    struct s_145278620_1 *v17;
    float v21, v22;
    uint8_t local_b8[88];
    uint128_t local_58;

    if (__builtin_expect(!!(a1->f0x918_8 != 0), 0)) {
        return 0;
    }
    if (0.0f > a4->f0x4_f32) {
        return 0;
    }
    v1 = (struct s_1452765b0_32 *)a5;
    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[52] = 4;
    *(uint64_u *)&local_b8[72] = 0x200000003;
    *(uint64_u *)&local_b8[80] = 0x500000002;
    v2 = *(uint32_u *)(local_b8 + ((uint64_t)a3 << 2) + 48);
    v3 = v1->f0x20_32;
    if (v2 < *(int32_u *)(local_b8 + ((int64_t)v3 << 2) + 48)) {
        return 0;
    }
    v4 = v3 == 0;
    v5 = v4;
    v6 = v3 != 0;
    if (v6) {
        if ((v1->f0x1d_8 & 8) == 0 && (a4->f0x1d_8 & 8) != 0) {
            return 0;
        }
    }
    if ((a3 | 4) == 5) {
        v7 = *(ptr_u *)&g_14abbf348;
        v8 = (void *)(a3 == 5 ? (uint64_t)a1 + 2592 : (uint64_t)a1 + 2512);
        local_58 = *(uint128_t *)((void *)a2 + 144);
        v9 = a2->f0x0_32;
        v10 = v7->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) {
            v11 = NULL;
        } else {
            v11 = *(ptr_u *)v10;
        }
        v12 = sub_145278620(a1, v11, &local_58, v8);
        if (__builtin_expect(!!(v6), 0)) {
            v13 = v1->f0x98_32;
            v14 = *(ptr_u *)&g_14abbf348;
            v15 = (void *)v1 + 48;
            *(uint8_t *)&local_b8[47] = v12;
            v16 = v14->f0x28_64 + ((uint32_t)(uint16_t)v13 << 4);
            if (__builtin_expect(!!(*(uint16_u *)(v16 + 8) != (uint16_t)(v13 >> 16)), 0)) {
                v17 = NULL;
            } else {
                v17 = *(ptr_u *)v16;
            }
            v18 = sub_145278620(a1, v17, v15, v8);
            v19 = *(uint8_t *)&local_b8[47];
            v20 = (uint8_t)v18 ^ 1;
            if ((v19 | v20) != 1) {
                return 0;
            }
            v5 = v19 & v20;
        } else {
            v5 = 1;
        }
    }
    v21 = a4->f0x0_f32;
    v22 = v1->f0x0_f32;
    v23 = f32_unordered(v21, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v21, 0.0f) || v23 || v22 != 0.0f), 1)) {
        v24 = !(v21 > v22);
    } else {
        v24 = !(v1->f0xb0_f32 > a2->f0xcc_f32);
    }
    v25 = v1->f0x20_32;
    v26 = (((a3 ^ 9) | ((uint32_t)v25 ^ 9)) == 0) | (v5 | ((*(int32_u *)(local_b8 + ((int64_t)v25 << 2) + 48) < v2) | v4) | !v24);
    if (__builtin_expect(!!(v6), 0)) {
        if ((v1->f0x1d_8 & 8) == 0) {
            v27 = 0;
        } else {
            v27 = (a4->f0x1d_8 & 8) == 0;
        }
    } else {
        v27 = 0;
    }
    return v26 | v27;
}

int8_t sub_1452767d0(struct s_1452767d0_0 *a1, void *a2, void *a3)
{
    void *r15;
    uint32_t v1, v2, v23, v36, v40, v45, v49, v52, v62;
    struct s_1452767d0_35 *v3;
    uint64_t v4, v7, v9, v10, v22, v25, v26, v30, v32, v33, v35, v39, v41, v43;
    void *v5, *v6, *v11, *v21, *v27, *v34, *v44, *v47, *v50, *v51, *v53, *v55;
    struct s_1452767d0_38 *v8;
    struct s_1452767d0_37 *v12, *v31, *v42;
    struct s_1452767d0_44 *v13;
    struct s_1452767d0_45 *v14;
    uint8_t v15, v16, v37, v46;
    uint16_t v17, v18, v20, v28, v38;
    struct s_1452767d0_54 *v19;
    struct s_144ece020_0 *v24;
    struct s_1452767d0_52 *v29;
    struct s_140441670_0 *v48;
    bool v54;
    uint128_t v56, v57, v58, v59, v60, v61, v63, v64;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[18];

    if ((*(uint8_t *)(a3 + 28) & 0x44) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)a2;
        local_68 = *(uint128_t *)(a2 + 96);
        v1 = (uint32_t)sub_145276f40(a1, v2, &local_68);
    }
    if (*(int32_u *)&g_147641154 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147641154);
        if (*(uint32_u *)&g_147641154 == -1) {
            *(uint32_u *)&g_147641150 = 0x3db27ebe;
            sub_1455db934(&g_147641154);
        }
    }
    v3 = *(ptr_u *)(a1->f0x1160_64 + 56);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v5 = NULL;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            r15 = (void *)(*(uint64_u *)v6 + 4840);
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            r15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840);
        }
        if (*(uint16_u *)r15 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v7 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v8 = (struct s_1452767d0_38 *)v3->f0x38_64;
            if (v8 == NULL) {
                v9 = 0xffffffff;
            } else {
                local_78 = (uint64_t)a2;
                local_84 = v1;
                local_80 = (uint64_t)a3;
                local_70 = (uint64_t)v8;
                v10 = v8->f0xa8_64;
                v11 = (void *)*(uint64_t __seg_gs *)0x58;
                v12 = *(ptr_u *)v11;
                v13 = *(ptr_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = (void *)v12 + 4848;
                v15 = v13->f0x8_8;
                if (v15 != 0) {
                    v9 = 0;
                    v16 = v15;
                } else {
                    v9 = 0;
                    sub_1455db994();
                    v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                for (;;) {
                    v17 = v12->f0x12ea_16;
                    if (v9 >= v17) break;
                    if (v16 == 0) {
                        sub_1455db994();
                        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v14->f0x0_64 == v10) {
                        v14->f0x8_16 = v14->f0x8_16 + 1;
                        a2 = (void *)local_78;
                        v1 = local_84;
                        a3 = (void *)local_80;
                        goto L_b7;
                    }
                    v9 = v9 + 1;
                    v14 = (void *)v14 + 16;
                    if (v16 == 0) {
                        sub_1455db994();
                        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                }
                if (__builtin_expect(!!(v16 == 0), 0)) {
                    sub_1455db994();
                    v18 = v12->f0x12ea_16;
                    a2 = (void *)local_78;
                    v1 = local_84;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12->f0x12ea_16 = (uint32_t)v18 + 1;
                    if (v19->f0x8_8 != 0) {
                        v20 = v18;
                    } else {
                        sub_1455db994();
                        v20 = v18;
                    }
                } else {
                    a2 = (void *)local_78;
                    v1 = local_84;
                    v12->f0x12ea_16 = v17 + 1;
                    v20 = v17;
                }
                a3 = (void *)local_80;
                v21 = *(ptr_u *)(local_70 + 168);
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
                *(ptr_u *)(v22 + 4848) = v21;
                *(uint16_u *)(v22 + 4856) = 1;
                sub_1400716e0(v21 + 8);
                v9 = v20;
            }
        } else {
            v9 = 0xffffffff;
        }
    L_b7:
        if ((v3->f0x1a_8 & 0x20) != 0) {
            v23 = *(uint64_u *)(v3->f0x38_64 + 176);
        } else {
            v24 = (struct s_144ece020_0 *)v3->f0x20_64;
            if (v24 == NULL) {
                v23 = 0;
            } else {
                v25 = sub_144ece020(v24);
                if (v25 == 0) {
                    v23 = 0;
                } else {
                    v23 = *(uint64_u *)v25;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)r15 == 0) {
            if (__builtin_expect(!!((int32_t)v9 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
                v27 = (void *)(v26 + 4856);
                v28 = *(uint16_u *)v27;
                *(uint16_u *)v27 = v28 - 1;
                if (v28 == 1) {
                    v29 = *(ptr_u *)(v26 + 4848);
                    v30 = v29->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v31->f0x1440_8 = 1;
                        v32 = sub_1400063f0();
                        v31->f0x1438_64 = v32;
                        v1 = v1;
                        r15 = a2;
                    } else {
                        v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v32 != v30) {
                        sub_1402c59f0((void *)v29 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v34 = (void *)*(uint64_t __seg_gs *)0x58;
                v35 = *(uint64_u *)v34 + 4976;
                v36 = (uint32_t)*(uint16_u *)v35 - 1;
                v37 = *(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v35 = v36;
                if (v37 != 0) {
                    v38 = v36;
                } else {
                    sub_1455db994();
                    v38 = *(uint16_u *)v35;
                }
            } else {
                v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v40 = (uint32_t)*(uint16_u *)v39 - 1;
                *(uint16_u *)v39 = v40;
                v38 = v40;
            }
            if (v38 == 0) {
                v41 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    r15 = (void *)(uint64_t)v1;
                    v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v42->f0x1440_8 = 1;
                    v43 = sub_1400063f0();
                    v42->f0x1438_64 = v43;
                    v1 = (uint32_t)(uint64_t)r15;
                } else {
                    v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v43 != v41) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v44 = (void *)(v4 + ((uint32_t)(uint16_t)v23 << 4));
        if (*(uint16_u *)(v44 + 8) != (uint16_t)(v23 >> 16)) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)v44;
        }
    }
    v45 = *(uint32_u *)a2;
    v46 = 1;
    v47 = (void *)(v4 + ((uint32_t)(uint16_t)v45 << 4));
    if (*(uint16_u *)(v47 + 8) == (uint16_t)(v45 >> 16)) {
        v48 = *(ptr_u *)v47;
        if (v48 == NULL) {
            v4 = (uint64_t)v47;
        } else {
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)&local_58[8] = 0xffffffff00000000;
            *(uint16_u *)&local_58[16] = 1;
            v4 = sub_140441670(v48, 0xffffffff00000000, local_58);
            if ((uint8_t)v4 != 0) {
                v49 = a1->f0x298_32;
                v50 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v51 = v50 + ((uint32_t)(uint16_t)v49 << 4);
                if (*(uint16_u *)(v51 + 8) != (uint16_t)(v49 >> 16)) {
                    v4 = 0;
                } else {
                    v4 = *(uint64_u *)v51;
                }
                v52 = *(uint32_u *)a2;
                v53 = v50 + ((uint32_t)(uint16_t)v52 << 4);
                v54 = *(uint16_u *)(v53 + 8) != (uint16_t)(v52 >> 16);
                if (v54) {
                    v55 = NULL;
                } else {
                    v55 = *(ptr_u *)v53;
                }
                if (v4 != (uint64_t)v55) {
                    if (v5 != NULL) {
                        if (v54) {
                            v4 = 0;
                        } else {
                            v4 = *(uint64_u *)v53;
                        }
                        v46 = (uint64_t)v5 == v4;
                    } else {
                        v46 = 0;
                    }
                }
            }
        }
    }
    if ((uint8_t)v1 == 0) {
        return (v4 & 0xffffffffffffff00) | ((*(uint8_t *)(a3 + 29) & 2) >> 1);
    }
    v56 = *(uint128_t *)((void *)a1 + 4624);
    v57 = *(uint128_t *)((void *)a1 + 2720);
    v58 = *(uint128_t *)((void *)a1 + 896);
    v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7)), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_shuffle32x4(v56, v56, 2, 0, 5, 7)));
    v60 = v_shuffle32x4(v_fmul32x4(v59, v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))) > 0.0f)) {
        v59 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v62 = movemask32x4(v_fcmp_oeq32x4(v58, 0));
    v4 = ((uint64_t)v62 & 0xffffffffffffff00) | 1;
    if ((v46 | ((~(uint8_t)v62 & 7) == 0)) != 0) {
        return v4;
    }
    v63 = v_shuffle32x4(v_fmul32x4(v59, *(uint128_u *)(a2 + 96)), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))) > *(float_u *)&g_147641150)) {
        return v4;
    }
    return (v4 & 0xffffffffffffff00) | ((*(uint8_t *)(a3 + 29) & 2) >> 1);
}

int8_t sub_145276f40(struct s_145276f40_0 *a1, uint32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v6, v7;
    uint64_t v4;
    struct s_145276f40_33 *v5;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0xa98_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v4 + 8) == (uint16_t)(a2 >> 16)) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            if (__builtin_expect(!!((v5->f0x155_8 & 0xfb) == 10), 0)) {
                v3 = u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd);
            }
        }
    }
    v6 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)a1 + 2720)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return v_fcmp_ole32x4(v3, v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) != 0;
}

uint64_t sub_145276fc0(struct s_145276fc0_0 *a1, struct s_145276fc0_1 *a2, uint64_t a3)
{
    uint32_t v1, v26, v39, v43, v62, v63;
    struct s_145276fc0_33 *v2;
    uint64_t v3, v8, v11, v12, v25, v29, v30, v35, v36, v42, v45, v46, v56, v57;
    void *v4, *v7, *v13, *v20, *v24, *v31, *v37, *v38, *v47, *v48, *v51;
    struct s_145276fc0_34 *v5;
    struct s_145276fc0_36 *v6;
    uint16_t v9, v18, v21, v23, v32, v41;
    struct s_145276fc0_40 *v10;
    struct s_145276fc0_38 *v14, *v34, *v44;
    struct s_145276fc0_47 *v15;
    uint8_t v16, v40, v59, v60, v61, v64, v65, v67, v68;
    struct s_145276fc0_48 *v17;
    struct s_145276fc0_49 *v19;
    struct s_145276fc0_56 *v22;
    struct s_145276fc0_39 *v27;
    struct s_144ece020_0 *v28;
    struct s_145276fc0_54 *v33;
    struct s_145276fc0_43 *v49;
    bool v50, v55;
    uint128_t v52, v53, v58, v73;
    float v54, v69, v70, v71, v72;
    struct s_145276fc0_57 *v66;
    uint8_t local_a3;
    uint8_t local_a2;
    uint8_t local_a1[17];
    uint8_t local_8c[20];
    uint8_t local_74[12];
    uint128_t local_68;

    v1 = a2->f0x0_32;
    v2 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)&local_a1[9] = a3;
    v3 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = NULL;
        } else if ((v5->f0x154_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (void *)v5->f0x48_64;
        }
    }
    v6 = *(ptr_u *)(a1->f0x1160_64 + 56);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    v9 = *(uint16_u *)v8;
    *(ptr_u *)&local_8c[4] = v4;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976);
        if (*(uint16_u *)v4 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = (struct s_145276fc0_40 *)v6->f0x38_64;
        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            v11 = 0xffffffff;
        } else {
            *(uint64_u *)&local_a1[1] = v8;
            *(ptr_u *)&local_8c[12] = v10;
            v12 = v10->f0xa8_64;
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(ptr_u *)v13;
            v15 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v15->f0x8_8;
            v11 = 0;
            v4 = (void *)v14 + 4848;
            for (;;) {
                if (v16 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v17->f0x8_8;
                }
                v18 = v14->f0x12ea_16;
                if (v11 >= v18) break;
                if (v16 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v19->f0x8_8;
                }
                if (*(uint64_u *)v4 == v12) {
                    v20 = v4 + 8;
                    *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                    v8 = *(uint64_u *)&local_a1[1];
                    goto L_b8;
                }
                v11 = v11 + 1;
                v4 = v4 + 16;
            }
            if (__builtin_expect(!!(v16 == 0), 0)) {
                sub_1455db994();
                v21 = v14->f0x12ea_16;
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14->f0x12ea_16 = (uint32_t)v21 + 1;
                if (v22->f0x8_8 != 0) {
                    v23 = v21;
                } else {
                    sub_1455db994();
                    v23 = v21;
                }
            } else {
                v14->f0x12ea_16 = v18 + 1;
                v23 = v18;
            }
            v8 = *(uint64_u *)&local_a1[1];
            v24 = *(ptr_u *)(*(uint64_u *)&local_8c[12] + 168);
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v23 << 4);
            *(ptr_u *)(v25 + 4848) = v24;
            *(uint16_u *)(v25 + 4856) = 1;
            sub_1400716e0(v24 + 8);
            v11 = v23;
        }
    } else {
        v11 = 0xffffffff;
    }
L_b8:
    if ((v6->f0x1a_8 & 0x20) != 0) {
        v26 = *(uint64_u *)(v6->f0x38_64 + 176);
        v27 = *(ptr_u *)&local_a1[9];
    } else {
        v28 = (struct s_144ece020_0 *)v6->f0x20_64;
        if (v28 == NULL) {
            v26 = 0;
            v27 = *(ptr_u *)&local_a1[9];
        } else {
            v29 = sub_144ece020(v28);
            v27 = *(ptr_u *)&local_a1[9];
            if (v29 == 0) {
                v26 = 0;
            } else {
                v26 = *(uint64_u *)v29;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v8 == 0), 0)) {
        if (__builtin_expect(!!((int32_t)v11 >= 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v11 << 4);
            v31 = (void *)(v30 + 4856);
            v32 = *(uint16_u *)v31;
            *(uint16_u *)v31 = v32 - 1;
            if (v32 == 1) {
                v33 = *(ptr_u *)(v30 + 4848);
                v4 = (void *)v33->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v34->f0x1440_8 = 1;
                    v35 = sub_1400063f0();
                    v34->f0x1438_64 = v35;
                } else {
                    v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (__builtin_expect(!!(v35 != (uint64_t)v4), 0)) {
                    sub_1402c59f0((void *)v33 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
            }
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v37 = (void *)*(uint64_t __seg_gs *)0x58;
            v38 = (void *)(*(uint64_u *)v37 + 4976);
            v39 = (uint32_t)*(uint16_u *)v38 - 1;
            v40 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v38 = v39;
            if (v40 != 0) {
                v41 = v39;
            } else {
                sub_1455db994();
                v41 = *(uint16_u *)v38;
                v4 = v38;
            }
        } else {
            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v43 = (uint32_t)*(uint16_u *)v42 - 1;
            *(uint16_u *)v42 = v43;
            v41 = v43;
        }
        if (v41 == 0) {
            v4 = *(ptr_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v44->f0x1440_8 = 1;
                v45 = sub_1400063f0();
                v44->f0x1438_64 = v45;
            } else {
                v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v45 != (uint64_t)v4) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v46 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
    if (*(uint16_u *)(v46 + 8) != (uint16_t)(v26 >> 16)) {
        v47 = *(ptr_u *)&local_8c[4];
        v48 = NULL;
    } else {
        v47 = *(ptr_u *)&local_8c[4];
        v49 = *(ptr_u *)v46;
        if (v49 != NULL) {
            if ((v49->f0x154_8 & 1) == 0) {
                v48 = NULL;
            } else {
                v48 = (void *)v49->f0x48_64;
            }
        } else {
            v48 = NULL;
        }
    }
    v50 = (uint8_t)sub_145279a90(a1, a2, local_74) != 0;
    if (v50) {
        v27->f0x1d_8 = v27->f0x1d_8 | 1;
    }
    if ((uint8_t)sub_1452778b0(a2, v27->f0x0_32, (void *)a1 + 512) != 0) {
        v27->f0x1d_8 = v27->f0x1d_8 | 2;
    }
    v51 = (void *)a2 + 96;
    v52 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v51, *(uint128_u *)((void *)a1 + 4624)), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = as_f32((uint32_t)as_u128(acosf(f32_min_x86(1.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & 0x7fffffff)))));
    v27->f0x18_f32 = v54;
    v55 = v47 != NULL;
    if (__builtin_expect(!!(v55 && *(uint8_t *)(v47 + 48) == 2), 0)) {
        if (v47 == v48) {
            v56 = 0;
            v57 = 0;
        } else {
            v56 = 1;
            v57 = (uint8_t)(*(uint8_t *)(v47 + 250) - 12) < 3;
        }
    } else {
        v56 = 0;
        v57 = 0;
    }
    v58 = sub_145277860(a1->f0xa94_32, v56, v57);
    v59 = v27->f0x1c_8;
    if (as_f32((uint32_t)v58) >= v54) {
        v60 = v59 | 4;
        v27->f0x1c_8 = v60;
        v61 = v60;
    } else {
        v61 = v59;
    }
    v62 = v27->f0x10_32;
    v63 = a2->f0x0_32;
    local_68 = *(uint128_t *)v51;
    if ((uint8_t)sub_145277aa0(a1, v63, &local_68, (v61 & 4) >> 2, v62) != 0) {
        v64 = v61 | 0x20;
        v27->f0x1c_8 = v64;
        v61 = v64;
    }
    if ((uint8_t)sub_140442300(a1, a2, a1->f0xa90_32, local_8c) != 0) {
        v27->f0x1c_8 = v61 | 0x40;
    }
    v27->f0x14_32 = *(uint32_u *)local_8c;
    *(uint8_t *)local_a1 = 0;
    if ((uint8_t)sub_145277c00(a1, a2, local_a1) != 0) {
        v65 = v27->f0x1c_8;
        v27->f0x1c_8 = v65 | 1;
        if (*(uint8_t *)local_a1 == 1) {
            v27->f0x1c_8 = v65 | 3;
        }
    }
    if (v55) {
        if ((uint8_t)sub_1404434e0(a1, a2->f0x0_32, a2->f0xc0_64) != 0) {
            v27->f0x1c_8 = v27->f0x1c_8 | 1;
            v27->f0x1d_8 = v27->f0x1d_8 | 4;
        }
    }
    local_a2 = 0;
    local_a3 = 0;
    if (v50) {
        v66 = (struct s_145276fc0_57 *)sub_140443a80(a1, a2, v27, local_74, &local_a2, &local_a3);
        if ((uint8_t)(uint64_t)v66 != 0) {
            v67 = (local_a2 << 3) | v27->f0x1c_8;
            v68 = v67 | 3;
            v27->f0x1c_8 = v68;
            if (local_a3 != 1) {
                v66 = (struct s_145276fc0_57 *)(((uint64_t)v66 & 0xffffffffffffff00) | v68);
            } else {
                v66 = (struct s_145276fc0_57 *)(((uint64_t)v66 & 0xffffffffffffff00) | (v67 | 0x13));
                v27->f0x1c_8 = (uint8_t)(uint64_t)v66;
            }
        }
    } else {
        v66 = (struct s_145276fc0_57 *)sub_145277910(a1, a2, v27);
        if ((uint8_t)(uint64_t)v66 != 0) {
            v66 = (struct s_145276fc0_57 *)(((uint64_t)v66 & 0xffffffffffffff00) | (v27->f0x1c_8 | 0x80));
            v27->f0x1c_8 = (uint8_t)(uint64_t)v66;
        }
    }
    if ((a1->f0x1191_8 & 0x10) != 0) {
        v66 = (struct s_145276fc0_57 *)a1->f0x1180_64;
        v69 = v27->f0x4_f32;
        v70 = v66->f0x6c_f32;
        v71 = v69 - v70;
        if ((v69 - a1->f0xac4_f32) * v71 >= 0.0f) {
            v72 = *(float_u *)&g_14abbef4c * 0.2f;
            if (f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71) > v72) {
                v73 = (uint128_t)as_u32(v72) ^ u128(0x8000000080000000, 0x8000000080000000);
                v27->f0x4_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v71 < as_f32((uint32_t)v73)), v73, (uint128_t)as_u32(f32_min_x86(v72, v71)))) + v70;
                v27->f0x1d_8 = v27->f0x1d_8 | 0x10;
            }
        }
    }
    return (uint64_t)v66;
}

uint128_t sub_145277860(uint128_t a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1;

    v1 = acosf(0.5f);
    if (a3 != 0) {
        v1 = a1;
    }
    if (a2 == 0) {
        v1 = a1;
    }
    return v1;
}

uint64_t sub_1452778b0(void *a1, uint128_t a2, struct s_1452778b0_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_28;
    uint128_t local_18;

    if (__builtin_expect(!!(a3->f0x20_32 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a3->f0x0_32;
        v3 = *(uint128_t *)((void *)a3 + 48);
        v4 = a3->f0x98_64;
        local_28 = *(uint128_t *)((void *)a3 + 112);
        local_18 = v3;
        v1 = sub_145277990(a1, a2, &local_18, &local_28, v4, v2);
    }
    return v1;
}

uint64_t sub_145277910(struct s_145277910_0 *a1, void *a2, struct s_145277910_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v6, v7;
    uint8_t v3;
    struct s_145277910_33 *v4;
    float v5;

    v1 = *(uint32_u *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 1)) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = 0;
        } else if (((uint32_t)v4->f0x155_8 | 4) == 12) {
            v5 = a1->f0xa7c_f32;
            if (!(v5 > a3->f0x10_f32)) {
                v3 = 0;
            } else {
                v3 = v5 > a1->f0xa84_f32;
            }
        } else {
            v3 = 0;
        }
    }
    if ((a3->f0x1c_8 & 0x20) != 0) {
        v6 = sub_1452767d0(a1, a2, a3);
        v7 = (v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) | v3);
    } else {
        v7 = 0;
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

uint64_t sub_145277990(void *a1, uint128_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v7, v8, v9;
    uint32_t v2, v13, v18;
    uint128_t v3, v5, v6, v16, v17;
    void *v4, *v11, *v14;
    bool v10;
    uint64_t v12, v15;

    v1 = as_f32(a6);
    v2 = a5;
    v3 = v_fsub32x4(*(uint128_t *)(a1 + 144), *(uint128_u *)a3);
    v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7;
    v10 = 1.1754944e-38f <= v7;
    v11 = v4 + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v11 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)v11;
    }
    v13 = *(uint32_u *)a1;
    v14 = v4 + ((uint32_t)(uint16_t)v13 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
        v15 = 0;
    } else {
        v15 = *(uint64_u *)v14;
    }
    if (__builtin_expect(!!(!(0.2f >= as_f32((uint32_t)-(int32_t)v10 & as_u32(v9)))), 0)) {
        return 0;
    }
    v16 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(a1 + 96), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fcmp_ole32x4(0x3f51b3f3, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & v_fcmp_olt32x4(insert128(a2, as_u32(as_f32((uint32_t)a2) - v1), 0, 32), 0x3f800000);
    return ((uint64_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 & (v12 == v15));
}

int8_t sub_145277aa0(struct s_145277aa0_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint32_t a5)
{
    float v1, v7, v11, v12, v16;
    uint128_t v2, v8, v9, v14;
    struct s_145277aa0_33 *v3;
    uint64_t v4;
    uint8_t v5, v6, v15;
    bool v10;
    int32_t v13;

    v1 = as_f32(a5);
    v2 = *(uint128_t *)a3;
    v3 = (struct s_145277aa0_33 *)(uint64_t)((uint32_t)(uint16_t)a2 << 4);
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (uint64_t)v3;
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a2 >> 16)) {
        v5 = 0;
    } else {
        v3 = *(ptr_u *)v4;
        if (v3 == NULL) {
            v5 = 0;
        } else {
            v6 = v3->f0x155_8 & 0xfb;
            v5 = v6 == 8;
            v3 = (struct s_145277aa0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v6);
        }
    }
    v7 = a1->f0xa84_f32;
    v8 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)a1 + 4640)), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v5 != 0;
    if (v10) {
        v11 = v7;
    } else {
        v11 = a1->f0xa7c_f32;
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.0f) {
        v12 = a1->f0xa88_f32;
        v13 = *(uint32_u *)(a1->f0x1170_64 + 356);
        v14 = sub_14518e0c0(a1);
        v11 = f32_min_x86(v11, f32_max_x86(0.0f, v12 - as_f32((uint32_t)sub_144facaf0(*(uint32_u *)(a1->f0x1180_64 + 24), v14, v13))));
        v3 = (struct s_145277aa0_33 *)__clobbered_rax;
    }
    if (__builtin_expect(!!(v1 >= v11), 0)) {
        v15 = 1;
    } else {
        v16 = a1->f0xa80_f32;
        if (!v10) {
            v7 = v16;
        }
        v15 = (v1 >= f32_min_x86(v16, v7)) & a4;
    }
    return v15;
}

int32_t sub_145277c00(struct s_145277c00_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbp;
    uint32_t v1, v7, v10, v11, v24, v37;
    struct s_145277c00_33 *v2;
    uint64_t v3, v4, v8, v14, v15, v17, v18, v20, v21, v23, v26, v30, v38;
    struct s_145277c00_35 *v5;
    struct s_145277c00_34 *v6;
    int8_t v9, v16, v28;
    struct s_145277c00_46 *v12;
    struct s_145277c00_36 *v13;
    struct s_145277c00_38 *v19;
    struct s_145277c00_40 *v22;
    struct s_145277c00_43 *v25;
    int32_t v27;
    struct s_145277c00_45 *v29;
    void *v31;
    uint128_t v32, v33, v34;
    float v35, v36;
    struct s_1402c4ea0_0 *v39;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[18];

    v1 = *(uint32_u *)a2;
    local_68 = (uint64_t)a2;
    v2 = *(ptr_u *)&g_14abbf348;
    local_60 = a3;
    v3 = v2->f0x28_64 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = 0;
        v5 = NULL;
        v6 = NULL;
        v7 = 0;
        v8 = 0;
    } else {
        v6 = *(ptr_u *)v3;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v4 = 0;
            v5 = NULL;
            v6 = NULL;
            v7 = 0;
            v8 = 0;
        } else {
            if ((v6->f0x154_8 & 1) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_145277c00_35 *)v6->f0x48_64;
            }
            v9 = v6->f0x155_8;
            if (__builtin_expect(!!(v9 == 4), 1)) {
                return (rbp & 0xffffffffffffff00) | 1;
            }
            v10 = (uint32_t)v9 & 0xfffffffb;
            if (!(v10 == 10)) {
                v4 = (v3 & 0xffffffffffffff00) | 1;
                v7 = v10;
                v8 = v9;
            } else {
                sub_1402c5300(local_58, v6);
                v11 = *(uint32_u *)local_58;
                v12 = (struct s_145277c00_46 *)sub_144e258f0(a1->f0x1160_64);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if (v12->f0x10_32 == v11) {
                    return rbp;
                }
                v4 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                v7 = 10;
                v8 = v9;
            }
        }
    }
    v13 = (struct s_145277c00_36 *)a1->f0x1160_64;
    local_70 = v4;
    if (v5 != NULL) {
        if ((uint8_t)sub_144f011a0(v5->f0x9c_32, v13) != 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    v14 = sub_144e4f2a0(v13->f0x9c_32);
    v15 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v14 != 0 && (uint64_t)v5 == v14), 1)) {
        return v15;
    }
    v16 = local_70;
    if (v16 != 0) {
        v17 = *(uint64_u *)local_68;
        v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) == (uint16_t)(v17 >> 16)) {
            v19 = *(ptr_u *)v18;
            if (v19 != NULL) {
                v20 = v19->f0xf8_64;
                v21 = v17 >> 32;
                if ((uint16_t)(v17 >> 32) != 0xfffe) {
                    v22 = *(ptr_u *)(v19->f0x8_64 + 32);
                    if (v22->f0x10_8 == 6) {
                        if (v22->f0x88_64 == 0) {
                            v16 = local_70;
                        } else {
                            v23 = sub_1403dc2f0(v19, v21);
                            v16 = local_70;
                            if ((uint16_t)v23 == 0xffff) goto L_b16;
                            v20 = v20 & *(uint64_u *)(v22->f0x88_64 + ((uint32_t)(uint16_t)v23 << 4));
                        }
                    }
                }
                if (__builtin_expect(!!((v20 >> 19) & 1), 1)) {
                    return v15;
                }
            }
        }
    }
L_b16:
    if (__builtin_expect(!!(v7 == 8), 0)) {
        v24 = *(uint32_u *)(a1->f0x1160_64 + 156);
        if ((uint8_t)sub_144dc3fc0(v24) != 0) {
            if (sub_144e72cf0(v24) != (uint64_t)v5) {
                v15 = v24;
                v8 = (v8 & 0xffffffffffffff00) | 1;
                rbp = v15;
                *(uint8_t *)local_60 = v8;
                return (rbp & 0xffffffffffffff00) | 1;
            }
        }
        v25 = (struct s_145277c00_43 *)sub_14515d910(v5->f0x9c_32);
        v16 = local_70;
        if (v25 == NULL) {
            v15 = v24;
        } else if (a1->f0x220_32 == 0) {
            v15 = v24;
        } else {
            v26 = *(uint64_u *)local_68;
            if ((a1->f0x298_64 & 0xffffffffffff) == (v26 & 0xffffffffffff)) {
                v15 = v24;
            } else {
                v27 = (uint32_t)sub_140cf3a50(v25, v26);
                if (v27 >= 0) {
                    v8 = (v8 & 0xffffffffffffff00) | (*(uint8_t *)(*(uint64_u *)(v25->f0x98_64 + ((uint64_t)(uint32_t)v27 << 3)) + 2778) & 1);
                    rbp = v24;
                    *(uint8_t *)local_60 = v8;
                    return (rbp & 0xffffffffffffff00) | 1;
                }
                v15 = v24;
                v16 = local_70;
            }
        }
    } else if ((uint32_t)v8 == 9) {
        v8 = (v8 & 0xffffffffffffff00) | 1;
        rbp = v15;
        *(uint8_t *)local_60 = v8;
        return (rbp & 0xffffffffffffff00) | 1;
    }
    if (v5 != NULL && (uint32_t)v8 == 13) {
        v28 = v6->f0x156_8;
        v29 = (struct s_145277c00_45 *)v5->f0x38_64;
        v8 = (v8 & 0xffffffffffffff00) | 1;
        rbp = (v15 & 0xffffffffffffff00) | 1;
        if ((void *)v29 != v6 && v29->f0x100_64 != 0) {
            rbp = (v15 & 0xffffffffffffff00) | (uint8_t)(((v5->f0x31_8 & 0x41) | (v5->f0x36_8 & 6)) != 0);
        }
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0xffffffff00000000;
        *(uint16_u *)&local_58[16] = 1;
        v30 = sub_140441670(v6, 0xffffffff00000000, local_58);
        v16 = local_70;
        if (v28 == 2 && (uint8_t)rbp == 0 && (uint8_t)v30 != 0) {
            *(uint8_t *)local_60 = v8;
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 != -1) {
            v16 = local_70;
        } else {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
            v16 = local_70;
        }
    }
    v31 = (void *)a1->f0x1188_64;
    if (v31 == NULL) {
        v31 = *(ptr_u *)&g_14a01fe40;
    }
    v32 = *(uint128_t *)(v31 + 80);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = as_f32(rsqrtss(as_u32(v35)));
    if (!(0.1f >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32))))) {
        return 0;
    }
    v37 = a1->f0x298_32;
    v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
    if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) {
        return 0;
    }
    v39 = *(ptr_u *)v38;
    if (__builtin_expect(!!(((v16 ^ 1) | (v39 == NULL)) != 0), 1)) {
        return 0;
    }
    if ((void *)v39 == v6 || v6->f0x156_8 == 3) {
        return 0;
    }
    if (sub_1402c4ea0(v39) != (uint64_t)v6) {
        if ((uint64_t)v39 != sub_1402c4ea0(v6)) {
            v8 = (v8 & 0xffffffffffffff00) | 1;
            rbp = 0;
            *(uint8_t *)local_60 = v8;
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_1452780a0(struct s_1452780a0_0 *a1, uint32_t a2, struct s_1452780a0_2 *a3)
{
    uint64_t rbp;
    uint64_t v1, v6, v7, v9, v10, v23, v26, v27, v31, v33, v34, v36, v40, v42, v44, v45;
    struct s_1452780a0_33 *v2;
    bool v3;
    void *v4, *v5, *v11, *v22, *v28, *v35, *v46;
    struct s_1452780a0_36 *v8;
    struct s_1452780a0_35 *v12, *v32, *v43;
    struct s_1452780a0_42 *v13;
    uint8_t v14, v38;
    struct s_1452780a0_43 *v15;
    struct s_1452780a0_44 *v16;
    uint16_t v17, v19, v21, v29, v39;
    struct s_1452780a0_45 *v18;
    struct s_1452780a0_51 *v20;
    uint32_t v24, v37, v41;
    struct s_144ece020_0 *v25;
    struct s_1452780a0_49 *v30;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a2 & 0x60000) != 0), 1)) {
        return v1;
    }
    v2 = (struct s_1452780a0_33 *)a1->f0x38_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = a3 == NULL;
    if (v3 || (a3->f0x154_8 & 1) == 0) {
        v4 = NULL;
    } else {
        v4 = (void *)a3->f0x48_64;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (__builtin_expect(!!(*(uint16_u *)v6 == 0), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = (struct s_1452780a0_36 *)v2->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            local_50 = (uint64_t)v4;
            local_48 = (uint64_t)v8;
            v10 = v8->f0xa8_64;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = *(ptr_u *)v11;
            v13 = *(ptr_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = (void *)v12 + 4848;
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = v16->f0x8_8;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14 = v18->f0x8_8;
                }
                if (v15->f0x0_64 == v10) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    v1 = ((uint64_t)&v12->f0x12ea_16 & 0xffffffffffffff00) | 1;
                    goto L_b9;
                }
                v9 = v9 + 1;
                v15 = (void *)v15 + 16;
            }
            if (__builtin_expect(!!(v14 == 0), 1)) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12->f0x12ea_16 = (uint32_t)v19 + 1;
                if (v20->f0x8_8 != 0) {
                    v21 = v19;
                } else {
                    sub_1455db994();
                    v21 = v19;
                }
            } else {
                v12->f0x12ea_16 = v17 + 1;
                v21 = v17;
            }
            v1 = ((uint64_t)&v12->f0x12ea_16 & 0xffffffffffffff00) | 1;
            v22 = (void *)v8->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(v22 + 8);
            v9 = v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b9:
    if (!((v2->f0x1a_8 & 0x20) != 0)) {
        v25 = (struct s_144ece020_0 *)v2->f0x20_64;
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = sub_144ece020(v25);
            if (v26 == 0) {
                v24 = 0;
            } else {
                v24 = *(uint64_u *)v26;
            }
        }
    } else {
        v24 = *(uint64_u *)(v2->f0x38_64 + 176);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v6 == 0) {
        if ((int32_t)v9 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
            v28 = (void *)(v27 + 4856);
            v29 = *(uint16_u *)v28;
            *(uint16_u *)v28 = v29 - 1;
            if (v29 == 1) {
                v30 = *(ptr_u *)(v27 + 4848);
                v31 = v30->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v32 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v32->f0x1440_8 = 1;
                    v33 = sub_1400063f0();
                    v32->f0x1438_64 = v33;
                } else {
                    v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v33 != v31) {
                    sub_1402c59f0((void *)v30 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = *(uint64_u *)v35 + 4976;
            v37 = (uint32_t)*(uint16_u *)v36 - 1;
            v38 = *(uint8_t *)(*(uint64_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v36 = v37;
            if (v38 != 0) {
                v39 = v37;
            } else {
                sub_1455db994();
                v39 = *(uint16_u *)v36;
            }
        } else {
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v41 = (uint32_t)*(uint16_u *)v40 - 1;
            *(uint16_u *)v40 = v41;
            v39 = v41;
        }
        if (v39 == 0) {
            v42 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v43->f0x1440_8 = 1;
                v44 = sub_1400063f0();
                v43->f0x1438_64 = v44;
            } else {
                v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v44 != v42) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v45 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
    if (*(uint16_u *)(v45 + 8) != (uint16_t)(v24 >> 16)) {
        v46 = NULL;
    } else {
        v46 = *(ptr_u *)v45;
    }
    if ((v3 || v46 != a3) && (v3 || a3->f0x156_8 != 3)) {
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(((*(uint8_t *)(v4 + 49) & 0x41) | (*(uint8_t *)(v4 + 54) & 6)) != 0);
        }
    }
    return v1;
}

int32_t sub_145278620(struct s_145278620_0 *a1, struct s_145278620_1 *a2, struct s_145278620_2 *a3, void *a4)
{
    uint64_t r15;
    uint32_t v1, v22, v35, v39, v76, v80, v84;
    struct s_145278620_34 *v2;
    void *v3, *v9, *v20, *v26, *v33, *v44, *v45, *v51, *v62, *v67, *v74, *v86;
    uint64_t v4, v5, v7, v8, v21, v24, v25, v29, v31, v32, v34, v38, v40, v42, v43, v46, v47, v49, v50,
        v63, v66, v70, v72, v73, v75, v79, v81, v83, v85;
    struct s_145278620_37 *v6;
    struct s_145278620_36 *v10, *v30, *v41, *v52, *v71, *v82;
    struct s_145278620_50 *v11;
    uint8_t v12, v36, v54, v77;
    struct s_145278620_51 *v13;
    struct s_145278620_52 *v14;
    uint16_t v15, v17, v19, v27, v37, v57, v59, v61, v68, v78;
    struct s_145278620_53 *v16;
    struct s_145278620_67 *v18;
    struct s_144ece020_0 *v23;
    struct s_145278620_64 *v28;
    struct s_145278620_42 *v48, *v64;
    struct s_145278620_59 *v53;
    struct s_145278620_60 *v55;
    struct s_145278620_61 *v56;
    struct s_145278620_62 *v58;
    struct s_145278620_70 *v60;
    struct s_145278620_1 *v65;
    struct s_145278620_68 *v69;
    uint128_t v87, v88, v89, v90, v91, v92, v93, v94, v95;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (r15 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return v1;
    }
    v2 = *(ptr_u *)(a1->f0x1160_64 + 56);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v4 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v5 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
        v6 = (struct s_145278620_37 *)v2->f0x38_64;
        if (v6 == NULL) {
            v7 = 0xffffffff;
        } else {
            local_78 = (uint64_t)a4;
            local_70 = (uint64_t)v6;
            v8 = v6->f0xa8_64;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(ptr_u *)v9;
            v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            v7 = 0;
            v13 = (void *)v10 + 4848;
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v7 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    v1 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                    goto L_b4;
                }
                v7 = v7 + 1;
                v13 = (void *)v13 + 16;
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v1 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10->f0x12ea_16 = (uint32_t)v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
                v1 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            v20 = (void *)v6->f0xa8_64;
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(v20 + 8);
            v7 = v19;
        }
    } else {
        v7 = 0xffffffff;
    }
L_b4:
    if ((v2->f0x1a_8 & 0x20) != 0) {
        v22 = *(uint64_u *)(v2->f0x38_64 + 176);
    } else {
        v23 = (struct s_144ece020_0 *)v2->f0x20_64;
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = sub_144ece020(v23);
            if (__builtin_expect(!!(v24 == 0), 1)) {
                v22 = 0;
            } else {
                v22 = *(uint64_u *)v24;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v4 == 0), 0)) {
        if (__builtin_expect(!!((int32_t)v7 >= 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
            v26 = (void *)(v25 + 4856);
            v27 = *(uint16_u *)v26;
            *(uint16_u *)v26 = v27 - 1;
            if (v27 == 1) {
                v28 = *(ptr_u *)(v25 + 4848);
                v29 = v28->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v30->f0x1440_8 = 1;
                    v31 = sub_1400063f0();
                    v30->f0x1438_64 = v31;
                } else {
                    v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v31 != v29) {
                    sub_1402c59f0((void *)v28 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = *(uint64_u *)v33 + 4976;
            v35 = (uint32_t)*(uint16_u *)v34 - 1;
            v36 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v34 = v35;
            if (v36 != 0) {
                v37 = v35;
            } else {
                sub_1455db994();
                v37 = *(uint16_u *)v34;
            }
        } else {
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v39 = (uint32_t)*(uint16_u *)v38 - 1;
            *(uint16_u *)v38 = v39;
            v37 = v39;
        }
        if (v37 == 0) {
            v40 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v41->f0x1440_8 = 1;
                v42 = sub_1400063f0();
                v41->f0x1438_64 = v42;
            } else {
                v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v42 != v40) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
    if (*(uint16_u *)(v43 + 8) != (uint16_t)(v22 >> 16)) {
        v44 = NULL;
    } else {
        v44 = *(ptr_u *)v43;
    }
    if (__builtin_expect(!!(v44 == a2), 0)) {
        return v1;
    }
    if (__builtin_expect(!!((a2->f0x1c_8 & 8) != 0), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v45 = (void *)*(uint64_t __seg_gs *)0x58;
            v46 = *(uint64_u *)v45 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v46 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v47 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v47 = *(uint16_u *)v47 + 1;
            v48 = (struct s_145278620_42 *)a2->f0x38_64;
            if (v48 == NULL) {
                v49 = 0xffffffff;
            } else {
                local_78 = (uint64_t)a4;
                local_70 = (uint64_t)v48;
                v50 = v48->f0xa8_64;
                v51 = (void *)*(uint64_t __seg_gs *)0x58;
                v52 = *(ptr_u *)v51;
                v53 = *(ptr_u *)(v51 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v54 = v53->f0x8_8;
                v49 = 0;
                v55 = (void *)v52 + 4848;
                for (;;) {
                    if (v54 == 0) {
                        sub_1455db994();
                        v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v54 = v56->f0x8_8;
                    }
                    v57 = v52->f0x12ea_16;
                    if (v49 >= v57) break;
                    if (v54 == 0) {
                        sub_1455db994();
                        v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v54 = v58->f0x8_8;
                    }
                    if (v55->f0x0_64 == v50) {
                        v55->f0x8_16 = v55->f0x8_16 + 1;
                        v1 = ((uint64_t)v55 & 0xffffffffffffff00) | 1;
                        goto L_b24;
                    }
                    v49 = v49 + 1;
                    v55 = (void *)v55 + 16;
                }
                if (__builtin_expect(!!(v54 == 0), 0)) {
                    sub_1455db994();
                    v59 = v52->f0x12ea_16;
                    v1 = ((uint64_t)v55 & 0xffffffffffffff00) | 1;
                    v60 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v52->f0x12ea_16 = (uint32_t)v59 + 1;
                    if (v60->f0x8_8 != 0) {
                        v61 = v59;
                    } else {
                        sub_1455db994();
                        v61 = v59;
                    }
                } else {
                    v52->f0x12ea_16 = v57 + 1;
                    v61 = v57;
                    v1 = ((uint64_t)v55 & 0xffffffffffffff00) | 1;
                }
                v62 = (void *)v48->f0xa8_64;
                v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v61 << 4);
                *(ptr_u *)(v63 + 4848) = v62;
                *(uint16_u *)(v63 + 4856) = 1;
                sub_1400716e0(v62 + 8);
                v49 = v61;
            }
        } else {
            v49 = 0xffffffff;
        }
    L_b24:
        v64 = (struct s_145278620_42 *)a2->f0x38_64;
        if (v64 == NULL) {
            v65 = a2;
        } else {
            v65 = *(ptr_u *)(*(uint64_u *)v64->f0xa8_64 + 128);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v46 == 0) {
            if (__builtin_expect(!!((int32_t)v49 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v49 << 4);
                v67 = (void *)(v66 + 4856);
                v68 = *(uint16_u *)v67;
                *(uint16_u *)v67 = v68 - 1;
                if (v68 == 1) {
                    v69 = *(ptr_u *)(v66 + 4848);
                    v70 = v69->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v71 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v71->f0x1440_8 = 1;
                        v72 = sub_1400063f0();
                        v71->f0x1438_64 = v72;
                    } else {
                        v72 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v72 != v70) {
                        sub_1402c59f0((void *)v69 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v73 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v73 = *(uint16_u *)v73 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v74 = (void *)*(uint64_t __seg_gs *)0x58;
                v75 = *(uint64_u *)v74 + 4976;
                v76 = (uint32_t)*(uint16_u *)v75 - 1;
                v77 = *(uint8_t *)(*(uint64_u *)(v74 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v75 = v76;
                if (v77 != 0) {
                    v78 = v76;
                } else {
                    sub_1455db994();
                    v78 = *(uint16_u *)v75;
                }
            } else {
                v79 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v80 = (uint32_t)*(uint16_u *)v79 - 1;
                *(uint16_u *)v79 = v80;
                v78 = v80;
            }
            if (v78 == 0) {
                v81 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v82->f0x1440_8 = 1;
                    v83 = sub_1400063f0();
                    v82->f0x1438_64 = v83;
                } else {
                    v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v83 != v81) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    } else {
        v65 = a2;
    }
    if (__builtin_expect(!!(v65 == v44), 1)) {
        return v1;
    }
    v84 = a1->f0x298_32;
    v85 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v84 << 4);
    if (*(uint16_u *)(v85 + 8) != (uint16_t)(v84 >> 16)) {
        v86 = NULL;
    } else {
        v86 = *(ptr_u *)v85;
    }
    if (v86 != a2) {
        v87 = *(uint128_t *)(a4 + 32);
        v88 = *(uint128_t *)(a4 + 64);
        v89 = *(uint128_t *)(a4 + 48);
        v90 = v_shuffle32x4(v87, v88, 0, 4, 1, 5);
        v91 = v_shuffle32x4(v89, 0, 0, 4, 1, 5);
        v92 = a3->f0x4_32;
        v93 = a3->f0x0_32;
        v94 = a3->f0x8_32;
        v95 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v87, v88, 2, 6, 3, 7), v_shuffle32x4(v89, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v90, v91, 2, 6, 3, 7), v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v90, v91, 0, 4, 1, 5), v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a4, v95) & v_fcmp_ole32x4(v95, *(uint128_u *)(a4 + 16))) & 7) != 0) {
            v1 = 0;
        }
    }
    return v1;
}

struct s_1452790b0_0 *sub_1452790b0(struct s_1452790b0_0 *a1, struct s_1452790b0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_1452790b0_32 *v1;
    uint8_t v2, v10, v51, v68;
    uint64_t v3, v16, v24, v64, v66, v69;
    uint32_t v4;
    void *v5, *v6, *v7, *v52;
    struct s_1452790b0_34 *v8;
    struct s_1452790b0_36 *v9, *v65;
    uint128_t v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80;
    int16_t v15;
    struct s_1452790b0_37 *v67;
    uint64_t local_f0;
    uint128_t local_e8;

    v1 = (struct s_1452790b0_32 *)a5;
    v2 = a8;
    v3 = a6;
    v4 = ((uint64_t)a4 & 0xffffffffffffff00) | a7;
    v5 = (void *)a1 + 32;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    *(uint128_t *)v5 = *(uint128_t *)v1;
    a1->f0x40_64 = v3;
    a1->f0x48_64 = a3;
    a1->f0x5a_8 = v2;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = v6 + ((uint32_t)(uint16_t)a3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v7 + 8) == (uint16_t)(a3 >> 16)), 1)) {
        v8 = *(ptr_u *)v7;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            v9 = *(ptr_u *)(v8->f0x8_64 + 32);
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v10 = (uint32_t)a3 == 0;
                v11 = 0x3f800000;
                v12 = 0x3f80000000000000;
                v13 = u128(0x3f800000, 0x0);
                v14 = 0;
            } else {
                v10 = 1;
                if ((uint16_t)(a3 >> 32) == 0xfffe) {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                } else if (v9->f0x10_8 == 6) {
                    local_f0 = (uint64_t)v5;
                    v15 = (uint16_t)sub_1403dc2f0(v8, (uint16_t)(uint32_t)(a3 >> 32));
                    if (__builtin_expect(!!(v15 == 0xffff || v15 >= v9->f0x9a_16), 1)) {
                        v10 = 0;
                        v11 = 0x3f800000;
                        v12 = 0x3f80000000000000;
                        v13 = u128(0x3f800000, 0x0);
                        v14 = 0;
                    } else {
                        v16 = v9->f0x78_64 + ((uint32_t)v15 << 6);
                        v11 = *(uint128_t *)v16;
                        v12 = *(uint128_t *)(v16 + 16);
                        v13 = *(uint128_t *)(v16 + 32);
                        v14 = *(uint128_t *)(v16 + 48);
                    }
                    v5 = (void *)local_f0;
                    v4 = (__clobbered_r9 & 0xffffffffffffff00) | a7;
                } else {
                    v11 = 0x3f800000;
                    v12 = 0x3f80000000000000;
                    v13 = u128(0x3f800000, 0x0);
                    v14 = 0;
                }
            }
            if (v10 == 0) {
                *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a1;
                *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v5;
                goto L_b8;
            }
            v17 = *(uint128_t *)((void *)v8 + 128);
            v18 = *(uint128_t *)((void *)v8 + 80);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17);
            v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v22 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21);
            v23 = v_fround_rtz32x4(v_fmul32x4(v20, v22));
            v24 = v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            v25 = ((uint128_t)v24 << 64) | v24;
            v26 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v25, 0, 1, 2, 4);
            v27 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = rsqrtps(v29);
            v31 = v_shuffle32x4(0, *(uint128_u *)((void *)v8 + 96), 4, 5, 6, 3);
            v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
            v33 = rcpps(v32);
            v34 = v_select32x4(v_fcmp_oeq32x4(v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v33, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33));
            v35 = v_fmul32x4(v11, v34);
            v36 = v_fmul32x4(v12, v34);
            v37 = v_fmul32x4(v34, v13);
            v38 = (uint32_t)v35;
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v37;
            v41 = (uint32_t)v14;
            v42 = v_shuffle32x4(0, *(uint128_u *)((void *)v8 + 112), 4, 5, 6, 3);
            v43 = v_fmuladd32x4(v42, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v18, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26)));
            v44 = v_shuffle32x4(v43, v25, 0, 1, 2, 4);
            v45 = v_fround_rtz32x4(v_fmul32x4(v44, v22));
            v46 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v45));
            v47 = v_shuffle32x4(v_shuffle32x4(v43, v_fmuladd32x4(v_fneg32x4(v45), u128(0x4200000042000000, 0x4200000042000000), v44), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v26), 0, 1, 2, 7);
            v48 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
            v49 = v_fmuladd32x4(v42, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v18)));
            v50 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18))), 0, 0, 1, 2, 7);
            v51 = 0;
            goto L_b7;
        }
        v6 = v7;
    }
    if ((uint32_t)a3 != 0) {
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a1;
        *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)v5;
        a1->f0x59_8 = v4;
        v52 = NULL;
        goto L_b25;
    }
    v47 = 0;
    v48 = 0x3f80000000000000;
    v49 = 0x3f800000;
    v50 = u128(0x3f800000, 0x0);
    v51 = 1;
    v8 = NULL;
L_b7:
    v53 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
    v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v55 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
    v56 = v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v57 = v_shuffle32x4(v55, v53, 0, 4, 1, 5);
    v58 = v_shuffle32x4(v55, v53, 2, 6, 3, 7);
    v59 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v54, v54, 1, 3)), 0x4200000042000000, v_fneg32x4(v47)), *(uint128_u *)a4);
    v60 = (uint32_t)v59;
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v56, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v57)));
    v61 = v1->f0x0_32;
    v62 = v1->f0x4_32;
    v63 = v1->f0x8_32;
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v56, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v57)));
    if (v51 != 0) {
        a1->f0x59_8 = v4;
        v52 = NULL;
        goto L_b25;
    }
L_b8:
    v64 = v8->f0xf8_64;
    if (__builtin_expect(!!((v64 & 0x80040000000) != 0), 0)) {
        if (__builtin_expect(!!((uint16_t)(a3 >> 32) == 0xfffe), 0)) {
            a1->f0x59_8 = 0;
        } else {
            v65 = *(ptr_u *)(v8->f0x8_64 + 32);
            if (v65->f0x10_8 == 6) {
                if (v65->f0x88_64 == 0) {
                    a1->f0x59_8 = 0;
                } else {
                    local_f0 = (uint64_t)v65;
                    v66 = sub_1403dc2f0(v8, (uint16_t)(uint32_t)(a3 >> 32));
                    v67 = (struct s_1452790b0_37 *)local_f0;
                    v68 = v4;
                    if ((uint16_t)v66 == 0xffff) {
                        a1->f0x59_8 = v68;
                    } else if ((v64 & *(uint64_u *)(v67->f0x88_64 + ((uint32_t)(uint16_t)v66 << 4)) & 0x80040000000) == 0) {
                        a1->f0x59_8 = v68;
                    } else {
                        a1->f0x59_8 = 0;
                    }
                }
            } else {
                a1->f0x59_8 = 0;
            }
        }
    } else {
        a1->f0x59_8 = v4;
    }
    if ((v8->f0x154_8 & 1) == 0) {
        v52 = NULL;
    } else {
        v52 = (void *)v8->f0x48_64;
    }
L_b25:
    local_e8 = *(uint128_t *)v1;
    a1->f0x58_8 = (uint8_t)sub_145279700(a2, &local_e8, v52);
    v69 = *(uint64_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 56);
    v70 = *(uint128_t *)(v69 + 128);
    if (__builtin_expect(!!(v69 != a2->f0x860_64), 1)) {
        v71 = u128(0x3f800000, 0x0);
    } else {
        v72 = *(uint128_t *)(v69 + 112);
        v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = rsqrtps(v75);
        v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
    }
    v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v78 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v70), *(uint128_u *)a4), v71), 0, 0, 1, 2, 7);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    a1->f0x50_32 = v80;
    if (__builtin_expect(!!(a1->f0x59_8 == 0), 0)) {
        v80 = 0x7f7fffff;
    }
    a1->f0x54_32 = v80;
    return a1;
}

int8_t sub_145279700(struct s_145279700_0 *a1, struct s_145279700_1 *a2, void *a3)
{
    uint64_t v1, v10;
    float v2, v12, v22;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v21, v23, v24, v25, v26, v27,
        v28, v29, v30;
    uint8_t v11, v19;
    uint32_t v20;

    v1 = a1->f0x928_64;
    if (*(uint8_t *)(v1 + 12) != 4) {
        v2 = *(float_u *)&g_1492de940;
        v3 = (uint128_t)as_u32(v2 * 0.005555555f);
        v4 = (uint128_t)as_u32(v2 * 0.017453292f);
        v5 = v_fround_rdn32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0));
        v6 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v5), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        v7 = v_fmul32x4(v6, v6);
        v8 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v6), v8, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v8, v6));
        if (__builtin_expect(!!(a3 != NULL), 0)) {
            v10 = sub_1451e8a50(a1->f0x8_64, 0);
            if (v10 == (uint64_t)a3) {
                return 1;
            }
            v11 = *(uint8_t *)(a3 + 48);
            if (((uint32_t)28 >> ((uint32_t)v11 & 0x1f)) & 1) {
                v12 = *(float_u *)&g_1492de944;
                v13 = (uint128_t)as_u32(v12 * 0.005555555f);
                v14 = (uint128_t)as_u32(v12 * 0.017453292f);
                v15 = v_fround_rdn32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0));
                v16 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v15), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
                v17 = v_fmul32x4(v16, v16);
                v18 = v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, v_fmuladd32x4(v17, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v9 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v15) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v16), v18, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v18, v16));
                if (v11 == 2) {
                    v19 = *(uint8_t *)(a3 + 250);
                    if (v19 > 14) {
                        v1 = v19;
                    } else if (((uint32_t)0x7002 >> ((uint32_t)v19 & 0x1f)) & 1) {
                        v20 = a1->f0x998_32 + 250;
                        if (*(uint32_u *)&g_14abbef40 >= v20) {
                            v1 = v20;
                        } else {
                            v1 = sub_1451ee110(a1->f0x9a0_64);
                            if (__builtin_expect(!!(v1 == (uint64_t)a3), 0)) {
                                v9 = 0;
                            }
                        }
                    } else {
                        v1 = v19;
                    }
                } else if (v11 != 3) {
                    v1 = v11;
                } else {
                    v9 = 0;
                    v1 = v11;
                }
            } else {
                v1 = v11;
            }
        }
        if ((a1->f0x23a_8 & 8) == 0) {
            v1 = a1->f0x860_64;
            if ((*(uint8_t *)(v1 + 26) & 0x20) == 0) {
                v21 = a2->f0x8_32;
                return (v_fcmp_ole32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
        v9 = 0;
        v21 = a2->f0x8_32;
        return (v_fcmp_ole32x4(v9, v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    v22 = *(float_u *)&g_1492de99c;
    v23 = (uint128_t)as_u32(v22 * 0.005555555f);
    v24 = (uint128_t)as_u32(v22 * 0.017453292f);
    v25 = v_fround_rdn32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0));
    v26 = v_fmuladd32x4(v_fadd32x4(v25, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a2, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v28, v26)), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

int32_t sub_145279a90(struct s_145279a90_0 *a1, void *a2, struct s_145279a90_2 *a3)
{
    uint32_t v1, v31, v44, v48, v77, v95, v142;
    uint64_t v2, v4, v7, v8, v12, v14, v16, v18, v30, v33, v34, v38, v40, v41, v43, v47, v49, v51, v52,
        v56, v57, v58, v61, v62, v63, v65, v71, v94, v98, v99, v102, v133, v135, v143, v145, v154, v156,
        v160, v161;
    struct s_145279a90_34 *v3;
    bool v5, v70, v153;
    uint8_t v6, v21, v45, v64, v78, v80, v82, v83, v84, v85, v88, v96, v97, v103, v104, v105, v128, v129,
        v146, v152, v159;
    struct s_145279a90_36 *v9;
    struct s_145279a90_37 *v10;
    void *v11, *v17, *v29, *v35, *v42, *v53, *v68, *v75, *v76, *v81, *v93, *v109, *v111, *v112, *v144,
        *v147, *v163;
    int16_t v13, v24, v26, v28, v36, v46, v66, v86, v89, v90, v100, v106, v107;
    struct s_145279a90_39 *v15;
    struct s_145279a90_38 *v19, *v39, *v50;
    struct s_145279a90_48 *v20;
    struct s_145279a90_49 *v22;
    struct s_145279a90_50 *v23;
    struct s_145279a90_51 *v25;
    struct s_145279a90_57 *v27;
    struct s_144ece020_0 *v32;
    struct s_145279a90_55 *v37;
    struct s_145279a90_2 *v54;
    struct s_145279a90_43 *v55;
    uint128_t v59, v60, v79, v87, v108, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v130,
        v134, v136, v137, v138, v148, v149, v150;
    struct s_145279a90_58 *v67;
    int16_t v69, v101;
    float v72, v74, v91, v92, v110, v123, v124, v125, v127, v139, v140, v141, v155;
    struct s_145279a90_59 *v73;
    struct s_145279a90_71 *v126;
    struct s_145279a90_75 *v131;
    struct s_145279a90_76 *v132;
    struct s_145279a90_62 *v151;
    struct s_145279a90_64 *v157;
    struct s_145279a90_65 *v158;
    struct s_145279a90_67 *v162;
    struct s_145279a90_68 *v164;
    uint8_t local_1d8;
    uint8_t local_1a9;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[80];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[18];

    v1 = *(uint32_u *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)), 0)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v4 = v3->f0x48_64;
    v5 = (v3->f0x154_8 & 1) == 0;
    if (__builtin_expect(!!(((v4 == 0) | v5) == 0), 1)) {
        v6 = ((*(uint8_t *)(v4 + 49) & 0x41) | (*(uint8_t *)(v4 + 54) & 6)) != 0;
    } else {
        v6 = 1;
    }
    v7 = v5 ? 0 : v4;
    v8 = *(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)(a1->f0x1160_64 + 56);
    v10 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_188 = (uint64_t)a2;
    local_1a8 = (uint64_t)v3;
    local_180 = (uint64_t)a1;
    local_1a9 = v6;
    if (v10->f0x8_8 == 0) {
        sub_1455db994();
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(uint64_u *)v11 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v8 = __clobbered_r8;
        } else {
            sub_1455db994();
            v8 = __clobbered_r8;
        }
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    v13 = *(uint16_u *)v12;
    local_190 = (uint64_t)v9;
    if (v13 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = __clobbered_r8;
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v14 == 0) {
            sub_1400716e0(&g_14a95deb8);
            v8 = __clobbered_r8;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = __clobbered_r8;
        }
        *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
        v15 = (struct s_145279a90_39 *)v9->f0x38_64;
        if (v15 == NULL) {
            v16 = 0xffffffff;
        } else {
            local_1a0 = (uint64_t)a3;
            v17 = (void *)*(uint64_t __seg_gs *)0x58;
            v18 = v15->f0xa8_64;
            v19 = *(ptr_u *)v17;
            v20 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v21 = v20->f0x8_8;
            v16 = 0;
            v22 = (void *)v19 + 4848;
            for (;;) {
                if (v21 == 0) {
                    sub_1455db994();
                    v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v23->f0x8_8;
                    v8 = __clobbered_r8;
                }
                v24 = v19->f0x12ea_16;
                if (v16 >= v24) break;
                if (v21 == 0) {
                    sub_1455db994();
                    v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v25->f0x8_8;
                    v8 = __clobbered_r8;
                }
                if (v22->f0x0_64 == v18) {
                    v22->f0x8_16 = v22->f0x8_16 + 1;
                    v9 = (struct s_145279a90_36 *)local_190;
                    a3 = (struct s_145279a90_2 *)local_1a0;
                    goto L_b6;
                }
                v16 = v16 + 1;
                v22 = (void *)v22 + 16;
            }
            if (__builtin_expect(!!(v21 == 0), 1)) {
                sub_1455db994();
                v26 = v19->f0x12ea_16;
                a3 = (struct s_145279a90_2 *)local_1a0;
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19->f0x12ea_16 = (uint32_t)v26 + 1;
                if (v27->f0x8_8 != 0) {
                    v28 = v26;
                } else {
                    sub_1455db994();
                    v28 = v26;
                }
            } else {
                a3 = (struct s_145279a90_2 *)local_1a0;
                v19->f0x12ea_16 = v24 + 1;
                v28 = v24;
            }
            v29 = (void *)v15->f0xa8_64;
            v9 = (struct s_145279a90_36 *)local_190;
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v28 << 4);
            *(ptr_u *)(v30 + 4848) = v29;
            *(uint16_u *)(v30 + 4856) = 1;
            sub_1400716e0(v29 + 8);
            v8 = __clobbered_r8;
            v16 = v28;
        }
    } else {
        v16 = 0xffffffff;
    }
L_b6:
    if ((v9->f0x1a_8 & 0x20) != 0) {
        v31 = *(uint64_u *)(v9->f0x38_64 + 176);
    } else {
        v32 = (struct s_144ece020_0 *)v9->f0x20_64;
        if (v32 == NULL) {
            v31 = 0;
        } else {
            v33 = sub_144ece020(v32);
            if (v33 == 0) {
                v8 = __clobbered_r8;
                v31 = 0;
            } else {
                v8 = __clobbered_r8;
                v31 = *(uint64_u *)v33;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = __clobbered_r8;
    }
    if (*(uint16_u *)v12 == 0) {
        if ((int32_t)v16 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = __clobbered_r8;
            }
            v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v16 << 4);
            v35 = (void *)(v34 + 4856);
            v36 = *(uint16_u *)v35;
            *(uint16_u *)v35 = v36 - 1;
            if (v36 == 1) {
                v37 = *(ptr_u *)(v34 + 4848);
                v38 = v37->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v39->f0x1440_8 = 1;
                    v40 = sub_1400063f0();
                    v39->f0x1438_64 = v40;
                    v8 = __clobbered_r8;
                } else {
                    v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v40 != v38) {
                    sub_1402c59f0((void *)v37 + 8);
                    v8 = __clobbered_r8;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v8 = __clobbered_r8;
                }
                v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v41 = *(uint16_u *)v41 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v42 = (void *)*(uint64_t __seg_gs *)0x58;
            v43 = *(uint64_u *)v42 + 4976;
            v44 = (uint32_t)*(uint16_u *)v43 - 1;
            v45 = *(uint8_t *)(*(uint64_u *)(v42 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v43 = v44;
            if (v45 != 0) {
                v46 = v44;
                v8 = __clobbered_r8;
            } else {
                sub_1455db994();
                v46 = *(uint16_u *)v43;
                v8 = __clobbered_r8;
            }
        } else {
            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v48 = (uint32_t)*(uint16_u *)v47 - 1;
            *(uint16_u *)v47 = v48;
            v46 = v48;
        }
        if (v46 == 0) {
            v49 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v50 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v50->f0x1440_8 = 1;
                v51 = sub_1400063f0();
                v50->f0x1438_64 = v51;
                v8 = __clobbered_r8;
            } else {
                v51 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v51 != v49) {
                sub_1402c59f0(&g_14a95deb8);
                v8 = __clobbered_r8;
            }
        }
    }
    v52 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v31 << 4);
    if (*(uint16_u *)(v52 + 8) != (uint16_t)(v31 >> 16)) {
        v53 = NULL;
    } else {
        v53 = *(ptr_u *)v52;
    }
    v54 = (struct s_145279a90_2 *)local_188;
    v55 = (struct s_145279a90_43 *)local_1a8;
    v56 = *(uint64_u *)(*(uint64_u *)(local_180 + 4448) + 56);
    sub_144e43930(v56, local_168);
    v57 = *(uint64_u *)local_168;
    v58 = *(uint64_u *)(*(uint64_u *)v56 + 56);
    if (v58 != (uint64_t)class_146535930__vf7) {
        v59 = ((fn_t)v58)(v56, v57, 1, 0, 0);
    } else {
        v59 = class_146535930__vf7((struct class_146535930 *)v56, v57, (v8 & 0xffffffffffffff00) | 1, 0, 0);
    }
    a3->f0x0_16 = 0;
    if (v7 != 0 && v53 != v55 && *(uint8_t *)(v7 + 48) == 2) {
        sub_144e43930(v55, local_168);
        VCALL(v55, 7)(v55, *(uint64_u *)local_168, 0, 0, 0,   &v60);
        v56 = (uint64_t)local_168;
    } else {
        v61 = v54->f0x0_64;
        v62 = *(uint64_u *)(v55->f0x0_64 + 56);
        if (__builtin_expect(!!(v62 != (uint64_t)class_14651ccc0__vf7), 0)) {
            ((fn_t)v62)(v55, v61, 0, 0, 0,   &v60);
        } else {
            local_1d8 = 0;
            ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf7)((struct class_14651ccc0 *)v55, v61, 0, 0,   &v60);
        }
    }
    a3->f0x4_32 = v60;
    a3->f0x8_16 = 0xffff;
    *(uint64_u *)local_d0 = 0;
    *(uint64_u *)&local_d0[8] = 0xffffffff00000000;
    *(uint16_u *)&local_d0[16] = 1;
    v63 = (uint32_t)sub_140441670(v55, v54->f0x0_64, local_d0);
    v64 = (uint8_t)sub_145275f20(v55->f0x8_64);
    if (__builtin_expect(!!((v64 & 4) != 0 || (v64 & 0x20) != 0), 1)) {
        v63 = 0;
    }
    v65 = *(uint64_u *)(v55->f0x0_64 + 176);
    if (v65 != (uint64_t)sub_14503f490) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v65))(v55)   != 0), 1)) {
            v66 = (uint16_t)sub_140193d70(v55, v54->f0x0_64, 0);
            if (v66 != 0xffff) {
                v67 = (struct s_145279a90_58 *)v55->f0x1a8_64;
                v68 = (void *)v67->f0x28_64;
                v69 = *(uint16_u *)(v68 + ((uint32_t)((uint64_t)v66 * 5) << 4) + 72);
                v70 = (uint8_t)v63 == 0;
                if (v70) {
                    v71 = sub_144ed86d0(local_1a8);
                    if ((uint8_t)v71 != 0) {
                        v72 = v67->f0xbc_f32;
                        v73 = (struct s_145279a90_59 *)((v71 & 0xffffffffffffff00) | (uint8_t)(v72 >= 0.0f));
                        if (v69 != -1) goto L_b84;
                        v74 = 0.0f;
                        v56 = (uint16_t)v69;
                        goto L_b150;
                    }
                }
                if (__builtin_expect(!!(v69 == -1), 1)) {
                    v63 = a3->f0x1_8 == 0 ? (uint32_t)(uint8_t)v63 : 1;
                    goto L_b94;
                }
                v73 = NULL;
            L_b84:
                v75 = (void *)v67->f0x20_64;
                v76 = v75 + (int64_t)v69 * 112;
                v77 = *(uint64_u *)v76;
                v78 = (((uint8_t)v77 >> 3) & 1) | a3->f0x0_8;
                a3->f0x0_8 = v78;
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v76 + 94),   &v79);
                if (__builtin_expect(!!(0.1f > as_f32((uint32_t)v79)), 0)) {
                    if (*(uint8_t *)(local_1a8 + 342) != 1) {
                        v80 = 0;
                    } else {
                        v81 = (void *)local_1a8;
                        v82 = *(uint8_t *)(v81 + 26);
                        v83 = v82 >> 5;
                        v54 = (struct s_145279a90_2 *)(((uint64_t)(uint32_t)((__clobbered_r11 & 0xffffffffffffff00) | v82) & 0xffffffffffffff00) | v83);
                        if ((v83 & ((*(uint8_t *)(v81 + 28) & 8) == 0)) != 0 || *(uint64_u *)(local_1a8 + 40) != 0) {
                            v80 = 0;
                        } else {
                            v80 = (v82 & 0x10) == 0;
                        }
                    }
                    v84 = v80 ^ 1;
                } else {
                    v84 = 0;
                }
                v85 = v78 | v84;
                a3->f0x0_8 = v85;
                if (v70) {
                    v86 = *(uint16_u *)(v76 + 102);
                    __unknown("unlifted vcvtph2ps",   v86,   &v87);
                    v88 = as_f32((uint32_t)v87) >= 0.0f;
                } else {
                    v88 = 0;
                }
                v89 = *(uint16_u *)(v76 + 26);
                v90 = *(uint16_u *)(v76 + 32);
                if (v89 >= v90) {
                    v91 = 0.0f;
                } else {
                    v92 = 0.0f;
                    v93 = v68 + ((uint32_t)((uint64_t)v89 * 5) << 4) + 44;
                    v94 = v90 - (uint64_t)v89;
                    do {
                        v91 = f32_fma(as_f32((uint32_t)v79), *(float_u *)v93, v92);
                        v92 = v91;
                        v93 = v93 + 80;
                        v94 = v94 - 1;
                    } while (v94 != 0);
                }
                if (v70) {
                    v95 = v77 & 0x8000;
                    v96 = (uint8_t)(uint64_t)v73 | v88;
                    v97 = v95 >> 15;
                    if (v69 < 1) {
                        v98 = (v97 & 1) != 0 ? (uint32_t)v85 : 0;
                        v99 = v85;
                    } else if (v95 == 0) {
                        v100 = v69;
                        for (;;) {
                            v101 = *(uint16_u *)(v75 + (uint64_t)v100 * 112 + 22);
                            if (v101 == -1) break;
                            v102 = (int64_t)v101 * 112;
                            v103 = *(uint8_t *)(v75 + v102 + 1) >> 7;
                            if (((v101 < 1) | v103) != 0) {
                                v104 = v103;
                                v98 = (v104 & 1) != 0 ? (uint32_t)v85 : 0;
                                v99 = v85;
                                goto L_b123;
                            }
                            v100 = v101;
                        }
                        v98 = 0;
                        v99 = v101;
                    } else {
                        v98 = (v97 & 1) != 0 ? (uint32_t)v85 : 0;
                        v99 = v85;
                    }
                L_b123:
                    a3->f0x1_8 = a3->f0x1_8 | (uint8_t)v98;
                    if (__builtin_expect(!!(v96 != 0), 0)) {
                        local_1a0 = (uint64_t)a3;
                        if (__builtin_expect(!!((local_1a9 & (v69 == 0)) != 0), 1)) {
                            local_194 = 0;
                            v105 = 0;
                            v106 = 0;
                            goto L_b127;
                        }
                        v107 = *(uint16_u *)(v76 + 40);
                        __unknown("unlifted vcvtph2ps",   v107,   &v108);
                        local_194 = ((uint64_t)v107 & 0xffffffffffffff00) | 1;
                        if ((f32_lessgreater(as_f32((uint32_t)v108), 0.0f) | f32_unordered(as_f32((uint32_t)v108), 0.0f)) == 0) {
                            v109 = (void *)local_1a8;
                            v110 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v109, 154))(v109, (uint16_t)v69, v98, v99));
                            if (v110 != 0.0f) {
                                *(uint8_t *)(local_1a0 + 1) = 1;
                            }
                        }
                        v105 = 0;
                        v106 = v69;
                        goto L_b127;
                    }
                }
                v105 = 0;
                v106 = v69;
                goto L_b93;
            }
            if ((uint8_t)v63 != 0) {
                v63 = a3->f0x1_8 == 0 ? (uint32_t)(uint8_t)v63 : 1;
                goto L_b94;
            }
            if ((uint8_t)sub_144ed86d0(local_1a8) == 0) {
                v63 = a3->f0x1_8 == 0 ? (uint32_t)(uint8_t)v63 : 1;
                goto L_b94;
            }
            v73 = *(ptr_u *)(local_1a8 + 424);
            v72 = v73->f0xbc_f32;
            v74 = 0.0f;
        L_b150:
            if (!(v72 >= v74)) {
                v63 = a3->f0x1_8 == 0 ? (uint32_t)(uint8_t)v63 : 1;
                goto L_b94;
            }
            v91 = a3->f0x4_f32;
            local_1a0 = (uint64_t)a3;
            local_194 = ((uint64_t)v73 & 0xffffffffffffff00) | 1;
            v105 = 1;
            v106 = 0xffff;
        L_b127:
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v111 = *(ptr_u *)(local_180 + 4488);
            if (v111 == NULL) {
                v111 = *(ptr_u *)&g_14a01fe40;
            }
            v112 = (void *)local_188;
            v113 = *(uint128_t *)(v111 + 80);
            v54 = (struct s_145279a90_2 *)local_1a8;
            v114 = *(uint128_t *)(v112 + 144);
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v115);
            local_f8 = v114;
            sub_14026e850(&local_e8, v54, *(uint64_u *)v112, &local_f8, (uint32_t)(uint16_t)v115 | 0x10000);
            v116 = *(uint128_t *)(v112 + 96);
            v117 = local_e8;
            v118 = v_shuffle32x4(v_fmul32x4(v113, v116), 0, 0, 1, 2, 7);
            v119 = v_shuffle32x4(v_fmul32x4(v117, v116), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
            v123 = as_f32((uint32_t)v122) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)));
            v124 = f32_max_x86(as_f32((uint32_t)(insert128(v122, as_u32(v123), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v123) / (1.0f / v91 + 1.0f / as_f32((uint32_t)v59));
            if (*(uint8_t *)local_1a0 != 0) {
                v125 = 3.4028235e38f;
            } else {
                v126 = (struct s_145279a90_71 *)local_180;
                local_108 = 0;
                local_118 = v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0);
                sub_14553f3b0(*(uint32_u *)(v126->f0x1160_64 + 156), v126->f0x11ae_16, &local_170);
                VCALL(v54, 115)(v54, local_168, *(uint64_u *)v112, local_170, &local_118, local_190, &local_108, 1, 0);
                v125 = *(float_u *)local_168;
            }
            v127 = *(float_u *)(v54->f0x1a8_64 + 188);
            v128 = !(v125 >= v127);
            if (__builtin_expect(!!(v127 >= 0.0f), 1)) {
                v129 = local_1a9 | v128;
                local_1a9 = v129;
                if (v129 == 0) {
                    a3 = (struct s_145279a90_2 *)local_1a0;
                    a3->f0x1_8 = 1;
                    goto L_b93;
                }
            }
            a3 = (struct s_145279a90_2 *)local_1a0;
            if ((a3->f0x1_8 & 1) == 0) {
                v130 = v_fsub32x4(v113, v117);
                v131 = (struct s_145279a90_75 *)local_180;
                v132 = (struct s_145279a90_76 *)local_188;
                v133 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 536);
                v134 = *(uint128_u *)((void *)v132 + 96) ^ u128(0x8000000080000000, 0x8000000080000000);
                v135 = v132->f0xc0_64;
                v136 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
                v137 = *(uint128_t *)((void *)v132 + 144);
                v138 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v139 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7)));
                v140 = as_f32(rsqrtss(as_u32(v139)));
                v141 = f32_fma(f32_fma(v140 * v140 * v139, -0.5f, 0.5f), v140, v140) * v139;
                v142 = -(int32_t)(1.1754944e-38f <= v139);
                sub_14540e280(*(uint32_u *)(v131->f0x1160_64 + 156), v131->f0x11ae_16, &local_178);
                v143 = local_178;
                *(uint64_u *)&local_168[8] = v143;
                *(uint64_u *)local_168 = v132->f0x0_64;
                v144 = (void *)local_1a8;
                *(float_u *)&local_168[16] = v124;
                *(float_u *)&local_168[20] = v125;
                *(uint32_u *)&local_168[24] = v142 & as_u32(v141);
                *(uint32_u *)&local_168[28] = 0;
                *(uint128_t *)&local_168[32] = v137;
                *(uint128_t *)&local_168[48] = v134;
                *(uint64_u *)&local_168[64] = v135;
                *(uint64_u *)&local_168[72] = v133;
                v145 = VCALL(v144, 98)(v144, local_168, 0);
                if (((uint8_t)local_194 & (uint8_t)v145) != 1) {
                    v54 = a3;
                } else {
                    a3->f0x1_8 = 1;
                    v54 = a3;
                }
            }
        L_b93:
            v146 = a3->f0x1_8;
            v63 = v146 == 0 ? (uint32_t)(uint8_t)v63 : 1;
            if (((v146 ^ 1) | v105) == 0) {
                a3->f0x8_16 = v106;
                v63 = (v63 & 0xffffffffffffff00) | 1;
                goto L_b95;
            }
        L_b94:
            if ((uint8_t)v63 == 0) {
                a3->f0x4_32 = 0x7f7fffff;
            }
        L_b95:
            v55 = (struct s_145279a90_43 *)local_1a8;
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v147 = *(ptr_u *)(local_180 + 4488);
            if (v147 == NULL) {
                v147 = *(ptr_u *)&g_14a01fe40;
            }
            v148 = *(uint128_t *)(v147 + 80);
            v149 = v_shuffle32x4(v_fmul32x4(v148, v148), 0, 0, 1, 2, 7);
            v150 = v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7))) > 25.0f) {
                v151 = (struct s_145279a90_62 *)v55->f0x170_64;
                if (v151 != NULL) {
                    if (0.5f > as_f32((uint32_t)sub_1404434b0(v151->f0x500_32))) {
                        if (200.0f > a3->f0x4_f32) {
                            a3->f0x0_8 = 1;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)v63 == 0) {
        return v63;
    }
    v152 = v55->f0x155_8;
    v153 = (v152 & 0xfb) == 8;
    sub_1402c5300(local_168, local_190);
    v154 = *(uint64_u *)local_168;
    if ((uint32_t)v154 == 0) {
        if (v152 == 13 || a3->f0x0_8 != 0) {
            return v63;
        }
        v155 = a3->f0x4_f32;
        return (uint64_t)(v155 / (v155 + as_f32((uint32_t)v59)) >= *(float_u *)(g_14615d778 + ((uint64_t)v153 << 2)) ? 0 : (uint32_t)(uint8_t)v63);
    }
    v156 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v154 << 4);
    if (*(uint16_u *)(v156 + 8) != (uint16_t)(v154 >> 16)) {
        if (v152 == 13 || a3->f0x0_8 != 0) {
            return v63;
        }
        v155 = a3->f0x4_f32;
        return (uint64_t)(v155 / (v155 + as_f32((uint32_t)v59)) >= *(float_u *)(g_14615d778 + ((uint64_t)v153 << 2)) ? 0 : (uint32_t)(uint8_t)v63);
    }
    v157 = *(ptr_u *)v156;
    if (__builtin_expect(!!((uint64_t)v157 != local_1a8), 0)) {
        if (v152 == 13 || a3->f0x0_8 != 0) {
            return v63;
        }
        v155 = a3->f0x4_f32;
        return (uint64_t)(v155 / (v155 + as_f32((uint32_t)v59)) >= *(float_u *)(g_14615d778 + ((uint64_t)v153 << 2)) ? 0 : (uint32_t)(uint8_t)v63);
    }
    v158 = (struct s_145279a90_65 *)v157->f0x20_64;
    if (v158 == NULL) {
        v159 = 255;
    } else if ((v158->f0x26e_8 & 2) != 0) {
        v160 = sub_145022fb0(v158, v154);
        v159 = v160;
        if (__builtin_expect(!!((uint8_t)v160 == 255), 0)) {
            v159 = 255;
        }
    } else {
        v159 = 255;
    }
    v161 = *(uint64_u *)local_188;
    v162 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v163 = (void *)v162 + ((uint32_t)(uint16_t)v161 << 4);
    if (*(uint16_u *)(v163 + 8) == (uint16_t)(v161 >> 16)) {
        v162 = *(ptr_u *)v163;
        if (v162 != NULL) {
            v164 = (struct s_145279a90_68 *)v162->f0x20_64;
            if (v164 != NULL && (v164->f0x26e_8 & 2) != 0) {
                v162 = (struct s_145279a90_67 *)sub_145022fb0(v164, v161);
                if ((uint8_t)(uint64_t)v162 != 255) {
                    v63 = (uint8_t)(uint64_t)v162 == 255 ? 0 : ((uint8_t)(uint64_t)v162 == v159 ? 0 : (uint32_t)(uint8_t)v63);
                    if (v152 == 13 || a3->f0x0_8 != 0) {
                        return v63;
                    }
                    v155 = a3->f0x4_f32;
                    return (uint64_t)(v155 / (v155 + as_f32((uint32_t)v59)) >= *(float_u *)(g_14615d778 + ((uint64_t)v153 << 2)) ? 0 : (uint32_t)(uint8_t)v63);
                }
            }
        }
    }
    v162 = (struct s_145279a90_67 *)(((uint64_t)v162 & 0xffffffffffffff00) | 255);
    v63 = (uint8_t)(uint64_t)v162 == 255 ? 0 : ((uint8_t)(uint64_t)v162 == v159 ? 0 : (uint32_t)(uint8_t)v63);
    if (v152 == 13 || a3->f0x0_8 != 0) {
        return v63;
    }
    v155 = a3->f0x4_f32;
    return (uint64_t)(v155 / (v155 + as_f32((uint32_t)v59)) >= *(float_u *)(g_14615d778 + ((uint64_t)v153 << 2)) ? 0 : (uint32_t)(uint8_t)v63);
}
