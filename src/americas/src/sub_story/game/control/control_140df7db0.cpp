#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a18f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/camera/camera_1406b7620.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fd460.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/game/control/control_140bb7cd0.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/physics/physics_14123ecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141424f50.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_1420b9b30.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/weapons/weapons_144234ca0.h"
#include "americas/src/sub_story/game/weapons/weapons_144234cf0.h"
#include "americas/src/sub_story/game/weapons/weapons_144234d40.h"
#include "americas/src/sub_story/game/weapons/weapons_144235100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_1453159d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

uint64_t class_1465bdf50::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1451cd980() != 0), 0)) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || v2 != 0), 0)) {
        if ((uint32_t)v3 != 2) {
            sub_140df7e60(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_140df7e60(struct class_1465bdf50 *a1)
{
    uint32_t v1, v11, v17;
    struct s_140df7e60_32 *v2;
    uint64_t v3, v6, v16, v83;
    bool v4;
    uint8_t v5, v7, v8, v9;
    struct s_140df7e60_33 *v10;
    void *v12, *v14, *v15, *v20, *v24, *v26, *v28, *v61, *v74;
    uint128_t v13, v18, v19, v21, v22, v23, v25, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v46, v56, v58, v59, v60, v62, v63, v64, v68, v69, v71, v72, v73,
        v75, v76, v77, v81, v82;
    float v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v65, v66, v67, v70, v78, v79, v80;
    uint8_t local_a9[1];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (v1 == 2) {
            return;
        }
    } else {
        v2 = (struct s_140df7e60_32 *)sub_14520d610();
        v3 = ((uint64_t)(sub_140df8510(((struct class_1466468f0 *)(a1->f0x48_64)), local_a9)));
        v4 = v2 == NULL;
        if (v4) {
            v5 = 0;
        } else {
            v5 = (v2->f0xed_8 & 0x10) >> 4;
        }
        if (v3 != 0) {
            v6 = a1->f0x78_64;
            v7 = v6 != v3;
            if (v6 != 0 && (v5 | v7) == 0) goto L_b6;
        }
        sub_140df9860(a1);
        sub_140df9920(a1);
    L_b6:
        if (!v4) {
            if (*(uint32_u *)(a1->f0x48_64 + 28) == 2) {
                v8 = a1->f0x342_8;
                v9 = v8;
                if (v8 == 0) {
                    v10 = (struct s_140df7e60_33 *)sub_144dd7540(v2->f0x9c_32);
                    if (v10 != NULL) {
                        v11 = v10->f0x550_32 & 0x100000;
                        a1->f0x342_8 = (uint8_t)(v11 >> 20);
                        if (v11 == 0) {
                            v9 = v11 >> 20;
                        } else {
                            v12 = ((char *)((void *)v2)) + 112;
                            v13 = *(uint128_t *)v12;
                            *(uint128_t *)(((char *)((void *)a1)) + 640) = *(uint128_t *)(((char *)((void *)a1)) + 624);
                            local_78 = v13;
                            sub_144234ca0(&local_a8, &local_78, v2);
                            v14 = ((char *)((void *)a1)) + 656;
                            v15 = (void *)a1->f0x240_64;
                            *(uint128_t *)v14 = local_a8;
                            v16 = a1->f0x48_64 + 60;
                            v17 = *(uint32_u *)v16;
                            a1->f0x180_32 = v17;
                            a1->f0x170_32 = 0;
                            a1->f0x178_32 = 0x3f800000;
                            v18 = *(uint128_t *)v14;
                            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v20 = ((char *)(v15)) + 112;
                            v21 = *(uint128_t *)v20;
                            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v23 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v19, v19, 1, 3), v18), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v22, v22, 1, 3), v_fneg32x4(v21)));
                            v24 = ((char *)(v15)) + 64;
                            v25 = v_fmul32x4(v23, *(uint128_u *)v24);
                            v26 = ((char *)(v15)) + 80;
                            v27 = v_fmul32x4(v23, *(uint128_u *)v26);
                            v28 = ((char *)(v15)) + 96;
                            v29 = v_fmul32x4(v23, *(uint128_u *)v28);
                            a1->f0x1d0_32 = v17;
                            *(uint128_t *)(((char *)((void *)a1)) + 400) = *(uint128_t *)(((char *)((void *)a1)) + 592);
                            v30 = v_shuffle32x4(v25, 0, 0, 1, 2, 7);
                            v31 = v_shuffle32x4(v27, 0, 0, 1, 2, 7);
                            v32 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
                            v33 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                            v34 = v_fadd32x4(v_shuffle32x4(v30, v31, 0, 2, 4, 6), v_shuffle32x4(v30, v31, 1, 3, 5, 7));
                            *(uint128_t *)(((char *)((void *)a1)) + 432) = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
                            v35 = *(uint128_t *)v12;
                            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v37 = *(uint128_t *)v20;
                            v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v39 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v38, v38, 1, 3), v_fneg32x4(v37)));
                            v40 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)v24), 0, 0, 1, 2, 7);
                            v41 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)v26), 0, 0, 1, 2, 7);
                            v42 = v_shuffle32x4(v_fmul32x4(v39, *(uint128_u *)v28), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
                            v44 = v_fadd32x4(v_shuffle32x4(v40, v41, 0, 2, 4, 6), v_shuffle32x4(v40, v41, 1, 3, 5, 7));
                            a1->f0x220_32 = *(uint32_u *)v16;
                            *(uint128_t *)(((char *)((void *)a1)) + 480) = *(uint128_t *)(((char *)((void *)a1)) + 672);
                            *(uint128_t *)(((char *)((void *)a1)) + 512) = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
                            v9 = a1->f0x342_8;
                        }
                    }
                }
                if ((v9 & 1) != 0) {
                    v45 = a1->f0x180_f32;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v45) ^ 0x80000000), v45)) {
                        v46 = a1->f0x178_32;
                        v47 = a1->f0x17c_f32;
                    } else {
                        v48 = *(float_u *)&g_14a958364;
                        v49 = a1->f0x178_f32;
                        v50 = a1->f0x174_f32;
                        v51 = a1->f0x170_f32;
                        v52 = f32_fma(v45 * (v48 + v48), a1->f0x184_f32, 1.0f);
                        v53 = v45 * v45 * v48;
                        v54 = v53 * v48;
                        v55 = 1.0f / (v52 + v54);
                        v46 = (uint128_t)as_u32(f32_fma(v51, v52, f32_fma(v50, v48, v54 * v49)) * v55);
                        v47 = v55 * f32_fma(v53, v49 - v51, v50);
                    }
                    a1->f0x170_32 = v46;
                    a1->f0x174_f32 = v47;
                    v56 = *(uint128_t *)(((char *)((void *)a1)) + 640);
                    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 656);
                    local_88 = v56;
                    sub_1406b76f0(&local_a8, v46, &local_88, &local_98);
                    *(uint128_t *)(((char *)((void *)a1)) + 624) = local_a8;
                    v57 = a1->f0x1d0_f32;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v57) ^ 0x80000000), v57)) {
                        v58 = *(uint128_t *)(((char *)((void *)a1)) + 432);
                        *(uint128_t *)(((char *)((void *)a1)) + 416) = *(uint128_t *)(((char *)((void *)a1)) + 448);
                    } else {
                        v59 = *(uint32_u *)&g_14a958364;
                        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
                        v61 = ((char *)((void *)a1)) + 416;
                        v62 = *(uint128_t *)v61;
                        v63 = *(uint128_t *)(((char *)((void *)a1)) + 432);
                        v64 = *(uint128_t *)(((char *)((void *)a1)) + 400);
                        v65 = f32_fma(v57 * (as_f32((uint32_t)v60) + as_f32((uint32_t)v60)), a1->f0x1d4_f32, 1.0f);
                        v66 = v57 * v57 * as_f32((uint32_t)v60);
                        v67 = v66 * as_f32((uint32_t)v60);
                        v68 = (uint128_t)as_u32(1.0f / (v67 + v65));
                        v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                        *(uint128_t *)v61 = v_fmul32x4(v69, v_fmuladd32x4(v_fsub32x4(v63, v64), v_shuffle32x4((uint128_t)as_u32(v66), (uint128_t)as_u32(v66), 0, 0, 0, 0), v62));
                        v58 = v_fmul32x4(v_fmuladd32x4(v64, v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0), v_fmul32x4(v62, v60))), v69);
                    }
                    *(uint128_t *)(((char *)((void *)a1)) + 400) = v58;
                    *(uint128_t *)(((char *)((void *)a1)) + 592) = v58;
                    v70 = a1->f0x220_f32;
                    if (1e-6f >= f32_max_x86(as_f32(as_u32(v70) ^ 0x80000000), v70)) {
                        v71 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)(((char *)((void *)a1)) + 528);
                    } else {
                        v72 = *(uint32_u *)&g_14a958364;
                        v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                        v74 = ((char *)((void *)a1)) + 496;
                        v75 = *(uint128_t *)v74;
                        v76 = *(uint128_t *)(((char *)((void *)a1)) + 512);
                        v77 = *(uint128_t *)(((char *)((void *)a1)) + 480);
                        v78 = f32_fma(v70 * (as_f32((uint32_t)v73) + as_f32((uint32_t)v73)), a1->f0x224_f32, 1.0f);
                        v79 = v70 * v70 * as_f32((uint32_t)v73);
                        v80 = v79 * as_f32((uint32_t)v73);
                        v81 = (uint128_t)as_u32(1.0f / (v78 + v80));
                        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                        *(uint128_t *)v74 = v_fmul32x4(v82, v_fmuladd32x4(v_fsub32x4(v76, v77), v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0), v75));
                        v71 = v_fmul32x4(v_fmuladd32x4(v77, v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0), v_fmuladd32x4(v76, v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0), v_fmul32x4(v75, v73))), v82);
                    }
                    *(uint128_t *)(((char *)((void *)a1)) + 480) = v71;
                    *(uint128_t *)(((char *)((void *)a1)) + 672) = v71;
                }
            }
        }
    }
    if (a1->f0x78_64 != 0) {
        if (__builtin_expect(!!(a1->f0x340_8 == 0), 1)) {
            if ((uint8_t)sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), *(uint32_u *)(a1->f0x48_64 + 56)) != 0) goto L_b12;
        }
        sub_140df89c0(a1);
        sub_140df8490(a1);
    }
L_b12:
    if (__builtin_expect(!!(a1->f0x30_32 != 1), 1)) {
        a1->f0x340_8 = 0;
        return;
    }
    v83 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 5, ((char *)((void *)a1)) + 128);
    if (*(uint8_t *)(a1->f0x48_64 + 40) == 1) {
        if ((uint8_t)v83 != 0) {
            a1->f0x340_8 = 0;
            return;
        }
        v83 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 39, ((char *)((void *)a1)) + 240);
    }
    if ((uint8_t)v83 == 0) {
        sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 568)), 0);
        a1->f0x30_32 = 2;
    }
    a1->f0x340_8 = 0;
    return;
}

void sub_140df8490(struct class_1465bdf50 *a1)
{
    struct class_1466468f0 *v1;
    uint128_t local_28;

    v1 = (struct class_1466468f0 *)a1->f0x48_64;
    if ((uint8_t)sub_140df8500(v1) != 0) {
        if ((uint8_t)sub_140df8690(a1, ((uint64_t)(&local_28))) != 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 208) = local_28;
            a1->f0xe0_8 = 1;
            *(uint128_t *)(((char *)((void *)a1)) + 704) = local_28;
        }
        v1 = (struct class_1466468f0 *)a1->f0x48_64;
    }
    if (__builtin_expect(!!(v1->f0x28_8 == 1), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 272) = *(uint128_t *)(((char *)((void *)a1)) + 208);
    }
    return;
}

int8_t sub_140df8500(struct class_1466468f0 *a1)
{
    return a1->f0xc_32 != 2;
}

void *sub_140df8510(struct class_1466468f0 *a1, void *a2)
{
    void *v1;
    struct s_140df8510_32 *v2;
    uint32_t v3, v4;
    struct s_140df8510_33 *v5;
    struct s_140df8510_36 *v6;
    struct s_140df8510_37 *v7;
    struct s_140df8510_38 *v8;
    struct s_140df8510_39 *v9;
    struct s_140df8510_40 *v10;
    struct s_140df8510_34 *v11;
    struct s_140df8510_35 *v12;
    uint64_t v13;

    v1 = (void *)sub_14520d610();
    v2 = (struct s_140df8510_32 *)sub_1402a18f0();
    v3 = a1->f0x1c_32;
    if (__builtin_expect(!!(v3 > 2), 0)) {
        if (__builtin_expect(!!(v3 > 10), 0)) {
            return NULL;
        }
        v4 = v3 & 0x1f;
        if (__builtin_expect(!!(lshr32(152, v4) & 1), 1)) {
            v5 = (struct s_140df8510_33 *)sub_145073c10();
            if (__builtin_expect(!!(v5->f0xbfc_16 == 0), 1)) {
                return sub_144f96b80();
            }
            if (v5->f0xc08_64 == 0) {
                return sub_144f96b80();
            }
            v6 = (struct s_140df8510_36 *)sub_145073c10();
            if (v6->f0xbfc_16 == 0) {
                v7 = NULL;
            } else {
                v7 = (struct s_140df8510_37 *)v6->f0xc08_64;
            }
            v8 = (struct s_140df8510_38 *)sub_144dd7540(v7->f0x9c_32);
            if (v8 != NULL) {
                v1 = (void *)v8->f0x898_64;
                if (v1 != NULL) {
                    *(uint8_t *)a2 = 1;
                    return v1;
                }
            }
            if ((v2->f0x5c_8 & 6) != 0 || (v2->f0x5d_8 & 0x20) == 0) {
                return sub_144f96b80();
            }
            v9 = (struct s_140df8510_39 *)v2->f0x30_64;
            if (v9 != NULL) {
                v10 = (struct s_140df8510_40 *)sub_144dd7540(v9->f0x9c_32);
                if (v10 != NULL) {
                    v1 = (void *)v10->f0x898_64;
                    if (v1 != NULL) {
                        return v1;
                    }
                }
            }
            return sub_144f96b80();
        }
        if (!(lshr32(1632, v4) & 1)) {
            if (v3 != 8) {
                return NULL;
            }
            v11 = (struct s_140df8510_34 *)sub_145073c10();
            if (v11->f0xbfc_16 == 0) {
                return NULL;
            }
            if (v11->f0xc08_64 == 0) {
                return NULL;
            }
            *(uint8_t *)a2 = 1;
            v12 = (struct s_140df8510_35 *)sub_145073c10();
            if (v12->f0xbfc_16 == 0) {
                return NULL;
            }
            return (void *)v12->f0xc08_64;
        }
    }
    if (__builtin_expect(!!((v2->f0x5c_8 & 6) == 0), 0)) {
        if ((v2->f0x5d_8 & 0x20) == 0) {
            return v1;
        }
        v13 = v2->f0x30_64;
        v1 = (void *)(v13 != 0 ? v13 : (uint64_t)v1);
    }
    return v1;
}

int32_t sub_140df8690(struct class_1465bdf50 *a1, uint64_t a2)
{
    uint64_t v1, v12, v13, v14;
    struct s_140df8690_32 *v2;
    uint32_t v3, v4;
    uint128_t v5, v7, v9, v10, v11, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v30, v31,
        v32, v33, v34;
    uint8_t v6;
    void *v8;
    struct class_1466468f0 *v16;
    v256_t v28;
    struct s_140df8690_33 *v29;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = sub_140aa68b0();
    v2 = (struct s_140df8690_32 *)sub_14520d610();
    v3 = *(uint32_u *)(a1->f0x48_64 + 32);
    if (__builtin_expect(!!(v3 > 6), 0)) {
        v4 = 0;
    } else {
        switch ((uint64_t)v3) {
        case 0:
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 688);
            return (v1 & 0xffffffffffffff00) | 1;
        case 1:
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v4 = (v1 & 0xffffffffffffff00) | 1;
            *(uint128_t *)a2 = v5;
            v6 = 0;
            goto L_b16;
        case 2:
            if ((uint8_t)sub_140aa68c0(((void *)(v1)), 4, ((void *)(a2))) == 0) {
                sub_1453e9f50();
                v7 = *(uint128_t *)&g_1498c13b0;
                v8 = ((char *)((void *)a1)) + 704;
                v9 = *(uint128_t *)v8;
                if (((uint8_t)((v_eq32x4(v7, v9) ^ v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) >> 96) & 1) != 0 || ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, v7)) & 7) != 7) {
                    *(uint128_t *)a2 = *(uint128_t *)v8;
                    v6 = 1;
                    v4 = (v1 & 0xffffffffffffff00) | 1;
                } else {
                    v6 = 0;
                    v4 = 0;
                }
            } else {
                v6 = 0;
                v4 = (v1 & 0xffffffffffffff00) | 1;
            }
            v10 = a1->f0xd8_32;
            v11 = *(uint128_t *)a2;
            local_b8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            *(uint128_t *)a2 = v_shuffle32x4(v11, local_b8, 0, 1, 6, 3);
            goto L_b16;
        case 3:
            v12 = sub_140aa68c0(((void *)(v1)), 1, ((void *)(a2)));
            v4 = v12;
            break;
        case 4:
            v13 = sub_140bb8290(((struct s_1400016d0_33 *)(a1->f0x78_64)), ((void *)(a2)));
            v4 = v13;
            break;
        case 5:
            v14 = sub_140bb8190(((struct s_140bb8190_0 *)(a1->f0x78_64)), ((void *)(a2)));
            v4 = v14;
            break;
        case 6:
            v15 = *(uint128_t *)(((char *)((void *)a1)) + 208);
            v4 = (v1 & 0xffffffffffffff00) | 1;
            *(uint128_t *)a2 = v15;
            if (__builtin_expect(!!(v2 == NULL), 1)) {
                v6 = 0;
                goto L_b16;
            }
            v16 = (struct class_1466468f0 *)a1->f0x48_64;
            if (v16->f0x1c_32 != 0) {
                v6 = 0;
                goto L_b16;
            }
            sub_145225ca0(((void *)(((uint64_t (*)(FD_ANYARGS))sub_144fa1020)(v2->f0x9c_32, 68))), local_78, 19);
            v17 = *(uint128_t *)local_78;
            local_98 = v_sub16x8(v17, v15);
            v18 = v_shuffle32x4(v_fsub32x4(v17, v15), local_98, 0, 1, 2, 7);
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v16->f0x44_32;
            local_a8 = v15;
            v21 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15), local_a8, 0, 1, 2, 7);
            v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v23 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v21));
            v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
            v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v21), 0, 1, 2, 7);
            *(uint128_t *)a2 = v25;
            v6 = 0;
            goto L_b16;
        default:
            __unreachable();
        }
        v6 = 0;
    L_b16:
        if (v6 == 0 && (uint8_t)v4 != 0) {
            v26 = *(uint128_t *)a2;
            if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 41) == 1), 0)) {
                v27 = a1->f0xd8_32;
                local_c8 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v26 = v_shuffle32x4(v26, local_c8, 0, 1, 6, 3);
                *(uint128_t *)a2 = v26;
            }
            local_88 = 0;
            v28 = *(v256_u *)(((char *)((void *)a1)) + 160);
            *(v256_u *)&local_78[32] = *(v256_u *)(((char *)((void *)a1)) + 192);
            *(v256_u *)local_78 = v28;
            v29 = (struct s_140df8690_33 *)a1->f0x78_64;
            sub_144234cf0(((struct class_1463e5de0 *)(v29->f0x20_64)), v29->f0x30_8, local_78, &local_88);
            v30 = v_fadd32x4(v26, local_88);
            local_d8 = v26;
            v31 = v_shuffle32x4(v30, local_d8, 0, 1, 2, 7);
            v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v31));
            v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v31), 0, 1, 2, 7);
        }
    }
    return v4;
}

void sub_140df89c0(struct class_1465bdf50 *a1)
{
    struct s_140df89c0_32 *v1, *v3, *v9, *v39;
    v256_t v2, v8, v30, v43;
    uint8_t v4;
    int64_t v5, v40;
    uint64_t v6, v31, v32, v33, v35, v36, v37, v41, v59, v62, v82, v93;
    struct class_1466468f0 *v7;
    uint32_t v10, v29, v60;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v34, v38, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    void *v42, *v45, *v61;
    struct s_140df89c0_34 *v63;
    struct s_1408fd460_0 *v64;
    uint8_t local_168[64];
    uint8_t local_11c[36];
    uint8_t local_f8[64];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_140df89c0_32 *)a1->f0x78_64;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 64);
    *(v256_u *)&local_168[32] = *(v256_u *)(((char *)((void *)v1)) + 96);
    *(v256_u *)local_168 = v2;
    sub_140df9450(a1, local_168);
    v3 = (struct s_140df89c0_32 *)a1->f0x78_64;
    v4 = v3->f0x30_8;
    if (__builtin_expect(!!(!(v4 != 3)), 0)) {
        v7 = (struct class_1466468f0 *)a1->f0x48_64;
            if (__builtin_expect(!!(*(uint32_u *)(a1->f0x48_64 + 28) == 4), 0)) {
            v8 = *(v256_u *)(((char *)((void *)v3)) + 64);
            *(v256_u *)&local_168[32] = *(v256_u *)(((char *)((void *)v3)) + 96);
            *(v256_u *)local_168 = v8;
            v9 = v3;
        } else {
            sub_140df9190(v3->f0x9c_32, local_168);
            v9 = (struct s_140df89c0_32 *)a1->f0x78_64;
            v7 = (struct class_1466468f0 *)a1->f0x48_64;
        }
        v10 = v9->f0x9c_32;
        ((void (*)(FD_ANYARGS))sub_140df9160)(v10,   &v11);
        v12 = (uint32_t)v11;
        v13 = *(uint128_t *)&local_168[16];
        v14 = *(uint128_t *)&local_168[32];
        v15 = (uint128_t)as_u32(as_f32((uint32_t)v11) * 0.63661975f);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = (v16 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v18 = v_ftosi_rtz32x4(v_fadd32x4(v16, v17));
        v19 = v_sitof32x4(v18);
        v20 = v_fmuladd32x4(v19, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v19, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v12, v12, 0, 0, 0, 0)));
        v21 = v_fmul32x4(v20, v20);
        v22 = v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v23 = v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v20);
        v24 = v18 & u128(0x100000001, 0x100000001);
        v25 = v_select32x4(v_eq32x4(v24, 0), v23, v22);
        v26 = v_select32x4(v_sub32x4(0, v24), v23, v22);
        v27 = v_select32x4(v_eq32x4(v_sub32x4(v18, v_eq32x4(v17, v17)) & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000));
        v28 = v_select32x4(v_eq32x4(v18 & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_fmuladd32x4(v14, v28, v_fmul32x4(v27, v13)), v13, 0, 1, 2, 7);
        *(uint128_t *)&local_168[32] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v13), v28, v_fmul32x4(v27, v14)), v14, 0, 1, 2, 7);
        v29 = v7->f0x1c_32 - 1;
        if (__builtin_expect(!!(v29 <= 9), 0)) {
            switch ((uint64_t)v29) {
            case 0:
                v30 = *(v256_u *)(((char *)((void *)a1)) + 160);
                *(v256_u *)&local_168[16] = *(v256_u *)(((char *)((void *)a1)) + 176);
                *(v256_u *)local_168 = v30;
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 208);
                v31 = (uint64_t)local_f8;
                v32 = 0;
                v33 = (uint64_t)local_f8;
                sub_144234d40(a1, v9, ((void *)(v31)), v32);
                v34 = *(uint128_t *)v33;
                *(uint128_t *)&local_168[48] = v34;
                break;
            case 1:
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                v35 = (uint64_t)local_f8;
                v36 = (__clobbered_r9 & 0xffffffffffffff00) | v7->f0x40_8;
                v37 = (uint64_t)local_f8;
                sub_144234d40(a1, v9, ((void *)(v35)), v36);
                v38 = *(uint128_t *)v37;
                *(uint128_t *)&local_168[48] = v38;
                break;
            case 2: case 3: case 6: case 7:
                break;
            case 4:
                v39 = (struct s_140df89c0_32 *)a1->f0x240_64;
                if (v39 != NULL) {
                    v40 = a1->f0x2d0_32;
                    v41 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    sub_140df96a0(v40, v39, v41, local_168);
                }
                break;
            case 5:
                sub_144235100(v10, local_168);
                break;
            case 8:
                v42 = *(ptr_u *)(((uint64_t (*)(FD_ANYARGS))sub_14510c5f0)(28)   + 40);
                if (v42 == NULL) {
                    *(uint64_u *)(((char *)((void *)a1)) + 752) = 0x3f800000;
                    *(uint64_u *)(((char *)((void *)a1)) + 760) = 0;
                    *(uint64_u *)(((char *)((void *)a1)) + 768) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)((void *)a1)) + 776) = 0;
                    *(uint64_u *)(((char *)((void *)a1)) + 784) = 0;
                    *(uint64_u *)(((char *)((void *)a1)) + 792) = 0x3f800000;
                    *(uint128_t *)(((char *)((void *)a1)) + 800) = 0;
                } else {
                    v43 = *(v256_u *)(((char *)(v42)) + 64);
                    *(v256_u *)(((char *)((void *)a1)) + 784) = *(v256_u *)(((char *)(v42)) + 96);
                    *(v256_u *)(((char *)((void *)a1)) + 752) = v43;
                }
                v44 = *(uint128_t *)&local_168[48];
                v45 = ((char *)((void *)a1)) + 736;
                sub_14123ecb0(((struct s_140001550_32 *)(v45)), local_f8);
                v46 = *(uint128_t *)&local_f8[48];
                v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v49 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v47, v47, 1, 3), v44), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v48, v48, 1, 3), v_fneg32x4(v46)));
                v50 = v_shuffle32x4(v_fmul32x4(v49, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
                v51 = v_shuffle32x4(v_fmul32x4(v49, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
                v52 = v_shuffle32x4(v_fmul32x4(v49, *(uint128_u *)&local_f8[32]), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v51, 0, 2, 4, 6), v_shuffle32x4(v52, v51, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v50, v51, 0, 2, 4, 6), v_shuffle32x4(v50, v51, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
                v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v57 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56);
                v58 = v_fround_rtz32x4(v_fmul32x4(v57, v55));
                v59 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
                *(uint128_t *)v45 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v59 << 64) | v59, 0, 1, 2, 4);
                v60 = v3->f0x9c_32;
                v61 = (void *)sub_144e23bb0(v60);
                if (v61 != NULL) {
                    v62 = sub_145130f70(v61, 0);
                    if (v62 == 0) {
                        v63 = (struct s_140df89c0_34 *)sub_144da10f0(v60);
                        if (v63 == NULL) goto L_140df8ed5;
                        v64 = (struct s_1408fd460_0 *)sub_144f3ea40(((struct class_146628a10 *)(v63->f0x650_64)), 114);
                        if (v64 == NULL) goto L_140df8ed5;
                        local_b8 = 0;
                        sub_1408fd000(v64, &local_b8, local_11c);
                        v65 = local_b8;
                        sub_14123ecb0(((struct s_140001550_32 *)(v45)), local_f8);
                        v66 = *(uint128_t *)&local_f8[48];
                        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v68 = v_fadd32x4(v65, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v67, v67, 1, 3)), 0x4200000042000000, v_fneg32x4(v66)));
                        v69 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
                        v70 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
                        v71 = v_shuffle32x4(v_fmul32x4(v68, *(uint128_u *)&local_f8[32]), 0, 0, 1, 2, 7);
                        v72 = v_fadd32x4(v_shuffle32x4(v69, v70, 0, 2, 4, 6), v_shuffle32x4(v69, v70, 1, 3, 5, 7));
                        v73 = v_fadd32x4(v_shuffle32x4(v71, v70, 0, 2, 4, 6), v_shuffle32x4(v71, v70, 1, 3, 5, 7));
                    } else {
                        sub_144f92060(v62, ((struct s_1401a1ca0_37 *)(&local_a8)));
                        sub_14123ecb0(((struct s_140001550_32 *)(v45)), local_f8);
                        v74 = *(uint128_t *)&local_f8[48];
                        v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v76 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v75, v75, 1, 3)), 0x4200000042000000, v_fneg32x4(v74)), local_a8);
                        v77 = v_shuffle32x4(v_fmul32x4(v76, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
                        v78 = v_shuffle32x4(v_fmul32x4(v76, *(uint128_u *)&local_f8[16]), 0, 0, 1, 2, 7);
                        v79 = v_shuffle32x4(v_fmul32x4(v76, *(uint128_u *)&local_f8[32]), 0, 0, 1, 2, 7);
                        v72 = v_fadd32x4(v_shuffle32x4(v77, v78, 0, 2, 4, 6), v_shuffle32x4(v77, v78, 1, 3, 5, 7));
                        v73 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7));
                    }
                    v80 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
                    v81 = v_fround_rtz32x4(v_fmul32x4(v80, v57));
                    v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
                    *(uint128_t *)v45 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v81, u128(0xc2000000c2000000, 0xc2000000c2000000), v80), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
                }
            L_140df8ed5:
                sub_14123ecb0(((struct s_140001550_32 *)(v45)), local_f8);
                v83 = *(uint128_t *)v45;
                v84 = *(uint128_t *)&local_f8[48];
                v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v83, v83, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v83);
                v87 = (uint32_t)v86;
                v88 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 2, 2, 6, 6), *(uint128_u *)&local_f8[32], v_fmuladd32x4(v_shuffle32x4(v86, v86, 1, 1, 5, 5), *(uint128_u *)&local_f8[16], v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)local_f8, v84)));
                v89 = v_shuffle32x4(v88, v84, 0, 1, 2, 7);
                v90 = v_fround_rtz32x4(v_fmul32x4(v89, v57));
                v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
                v92 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v90, u128(0xc2000000c2000000, 0xc2000000c2000000), v89), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v84), 0, 1, 2, 7);
                *(uint128_t *)&local_168[48] = v92;
                break;
            case 9:
                v93 = ((uint64_t (*)(FD_ANYARGS))sub_1453159d0)(28);
                sub_1453e9f50();
                v94 = *(uint128_t *)&g_1498c13b0;
                v95 = *(uint128_t *)(v93 + 96);
                *(uint128_t *)&local_11c[20] = v_sub16x8(v95, v94);
                v96 = v_shuffle32x4(v_fsub32x4(v95, v94), *(uint128_u *)&local_11c[20], 0, 1, 2, 7);
                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) != 0) {
                    v98 = *(uint128_t *)&local_168[48];
                    *(uint128_t *)&local_11c[4] = v_shuffle32x4(v95, v95, 2, 2, 6, 6);
                    v99 = v_shuffle32x4(v98, *(uint128_u *)&local_11c[4], 0, 1, 6, 3);
                    *(uint128_t *)&local_168[48] = v99;
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        if (v4 == 2) {
            if (__builtin_expect(!!(*(uint32_u *)(a1->f0x48_64 + 28) == 4), 0)) {
                v5 = a1->f0x2d0_32;
                v6 = 0;
                sub_140df96a0(v5, v3, v6, local_168);
            }
        }
    }
    v100 = *(uint128_u *)local_168;
    v101 = *(uint128_u *)&local_168[16];
    *(uint128_u *)(((char *)((void *)a1)) + 192) = *(uint128_u *)&local_168[32];
    v102 = *(uint128_u *)&local_168[48];
    *(uint128_u *)(((char *)((void *)a1)) + 160) = v100;
    *(uint128_u *)(((char *)((void *)a1)) + 176) = v101;
    *(uint128_u *)(((char *)((void *)a1)) + 208) = v102;
    a1->f0xe0_8 = 1;
    return;
}

void sub_140df9160(uint32_t a1)
{
    (void)(sub_144d9f7c0(a1) == 0);
    return;
}

void sub_140df9190(uint32_t a1, void *a2)
{
    struct s_140df9190_32 *v1;
    v256_t v2;
    void *v3, *v4, *v36;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39;
    uint64_t v40;
    uint8_t local_b8[64];

    v1 = (struct s_140df9190_32 *)sub_144fa1050(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(v256_u *)a2;
    v3 = ((char *)(a2)) + 16;
    *(v256_u *)&local_b8[16] = *(v256_u *)v3;
    *(v256_u *)local_b8 = v2;
    v4 = ((char *)(a2)) + 48;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    sub_140a8d6a0(v1->f0x8_64, 0xaf38082b, ((struct s_140066da0_32 *)(local_b8)));
    v7 = *(uint128_t *)&local_b8[32];
    v8 = *(uint128_t *)&local_b8[16];
    v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v15 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v7), u128(0x3f800000, 0x0));
    v16 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v18 = v_fmuladd32x4(v_fneg32x4(v17), v14, v_fmul32x4(v16, v9));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v22 = v_fmuladd32x4(u128(0x3f800000, 0x0), v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v16));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmul32x4(v26, v26), v25);
            v28 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v27, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        } else {
            v29 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v14, v_fmul32x4(0x3f800000, v9));
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
        }
    } else {
        v34 = rsqrtps(v21);
        v35 = v_fmul32x4(v21, v_fmul32x4(v34, v34));
        v28 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v35, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    }
    *(uint128_t *)a2 = v28;
    *(uint128_t *)v3 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7)), v16, v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v17)), *(uint128_u *)v3, 0, 1, 2, 7);
    v36 = ((char *)(a2)) + 32;
    v37 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)v36 = v_shuffle32x4(v15, *(uint128_u *)v36, 0, 1, 2, 7);
    v38 = *(uint128_t *)&local_b8[48];
    v39 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v37, v37), v38));
    v40 = v_truncsats32to16x4(v_ftosi_rtz32x4(v39));
    *(uint128_t *)v4 = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v39), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v40 << 64) | v40, 0, 1, 2, 4);
    return;
}

void sub_140df9450(struct class_1465bdf50 *a1, void *a2)
{
    void *v1, *v6;
    uint32_t v2;
    float v3, v5, v8, v9, v10;
    uint128_t v4, v7, v11, v12, v13, v14, v15, v16, v17, v18;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((char *)(a2)) + 48;
    v2 = *(uint32_u *)(a1->f0x78_64 + 156);
    local_58 = *(uint128_t *)v1;
    sub_140df9600(v2, ((struct s_140014c20_0 *)(&local_48)), &local_58);
    v3 = *(float_u *)&g_14a958364;
    v4 = local_48;
    v5 = *(float_u *)(a1->f0x48_64 + 36);
    *(uint128_t *)(((char *)((void *)a1)) + 320) = v4;
    a1->f0x160_f32 = v5;
    a1->f0x164_32 = 0x3f800000;
    if (1e-6f >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5)) {
        *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)(((char *)((void *)a1)) + 336);
    } else {
        v6 = ((char *)((void *)a1)) + 304;
        v7 = *(uint128_t *)v6;
        v8 = f32_fma(v5 * v3, 2.0f, 1.0f);
        v9 = v5 * v5 * v3;
        v10 = v9 * v3;
        v11 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        v12 = (uint128_t)as_u32(1.0f / (v10 + v8));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        *(uint128_t *)v6 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v4, v11), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v7), v13);
        v4 = v_fmul32x4(v_fmuladd32x4(v7, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v4))), v13);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v4;
    v14 = *(uint128_t *)v1;
    local_68 = v14;
    v15 = v_shuffle32x4(v_fadd32x4(v4, v14), local_68, 0, 1, 2, 7);
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v15));
    v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    *(uint128_t *)v1 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    return;
}

void sub_140df9600(uint32_t a1, struct s_140df9600_1 *a2, void *a3)
{
    uint128_t v1, v5, v6, v7;
    struct s_140df9600_32 *v2;
    struct s_140df9600_33 *v3;
    struct s_140df9600_34 *v4;

    v1 = *(uint128_t *)a3;
    *(uint128_t *)a2 = 0;
    v2 = (struct s_140df9600_32 *)sub_14522c450(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        a2->f0x8_32 = 0;
        return;
    }
    v3 = (struct s_140df9600_33 *)v2->f0x10_64;
    if (v3 != NULL) {
        v4 = (struct s_140df9600_34 *)v3->f0x4e8_64;
        if (v4 != NULL && (v4->f0x1a2_8 & 4) != 0) {
            v5 = *(uint128_t *)(((char *)(sub_144edcb00(v4))) + 16);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v7, v7, 1, 3), v_fneg32x4(v1)));
        }
    }
    a2->f0x8_32 = 0;
    return;
}

void sub_140df96a0(int32_t a1, struct s_140970080_1 *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v6, v21;
    struct s_140df96a0_32 *v2;
    uint128_t v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v22, *v23;
    uint8_t local_78[16];
    uint128_t local_68;

    if (a1 < 0) {
        return;
    }
    v1 = sub_144db62b0(a2);
    v2 = (struct s_140df96a0_32 *)sub_145305070(a2, (uint32_t)a1);
    if (__builtin_expect(!!(v1 == 0 || v2 == NULL), 0)) {
        return;
    }
    if ((v2->f0x32_8 & 0x10) != 0) {
        return;
    }
    sub_14096fdb0(a2, &local_68, local_78, (uint32_t)a1);
    v3 = local_68;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        v7 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
    } else {
        v8 = *(uint128_t *)local_78;
        v9 = *(uint32_u *)&local_78[12];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = v_fadd32x4(v8, v8);
        v12 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
        v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
        v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v15 = v_fmuladd32x4(v12, v11, v_fmul32x4(v14, v10));
        v16 = v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7));
        v17 = v_fmuladd32x4(v16, v10, v_fmul32x4(v13, v11));
        v18 = v_fmuladd32x4(v16, v12, v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a4 = v_shuffle32x4(v17, v_shuffle32x4(v18, v15, 0, 5, 2, 3), 4, 5, 2, 3);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v3));
        v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
        v22 = ((char *)(a4)) + 16;
        *(uint128_t *)v22 = v_shuffle32x4(v_shuffle32x4(v15, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v22, 0, 1, 2, 7);
        v23 = ((char *)(a4)) + 32;
        *(uint128_t *)v23 = v_shuffle32x4(v_shuffle32x4(v18, v_shuffle32x4(v15, v17, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v23, 0, 1, 2, 7);
        v7 = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    }
    *(uint128_t *)(((char *)(a4)) + 48) = v7;
    return;
}

void sub_140df9860(struct class_1465bdf50 *a1)
{
    struct s_140df9860_32 *v1, *v3, *v4;
    uint64_t v2;

    v1 = (struct s_140df9860_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        a1->f0x30_32 = 1;
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x230_64;
    }
    if (v2 != 0) {
        sub_141424f50(a1);
        v1 = (struct s_140df9860_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 4, ((char *)((void *)a1)) + 96);
    v3 = (struct s_140df9860_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 5, ((char *)((void *)a1)) + 128);
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x48_64 + 40) == 1), 0)) {
        v4 = (struct s_140df9860_32 *)a1->f0x58_64;
        sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 39, ((char *)((void *)a1)) + 240);
    }
    a1->f0x30_32 = 1;
    return;
}

void sub_140df9920(struct class_1465bdf50 *a1)
{
    struct s_140df9920_32 *v1, *v70, *v71, *v73;
    struct class_1466468f0 *v2, *v72;
    void *v3, *v21, *v35, *v36, *v40, *v44, *v45, *v46, *v66, *v67, *v69;
    struct s_140df9920_33 *v4;
    uint32_t v5, v7, v68, v75;
    struct s_140df9920_34 *v6, *v12, *v14;
    struct s_140df9920_35 *v8;
    uint32_t v9, v10;
    struct s_14073da00_0 *v11, *v13, *v33;
    struct s_140df9920_36 *v15;
    uint128_t v16, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v37, v39, v41, v42, v43,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v76;
    v256_t v17, v34, v38;
    uint64_t v18, v64;
    struct s_144e40a00_0 *v22;
    struct s_140df9920_37 *v74;
    uint8_t local_a9;
    uint8_t local_a8[48];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    a1->f0x2d0_32 = 0xffffffff;
    local_a9 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)a1)) + 112)), ((struct s_1400016d0_33 *)(sub_140df8510(((struct class_1466468f0 *)(a1->f0x48_64)), &local_a9))));
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)a1)) + 704) = *(uint128_t *)&g_1498c13b0;
    if (local_a9 == 1) {
        v1 = (struct s_140df9920_32 *)a1->f0x58_64;
        if (v1 != NULL) {
            v1->f0xc4_8 = v1->f0xc4_8 | 0xc;
        }
    }
    if (__builtin_expect(!!(a1->f0x78_64 == 0), 0)) {
        return;
    }
    v2 = (struct class_1466468f0 *)a1->f0x48_64;
    v3 = (void *)v2->f0x10_64;
    if (v3 == NULL) {
        v3 = (void *)a1->f0x230_64;
    }
    if (v3 != NULL) {
        v4 = (struct s_140df9920_33 *)sub_14520d610();
        if (v4 != NULL) {
            v5 = a1->f0x30_32;
            a1->f0x30_32 = 0;
            a1->f0x340_16 = 257;
            v6 = (struct s_140df9920_34 *)sub_1420b9b30(v2, v4->f0x9c_32);
            if (v6 == NULL) {
                if (v2->f0x1c_32 != 1) {
                    v6 = (struct s_140df9920_34 *)a1->f0x240_64;
                } else {
                    v6 = NULL;
                }
            }
            *(uint128_t *)(((char *)((void *)a1)) + 608) = 0;
            v7 = v2->f0x1c_32;
            if (__builtin_expect(!!(v7 - 4 < 2), 0)) {
                v8 = (struct s_140df9920_35 *)sub_144ea4d00();
                v9 = v8->f0xb8_32;
                if (__builtin_expect(!!(v9 > -1), 0)) {
                    v10 = v9;
                } else {
                    v10 = v8->f0xa8_32;
                }
                a1->f0x2d0_32 = v10;
                if (v10 > -1) {
                    v11 = ((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 568));
                    v12 = (struct s_140df9920_34 *)v8->f0xc8_64;
                    sub_14073da00(v11, ((struct s_140032130_34 *)(v12)));
                } else {
                    a1->f0x2d0_32 = v8->f0x88_32;
                    v13 = ((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 568));
                    v14 = (struct s_140df9920_34 *)v8->f0xc8_64;
                    sub_14073da00(v13, ((struct s_140032130_34 *)(v14)));
                }
            } else if (v7 == 1) {
                if (v6 == NULL) {
                    a1->f0x30_32 = v5;
                } else {
                    v15 = (struct s_140df9920_36 *)sub_141144c00(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408)));
                    v16 = *(uint128_t *)(((char *)((void *)v15)) + 64);
                    v17 = *(v256_u *)(((char *)((void *)v15)) + 16);
                    a1->f0xc0_64 = v15->f0x30_64;
                    v18 = v15->f0x38_64;
                    *(v256_u *)(((char *)((void *)a1)) + 160) = v17;
                    a1->f0xc8_64 = v18;
                    *(uint128_t *)(((char *)((void *)a1)) + 208) = v16;
                    a1->f0xe0_8 = 1;
                    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v16);
                    v21 = ((char *)((void *)a1)) + 592;
                    *(uint128_t *)v21 = v20;
                    v22 = (struct s_144e40a00_0 *)sub_1450bb780(v6->f0x9c_32);
                    if (v22 != NULL) {
                        sub_144e40a00(v22, local_a8);
                        ((void (*)(FD_ANYARGS))sub_140738410)(0,   &v23);
                        v24 = (uint32_t)v23;
                        v20 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_t *)local_a8, *(uint128_u *)v21);
                        *(uint128_t *)v21 = v20;
                    }
                    v25 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                    v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v27 = v_fadd32x4(v20, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v26, v26, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)));
                    v28 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v6)) + 64)), 0, 0, 1, 2, 7);
                    v29 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v6)) + 80)), 0, 0, 1, 2, 7);
                    v30 = v_shuffle32x4(v_fmul32x4(v27, *(uint128_u *)(((char *)((void *)v6)) + 96)), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v29, 0, 2, 4, 6), v_shuffle32x4(v30, v29, 1, 3, 5, 7));
                    v32 = v_fadd32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), v_shuffle32x4(v28, v29, 1, 3, 5, 7));
                    *(uint128_t *)v21 = v_fadd32x4(v_shuffle32x4(v32, v31, 0, 2, 4, 6), v_shuffle32x4(v32, v31, 1, 3, 5, 7));
                    v33 = ((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 568));
                    sub_14073da00(v33, ((struct s_140032130_34 *)(v6)));
                }
            } else if (v7 != 2) {
                if (v2->f0x20_32 == 0) {
                    *(uint128_t *)(((char *)((void *)a1)) + 688) = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(a1->f0x58_64 + 408))))) + 16);
                }
            } else if (v6 == NULL) {
                a1->f0x30_32 = v5;
            } else {
                v34 = *(v256_u *)(((char *)((void *)v4)) + 64);
                *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)v4)) + 80);
                *(v256_u *)local_a8 = v34;
                v35 = ((char *)((void *)v4)) + 112;
                local_68 = *(uint128_t *)v35;
                sub_144234ca0(&local_58, &local_68, v4);
                v36 = ((char *)((void *)a1)) + 624;
                v37 = *(uint128_t *)v36;
                *(uint128_t *)v36 = local_58;
                v38 = *(v256_u *)&local_a8[16];
                *(v256_u *)(((char *)((void *)a1)) + 160) = *(v256_u *)local_a8;
                *(v256_u *)(((char *)((void *)a1)) + 176) = v38;
                *(uint128_t *)(((char *)((void *)a1)) + 208) = v37;
                a1->f0xe0_8 = 1;
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = ((char *)((void *)v6)) + 112;
                v41 = *(uint128_t *)v40;
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v37), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v42, v42, 1, 3), v_fneg32x4(v41)));
                v44 = ((char *)((void *)v6)) + 64;
                v45 = ((char *)((void *)v6)) + 80;
                v46 = ((char *)((void *)v6)) + 96;
                v47 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)v44), 0, 0, 1, 2, 7);
                v48 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)v45), 0, 0, 1, 2, 7);
                v49 = v_shuffle32x4(v_fmul32x4(v43, *(uint128_u *)v46), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v47, v48, 0, 2, 4, 6), v_shuffle32x4(v47, v48, 1, 3, 5, 7));
                *(uint128_t *)(((char *)((void *)a1)) + 592) = v_fadd32x4(v_shuffle32x4(v51, v50, 0, 2, 4, 6), v_shuffle32x4(v51, v50, 1, 3, 5, 7));
                v52 = *(uint128_t *)v35;
                v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v54 = *(uint128_t *)v40;
                v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v56 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v52), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v55, v55, 1, 3), v_fneg32x4(v54)));
                v57 = v_shuffle32x4(v_fmul32x4(v56, *(uint128_u *)v44), 0, 0, 1, 2, 7);
                v58 = v_shuffle32x4(v_fmul32x4(v56, *(uint128_u *)v45), 0, 0, 1, 2, 7);
                v59 = v_shuffle32x4(v_fmul32x4(v56, *(uint128_u *)v46), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v58, 0, 2, 4, 6), v_shuffle32x4(v59, v58, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v57, v58, 0, 2, 4, 6), v_shuffle32x4(v57, v58, 1, 3, 5, 7));
                *(uint128_t *)(((char *)((void *)a1)) + 672) = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
                sub_14073da00(((struct s_140351ea0_33 *)(((char *)((void *)a1)) + 568)), ((struct s_140032130_34 *)(v6)));
                if (v5 == 2) {
                    a1->f0x342_8 = 0;
                    v62 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v63 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v62, v62), 0));
                    v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
                    v65 = v_shuffle32x4(v_fmul32x4(v63, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v64 << 64) | v64, 0, 1, -1, 4);
                    *(uint128_t *)(((char *)((void *)a1)) + 640) = v65;
                    *(uint128_t *)(((char *)((void *)a1)) + 656) = v65;
                    a1->f0x178_32 = 0;
                    a1->f0x170_32 = 0;
                    a1->f0x174_32 = a1->f0x17c_32;
                    *(uint128_t *)(((char *)((void *)a1)) + 432) = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 416) = *(uint128_t *)(((char *)((void *)a1)) + 448);
                    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 480) = 0;
                    *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)(((char *)((void *)a1)) + 528);
                }
            }
        }
    }
    if (a1->f0x30_32 == 0) {
        v66 = ((char *)((void *)a1)) + 96;
        v67 = ((char *)((void *)a1)) + 128;
        v68 = *(uint32_u *)(a1->f0x48_64 + 24);
        a1->f0x68_32 = v68;
        a1->f0x88_32 = v68;
        v69 = (void *)sub_1407fe1f0(a1, v3);
        v70 = (struct s_140df9920_32 *)a1->f0x58_64;
        sub_140bbc950(v70->f0x1dc_32, ((void *)(v70->f0x1e0_64)), 4, v66);
        v71 = (struct s_140df9920_32 *)a1->f0x58_64;
        sub_140bd14b0(v71->f0x1dc_32, ((void *)(v71->f0x1e0_64)), 5, v67, ((uint64_t)(v69)));
        v72 = (struct class_1466468f0 *)a1->f0x48_64;
        if (v72->f0x28_8 == 1) {
            a1->f0xf8_32 = v72->f0x18_32;
            v73 = (struct s_140df9920_32 *)a1->f0x58_64;
            sub_140bd14b0(v73->f0x1dc_32, ((void *)(v73->f0x1e0_64)), 39, ((char *)((void *)a1)) + 240, ((uint64_t)(v69)));
        }
        v74 = (struct s_140df9920_37 *)a1->f0x78_64;
        v75 = v74->f0x9c_32;
        local_78 = *(uint128_t *)(((char *)((void *)v74)) + 112);
        sub_140df9600(v75, ((struct s_140014c20_0 *)(local_a8)), &local_78);
        v76 = *(uint128_t *)local_a8;
        *(uint128_t *)(((char *)((void *)a1)) + 320) = v76;
        *(uint128_t *)(((char *)((void *)a1)) + 288) = v76;
        *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)(((char *)((void *)a1)) + 336);
    }
    return;
}
