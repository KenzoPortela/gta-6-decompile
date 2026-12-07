#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457f8a90.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/stats/stats_141ab6140.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145529730.h"

struct s_1400dbe70_16 *class_14662f2f0::vf29()
{
    struct s_1457f8a90_32 *v1;
    void *v2, *v4, *v5, *v8, *v9, *v12, *v13, *v16, *v17, *v20, *v21, *v24;
    uint128_t v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23;
    uint32_t v25, v27, v28;
    struct s_1457f8a90_34 *v26;
    struct s_1457f8a90_16 *v29;
    uint128_t local_38;

    sub_1457f9160(this);
    v1 = (struct s_1457f8a90_32 *)this->f0x40_64;
    v2 = ((char *)((void *)this)) + 672;
    VCALL(v1, 62)(v1,   &v3);
    sub_140891d20(((struct s_140223560_0 *)(v2)), as_f32((uint32_t)v3) * 0.001f, 0.00020000001f, 1);
    sub_140891d20(((struct s_140223560_0 *)(((char *)((void *)this)) + 1092)), 0.0008f, 0.0007f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 264)), *(uint32_u *)(g_149e2fab8 + ((uint64_t)*(uint8_t *)&g_149e2fac4 << 2)), 0);
    v4 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x120_32 = 0xffffffff;
    this->f0x124_8 = 0;
    v5 = ((char *)((void *)this)) + 304;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    VCALL(v4, 39)(v4, &local_38);
    v6 = *(uint128_t *)v5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0), 0)) {
        v7 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 320) = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fsub32x4(local_38, v6));
    }
    *(uint128_t *)v5 = local_38;
    v8 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x150_32 = 0xffffffff;
    this->f0x154_8 = 0;
    v9 = ((char *)((void *)this)) + 352;
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    VCALL(v8, 39)(v8, &local_38);
    v10 = *(uint128_t *)v9;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0), 0)) {
        v11 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 368) = v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fsub32x4(local_38, v10));
    }
    *(uint128_t *)v9 = local_38;
    v12 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x180_32 = 0xffffffff;
    this->f0x184_8 = 0;
    v13 = ((char *)((void *)this)) + 400;
    *(v256_u *)v13 = v256(0, 0, 0, 0);
    VCALL(v12, 39)(v12, &local_38);
    v14 = *(uint128_t *)v13;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0), 0)) {
        v15 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 416) = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fsub32x4(local_38, v14));
    }
    *(uint128_t *)v13 = local_38;
    v16 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x1b0_32 = 0xffffffff;
    this->f0x1b4_8 = 0;
    v17 = ((char *)((void *)this)) + 448;
    *(v256_u *)v17 = v256(0, 0, 0, 0);
    VCALL(v16, 39)(v16, &local_38);
    v18 = *(uint128_t *)v17;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) != 0), 0)) {
        v19 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 464) = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fsub32x4(local_38, v18));
    }
    *(uint128_t *)v17 = local_38;
    v20 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    this->f0x1e0_32 = 0xffffffff;
    this->f0x1e4_8 = 0;
    v21 = ((char *)((void *)this)) + 496;
    *(v256_u *)v21 = v256(0, 0, 0, 0);
    VCALL(v20, 39)(v20, &local_38);
    v22 = *(uint128_t *)v21;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v22, 0)) & 7) != 0), 0)) {
        v23 = *(uint32_u *)&g_14abbef54;
        *(uint128_t *)(((char *)((void *)this)) + 512) = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fsub32x4(local_38, v22));
    }
    v24 = ((char *)((void *)this)) + 176;
    *(uint128_t *)v21 = local_38;
    sub_1457f8e90(((struct s_1457f8e90_0 *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))))), v24);
    v25 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v26 = (struct s_1457f8a90_34 *)sub_1416934b0(v25);
    if (v26 == NULL) {
        v27 = 0;
        v28 = 0;
    } else {
        v27 = v26->f0x444_32;
        v28 = v26->f0x3a4_32;
    }
    this->f0xf8_32 = v27;
    this->f0xf4_32 = v27;
    this->f0xfc_32 = v28;
    v29 = (struct s_1457f8a90_16 *)this->f0x48_64;
    v29->f0x1e_16 = v29->f0x1e_16 | 0x200;
    return v29;
}

float class_146628c60__vf62(void)
{
    return 20.0f;
}

float class_146628eb0__vf62(void)
{
    return 2.5f;
}

float class_146629a40__vf62(void)
{
    return 0.3f;
}

void sub_1457f8e90(struct s_1457f8e90_0 *a1, void *a2)
{
    uint32_t v1, v8, v13, v14, v15, v16, v17, v18;
    uint64_t v2, v5, v10, v11;
    uint8_t v3, v9;
    struct s_1457f8e90_34 *v4, *v7;
    struct s_1457f8e90_32 *v6;
    uint128_t v12, v19, v20, v21, v22, v23;
    uint8_t local_b8[56];
    uint8_t local_78[64];

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x9c_32;
    v2 = sub_1451a38f0(v1);
    v3 = a1->f0xfa_8;
    *(uint64_u *)&local_b8[48] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[32] = 0xffffffffffffffff;
    *(uint64_u *)&local_b8[40] = 0xffffffffffffffff;
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = ((struct s_1457f8e90_34 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
        v5 = (uint32_t)(int16_t)v4->f0x484_16;
        *(uint64_u *)&local_b8[36] = v_sext16to32x4((uint64_t)v4->f0x486_32);
        *(uint32_u *)&local_b8[44] = (int16_t)v4->f0x48a_16;
    } else if ((uint8_t)(v3 - 9) > 2) {
        v5 = 0xffffffffffffffff;
    } else {
        v6 = (struct s_1457f8e90_32 *)sub_144ebbf10(v1);
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = ((struct s_1457f8e90_34 *)(*(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248)));
            v5 = (uint32_t)(int16_t)v7->f0x468_16;
            *(uint32_u *)&local_b8[36] = (int16_t)v7->f0x46c_16;
        } else {
            v8 = v6->f0x2c4_32;
            if (v8 == 0) {
                v5 = 0xffffffffffffffff;
            } else {
                v9 = v6->f0x2f1_8;
                v10 = v8 < 6 ? v8 : 6;
                v11 = 0;
                do {
                    if ((uint8_t)sub_145056800(v8, v9, (uint32_t)v11) == 0) {
                        *(uint32_u *)(local_b8 + (v11 << 2) + 32) = (uint32_t)sub_140cd8110(v8, ((void *)(v6->f0x2c8_64)), (uint32_t)v11);
                    }
                    v11 = v11 + 1;
                } while (v10 != v11);
                v5 = *(uint32_u *)&local_b8[32];
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)v5 != -1), 0)) {
        VCALL(a1, 27)(a1, v5, local_78);
        v12 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v12;
        v13 = 1;
    } else {
        v12 = 0;
        v13 = 0;
    }
    v14 = *(uint32_u *)&local_b8[36];
    if (v14 != -1) {
        VCALL(a1, 27)(a1, v14, local_78);
        v12 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v12;
        v13 = v13 + 1;
    }
    v15 = *(uint32_u *)&local_b8[40];
    if (v15 != -1) {
        VCALL(a1, 27)(a1, v15, local_78);
        v12 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v12;
        v13 = v13 + 1;
    }
    v16 = *(uint32_u *)&local_b8[44];
    if (v16 != -1) {
        VCALL(a1, 27)(a1, v16, local_78);
        v12 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v12;
        v13 = v13 + 1;
    }
    v17 = *(uint32_u *)&local_b8[48];
    if (v17 != -1) {
        VCALL(a1, 27)(a1, v17, local_78);
        v12 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v12;
        v13 = v13 + 1;
    }
    v18 = *(uint32_u *)&local_b8[52];
    if (v18 != -1) {
        VCALL(a1, 27)(a1, v18, local_78);
        v12 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)&local_78[48]);
        *(uint128_t *)a2 = v12;
        v13 = v13 + 1;
    }
    if (v13 > 1) {
        v19 = (uint128_t)as_u32((float)(int32_t)v13);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rcpps(v20);
        v22 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v12);
    } else {
        if (v13 != 0) {
            return;
        }
        v23 = *(uint128_t *)(a1->f0x20_64 + 48);
        v22 = v_shuffle32x4(v23, v_fmul32x4(v23, u128(0x3f0000003f000000, 0x3f0000003f000000)), -1, 1, 6, 3);
    }
    *(uint128_t *)a2 = v22;
    return;
}

void sub_1457f9160(struct class_14662f2f0 *a1)
{
    struct s_1457f9160_33 *v1;
    struct s_1457f9160_34 *v2, *v6, *v10, *v14, *v18, *v22, *v26, *v30, *v34, *v38, *v42, *v46, *v50,
        *v54, *v58;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39, *v43, *v47, *v51, *v55, *v59;
    uint32_t v4, v8, v12, v16, v20, v24, v28, v32, v36, v40, v44, v48, v52, v56, v60;
    uint64_t v5, v13, v21, v29, v37, v45, v53, v61;
    uint8_t v9, v17, v25, v33, v41, v49, v57;

    v1 = ((struct s_141691c40_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 104)), v1->f0xc_64);
    sub_140b4ce50(((struct s_140b4ce50_0 *)(((char *)((void *)a1)) + 128)), (uint64_t)v1->f0x14_32 | 0xffffffff00000000);
    sub_14132ae80(((struct s_140b4ce50_0 *)(((char *)((void *)a1)) + 152)), (uint64_t)v1->f0x18_32 | 0xffffffff00000000);
    v2 = (struct s_1457f9160_34 *)a1->f0x98_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 768;
    v4 = (uint32_t)sub_1419c1280(v2, 0x88bc8fe2);
    if ((int32_t)v4 < 0 || v2->f0x8_32 <= v4) {
        v5 = 0xffffffff;
    } else {
        v5 = *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v4 << 3) + 16);
    }
    sub_141ab6140(v5, v3);
    v6 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v7 = ((char *)((void *)a1)) + 1080;
    v8 = (uint32_t)sub_1419c1280(v6, 0xdef6f59e);
    if ((int32_t)v8 < 0 || v6 == NULL || v6->f0x8_32 <= v8) {
        v9 = 255;
    } else {
        v9 = *(uint32_u *)(((char *)((void *)v6)) + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab6140(v9, v7);
    v10 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v11 = ((char *)((void *)a1)) + 772;
    v12 = (uint32_t)sub_1419c1280(v10, 0x85caba48);
    if (__builtin_expect(!!((int32_t)v12 < 0 || v10 == NULL || v10->f0x8_32 <= v12), 0)) {
        v13 = 0xffffffff;
    } else {
        v13 = *(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)v12 << 3) + 16);
    }
    sub_141ab6140(v13, v11);
    v14 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v15 = ((char *)((void *)a1)) + 224;
    v16 = (uint32_t)sub_1419c1280(v14, 0x1a9ee132);
    if ((int32_t)v16 < 0 || v14 == NULL || v14->f0x8_32 <= v16) {
        v17 = 255;
    } else {
        v17 = *(uint32_u *)(((char *)((void *)v14)) + ((uint64_t)v16 << 3) + 16);
    }
    sub_141ab6140(v17, v15);
    v18 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v19 = ((char *)((void *)a1)) + 228;
    v20 = (uint32_t)sub_1419c1280(v18, 0x4b27ef6b);
    if (__builtin_expect(!!((int32_t)v20 < 0 || v18 == NULL || v18->f0x8_32 <= v20), 0)) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)(((char *)((void *)v18)) + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab6140(v21, v19);
    v22 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v23 = ((char *)((void *)a1)) + 528;
    v24 = (uint32_t)sub_1419c1280(v22, 0x7f19ba7e);
    if ((int32_t)v24 < 0 || v22 == NULL || v22->f0x8_32 <= v24) {
        v25 = 255;
    } else {
        v25 = *(uint32_u *)(((char *)((void *)v22)) + ((uint64_t)v24 << 3) + 16);
    }
    sub_141ab6140(v25, v23);
    v26 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v27 = ((char *)((void *)a1)) + 212;
    v28 = (uint32_t)sub_1419c1280(v26, 0x66ca355f);
    if (__builtin_expect(!!((int32_t)v28 < 0 || v26 == NULL || v26->f0x8_32 <= v28), 0)) {
        v29 = 0xffffffff;
    } else {
        v29 = *(uint32_u *)(((char *)((void *)v26)) + ((uint64_t)v28 << 3) + 16);
    }
    sub_141ab6140(v29, v27);
    v30 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v31 = ((char *)((void *)a1)) + 216;
    v32 = (uint32_t)sub_1419c1280(v30, 0x3d1947e3);
    if ((int32_t)v32 < 0 || v30 == NULL || v30->f0x8_32 <= v32) {
        v33 = 255;
    } else {
        v33 = *(uint32_u *)(((char *)((void *)v30)) + ((uint64_t)v32 << 3) + 16);
    }
    sub_141ab6140(v33, v31);
    v34 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v35 = ((char *)((void *)a1)) + 1152;
    v36 = (uint32_t)sub_1419c1280(v34, 0x54dec706);
    if (__builtin_expect(!!((int32_t)v36 < 0 || v34 == NULL || v34->f0x8_32 <= v36), 0)) {
        v37 = 0xffffffff;
    } else {
        v37 = *(uint32_u *)(((char *)((void *)v34)) + ((uint64_t)v36 << 3) + 16);
    }
    sub_141ab6140(v37, v35);
    v38 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v39 = ((char *)((void *)a1)) + 1156;
    v40 = (uint32_t)sub_1419c1280(v38, 0xc9d6d442);
    if ((int32_t)v40 < 0 || v38 == NULL || v38->f0x8_32 <= v40) {
        v41 = 255;
    } else {
        v41 = *(uint32_u *)(((char *)((void *)v38)) + ((uint64_t)v40 << 3) + 16);
    }
    sub_141ab6140(v41, v39);
    v42 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v43 = ((char *)((void *)a1)) + 1164;
    v44 = (uint32_t)sub_1419c1280(v42, 0xbd9427c4);
    if (__builtin_expect(!!((int32_t)v44 < 0 || v42 == NULL || v42->f0x8_32 <= v44), 0)) {
        v45 = 0xffffffff;
    } else {
        v45 = *(uint32_u *)(((char *)((void *)v42)) + ((uint64_t)v44 << 3) + 16);
    }
    sub_141ab6140(v45, v43);
    v46 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v47 = ((char *)((void *)a1)) + 1168;
    v48 = (uint32_t)sub_1419c1280(v46, 0x2cae034f);
    if ((int32_t)v48 < 0 || v46 == NULL || v46->f0x8_32 <= v48) {
        v49 = 255;
    } else {
        v49 = *(uint32_u *)(((char *)((void *)v46)) + ((uint64_t)v48 << 3) + 16);
    }
    sub_141ab6140(v49, v47);
    v50 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v51 = ((char *)((void *)a1)) + 1232;
    v52 = (uint32_t)sub_1419c1280(v50, 0x53c9a9b5);
    if (((v50 == NULL) | ((int32_t)v52 < 0)) != 0 || v50->f0x8_32 <= v52) {
        v53 = 0xffffffff;
    } else {
        v53 = *(uint32_u *)(((char *)((void *)v50)) + ((uint64_t)v52 << 3) + 16);
    }
    sub_141ab6140(v53, v51);
    v54 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v55 = ((char *)((void *)a1)) + 1236;
    v56 = (uint32_t)sub_1419c1280(v54, 0x374f97c);
    if (((v54 == NULL) | ((int32_t)v56 < 0)) != 0 || v54->f0x8_32 <= v56) {
        v57 = 255;
    } else {
        v57 = *(uint32_u *)(((char *)((void *)v54)) + ((uint64_t)v56 << 3) + 16);
    }
    sub_141ab6140(v57, v55);
    v58 = (struct s_1457f9160_34 *)a1->f0x98_64;
    v59 = ((char *)((void *)a1)) + 1240;
    v60 = (uint32_t)sub_1419c1280(v58, 0x2fd41e63);
    if (((v58 == NULL) | ((int32_t)v60 < 0)) != 0 || v58->f0x8_32 <= v60) {
        v61 = 0xffffffff;
    } else {
        v61 = *(uint32_u *)(((char *)((void *)v58)) + ((uint64_t)v60 << 3) + 16);
    }
    sub_141ab6140(v61, v59); return;
}
