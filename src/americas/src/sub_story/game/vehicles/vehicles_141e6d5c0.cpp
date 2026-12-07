#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6d5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14157afd0.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c4d960.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ed2df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ed2e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed30e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed32b0.h"

void sub_141e6d5c0(struct s_141e6d5c0_0 *a1)
{
    a1->f0x22_8 = a1->f0x22_8 | 2;
    return;
}

int8_t sub_141e6d5d0(uint8_t a1, uint8_t a2)
{
    return ((a1 & 0x10) == 0) & ((a2 & 4) == 0);
}

int32_t sub_141e6d5e0(struct s_141e6d5e0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    float v4;
    uint32_t local_1350;
    uint32_t local_134c;
    uint8_t local_1348[988];
    uint8_t local_f38[3828];

    __chkstk();
    if ((a1->f0x22_8 & 8) != 0) {
        return 1;
    }
    if (__builtin_expect(!!(a1->f0x120_8 != 0 || a1->f0x128_8 == 1), 1)) {
        *(uint32_u *)local_f38 = 0x1ffff;
        *(uint64_u *)&local_f38[16] = 0xffffffffffff;
        *(uint32_u *)local_1348 = 0x1ffff;
        *(uint32_u *)&local_f38[24] = 0;
        *(uint64_u *)&local_f38[80] = 0xffffffffffff;
        *(uint32_u *)&local_f38[88] = 0;
        *(uint64_u *)&local_f38[144] = 0xffffffffffff;
        *(uint32_u *)&local_f38[152] = 0;
        *(uint64_u *)&local_f38[208] = 0xffffffffffff;
        *(uint32_u *)&local_f38[216] = 0;
        *(uint64_u *)&local_f38[272] = 0xffffffffffff;
        *(uint32_u *)&local_f38[280] = 0;
        *(uint64_u *)&local_f38[336] = 0xffffffffffff;
        *(uint32_u *)&local_f38[344] = 0;
        *(uint64_u *)&local_f38[400] = 0xffffffffffff;
        *(uint32_u *)&local_f38[408] = 0;
        *(uint64_u *)&local_f38[464] = 0xffffffffffff;
        *(uint32_u *)&local_f38[472] = 0;
        *(uint64_u *)&local_f38[528] = 0xffffffffffff;
        *(uint32_u *)&local_f38[536] = 0;
        *(uint64_u *)&local_f38[592] = 0xffffffffffff;
        *(uint32_u *)&local_f38[600] = 0;
        *(uint64_u *)&local_f38[656] = 0xffffffffffff;
        *(uint32_u *)&local_f38[664] = 0;
        *(uint64_u *)&local_f38[720] = 0xffffffffffff;
        *(uint32_u *)&local_f38[728] = 0;
        *(uint64_u *)&local_f38[784] = 0xffffffffffff;
        *(uint32_u *)&local_f38[792] = 0;
        *(uint64_u *)&local_f38[848] = 0xffffffffffff;
        *(uint32_u *)&local_f38[856] = 0;
        *(uint64_u *)&local_f38[912] = 0xffffffffffff;
        *(uint32_u *)&local_f38[920] = 0;
        *(uint64_u *)&local_f38[976] = 0xffffffffffff;
        *(uint64_u *)&local_1348[16] = 0xffffffffffff;
        *(uint32_u *)&local_1348[24] = 0;
        *(uint64_u *)&local_1348[80] = 0xffffffffffff;
        *(uint32_u *)&local_1348[88] = 0;
        *(uint64_u *)&local_1348[144] = 0xffffffffffff;
        *(uint32_u *)&local_1348[152] = 0;
        *(uint64_u *)&local_1348[208] = 0xffffffffffff;
        *(uint32_u *)&local_1348[216] = 0;
        *(uint64_u *)&local_1348[272] = 0xffffffffffff;
        *(uint32_u *)&local_1348[280] = 0;
        *(uint64_u *)&local_1348[336] = 0xffffffffffff;
        *(uint32_u *)&local_1348[344] = 0;
        *(uint64_u *)&local_1348[400] = 0xffffffffffff;
        *(uint32_u *)&local_1348[408] = 0;
        *(uint64_u *)&local_1348[464] = 0xffffffffffff;
        *(uint32_u *)&local_1348[472] = 0;
        *(uint64_u *)&local_1348[528] = 0xffffffffffff;
        *(uint32_u *)&local_1348[536] = 0;
        *(uint64_u *)&local_1348[592] = 0xffffffffffff;
        *(uint32_u *)&local_1348[600] = 0;
        *(uint64_u *)&local_1348[656] = 0xffffffffffff;
        *(uint32_u *)&local_1348[664] = 0;
        *(uint64_u *)&local_1348[720] = 0xffffffffffff;
        *(uint32_u *)&local_1348[728] = 0;
        *(uint64_u *)&local_1348[784] = 0xffffffffffff;
        *(uint32_u *)&local_1348[792] = 0;
        *(uint64_u *)&local_1348[848] = 0xffffffffffff;
        *(uint32_u *)&local_1348[856] = 0;
        *(uint64_u *)&local_1348[912] = 0xffffffffffff;
        *(uint32_u *)&local_1348[920] = 0;
        *(uint64_u *)&local_1348[976] = 0xffffffffffff;
        *(uint32_u *)&local_f38[984] = 0;
        *(uint32_u *)&local_1348[984] = 0;
        v1 = sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)), &local_134c, ((struct s_140005030_32 *)(local_f38)));
        v2 = sub_140b8fdf0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 296)), &local_1350, ((struct s_140005030_32 *)(local_1348)));
        if (__builtin_expect(!!((uint8_t)v1 == 0 || *(int32_u *)&local_f38[4] < 1 || ((uint8_t)v2 & (*(int32_u *)&local_1348[4] > 0)) != 1), 1)) {
            if (local_134c == 0 || local_1350 == 0) {
                return 0;
            }
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 304) = *(uint128_t *)&local_f38[32];
            *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)&local_1348[32];
            sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 256)));
            if (__builtin_expect(!!((uint8_t)sub_145c4db70(a1) != 0), 0)) {
                sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 288)));
                sub_140b90060(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 296)));
                return 0;
            }
        }
        *(uint32_u *)a2 = 16;
    } else if ((a1->f0x11c_8 & 4) != 0) {
        *(uint64_u *)local_f38 = 0xffffffff;
        *(uint32_u *)&local_f38[8] = 0;
        *(uint128_t *)&local_f38[16] = 0;
        *(uint32_u *)&local_f38[1568] = 64;
        *(v256_u *)&local_f38[1588] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1620] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1652] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(v256_u *)&local_f38[1684] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
        *(uint32_u *)&local_f38[1584] = 1;
        *(uint32_u *)&local_f38[1716] = 0;
        *(uint32_u *)&local_f38[3824] = 0;
        if ((uint8_t)sub_1411dd820(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 256)), ((struct s_1411dd820_1 *)(local_f38))) == 0) {
            return 0;
        }
        v3 = *(uint32_u *)&local_f38[4];
        if (v3 == 0) {
            return v3;
        }
        if (v3 != 2) {
            v4 = a1->f0x1660_f32;
            if (v4 > 0.0f) {
                if (*(float_u *)&local_f38[8] > v4 + a1->f0x165c_f32) {
                    *(uint32_u *)a2 = 17;
                    return 2;
                }
            }
            a1->f0x22_8 = a1->f0x22_8 | 8;
            return 1;
        }
        if (a1->f0x1664_f32 > 0.0f) {
            if ((a1->f0x22_8 & 0x20) == 0) {
                if ((uint8_t)sub_1430d34b0(a1) != 0) {
                    a1->f0x22_8 = a1->f0x22_8 | 0x20;
                    return 0;
                }
            }
        }
        *(uint32_u *)a2 = 16;
    } else {
        *(uint32_u *)a2 = 15;
    }
    return 2;
}

int32_t class_1465f6400::sub_141e6da00()
{
    struct s_14157afd0_0 *v1;
    void *v2, *v6, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v59, *v62, *v63, *v67, *v79,
        *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v92, *v93;
    uint32_t v3, v7, v8, v29, v33, v34, v38, v41, v46, v68, v69, v73, v74, v78;
    uint64_t v4, v10, v30, v44, v56, v57, v58, v60, v61, v64, v65, v66, v70, v71, v76, v88, v89, v90,
        v94, v95, v96, v97, v98;
    struct s_141e6da00_32 *v5;
    uint8_t v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v35, v36, v37, v40, v42;
    struct s_14157afd0_1 *v31;
    struct s_141e6da00_33 *v32;
    struct s_141e6da00_34 *v39;
    uint16_t v43, v45, v75, v77;
    struct s_141e6da00_35 *v72;
    struct s_141e6da00_36 *v91;
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint8_t local_468[64];
    uint8_t local_428[64];
    uint8_t local_3e8[64];
    uint128_t local_3a8;
    uint8_t local_398[48];

    v1 = (struct s_14157afd0_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_1430d34a0(((struct s_141e6d5c0_0 *)(this)));
        return 1;
    }
    v2 = ((char *)((void *)this)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        sub_1430d34a0(((struct s_141e6d5c0_0 *)(this)));
        return 1;
    }
    v3 = this->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = (struct s_141e6da00_32 *)__clobbered_rdx;
        v6 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (void *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_145ed32b0(this->f0x20_16) != 0) {
        if ((uint8_t)this->sub_1430d5830(local_398) != 0) {
            this->f0x22_8 = this->f0x22_8 & 0xef;
            v5 = (struct s_141e6da00_32 *)__clobbered_rdx;
        } else {
            if ((int8_t)this->f0x20_8 < 0) {
                sub_1430d34a0(((struct s_141e6d5c0_0 *)(this)));
                return 1;
            }
            v5 = (struct s_141e6da00_32 *)__clobbered_rdx;
        }
    }
    v9 = this->f0x22_8;
    if ((v9 & 0x10) != 0) {
        if ((uint8_t)sub_145c4db70(((struct s_141e6d5c0_0 *)(this))) == 0) {
            sub_1430d34a0(((struct s_141e6d5c0_0 *)(this)));
            return 1;
        }
        v10 = (__clobbered_rdx & 0xffffffffffffff00) | this->f0x22_8;
    } else {
        v10 = ((uint64_t)v5 & 0xffffffffffffff00) | v9;
    }
    if ((uint8_t)sub_145ed2df0((uint8_t)this->f0x20_16, v10) == 0) {
        return 0;
    }
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)this)) + 112)), local_398, 0);
    v11 = *(uint128_t *)local_398;
    v12 = *(uint32_u *)&local_398[12];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint128_t *)&local_398[16];
    v15 = *(uint128_t *)&local_398[32];
    *(uint64_u *)local_398 = 96;
    v16 = v_fadd32x4(v11, v11);
    v17 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v13));
    v22 = v_fmuladd32x4(v_fneg32x4(v13), v20, v_fmul32x4(v17, v16));
    v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v24 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v15);
    v25 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v15);
    v26 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v15);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_3e8 = v25;
    *(uint128_t *)&local_3e8[16] = v26;
    *(uint128_t *)&local_3e8[32] = v24;
    v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v14);
    *(uint128_t *)&local_3e8[48] = v28;
    v29 = this->f0x58_32;
    v30 = (uint64_t)v29 & 0x1ffff;
    if (v30 == 0x1ffff) {
        v31 = NULL;
    } else {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        if (v32 == NULL) {
            v31 = NULL;
        } else {
            v33 = v32->f0x30_32;
            v34 = *(uint32_u *)(v32->f0x28_64 + (v30 << 2));
            v31 = (struct s_14157afd0_1 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v32->f0x8_32 * (uint32_t)v30 + v32->f0x0_64 : 0);
        }
    }
    sub_14157afd0(v1, v31, ((struct s_140005030_32 *)(local_398)), 1, 0, 1, 1, 0, 0);
    if ((this->f0x21_8 & 1) == 0) {
        v35 = this->f0xf0_32;
        v36 = this->f0xf4_32;
        v37 = this->f0xf8_32;
        v38 = *(uint32_u *)&local_398[4];
        local_3a8 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v24, v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v26, v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v25, v28)));
        sub_1430d37f0(((struct s_1430d37f0_0 *)(((char *)((void *)this)) + 5648)), &local_3a8, v1, &local_398[8], v38, 1);
    }
    v39 = (struct s_141e6da00_34 *)this->f0x150_64;
    if (v39 == NULL) {
        return 0;
    }
    *(v256_u *)local_468 = v256(0, 0, 0, 0);
    *(v256_u *)&local_468[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_468 = 0x3f800000;
    *(uint32_u *)&local_468[20] = 0x3f800000;
    *(uint32_u *)&local_468[40] = 0x3f800000;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), &local_468[48]);
        if (v6 != NULL) {
            v40 = *(uint128_t *)(((char *)(v6)) + 96);
            *(v256_u *)local_468 = *(v256_u *)(((char *)(v6)) + 64);
            *(uint128_t *)&local_468[32] = v40;
            v41 = this->f0x60_32;
            if (v41 != 0) {
                *(v256_u *)local_428 = v256(0, 0, 0, 0);
                *(v256_u *)&local_428[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_428 = 0x3f800000;
                *(uint32_u *)&local_428[20] = 0x3f800000;
                *(uint32_u *)&local_428[40] = 0x3f800000;
                if ((uint8_t)sub_142f8cc70(v6, v41, ((uint64_t)(local_428)))   != 0) {
                    v42 = *(uint128_t *)&local_428[32];
                    *(v256_u *)local_468 = *(v256_u *)local_428;
                    *(uint128_t *)&local_468[32] = v42;
                }
            }
        }
    }
    local_488 = (uint64_t)v39;
    local_478 = (uint64_t)this + 192;
    v43 = v39->f0x8_16;
    if (v43 != 0) {
        local_470 = (uint64_t)this + 360;
        v44 = 0;
        v45 = v43;
        do {
            if ((this->f0x20_8 & 4) != 0 && (*(uint8_t *)(v39->f0x0_64 + v44 * 48 + 45) & 1) != 0) goto continue_b43;
            v46 = this->f0x164_32;
            if (v46 == this->f0x160_32) goto continue_b43;
            v47 = (void *)local_470;
            local_480 = v44;
            this->f0x164_32 = v46 + 1;
            v48 = ((char *)(v47)) + (uint64_t)v46 * 440;
            v49 = ((char *)(v48)) + 40;
            *(uint128_u *)v48 = 0;
            *(uint64_u *)(((char *)(v48)) + 16) = 0;
            v50 = ((char *)(v48)) + 24;
            *(uint64_u *)v50 = 0x20ffffffff;
            v51 = ((char *)(v48)) + 32;
            *(uint32_u *)v51 = 0;
            *(uint8_t *)(((char *)(v48)) + 36) = 0;
            *(uint64_u *)v49 = 96;
            sub_14003d200(((struct class_1463708a0 *)(v49)));
            v52 = ((char *)(v48)) + 436;
            *(uint32_u *)v52 = 0;
            sub_144e71130(*(uint32_u *)v50);
            v53 = ((char *)(v48)) + 30;
            *(uint16_u *)v53 = 0;
            *(uint32_u *)v51 = 0;
            v54 = *(ptr_u *)v48;
            if (v54 != NULL) {
                v55 = ((char *)(v48)) + 28;
                memset(v54, 0, (uint32_t)*(uint16_u *)v55 << 6);
                if (*(uint16_u *)v55 != 0) {
                    v56 = 0;
                    v57 = 42;
                    do {
                        v56 = v56 + 1;
                        v58 = *(uint64_u *)v48 + v57;
                        *(uint64_u *)(v58 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v58 = 0;
                        *(uint16_u *)(v58 - 2) = 0xffff;
                        v57 = v57 + 64;
                    } while (v56 < *(uint16_u *)v55);
                }
            }
            sub_14003d200(((struct class_1463708a0 *)(v49)));
            v59 = (void *)local_488;
            v60 = local_480;
            *(uint32_u *)v52 = 0;
            v61 = v60 * 48;
            *(uint32_u *)v52 = *(uint32_u *)(*(uint64_u *)v59 + v61 + 36);
            sub_144e71130(*(uint32_u *)v50);
            *(uint16_u *)v53 = 0;
            *(uint32_u *)v51 = 0;
            v62 = *(ptr_u *)v48;
            if (v62 != NULL) {
                v63 = ((char *)(v48)) + 28;
                memset(v62, 0, (uint32_t)*(uint16_u *)v63 << 6);
                if (*(uint16_u *)v63 != 0) {
                    v64 = 0;
                    v65 = 42;
                    do {
                        v64 = v64 + 1;
                        v66 = *(uint64_u *)v48 + v65;
                        *(uint64_u *)(v66 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v66 = 0;
                        *(uint16_u *)(v66 - 2) = 0xffff;
                        v65 = v65 + 64;
                    } while (v64 < *(uint16_u *)v63);
                }
            }
            v67 = (void *)(*(uint64_u *)local_488 + v61);
            sub_145ed2e00(((struct s_140060340_1 *)(local_428)), *(uint32_u *)(((char *)(v67)) + 40), (uint16_t)*(uint32_u *)(((char *)(v67)) + 44), local_3e8, local_478, ((uint64_t)(local_468)), ((uint64_t)(v1)), ((uint64_t)(v2)));
            v69 = *(uint32_u *)&local_398[4];
            v68 = this->f0x58_32;
            v70 = (uint64_t)v68 & 0x1ffff;
            if (__builtin_expect(!!(v70 == 0x1ffff), 0)) {
                v71 = 0;
            } else {
                v72 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3))));
                if (v72 == NULL) {
                    v71 = 0;
                } else {
                    v73 = *(uint32_u *)(v72->f0x28_64 + (v70 << 2));
                    v74 = v72->f0x30_32;
                    v71 = (((v68 >> 22) ^ ((v73 >> 17) & 0x3ff)) | ((v73 & v74) ^ v74)) != 0 ? 0 : v72->f0x8_32 * (uint32_t)v70 + v72->f0x0_64;
                }
            }
            sub_1430d3cb0(((struct s_1430d3cb0_0 *)(v48)), ((struct s_14013c6e0_34 *)(v49)), ((struct s_1430d3cb0_2 *)(v67)), local_428, v71, ((uint64_t)(&local_398[8])), v69, 1);
            v39 = (struct s_141e6da00_34 *)local_488;
            v44 = local_480;
            v45 = v39->f0x8_16;
        continue_b43:
            v44 = v44 + 1;
        } while (v44 < v45);
    }
    v75 = v39->f0x38_16;
    if (v75 == 0) {
        return 0;
    }
    local_480 = (uint64_t)this + 3888;
    v76 = 0;
    v77 = v75;
    do {
        if ((this->f0x20_8 & 4) != 0 && (*(uint8_t *)(v39->f0x30_64 + v76 * 48 + 45) & 1) != 0) goto continue_b62;
        v78 = this->f0xf2c_32;
        if (v78 == this->f0xf28_32) goto continue_b62;
        v79 = (void *)local_480;
        this->f0xf2c_32 = v78 + 1;
        v80 = ((char *)(v79)) + (uint64_t)v78 * 440;
        v81 = ((char *)(v80)) + 40;
        *(uint128_u *)v80 = 0;
        *(uint64_u *)(((char *)(v80)) + 16) = 0;
        v82 = ((char *)(v80)) + 24;
        *(uint64_u *)v82 = 0x20ffffffff;
        v83 = ((char *)(v80)) + 32;
        *(uint32_u *)v83 = 0;
        *(uint8_t *)(((char *)(v80)) + 36) = 0;
        *(uint64_u *)v81 = 96;
        sub_14003d200(((struct class_1463708a0 *)(v81)));
        v84 = ((char *)(v80)) + 436;
        *(uint32_u *)v84 = 0;
        sub_144e71130(*(uint32_u *)v82);
        v85 = ((char *)(v80)) + 30;
        *(uint16_u *)v85 = 0;
        *(uint32_u *)v83 = 0;
        v86 = *(ptr_u *)v80;
        if (v86 != NULL) {
            v87 = ((char *)(v80)) + 28;
            memset(v86, 0, (uint32_t)*(uint16_u *)v87 << 6);
            if (*(uint16_u *)v87 != 0) {
                v88 = 0;
                v89 = 42;
                do {
                    v88 = v88 + 1;
                    v90 = *(uint64_u *)v80 + v89;
                    *(uint64_u *)(v90 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v90 = 0;
                    *(uint16_u *)(v90 - 2) = 0xffff;
                    v89 = v89 + 64;
                } while (v88 < *(uint16_u *)v87);
            }
        }
        sub_14003d200(((struct class_1463708a0 *)(v81)));
        v91 = (struct s_141e6da00_36 *)local_488;
        *(uint32_u *)v84 = 0;
        *(uint32_u *)v84 = *(uint32_u *)(v91->f0x30_64 + v76 * 48 + 36);
        sub_144e71130(*(uint32_u *)v82);
        *(uint16_u *)v85 = 0;
        *(uint32_u *)v83 = 0;
        v92 = *(ptr_u *)v80;
        if (v92 != NULL) {
            v93 = ((char *)(v80)) + 28;
            memset(v92, 0, (uint32_t)*(uint16_u *)v93 << 6);
            if (*(uint16_u *)v93 != 0) {
                v94 = 0;
                v95 = 42;
                do {
                    v94 = v94 + 1;
                    v96 = *(uint64_u *)v80 + v95;
                    *(uint64_u *)(v96 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v96 = 0;
                    *(uint16_u *)(v96 - 2) = 0xffff;
                    v95 = v95 + 64;
                } while (v94 < *(uint16_u *)v93);
            }
        }
        v97 = (v76 << 4) + (v76 << 5);
        v98 = v91->f0x0_64 + v97;
        sub_145ed2e00(((struct s_140060340_1 *)(local_428)), *(uint32_u *)(v98 + 40), (uint16_t)*(uint32_u *)(v98 + 44), local_3e8, local_478, ((uint64_t)(local_468)), ((uint64_t)(v1)), ((uint64_t)(v2)));
        v39 = (struct s_141e6da00_34 *)local_488;
        sub_1430d4230(((struct s_1430d4230_0 *)(v80)), ((struct s_1430d4230_1 *)(v97 + *(uint64_u *)(local_488 + 48))), local_428, &local_398[8], *(uint32_u *)&local_398[4], 1);
        v77 = v39->f0x38_16;
    continue_b62:
        v76 = v76 + 1;
    } while (v76 < v77);
    return 0;
}

int32_t sub_141e6e360(struct s_141e6e360_0 *a1)
{
    uint64_t v1, v4, v100, v101, v117, v120, v121, v122, v123, v125, v126, v127, v128, v129, v130, v132,
        v133, v134, v136, v139, v142, v143, v144, v145, v147, v148, v149, v150, v151, v152, v154, v155,
        v156, v161, v162, v166, v167, v169, v171, v172, v173, v174, v177, v179, v180, v181, v182, v185,
        v186, v188, v189, v191, v192;
    void *v2, *v124, *v146;
    uint32_t v3, v7, v8, v108, v113, v119, v131, v135, v141, v153, v159, v160, v164, v170, v175, v178,
        v183, v184, v187, v190;
    struct s_14157afd0_1 *v5;
    struct s_141e6e360_32 *v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v93, v94, v95, v96, v97, v98, v102, v103, v104, v112, v114;
    float v85, v86, v87, v88, v89, v90, v91, v92;
    uint16_t v99, v115, v118, v137, v140;
    uint8_t v105, v157, v158;
    struct s_141e6e360_33 *v106;
    struct s_14157afd0_0 *v107;
    struct s_141e6e360_34 *v109;
    struct s_14157afd0_0 *v110;
    struct s_145311e80_0 *v111;
    struct s_141e6e360_36 *v116;
    struct s_141e6e360_38 *v138;
    bool v163, v165;
    struct s_141e6e360_40 *v168;
    struct s_141e6e360_41 *v176;
    uint64_t local_7ac0;
    uint64_t local_7ab8;
    uint64_t local_7ab0;
    uint64_t local_7aa8;
    uint64_t local_7aa0;
    uint64_t local_7a98;
    uint64_t local_7a90;
    uint8_t local_7a88[64];
    uint8_t local_7a48[64];
    uint8_t local_7a08[37];
    uint8_t local_79d8[64];
    uint128_t local_7998;
    uint8_t local_7980[8];
    uint8_t local_7978[768];
    uint8_t local_7678[8];
    uint8_t local_7670[1632];
    uint8_t local_7010[8];
    uint8_t local_7008[3264];
    uint8_t local_6348[16];
    uint8_t local_6338[8384];
    uint8_t local_4278[16];
    uint8_t local_4268[32];

    __chkstk();
    v1 = a1->f0x28_64;
    local_7ab0 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_1430d34a0(a1);
        return 1;
    }
    v2 = ((char *)((void *)a1)) + 48;
    local_7aa0 = (uint64_t)v2;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        sub_1430d34a0(a1);
        return 1;
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (struct s_14157afd0_1 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
        }
    }
    if ((a1->f0x11c_8 & 4) != 0) {
        if ((uint32_t)sub_141e6d5e0(a1, local_4278) == 2) {
            sub_1430d34a0(a1);
            return 1;
        }
    }
    local_7ac0 = a1->f0x150_64;
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 112)), local_4278, 0);
    v9 = *(uint128_t *)local_4278;
    v10 = *(uint32_u *)&local_4278[12];
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = *(uint128_t *)&local_4268[16];
    v13 = *(uint128_t *)local_4268;
    v14 = v_fadd32x4(v9, v9);
    v15 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v16 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v11));
    v20 = v_fmuladd32x4(v_fneg32x4(v11), v18, v_fmul32x4(v15, v14));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v22 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3), v12);
    v23 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3), v12);
    v24 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3), v12);
    *(uint128_t *)local_7a88 = v22;
    *(uint128_t *)&local_7a88[16] = v24;
    *(uint128_t *)&local_7a88[32] = v23;
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v13);
    v29 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    *(uint128_t *)&local_7a88[48] = v28;
    v33 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v31, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
    v38 = rsqrtps(v31);
    v39 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
    v40 = rsqrtps(v32);
    v41 = v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v23);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v41), 0, 0, 1, 2, 7);
    v44 = v_shuffle32x4(v_fmul32x4(v42, v39), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v41, v39), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v37) & v_eq32x4(v37, v37)) == 0) {
        v42 = v23;
    } else {
        v49 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        *(uint128_t *)&local_7a88[32] = v42;
        v51 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v49, v_shuffle32x4(v24, v24, 1, 2, 4, 7)));
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
        *(uint128_t *)local_7a88 = v22;
        v24 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v50));
        *(uint128_t *)&local_7a88[16] = v24;
    }
    sub_144f7ac60(local_4278);
    v56 = *(uint32_u *)local_4278;
    v57 = *(uint32_u *)&local_4278[4];
    v58 = *(uint32_u *)&local_4278[8];
    v59 = v_fmuladd32x4(v42, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
    sub_144f7ac60(local_6348);
    v60 = *(uint128_t *)local_6348;
    v61 = v_shuffle32x4(v_fmul32x4(v59, v60), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v63, u128(0x358637bd358637bd, 0x358637bd358637bd));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v64, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        v65 = v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v66 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65);
        v67 = rsqrtps(v66);
        v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v66);
        v69 = v_fmul32x4(v63, v63);
        v70 = v_fmuladd32x4(v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v69, v69), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v71 = v_fcmp_olt32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f13cd3a3f13cd3a, 0x3f13cd3a3f13cd3a));
        v72 = (uint32_t)v71;
        v73 = v_select32x4(v_fcmp_ole32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v65), v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), 0x3f800000, v_select32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), 0x3f80000000000000, u128(0x3f800000, 0x0))), v60);
        v74 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 1, 2, 4, 7)), v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 2, 4, 7), v_shuffle32x4(v73, v73, 2, 0, 5, 7)));
        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        v79 = insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v64)), 0, 32) & v_select32x4(insert128(v63, (uint32_t)-(int32_t)(as_f32((uint32_t)v63) + -1e-6f <= -1.0f), 0, 32), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v_select32x4(v63, v_fmuladd32x4(v_fneg32x4(v68), v70, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v70, v68)));
        v80 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
        v81 = v_shuffle32x4(v80, v80, 1, 1, 3, 3);
        v82 = v_shuffle64x2(v80, v80, 1, 2);
        v83 = cosf(v79);
        v84 = sinf(v79);
        v85 = 1.0f - as_f32((uint32_t)v83);
        v86 = as_f32((uint32_t)v80) * v85;
        v87 = as_f32((uint32_t)v82) * as_f32((uint32_t)v84);
        v88 = as_f32((uint32_t)v81) * v86;
        v89 = as_f32((uint32_t)v82) * v86;
        v90 = as_f32((uint32_t)v82) * (as_f32((uint32_t)v81) * v85);
        v91 = as_f32((uint32_t)v81) * as_f32((uint32_t)v84);
        v92 = as_f32((uint32_t)v80) * as_f32((uint32_t)v84);
        v93 = (uint32_t)v22;
        v94 = v_shuffle32x4(v_shuffle32x4(insert128(v80, as_u32(f32_fma(v85, as_f32((uint32_t)v80) * as_f32((uint32_t)v80), as_f32((uint32_t)v83))), 0, 32), insert128(v81, as_u32(v88 + v87), 0, 32), 0, 4, 2, 3), insert128(v82, as_u32(v89 - v91), 0, 32), 0, 1, 4, 3);
        v95 = v_shuffle32x4(v_shuffle32x4(insert128(v81, as_u32(v88 - v87), 0, 32), insert128(v81, as_u32(f32_fma(v85, as_f32((uint32_t)v81) * as_f32((uint32_t)v81), as_f32((uint32_t)v83))), 0, 32), 0, 4, 2, 3), insert128(v82, as_u32(v90 + v92), 0, 32), 0, 1, 4, 3);
        v96 = v_shuffle32x4(v_shuffle32x4(insert128(v82, as_u32(v89 + v91), 0, 32), insert128(v82, as_u32(v90 - v92), 0, 32), 0, 4, 2, 3), insert128(v82, as_u32(f32_fma(v85, as_f32((uint32_t)v82) * as_f32((uint32_t)v82), as_f32((uint32_t)v83))), 0, 32), 0, 1, 4, 3);
        v97 = (uint32_t)v24;
        v98 = (uint32_t)v42;
        v22 = v_fmuladd32x4(v96, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        v24 = v_fmuladd32x4(v96, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v97, v97, 0, 0, 0, 0))));
        *(uint128_t *)local_7a88 = v22;
        v42 = v_fmuladd32x4(v96, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
        *(uint128_t *)&local_7a88[16] = v24;
        *(uint128_t *)&local_7a88[32] = v42;
    }
    *(uint64_u *)&local_7a08[16] = 0;
    *(uint128_t *)local_7a08 = 0;
    *(uint64_u *)&local_7a08[24] = 0x1ffffffff;
    *(uint32_u *)&local_7a08[32] = 0;
    *(uint8_t *)&local_7a08[36] = 0;
    *(uint64_u *)local_4278 = 8;
    *(uint64_u *)local_7010 = 8;
    *(uint64_u *)local_6348 = 4;
    *(uint64_u *)local_7678 = 4;
    v99 = a1->f0x20_16;
    v100 = sub_145ed2df0((uint8_t)v99, a1->f0x22_8);
    local_7ab8 = (uint64_t)a1;
    if (__builtin_expect(!!((uint8_t)v100 == 0), 1)) {
        if ((v99 >> 8) & 1) {
            v101 = 0;
        } else {
            v102 = a1->f0xf0_32;
            v103 = a1->f0xf4_32;
            v104 = a1->f0xf8_32;
            if (local_7ac0 == 0) {
                v105 = 1;
            } else {
                v106 = (struct s_141e6e360_33 *)local_7ac0;
                v105 = (v106->f0x4c_8 & 2) == 0;
            }
            v107 = (struct s_14157afd0_0 *)local_7ab0;
            *(uint64_u *)local_7980 = 96;
            sub_14157afd0(v107, v5, ((struct s_140005030_32 *)(local_7980)), 1, 0, v105, 1, 0, 0);
            v108 = *(uint32_u *)&local_7980[4];
            local_7998 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v42, v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v24, v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v22, v28)));
            sub_1430d37f0(((struct s_1430d37f0_0 *)(local_7a08)), &local_7998, v107, local_7978, v108, 0);
            v101 = (uint64_t)local_7a08;
        }
        if (__builtin_expect(!!(local_7ac0 != 0), 1)) {
            v109 = (struct s_141e6e360_34 *)local_7ac0;
            v110 = (struct s_14157afd0_0 *)local_7ab0;
            *(uint64_u *)local_7980 = 96;
            sub_14157afd0(v110, v5, ((struct s_140005030_32 *)(local_7980)), 1, 0, (v109->f0x4c_8 & 1) == 0, 0, 0, 0);
            v111 = (struct s_145311e80_0 *)local_7aa0;
            *(v256_u *)local_7a48 = v256(0, 0, 0, 0);
            *(v256_u *)&local_7a48[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_7a48 = 0x3f800000;
            *(uint32_u *)&local_7a48[20] = 0x3f800000;
            *(uint32_u *)&local_7a48[40] = 0x3f800000;
            if ((uint8_t)sub_145311e80(v111) != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(local_7aa0)), &local_7a48[48]);
                if (v5 != NULL) {
                    v112 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                    *(v256_u *)local_7a48 = *(v256_u *)(((char *)((void *)v5)) + 64);
                    *(uint128_t *)&local_7a48[32] = v112;
                    v113 = a1->f0x60_32;
                    if (v113 != 0) {
                        *(v256_u *)local_79d8 = v256(0, 0, 0, 0);
                        *(v256_u *)&local_79d8[32] = v256(0, 0, 0, 0);
                        *(uint32_u *)local_79d8 = 0x3f800000;
                        *(uint32_u *)&local_79d8[20] = 0x3f800000;
                        *(uint32_u *)&local_79d8[40] = 0x3f800000;
                        if ((uint8_t)sub_142f8cc70(v5, v113, ((uint64_t)(local_79d8)))   != 0) {
                            v114 = *(uint128_t *)&local_79d8[32];
                            *(v256_u *)local_7a48 = *(v256_u *)local_79d8;
                            *(uint128_t *)&local_7a48[32] = v114;
                        }
                    }
                }
            }
            local_7a90 = v101;
            local_7aa8 = (uint64_t)v5;
            local_7a98 = (uint64_t)a1 + 192;
            v115 = *(uint16_u *)(local_7ac0 + 8);
            if (v115 != 0) {
                v116 = (struct s_141e6e360_36 *)local_7ac0;
                v117 = 0;
                v118 = v115;
                do {
                    if ((a1->f0x20_8 & 4) != 0 && (*(uint8_t *)(*(uint64_u *)local_7ac0 + v117 * 48 + 45) & 1) != 0) goto continue_b43;
                    v119 = *(uint32_u *)&local_4278[4];
                    if (v119 == *(uint32_u *)local_4278) goto continue_b43;
                    *(uint32_u *)&local_4278[4] = v119 + 1;
                    v120 = (uint64_t)local_4268 + (uint64_t)v119 * 2096;
                    v121 = v120 + 48;
                    *(uint64_u *)v120 = v121;
                    *(uint128_u *)(v120 + 8) = 0;
                    v122 = v120 + 24;
                    *(uint64_u *)v122 = 0x20ffffffff;
                    v123 = v120 + 32;
                    *(uint32_u *)v123 = 0;
                    *(uint8_t *)(v120 + 36) = 0;
                    *(v256_u *)(v120 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)v121 = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 80) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 88) = 0xffff;
                    *(v256_u *)(v120 + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 112) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 144) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 152) = 0xffff;
                    *(v256_u *)(v120 + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 176) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 208) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 216) = 0xffff;
                    *(v256_u *)(v120 + 256) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 240) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 272) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 280) = 0xffff;
                    *(v256_u *)(v120 + 320) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 304) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 336) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 344) = 0xffff;
                    *(v256_u *)(v120 + 384) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 368) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 400) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 408) = 0xffff;
                    *(v256_u *)(v120 + 448) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 432) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 464) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 472) = 0xffff;
                    *(v256_u *)(v120 + 512) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 496) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 528) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 536) = 0xffff;
                    *(v256_u *)(v120 + 576) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 560) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 592) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 600) = 0xffff;
                    *(v256_u *)(v120 + 640) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 624) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 656) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 664) = 0xffff;
                    *(v256_u *)(v120 + 704) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 688) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 720) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 728) = 0xffff;
                    *(v256_u *)(v120 + 768) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 752) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 784) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 792) = 0xffff;
                    *(v256_u *)(v120 + 832) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 816) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 848) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 856) = 0xffff;
                    *(v256_u *)(v120 + 896) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 880) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 912) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 920) = 0xffff;
                    *(v256_u *)(v120 + 960) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 944) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 976) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 984) = 0xffff;
                    *(v256_u *)(v120 + 1024) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1008) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1040) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1048) = 0xffff;
                    *(v256_u *)(v120 + 1088) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1072) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1104) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1112) = 0xffff;
                    *(v256_u *)(v120 + 1152) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1136) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1168) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1176) = 0xffff;
                    *(v256_u *)(v120 + 1216) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1200) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1232) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1240) = 0xffff;
                    *(v256_u *)(v120 + 1280) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1264) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1296) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1304) = 0xffff;
                    *(v256_u *)(v120 + 1344) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1328) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1360) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1368) = 0xffff;
                    *(v256_u *)(v120 + 1408) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1392) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1424) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1432) = 0xffff;
                    *(v256_u *)(v120 + 1472) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1456) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1488) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1496) = 0xffff;
                    *(v256_u *)(v120 + 1536) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1520) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1552) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1560) = 0xffff;
                    *(v256_u *)(v120 + 1600) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1584) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1616) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1624) = 0xffff;
                    *(v256_u *)(v120 + 1664) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1648) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1680) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1688) = 0xffff;
                    *(v256_u *)(v120 + 1728) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1712) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1744) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1752) = 0xffff;
                    *(v256_u *)(v120 + 1792) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1776) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1808) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1816) = 0xffff;
                    *(v256_u *)(v120 + 1856) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1840) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1872) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1880) = 0xffff;
                    *(v256_u *)(v120 + 1920) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1904) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 1936) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 1944) = 0xffff;
                    *(v256_u *)(v120 + 1984) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 1968) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 2000) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 2008) = 0xffff;
                    *(v256_u *)(v120 + 2048) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 2032) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v120 + 2064) = 0xffffffff00000000;
                    *(uint16_u *)(v120 + 2072) = 0xffff;
                    sub_144e71130(*(uint32_u *)v122);
                    *(uint16_u *)(v120 + 30) = 0;
                    *(uint32_u *)v123 = 0;
                    v124 = *(ptr_u *)v120;
                    if (v124 != NULL) {
                        v125 = v120 + 28;
                        memset(v124, 0, (uint32_t)*(uint16_u *)v125 << 6);
                        if (*(uint16_u *)v125 != 0) {
                            v126 = 0;
                            v127 = 42;
                            do {
                                v126 = v126 + 1;
                                v128 = *(uint64_u *)v120 + v127;
                                *(uint64_u *)(v128 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v128 = 0;
                                *(uint16_u *)(v128 - 2) = 0xffff;
                                v127 = v127 + 64;
                            } while (v126 < *(uint16_u *)v125);
                        }
                    }
                    v129 = (v117 << 4) + (v117 << 5);
                    v130 = v116->f0x0_64 + v129;
                    sub_145ed2e00(((struct s_140060340_1 *)(local_79d8)), *(uint32_u *)(v130 + 40), (uint16_t)*(uint32_u *)(v130 + 44), local_7a88, local_7a98, ((uint64_t)(local_7a48)), local_7ab0, local_7aa0);
                    v131 = *(uint32_u *)&local_7010[4];
                    *(uint32_u *)&local_7010[4] = v131 + 1;
                    v132 = (uint64_t)local_7008 + (uint64_t)v131 * 408;
                    v133 = v132 + 8;
                    *(uint64_u *)v133 = 96;
                    sub_14003d200(((struct class_1463708a0 *)(v133)));
                    v134 = v132 + 404;
                    *(uint32_u *)v134 = 0;
                    *(uint64_u *)v132 = 0;
                    sub_14003d200(((struct class_1463708a0 *)(v133)));
                    *(uint64_u *)v132 = v120;
                    *(uint32_u *)v134 = 0;
                    v135 = *(uint32_u *)&local_7980[4];
                    v136 = local_7aa8;
                    *(uint32_u *)v134 = *(uint32_u *)(v116->f0x0_64 + v129 + 36);
                    sub_1430d3cb0(((struct s_1430d3cb0_0 *)(v120)), ((struct s_14013c6e0_34 *)(v133)), ((struct s_1430d3cb0_2 *)(v129 + v116->f0x0_64)), local_79d8, v136, ((uint64_t)(local_7978)), v135, 0);
                    v118 = v116->f0x8_16;
                    a1 = (struct s_141e6e360_0 *)local_7ab8;
                continue_b43:
                    v117 = v117 + 1;
                } while (v117 < v118);
            }
            v137 = *(uint16_u *)(local_7ac0 + 56);
            if (v137 != 0) {
                v138 = (struct s_141e6e360_38 *)local_7ac0;
                v139 = 0;
                v140 = v137;
                do {
                    if ((a1->f0x20_8 & 4) != 0 && (*(uint8_t *)(*(uint64_u *)(local_7ac0 + 48) + v139 * 48 + 45) & 1) != 0) goto continue_b54;
                    v141 = *(uint32_u *)&local_6348[4];
                    if (v141 == *(uint32_u *)local_6348) goto continue_b54;
                    *(uint32_u *)&local_6348[4] = v141 + 1;
                    v142 = (uint64_t)local_6338 + (uint64_t)v141 * 2096;
                    v143 = v142 + 48;
                    *(uint64_u *)v142 = v143;
                    *(uint128_u *)(v142 + 8) = 0;
                    v144 = v142 + 24;
                    *(uint64_u *)v144 = 0x20ffffffff;
                    v145 = v142 + 32;
                    *(uint32_u *)v145 = 0;
                    *(uint8_t *)(v142 + 36) = 0;
                    *(v256_u *)(v142 + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)v143 = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 80) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 88) = 0xffff;
                    *(v256_u *)(v142 + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 112) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 144) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 152) = 0xffff;
                    *(v256_u *)(v142 + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 176) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 208) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 216) = 0xffff;
                    *(v256_u *)(v142 + 256) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 240) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 272) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 280) = 0xffff;
                    *(v256_u *)(v142 + 320) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 304) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 336) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 344) = 0xffff;
                    *(v256_u *)(v142 + 384) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 368) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 400) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 408) = 0xffff;
                    *(v256_u *)(v142 + 448) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 432) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 464) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 472) = 0xffff;
                    *(v256_u *)(v142 + 512) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 496) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 528) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 536) = 0xffff;
                    *(v256_u *)(v142 + 576) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 560) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 592) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 600) = 0xffff;
                    *(v256_u *)(v142 + 640) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 624) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 656) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 664) = 0xffff;
                    *(v256_u *)(v142 + 704) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 688) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 720) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 728) = 0xffff;
                    *(v256_u *)(v142 + 768) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 752) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 784) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 792) = 0xffff;
                    *(v256_u *)(v142 + 832) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 816) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 848) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 856) = 0xffff;
                    *(v256_u *)(v142 + 896) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 880) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 912) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 920) = 0xffff;
                    *(v256_u *)(v142 + 960) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 944) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 976) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 984) = 0xffff;
                    *(v256_u *)(v142 + 1024) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1008) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1040) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1048) = 0xffff;
                    *(v256_u *)(v142 + 1088) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1072) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1104) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1112) = 0xffff;
                    *(v256_u *)(v142 + 1152) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1136) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1168) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1176) = 0xffff;
                    *(v256_u *)(v142 + 1216) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1200) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1232) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1240) = 0xffff;
                    *(v256_u *)(v142 + 1280) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1264) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1296) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1304) = 0xffff;
                    *(v256_u *)(v142 + 1344) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1328) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1360) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1368) = 0xffff;
                    *(v256_u *)(v142 + 1408) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1392) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1424) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1432) = 0xffff;
                    *(v256_u *)(v142 + 1472) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1456) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1488) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1496) = 0xffff;
                    *(v256_u *)(v142 + 1536) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1520) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1552) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1560) = 0xffff;
                    *(v256_u *)(v142 + 1600) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1584) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1616) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1624) = 0xffff;
                    *(v256_u *)(v142 + 1664) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1648) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1680) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1688) = 0xffff;
                    *(v256_u *)(v142 + 1728) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1712) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1744) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1752) = 0xffff;
                    *(v256_u *)(v142 + 1792) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1776) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1808) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1816) = 0xffff;
                    *(v256_u *)(v142 + 1856) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1840) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1872) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1880) = 0xffff;
                    *(v256_u *)(v142 + 1920) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1904) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 1936) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 1944) = 0xffff;
                    *(v256_u *)(v142 + 1984) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 1968) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 2000) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 2008) = 0xffff;
                    *(v256_u *)(v142 + 2048) = v256(0, 0, 0, 0);
                    *(v256_u *)(v142 + 2032) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v142 + 2064) = 0xffffffff00000000;
                    *(uint16_u *)(v142 + 2072) = 0xffff;
                    sub_144e71130(*(uint32_u *)v144);
                    *(uint16_u *)(v142 + 30) = 0;
                    *(uint32_u *)v145 = 0;
                    v146 = *(ptr_u *)v142;
                    if (__builtin_expect(!!(v146 != NULL), 0)) {
                        v147 = v142 + 28;
                        memset(v146, 0, (uint32_t)*(uint16_u *)v147 << 6);
                        if (*(uint16_u *)v147 != 0) {
                            v148 = 0;
                            v149 = 42;
                            do {
                                v148 = v148 + 1;
                                v150 = *(uint64_u *)v142 + v149;
                                *(uint64_u *)(v150 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v150 = 0;
                                *(uint16_u *)(v150 - 2) = 0xffff;
                                v149 = v149 + 64;
                            } while (v148 < *(uint16_u *)v147);
                        }
                    }
                    v151 = (v139 << 4) + (v139 << 5);
                    v152 = v138->f0x30_64 + v151;
                    sub_145ed2e00(((struct s_140060340_1 *)(local_79d8)), *(uint32_u *)(v152 + 40), (uint16_t)*(uint32_u *)(v152 + 44), local_7a88, local_7a98, ((uint64_t)(local_7a48)), local_7ab0, local_7aa0);
                    v153 = *(uint32_u *)&local_7678[4];
                    *(uint32_u *)&local_7678[4] = v153 + 1;
                    v154 = (uint64_t)local_7670 + (uint64_t)v153 * 408;
                    v155 = v154 + 8;
                    *(uint64_u *)v155 = 96;
                    sub_14003d200(((struct class_1463708a0 *)(v155)));
                    v156 = v154 + 404;
                    *(uint32_u *)v156 = 0;
                    *(uint64_u *)v154 = 0;
                    sub_14003d200(((struct class_1463708a0 *)(v155)));
                    *(uint32_u *)v156 = 0;
                    *(uint64_u *)v154 = v142;
                    *(uint32_u *)v156 = *(uint32_u *)(v138->f0x30_64 + v151 + 36);
                    sub_1430d4230(((struct s_1430d4230_0 *)(v142)), ((struct s_1430d4230_1 *)(v151 + v138->f0x30_64)), local_79d8, local_7978, *(uint32_u *)&local_7980[4], 0);
                    v140 = v138->f0x38_16;
                    a1 = (struct s_141e6e360_0 *)local_7ab8;
                continue_b54:
                    v139 = v139 + 1;
                } while (v139 < v140);
            }
            v101 = local_7a90;
            v5 = (struct s_14157afd0_1 *)local_7aa8;
        }
    } else {
        v157 = (a1->f0x1630_32 != 4) & !((v99 >> 8) & 1);
        v158 = v157;
        if (local_7ac0 != 0) {
            if (v157 != 0) {
                v159 = 0;
                goto L_b89;
            }
            v160 = a1->f0x164_32;
            if (__builtin_expect(!!(v160 != 0), 1)) {
                v161 = (uint64_t)v160 * 440 - 440;
                v162 = 0;
                for (;;) {
                    v163 = *(uint32_u *)(((char *)((void *)a1)) + v162 + 392) != 4;
                    v158 = v163;
                    if (v163) break;
                    if (v161 != v162) {
                        v162 = v162 + 440;
                    } else {
                        break;
                    }
                }
            } else {
                v158 = 0;
            }
            v164 = a1->f0xf2c_32;
            v165 = v164 == 0;
            if (!v165) {
                v166 = (uint64_t)v164 * 440;
                v167 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)a1)) + v167 + 3920) != 4) {
                        v159 = 0;
                        goto L_b89;
                    }
                    v167 = v167 + 440;
                } while (v166 != v167);
            }
            if (__builtin_expect(!!(v158 != 0), 1)) {
                v159 = 0;
                goto L_b89;
            }
            local_7aa8 = (uint64_t)v5;
            if (v160 != 0) {
                v168 = (struct s_141e6e360_40 *)(local_7ab8 + 400);
                v169 = v160;
                do {
                    v170 = *(uint32_u *)&local_7010[4];
                    *(uint32_u *)&local_7010[4] = v170 + 1;
                    v171 = (uint64_t)local_7008 + (uint64_t)v170 * 408;
                    v172 = v171 + 8;
                    *(uint64_u *)v172 = 96;
                    sub_14003d200(((struct class_1463708a0 *)(v172)));
                    v173 = v171 + 404;
                    *(uint32_u *)v173 = 0;
                    *(uint64_u *)v171 = 0;
                    sub_14003d200(((struct class_1463708a0 *)(v172)));
                    *(uint32_u *)v173 = v168->f0x18c_32;
                    *(ptr_u *)v171 = ((char *)((void *)v168)) - 40;
                    if ((uint64_t)v168 == v172) goto continue_b71;
                    v174 = v171 + 12;
                    *(uint32_u *)v174 = 0;
                    v175 = v168->f0x4_32;
                    if (v175 == 0) goto continue_b71;
                    if (*(uint32_u *)v172 < v175) {
                        *(uint32_u *)v172 = v175;
                    }
                    memcpy(((void *)(v171 + 16)), ((char *)((void *)v168)) + 8, (uint64_t)v175 << 2);
                    *(uint32_u *)v174 = v175;
                continue_b71:
                    *(uint8_t *)(v171 + 400) = v168->f0x188_8;
                    v168 = ((struct s_141e6e360_40 *)(((char *)((void *)v168)) + 440));
                    v169 = v169 - 1;
                } while (v169 != 0);
            }
            if (!v165) {
                v176 = (struct s_141e6e360_41 *)(local_7ab8 + 3888);
                v177 = v164;
                do {
                    v178 = *(uint32_u *)&local_7678[4];
                    *(uint32_u *)&local_7678[4] = v178 + 1;
                    v179 = (uint64_t)local_7670 + (uint64_t)v178 * 408;
                    v180 = v179 + 8;
                    *(uint64_u *)v180 = 96;
                    sub_14003d200(((struct class_1463708a0 *)(v180)));
                    v181 = v179 + 404;
                    *(uint32_u *)v181 = 0;
                    *(uint64_u *)v179 = 0;
                    sub_14003d200(((struct class_1463708a0 *)(v180)));
                    *(uint32_u *)v181 = v176->f0x1b4_32;
                    *(ptr_u *)v179 = v176;
                    if ((uint64_t)v176 + 40 == v180) goto continue_b79;
                    v182 = v179 + 12;
                    *(uint32_u *)v182 = 0;
                    v183 = v176->f0x2c_32;
                    if (v183 == 0) goto continue_b79;
                    if (*(uint32_u *)v180 < v183) {
                        *(uint32_u *)v180 = v183;
                    }
                    memcpy(((void *)(v179 + 16)), ((char *)((void *)v176)) + 48, (uint64_t)v183 << 2);
                    *(uint32_u *)v182 = v183;
                continue_b79:
                    *(uint8_t *)(v179 + 400) = v176->f0x1b0_8;
                    v176 = ((struct s_141e6e360_41 *)(((char *)((void *)v176)) + 440));
                    v177 = v177 - 1;
                } while (v177 != 0);
            }
            a1 = (struct s_141e6e360_0 *)local_7ab8;
            v5 = (struct s_14157afd0_1 *)local_7aa8;
        } else if (v157 != 0) {
            v159 = 0;
            goto L_b89;
        }
        v101 = (uint64_t)a1 + 5648;
    }
    v184 = a1->f0x20_16;
    if ((uint32_t)sub_1430d46b0(((struct s_1400016d0_33 *)(local_7ab0)), v5, ((struct s_1430d46b0_2 *)(local_7ac0)), local_7a88, v101, ((uint64_t)(local_7010)), ((uint64_t)(local_7678)), ((uint64_t)(((char *)((void *)a1)) + 5688)), (uint8_t)((v184 & 4) >> 2), (uint8_t)((v184 >> 8) & 1), (a1->f0x22_8 & 4) >> 2) != 1) {
        sub_1430d34a0(a1);
        v159 = 1;
    } else if ((a1->f0x22_8 & 0x10) != 0) {
        v185 = 2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v185);
        v159 = 0;
    } else {
        sub_141e6d5c0(a1);
        v186 = 3;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), v186);
        v159 = 0;
    }
L_b89:
    sub_145ed30e0(((struct s_1405a6a00_1 *)(local_7678)));
    v187 = *(uint32_u *)&local_6348[4];
    if (v187 != 0) {
        v188 = (uint64_t)local_6338;
        v189 = (uint64_t)v187 * 2096;
        do {
            sub_144e510e0(((struct class_1463708a0 *)(v188)));
            v188 = v188 + 2096;
            v189 = v189 - 2096;
        } while (v189 != 0);
    }
    sub_145d2b8a0(((struct s_1405a6a00_1 *)(local_7010)));
    v190 = *(uint32_u *)&local_4278[4];
    if (v190 != 0) {
        v191 = (uint64_t)local_4268;
        v192 = (uint64_t)v190 * 2096;
        do {
            sub_144e510e0(((struct class_1463708a0 *)(v191)));
            v191 = v191 + 2096;
            v192 = v192 - 2096;
        } while (v192 != 0);
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_7a08)));
    return v159;
}
