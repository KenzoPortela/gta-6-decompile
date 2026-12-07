#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141855c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/scene/scene_141856610.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd070.h"

uint64_t class_1465bf530::vf8()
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
            sub_141855d20(this);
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

void sub_141855d20(struct class_1465bf530 *a1)
{
    uint32_t v1, v3;
    void *v2, *v7, *v9;
    uint8_t v4, v11, v13, v14, v16, v17;
    bool v5;
    uint64_t v6, v15, v38;
    v256_t v8, v18, v31, v39;
    struct s_141855d20_32 *v10;
    struct s_144fc6390_0 *v12;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v40;
    struct s_144e40a00_0 *v30;
    uint8_t local_a8[64];
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1->f0x30_32;
    if (v1 == 2) {
        return;
    }
    a1->f0x2a0_8 = a1->f0x2a0_8 & 0xfd;
    v2 = (void *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = v1;
        v4 = 0;
    } else {
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 7))(v2)) >= 0.999999f;
        v3 = a1->f0x30_32;
    }
    v5 = v3 != 1;
    v6 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 5, ((char *)((void *)a1)) + 96);
    if ((~v4 & v5) == 0 && (uint8_t)v6 != 0) {
        sub_1457cd070(a1);
    }
    v7 = ((char *)((void *)a1)) + 240;
    v8 = *(v256_u *)v7;
    v9 = ((char *)((void *)a1)) + 272;
    *(v256_u *)local_a8 = v8;
    *(v256_u *)&local_a8[32] = *(v256_u *)v9;
    v10 = (struct s_141855d20_32 *)sub_1418560d0(((struct class_1466478f0 *)(a1->f0x48_64)));
    v11 = 1;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v12 = (struct s_144fc6390_0 *)sub_144e63d10(v10->f0x9c_32);
        v13 = a1->f0x2a0_8;
        v14 = v13;
        if (__builtin_expect(!!((v13 & 8) == 0), 1)) {
            if (v12 != NULL) {
                if ((uint8_t)sub_144fc6390(v12) != 0) {
                    v15 = sub_145204f00(v10, 0, 0, 0, 0, 0);
                    v14 = a1->f0x2a0_8;
                    v16 = (uint8_t)v15 << 3;
                    goto L_b15;
                }
            }
            v16 = 0;
        L_b15:
            v17 = (v14 & 0xf7) | v16;
            a1->f0x2a0_8 = v17;
            v14 = v17;
        }
        if (v3 == 1) {
            if (__builtin_expect(!!((v14 & 8) == 0), 0)) {
                if (v12 == NULL) goto L_b9;
                v18 = *(v256_u *)v7;
                v19 = *(uint32_u *)&g_14abbef4c;
                *(v256_u *)&local_a8[32] = *(v256_u *)v9;
                *(v256_u *)local_a8 = v18;
                v20 = *(uint128_t *)&local_a8[48];
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v12)) + 1568), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20));
                sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v12)) + 1600)), local_68);
                v23 = v_shuffle64x2(v22, v22, 1, 2);
                v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v25 = insert128(v23, as_u32(f32_max_x86(as_f32((uint32_t)v23), *(float_u *)(a1->f0x48_64 + 188) + *(float_u *)&local_68[8])), 0, 32);
                v26 = v_shuffle32x4(v22, v25, 0, 1, 4, 3);
                v27 = v_fround_rtz32x4(v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24)));
                v28 = v_ftosi_rtz32x4(v27);
                v29 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), v25, 0, 1, 4, 3);
            } else {
                if (*(uint64_u *)(sub_14510c5f0() + 40) == 0) goto L_b9;
                v30 = (struct s_144e40a00_0 *)sub_1450bb780(v10->f0x9c_32);
                if (v30 == NULL) goto L_b9;
                v31 = *(v256_u *)v7;
                *(v256_u *)&local_a8[32] = *(v256_u *)v9;
                *(v256_u *)local_a8 = v31;
                v32 = *(uint128_t *)&local_a8[48];
                v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                sub_144e40a00(v30, local_68);
                v34 = *(uint32_u *)&g_14abbef4c;
                v35 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)local_68, v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32));
                v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v37 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36), v35));
                v28 = v_ftosi_rtz32x4(v37);
                v29 = v_shuffle32x4(v35, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3);
            }
            v38 = v_truncsats32to16x4(v28);
            *(uint128_t *)&local_a8[48] = v_shuffle32x4(v29, ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
        } else {
            sub_141856610(a1, local_a8, v10);
            sub_141856170(a1, &local_58, v10, local_a8);
            *(uint128_t *)&local_a8[48] = local_58;
            v11 = 0;
        }
    }
L_b9:
    v39 = *(v256_u *)local_a8;
    *(uint128_u *)v9 = *(uint128_u *)&local_a8[32];
    v40 = *(uint128_u *)&local_a8[48];
    *(v256_u *)v7 = v39;
    *(uint128_u *)(((char *)((void *)a1)) + 288) = v40;
    a1->f0x130_8 = v11;
    sub_1418563e0(a1, (a1->f0x2a0_8 & 4) == 0);
    if (__builtin_expect(!!(a1->f0x30_32 == 1), 0)) {
        if ((uint8_t)sub_141856110(a1) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    a1->f0x2a0_8 = a1->f0x2a0_8 & 0xfb;
    return;
}

void *sub_1418560d0(struct class_1466478f0 *a1)
{
    struct s_1418560d0_32 *v1;
    void *v2;

    v1 = (struct s_1418560d0_32 *)sub_145073c10();
    if (v1->f0xbfc_16 != 0) {
        v2 = (void *)v1->f0xc08_64;
        if (__builtin_expect(!!(v2 != NULL && a1->f0xcc_8 != 0), 0)) {
            return v2;
        }
    }
    return sub_14520d610();
}

uint64_t sub_141856110(struct class_1465bf530 *a1)
{
    uint64_t v1;

    v1 = sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 5, ((char *)((void *)a1)) + 96);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 5, ((char *)((void *)a1)) + 208);
}

void sub_141856170(struct class_1465bf530 *a1, void *a2, struct s_141856170_2 *a3, void *a4)
{
    struct s_141856170_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23;
    uint8_t v4;
    uint8_t local_68[64];

    sub_141856300(a1, local_68, a3, a4, ((uint64_t)(a2)), 0, 1);
    v1 = (struct s_141856170_32 *)sub_144f820f0();
    v2 = sub_144e23920(a3->f0x9c_32);
    v3 = *(uint128_t *)&local_68[16];
    if ((uint8_t)v2 == 0) {
        v4 = v1->f0x338_8;
        if ((v4 & 4) != 0 && (v4 & 1) != 0) {
            v5 = *(uint128_t *)a2;
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = *(uint128_t *)&local_68[48];
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v3), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)local_68), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)&local_68[32]), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v10, 0, 2, 4, 6), v_shuffle32x4(v12, v10, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
            *(uint128_t *)&a1->f0x240_32 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
            return;
        }
    }
    v15 = a1->f0x240_32;
    v16 = *(uint128_t *)&local_68[48];
    v17 = a1->f0x244_32;
    v18 = a1->f0x248_32;
    v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v3, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)local_68, v16)));
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_shuffle32x4(v19, v16, 0, 1, 2, 7);
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20), v21));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    return;
}

void sub_141856300(struct class_1465bf530 *a1, void *a2, struct s_141856300_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    v256_t v1;
    uint8_t v2, v3;
    void *v4;
    struct s_1405caa50_0 *v5;
    uint128_t v6, v7, v8, v9;
    uint64_t v10;
    uint128_t local_38;

    v1 = *(v256_u *)a4;
    v2 = a7;
    v3 = a6;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)a2 = v1;
    if (v3 != 0) {
        sub_141856610(a1, a2, a3);
    }
    v4 = (void *)a5;
    v5 = (struct s_1405caa50_0 *)sub_1450f21c0(a3->f0x9c_32);
    if (((v2 ^ 1) | (v5 == NULL)) != 0) {
        v6 = *(uint128_t *)(((char *)(a2)) + 48);
    } else {
        sub_1405caa50(v5, &local_38);
        v7 = local_38;
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
        v10 = v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
        v6 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v10 << 64) | v10, 0, 1, 2, 4);
    }
    *(uint128_t *)v4 = v6;
    return;
}

void sub_1418563e0(struct class_1465bf530 *a1, uint8_t a2)
{
    struct s_1418563e0_32 *v1;
    uint64_t v2, v11;
    int8_t v3;
    uint32_t v4;
    void *v5, *v7, *v9;
    v256_t v6, v10;
    struct s_1418563e0_34 *v8;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint8_t local_b8[64];
    uint8_t local_78[64];
    uint8_t local_38[24];

    if (a2 == 0 || a1->f0x30_32 != 0) {
        return;
    }
    v1 = (struct s_1418563e0_32 *)sub_1418560d0(((struct class_1466478f0 *)(a1->f0x48_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_14520d610()));
    v3 = (*(uint8_t *)(sub_144f820f0() + 826) & 6) != 0;
    if (__builtin_expect(!!((uint64_t)v1 != v2), 0)) {
        v4 = v1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144f68b50(v4) != 0), 1)) {
            v3 = 1;
        } else {
            v3 = (uint8_t)sub_1400818b0(v4);
        }
    }
    v5 = ((char *)((void *)a1)) + 128;
    v6 = *(v256_u *)v5;
    v7 = ((char *)((void *)a1)) + 160;
    *(v256_u *)&local_78[32] = *(v256_u *)v7;
    *(v256_u *)local_78 = v6;
    sub_141856300(a1, local_b8, v1, local_78, ((uint64_t)(local_38)), 1, 0);
    v8 = (struct s_1418563e0_34 *)sub_144ea4d00();
    if (__builtin_expect(!!((a1->f0x2a0_8 & 0x10) != 0), 0)) {
        v9 = (void *)v8->f0xc8_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v9 = (void *)v8->f0xd8_64;
            if (v9 == NULL) {
                return;
            }
        }
        v10 = *(v256_u *)(((char *)(v9)) + 64);
        *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)(v9)) + 96);
        *(v256_u *)local_b8 = v10;
    }
    if (__builtin_expect(!!((v3 | *(uint8_t *)(a1->f0x48_64 + 205)) != 0), 0)) {
        v11 = (uint64_t)a1 + 624;
        v12 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 640), *(uint128_u *)&local_b8[16], 0, 1, 2, 7);
        v13 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 656), *(uint128_u *)&local_b8[32], 0, 1, 2, 7);
    } else {
        v11 = (uint64_t)local_b8;
        v12 = *(uint128_t *)&local_b8[16];
        v13 = *(uint128_t *)&local_b8[32];
    }
    v14 = a1->f0x250_32;
    v15 = *(uint128_t *)&local_b8[48];
    v16 = a1->f0x254_32;
    v17 = a1->f0x258_32;
    v18 = v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v11, v15)));
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_shuffle32x4(v18, v15, 0, 1, 2, 7);
    v21 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19), v20));
    v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    *(v256_u *)v5 = *(v256_u *)local_78;
    *(uint128_u *)v7 = *(uint128_u *)&local_78[32];
    *(uint128_u *)(((char *)((void *)a1)) + 176) = *(uint128_u *)&local_78[48];
    a1->f0xc0_8 = 1;
    return;
}
