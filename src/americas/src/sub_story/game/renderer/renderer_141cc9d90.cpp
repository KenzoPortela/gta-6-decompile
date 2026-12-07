#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc9d90.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1402396c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c1be0.h"
#include "americas/src/sub_story/game/peds/peds_141aafb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/animation/animation_141ccaa90.h"
#include "americas/src/sub_story/game/animation/animation_14212d870.h"
#include "americas/src/sub_story/game/animation/animation_14490ce70.h"
#include "americas/src/sub_story/game/animation/animation_144911480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146697e90::vf3()
{
    struct s_144f62a80_2 *v1;
    void *v2, *v8, *v32, *v45;
    struct s_141cc9d90_34 *v3;
    struct s_14003bdc0_0 *v4;
    struct s_141cc9d90_35 *v5;
    uint64_t v6, v30, v35, v44;
    uint128_t v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    struct s_141cc9d90_39 *v10;
    uint32_t v29, v37, v38, v40, v41, v43;
    struct s_141cc9d90_40 *v31;
    struct s_141cc9d90_42 *v33;
    struct s_141cc9d90_43 *v34;
    struct s_141cc9d90_44 *v36;
    struct s_141cc9d90_45 *v39;
    struct class_1463ce850 *v42;
    uint128_t local_3c38;
    uint8_t local_3c28[48];
    uint8_t local_3be8[12];
    uint8_t local_3bd8[15192];

    __chkstk();
    this->f0x564_32 = 0;
    *(uint64_u *)&local_3bd8[15184] = 0;
    v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v2 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3bd8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1, 0);
    v3 = ((struct s_141cc9d90_34 *)(*(ptr_u *)&local_3bd8[15184]));
    v4 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(this->f0x10_64)));
    v5 = (struct s_141cc9d90_35 *)this->f0x20_64;
    *(uint64_u *)(((char *)((void *)this)) + 1332) = 0x80000000;
    *(uint64_u *)(((char *)((void *)this)) + 1340) = 0x80000000;
    v6 = this->f0x568_64;
    v7 = -((uint32_t)v6 & 1);
    this->f0x568_64 = ((uint128_t)v6 & 0xfff7ffffffffbfff) | (v_shuffle32x4(v7, v7, 0, 0, 0, 0) & 0x8000000004000);
    v8 = *(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 144);
    if (v8 != NULL) {
        if ((uint8_t)sub_141cca340(this, ((struct s_1418c1be0_1 *)(local_3bd8)), ((struct s_141cca340_2 *)(((char *)(v8)) + 784))) != 0) goto L_b5;
    }
    VCALL(v3, 22)(v3, &local_3c38);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8)))) + 123) != 1) {
        v9 = local_3c38;
    } else {
        v10 = (struct s_141cc9d90_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(v3->f0x3b30_64 + 8))));
        v11 = v10->f0x40_32;
        v12 = v10->f0x44_32;
        v13 = v10->f0x48_32;
        VCALL(v3, 17)(v3, local_3c28);
        v14 = *(uint128_t *)local_3c28;
        v15 = *(uint128_t *)&local_3c28[32];
        v16 = *(uint128_t *)&local_3c28[16];
        v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), local_3c38);
    }
    VCALL(v3, 17)(v3, local_3c28);
    v19 = (uint32_t)v9;
    v20 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
    v21 = v_shuffle32x4(v_fmuladd32x4(v20, *(uint128_u *)&local_3c28[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_3c28[16], v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)local_3c28))), 0, 0, 1, 6, 3);
    VCALL(v3, 60)(v3, local_3be8, v20);
    v22 = *(uint32_u *)local_3be8;
    v23 = *(uint32_u *)&local_3be8[4];
    v24 = *(uint32_u *)&local_3be8[8];
    VCALL(v3, 17)(v3, local_3c28);
    v25 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    *(uint128_t *)(((char *)((void *)this)) + 1248) = v_select32x4(v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v27), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v21), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_3c28[32], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)&local_3c28[16], v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_3c28))));
    this->f0x4f0_32 = 0x3f800000;
    this->f0x574_8 = v5->f0x9d1_8;
L_b5:
    this->f0x54c_32 = v5->f0x778_32;
    this->f0x550_32 = 0;
    v29 = this->f0x568_32;
    if ((v29 >> 12) & 1) {
        v30 = 0x430951c1;
    } else if (this->f0x574_8 == 0) {
        this->f0x568_32 = v29 | 0x80;
        v30 = 0x528e5709;
    } else {
        v30 = 0x56911e67;
    }
    this->f0x55c_32 = 0x42d20000;
    v31 = (struct s_141cc9d90_40 *)sub_141ae9450(0x628cb55f, v30);
    if (v31 != NULL) {
        sub_14003bd80(v4, 0x25443e2d, ((struct class_14667eb80 *)(v31)));
        this->f0x55c_32 = v31->f0x7c_32;
    }
    v32 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v33 = (struct s_141cc9d90_42 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint8_t *)(((char *)(v32)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    v34 = (struct s_141cc9d90_43 *)v33->f0x80_64;
    if (v34 == NULL) {
        v35 = 0;
    } else {
        v35 = sub_141cca2b0(((struct s_140007210_32 *)(v34->f0x1e0_64)), v34->f0x21c_32);
    }
    sub_141ccaa90(this, ((struct s_1418c1be0_1 *)(local_3bd8)), v5->f0x24_8, (uint8_t)v35);
    sub_1407674c0(((struct s_1407674c0_0 *)(local_3c28)), ((struct s_140481920_32 *)(v5->f0x9b0_64)));
    v36 = (struct s_141cc9d90_44 *)this->f0x3d0_64;
    if (v36 != NULL) {
        v37 = atomic_add32((uint64_t)&v36->f0x8_32, 0xffffffff);
        if (v37 == 1) {
            VCALL(v36, 1)(v36);
            v38 = atomic_add32((uint64_t)&v36->f0xc_32, 0xffffffff);
            if (v38 == 1) {
                VCALL(v36, 2)(v36);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 968) = *(uint128_t *)local_3c28;
    sub_1407674c0(((struct s_1407674c0_0 *)(local_3c28)), ((struct s_140481920_32 *)(v5->f0x9c0_64)));
    v39 = (struct s_141cc9d90_45 *)this->f0x3e0_64;
    if (v39 != NULL) {
        v40 = atomic_add32((uint64_t)&v39->f0x8_32, 0xffffffff);
        if (v40 == 1) {
            VCALL(v39, 1)(v39);
            v41 = atomic_add32((uint64_t)&v39->f0xc_32, 0xffffffff);
            if (v41 == 1) {
                VCALL(v39, 2)(v39);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 984) = *(uint128_t *)local_3c28;
    v42 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v43 = (uint32_t)((uint8_t (*)(FD_ANYARGS))v42->vt->vf52)(v42)   ^ 7;
    sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x7739b080, v43);
    v44 = sub_141346f70(((struct s_14010ab40_32 *)(this->f0x28_64)), 0x2e26be8c, v43);
    v45 = *(ptr_u *)&local_3bd8[15184];
    if (v45 != NULL) {
        v44 = VCALL(v45, 0)(v45, 0);
    }
    return v44;
}

int32_t sub_141cca2b0(struct s_141cca2b0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141cca2f0_0 *v2, *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40);
    v2 = (struct s_141cca2f0_0 *)sub_14536b330(((void *)(v1)), a2);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_141cca2f0_0 *)sub_141cca2f0(v2, ((void *)(a1->f0x8_64)));
        v1 = __clobbered_rcx;
    }
    return (v1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_141cca2f0(struct s_141cca2f0_0 *a1, void *a2)
{
    void *v1;
    struct s_141cca2f0_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_141cca2f0_32 *)sub_14069fdd0(a1->f0xc_32, ((void *)(a1->f0x10_64)), ((uint64_t)(a2)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v2->f0x8_8 & 4) >> 2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

int8_t sub_141cca340(struct class_146697e90 *a1, struct s_141cca340_1 *a2, struct s_141cca340_2 *a3)
{
    uint32_t v1, v54, v56, v57, v58;
    uint64_t v2, v14, v31, v81;
    void *v3, *v7, *v46, *v59;
    uint16_t v4;
    struct s_141cca340_32 *v5;
    struct s_141cca340_33 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48,
        v49, v50, v51, v52, v53, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80;
    struct s_1402396c0_1 *v33;
    float v55;
    uint8_t v82;
    uint8_t local_1e8[64];
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[12];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[12];
    uint8_t local_148[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a3->f0x20_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = a3->f0x24_16;
    if (v4 != 0xfffe) {
        if ((uint16_t)sub_1403dc2f0(v3, v4) == 0xffff) {
            return 0;
        }
    }
    v5 = (struct s_141cca340_32 *)a2->f0x3b50_64;
    v6 = (struct s_141cca340_33 *)a1->f0x20_64;
    v7 = ((char *)((void *)a1)) + 1008;
    local_f8 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    local_108 = *(uint128_t *)a3;
    sub_144910f70(((struct s_141aafb00_0 *)(v7)), a3->f0x28_64, &local_108, &local_f8, 1);
    a1->f0x90_64 = a3->f0x20_64;
    sub_141aafb00(((struct s_141aafb00_0 *)(v7)), &local_118);
    v8 = local_118;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    VCALL(v5, 19)(v5, &local_128, 1);
    v10 = local_128;
    VCALL(v5, 17)(v5, local_1e8);
    v11 = *(uint128_t *)&local_1e8[16];
    v12 = *(uint128_t *)&local_1e8[32];
    v13 = *(uint128_t *)&local_1e8[48];
    v14 = a3->f0x28_64;
    v15 = v_fmul32x4(v10, v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v11, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    v16 = (uint32_t)v15;
    v17 = v_fmuladd32x4(v12, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_1e8, v13)));
    v18 = v_shuffle32x4(v17, v13, 0, 1, 2, 7);
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fround_rtz32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19)));
    v21 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v8), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v23, v23, 1, 3), v_fneg32x4(v22))), 0, 0, 1, 6, 3);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28);
    v30 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27), v_fmul32x4(v29, v24), 0x3f800000);
    v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
    if (*(uint16_u *)(v31 + 8) != (uint16_t)(v14 >> 16)) {
        v32 = 0;
    } else {
        v33 = ((struct s_14002cd70_0 *)(*(ptr_u *)v31));
        if (v33 == NULL) {
            v32 = 0;
        } else {
            v34 = *(uint128_t *)a3;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v35);
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_138 = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v34);
            sub_1402396c0(local_1e8, v33, v14, &local_138, (uint32_t)(uint16_t)v35 | 0x10000);
            v32 = *(uint128_t *)local_1e8;
        }
    }
    VCALL(v5, 22)(v5, local_148);
    v37 = *(uint32_u *)local_148;
    v38 = *(uint32_u *)&local_148[4];
    v39 = *(uint32_u *)&local_148[8];
    VCALL(v5, 17)(v5, local_1e8);
    v40 = v_fadd32x4(v32, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0)), *(uint128_u *)&local_1e8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)&local_1e8[16], v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)local_1e8)))));
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v43, v_fmul32x4(v44, v44)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44);
    a1->f0x4f0_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)) & as_u32(as_f32((uint32_t)v45) * as_f32((uint32_t)v43));
    v46 = ((char *)((void *)a1)) + 1248;
    *(uint128_t *)v46 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v43) & v_fmul32x4(v45, v40);
    VCALL(v5, 60)(v5, local_158);
    v47 = *(uint32_u *)local_158;
    v48 = *(uint32_u *)&local_158[4];
    v49 = *(uint32_u *)&local_158[8];
    VCALL(v5, 17)(v5, local_1e8);
    v50 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)&local_1e8[32], v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_1e8[16], v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)local_1e8))), *(uint128_u *)v46), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
    v53 = v_fmul32x4(v40, v52);
    a1->f0x568_32 = (a1->f0x568_32 & 0xffffffbf) | ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) > 0.2f) << 6);
    a1->f0x574_8 = v6->f0x990_f32 > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if ((uint8_t)sub_14526cbc0(((void *)(a2->f0x3b50_64))) == 0 || !(as_f32((uint32_t)v43) > v6->f0x9ec_f32) || v6->f0x9d2_8 != 0) {
        v54 = a1->f0x568_32 & 0xffffefff;
    } else {
        v55 = as_f32((uint32_t)v29) * as_f32((uint32_t)v27);
        v56 = -(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27));
        v57 = v6->f0x9f0_32;
        v58 = v6->f0x9f4_32;
        v59 = ((char *)((void *)a1)) + 1312;
        VCALL(v5, 17)(v5, local_1e8);
        v60 = *(uint128_t *)local_1e8;
        v61 = *(uint128_t *)&local_1e8[32];
        v62 = *(uint128_t *)&local_1e8[16];
        v63 = v_shuffle32x4(v60, v61, 0, 4, 1, 5);
        v64 = v_shuffle32x4(v62, 0, 0, 4, 1, 5);
        v65 = (uint32_t)v40;
        local_168 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v60, v61, 2, 6, 3, 7), v_shuffle32x4(v62, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v63, v64, 2, 6, 3, 7), v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v64, 0, 4, 1, 5), v_shuffle32x4(v65, v65, 0, 0, 0, 0))));
        sub_144911480(((struct s_141aafb00_0 *)(v7)), local_188);
        v66 = *(uint32_u *)local_188;
        v67 = *(uint32_u *)&local_188[4];
        v68 = *(uint32_u *)&local_188[8];
        VCALL(v5, 17)(v5, local_1e8);
        v69 = *(uint128_t *)&local_1e8[16];
        v70 = *(uint128_t *)local_1e8;
        v71 = *(uint128_t *)&local_1e8[32];
        v72 = v_shuffle32x4(v70, v71, 0, 4, 1, 5);
        v73 = v_shuffle32x4(v69, 0, 0, 4, 1, 5);
        v74 = v_fmuladd32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v70, v71, 2, 6, 3, 7), v_shuffle32x4(v69, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v72, v73, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v72, v73, 0, 4, 1, 5))));
        local_178 = v74;
        VCALL(v5, 17)(v5, local_1e8, v74, v72);
        v75 = *(uint128_t *)&local_1e8[16];
        v76 = *(uint128_t *)local_1e8;
        v77 = *(uint128_t *)&local_1e8[32];
        v78 = v_shuffle32x4(v76, v77, 0, 4, 1, 5);
        v79 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
        v80 = (uint32_t)v30;
        local_198 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v76, v77, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v78, v79, 2, 6, 3, 7), v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v78, v79, 0, 4, 1, 5), v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
        sub_1415d4170(v5, local_1a8);
        v81 = sub_14212d870(local_1a8, &local_198, &local_178, &local_168, v56 & as_u32(v55), v57, v58, ((uint64_t)(v59)));
        v54 = (a1->f0x568_32 & 0xffffefff) | ((uint32_t)(uint8_t)v81 << 12);
    }
    a1->f0x568_32 = v54;
    v82 = 1;
    if (!(1.0f > a1->f0x4f0_f32)) {
        return v82;
    }
    *(uint128_t *)v46 = v52;
    return v82;
}
