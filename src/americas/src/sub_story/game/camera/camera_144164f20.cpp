#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/camera/camera_140737870.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/camera/camera_140be08f0.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/camera/camera_140ee7860.h"
#include "americas/src/sub_story/game/camera/camera_140f603f0.h"
#include "americas/src/sub_story/game/camera/camera_140f609d0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418edfa0.h"
#include "americas/src/sub_story/game/system/system_141b6d930.h"
#include "americas/src/sub_story/game/camera/camera_141b9a270.h"
#include "americas/src/sub_story/game/animation/animation_1431a4a50.h"
#include "americas/src/sub_story/game/camera/camera_1431a4b00.h"
#include "americas/src/sub_story/game/animation/animation_1431a4bc0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/scene/scene_144a1dce0.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_144fca180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_14520a510.h"
#include "americas/src/sub_story/game/camera/camera_145258970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/camera/camera_1457f33a0.h"

void sub_144164f20(struct s_144164f20_0 *a1, struct s_1450caf90_0 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v11, v12;
    void *v5, *v8, *v13;
    struct s_1450caf90_0 *v9;
    struct s_1450cb0e0_0 *v10;

    v1 = a1->f0x184_32;
    if (__builtin_expect(!!(v1 == a1->f0x180_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x184_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x188_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 == NULL) goto continue_b9;
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                *(ptr_u *)v8 = v9;
                if (v9 != NULL) {
                    sub_1450caf90(v9, v8);
                }
            continue_b9:
                v7 = v7 + 8;
            } while (v6 != v7);
            do {
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v5);
                }
                *(uint64_u *)v5 = 0;
                v5 = ((char *)(v5)) + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
        }
        v11 = a1->f0x188_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x188_64 = v3;
        a1->f0x180_32 = v2;
        v12 = a1->f0x184_32;
    } else {
        v12 = v1;
        v3 = a1->f0x188_64;
    }
    a1->f0x184_32 = v12 + 1;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v13 = (void *)(v3 + ((uint64_t)(uint32_t)v12 << 3));
    *(ptr_u *)v13 = a2;
    sub_1450caf90(a2, v13); return;
}

int8_t sub_144165060(struct s_144165060_0 *a1, void *a2, uint32_t a3, struct s_1431a4a50_1 *a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4, v6, v7, v8, v9;
    uint128_t v10, v11, v12, v13;
    uint64_t v14;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)a1)) + 988;
    sub_144f16940(v1, &local_38);
    if ((~local_38 & 0xfffffff) != 0) {
        sub_1431a4b00(((struct s_1431a4a50_0 *)(((char *)((void *)a1)) + 880)));
        sub_144fefc30(v1);
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(a3 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 != -1) {
        v3 = *(ptr_u *)&g_14ab3ce78;
        v4 = v2;
        for (;;) {
            v5 = ((char *)(v3)) + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == a3) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 8);
            if (v6 == -1) goto L_b10;
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 4);
        if (v7 != -1) {
            v8 = v7 & 0x3fffff;
            if (v8 != 0x3fffff) {
                v9 = *(uint32_u *)&g_14ab3ce04;
                sub_1451d0a60(&local_34, ((v9 & 0x3f) << 22) | v8, v9);
                sub_144fefc40(v1, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 47);
            }
        }
    }
L_b10:
    if (a4 != NULL) {
        v10 = a5;
        v11 = *(uint128_t *)a2;
        a1->f0x3d8_32 = a6;
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
        v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)a2;
        sub_1431a4a50(((struct s_1431a4a50_0 *)(((char *)((void *)a1)) + 880)), a4, v10);
        a1->f0x390_64 = 0;
    }
    return a4 != NULL;
}

int8_t sub_1441651d0(struct s_1441651d0_0 *a1, void *a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2;
    uint128_t v3, v4, v5;
    uint64_t v6;

    v1 = a5;
    v2 = a6;
    if (a3 != 0) {
        v3 = *(uint128_t *)a2;
        a1->f0x3d8_32 = v2;
        v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v3));
        v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v_shuffle32x4(v3, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v3), 4, 5, 2, 3), ((uint128_t)v6 << 64) | v6, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)a2;
        sub_1431a4a50(((struct s_1431a4a50_0 *)(((char *)((void *)a1)) + 880)), 0, v1);
        a1->f0x390_64 = a3;
        a1->f0x398_32 = as_u32(a4);
    }
    return a3 != 0;
}

void sub_144165290(struct s_144165290_0 *a1, uint128_t a2)
{
    float v1, v2, v3;
    uint128_t v4;

    v1 = a1->f0x370_f32;
    if (a1->f0x390_64 != 0) {
        v2 = a1->f0x398_f32;
        if (v2 > 0.0f) {
            v3 = as_f32((uint32_t)sub_144163e90(v1, v2, a2));
            a1->f0x370_f32 = a1->f0x474_f32 - v3 + v1;
            return;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1431a4bc0)(__noarg, a1->f0x378_64,   &v4);
    v3 = as_f32((uint32_t)v4);
    v1 = a1->f0x370_f32;
    a1->f0x370_f32 = a1->f0x474_f32 - v3 + v1;
    return;
}

void sub_144165310(struct s_144165310_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 988;
    sub_144f16940(v1, &local_28);
    if ((~local_28 & 0xfffffff) == 0) {
        if ((((~a2 & 0x3fffff) != 0) & (a1->f0x390_64 != 0) & (a1->f0x398_f32 > 0.0f)) == 1) {
            sub_1451d0a60(&local_24, a2, *(uint32_u *)&g_14a9ec9f4);
            sub_144fefc40(v1, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 16);
        }
    }
    return;
}

struct class_1465add40 *class_1465add40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1465add40__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd4d361d2) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1465add40__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd4d361d2;
    return a2;
}

void class_1465add40::vf5(uint32_t a2, uint8_t a3)
{
    struct s_144165410_32 *v1;

    v1 = (struct s_144165410_32 *)sub_145073c10();
    if (__builtin_expect(!!((uint8_t)sub_14520a510(v1) == 0), 1)) {
        if (v1->f0x238_64 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140f609d0(((struct s_14031ef90_34 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_145073c10())) + 568) + 400))), 0) != 0), 0)) {
                ((void (*)(FD_ANYARGS))sub_1457f34b0)(*(uint64_u *)(((char *)(sub_145073c10())) + 568), 0);
            }
        }
    }
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->vf5(a2, a3);
    this->f0x30c_32 = 3;
    this->f0x314_8 = this->f0x314_8 & 0xfb;
    return;
}

int8_t class_1465add40__vf16(void)
{
    uint8_t v1;
    uint8_t local_a;
    uint8_t local_9;

    sub_144fca180(&local_9, &local_a);
    if (local_9 != 1 || local_a == 1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t class_1465add40::vf17()
{
    return *(uint32_u *)(*(uint8_t *)(this->f0x270_64 + 24) != 0 ? (uint64_t)&g_14a958358 : (uint64_t)&g_14a958380);
}

int32_t sub_1441654f0(struct s_1441654f0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x2ac_8;
    if ((v1 & 6) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x25e_8 == 0), 0)) {
        v2 = a1->f0x258_32 & 0xfffffffd;
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v2 == 0) {
            return v3;
        }
    }
    return (a2 & 0xffffffffffffff00) | ((v1 & 0x10) >> 4);
}

void sub_144165520(struct s_144165520_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v9;
    void *v2, *v6, *v8, *v10, *v11;
    uint64_t v3, v4;
    struct s_144165520_32 *v7;
    struct s_144165520_33 *v12, *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1452dfd90_0 *v15;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a1->f0x294_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x298_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v2)) + v4) == a2) {
                return;
            }
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    v5 = a1->f0x280_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x278_64;
        v7 = ((struct s_144165520_32 *)(*(ptr_u *)(((char *)(v6)) + ((a2 % v5) << 3))));
        for (; v7 != NULL; v7 = ((struct s_144165520_32 *)(v7->f0x10_64))) {
            if (v7->f0x0_64 != a2) continue;
            v8 = (void *)v7->f0x8_64;
            if (v8 == NULL) {
                v9 = v5;
            } else {
                v10 = *(ptr_u *)v8;
                VTCALL(v10, 0)(v8, 1, v10, v6);
                v9 = a1->f0x280_32;
            }
            if (v9 == 0) break;
            v11 = (void *)(a1->f0x278_64 + ((a2 % v9) << 3));
            v12 = ((struct s_144165520_33 *)(*(ptr_u *)v11));
            if (v12 == NULL) break;
            if (v12->f0x0_64 != a2) {
                for (;;) {
                    v13 = (struct s_144165520_33 *)v12->f0x10_64;
                    if (v13 == NULL) goto break_b22;
                    if (v13->f0x0_64 == a2) {
                        v11 = ((char *)((void *)v12)) + 16;
                        v12 = v13;
                        break;
                    }
                    v12 = v13;
                }
            }
            v14 = (struct s_1450cb0e0_0 *)v12->f0x8_64;
            *(uint64_u *)v11 = v12->f0x10_64;
            if (v14 != NULL) {
                sub_1450cb0e0(v14, ((char *)((void *)v12)) + 8);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 24);
            a1->f0x288_32 = a1->f0x288_32 - 1;
            break;
        }
    }
break_b22:
    if (a1->f0x2b0_64 != a2) {
        return;
    }
    VCALL(a1, 5)(a1, 0, 0);
    a1->f0x2b0_64 = 0;
    if (a1->f0x230_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v15 = (struct s_1452dfd90_0 *)a1->f0x230_64;
        if (v15 != NULL) {
            sub_1452dfd90(v15, ((char *)((void *)a1)) + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    return;
}

void *sub_1441656b0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_1441656b0_32 *v1;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_1441656b0_32 *)(*(ptr_u *)(((char *)(a1)) + ((a3 % a2) << 3))));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_1441656b0_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return NULL;
        }
    }
    return (void *)v1->f0x8_64;
}

void sub_1441656f0(struct class_1465add40 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v73;
    struct s_1441656f0_32 *v3;
    void *v6, *v7, *v9, *v12, *v16, *v40, *v44, *v67, *v68;
    v256_t v8;
    int32_t v10;
    uint128_t v11, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v71, v72;
    uint8_t local_c8[64];

    v1 = a1->f0x2b8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
                        sub_140d54800(local_c8, v7);
                        v8 = *(v256_u *)local_c8;
                        v9 = ((char *)(a2)) + 32;
                        *(v256_u *)v9 = *(v256_u *)&local_c8[32];
                        *(v256_u *)a2 = v8;
                        if ((int32_t)a1->f0x2bc_32 >= 0) {
                            if (VCALL(v7, 21)(v7, v7, v3, v5)   != 0) {
                                v10 = a1->f0x2bc_32;
                                if (v10 < *(int32_u *)(VCALL(v7, 21)(v7)   + 468)) {
                                    VCALL(v7, 27)(v7, a1->f0x2bc_32, local_c8);
                                    v11 = *(uint128_t *)local_c8;
                                    v12 = ((char *)(a2)) + 16;
                                    v13 = *(uint128_t *)v12;
                                    v14 = *(uint128_t *)v9;
                                    v15 = *(uint128_t *)a2;
                                    v16 = ((char *)(a2)) + 48;
                                    v17 = *(uint128_t *)v16;
                                    v18 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                                    v21 = rsqrtps(v20);
                                    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20);
                                    v23 = rcpps(v22);
                                    v24 = v_select32x4(v_fcmp_oeq32x4(v22 ^ u128(0x8000000080000000, 0x8000000080000000), v22), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23));
                                    v25 = v_fmul32x4(v24, *(uint128_u *)&local_c8[16]);
                                    v26 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v13, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_c8[48]);
                                    v27 = v_fmul32x4(v24, v11);
                                    v28 = v_fmul32x4(v24, *(uint128_u *)&local_c8[32]);
                                    v29 = (uint32_t)v27;
                                    v30 = (uint32_t)v25;
                                    *(uint128_t *)a2 = v_fmuladd32x4(v14, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v15)));
                                    v31 = (uint32_t)v28;
                                    v32 = (uint32_t)v26;
                                    v33 = v_fmuladd32x4(v14, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v17)));
                                    v34 = v_shuffle32x4(v33, v17, 0, 1, 2, 7);
                                    v35 = v_fadd32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000));
                                    *(uint128_t *)v12 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v15))), v35, 0, 1, 2, 4);
                                    *(uint128_t *)v9 = v_shuffle32x4(v_fmuladd32x4(v14, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v15))), v35, 0, 1, 2, 6);
                                    v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v37 = v_fround_rtz32x4(v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36)));
                                    v38 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                                    *(uint128_t *)v16 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17), 0, 1, 2, 7);
                                }
                            }
                        }
                        v39 = *(uint128_t *)(((char *)((void *)a1)) + 704);
                        v40 = ((char *)(a2)) + 16;
                        v41 = *(uint128_t *)v40;
                        v42 = *(uint128_t *)v9;
                        v43 = *(uint128_t *)a2;
                        v44 = ((char *)(a2)) + 48;
                        v45 = *(uint128_t *)v44;
                        v46 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48);
                        v51 = rcpps(v50);
                        v52 = v_select32x4(v_fcmp_oeq32x4(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51));
                        v53 = v_fmul32x4(v52, *(uint128_u *)(((char *)((void *)a1)) + 720));
                        v54 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v41, v_shuffle32x4(v42, v41, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)(((char *)((void *)a1)) + 752));
                        v55 = v_fmul32x4(v52, v39);
                        v56 = v_fmul32x4(v52, *(uint128_u *)(((char *)((void *)a1)) + 736));
                        v57 = (uint32_t)v55;
                        v58 = (uint32_t)v53;
                        *(uint128_t *)a2 = v_fmuladd32x4(v42, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v43)));
                        v59 = (uint32_t)v56;
                        v60 = (uint32_t)v54;
                        v61 = v_fmuladd32x4(v42, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v43, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v45)));
                        v62 = v_shuffle32x4(v61, v45, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v50, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        *(uint128_t *)v40 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v43))), v63, 0, 1, 2, 4);
                        *(uint128_t *)v9 = v_shuffle32x4(v_fmuladd32x4(v42, v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v43))), v63, 0, 1, 2, 6);
                        v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v65 = v_fround_rtz32x4(v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64)));
                        v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                        *(uint128_t *)v44 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v45), 0, 1, 2, 7);
                        return;
                    }
                }
            }
        }
    }
    v67 = ((char *)(a2)) + 32;
    v68 = ((char *)(a2)) + 16;
    v69 = *(uint128_t *)v68;
    v70 = v_shuffle32x4(*(uint128_t *)v67, 0x3f800000, -1, -1, 4, 3);
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)(a2)) + 8) = 0;
    v71 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v72 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v71, v71), 0));
    v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
    *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_fmul32x4(v72, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v73 << 64) | v73, 0, 1, -1, 4);
    *(uint128_t *)v68 = v_shuffle32x4(v69, 0x3f800000, -1, 4, -1, 3);
    *(uint128_t *)v67 = v70;
    return;
}

void *sub_144165c80(void)
{
    struct s_144165c80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02d018));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_1465add40::dtor()
{
    uint64_t v1, v3, v8;
    uint32_t v2, v4;
    struct s_144165d10_32 *v5, *v7;
    struct s_1450cb0e0_0 *v6;

    this->vt = ((struct class_1465add40_vtbl *)((void *)&g_1465add40));
    sub_144165df0(this);
    this->f0x294_32 = 0;
    v1 = this->f0x298_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    v2 = this->f0x280_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_144165d10_32 *)(*(ptr_u *)(this->f0x278_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b9;
            do {
                v6 = (struct s_1450cb0e0_0 *)v5->f0x8_64;
                v7 = (struct s_144165d10_32 *)v5->f0x10_64;
                if (v6 != NULL) {
                    sub_1450cb0e0(v6, ((char *)((void *)v5)) + 8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v7;
            } while (v5 != NULL);
            v4 = this->f0x280_32;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = this->f0x278_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x278_64 = 0;
    this->f0x288_32 = 0;
    this->f0x280_32 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->dtor(__noarg); return;
}

void sub_144165df0(struct class_1465add40 *a1)
{
    int32_t v1, v7;
    uint32_t v2;
    void *v3, *v6, *v8;
    uint64_t v4, v10, v14;
    struct s_144165df0_32 *v5;
    int64_t v9;
    struct s_144165df0_33 *v11, *v13;
    struct s_1450cb0e0_0 *v12;
    struct s_1452dfd90_0 *v15;

    v1 = a1->f0x280_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x278_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_144165df0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v2 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b14;
            }
        }
        do {
            v6 = (void *)v5->f0x8_64;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v2 = a1->f0x280_32;
            }
            v5 = (struct s_144165df0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= (int32_t)v2) continue;
            v8 = (void *)a1->f0x278_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_144165df0_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < (int32_t)v2) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
    }
L_b14:
    if (v2 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_144165df0_33 *)(*(ptr_u *)(a1->f0x278_64 + (v10 << 3))));
            if (v11 == NULL) goto continue_b21;
            do {
                v12 = (struct s_1450cb0e0_0 *)v11->f0x8_64;
                v13 = (struct s_144165df0_33 *)v11->f0x10_64;
                if (v12 != NULL) {
                    sub_1450cb0e0(v12, ((char *)((void *)v11)) + 8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
                v11 = v13;
            } while (v11 != NULL);
            v2 = a1->f0x280_32;
        continue_b21:
            v10 = v10 + 1;
        } while (v10 < v2);
    }
    v14 = a1->f0x278_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x278_64 = 0;
    a1->f0x288_32 = 0;
    a1->f0x280_32 = 0;
    a1->f0x294_32 = 0;
    if (__builtin_expect(!!(a1->f0x230_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v15 = (struct s_1452dfd90_0 *)a1->f0x230_64;
        if (v15 != NULL) {
            sub_1452dfd90(v15, ((char *)((void *)a1)) + 560);
        }
        a1->f0x230_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x2b0_64 = 0;
    a1->f0x2a0_64 = 0;
    a1->f0x300_64 = 0;
    a1->f0x308_32 = 0xffffffff;
    return;
}

void class_1465adee0::dtor(uint64_t a2)
{
    void *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_1465adee0_vtbl *)((void *)&g_1465adee0));
    sub_141b9a270(this, (a2 & 0xffffffffffffff00) | 1);
    v1 = (void *)this->f0x250_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1457f3530(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 576)));
    v2 = (struct s_1450cb0e0_0 *)this->f0x238_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 568);
    }
    this->f0x238_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x230_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor(); return;
}

int8_t class_1465adee0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
}

void sub_144166020(struct s_144166020_0 *a1, void *a2, struct s_1450caf90_0 *a3)
{
    uint32_t v1, v4, v6, v15;
    int32_t v2, v8;
    uint64_t v3, v9, v11, v16, v17, v18;
    uint8_t v5;
    void *v7, *v10, *v14;
    struct s_144166020_32 *v12, *v13;
    struct s_144166020_33 *v19;
    struct s_1450caf90_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_58[16];
    uint128_t local_48;

    sub_140ee7860(((struct s_1400f8e20_33 *)(local_58)));
    local_48 = *(uint128_t *)local_58;
    sub_145258970(a2, &local_48);
    *(ptr_u *)local_58 = a3;
    sub_1450caf90(a3, local_58);
    v1 = a1->f0x280_32;
    if (!(v1 == 0)) {
        v4 = v1;
        v5 = a1->f0x28f_8 == 0;
    } else {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x280_32 = v2;
        a1->f0x278_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x278_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x28f_8 = 1;
        v4 = v2;
        v5 = 0;
    }
    v6 = a1->f0x288_32 + 1;
    a1->f0x288_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x278_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)(uint32_t)v8 << 3;
        v7 = (void *)sub_144f97130(v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x278_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = ((struct s_144166020_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
                while (v12 != NULL) {
                    v13 = (struct s_144166020_32 *)v12->f0x10_64;
                    v14 = ((char *)(v7)) + ((v12->f0x0_64 % (uint32_t)v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x280_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(((uint64_t)(v10)));
            v15 = a1->f0x280_32;
        }
        a1->f0x278_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint64_u *)a2;
    v17 = (v16 % v4) << 3;
    v18 = *(uint64_u *)(((char *)(v7)) + v17);
    v19 = (struct s_144166020_33 *)sub_144f97130(24);
    if (v19 != NULL) {
        v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_58));
        v19->f0x0_64 = v16;
        v19->f0x8_64 = (uint64_t)v20;
        if (v20 != NULL) {
            sub_1450caf90(v20, ((char *)((void *)v19)) + 8);
            v7 = (void *)a1->f0x278_64;
        }
        v19->f0x10_64 = v18;
    }
    *(ptr_u *)(((char *)(v7)) + v17) = v19;
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_58));
    if (v21 != NULL) {
        sub_1450cb0e0(v21, local_58);
    }
    return;
}

void sub_144166220(struct s_144166220_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2, v3;

    if (a1->f0x2b0_64 == a3) {
        a1->f0x2a0_64 = a3;
        v1 = sub_140b79480(0);
        v2 = a1->f0x2ac_8;
        v3 = a4 & (uint8_t)v1;
        if (__builtin_expect(!!((~v3 & ((v2 & 0xc) == 0)) != 0), 0)) {
            VCALL(a1, 5)(a1, (uint8_t)v1 != 0 ? 0 : a2, 0); return;
        }
        a1->f0x2a8_32 = a2;
        a1->f0x2ac_8 = (v2 & 0xed) | (v3 << 1) | 0x10;
    }
    return;
}

void sub_1441662a0(struct s_1441662a0_0 *a1, uint8_t a2)
{
    a1->f0x2ac_8 = (a1->f0x2ac_8 & 0xfe) | a2;
    return;
}

int8_t sub_1441662c0(struct s_1441662c0_0 *a1, struct s_1441662c0_1 *a2, void *a3)
{
    struct s_144166320_3 *v1;

    v1 = (struct s_144166320_3 *)sub_144a1dd60(*(uint32_u *)(a1->f0x270_64 + (a2->f0x76_8 == 0 ? ((uint64_t)((uint32_t)a2->f0x77_8 & 1) << 2) + 40 : 48)), ((struct s_14419c670_1 *)(a2)));
    return sub_144166320(((struct class_1465add40 *)(a1)), ((struct s_144166320_1 *)(a2)), a3, v1);
}

int8_t sub_144166320(struct s_144166320_0 *a1, struct s_144166320_1 *a2, void *a3, struct s_144166320_3 *a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint64_t local_40;

    if ((a1->f0x2ac_8 & 1) != 0) {
        sub_144165520(a1, a1->f0x2a0_64);
        a1->f0x2a0_64 = 0;
        a1->f0x2ac_8 = a1->f0x2ac_8 & 0xfe;
    }
    sub_1441662a0(a1, 0);
    a1->f0x2b8_64 = 0xffffffff0001ffff;
    *(uint64_u *)(((char *)((void *)a1)) + 704) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 712) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 720) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 728) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 736) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 744) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 752) = 0;
    a1->f0x2ac_8 = a1->f0x2ac_8 & 0xf1;
    v1 = a1->f0x2b0_64;
    v2 = ((uint64_t)(sub_1441656b0(((void *)(a1->f0x278_64)), a1->f0x280_32, v1)));
    if (a2->f0x75_8 == 1) {
        *(uint64_u *)&g_1499fece0 = v2;
    }
    if (a4 == NULL) {
        return a4 != NULL;
    }
    sub_144166020(a1, &local_40, a4);
    *(uint64_u *)a3 = local_40;
    if (a2->f0x74_8 == 1) {
        VCALL(a1, 4)(a1, a2->f0x70_32, 0);
        a1->f0x2b0_64 = *(uint64_u *)a3;
    }
    a1->f0x310_32 = a2->f0x60_32;
    if (v2 != 0) {
        v3 = a2->f0x70_32;
        if (v3 != 0) {
            VCALL(a4, 13)(a4, v2, v3, 1);
            sub_144166490(a1, v1, 0, 0);
        }
    }
    sub_140737940(a1);
    return a4 != NULL;
}

void sub_144166490(struct s_144166490_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct s_144166490_32 *v1, *v3;
    int32_t v2, v6, v7;
    uint64_t v4, v5, v8;

    v1 = (struct s_144166490_32 *)a1->f0x298_64;
    v2 = a1->f0x294_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2 << 4;
        do {
            if (v3->f0x0_64 != a2) goto continue_1441664c2;
            if (a4 != 0) {
                v3->f0x8_8 = a3;
                return;
            }
            return;
        continue_1441664c2:
            v3 = ((struct s_140004550_1 *)(((char *)((void *)v3)) + 16));
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (v2 != a1->f0x290_32) {
        v5 = v2;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (struct s_144166490_32 *)sub_144d9c140(8, (uint64_t)v6 << 4);
        v7 = a1->f0x294_32;
        if (v7 != 0) {
            memcpy(v1, ((void *)(a1->f0x298_64)), (uint64_t)v7 << 4);
        }
        v8 = a1->f0x298_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x298_64 = (uint64_t)v1;
        a1->f0x290_32 = v6;
        v5 = a1->f0x294_32;
        a3 = (uint32_t)a3;
    }
    a1->f0x294_32 = (uint32_t)v5 + 1;
    v3 = ((struct s_140004550_1 *)(((char *)((void *)v1)) + (v5 << 4)));
    v3->f0x8_8 = a3;
    v3->f0x0_64 = a2;
    return;
}

int8_t sub_144166580(struct s_144166580_0 *a1, struct s_144166320_1 *a2, void *a3)
{
    struct s_144166320_3 *v1;

    v1 = (struct s_144166320_3 *)sub_144a1e150(*(uint32_u *)(a1->f0x270_64 + 40), ((struct s_144a1e150_1 *)(a2)));
    return sub_144166320(((struct class_1465add40 *)(a1)), a2, a3, v1);
}

void sub_1441665c0(struct s_1441665c0_0 *a1, uint64_t a2)
{
    struct s_1441665c0_32 *v1;

    v1 = (struct s_1441665c0_32 *)sub_1441656b0(((void *)(a1->f0x278_64)), a1->f0x280_32, a2);
    if (v1 == NULL) {
        return;
    }
    v1->f0x49c_8 = v1->f0x49c_8 | 8;
    sub_144166490(a1, a2, 1, 1); return;
}

void sub_144166610(struct s_144166610_0 *a1)
{
    uint64_t rdx;

    VCALL(a1, 5)(a1, rdx, 0);
    a1->f0x2ac_8 = a1->f0x2ac_8 & 0xed;
    return;
}

void sub_144166630(struct s_144166630_0 *a1, uint64_t a2, struct s_144166630_2 *a3, uint32_t a4)
{
    uint8_t v1;
    struct s_144166630_32 *v2;
    uint32_t v3;

    if (a1->f0x2b0_64 == a2) {
        v1 = a3->f0x30_8;
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x2b8_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
        a1->f0x2bc_32 = a4;
    }
    return;
}

struct s_144166690_16 *sub_144166690(struct s_144166690_0 *a1, float a2, float a3)
{
    struct s_144166690_16 *v1;

    v1 = (struct s_144166690_16 *)sub_1441656b0(((void *)(a1->f0x278_64)), a1->f0x280_32, a1->f0x2b0_64);
    if (v1 != NULL) {
        v1->f0x484_32 = as_u32(a2);
        v1->f0x480_32 = as_u32(a3);
    }
    return v1;
}

void sub_1441666f0(struct s_1441666f0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    if (a1->f0x2b0_64 == a2) {
        if ((uint8_t)sub_140b79480(0) == 0) {
            a1->f0x2ac_8 = (a4 << 3) | (a3 << 2) | (a1->f0x2ac_8 & 0xf1);
        }
    }
    return;
}

void sub_144166740(struct s_144166740_0 *a1, uint64_t a2, void *a3)
{
    v256_t v1;

    if (a1->f0x2b0_64 == a2) {
        v1 = *(v256_u *)a3;
        *(v256_u *)(((char *)((void *)a1)) + 736) = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 704) = v1;
    }
    return;
}

void sub_144166770(struct s_144166770_0 *a1, struct class_1466feb10 *a2)
{
    a1->f0x318_64 = (uint64_t)a2;
    return;
}

void sub_144166780(struct s_144166780_0 *a1, struct class_1466feb10 *a2)
{
    if (__builtin_expect(!!(a1->f0x318_64 == (uint64_t)a2), 0)) {
        a1->f0x318_64 = 0;
        return;
    }
    return;
}

int32_t sub_1441667a0(struct s_1415adb50_0 *a1, struct s_1453af8b0_0 *a2)
{
    uint64_t v1;

    v1 = sub_1415adb50(a1);
    if ((uint8_t)v1 != 0) {
        sub_14187deb0(a1, a2);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void *sub_1441667d0(struct s_1441667d0_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v5, v9, v11, v13;
    bool v6, v10, v15, v19;
    struct s_1441667d0_32 *v7;
    uint64_t v12, v14, v16, v17, v18;
    uint8_t local_50[16];

    v1 = *(ptr_u *)&g_146d43158;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14a02e2e0,   &v2);
    v3 = ((uint64_t)(sub_1411c5ea0((uint32_t)v2, ((struct class_14659e650 *)(v1)))));
    if (v3 == 0) {
        v3 = ((uint64_t)(sub_1411c5ea0(0xd79e1c63, ((struct class_14659e650 *)(*(uint64_u *)&g_146d43158)))));
        if (v3 == 0) {
            return NULL;
        }
    }
    *(uint64_u *)&local_50[8] = a2;
    v4 = a1->f0x2a8_32;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = atomic_cas32((uint64_t)&a1->f0x2a8_32, v4, v4 | 0x1000000);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_1441667d0_32 *)sub_1411c5f00(((void *)(v3)), 0x9e2778bd);
            if (v7 != NULL) {
                sub_144a1dce0(((struct s_144a1dce0_0 *)(v7)), ((struct class_14655f2f0 *)(*(uint64_u *)&local_50[8])));
                v7->f0x30_32 = 0x3f800000;
                sub_144164f20(a1, v7);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 680)));
            return (void *)v7;
        }
        v8 = v4;
        v9 = atomic_cas32((uint64_t)&a1->f0x2a8_32, v4, v4 + 0x10000);
        v10 = v4 == v9;
        if (v4 != v9) {
            v4 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)a1->f0x2b8_64 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = a1->f0x2b8_64;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = a1->f0x2b8_64;
                } else {
                    v14 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b19;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = a1->f0x2b8_64;
        do {
            *(uint64_u *)local_50 = v17;
            for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 696, 1, local_50) != 0) goto L_b19;
            }
            v18 = atomic_cas64((uint64_t)&a1->f0x2b8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (*(uint64_u *)local_50 != (uint64_t)v17);
    L_b19:
        v4 = v8;
    }
}
